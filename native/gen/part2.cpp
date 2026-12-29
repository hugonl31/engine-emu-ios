#include "game.hpp"
// function 1345
Value w18(const Call& c) { (void)c;   const Value B12_6565 = c.fn->held_()[0];  Value v_6568 = c[0]; Value i_6569 = c[1]; 
return ({ const Value t149 = get(B12_6565, NM(46), SITE(104)); ({ const Value t150[] = {element(listed({TX(28), TX(29), TX(30)}), i_6569), add(v_6568, TX(31))}; invoke(t149, NM(47), SITE(105), t150, uint32_t(2)); }); });
}
// box10 12960
Value f227(double x_8379, double y_8380, Value u_8381, double v_8382, Value q2_8383, double up6_8384, Value P14_8350, Value a2_8351, Value b_8352, Value K_8349, Value L2_8358, double on13_8360) { 
if ((less(u_8381, Value(0.02), 1) && (v_8382 > 0.02))) {
(void)({ const Value t3423 = P14_8350; ({ const Value t3424[] = {add(a2_8351, Value(x_8379)), add(b_8352, Value(y_8380)), u_8381, Value(v_8382), f224(q2_8383, up6_8384, K_8349, L2_8358, on13_8360), Value(false)}; invoke(t3423, NM(212), SITE(2191), t3424, uint32_t(6)); }); });
}
return undefined;
}
// h4 15032
Value f257(double n3_8620, Value sd_8606, Box* g_8610) { Globals& G = *now_; 
return ({ const Value t3967[] = {sd_8606, Value((1740.0 + n3_8620)), g_8610->v}; call(G.hash_29, undefined, t3967, uint32_t(3)); });
}
// function 17148
Value w295(const Call& c) { (void)c;   Box* top2_8739 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8925 = c[0]; 
return Value(({ Value t4628 = get(q2_8925, NM(0), SITE(2903)); less(t4628, top2_8739->v, 0); }));
}
// function 22543
Value w502(const Call& c) { (void)c;   const Value c2_10045 = c.fn->held_()[0];  Value q2_10139 = c[0]; Value i_10140 = c[1]; 
return ({ const Value t7036 = c2_10045; const Value t7037 = element(t7036, (truthy(i_10140) ? TX(89) : TX(90))); ({ const Value t7038[] = {element(q2_10139, 0.0), element(q2_10139, 1.0)}; call(t7037, t7036, t7038, uint32_t(2)); }); });
}
// balloon 23019
Value w562(const Call& c) { Globals& G = *now_; (void)c;   const Value time_10204 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value it_10207 = c.fn->held_()[4]; const Value tint4_10197 = c.fn->held_()[5]; const Value line8_10198 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
double b_10243 = (0.08 * num(({ const Value t7501[] = {Value((num(time_10204) * 1.6))}; call(G.sin2_708, undefined, t7501, uint32_t(1)); })));
(void)f516(listed({listed({x_10205, y_10206}), listed({add(add(x_10205, Value(0.05)), Value(b_10243)), add(y_10206, Value(0.8))})}), 0.008, undefined, line8_10198, c2_10194, w_10195);
(void)({ const Value t7502 = c2_10194; invoke(t7502, NM(141), SITE(5041), nullptr, uint32_t(0)); });
(void)({ const Value t7503 = c2_10194; ({ const Value t7504[] = {add(add(x_10205, Value(0.06)), Value((b_10243 * 1.3))), add(y_10206, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU14_707)}; invoke(t7503, NM(142), SITE(5042), t7504, uint32_t(7)); }); });
(void)({ const Value t7505 = it_10207; set(c2_10194, NM(49), t7505, SITE(5043)); t7505; });
(void)({ const Value t7506 = c2_10194; invoke(t7506, NM(143), SITE(5044), nullptr, uint32_t(0)); });
(void)({ Value t7508 = listed({listed({add(x_10205, Value(b_10243)), add(y_10206, Value(1.12))}), listed({add(add(x_10205, Value(0.02)), Value(b_10243)), add(y_10206, Value(1.16))})}); f516(t7508, 0.02, ({ const Value t7507[] = {TX(375)}; call(tint4_10197, undefined, t7507, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// leg3 26019
Value f696(double i_11117, bool far6_11118, Value q2_11106, Value o_11105, Value c2_11100, Box* m3_11104, bool step4_11108, bool big3_11109) { 
const Value t11207 = listOf(element(get(q2_11106, NM(113), SITE(7167)), i_11117)); Value X_11119 = element(t11207, 0.0); Value H6_11120 = element(t11207, 1.0); Value T4_11121 = element(t11207, 2.0);
if (truthy(get(o_11105, NM(741), SITE(7168)))) {
return undefined;
}
if (truthy(({ const Value t11208 = get(o_11105, NM(739), SITE(7169)); !truthy(t11208) ? t11208 : Value((i_11117 < 2.0)); }))) {
{
(void)(H6_11120 = Value(({ Value t11209 = H6_11120; (num(t11209) * (1.0 - (0.42 * num(get(o_11105, NM(739), SITE(7170)))))); })));
(void)(X_11119 = add(X_11119, Value(0.05)));
}
}
if (truthy(({ const Value t11210 = get(o_11105, NM(626), SITE(7171)); !truthy(t11210) ? t11210 : Value((i_11117 == 1.0)); }))) {
{
(void)({ const Value t11211 = c2_11100; invoke(t11211, NM(141), SITE(7172), nullptr, uint32_t(0)); });
(void)({ const Value t11212 = c2_11100; ({ const Value t11213[] = {X_11119, H6_11120}; invoke(t11212, NM(148), SITE(7173), t11213, uint32_t(2)); }); });
(void)({ const Value t11214 = c2_11100; ({ const Value t11215[] = {Value(({ Value t11216 = X_11119; (num(t11216) - (0.3 * num(H6_11120))); })), Value((num(H6_11120) * 1.08))}; invoke(t11214, NM(147), SITE(7174), t11215, uint32_t(2)); }); });
(void)({ const Value t11217 = c2_11100; ({ const Value t11218[] = {Value(({ Value t11219 = X_11119; (num(t11219) - (0.72 * num(H6_11120))); })), Value((num(H6_11120) * 0.72))}; invoke(t11217, NM(147), SITE(7175), t11218, uint32_t(2)); }); });
(void)({ const Value t11220 = get(o_11105, NM(143), SITE(7176)); set(c2_11100, NM(140), t11220, SITE(7177)); t11220; });
(void)({ const double t11221 = Jmax(num(T4_11121), (1.1 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11221), SITE(7178)); t11221; });
(void)({ const Value t11222 = c2_11100; invoke(t11222, NM(145), SITE(7179), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_11122 = (step4_11108 ? ({ Value t11223 = get(o_11105, NM(93), SITE(7180)); add(t11223, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_11117) & i32(3.0)))); }) : Value(0.0)); double sw_11123 = (step4_11108 ? ((std::sin(num(a2_11122)) * num(H6_11120)) * 0.3) : 0.0); double up6_11124 = (step4_11108 ? ((Jmax(0.0, std::cos(num(a2_11122))) * num(H6_11120)) * 0.12) : 0.0); Value kx2_11125 = ({ Value t11225 = add(X_11119, Value((sw_11123 * 0.45))); add(t11225, Value(({ double t11224 = (((i_11117 < 2.0) && less(lengthOf(get(q2_11106, NM(113), SITE(7181)), SITE(7182)), Value(2.0), 1)) ? (-0.05) : 0.02); (t11224 * num(H6_11120)); }))); });
(void)({ const Value t11226 = c2_11100; invoke(t11226, NM(141), SITE(7183), nullptr, uint32_t(0)); });
(void)({ const Value t11227 = c2_11100; ({ const Value t11228[] = {X_11119, H6_11120}; invoke(t11227, NM(148), SITE(7184), t11228, uint32_t(2)); }); });
(void)({ const Value t11229 = c2_11100; ({ const Value t11230[] = {kx2_11125, Value(((num(H6_11120) * 0.5) + up6_11124))}; invoke(t11229, NM(147), SITE(7185), t11230, uint32_t(2)); }); });
(void)({ const Value t11231 = c2_11100; ({ const Value t11232[] = {add(X_11119, Value(sw_11123)), Value((up6_11124 + 0.01))}; invoke(t11231, NM(147), SITE(7186), t11232, uint32_t(2)); }); });
(void)({ const Value t11234 = (far6_11118 ? ({ const Value t11233 = get(o_11105, NM(289), SITE(7187)); truthy(t11233) ? t11233 : get(o_11105, NM(143), SITE(7188)); }) : get(o_11105, NM(143), SITE(7189))); set(c2_11100, NM(140), t11234, SITE(7190)); t11234; });
(void)({ const double t11235 = Jmax(num(T4_11121), (1.1 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11235), SITE(7191)); t11235; });
(void)({ const Value t11236 = c2_11100; invoke(t11236, NM(145), SITE(7192), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11237 = get(o_11105, NM(622), SITE(7193)); !truthy(t11237) ? t11237 : Value(big3_11109); }))) {
{
(void)({ const Value t11238 = c2_11100; invoke(t11238, NM(141), SITE(7194), nullptr, uint32_t(0)); });
(void)({ const Value t11239 = c2_11100; ({ const Value t11240[] = {add(X_11119, Value(sw_11123)), Value((up6_11124 + 0.012))}; invoke(t11239, NM(148), SITE(7195), t11240, uint32_t(2)); }); });
(void)({ const Value t11241 = c2_11100; ({ const Value t11242[] = {add(X_11119, Value(sw_11123)), Value((up6_11124 + (0.16 * num(H6_11120))))}; invoke(t11241, NM(147), SITE(7196), t11242, uint32_t(2)); }); });
(void)({ const Value t11243 = get(get(o_11105, NM(622), SITE(7197)), NM(753), SITE(7198)); set(c2_11100, NM(140), t11243, SITE(7199)); t11243; });
(void)({ const double t11244 = (Jmax(num(T4_11121), (1.1 / num(m3_11104->v))) * 1.25); set(c2_11100, NM(144), Value(t11244), SITE(7200)); t11244; });
(void)({ const Value t11245 = c2_11100; invoke(t11245, NM(145), SITE(7201), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// side7 26804
Value f719(double s3_11344, Value R3_11324, Value D9_11328) { Globals& G = *now_; 
Value e_11345 = Value(0.0);
for (Walk t11641(get(R3_11324, NM(239), SITE(7469))); t11641.next();) { const Value t11642 = listOf(t11641.now()); Value x2_11346 = element(t11642, 0.0); Value w_11347 = element(t11642, 2.0);
if (((s3_11344 < 0.0) ? less(x2_11346, D9_11328, 0) : less(add(x2_11346, w_11347), D9_11328, 1))) {
(void)(e_11345 = ({ const Value t11643[] = {e_11345, Value(((s3_11344 < 0.0) ? (num(D9_11328) - num(x2_11346)) : (num(add(x2_11346, w_11347)) - num(D9_11328))))}; call(G.max6_903, undefined, t11643, uint32_t(2)); }));
}
}
return e_11345;
}
// function 27193
Value w744(const Call& c) { (void)c;   const Value x_11472 = c.fn->held_()[0]; const double y02_11481 = num(c.fn->held_()[1]); const double h4_11482 = num(c.fn->held_()[2]); const bool till2_11480 = truthy(c.fn->held_()[3]); const Value w_11473 = c.fn->held_()[4];  Value e_11484 = c[0]; 
return listed({listed({x_11472, Value((y02_11481 + ((num(e_11484) * h4_11482) / (till2_11480 ? 4.0 : 5.0))))}), listed({add(x_11472, w_11473), Value((y02_11481 + ((num(e_11484) * h4_11482) / (till2_11480 ? 4.0 : 5.0))))})});
}
// run9 27369
Value f757(Value z_11573, double al_11574, double w_11575, Value c2_11543, double n3_11557, Value XS_11556, Value PX_11548, Value PY_11549, Value world_11544, Value css11_11545, Value mark_11562) { 
(void)({ const Value t12255 = c2_11543; invoke(t12255, NM(141), SITE(7843), nullptr, uint32_t(0)); });
{ double q2_11576 = 0.0;
for (; (q2_11576 <= n3_11557); (q2_11576 = (q2_11576 + 1.0))) {
{
Value X_11577 = element(XS_11556, q2_11576); Value Z6_11578 = ({ const Value t12257[] = {X_11577}; call(z_11573, undefined, t12257, uint32_t(1)); });
(void)({ const Value t12258 = c2_11543; const Value t12259 = element(t12258, (truthy(q2_11576) ? TX(89) : TX(90))); ({ const Value t12260[] = {({ const Value t12261[] = {X_11577, Z6_11578}; call(PX_11548, undefined, t12261, uint32_t(2)); }), ({ const Value t12262[] = {({ const Value t12263 = world_11544; ({ const Value t12264[] = {X_11577}; invoke(t12263, NM(344), SITE(7844), t12264, uint32_t(1)); }); }), Z6_11578}; call(PY_11549, undefined, t12262, uint32_t(2)); })}; call(t12259, t12258, t12260, uint32_t(2)); }); });
}
} }
(void)({ const Value t12266 = ({ const Value t12265[] = {mark_11562, Value(al_11574)}; call(css11_11545, undefined, t12265, uint32_t(2)); }); set(c2_11543, NM(140), t12266, SITE(7845)); t12266; });
(void)({ const double t12267 = w_11575; set(c2_11543, NM(144), Value(t12267), SITE(7846)); t12267; });
(void)({ const Value t12268 = c2_11543; invoke(t12268, NM(145), SITE(7847), nullptr, uint32_t(0)); });
return undefined;
}
// function 28184
Value w815(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value r_11839 = c.fn->held_()[2]; const Value box10_11835 = c.fn->held_()[3]; const Value out8_11836 = c.fn->held_()[4]; const Value c2_11827 = c.fn->held_()[5]; const Value K_11825 = c.fn->held_()[6]; const Value i_11826 = c.fn->held_()[7]; const Value ink_11834 = c.fn->held_()[8];  Value x_11867 = c[0]; Value q2_11868 = c[1]; 
if (truthy(get(look7_11837, NM(289), SITE(8258)))) {
(void)({ Value t12841 = add(TX(652), q2_11868); double t12842 = (G.TZ_943 + 0.9); double t12843 = (num(x_11867) - 2.4); Value t12844 = add(x_11867, Value(2.4)); f809(t12841, Value(t12842), t12843, t12844, 6.0, Value(function(w816, "", 2, {look7_11837, P14_11838, x_11867}, 2)), MISSING, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
}
(void)({ Value t12845 = add(TX(653), q2_11868); double t12846 = (G.TZ_943 - 0.02); double t12847 = (num(x_11867) - 1.6); Value t12848 = add(x_11867, Value(1.6)); f809(t12845, Value(t12846), t12847, t12848, 2.0, Value(function(w817, "", 2, {look7_11837, P14_11838, x_11867, r_11839, q2_11868, i_11826}, 2)), MISSING, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
if (truthy(get(look7_11837, NM(289), SITE(8259)))) {
(void)({ Value t12849 = add(TX(654), q2_11868); double t12850 = (G.TZ_943 - 0.8); double t12851 = (num(x_11867) - 2.4); Value t12852 = add(x_11867, Value(2.4)); f809(t12849, Value(t12850), t12851, t12852, 6.0, Value(function(w818, "", 2, {look7_11837, P14_11838, x_11867}, 2)), MISSING, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
}
return undefined;
}
// function 28227
Value w827(const Call& c) { (void)c;   const Value K_11825 = c.fn->held_()[0];  Value q2_11893 = c[0]; 
return ({ Value t12920 = get(K_11825, NM(247), SITE(8288)); element(t12920, element(q2_11893, 0.0)); });
}
// function 28232
Value w831(const Call& c) { (void)c;   const Value name_11899 = c.fn->held_()[0]; const Value X_11903 = c.fn->held_()[1]; const Value h4_11902 = c.fn->held_()[2]; const Value q2_11898 = c.fn->held_()[3]; const Value i_11826 = c.fn->held_()[4];  Value K2_11906 = c[0]; Value B12_11907 = c[1]; 
return f832(K2_11906, B12_11907, name_11899, X_11903, h4_11902, add(q2_11898, ({ const Value t12942 = get(i_11826, NM(86), SITE(8298)); truthy(t12942) ? t12942 : Value(0.0); })));
}
// function 28760
Value w863(const Call& c) { (void)c;     Value a2_12077 = c[0]; 
return ({ const Value t13678 = TX(924); set(a2_12077, NM(10), t13678, SITE(8666)); t13678; });
}
// function 28895
Value w894(const Call& c) { (void)c;     Value a2_12139 = c[0]; 
return ({ const Value t13994 = a2_12139; ({ const Value t13995[] = {TX(720), Value(3.3)}; invoke(t13994, NM(902), SITE(8875), t13995, uint32_t(2)); }); });
}
// function 28899
static Sleeper g897(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12142 = c[0]; 
Value a2_12143 = ({ const Value t14003 = S37_12142; ({ const Value t14004[] = {({ Obj* t14005 = object(7); copyInto(t14005, ({ const Value t14006 = S37_12142; ({ const Value t14007[] = {TX(16)}; invoke(t14006, NM(889), SITE(8879), t14007, uint32_t(1)); }); })); t14005->put(NM(125), Value(2.0)); t14005->put(NM(126), TX(954)); t14005->put(NM(634), TX(312)); t14005->put(NM(123), Value(1.0)); t14005->put(NM(121), Value(2.0)); t14005->put(NM(10), ({ 0.0; undefined; })); Value{t14005}; }), TX(35)}; invoke(t14003, NM(900), SITE(8880), t14004, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14008 = a2_12143; ({ const Value t14009[] = {Value((num(get(S37_12142, NM(0), SITE(8881))) - 1.5)), get(S37_12142, NM(88), SITE(8882))}; invoke(t14008, NM(898), SITE(8883), t14009, uint32_t(2)); }); })});
(void)({ const double t14010 = 1.0; set(a2_12143, NM(96), Value(t14010), SITE(8884)); t14010; });
(void)({ const Value t14012 = ({ const Value t14011 = TX(751); set(a2_12143, NM(95), t14011, SITE(8885)); t14011; }); set(a2_12143, NM(438), t14012, SITE(8886)); t14012; });
Value h4_12144 = ({ const Value t14013 = S37_12142; ({ const Value t14014[] = {TX(309), Value((num(get(S37_12142, NM(0), SITE(8887))) - 0.9)), get(S37_12142, NM(88), SITE(8888))}; invoke(t14013, NM(907), SITE(8889), t14014, uint32_t(3)); }); });
{ double i_12145 = 0.0;
for (; (i_12145 < 3.0); (i_12145 = (i_12145 + 1.0))) {
{
(void)({ const Value t14016 = S37_12142; ({ const Value t14017[] = {TX(723), Value((-10.0)), a2_12143}; invoke(t14016, NM(882), SITE(8890), t14017, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14018 = S37_12142; ({ const Value t14019[] = {({ const Value t14020 = S37_12142; ({ const Value t14021[] = {Value(9.0), Value(13.0)}; invoke(t14020, NM(97), SITE(8891), t14021, uint32_t(2)); }); })}; invoke(t14018, NM(835), SITE(8892), t14019, uint32_t(1)); }); })});
}
} }
(void)({ const bool t14022 = true; set(h4_12144, NM(908), Value(t14022), SITE(8893)); t14022; });
(void)({ const double t14023 = 0.0; set(a2_12143, NM(438), Value(t14023), SITE(8894)); t14023; });
(void)({ const Value t14024 = S37_12142; ({ const Value t14025[] = {TX(955), Value((-18.0)), a2_12143}; invoke(t14024, NM(882), SITE(8895), t14025, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14026 = a2_12143; ({ const Value t14027[] = {TX(898), Value(2.4)}; invoke(t14026, NM(902), SITE(8896), t14027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14028 = a2_12143; ({ const Value t14029[] = {Value((-1.0))}; invoke(t14028, NM(904), SITE(8897), t14029, uint32_t(1)); }); })});
co_return undefined;
}
Value w897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29005
static Sleeper g914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12179 = c[0]; 
Value s2_12180 = ({ const Value t14192 = S37_12179; ({ const Value t14193[] = {TX(975), null, made(SHAPE(191), {add(get(S37_12179, NM(0), SITE(9014)), Value(1.2)), get(S37_12179, NM(88), SITE(9015))})}; invoke(t14192, NM(901), SITE(9016), t14193, uint32_t(3)); }); }); Value a2_12181 = ({ const Value t14194 = S37_12179; ({ const Value t14195[] = {TX(674), TX(35)}; invoke(t14194, NM(900), SITE(9017), t14195, uint32_t(2)); }); });
(void)({ const double t14196 = (-1.0); set(s2_12180, NM(96), Value(t14196), SITE(9018)); t14196; });
(void)(co_await Each{({ const Value t14197 = a2_12181; ({ const Value t14198[] = {get(S37_12179, NM(0), SITE(9019)), get(S37_12179, NM(88), SITE(9020))}; invoke(t14197, NM(898), SITE(9021), t14198, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14199 = S37_12179; ({ const Value t14200[] = {Value(0.5)}; invoke(t14199, NM(835), SITE(9022), t14200, uint32_t(1)); }); })});
(void)({ const Value t14201 = S37_12179; ({ const Value t14202[] = {TX(976), Value((-14.0)), a2_12181}; invoke(t14201, NM(882), SITE(9023), t14202, uint32_t(3)); }); });
(void)({ const Value t14203 = TX(940); set(a2_12181, NM(95), t14203, SITE(9024)); t14203; });
(void)(co_await Each{({ const Value t14204 = S37_12179; ({ const Value t14205[] = {Value(1.3)}; invoke(t14204, NM(835), SITE(9025), t14205, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14206 = a2_12181; ({ const Value t14207[] = {Value((num(get(S37_12179, NM(0), SITE(9026))) - 1.6)), get(S37_12179, NM(88), SITE(9027)), made(SHAPE(185), {Value(true)})}; invoke(t14206, NM(898), SITE(9028), t14207, uint32_t(3)); }); })});
(void)({ const double t14208 = 1.0; set(a2_12181, NM(96), Value(t14208), SITE(9029)); t14208; });
(void)(co_await Each{({ const Value t14209 = a2_12181; ({ const Value t14210[] = {TX(459), Value(2.0)}; invoke(t14209, NM(902), SITE(9030), t14210, uint32_t(2)); }); })});
Value b_12182 = ({ const Value t14211 = S37_12179; ({ const Value t14212[] = {TX(749), TX(32)}; invoke(t14211, NM(900), SITE(9031), t14212, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14213 = b_12182; ({ const Value t14214[] = {add(get(S37_12179, NM(0), SITE(9032)), Value(2.3)), get(S37_12179, NM(88), SITE(9033))}; invoke(t14213, NM(898), SITE(9034), t14214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14215 = b_12182; ({ const Value t14216[] = {TX(779), Value(2.5), made(SHAPE(177), {Value((-1.0))})}; invoke(t14215, NM(902), SITE(9035), t14216, uint32_t(3)); }); })});
(void)({ const bool t14217 = true; set(s2_12180, NM(908), Value(t14217), SITE(9036)); t14217; });
(void)({ const Value t14218 = TX(670); set(b_12182, NM(10), t14218, SITE(9037)); t14218; });
(void)(co_await Each{({ const Value t14219 = S37_12179; ({ const Value t14220[] = {({ const Value t14221 = b_12182; ({ const Value t14222[] = {TX(752), Value(3.0)}; invoke(t14221, NM(902), SITE(9038), t14222, uint32_t(2)); }); }), ({ const Value t14223 = a2_12181; ({ const Value t14224[] = {TX(916), Value(3.0)}; invoke(t14223, NM(902), SITE(9039), t14224, uint32_t(2)); }); })}; invoke(t14219, NM(240), SITE(9040), t14220, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14225 = b_12182; ({ const Value t14226[] = {Value(1.0)}; invoke(t14225, NM(904), SITE(9041), t14226, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14227 = a2_12181; ({ const Value t14228[] = {TX(676), Value(1.5)}; invoke(t14227, NM(902), SITE(9042), t14228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14229 = a2_12181; ({ const Value t14230[] = {Value((-1.0))}; invoke(t14229, NM(904), SITE(9043), t14230, uint32_t(1)); }); })});
co_return undefined;
}
Value w914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29586
static Sleeper g1010(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12375 = c.fn->held_()[0]; const Value s2_12374 = c.fn->held_()[1]; const Value S37_12373 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15469 = o_12375; ({ const Value t15470[] = {(less(s2_12374, Value(0.0), 1) ? Value((num(element(get(S37_12373, NM(296), SITE(9914)), 0.0)) - 3.0)) : add(element(get(S37_12373, NM(296), SITE(9915)), 1.0), Value(3.0))), get(S37_12373, NM(88), SITE(9916)), made(SHAPE(175), {Value(4.6)})}; invoke(t15469, NM(898), SITE(9917), t15470, uint32_t(3)); }); })});
(void)({ const bool t15471 = true; set(o_12375, NM(908), Value(t15471), SITE(9918)); t15471; });
co_return undefined;
}
Value w1010(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1010(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 29865
Value f1055(Value P14_12471) { Globals& G = *now_; 
(void)({ const Value t16049[] = {TX(1058), Value(2.0), made(SHAPE(211), {G.NM_969, TX(668), Value(1.0), TX(17)}), Value(function(w1056, "", 1, {}, 0))}; call(P14_12471, undefined, t16049, uint32_t(4)); });
(void)({ const Value t16050[] = {TX(1059), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(659), TX(668)}), Value(5.0)}), Value(function(w1057, "", 1, {}, 0))}; call(P14_12471, undefined, t16050, uint32_t(4)); });
(void)({ const Value t16051[] = {TX(1060), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(659), TX(668)}), Value(4.0)}), Value(function(w1064, "", 1, {}, 0))}; call(P14_12471, undefined, t16051, uint32_t(4)); });
(void)({ const Value t16052[] = {TX(1061), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(668), TX(659)}), Value(4.0)}), Value(function(w1066, "", 1, {}, 0))}; call(P14_12471, undefined, t16052, uint32_t(4)); });
(void)({ const Value t16053[] = {TX(1062), Value(2.0), made(SHAPE(213), {G.NM_969, listed({TX(52), TX(659), TX(668)}), Value(5.0), Value(function(w1074, "when", 1, {}, 2))}), Value(function(w1075, "", 1, {}, 0))}; call(P14_12471, undefined, t16053, uint32_t(4)); });
(void)({ const Value t16054[] = {TX(1063), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(668), TX(52), TX(659)}), Value(6.0)}), Value(function(w1076, "", 1, {}, 0))}; call(P14_12471, undefined, t16054, uint32_t(4)); });
(void)({ const Value t16055[] = {TX(1064), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(659)}), Value(4.0)}), Value(function(w1078, "", 1, {}, 0))}; call(P14_12471, undefined, t16055, uint32_t(4)); });
(void)({ const Value t16056[] = {TX(1065), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(668)}), Value(3.0)}), Value(function(w1079, "", 1, {}, 0))}; call(P14_12471, undefined, t16056, uint32_t(4)); });
(void)({ const Value t16057[] = {TX(1066), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(668), TX(659)}), Value(7.0)}), Value(function(w1080, "", 1, {}, 0))}; call(P14_12471, undefined, t16057, uint32_t(4)); });
(void)({ const Value t16058[] = {TX(1067), Value(2.0), made(SHAPE(214), {G.NM_969, TX(1068), Value(4.0), TX(17)}), Value(function(w1084, "", 1, {}, 0))}; call(P14_12471, undefined, t16058, uint32_t(4)); });
(void)({ const Value t16059[] = {TX(1069), Value(2.0), made(SHAPE(215), {G.NM_969, listed({TX(668), TX(659), TX(52)}), Value(6.0), Value(false)}), Value(function(w1085, "", 1, {}, 0))}; call(P14_12471, undefined, t16059, uint32_t(4)); });
(void)({ const Value t16060[] = {TX(1070), Value(2.0), made(SHAPE(211), {G.NM_969, TX(668), Value(1.0), TX(17)}), Value(function(w1086, "", 1, {}, 0))}; call(P14_12471, undefined, t16060, uint32_t(4)); });
(void)({ const Value t16061[] = {TX(1071), Value(2.0), made(SHAPE(216), {G.NM_969, TX(668), Value(1.0), TX(17), Value(true)}), Value(function(w1087, "", 1, {}, 0))}; call(P14_12471, undefined, t16061, uint32_t(4)); });
(void)({ const Value t16062[] = {TX(1072), Value(2.0), made(SHAPE(211), {G.NM_969, TX(668), Value(1.0), TX(17)}), Value(function(w1089, "", 1, {}, 0))}; call(P14_12471, undefined, t16062, uint32_t(4)); });
(void)({ const Value t16063[] = {TX(1073), Value(2.0), made(SHAPE(168), {listed({TX(11), TX(10)}), listed({TX(659), TX(668), TX(52)}), Value(5.0), Value(true)}), Value(function(w1090, "", 1, {}, 0))}; call(P14_12471, undefined, t16063, uint32_t(4)); });
(void)({ const Value t16064[] = {TX(1074), Value(2.0), made(SHAPE(217), {G.NM_969, listed({TX(652), TX(52), TX(659)}), Value(4.0), Value(true)}), Value(function(w1096, "", 1, {}, 0))}; call(P14_12471, undefined, t16064, uint32_t(4)); });
(void)({ const Value t16065[] = {TX(1075), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(668), TX(52)}), Value(4.0)}), Value(function(w1099, "", 1, {}, 0))}; call(P14_12471, undefined, t16065, uint32_t(4)); });
(void)({ const Value t16066[] = {TX(1076), Value(2.0), made(SHAPE(218), {listed({TX(10), TX(12)}), listed({TX(52), TX(652), TX(659)}), Value(4.0), Value(true), Value(true)}), Value(function(w1100, "", 1, {}, 0))}; call(P14_12471, undefined, t16066, uint32_t(4)); });
(void)({ const Value t16067[] = {TX(1077), Value(3.0), made(SHAPE(219), {G.NM_969, TX(52), Value(1.0), TX(17), TX(1078), Value(true)}), Value(function(w1108, "", 1, {}, 0))}; call(P14_12471, undefined, t16067, uint32_t(4)); });
(void)({ const Value t16068[] = {TX(1079), Value(3.0), made(SHAPE(219), {G.NM_969, TX(668), Value(1.0), TX(17), TX(1078), Value(true)}), Value(function(w1128, "", 1, {}, 0))}; call(P14_12471, undefined, t16068, uint32_t(4)); });
(void)({ const Value t16069[] = {TX(1080), Value(3.0), made(SHAPE(220), {G.NM_969, listed({TX(659), TX(668), TX(52)}), Value(6.0), TX(1081)}), Value(function(w1131, "", 1, {}, 0))}; call(P14_12471, undefined, t16069, uint32_t(4)); });
(void)({ const Value t16070[] = {TX(1082), Value(3.0), made(SHAPE(221), {G.NM_969, TX(668), Value(1.0), TX(17), TX(1078)}), Value(function(w1132, "", 1, {}, 0))}; call(P14_12471, undefined, t16070, uint32_t(4)); });
(void)({ const Value t16071[] = {TX(1083), Value(3.0), made(SHAPE(221), {G.NM_969, TX(52), Value(1.0), TX(17), TX(1078)}), Value(function(w1133, "", 1, {}, 0))}; call(P14_12471, undefined, t16071, uint32_t(4)); });
(void)({ const Value t16072[] = {TX(1084), Value(3.0), made(SHAPE(220), {G.NM_969, listed({TX(668), TX(52), TX(659)}), Value(5.0), TX(1078)}), Value(function(w1135, "", 1, {}, 0))}; call(P14_12471, undefined, t16072, uint32_t(4)); });
(void)({ const Value t16073[] = {TX(1085), Value(3.0), made(SHAPE(220), {G.NM_969, listed({TX(52), TX(668)}), Value(5.0), TX(1078)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_12471, undefined, t16073, uint32_t(4)); });
(void)({ const Value t16074[] = {TX(1086), Value(3.0), made(SHAPE(221), {G.NM_969, TX(689), Value(1.0), TX(17), TX(1078)}), Value(function(w1137, "", 1, {}, 0))}; call(P14_12471, undefined, t16074, uint32_t(4)); });
(void)({ const Value t16075[] = {TX(1087), Value(3.0), made(SHAPE(96), {listed({TX(41)}), listed({TX(52), TX(668)}), Value(6.0)}), Value(function(w1139, "", 1, {}, 0))}; call(P14_12471, undefined, t16075, uint32_t(4)); });
(void)({ const Value t16076[] = {TX(1088), Value(3.0), made(SHAPE(168), {listed({TX(41)}), listed({TX(668), TX(52)}), Value(7.0), Value(false)}), Value(function(w1144, "", 1, {}, 0))}; call(P14_12471, undefined, t16076, uint32_t(4)); });
(void)({ const Value t16077[] = {TX(1089), Value(3.0), made(SHAPE(116), {listed({TX(41)}), TX(689), Value(1.0)}), Value(function(w1152, "", 1, {}, 0))}; call(P14_12471, undefined, t16077, uint32_t(4)); });
(void)({ const Value t16078[] = {TX(1090), Value(3.0), made(SHAPE(222), {listed({TX(10)}), TX(52), Value(1.0), TX(17), Value(12.0)}), Value(function(w1159, "", 1, {}, 0))}; call(P14_12471, undefined, t16078, uint32_t(4)); });
(void)({ const Value t16079[] = {TX(1091), Value(3.0), made(SHAPE(96), {listed({TX(10)}), listed({TX(668), TX(52)}), Value(6.0)}), Value(function(w1163, "", 1, {}, 0))}; call(P14_12471, undefined, t16079, uint32_t(4)); });
(void)({ const Value t16080[] = {TX(1092), Value(3.0), made(SHAPE(96), {listed({TX(19), TX(11)}), listed({TX(652), TX(52), TX(659)}), Value(6.0)}), Value(function(w1165, "", 1, {}, 0))}; call(P14_12471, undefined, t16080, uint32_t(4)); });
(void)({ const Value t16081[] = {TX(1093), Value(3.0), made(SHAPE(96), {listed({TX(11), TX(12), TX(19), TX(41)}), listed({TX(668), TX(52)}), Value(7.0)}), Value(function(w1168, "", 1, {}, 0))}; call(P14_12471, undefined, t16081, uint32_t(4)); });
(void)({ const Value t16082[] = {TX(1094), Value(3.0), made(SHAPE(168), {listed({TX(60), TX(643)}), listed({TX(52), TX(668)}), Value(7.0), Value(false)}), Value(function(w1171, "", 1, {}, 0))}; call(P14_12471, undefined, t16082, uint32_t(4)); });
(void)({ const Value t16083[] = {TX(1095), Value(3.0), made(SHAPE(142), {listed({TX(60)}), TX(668), Value(1.0), TX(17)}), Value(function(w1177, "", 1, {}, 0))}; call(P14_12471, undefined, t16083, uint32_t(4)); });
(void)({ const Value t16084[] = {TX(1096), Value(3.0), made(SHAPE(116), {listed({TX(60)}), listed({TX(668), TX(652), TX(659)}), Value(1.0)}), Value(function(w1182, "", 1, {}, 0))}; call(P14_12471, undefined, t16084, uint32_t(4)); });
(void)({ const Value t16085[] = {TX(305), Value(3.0), made(SHAPE(223), {G.NM_969, TX(668), Value(1.0), TX(1078), Value(true)}), Value(function(w1185, "", 1, {}, 0))}; call(P14_12471, undefined, t16085, uint32_t(4)); });
(void)({ const Value t16086[] = {TX(1097), Value(3.0), made(SHAPE(173), {listed({TX(43)}), listed({TX(668), TX(52)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1191, "", 1, {}, 0))}; call(P14_12471, undefined, t16086, uint32_t(4)); });
return undefined;
}
// function 29892
Value w1058(const Call& c) { (void)c;     Value a2_12481 = c[0]; 
return Value(({ const Value t16200 = a2_12481; const Value t16202 = get(t16200, NM(0), SITE(10351)); const double t16203 = (num(t16202) - 1.6); set(t16200, NM(0), Value(t16203), SITE(10352)); t16203; }));
}
// function 30743
Value w1150(const Call& c) { (void)c;   const Value S37_12687 = c.fn->held_()[0];  Value b_12699 = c[0]; 
return ({ const Value t18013 = Value(function(w1151, "", 0, {b_12699, S37_12687}, 0)); call(t18013, undefined, nullptr, uint32_t(0)); });
}
// function 30753
static Sleeper g1154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12704 = c.fn->held_()[0]; const Value S37_12700 = c.fn->held_()[1]; const Value i_12705 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18056 = a2_12704; ({ const Value t18057[] = {({ Value t18058 = add(get(S37_12700, NM(0), SITE(11651)), Value(4.0)); add(t18058, Value((num(i_12705) * 0.8))); }), get(G.Z_986, NM(93), SITE(11652))}; invoke(t18056, NM(898), SITE(11653), t18057, uint32_t(2)); }); })});
(void)({ const double t18059 = (-1.0); set(a2_12704, NM(96), Value(t18059), SITE(11654)); t18059; });
(void)(co_await Each{({ const Value t18060 = a2_12704; ({ const Value t18061[] = {({ const Value t18062 = S37_12700; ({ const Value t18063[] = {TX(610), TX(916), TX(459)}; invoke(t18062, NM(899), SITE(11655), t18063, uint32_t(3)); }); }), Value(12.0), made(SHAPE(98), {(truthy(({ const Value t18064 = S37_12700; ({ const Value t18065[] = {Value(0.5)}; invoke(t18064, NM(584), SITE(11656), t18065, uint32_t(1)); }); })) ? TX(49) : ({ 0.0; undefined; }))})}; invoke(t18060, NM(902), SITE(11657), t18061, uint32_t(3)); }); })});
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 31820
Value f1280(Value id_13037, double r_13038, Value o_13039, Value f3_13040, Value P14_13033) { 
return ({ const Value t20162[] = {id_13037, Value(r_13038), ({ Obj* t20163 = object(5); t20163->put(NM(880), listed({TX(43)})); t20163->put(NM(299), Value(1.0)); t20163->put(NM(897), Value(1.0)); t20163->put(NM(468), Value(true)); copyInto(t20163, o_13039); Value{t20163}; }), f3_13040}; call(P14_13033, undefined, t20162, uint32_t(4)); });
}
// function 32029
Value w1300(const Call& c) { (void)c;   const Value S37_13100 = c.fn->held_()[0];  Value a2_13107 = c[0]; Value k_13108 = c[1]; 
return ({ const Value t20638 = a2_13107; ({ const Value t20639[] = {({ const Value t20640 = S37_13100; ({ const Value t20641[] = {TX(672), TX(459), TX(752), TX(915)}; invoke(t20640, NM(899), SITE(13326), t20641, uint32_t(4)); }); }), ({ const Value t20642 = S37_13100; ({ const Value t20643[] = {Value(3.0), Value(6.0)}; invoke(t20642, NM(97), SITE(13327), t20643, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(k_13108) ? ({ 0.0; undefined; }) : ({ const Value t20644 = S37_13100; ({ const Value t20645[] = {({ 0.0; undefined; }), TX(1201)}; invoke(t20644, NM(899), SITE(13328), t20645, uint32_t(2)); }); }))})}; invoke(t20638, NM(902), SITE(13329), t20639, uint32_t(3)); }); });
}
// visit 32333
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13205 = c[0]; Value car3_13206 = c[1]; 
Value N8_13207 = get(S37_13205, NM(919), SITE(13713)); Value work2_13208 = ({ const Value t21240 = listed({TX(1274), TX(936), TX(1275), TX(1276), TX(1277)}); ({ const Value t21241[] = {get(get(car3_13206, NM(201), SITE(13714)), NM(117), SITE(13715))}; invoke(t21240, NM(249), SITE(13716), t21241, uint32_t(1)); }); }); Value who4_13209 = (truthy(({ const Value t21248 = work2_13208; !truthy(t21248) ? t21248 : ({ const Value t21246 = S37_13205; ({ const Value t21247[] = {Value(0.6)}; invoke(t21246, NM(584), SITE(13719), t21247, uint32_t(1)); }); }); })) ? ({ const Value t21242 = S37_13205; ({ const Value t21243[] = {TX(669), TX(679), TX(977)}; invoke(t21242, NM(899), SITE(13717), t21243, uint32_t(3)); }); }) : ({ const Value t21244 = S37_13205; ({ const Value t21245[] = {TX(662), TX(876), TX(662), TX(876), TX(16), TX(661), TX(708), TX(902)}; invoke(t21244, NM(899), SITE(13718), t21245, uint32_t(8)); }); })); Value d_13210 = ({ const Value t21249 = car3_13206; ({ const Value t21250[] = {who4_13209}; invoke(t21249, NM(904), SITE(13720), t21250, uint32_t(1)); }); }); Value others_13211 = (((equal(get(get(car3_13206, NM(201), SITE(13722)), NM(117), SITE(13723)), TX(1278)) || equal(get(get(car3_13206, NM(201), SITE(13724)), NM(117), SITE(13725)), TX(1279))) || equal(get(get(car3_13206, NM(201), SITE(13726)), NM(117), SITE(13727)), TX(1150))) ? Value(0.0) : ({ const Value t21251 = S37_13205; ({ const Value t21252[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t21251, NM(899), SITE(13721), t21252, uint32_t(7)); }); })); Value more7_13212 = Value(array());
{ double i_13215 = 0.0;
for (; less(Value(i_13215), others_13211, 0); (i_13215 = (i_13215 + 1.0))) {
(void)({ const Value t21254 = more7_13212; ({ const Value t21255[] = {({ const Value t21256 = S37_13205; ({ const Value t21257[] = {({ const Value t21258[] = {S37_13205, car3_13206, Value(i_13215), d_13210}; call(G.rider2_5584, undefined, t21258, uint32_t(4)); })}; invoke(t21256, NM(291), SITE(13728), t21257, uint32_t(1)); }); })}; invoke(t21254, NM(5), SITE(13729), t21255, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21262 = ({ const Value t21261 = ({ const Value t21259 = S37_13205; ({ const Value t21260[] = {Value(0.22)}; invoke(t21259, NM(584), SITE(13730), t21260, uint32_t(1)); }); }); !truthy(t21261) ? t21261 : Value(!truthy(work2_13208)); }); !truthy(t21262) ? t21262 : Value(!truthy(get(get(S37_13205, NM(852), SITE(13731)), NM(897), SITE(13732)))); }))) {
(void)({ const Value t21263 = more7_13212; ({ const Value t21264[] = {({ const Value t21265 = S37_13205; ({ const Value t21266[] = {({ const Value t21267[] = {S37_13205, car3_13206}; call(G.walkies_5585, undefined, t21267, uint32_t(2)); })}; invoke(t21265, NM(291), SITE(13733), t21266, uint32_t(1)); }); })}; invoke(t21263, NM(5), SITE(13734), t21264, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t21268 = d_13210; ({ const Value t21269[] = {({ const Value t21270 = S37_13205; ({ const Value t21271[] = {TX(720), TX(1044), TX(50), TX(51)}; invoke(t21270, NM(899), SITE(13735), t21271, uint32_t(4)); }); }), ({ const Value t21272 = S37_13205; ({ const Value t21273[] = {Value(1.0), Value(3.0)}; invoke(t21272, NM(97), SITE(13736), t21273, uint32_t(2)); }); })}; invoke(t21268, NM(902), SITE(13737), t21269, uint32_t(2)); }); })});
Value X_13213 = add(get(car3_13206, NM(513), SITE(13738)), Value(0.5)); Value F6_13214 = (less(get(car3_13206, NM(88), SITE(13741)), Value(18.0), 1) ? get(car3_13206, NM(91), SITE(13739)) : get(car3_13206, NM(91), SITE(13740)));
if (!equal(get(get(S37_13205, NM(909), SITE(13742)), NM(9), SITE(13743)), TX(18))) {
{
(void)(co_await Each{({ const Value t21274 = d_13210; ({ const Value t21275[] = {X_13213, F6_13214}; invoke(t21274, NM(898), SITE(13744), t21275, uint32_t(2)); }); })});
(void)({ const double t21276 = (-1.0); set(d_13210, NM(96), Value(t21276), SITE(13745)); t21276; });
(void)(co_await Each{({ const Value t21277 = d_13210; ({ const Value t21278[] = {TX(647), Value(1.5)}; invoke(t21277, NM(902), SITE(13746), t21278, uint32_t(2)); }); })});
Value T4_13216 = ({ const Value t21279 = S37_13205; ({ const Value t21280[] = {Value(16.0), Value(44.0)}; invoke(t21279, NM(97), SITE(13747), t21280, uint32_t(2)); }); });
if (truthy(({ const Value t21281 = S37_13205; ({ const Value t21282[] = {Value(0.3)}; invoke(t21281, NM(584), SITE(13748), t21282, uint32_t(1)); }); }))) {
{
Value t0_13217 = get(S37_13205, NM(104), SITE(13749));
(void)(co_await Each{({ const Value t21283 = d_13210; ({ const Value t21284[] = {Value((num(get(car3_13206, NM(336), SITE(13750))) - 0.8)), F6_13214}; invoke(t21283, NM(898), SITE(13751), t21284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21285[] = {S37_13205, d_13210, car3_13206}; call(G.wash_5581, undefined, t21285, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21286 = S37_13205; ({ const Value t21287[] = {Value(function(w1334, "", 0, {S37_13205, t0_13217, T4_13216}, 2)), Value(60.0)}; invoke(t21286, NM(915), SITE(13752), t21287, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t21288 = S37_13205; ({ const Value t21289[] = {Value(0.2)}; invoke(t21288, NM(584), SITE(13753), t21289, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21290 = d_13210; ({ const Value t21291[] = {TX(647), Value((num(T4_13216) * 0.4)), made(SHAPE(98), {TX(1072)})}; invoke(t21290, NM(902), SITE(13754), t21291, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21292 = d_13210; ({ const Value t21293[] = {Value((num(get(car3_13206, NM(336), SITE(13755))) - 0.4)), F6_13214}; invoke(t21292, NM(898), SITE(13756), t21293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21294[] = {S37_13205, d_13210, car3_13206}; call(G.oil_5582, undefined, t21294, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t21295 = d_13210; ({ const Value t21296[] = {TX(647), T4_13216, made(SHAPE(266), {TX(1072), Value(60.0)})}; invoke(t21295, NM(902), SITE(13757), t21296, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t21297 = S37_13205; ({ const Value t21298[] = {Value(0.12)}; invoke(t21297, NM(584), SITE(13758), t21298, uint32_t(1)); }); }))) {
{
(void)({ const Value t21299 = S37_13205; ({ const Value t21300[] = {TX(976), Value((-22.0)), d_13210}; invoke(t21299, NM(882), SITE(13759), t21300, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21301 = d_13210; ({ const Value t21302[] = {TX(916), Value(2.2)}; invoke(t21301, NM(902), SITE(13760), t21302, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21303 = S37_13205; ({ const Value t21304[] = {Value(0.1)}; invoke(t21303, NM(584), SITE(13761), t21304, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21305 = d_13210; ({ const Value t21306[] = {TX(676), Value(2.0)}; invoke(t21305, NM(902), SITE(13762), t21306, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21307 = S37_13205; ({ const Value t21308[] = {Value(0.75)}; invoke(t21307, NM(584), SITE(13763), t21308, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21309 = d_13210; ({ const Value t21310[] = {({ const Value t21311 = S37_13205; ({ const Value t21312[] = {Value(9.0), Value(34.0)}; invoke(t21311, NM(97), SITE(13764), t21312, uint32_t(2)); }); })}; invoke(t21309, NM(337), SITE(13765), t21310, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21313[] = {S37_13205, d_13210, car3_13206}; call(G.bought_5583, undefined, t21313, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t21314 = S37_13205; ({ const Value t21315[] = {Value(0.5)}; invoke(t21314, NM(584), SITE(13766), t21315, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21316 = d_13210; ({ const Value t21317[] = {({ const Value t21318 = S37_13205; ({ const Value t21319[] = {Value(14.0), Value(40.0)}; invoke(t21318, NM(97), SITE(13767), t21319, uint32_t(2)); }); })}; invoke(t21316, NM(337), SITE(13768), t21317, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t21320[] = {S37_13205, d_13210, ({ const Value t21321 = S37_13205; ({ const Value t21322[] = {Value(20.0), Value(60.0)}; invoke(t21321, NM(97), SITE(13769), t21322, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t21320, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t21323 = S37_13205; ({ const Value t21324[] = {Value(function(w1335, "", 0, {more7_13212}, 2)), Value(150.0)}; invoke(t21323, NM(915), SITE(13770), t21324, uint32_t(2)); }); })});
if (truthy(({ const Value t21325 = S37_13205; ({ const Value t21326[] = {Value(0.15)}; invoke(t21325, NM(584), SITE(13771), t21326, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21327 = d_13210; ({ const Value t21328[] = {Value((num(get(car3_13206, NM(513), SITE(13772))) - 0.5)), F6_13214}; invoke(t21327, NM(898), SITE(13773), t21328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21329 = d_13210; ({ const Value t21330[] = {TX(755), Value(1.6)}; invoke(t21329, NM(902), SITE(13774), t21330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21331 = d_13210; ({ const Value t21332[] = {TX(752), Value(1.5)}; invoke(t21331, NM(902), SITE(13775), t21332, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21333 = car3_13206; ({ const Value t21334[] = {d_13210}; invoke(t21333, NM(911), SITE(13776), t21334, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21335 = S37_13205; ({ const Value t21336[] = {Value(1.0)}; invoke(t21335, NM(835), SITE(13777), t21336, uint32_t(1)); }); })});
(void)({ const Value t21337 = car3_13206; invoke(t21337, NM(912), SITE(13778), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21338 = S37_13205; ({ const Value t21339[] = {Value(1.4)}; invoke(t21338, NM(835), SITE(13779), t21339, uint32_t(1)); }); })});
(void)({ const Value t21340 = car3_13206; invoke(t21340, NM(913), SITE(13780), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall4 34187
Value f1437(Value x_13591, Value z_13592, Value R3_13564, Value L2_13540) { Globals& G = *now_; 
return ({ const Value t22953 = ({ const Value t22951 = ({ const Value t22950 = ({ const Value t22949 = R3_13564; !truthy(t22949) ? t22949 : Value(less(z_13592, Value(24.42), 1)); }); !truthy(t22950) ? t22950 : Value(less(x_13591, add(get(R3_13564, NM(75), SITE(14844)), Value(0.05)), 1)); }); !truthy(t22951) ? t22951 : Value(less(x_13591, Value((num(get(R3_13564, NM(76), SITE(14845))) - 0.05)), 0)); }); !truthy(t22953) ? t22953 : Value(less(({ const Value t22952[] = {Value((num(x_13591) - num(get(get(L2_13540, NM(909), SITE(14846)), NM(839), SITE(14847)))))}; call(G.abs6_1003, undefined, t22952, uint32_t(1)); }), Value(0.9), 1)); });
}
// leash 35289
Value f1446(Value K_13630, Value P14_13631, Value a2_13632) { Globals& G = *now_; 
Value o_13633 = get(a2_13632, NM(936), SITE(14976)); double m3_13634 = ({ Value t23083 = get(K_13630, NM(166), SITE(14977)); (num(t23083) / num(({ Value t23082 = get(o_13633, NM(88), SITE(14978)); add(t23082, get(K_13630, NM(257), SITE(14979))); }))); }); Value B12_13635 = ({ Value t23084 = G.BEASTS_812; element(t23084, get(a2_13632, NM(926), SITE(14980))); }); Value k_13636 = ({ const Value t23085 = get(o_13633, NM(117), SITE(14981)); truthy(t23085) ? t23085 : Value(1.0); }); Value x02_13637 = ({ Value t23089 = ({ const Value t23086 = K_13630; ({ const Value t23087[] = {({ Value t23088 = get(P14_13631, NM(64), SITE(14982)); add(t23088, get(o_13633, NM(0), SITE(14983))); }), get(o_13633, NM(88), SITE(14984))}; invoke(t23086, NM(268), SITE(14985), t23087, uint32_t(2)); }); }); add(t23089, Value((((num(get(o_13633, NM(96), SITE(14986))) * 0.12) * m3_13634) * num(k_13636)))); }); double y02_13638 = ({ Value t23095 = ({ const Value t23090 = K_13630; ({ const Value t23091[] = {({ const Value t23092 = get(K_13630, NM(101), SITE(14987)); ({ const Value t23093[] = {({ Value t23094 = get(P14_13631, NM(64), SITE(14988)); add(t23094, get(o_13633, NM(0), SITE(14989))); })}; invoke(t23092, NM(344), SITE(14990), t23093, uint32_t(1)); }); }), get(o_13633, NM(88), SITE(14991))}; invoke(t23090, NM(269), SITE(14992), t23091, uint32_t(2)); }); }); (num(t23095) - ((0.92 * m3_13634) * num(k_13636))); }); Value x12_13639 = ({ Value t23100 = ({ const Value t23096 = K_13630; ({ const Value t23097[] = {({ Value t23098 = get(P14_13631, NM(64), SITE(14993)); add(t23098, get(a2_13632, NM(0), SITE(14994))); }), get(a2_13632, NM(88), SITE(14995))}; invoke(t23096, NM(268), SITE(14996), t23097, uint32_t(2)); }); }); add(t23100, Value(((({ Value t23099 = get(a2_13632, NM(96), SITE(14997)); (num(t23099) * num(get(B12_13635, NM(407), SITE(14998)))); }) * 0.4) * m3_13634))); }); double y12_13640 = ({ Value t23106 = ({ const Value t23101 = K_13630; ({ const Value t23102[] = {({ const Value t23103 = get(K_13630, NM(101), SITE(14999)); ({ const Value t23104[] = {({ Value t23105 = get(P14_13631, NM(64), SITE(15000)); add(t23105, get(a2_13632, NM(0), SITE(15001))); })}; invoke(t23103, NM(344), SITE(15002), t23104, uint32_t(1)); }); }), get(a2_13632, NM(88), SITE(15003))}; invoke(t23101, NM(269), SITE(15004), t23102, uint32_t(2)); }); }); (num(t23106) - ((num(get(B12_13635, NM(407), SITE(15005))) * 0.74) * m3_13634)); });
(void)({ const Value t23107 = get(K_13630, NM(110), SITE(15006)); invoke(t23107, NM(141), SITE(15007), nullptr, uint32_t(0)); });
(void)({ const Value t23108 = get(K_13630, NM(110), SITE(15008)); ({ const Value t23109[] = {x02_13637, Value(y02_13638)}; invoke(t23108, NM(148), SITE(15009), t23109, uint32_t(2)); }); });
(void)({ const Value t23110 = get(K_13630, NM(110), SITE(15010)); ({ const Value t23111[] = {Value((num(add(x02_13637, x12_13639)) / 2.0)), add(({ const Value t23112[] = {Value(y02_13638), Value(y12_13640)}; call(G.max8_1022, undefined, t23112, uint32_t(2)); }), Value((0.1 * m3_13634))), x12_13639, Value(y12_13640)}; invoke(t23110, NM(329), SITE(15011), t23111, uint32_t(4)); }); });
(void)({ Value t23118 = get(K_13630, NM(110), SITE(15013)); ({ const Value t23117 = ({ const Value t23114 = ({ const Value t23113[] = {K_13630}; call(G.toner_1041, undefined, t23113, uint32_t(1)); }); ({ const Value t23115[] = {({ const Value t23116 = get(a2_13632, NM(905), SITE(15012)); truthy(t23116) ? t23116 : TX(701); })}; call(t23114, undefined, t23115, uint32_t(1)); }); }); set(t23118, NM(140), t23117, SITE(15014)); t23117; }); });
(void)({ Value t23121 = get(K_13630, NM(110), SITE(15015)); ({ const Value t23120 = ({ const Value t23119[] = {Value(1.0), Value((0.022 * m3_13634))}; call(G.max8_1022, undefined, t23119, uint32_t(2)); }); set(t23121, NM(144), t23120, SITE(15016)); t23120; }); });
(void)({ const Value t23122 = get(K_13630, NM(110), SITE(15017)); invoke(t23122, NM(145), SITE(15018), nullptr, uint32_t(0)); });
return undefined;
}
// function 41983
Value w1597(const Call& c) { (void)c;   const Value ctx_14749 = c.fn->held_()[0]; const Value tone3_14767 = c.fn->held_()[1];  Value r_14841 = c[0]; 
Value g_14842 = ({ const Value t25697 = ctx_14749; ({ const Value t25698[] = {Value(0.0), r_14841, Value(0.0), Value((-num(r_14841)))}; invoke(t25697, NM(233), SITE(16921), t25698, uint32_t(4)); }); });
(void)({ const Value t25699 = g_14842; ({ const Value t25700[] = {Value(0.0), ({ const Value t25701[] = {TX(1478)}; call(tone3_14767, undefined, t25701, uint32_t(1)); })}; invoke(t25699, NM(234), SITE(16922), t25700, uint32_t(2)); }); });
(void)({ const Value t25702 = g_14842; ({ const Value t25703[] = {Value(0.35), ({ const Value t25704[] = {TX(1479)}; call(tone3_14767, undefined, t25704, uint32_t(1)); })}; invoke(t25702, NM(234), SITE(16923), t25703, uint32_t(2)); }); });
(void)({ const Value t25705 = g_14842; ({ const Value t25706[] = {Value(1.0), ({ const Value t25707[] = {TX(1480)}; call(tone3_14767, undefined, t25707, uint32_t(1)); })}; invoke(t25705, NM(234), SITE(16924), t25706, uint32_t(2)); }); });
return g_14842;
}
// function 43027
Value w1642(const Call& c) { (void)c;   const Value ctx_14749 = c.fn->held_()[0]; const Value rgb8_14787 = c.fn->held_()[1]; const Value base9_14777 = c.fn->held_()[2]; const double fin2_14764 = num(c.fn->held_()[3]); const double u_14775 = num(c.fn->held_()[4]);  Value q2_15107 = c[0]; 
return f1609(q2_15107, 0.0, ctx_14749, rgb8_14787, base9_14777, fin2_14764, u_14775);
}
// function 43801
Value w1649(const Call& c) { Globals& G = *now_; (void)c;     Value p_15159 = c[0]; 
return ({ const Value t26999[] = {p_15159, Value(71.0)}; call(G.perlin_1213, undefined, t26999, uint32_t(2)); });
}
// is 44820
Value f1671(Value k_15736, Value R3_15702) { 
return (truthy(get(R3_15702, NM(1166), SITE(18225))) ? ({ const Value t28060 = R3_15702; ({ const Value t28061[] = {k_15736}; invoke(t28060, NM(1166), SITE(18224), t28061, uint32_t(1)); }); }) : Value((truthy(element(R3_15702, k_15736)) ? 1.0 : 0.0)));
}
// liveAt 46075
Value f1698(Value place8_16079, Value done2_16080, Value get_16081, Value now3_16082) { Globals& G = *now_; if (missing(now3_16082)) now3_16082 = ({ const Value t28498 = global(NM(491), SITE(18618)); invoke(t28498, NM(919), SITE(18619), nullptr, uint32_t(0)); }); 
Value q2_16083 = ({ const Value t28499 = G.asked2_1305; ({ const Value t28500[] = {get(place8_16079, NM(18), SITE(18620))}; invoke(t28499, NM(159), SITE(18621), t28500, uint32_t(1)); }); });
if ((!truthy(q2_16083) || ({ double t28501 = (num(now3_16082) - num(get(q2_16083, NM(6), SITE(18622)))); (t28501 >= G.EVERY4_1295); }))) {
(void)({ const Value t28502 = G.asked2_1305; ({ const Value t28503[] = {get(place8_16079, NM(18), SITE(18623)), (q2_16083 = made(SHAPE(320), {now3_16082, ({ const Value t28504[] = {place8_16079, get_16081}; call(G.fetchLive_5646, undefined, t28504, uint32_t(2)); })}))}; invoke(t28502, NM(162), SITE(18624), t28503, uint32_t(2)); }); });
}
(void)({ const Value t28505 = get(q2_16083, NM(1199), SITE(18625)); ({ const Value t28506[] = {done2_16080}; invoke(t28505, NM(1200), SITE(18626), t28506, uint32_t(1)); }); });
return undefined;
}
// function 48322
Value w1718(const Call& c) { Globals& G = *now_; (void)c;   const Value C4_16178 = c.fn->held_()[0];  Value p2_16184 = c[0]; 
(void)({ const Value t28769 = p2_16184; ({ const Value t28770[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C4_16178}; invoke(t28769, NM(108), SITE(18778), t28770, uint32_t(5)); }); });
{ double e_16185 = 0.0;
for (; (e_16185 < 5.0); (e_16185 = (e_16185 + 1.0))) {
(void)({ const Value t28772 = p2_16184; ({ const Value t28773[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_16185 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_16185 * 0.05)))})}), G.BLACK5_1341, Value(0.008)}; invoke(t28772, NM(168), SITE(18779), t28773, uint32_t(3)); }); });
} }
return undefined;
}
// some2 50164
Value f1831(Value f3_16975, bool uniform_16898, Value Q_16889, Value M7_16890) { 
return (uniform_16898 ? ({ const Value t30234[] = {element(Q_16889, 0.0)}; call(f3_16975, undefined, t30234, uint32_t(1)); }) : ({ const Value t30235 = Q_16889; ({ const Value t30236[] = {Value(function(w1832, "", 2, {M7_16890, f3_16975}, 2))}; invoke(t30235, NM(8), SITE(19641), t30236, uint32_t(1)); }); }));
}
// lay2 53207
Value f1979(Value n3_18436, Value z_18437, Box* CASTS_17775, Box* c2_17714, Box* ROW6_17776, Box* L2_17771, Box* SUN2_17773, Box* SOFT7_17774, Box* PX_17750, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_17775->v, SITE(21890)))) {
return undefined;
}
Value next3_18438 = ({ const Value t34002 = ({ Value t34001 = G.Z3_1537; element(t34001, add(n3_18436, Value(1.0))); }); !t34002.none() ? t34002 : Value((-1000000000.0)); }); Value far6_18439 = ({ const Value t34003 = CASTS_17775->v; ({ const Value t34004[] = {Value(function(w1980, "", 1, {}, 2))}; invoke(t34003, NM(8), SITE(21891), t34004, uint32_t(1)); }); });
if (truthy(far6_18439)) {
{
(void)({ const Value t34005 = c2_17714->v; invoke(t34005, NM(54), SITE(21892), nullptr, uint32_t(0)); });
(void)({ const Value t34006 = c2_17714->v; invoke(t34006, NM(141), SITE(21893), nullptr, uint32_t(0)); });
Value T5_18443 = get(ROW6_17776->v, NM(38), SITE(21894));
(void)call(T5_18443, undefined, nullptr, uint32_t(0));
(void)({ const Value t34007 = c2_17714->v; invoke(t34007, NM(262), SITE(21895), nullptr, uint32_t(0)); });
}
}
Value N8_18440 = ({ const Value t34008 = CASTS_17775->v; ({ const Value t34009[] = {Value(function(w1981, "", 2, {}, 2)), Value(1.0)}; invoke(t34008, NM(478), SITE(21896), t34009, uint32_t(2)); }); });
(void)({ Value t34023 = c2_17714->v; ({ const Value t34022 = ({ const Value t34010[] = {({ const Value t34011[] = {({ const Value t34012[] = {G.BLACK7_1546, G.SKYDARK_1547, get(L2_17771->v, NM(231), SITE(21897))}; call(G.mixc_1468, undefined, t34012, uint32_t(3)); }), get(L2_17771->v, NM(63), SITE(21898)), Value((0.3 * num(get(L2_17771->v, NM(1307), SITE(21899)))))}; call(G.mixc_1468, undefined, t34011, uint32_t(3)); }), ({ const Value t34013[] = {Value(({ double t34021 = ({ double t34020 = ({ double t34016 = (0.3 + (0.16 * num(get(L2_17771->v, NM(1307), SITE(21900))))); (t34016 * ({ double t34015 = (0.8 * num(get(L2_17771->v, NM(1307), SITE(21901)))); Jmax(t34015, ({ double t34014 = (num(get(L2_17771->v, NM(230), SITE(21902))) * 1.5); Jmin(t34014, (0.25 + (0.75 * num(get(L2_17771->v, NM(230), SITE(21903)))))); })); })); }); (t34020 * num(({ const Value t34017[] = {Value(0.62), Value(1.0), Value(({ Value t34019 = get(SUN2_17773->v, NM(168), SITE(21904)); (num(t34019) / num(({ const Value t34018 = get(get(L2_17771->v, NM(1016), SITE(21905)), NM(11), SITE(21906)); truthy(t34018) ? t34018 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t34017, uint32_t(3)); }))); }); (t34021 * num(get(SOFT7_17774->v, NM(174), SITE(21907)))); })), N8_18440}; call(G.each_253, undefined, t34013, uint32_t(2)); })}; call(G.css_1467, undefined, t34010, uint32_t(2)); }); set(t34023, NM(49), t34022, SITE(21908)); t34022; }); });
{ double e_18446 = 0.0;
for (; less(Value(e_18446), N8_18440, 0); (e_18446 = (e_18446 + 1.0))) {
{
(void)({ const Value t34025 = c2_17714->v; invoke(t34025, NM(141), SITE(21909), nullptr, uint32_t(0)); });
for (Walk t34026(CASTS_17775->v); t34026.next();) { Value o_18447 = t34026.now();
{
Value q2_18448 = ({ Value t34028 = get(o_18447, NM(185), SITE(21910)); element(t34028, (equal(N8_18440, lengthOf(get(o_18447, NM(185), SITE(21913)), SITE(21914))) ? e_18446 : double(i32((({ double t34027 = e_18446; (t34027 * num(lengthOf(get(o_18447, NM(185), SITE(21911)), SITE(21912)))); }) / num(N8_18440))) | i32(0.0)))); });
{ double i_18449 = 0.0;
for (; ({ double t34030 = i_18449; less(Value(t34030), lengthOf(q2_18448, SITE(21915)), 0); }); (void)(i_18449 = (i_18449 + 3.0))) {
{
Value x_18450 = ({ Value t34031 = element(q2_18448, i_18449); f2154(t34031, element(q2_18448, (i_18449 + 2.0)), carX_17745, s2_17737, f3_17735, dz_17727); }); double y_18451 = (({ Value t34032 = element(q2_18448, (i_18449 + 1.0)); f2155(t34032, element(q2_18448, (i_18449 + 2.0)), yh_17747, H0_17744, f3_17735, dz_17727); }) + 0.8);
if (truthy(i_18449)) { (void)({ const Value t34033 = c2_17714->v; ({ const Value t34034[] = {x_18450, Value(y_18451)}; invoke(t34033, NM(147), SITE(21916), t34034, uint32_t(2)); }); });
 } else { (void)({ const Value t34035 = c2_17714->v; ({ const Value t34036[] = {x_18450, Value(y_18451)}; invoke(t34035, NM(148), SITE(21917), t34036, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34037 = c2_17714->v; invoke(t34037, NM(146), SITE(21918), nullptr, uint32_t(0)); });
(void)({ const Value t34038 = n3_18436; set(o_18447, NM(1363), t34038, SITE(21919)); t34038; });
}
}
(void)({ const Value t34039 = c2_17714->v; invoke(t34039, NM(143), SITE(21920), nullptr, uint32_t(0)); });
}
} }
if (truthy(far6_18439)) {
(void)({ const Value t34040 = c2_17714->v; invoke(t34040, NM(61), SITE(21921), nullptr, uint32_t(0)); });
}
double k2_18441 = 0.0;
for (Walk t34041(CASTS_17775->v); t34041.next();) { Value q2_18452 = t34041.now();
if (less(get(q2_18452, NM(65), SITE(21922)), next3_18438, 0)) {
(void)({ const Value t34043 = q2_18452; put(CASTS_17775->v, Value(({ const double t34042 = k2_18441; k2_18441 = (t34042 + 1.0); t34042; })), t34043); t34043; });
}
}
(void)({ const double t34044 = k2_18441; set(CASTS_17775->v, NM(7), Value(t34044), SITE(21923)); t34044; });
return undefined;
}
// thing2 53548
Value f2013(Value i_18680, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* land_17732, Box* airy2_17809, Box* tone3_17811, Box* L2_17771, Value MATS_17798, Value line__17808, Box* win3_17791, Box* c2_17714, Box* time_17729, Box* bot_17748, Box* big3_17815, Box* here3_17742, Box* turn4_17731, Value box10_17715, Box* right_17749, Box* hour_17787, Box* k_17734, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Value st4_17717, Box* ground4_17804, Box* gone__17730, Box* keep4_17822, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* v_17724, Box* vel_17723, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
double m3_18681 = (num(f3_17735->v) / num(add(get(i_18680, NM(88), SITE(22231)), dz_17727->v)));
Box* X_18682 = box(({ Value t34546 = get(i_18680, NM(64), SITE(22232)); f2154(t34546, get(i_18680, NM(88), SITE(22233)), carX_17745, s2_17737, f3_17735, dz_17727); })); Box* y_18683 = box(Value(({ Value t34555 = (truthy(({ Value t34552; t34552 = ({ const Value t34553 = get(get(world_17716, NM(63), SITE(22239)), NM(1407), SITE(22240)); if (t34553.none()) goto L34551; ({ const Value t34554[] = {get(i_18680, NM(149), SITE(22241))}; invoke(t34553, NM(10), SITE(22242), t34554, uint32_t(1)); }); }); L34551: t34552; })) ? ({ const Value t34547 = world_17716; ({ const Value t34548[] = {get(i_18680, NM(64), SITE(22234))}; invoke(t34547, NM(344), SITE(22235), t34548, uint32_t(1)); }); }) : ({ const Value t34549 = land_17732->v; ({ const Value t34550[] = {get(i_18680, NM(64), SITE(22236)), get(i_18680, NM(88), SITE(22237))}; invoke(t34549, NM(6), SITE(22238), t34550, uint32_t(2)); }); })); f2155(t34555, get(i_18680, NM(88), SITE(22243)), yh_17747, H0_17744, f3_17735, dz_17727); })));
Value r_18684 = Value(function(w2014, "r", 1, {i_18680}, 2)); double haze2_18685 = f2172(get(i_18680, NM(88), SITE(22244)), st4_17717, here3_17742); Value mat5_18686 = Value(function(w2015, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_17811), 0), i_18680, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); Value sunny_18687 = ({ const Value t34556 = Value(function(w2016, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17811), 0), i_18680, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); set(mat5_18686, NM(230), t34556, SITE(22245)); t34556; }); Value col_18688 = (truthy(element(MATS_17798, get(i_18680, NM(149), SITE(22249)))) ? f2015(element(MATS_17798, get(i_18680, NM(149), SITE(22246))), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742) : ({ const Value t34557[] = {({ const Value t34558[] = {f2174(get(i_18680, NM(88), SITE(22247)), undefined, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22248)), Value(0.5)}; call(G.mixc_1468, undefined, t34558, uint32_t(3)); })}; call(G.css_1467, undefined, t34557, uint32_t(1)); })); Value soil_18689 = ({ const Value t34559[] = {f2174(get(i_18680, NM(88), SITE(22250)), undefined, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742)}; call(G.css_1467, undefined, t34559, uint32_t(1)); }); Value line9_18690 = ({ const Value t34560[] = {({ const Value t34561[] = {line__17808, get(L2_17771->v, NM(246), SITE(22251)), Value(haze2_18685)}; call(G.mixc_1468, undefined, t34561, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_18685)))}; call(G.css_1467, undefined, t34560, uint32_t(2)); }); Value lit6_18691 = Value(function(w2017, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L2_17771), 0), r_18684, Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(haze2_18685), i_18680}, 2)); Value flood__18692 = ({ const Value t34562 = L2_17771->v; ({ const Value t34563[] = {f2014(Value(59.0), undefined, i_18680)}; invoke(t34562, NM(232), SITE(22252), t34563, uint32_t(1)); }); }); Value box__18693 = Value(function(w2018, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X_18682), 0), Value(m3_18681), Value(reinterpret_cast<uint64_t>(y_18683), 0)}, 2));
(void)({ const double t34564 = 0.8; set(c2_17714->v, NM(144), Value(t34564), SITE(22253)); t34564; });
(void)({ const Value t34565 = line9_18690; set(c2_17714->v, NM(140), t34565, SITE(22254)); t34565; });
(void)({ const Value t34566 = col_18688; set(c2_17714->v, NM(49), t34566, SITE(22255)); t34566; });
Value done2_18694 = Value(function(w2019, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2)); double blink2_18695 = ((std::sin(((num(time_17729->v) * G.TAU32_1532) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_18696 = Value(function(w2020, "red", 2, {Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(m3_18681), Value(haze2_18685), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X_18682), 0), Value(reinterpret_cast<uint64_t>(y_18683), 0)}, 2));
if ((({ Value t34567 = y_18683->v; less(t34567, add(bot_17748->v, Value(60.0)), 1); }) && !equal(get(i_18680, NM(149), SITE(22256)), TX(1757)))) {
return undefined;
}
{ const Value t34568 = get(i_18680, NM(149), SITE(22257)); int t34569 = -1; if (t34569 < 0 && equal(t34568, TX(175))) t34569 = 0; if (t34569 < 0 && equal(t34568, TX(1758))) t34569 = 1; if (t34569 < 0 && equal(t34568, TX(1759))) t34569 = 2; if (t34569 < 0 && equal(t34568, TX(177))) t34569 = 3; if (t34569 < 0 && equal(t34568, TX(1760))) t34569 = 4; if (t34569 < 0 && equal(t34568, TX(1761))) t34569 = 5; if (t34569 < 0 && equal(t34568, TX(1762))) t34569 = 6; if (t34569 < 0 && equal(t34568, TX(1763))) t34569 = 7; if (t34569 < 0 && equal(t34568, TX(1764))) t34569 = 8; if (t34569 < 0 && equal(t34568, TX(1281))) t34569 = 9; if (t34569 < 0 && equal(t34568, TX(1765))) t34569 = 10; if (t34569 < 0 && equal(t34568, TX(1766))) t34569 = 11; if (t34569 < 0 && equal(t34568, TX(1767))) t34569 = 12; if (t34569 < 0 && equal(t34568, TX(1757))) t34569 = 13; if (t34569 < 0 && equal(t34568, TX(179))) t34569 = 14; if (t34569 < 0 && equal(t34568, TX(1768))) t34569 = 15; if (t34569 < 0 && equal(t34568, TX(1769))) t34569 = 16; if (t34569 < 0 && equal(t34568, TX(1770))) t34569 = 17; if (t34569 < 0 && equal(t34568, TX(174))) t34569 = 18; if (t34569 < 0) t34569 = 19; switch (t34569) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_18712 = (equal(get(i_18680, NM(149), SITE(22259)), TX(175)) ? (9.0 + double(i32((num(f2014(Value(1.0), undefined, i_18680)) * 7.0)) | i32(0.0))) : (equal(get(i_18680, NM(149), SITE(22258)), TX(1759)) ? 2.0 : 1.0)); Value g_18713 = f2175(Value(0.42), Value(m3_18681), undefined, st4_17717, f3_17735); Value win4_18714 = Value(array());
{ double j_18715 = 0.0;
for (; (j_18715 < n3_18712); (j_18715 = (j_18715 + 1.0))) {
{
double a2_18716 = ({ double t34571 = (((j_18715 - (n3_18712 / 2.0)) * 15.0) * num(g_18713)); (t34571 + ((num(f2014(Value(2.0), Value(j_18715), i_18680)) * 9.0) * num(g_18713))); }); double W8_18717 = ((9.0 + (6.0 * num(f2014(Value(3.0), Value(j_18715), i_18680)))) * num(g_18713)); double hh_18718 = ((4.0 + (2.5 * num(f2014(Value(4.0), Value(j_18715), i_18680)))) * num(g_18713)); double rf_18719 = (3.2 * num(g_18713)); double up6_18720 = ((num(f2014(Value(5.0), Value(j_18715), i_18680)) * 5.0) * num(g_18713));
if (((std::fabs(a2_18716) < (9.0 * num(g_18713))) && (n3_18712 > 4.0))) {
continue;
}
(void)({ const Value t34572 = c2_17714->v; invoke(t34572, NM(141), SITE(22260), nullptr, uint32_t(0)); });
(void)({ const Value t34573 = c2_17714->v; ({ const Value t34574[] = {add(X_18682->v, Value((a2_18716 * m3_18681))), add(y_18683->v, Value(3.0))}; invoke(t34573, NM(148), SITE(22261), t34574, uint32_t(2)); }); });
(void)({ const Value t34575 = c2_17714->v; ({ const Value t34576[] = {add(X_18682->v, Value((a2_18716 * m3_18681))), Value((num(y_18683->v) - ((up6_18720 + hh_18718) * m3_18681)))}; invoke(t34575, NM(147), SITE(22262), t34576, uint32_t(2)); }); });
(void)({ const Value t34577 = c2_17714->v; ({ const Value t34578[] = {add(X_18682->v, Value(((a2_18716 + (W8_18717 * 0.5)) * m3_18681))), Value((num(y_18683->v) - (((up6_18720 + hh_18718) + rf_18719) * m3_18681)))}; invoke(t34577, NM(147), SITE(22263), t34578, uint32_t(2)); }); });
(void)({ const Value t34579 = c2_17714->v; ({ const Value t34580[] = {add(X_18682->v, Value(((a2_18716 + W8_18717) * m3_18681))), Value((num(y_18683->v) - ((up6_18720 + hh_18718) * m3_18681)))}; invoke(t34579, NM(147), SITE(22264), t34580, uint32_t(2)); }); });
(void)({ const Value t34581 = c2_17714->v; ({ const Value t34582[] = {add(X_18682->v, Value(((a2_18716 + W8_18717) * m3_18681))), add(y_18683->v, Value(3.0))}; invoke(t34581, NM(147), SITE(22265), t34582, uint32_t(2)); }); });
(void)f2019(c2_17714);
if (less(get(L2_17771->v, NM(231), SITE(22266)), Value(0.1), 1)) {
{
(void)({ const Value t34583 = c2_17714->v; invoke(t34583, NM(141), SITE(22267), nullptr, uint32_t(0)); });
(void)({ const Value t34584 = c2_17714->v; ({ const Value t34585[] = {add(X_18682->v, Value(((a2_18716 - 0.4) * m3_18681))), Value((num(y_18683->v) - ((up6_18720 + hh_18718) * m3_18681)))}; invoke(t34584, NM(148), SITE(22268), t34585, uint32_t(2)); }); });
(void)({ const Value t34586 = c2_17714->v; ({ const Value t34587[] = {add(X_18682->v, Value(((a2_18716 + (W8_18717 * 0.5)) * m3_18681))), Value((num(y_18683->v) - (((up6_18720 + hh_18718) + rf_18719) * m3_18681)))}; invoke(t34586, NM(147), SITE(22269), t34587, uint32_t(2)); }); });
(void)({ const Value t34588 = c2_17714->v; ({ const Value t34589[] = {add(X_18682->v, Value((((a2_18716 + W8_18717) + 0.4) * m3_18681))), Value((num(y_18683->v) - ((up6_18720 + hh_18718) * m3_18681)))}; invoke(t34588, NM(147), SITE(22270), t34589, uint32_t(2)); }); });
(void)({ const Value t34590 = c2_17714->v; invoke(t34590, NM(146), SITE(22271), nullptr, uint32_t(0)); });
(void)({ Value t34593 = c2_17714->v; ({ const Value t34592 = ({ const Value t34591[] = {(equal(get(i_18680, NM(149), SITE(22272)), TX(1759)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_18715, 3.0)) ? G.ROOF_1549 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_18687, undefined, t34591, uint32_t(1)); }); set(t34593, NM(49), t34592, SITE(22273)); t34592; }); });
(void)f2019(c2_17714);
(void)({ const Value t34594 = col_18688; set(c2_17714->v, NM(49), t34594, SITE(22274)); t34594; });
}
}
if (less(f2014(Value(6.0), Value(j_18715), i_18680), Value(0.7), 0)) {
(void)({ const Value t34595 = win4_18714; ({ const Value t34596[] = {listed({Value((a2_18716 + (W8_18717 * (0.2 + (0.5 * num(f2014(Value(7.0), Value(j_18715), i_18680))))))), Value((up6_18720 + (hh_18718 * 0.45)))})}; invoke(t34595, NM(5), SITE(22275), t34596, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_18680, NM(149), SITE(22276)), TX(1759))) {
{
double q2_18721 = (equal(get(i_18680, NM(149), SITE(22277)), TX(175)) ? (num(g_18713) * (1.0 + (0.3 * num(f2014(Value(8.0), undefined, i_18680))))) : 1.1);
(void)({ const Value t34597 = c2_17714->v; invoke(t34597, NM(141), SITE(22278), nullptr, uint32_t(0)); });
(void)f2018(Value(0.0), Value(0.0), Value((13.0 * q2_18721)), Value((8.0 * q2_18721)), c2_17714, X_18682, m3_18681, y_18683);
(void)f2018(Value(((-5.0) * q2_18721)), Value(0.0), Value((5.0 * q2_18721)), Value((17.0 * q2_18721)), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
(void)({ const Value t34598 = c2_17714->v; invoke(t34598, NM(141), SITE(22279), nullptr, uint32_t(0)); });
(void)({ Value t34600 = c2_17714->v; ({ const Value t34599 = f2015(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34600, NM(49), t34599, SITE(22280)); t34599; }); });
(void)({ const Value t34601 = c2_17714->v; ({ const Value t34602[] = {Value((num(X_18682->v) - ((5.6 * q2_18721) * m3_18681))), Value((num(y_18683->v) - ((17.0 * q2_18721) * m3_18681)))}; invoke(t34601, NM(148), SITE(22281), t34602, uint32_t(2)); }); });
(void)({ const Value t34603 = c2_17714->v; ({ const Value t34604[] = {Value((num(X_18682->v) - ((2.5 * q2_18721) * m3_18681))), Value(({ Value t34605 = y_18683->v; (num(t34605) - (((less(f2014(Value(9.0), undefined, i_18680), Value(0.6), 0) ? 33.0 : 25.0) * q2_18721) * m3_18681)); }))}; invoke(t34603, NM(147), SITE(22282), t34604, uint32_t(2)); }); });
(void)({ const Value t34606 = c2_17714->v; ({ const Value t34607[] = {add(X_18682->v, Value(((0.6 * q2_18721) * m3_18681))), Value((num(y_18683->v) - ((17.0 * q2_18721) * m3_18681)))}; invoke(t34606, NM(147), SITE(22283), t34607, uint32_t(2)); }); });
(void)f2019(c2_17714);
(void)({ Value t34609 = c2_17714->v; ({ const Value t34608 = f2015(G.ROOF_1549, undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34609, NM(49), t34608, SITE(22284)); t34608; }); });
(void)({ const Value t34610 = c2_17714->v; invoke(t34610, NM(141), SITE(22285), nullptr, uint32_t(0)); });
(void)({ const Value t34611 = c2_17714->v; ({ const Value t34612[] = {X_18682->v, Value((num(y_18683->v) - ((8.0 * q2_18721) * m3_18681)))}; invoke(t34611, NM(148), SITE(22286), t34612, uint32_t(2)); }); });
(void)({ const Value t34613 = c2_17714->v; ({ const Value t34614[] = {add(X_18682->v, Value(((6.5 * q2_18721) * m3_18681))), Value((num(y_18683->v) - ((13.0 * q2_18721) * m3_18681)))}; invoke(t34613, NM(147), SITE(22287), t34614, uint32_t(2)); }); });
(void)({ const Value t34615 = c2_17714->v; ({ const Value t34616[] = {add(X_18682->v, Value(((13.0 * q2_18721) * m3_18681))), Value((num(y_18683->v) - ((8.0 * q2_18721) * m3_18681)))}; invoke(t34615, NM(147), SITE(22288), t34616, uint32_t(2)); }); });
(void)f2019(c2_17714);
(void)({ const Value t34617 = win4_18714; ({ const Value t34618[] = {listed({Value((5.0 * q2_18721)), Value((4.0 * q2_18721))})}; invoke(t34617, NM(5), SITE(22289), t34618, uint32_t(1)); }); });
}
}
(void)({ const Value t34619 = win4_18714; ({ const Value t34620[] = {Value(function(w2021, "", 2, {Value(m3_18681), lit6_18691, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X_18682), 0), Value(reinterpret_cast<uint64_t>(y_18683), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), r_18684, Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(haze2_18685), i_18680}, 2))}; invoke(t34619, NM(12), SITE(22290), t34620, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_18726 = 1.5;
(void)({ const Value t34621 = soil_18689; set(c2_17714->v, NM(49), t34621, SITE(22291)); t34621; });
(void)({ const Value t34622 = c2_17714->v; invoke(t34622, NM(141), SITE(22292), nullptr, uint32_t(0)); });
(void)({ const Value t34623 = c2_17714->v; ({ const Value t34624[] = {Value((num(X_18682->v) - (95.0 * m3_18681))), add(y_18683->v, Value(4.0))}; invoke(t34623, NM(148), SITE(22293), t34624, uint32_t(2)); }); });
(void)({ const Value t34625 = c2_17714->v; ({ const Value t34626[] = {Value((num(X_18682->v) - (45.0 * m3_18681))), Value((num(y_18683->v) - (22.0 * m3_18681))), Value((num(X_18682->v) - (34.0 * m3_18681))), Value((num(y_18683->v) - (26.0 * m3_18681)))}; invoke(t34625, NM(329), SITE(22294), t34626, uint32_t(4)); }); });
(void)({ const Value t34627 = c2_17714->v; ({ const Value t34628[] = {add(X_18682->v, Value((40.0 * m3_18681))), Value((num(y_18683->v) - (26.0 * m3_18681)))}; invoke(t34627, NM(147), SITE(22295), t34628, uint32_t(2)); }); });
(void)({ const Value t34629 = c2_17714->v; ({ const Value t34630[] = {add(X_18682->v, Value((60.0 * m3_18681))), Value((num(y_18683->v) - (18.0 * m3_18681))), add(X_18682->v, Value((105.0 * m3_18681))), add(y_18683->v, Value(4.0))}; invoke(t34629, NM(329), SITE(22296), t34630, uint32_t(4)); }); });
(void)f2019(c2_17714);
(void)(y_18683->v = Value((num(y_18683->v) - (25.0 * m3_18681))));
(void)({ Value t34638 = c2_17714->v; ({ const Value t34637 = ({ const Value t34631[] = {({ const Value t34632[] = {({ const Value t34633[] = {({ Value t34636 = get(i_18680, NM(88), SITE(22297)); f2174(t34636, ({ const Value t34634 = L2_17771->v; ({ const Value t34635[] = {get(MATS_17798, NM(1408), SITE(22298))}; invoke(t34634, NM(237), SITE(22299), t34635, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); }), get(L2_17771->v, NM(63), SITE(22300)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22301))))))}; call(G.mixc_1468, undefined, t34633, uint32_t(3)); }), G.WARM7_1542, Value((0.16 * num(flood__18692)))}; call(G.mixc_1468, undefined, t34632, uint32_t(3)); })}; call(G.css_1467, undefined, t34631, uint32_t(1)); }); set(t34638, NM(49), t34637, SITE(22302)); t34637; }); });
(void)({ const Value t34639 = c2_17714->v; invoke(t34639, NM(141), SITE(22303), nullptr, uint32_t(0)); });
for (Walk t34640(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t34640.next();) { const Value t34641 = listOf(t34640.now()); Value a2_18727 = element(t34641, 0.0); Value b_18728 = element(t34641, 1.0); Value W8_18729 = element(t34641, 2.0);
(void)({ double t34642 = ((num(a2_18727) * q2_18726) * 0.8); double t34643 = ((num(W8_18729) * q2_18726) * 0.8); f2018(Value(t34642), Value(0.0), Value(t34643), Value(((num(b_18728) * q2_18726) * 0.8)), c2_17714, X_18682, m3_18681, y_18683); });
}
(void)f2019(c2_17714);
(void)({ Value t34645 = c2_17714->v; ({ const Value t34644 = f2015(G.ROOF_1549, undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34645, NM(49), t34644, SITE(22304)); t34644; }); });
(void)({ const Value t34646 = c2_17714->v; invoke(t34646, NM(141), SITE(22305), nullptr, uint32_t(0)); });
(void)({ const Value t34647 = c2_17714->v; ({ const Value t34648[] = {Value((num(X_18682->v) - ((34.5 * 1.2) * m3_18681))), Value((num(y_18683->v) - ((22.0 * 1.2) * m3_18681)))}; invoke(t34647, NM(148), SITE(22306), t34648, uint32_t(2)); }); });
(void)({ const Value t34649 = c2_17714->v; ({ const Value t34650[] = {Value((num(X_18682->v) - ((29.5 * 1.2) * m3_18681))), Value((num(y_18683->v) - ((32.0 * 1.2) * m3_18681)))}; invoke(t34649, NM(147), SITE(22307), t34650, uint32_t(2)); }); });
(void)({ const Value t34651 = c2_17714->v; ({ const Value t34652[] = {Value((num(X_18682->v) - ((24.5 * 1.2) * m3_18681))), Value((num(y_18683->v) - ((22.0 * 1.2) * m3_18681)))}; invoke(t34651, NM(147), SITE(22308), t34652, uint32_t(2)); }); });
(void)f2019(c2_17714);
(void)({ const Value t34653 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t34654[] = {Value(function(w2022, "", 2, {lit6_18691, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X_18682), 0), Value(m3_18681), Value(reinterpret_cast<uint64_t>(y_18683), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), r_18684, Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(haze2_18685), i_18680}, 2))}; invoke(t34653, NM(12), SITE(22309), t34654, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_18733 = (3.0 + double(i32((num(f2014(Value(1.0), undefined, i_18680)) * 5.0)) | i32(0.0))); Value wind_18734 = get(here3_17742->v, NM(293), SITE(22310));
{ double j_18735 = 0.0;
for (; (j_18735 < n3_18733); (j_18735 = (j_18735 + 1.0))) {
{
double zz_18736 = ({ Value t34656 = get(i_18680, NM(88), SITE(22311)); (num(t34656) * (1.0 + (0.35 * num(f2014(Value(2.0), Value(j_18735), i_18680))))); }); double mm_18737 = (num(f3_17735->v) / num(add(Value(zz_18736), dz_17727->v))); Value gx_18738 = f2154(({ Value t34658 = ({ Value t34657 = get(i_18680, NM(64), SITE(22312)); add(t34657, Value(((j_18735 - (n3_18733 / 2.0)) * 430.0))); }); add(t34658, Value((num(f2014(Value(3.0), Value(j_18735), i_18680)) * 160.0))); }), Value(zz_18736), carX_17745, s2_17737, f3_17735, dz_17727); double gy_18739 = (less(get(i_18680, NM(88), SITE(22315)), Value(4500.0), 1) ? f2155(Value(0.0), Value(zz_18736), yh_17747, H0_17744, f3_17735, dz_17727) : f2155(({ const Value t34659 = land_17732->v; ({ const Value t34660[] = {({ Value t34661 = get(i_18680, NM(64), SITE(22313)); add(t34661, Value(((j_18735 - (n3_18733 / 2.0)) * 430.0))); }), Value(zz_18736)}; invoke(t34659, NM(6), SITE(22314), t34660, uint32_t(2)); }); }), Value(zz_18736), yh_17747, H0_17744, f3_17735, dz_17727)); double hub2_18740 = ((105.0 + (25.0 * num(f2014(Value(4.0), undefined, i_18680)))) * mm_18737); double R3_18741 = ((56.0 + (10.0 * num(f2014(Value(4.0), undefined, i_18680)))) * mm_18737); double a2_18742 = ({ double t34665 = ({ Value t34663 = f2153(TX(1771), Value((num(({ const Value t34662[] = {wind_18734, Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t34662, uint32_t(3)); })) * 0.115)), gone__17730); (num(t34663) * (0.9 + (0.2 * num(f2014(Value(6.0), Value(j_18735), i_18680))))); }); (t34665 + ({ Value t34664 = f2014(Value(5.0), Value(j_18735), i_18680); (num(t34664) * G.TAU32_1532); })); });
if ((less(gx_18738, Value((num(get(box10_17715, NM(0), SITE(22316))) - 60.0)), 0) || less(gx_18738, add(right_17749->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t34670 = c2_17714->v; ({ const Value t34669 = ({ const Value t34666[] = {({ const Value t34667[] = {({ const Value t34668[] = {get(L2_17771->v, NM(204), SITE(22317)), G.WHITE8_1543, Value(0.12)}; call(G.mixc_1468, undefined, t34668, uint32_t(3)); }), get(L2_17771->v, NM(246), SITE(22318)), Value(f2172(Value(zz_18736), st4_17717, here3_17742))}; call(G.mixc_1468, undefined, t34667, uint32_t(3)); }), Value(0.95)}; call(G.css_1467, undefined, t34666, uint32_t(2)); }); set(t34670, NM(140), t34669, SITE(22319)); t34669; }); });
(void)({ Value t34673 = c2_17714->v; ({ const Value t34672 = ({ const Value t34671[] = {Value((3.4 * mm_18737)), Value(0.9), Value(1.8)}; call(G.clamp_25, undefined, t34671, uint32_t(3)); }); set(t34673, NM(144), t34672, SITE(22320)); t34672; }); });
(void)({ const Value t34674 = c2_17714->v; invoke(t34674, NM(141), SITE(22321), nullptr, uint32_t(0)); });
(void)({ const Value t34675 = c2_17714->v; ({ const Value t34676[] = {gx_18738, Value((gy_18739 + 2.0))}; invoke(t34675, NM(148), SITE(22322), t34676, uint32_t(2)); }); });
(void)({ const Value t34677 = c2_17714->v; ({ const Value t34678[] = {gx_18738, Value((gy_18739 - hub2_18740))}; invoke(t34677, NM(147), SITE(22323), t34678, uint32_t(2)); }); });
(void)({ const Value t34679 = c2_17714->v; invoke(t34679, NM(145), SITE(22324), nullptr, uint32_t(0)); });
(void)({ Value t34682 = c2_17714->v; ({ const Value t34681 = ({ const Value t34680[] = {Value((2.0 * mm_18737)), Value(0.7), Value(1.3)}; call(G.clamp_25, undefined, t34680, uint32_t(3)); }); set(t34682, NM(144), t34681, SITE(22325)); t34681; }); });
(void)({ const Value t34683 = c2_17714->v; invoke(t34683, NM(141), SITE(22326), nullptr, uint32_t(0)); });
{ double b_18743 = 0.0;
for (; (b_18743 < 3.0); (b_18743 = (b_18743 + 1.0))) {
{
(void)({ const Value t34685 = c2_17714->v; ({ const Value t34686[] = {gx_18738, Value((gy_18739 - hub2_18740))}; invoke(t34685, NM(148), SITE(22327), t34686, uint32_t(2)); }); });
(void)({ const Value t34687 = c2_17714->v; ({ const Value t34688[] = {add(gx_18738, Value((std::sin((a2_18742 + (({ double t34689 = b_18743; (t34689 * G.TAU32_1532); }) / 3.0))) * R3_18741))), Value(((gy_18739 - hub2_18740) - (std::cos((a2_18742 + (({ double t34690 = b_18743; (t34690 * G.TAU32_1532); }) / 3.0))) * R3_18741)))}; invoke(t34687, NM(147), SITE(22328), t34688, uint32_t(2)); }); });
}
} }
(void)({ const Value t34691 = c2_17714->v; invoke(t34691, NM(145), SITE(22329), nullptr, uint32_t(0)); });
(void)(X_18682->v = gx_18738);
(void)(y_18683->v = Value(gy_18739));
if (less(get(L2_17771->v, NM(189), SITE(22330)), Value(0.02), 1)) {
{
(void)({ Value t34695 = c2_17714->v; ({ const Value t34694 = ({ const Value t34692[] = {G.RED5_1544, Value(({ double t34693 = (num(get(L2_17771->v, NM(189), SITE(22331))) * blink2_18695); (t34693 * (0.95 - (0.5 * f2172(Value(zz_18736), st4_17717, here3_17742)))); }))}; call(G.css_1467, undefined, t34692, uint32_t(2)); }); set(t34695, NM(49), t34694, SITE(22332)); t34694; }); });
(void)({ const Value t34696 = c2_17714->v; ({ const Value t34697[] = {Value((num(gx_18738) - 1.0)), Value(((gy_18739 - hub2_18740) - 1.0)), Value(2.2), Value(2.2)}; invoke(t34696, NM(243), SITE(22333), t34697, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_18744 = (150.0 + (90.0 * num(f2014(Value(1.0), undefined, i_18680))));
(void)({ const Value t34698 = c2_17714->v; invoke(t34698, NM(141), SITE(22334), nullptr, uint32_t(0)); });
(void)({ const Value t34699 = c2_17714->v; ({ const Value t34700[] = {Value((num(X_18682->v) - (1.4 * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t34699, NM(148), SITE(22335), t34700, uint32_t(2)); }); });
(void)({ const Value t34701 = c2_17714->v; ({ const Value t34702[] = {X_18682->v, Value((num(y_18683->v) - (T5_18744 * m3_18681)))}; invoke(t34701, NM(147), SITE(22336), t34702, uint32_t(2)); }); });
(void)({ const Value t34703 = c2_17714->v; ({ const Value t34704[] = {add(X_18682->v, Value((1.4 * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t34703, NM(147), SITE(22337), t34704, uint32_t(2)); }); });
(void)({ const Value t34705 = c2_17714->v; ({ const Value t34706[] = {X_18682->v, Value((num(y_18683->v) - ((T5_18744 * 0.9) * m3_18681)))}; invoke(t34705, NM(148), SITE(22338), t34706, uint32_t(2)); }); });
(void)({ const Value t34707 = c2_17714->v; ({ const Value t34708[] = {Value((num(X_18682->v) - ((T5_18744 * 0.4) * m3_18681))), y_18683->v}; invoke(t34707, NM(147), SITE(22339), t34708, uint32_t(2)); }); });
(void)({ const Value t34709 = c2_17714->v; ({ const Value t34710[] = {X_18682->v, Value((num(y_18683->v) - ((T5_18744 * 0.9) * m3_18681)))}; invoke(t34709, NM(148), SITE(22340), t34710, uint32_t(2)); }); });
(void)({ const Value t34711 = c2_17714->v; ({ const Value t34712[] = {add(X_18682->v, Value(((T5_18744 * 0.4) * m3_18681))), y_18683->v}; invoke(t34711, NM(147), SITE(22341), t34712, uint32_t(2)); }); });
(void)({ const Value t34713 = c2_17714->v; invoke(t34713, NM(54), SITE(22342), nullptr, uint32_t(0)); });
(void)({ const double t34714 = 0.55; set(c2_17714->v, NM(163), Value(t34714), SITE(22343)); t34714; });
(void)({ const Value t34715 = c2_17714->v; invoke(t34715, NM(145), SITE(22344), nullptr, uint32_t(0)); });
(void)({ const Value t34716 = c2_17714->v; invoke(t34716, NM(61), SITE(22345), nullptr, uint32_t(0)); });
(void)({ const Value t34717 = c2_17714->v; invoke(t34717, NM(141), SITE(22346), nullptr, uint32_t(0)); });
(void)({ const Value t34718 = c2_17714->v; ({ const Value t34719[] = {X_18682->v, y_18683->v}; invoke(t34718, NM(148), SITE(22347), t34719, uint32_t(2)); }); });
(void)({ const Value t34720 = c2_17714->v; ({ const Value t34721[] = {X_18682->v, Value((num(y_18683->v) - (T5_18744 * m3_18681)))}; invoke(t34720, NM(147), SITE(22348), t34721, uint32_t(2)); }); });
(void)({ const Value t34722 = c2_17714->v; invoke(t34722, NM(145), SITE(22349), nullptr, uint32_t(0)); });
(void)f2020(Value(0.0), Value(T5_18744), Value(blink2_18695), L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
(void)f2020(Value(0.0), Value((T5_18744 * 0.66)), undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
(void)f2020(Value(0.0), Value((T5_18744 * 0.33)), undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
break;
}
}
case 6: {
{
(void)({ const Value t34723 = c2_17714->v; invoke(t34723, NM(141), SITE(22350), nullptr, uint32_t(0)); });
{ double j_18745 = 0.0;
for (; (j_18745 < 5.0); (j_18745 = (j_18745 + 1.0))) {
(void)f2018(Value((j_18745 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_17714, X_18682, m3_18681, y_18683);
} }
(void)f2018(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2018(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
(void)({ Value t34726 = c2_17714->v; ({ const Value t34725 = f2017(Value(0.8), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t34726, NM(49), t34725, SITE(22351)); t34725; }); });
(void)({ const Value t34727 = c2_17714->v; ({ const Value t34728[] = {add(X_18682->v, Value((50.0 * m3_18681))), Value((num(y_18683->v) - (5.0 * m3_18681))), Value(1.6), Value(1.4)}; invoke(t34727, NM(243), SITE(22352), t34728, uint32_t(4)); }); });
(void)f2020(Value(15.0), Value(33.0), undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
break;
}
}
case 7: {
{
(void)({ const Value t34729 = c2_17714->v; invoke(t34729, NM(141), SITE(22353), nullptr, uint32_t(0)); });
(void)({ const Value t34730 = c2_17714->v; ({ const Value t34731[] = {Value((num(X_18682->v) - (6.0 * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t34730, NM(148), SITE(22354), t34731, uint32_t(2)); }); });
(void)({ const Value t34732 = c2_17714->v; ({ const Value t34733[] = {Value((num(X_18682->v) - (4.5 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34732, NM(147), SITE(22355), t34733, uint32_t(2)); }); });
(void)({ const Value t34734 = c2_17714->v; ({ const Value t34735[] = {add(X_18682->v, Value((6.0 * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t34734, NM(148), SITE(22356), t34735, uint32_t(2)); }); });
(void)({ const Value t34736 = c2_17714->v; ({ const Value t34737[] = {add(X_18682->v, Value((4.5 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34736, NM(147), SITE(22357), t34737, uint32_t(2)); }); });
(void)({ const Value t34738 = c2_17714->v; ({ const Value t34739[] = {X_18682->v, add(y_18683->v, Value(2.0))}; invoke(t34738, NM(148), SITE(22358), t34739, uint32_t(2)); }); });
(void)({ const Value t34740 = c2_17714->v; ({ const Value t34741[] = {X_18682->v, Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34740, NM(147), SITE(22359), t34741, uint32_t(2)); }); });
(void)({ const Value t34742 = c2_17714->v; ({ const Value t34743[] = {Value((num(X_18682->v) - (5.4 * m3_18681))), Value((num(y_18683->v) - (9.0 * m3_18681)))}; invoke(t34742, NM(148), SITE(22360), t34743, uint32_t(2)); }); });
(void)({ const Value t34744 = c2_17714->v; ({ const Value t34745[] = {add(X_18682->v, Value((5.4 * m3_18681))), Value((num(y_18683->v) - (9.0 * m3_18681)))}; invoke(t34744, NM(147), SITE(22361), t34745, uint32_t(2)); }); });
(void)({ const Value t34746 = c2_17714->v; invoke(t34746, NM(145), SITE(22362), nullptr, uint32_t(0)); });
(void)({ const Value t34747 = c2_17714->v; invoke(t34747, NM(141), SITE(22363), nullptr, uint32_t(0)); });
(void)({ const Value t34748 = c2_17714->v; ({ const Value t34749[] = {Value((num(X_18682->v) - (7.0 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34748, NM(148), SITE(22364), t34749, uint32_t(2)); }); });
(void)({ const Value t34750 = c2_17714->v; ({ const Value t34751[] = {Value((num(X_18682->v) - (7.0 * m3_18681))), Value((num(y_18683->v) - (33.0 * m3_18681)))}; invoke(t34750, NM(147), SITE(22365), t34751, uint32_t(2)); }); });
(void)({ const Value t34752 = c2_17714->v; ({ const Value t34753[] = {X_18682->v, Value((num(y_18683->v) - (38.0 * m3_18681)))}; invoke(t34752, NM(147), SITE(22366), t34753, uint32_t(2)); }); });
(void)({ const Value t34754 = c2_17714->v; ({ const Value t34755[] = {add(X_18682->v, Value((7.0 * m3_18681))), Value((num(y_18683->v) - (33.0 * m3_18681)))}; invoke(t34754, NM(147), SITE(22367), t34755, uint32_t(2)); }); });
(void)({ const Value t34756 = c2_17714->v; ({ const Value t34757[] = {add(X_18682->v, Value((7.0 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34756, NM(147), SITE(22368), t34757, uint32_t(2)); }); });
(void)({ const Value t34758 = c2_17714->v; ({ const Value t34759[] = {X_18682->v, Value((num(y_18683->v) - (20.0 * m3_18681))), Value((num(X_18682->v) - (7.0 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34758, NM(329), SITE(22369), t34759, uint32_t(4)); }); });
(void)f2019(c2_17714);
(void)f2020(Value(0.0), Value(39.0), undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
break;
}
}
case 8: {
{
const Value t34760 = f52(i_18680, time_17729->v); needObject(t34760); Value X03_18746 = get(t34760, NM(0), SITE(22370)); Value dir_18747 = get(t34760, NM(96), SITE(22371)); Value n3_18748 = get(t34760, NM(97), SITE(22372)); double L1_18749 = 26.0;
{ double j_18750 = 0.0;
for (; less(Value(j_18750), n3_18748, 0); (j_18750 = (j_18750 + 1.0))) {
{
double wx_18751 = (num(X03_18746) - ((num(dir_18747) * j_18750) * (L1_18749 + 1.0))); double q2_18752 = (1.0 - num(({ const Value t34762[] = {Value(std::fabs((wx_18751 - num(get(i_18680, NM(64), SITE(22373)))))), Value(2500.0), Value(2900.0)}; call(G.ease_28, undefined, t34762, uint32_t(3)); }))); Value xa_18753 = f2154(Value(wx_18751), get(i_18680, NM(88), SITE(22374)), carX_17745, s2_17737, f3_17735, dz_17727); double W8_18754 = (L1_18749 * m3_18681);
if ((((q2_18752 <= 0.0) || less(xa_18753, Value((num(get(box10_17715, NM(0), SITE(22375))) - W8_18754)), 0)) || less(xa_18753, add(right_17749->v, Value(W8_18754)), 1))) {
continue;
}
double yy_18755 = (({ Value t34765 = ({ const Value t34763 = land_17732->v; ({ const Value t34764[] = {Value(wx_18751), get(i_18680, NM(88), SITE(22376))}; invoke(t34763, NM(6), SITE(22377), t34764, uint32_t(2)); }); }); f2155(t34765, get(i_18680, NM(88), SITE(22378)), yh_17747, H0_17744, f3_17735, dz_17727); }) - (2.2 * m3_18681)); double hh_18756 = (3.7 * m3_18681);
(void)({ const double t34766 = q2_18752; set(c2_17714->v, NM(163), Value(t34766), SITE(22379)); t34766; });
(void)({ const Value t34767 = col_18688; set(c2_17714->v, NM(49), t34767, SITE(22380)); t34767; });
(void)({ const Value t34768 = line9_18690; set(c2_17714->v, NM(140), t34768, SITE(22381)); t34768; });
(void)({ const Value t34769 = c2_17714->v; invoke(t34769, NM(141), SITE(22382), nullptr, uint32_t(0)); });
if (truthy(j_18750)) {
(void)({ const Value t34770 = c2_17714->v; ({ const Value t34771[] = {Value((num(xa_18753) - (W8_18754 / 2.0))), Value((yy_18755 - hh_18756)), Value(W8_18754), Value(hh_18756)}; invoke(t34770, NM(235), SITE(22383), t34771, uint32_t(4)); }); });
} else {
{
(void)({ const Value t34772 = c2_17714->v; ({ const Value t34773[] = {Value((num(xa_18753) - ((num(dir_18747) * W8_18754) / 2.0))), Value(yy_18755)}; invoke(t34772, NM(148), SITE(22384), t34773, uint32_t(2)); }); });
(void)({ const Value t34774 = c2_17714->v; ({ const Value t34775[] = {Value((num(xa_18753) - ((num(dir_18747) * W8_18754) / 2.0))), Value((yy_18755 - hh_18756))}; invoke(t34774, NM(147), SITE(22385), t34775, uint32_t(2)); }); });
(void)({ const Value t34776 = c2_17714->v; ({ const Value t34777[] = {add(xa_18753, Value(((num(dir_18747) * W8_18754) * 0.28))), Value((yy_18755 - hh_18756))}; invoke(t34776, NM(147), SITE(22386), t34777, uint32_t(2)); }); });
(void)({ const Value t34778 = c2_17714->v; ({ const Value t34779[] = {add(xa_18753, Value(((num(dir_18747) * W8_18754) / 2.0))), Value((yy_18755 - (hh_18756 * 0.25)))}; invoke(t34778, NM(147), SITE(22387), t34779, uint32_t(2)); }); });
(void)({ const Value t34780 = c2_17714->v; ({ const Value t34781[] = {add(xa_18753, Value(((num(dir_18747) * W8_18754) / 2.0))), Value(yy_18755)}; invoke(t34780, NM(147), SITE(22388), t34781, uint32_t(2)); }); });
(void)({ const Value t34782 = c2_17714->v; invoke(t34782, NM(146), SITE(22389), nullptr, uint32_t(0)); });
}
}
(void)f2019(c2_17714);
double wins2_18757 = Jmax(3.0, Jmin(8.0, double(i32((W8_18754 / 3.4)) | i32(0.0))));
(void)({ Value t34787 = c2_17714->v; ({ const Value t34786 = ({ const Value t34783[] = {({ const Value t34784[] = {get(L2_17771->v, NM(246), SITE(22390)), G.WARM7_1542, ({ const Value t34785[] = {get(L2_17771->v, NM(189), SITE(22391)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t34785, uint32_t(3)); })}; call(G.mixc_1468, undefined, t34784, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L2_17771->v, NM(189), SITE(22392))))))}; call(G.css_1467, undefined, t34783, uint32_t(2)); }); set(t34787, NM(49), t34786, SITE(22393)); t34786; }); });
{ double e_18758 = 0.0;
for (; (e_18758 < wins2_18757); (e_18758 = (e_18758 + 1.0))) {
(void)({ const Value t34789 = c2_17714->v; ({ const Value t34790[] = {Value(({ double t34792 = (num(xa_18753) - (W8_18754 * 0.42)); (t34792 + ({ double t34791 = (((e_18758 * W8_18754) * 0.84) / wins2_18757); (t34791 * (truthy(j_18750) ? 1.0 : 0.7)); })); })), Value((yy_18755 - (hh_18756 * 0.72))), Value((((W8_18754 * 0.84) / wins2_18757) * 0.6)), Value(Jmax(1.0, (hh_18756 * 0.3)))}; invoke(t34789, NM(243), SITE(22394), t34790, uint32_t(4)); }); });
} }
if (!truthy(j_18750)) {
{
(void)({ Value t34795 = c2_17714->v; ({ const Value t34794 = ({ const Value t34793[] = {G.LAMP2_1545, Value((0.4 + (0.5 * num(get(L2_17771->v, NM(189), SITE(22395))))))}; call(G.css_1467, undefined, t34793, uint32_t(2)); }); set(t34795, NM(49), t34794, SITE(22396)); t34794; }); });
(void)({ const Value t34796 = c2_17714->v; ({ const Value t34797[] = {Value((num(add(xa_18753, Value(((num(dir_18747) * W8_18754) / 2.0)))) - 1.0)), Value((yy_18755 - 1.6)), Value(2.0), Value(1.6)}; invoke(t34796, NM(243), SITE(22397), t34797, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t34798 = 1.0; set(c2_17714->v, NM(163), Value(t34798), SITE(22398)); t34798; });
break;
}
}
case 9: {
{
double float2_18759 = ({ double t34801 = (1.0 - num(({ const Value t34799[] = {get(L2_17771->v, NM(189), SITE(22399)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t34799, uint32_t(3)); }))); (t34801 * (1.0 - num(({ const Value t34800[] = {get(here3_17742->v, NM(83), SITE(22400)), Value(0.05), Value(0.14)}; call(G.ease_28, undefined, t34800, uint32_t(3)); })))); });
if ((float2_18759 <= 0.0)) {
break;
}
(void)({ const double t34802 = float2_18759; set(c2_17714->v, NM(163), Value(t34802), SITE(22401)); t34802; });
double Y02_18760 = ({ double t34805 = ({ Value t34803 = y_18683->v; (num(t34803) - ((90.0 + (120.0 * num(f2014(Value(1.0), undefined, i_18680)))) * m3_18681)); }); (t34805 - (std::sin(num(({ double t34804 = (num(time_17729->v) * 0.07); add(Value(t34804), get(i_18680, NM(86), SITE(22402))); }))) * 6.0)); }); Value x12_18761 = ({ Value t34807 = X_18682->v; add(t34807, Value(((140.0 * std::sin(num(({ double t34806 = (num(time_17729->v) * 0.009); add(Value(t34806), get(i_18680, NM(86), SITE(22403))); })))) * m3_18681))); }); double R3_18762 = ((9.5 * m3_18681) * 1.4);
(void)({ const Value t34808 = c2_17714->v; invoke(t34808, NM(141), SITE(22404), nullptr, uint32_t(0)); });
(void)({ const Value t34809 = c2_17714->v; ({ const Value t34810[] = {x12_18761, Value(Y02_18760), Value(R3_18762), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t34809, NM(158), SITE(22405), t34810, uint32_t(5)); }); });
(void)({ const Value t34811 = c2_17714->v; ({ const Value t34812[] = {add(x12_18761, Value((R3_18762 * 0.5))), Value((Y02_18760 + (R3_18762 * 1.1))), add(x12_18761, Value((R3_18762 * 0.16))), Value((Y02_18760 + (R3_18762 * 1.45)))}; invoke(t34811, NM(329), SITE(22406), t34812, uint32_t(4)); }); });
(void)({ const Value t34813 = c2_17714->v; ({ const Value t34814[] = {Value((num(x12_18761) - (R3_18762 * 0.16))), Value((Y02_18760 + (R3_18762 * 1.45)))}; invoke(t34813, NM(147), SITE(22407), t34814, uint32_t(2)); }); });
(void)({ const Value t34815 = c2_17714->v; ({ const Value t34816[] = {Value((num(x12_18761) - (R3_18762 * 0.5))), Value((Y02_18760 + (R3_18762 * 1.1))), Value((num(x12_18761) - (R3_18762 * 0.93))), Value((Y02_18760 + (R3_18762 * 0.36)))}; invoke(t34815, NM(329), SITE(22408), t34816, uint32_t(4)); }); });
(void)f2019(c2_17714);
(void)({ const Value t34817 = c2_17714->v; invoke(t34817, NM(141), SITE(22409), nullptr, uint32_t(0)); });
(void)({ const Value t34818 = c2_17714->v; ({ const Value t34819[] = {x12_18761, Value(Y02_18760), Value((R3_18762 * 0.42)), Value(R3_18762), Value(0.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t34818, NM(142), SITE(22410), t34819, uint32_t(7)); }); });
(void)({ Value t34821 = c2_17714->v; ({ const Value t34820 = f2015(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34821, NM(49), t34820, SITE(22411)); t34820; }); });
(void)({ const Value t34822 = c2_17714->v; invoke(t34822, NM(143), SITE(22412), nullptr, uint32_t(0)); });
(void)({ const Value t34823 = c2_17714->v; ({ const Value t34824[] = {x12_18761, Value((Y02_18760 - R3_18762))}; invoke(t34823, NM(148), SITE(22413), t34824, uint32_t(2)); }); });
(void)({ const Value t34825 = c2_17714->v; ({ const Value t34826[] = {x12_18761, Value((Y02_18760 + (R3_18762 * 1.4)))}; invoke(t34825, NM(147), SITE(22414), t34826, uint32_t(2)); }); });
(void)({ const Value t34827 = c2_17714->v; ({ const Value t34828[] = {Value((num(x12_18761) - 1.4)), Value((Y02_18760 + (R3_18762 * 1.75))), Value(2.8), Value(2.0)}; invoke(t34827, NM(235), SITE(22415), t34828, uint32_t(4)); }); });
(void)({ const Value t34829 = c2_17714->v; invoke(t34829, NM(145), SITE(22416), nullptr, uint32_t(0)); });
(void)({ const double t34830 = 1.0; set(c2_17714->v, NM(163), Value(t34830), SITE(22417)); t34830; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_18680, NM(149), SITE(22418)), TX(1766))) {
{
(void)({ const Value t34831 = c2_17714->v; invoke(t34831, NM(141), SITE(22419), nullptr, uint32_t(0)); });
(void)f2018(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2018(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2018(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
for (Walk t34832(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t34832.next();) { const Value t34833 = listOf(t34832.now()); Value a2_18766 = element(t34833, 0.0); Value T5_18767 = element(t34833, 1.0);
{
(void)({ const Value t34834 = col_18688; set(c2_17714->v, NM(49), t34834, SITE(22420)); t34834; });
(void)({ const Value t34835 = c2_17714->v; invoke(t34835, NM(141), SITE(22421), nullptr, uint32_t(0)); });
(void)({ const Value t34836 = c2_17714->v; ({ const Value t34837[] = {({ Value t34838 = X_18682->v; add(t34838, Value(((num(a2_18766) - 2.8) * m3_18681))); }), y_18683->v}; invoke(t34836, NM(148), SITE(22422), t34837, uint32_t(2)); }); });
(void)({ const Value t34839 = c2_17714->v; ({ const Value t34840[] = {({ Value t34841 = X_18682->v; add(t34841, Value(((num(a2_18766) - 1.7) * m3_18681))); }), Value(({ Value t34842 = y_18683->v; (num(t34842) - (num(T5_18767) * m3_18681)); }))}; invoke(t34839, NM(147), SITE(22423), t34840, uint32_t(2)); }); });
(void)({ const Value t34843 = c2_17714->v; ({ const Value t34844[] = {({ Value t34845 = X_18682->v; add(t34845, Value((num(add(a2_18766, Value(1.7))) * m3_18681))); }), Value(({ Value t34846 = y_18683->v; (num(t34846) - (num(T5_18767) * m3_18681)); }))}; invoke(t34843, NM(147), SITE(22424), t34844, uint32_t(2)); }); });
(void)({ const Value t34847 = c2_17714->v; ({ const Value t34848[] = {({ Value t34849 = X_18682->v; add(t34849, Value((num(add(a2_18766, Value(2.8))) * m3_18681))); }), y_18683->v}; invoke(t34847, NM(147), SITE(22425), t34848, uint32_t(2)); }); });
(void)f2019(c2_17714);
{ double e_18768 = 0.0;
for (; (e_18768 < 14.0); (e_18768 = (e_18768 + 1.0))) {
{
Value u_18769 = f47(time_17729->v, 0.05, e_18768, Value(14.0), undefined);
(void)({ Value t34858 = c2_17714->v; Value t34859 = ({ Value t34853 = ({ Value t34851 = X_18682->v; add(t34851, Value((num(a2_18766) * m3_18681))); }); add(t34853, Value(({ double t34852 = (num(u_18769) * 46.0); (t34852 * Jsign((num(get(here3_17742->v, NM(293), SITE(22426))) - 0.0))); }))); }); double t34860 = (({ double t34855 = ({ Value t34854 = y_18683->v; (num(t34854) - (num(T5_18767) * m3_18681)); }); (t34855 - (num(u_18769) * 13.0)); }) - 1.0); double t34861 = (1.6 + (num(u_18769) * 7.0)); Value t34862 = ({ const Value t34856[] = {get(L2_17771->v, NM(246), SITE(22427)), G.WHITE8_1543, Value(0.3)}; call(G.mixc_1468, undefined, t34856, uint32_t(3)); }); double t34863 = ({ double t34857 = (0.55 * (1.0 - num(u_18769))); (t34857 * Jmin(1.0, ((num(u_18769) * 9.0) + 0.4))); }); f55(t34858, t34859, Value(t34860), t34861, t34862, Value(t34863), Value(e_18768)); });
}
} }
(void)f2020(a2_18766, T5_18767, undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
}
}
{ double e_18770 = 0.0;
for (; (e_18770 < 12.0); (e_18770 = (e_18770 + 1.0)), (void)({ Value t34865 = c2_17714->v; ({ const Value t34864 = f2017(Value((0.8 * (truthy(Jmod(e_18770, 3.0)) ? 1.0 : 0.8))), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t34865, NM(49), t34864, SITE(22428)); t34864; }); })) {
(void)({ const Value t34867 = c2_17714->v; ({ const Value t34868[] = {({ Value t34869 = X_18682->v; add(t34869, Value((((-55.0) + (e_18770 * 9.0)) * m3_18681))); }), Value(({ Value t34870 = y_18683->v; (num(t34870) - ((6.0 + (8.0 * num(f2014(Value(3.0), Value(e_18770), i_18680)))) * m3_18681)); })), Value(1.4), Value(1.2)}; invoke(t34867, NM(243), SITE(22429), t34868, uint32_t(4)); }); });
} }
break;
}
}
double n3_18763 = 22.0; Value q2_18764 = f2175(Value(0.17), Value(m3_18681), undefined, st4_17717, f3_17735); Value win4_18765 = Value(array());
(void)({ const Value t34871 = c2_17714->v; invoke(t34871, NM(141), SITE(22430), nullptr, uint32_t(0)); });
{ double j_18771 = 0.0;
for (; (j_18771 < n3_18763); (j_18771 = (j_18771 + 1.0))) {
{
double a2_18772 = ({ double t34873 = ((j_18771 - (n3_18763 / 2.0)) * 46.0); (t34873 + (num(f2014(Value(1.0), Value(j_18771), i_18680)) * 24.0)); }); double mid6_18773 = (1.0 - (std::fabs((j_18771 - (n3_18763 / 2.0))) / (n3_18763 / 2.0))); double hh_18774 = (({ double t34874 = (14.0 + (26.0 * num(f2014(Value(2.0), Value(j_18771), i_18680)))); (t34874 + (((90.0 * mid6_18773) * mid6_18773) * num(f2014(Value(3.0), Value(j_18771), i_18680)))); }) * num(q2_18764)); double W8_18775 = ((22.0 + (26.0 * num(f2014(Value(4.0), Value(j_18771), i_18680)))) * num(q2_18764));
(void)f2018(Value(a2_18772), Value(0.0), Value(W8_18775), Value(hh_18774), c2_17714, X_18682, m3_18681, y_18683);
{ double e_18776 = 0.0;
for (; (e_18776 < 9.0); (e_18776 = (e_18776 + 1.0))) {
if (less(({ double t34876 = (20.0 + e_18776); f2014(Value(t34876), Value(j_18771), i_18680); }), Value(0.55), 0)) {
(void)({ const Value t34877 = win4_18765; ({ const Value t34878[] = {listed({Value(((a2_18772 + ((W8_18775 * num(({ double t34879 = (30.0 + e_18776); f2014(Value(t34879), Value(j_18771), i_18680); }))) * 0.85)) + 2.0)), Value((hh_18774 * (0.12 + (0.8 * num(({ double t34880 = (40.0 + e_18776); f2014(Value(t34880), Value(j_18771), i_18680); }))))))})}; invoke(t34877, NM(5), SITE(22431), t34878, uint32_t(1)); }); });
}
} }
if ((hh_18774 > (85.0 * num(q2_18764)))) {
(void)f2020(Value((a2_18772 + (W8_18775 / 2.0))), Value((hh_18774 + 2.0)), Value(0.9), L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
}
(void)({ const Value t34881 = col_18688; set(c2_17714->v, NM(49), t34881, SITE(22432)); t34881; });
}
} }
(void)f2019(c2_17714);
{ double e_18777 = 0.0;
for (; (e_18777 < 5.0); (e_18777 = (e_18777 + 1.0))) {
{
(void)({ Value t34887 = c2_17714->v; ({ const Value t34886 = ({ const Value t34883[] = {G.WARM7_1542, Value(((({ Value t34885 = ({ const Value t34884[] = {get(L2_17771->v, NM(328), SITE(22433)), Value(((e_18777 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1503, undefined, t34884, uint32_t(5)); }); (num(t34885) * (less(hour_17787->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_18685))) * 0.8))}; call(G.css_1467, undefined, t34883, uint32_t(2)); }); set(t34887, NM(49), t34886, SITE(22434)); t34886; }); });
{ double j_18778 = e_18777;
for (; ({ double t34889 = j_18778; less(Value(t34889), lengthOf(win4_18765, SITE(22435)), 0); }); (void)(j_18778 = (j_18778 + 5.0))) {
(void)({ const Value t34890 = c2_17714->v; ({ const Value t34891[] = {({ Value t34892 = X_18682->v; add(t34892, Value((num(element(element(win4_18765, j_18778), 0.0)) * m3_18681))); }), Value(({ Value t34893 = y_18683->v; (num(t34893) - (num(element(element(win4_18765, j_18778), 1.0)) * m3_18681)); })), Value(1.1), Value(1.1)}; invoke(t34890, NM(243), SITE(22436), t34891, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_18779 = ({ Value t34894 = y_18683->v; Jmin(num(t34894), f2155(Value(6.0), get(i_18680, NM(88), SITE(22437)), yh_17747, H0_17744, f3_17735, dz_17727)); }); double T5_18780 = 34.0; Value tw_18781 = X_18682->v; double ty_18782 = gy_18779;
(void)(y_18683->v = Value(gy_18779));
(void)({ const Value t34895 = soil_18689; set(c2_17714->v, NM(49), t34895, SITE(22438)); t34895; });
(void)({ const Value t34896 = c2_17714->v; invoke(t34896, NM(141), SITE(22439), nullptr, uint32_t(0)); });
(void)({ const Value t34897 = c2_17714->v; ({ const Value t34898[] = {Value((num(X_18682->v) - (95.0 * m3_18681))), add(y_18683->v, Value((7.0 * m3_18681)))}; invoke(t34897, NM(148), SITE(22440), t34898, uint32_t(2)); }); });
(void)({ const Value t34899 = c2_17714->v; ({ const Value t34900[] = {Value((num(X_18682->v) - (40.0 * m3_18681))), Value((num(y_18683->v) - (1.0 * m3_18681))), X_18682->v, y_18683->v}; invoke(t34899, NM(329), SITE(22441), t34900, uint32_t(4)); }); });
(void)({ const Value t34901 = c2_17714->v; ({ const Value t34902[] = {add(X_18682->v, Value((60.0 * m3_18681))), y_18683->v, add(X_18682->v, Value((120.0 * m3_18681))), add(y_18683->v, Value((7.0 * m3_18681)))}; invoke(t34901, NM(329), SITE(22442), t34902, uint32_t(4)); }); });
(void)f2019(c2_17714);
(void)({ const Value t34903 = col_18688; set(c2_17714->v, NM(49), t34903, SITE(22443)); t34903; });
(void)({ const Value t34904 = c2_17714->v; invoke(t34904, NM(141), SITE(22444), nullptr, uint32_t(0)); });
(void)({ const Value t34905 = c2_17714->v; ({ const Value t34906[] = {Value((num(X_18682->v) - (3.6 * m3_18681))), y_18683->v}; invoke(t34905, NM(148), SITE(22445), t34906, uint32_t(2)); }); });
(void)({ const Value t34907 = c2_17714->v; ({ const Value t34908[] = {Value((num(X_18682->v) - (2.2 * m3_18681))), Value((num(y_18683->v) - (T5_18780 * m3_18681)))}; invoke(t34907, NM(147), SITE(22446), t34908, uint32_t(2)); }); });
(void)({ const Value t34909 = c2_17714->v; ({ const Value t34910[] = {add(X_18682->v, Value((2.2 * m3_18681))), Value((num(y_18683->v) - (T5_18780 * m3_18681)))}; invoke(t34909, NM(147), SITE(22447), t34910, uint32_t(2)); }); });
(void)({ const Value t34911 = c2_17714->v; ({ const Value t34912[] = {add(X_18682->v, Value((3.6 * m3_18681))), y_18683->v}; invoke(t34911, NM(147), SITE(22448), t34912, uint32_t(2)); }); });
(void)f2019(c2_17714);
(void)({ Value t34914 = c2_17714->v; ({ const Value t34913 = f2015(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34914, NM(49), t34913, SITE(22449)); t34913; }); });
(void)({ const Value t34915 = c2_17714->v; invoke(t34915, NM(141), SITE(22450), nullptr, uint32_t(0)); });
for (Walk t34916(listed({Value(0.24), Value(0.62)})); t34916.next();) { Value u_18783 = t34916.now();
{
double a2_18784 = (3.6 - (1.4 * num(u_18783))); double b_18785 = (3.6 - (1.4 * num(add(u_18783, Value(0.19)))));
(void)({ const Value t34917 = c2_17714->v; ({ const Value t34918[] = {Value((num(X_18682->v) - (a2_18784 * m3_18681))), Value(({ Value t34919 = y_18683->v; (num(t34919) - ((T5_18780 * num(u_18783)) * m3_18681)); }))}; invoke(t34917, NM(148), SITE(22451), t34918, uint32_t(2)); }); });
(void)({ const Value t34920 = c2_17714->v; ({ const Value t34921[] = {Value((num(X_18682->v) - (b_18785 * m3_18681))), Value(({ Value t34922 = y_18683->v; (num(t34922) - ((T5_18780 * num(add(u_18783, Value(0.19)))) * m3_18681)); }))}; invoke(t34920, NM(147), SITE(22452), t34921, uint32_t(2)); }); });
(void)({ const Value t34923 = c2_17714->v; ({ const Value t34924[] = {add(X_18682->v, Value((b_18785 * m3_18681))), Value(({ Value t34925 = y_18683->v; (num(t34925) - ((T5_18780 * num(add(u_18783, Value(0.19)))) * m3_18681)); }))}; invoke(t34923, NM(147), SITE(22453), t34924, uint32_t(2)); }); });
(void)({ const Value t34926 = c2_17714->v; ({ const Value t34927[] = {add(X_18682->v, Value((a2_18784 * m3_18681))), Value(({ Value t34928 = y_18683->v; (num(t34928) - ((T5_18780 * num(u_18783)) * m3_18681)); }))}; invoke(t34926, NM(147), SITE(22454), t34927, uint32_t(2)); }); });
}
}
(void)({ const Value t34929 = c2_17714->v; invoke(t34929, NM(143), SITE(22455), nullptr, uint32_t(0)); });
(void)({ const Value t34930 = c2_17714->v; invoke(t34930, NM(141), SITE(22456), nullptr, uint32_t(0)); });
(void)f2018(Value((-1.8)), Value(T5_18780), Value(3.6), Value(3.6), c2_17714, X_18682, m3_18681, y_18683);
(void)f2018(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
if (less(get(L2_17771->v, NM(189), SITE(22457)), Value(0.02), 1)) {
{
Value a2_18786 = ({ double t34931 = ((num(time_17729->v) * G.TAU32_1532) / 10.0); add(Value(t34931), get(i_18680, NM(86), SITE(22458))); }); double A4_18787 = ({ Value t34933 = ({ const Value t34932[] = {get(L2_17771->v, NM(328), SITE(22459)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1503, undefined, t34932, uint32_t(5)); }); (num(t34933) * (1.0 - (0.3 * num(get(here3_17742->v, NM(171), SITE(22460)))))); });
for (Walk t34934(listed({Value(0.0), Value(M_PI)})); t34934.next();) { Value q2_18789 = t34934.now();
{
double reach6_18790 = std::cos(num(add(a2_18786, q2_18789))); double len2_18791 = (((190.0 * std::fabs(reach6_18790)) * num(k_17734->v)) / 6.0); double to_18792 = std::sin(num(add(a2_18786, q2_18789)));
Value gg_18793 = ({ const Value t34935 = c2_17714->v; ({ const Value t34936[] = {tw_18781, Value(0.0), add(tw_18781, Value((Jsign(reach6_18790) * Jmax(8.0, len2_18791)))), Value(0.0)}; invoke(t34935, NM(233), SITE(22461), t34936, uint32_t(4)); }); });
(void)({ const Value t34937 = gg_18793; ({ const Value t34938[] = {Value(0.0), ({ const Value t34939[] = {G.LAMP2_1545, Value(((A4_18787 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_17742->v, NM(169), SITE(22462))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_18792)))))}; call(G.css_1467, undefined, t34939, uint32_t(2)); })}; invoke(t34937, NM(234), SITE(22463), t34938, uint32_t(2)); }); });
(void)({ const Value t34940 = gg_18793; ({ const Value t34941[] = {Value(1.0), ({ const Value t34942[] = {G.LAMP2_1545, Value(0.0)}; call(G.css_1467, undefined, t34942, uint32_t(2)); })}; invoke(t34940, NM(234), SITE(22464), t34941, uint32_t(2)); }); });
(void)({ const Value t34943 = gg_18793; set(c2_17714->v, NM(49), t34943, SITE(22465)); t34943; });
(void)({ const Value t34944 = c2_17714->v; invoke(t34944, NM(141), SITE(22466), nullptr, uint32_t(0)); });
(void)({ const Value t34945 = c2_17714->v; ({ const Value t34946[] = {tw_18781, Value((ty_18782 - ((T5_18780 + 1.8) * m3_18681)))}; invoke(t34945, NM(148), SITE(22467), t34946, uint32_t(2)); }); });
(void)({ const Value t34947 = c2_17714->v; ({ const Value t34948[] = {add(tw_18781, Value((Jsign(reach6_18790) * len2_18791))), Value((((ty_18782 - ((T5_18780 + 1.8) * m3_18681)) - 5.0) - (to_18792 * 3.0)))}; invoke(t34947, NM(147), SITE(22468), t34948, uint32_t(2)); }); });
(void)({ const Value t34949 = c2_17714->v; ({ const Value t34950[] = {add(tw_18781, Value((Jsign(reach6_18790) * len2_18791))), Value((((ty_18782 - ((T5_18780 + 1.8) * m3_18681)) + 5.0) - (to_18792 * 3.0)))}; invoke(t34949, NM(147), SITE(22469), t34950, uint32_t(2)); }); });
(void)({ const Value t34951 = c2_17714->v; invoke(t34951, NM(143), SITE(22470), nullptr, uint32_t(0)); });
}
}
double flash4_18788 = (Jpow(Jmax(0.0, std::sin(num(a2_18786))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_18786)))), 24.0));
(void)({ Value t34954 = c2_17714->v; ({ const Value t34953 = ({ const Value t34952[] = {G.LAMP2_1545, Value((A4_18787 * (0.45 + (0.55 * flash4_18788))))}; call(G.css_1467, undefined, t34952, uint32_t(2)); }); set(t34954, NM(49), t34953, SITE(22471)); t34953; }); });
(void)({ const Value t34955 = c2_17714->v; invoke(t34955, NM(141), SITE(22472), nullptr, uint32_t(0)); });
(void)({ const Value t34956 = c2_17714->v; ({ const Value t34957[] = {tw_18781, Value((ty_18782 - ((T5_18780 + 1.8) * m3_18681))), Value((1.4 + (2.4 * flash4_18788))), Value(0.0), Value(G.TAU32_1532)}; invoke(t34956, NM(158), SITE(22473), t34957, uint32_t(5)); }); });
(void)({ const Value t34958 = c2_17714->v; invoke(t34958, NM(143), SITE(22474), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_18794 = ((less(f2014(Value(1.0), undefined, i_18680), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_18795 = ({ Value t34960 = ({ Value t34959 = get(i_18680, NM(64), SITE(22475)); add(t34959, Value(((Jmod(num(time_17729->v), 3600.0) * u_18794) * 0.5))); }); f2154(t34960, get(i_18680, NM(88), SITE(22476)), carX_17745, s2_17737, f3_17735, dz_17727); }); double W8_18796 = Jmax((210.0 * m3_18681), 13.0); double y02_18797 = f2155(Value(0.0), get(i_18680, NM(88), SITE(22477)), yh_17747, H0_17744, f3_17735, dz_17727); double d_18798 = Jsign(u_18794); double q2_18799 = (W8_18796 / 210.0);
if (less(Value(y02_18797), bot_17748->v, 1)) {
break;
}
(void)(X_18682->v = x12_18795);
(void)({ const Value t34961 = c2_17714->v; invoke(t34961, NM(141), SITE(22478), nullptr, uint32_t(0)); });
(void)({ const Value t34962 = c2_17714->v; ({ const Value t34963[] = {Value((num(X_18682->v) - ((d_18798 * W8_18796) / 2.0))), Value(y02_18797)}; invoke(t34962, NM(148), SITE(22479), t34963, uint32_t(2)); }); });
(void)({ const Value t34964 = c2_17714->v; ({ const Value t34965[] = {Value((num(X_18682->v) - ((d_18798 * W8_18796) * 0.53))), Value((y02_18797 - (14.0 * q2_18799)))}; invoke(t34964, NM(147), SITE(22480), t34965, uint32_t(2)); }); });
(void)({ const Value t34966 = c2_17714->v; ({ const Value t34967[] = {add(X_18682->v, Value(((d_18798 * W8_18796) * 0.56))), Value((y02_18797 - (16.0 * q2_18799)))}; invoke(t34966, NM(147), SITE(22481), t34967, uint32_t(2)); }); });
(void)({ const Value t34968 = c2_17714->v; ({ const Value t34969[] = {add(X_18682->v, Value(((d_18798 * W8_18796) / 2.0))), Value(y02_18797)}; invoke(t34968, NM(147), SITE(22482), t34969, uint32_t(2)); }); });
(void)({ const Value t34970 = c2_17714->v; invoke(t34970, NM(146), SITE(22483), nullptr, uint32_t(0)); });
(void)f2019(c2_17714);
(void)({ Value t34972 = c2_17714->v; ({ const Value t34971 = f2015(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34972, NM(49), t34971, SITE(22484)); t34971; }); });
(void)({ const Value t34973 = c2_17714->v; invoke(t34973, NM(141), SITE(22485), nullptr, uint32_t(0)); });
(void)({ const Value t34974 = c2_17714->v; ({ const Value t34975[] = {Value(({ double t34976 = (num(X_18682->v) - ((d_18798 * W8_18796) * 0.47)); Jmin(t34976, (num(X_18682->v) - ((d_18798 * W8_18796) * 0.36))); })), Value((y02_18797 - (38.0 * q2_18799))), Value((W8_18796 * 0.11)), Value((24.0 * q2_18799))}; invoke(t34974, NM(235), SITE(22486), t34975, uint32_t(4)); }); });
if (less(f2014(Value(2.0), undefined, i_18680), Value(0.6), 0)) {
{ double e_18800 = 0.0;
for (; (e_18800 < 6.0); (e_18800 = (e_18800 + 1.0))) {
(void)({ const Value t34978 = c2_17714->v; ({ const Value t34979[] = {Value((num(({ Value t34980 = X_18682->v; add(t34980, Value(((d_18798 * W8_18796) * ((-0.3) + (e_18800 * 0.125))))); })) - (W8_18796 * 0.05))), Value((y02_18797 - ((22.0 + (9.0 * num(f2014(Value(3.0), Value(e_18800), i_18680)))) * q2_18799))), Value((W8_18796 * 0.1)), Value(((8.0 + (9.0 * num(f2014(Value(3.0), Value(e_18800), i_18680)))) * q2_18799))}; invoke(t34978, NM(235), SITE(22487), t34979, uint32_t(4)); }); });
} }
}
(void)f2019(c2_17714);
(void)({ Value t34982 = c2_17714->v; ({ const Value t34981 = f2017(Value(0.9), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t34982, NM(49), t34981, SITE(22488)); t34981; }); });
(void)({ const Value t34983 = c2_17714->v; ({ const Value t34984[] = {Value((num(X_18682->v) - ((d_18798 * W8_18796) * 0.43))), Value((y02_18797 - (33.0 * q2_18799))), Value(1.4), Value(1.2)}; invoke(t34983, NM(243), SITE(22489), t34984, uint32_t(4)); }); });
(void)({ Value t34987 = c2_17714->v; ({ const Value t34986 = ({ const Value t34985[] = {G.WHITE8_1543, Value((num(get(L2_17771->v, NM(300), SITE(22490))) * 0.8))}; call(G.css_1467, undefined, t34985, uint32_t(2)); }); set(t34987, NM(49), t34986, SITE(22491)); t34986; }); });
(void)({ const Value t34988 = c2_17714->v; ({ const Value t34989[] = {add(X_18682->v, Value(((d_18798 * W8_18796) * 0.46))), Value((y02_18797 - (30.0 * q2_18799))), Value(1.2), Value(1.2)}; invoke(t34988, NM(243), SITE(22492), t34989, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_18683->v = Value(f2155(Value(3.0), get(i_18680, NM(88), SITE(22493)), yh_17747, H0_17744, f3_17735, dz_17727)));
(void)({ const double t34990 = Jmax(1.0, (1.5 * m3_18681)); set(c2_17714->v, NM(144), Value(t34990), SITE(22494)); t34990; });
(void)({ Value t34992 = c2_17714->v; ({ const Value t34991 = f2015(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34992, NM(140), t34991, SITE(22495)); t34991; }); });
(void)({ const Value t34993 = c2_17714->v; invoke(t34993, NM(141), SITE(22496), nullptr, uint32_t(0)); });
(void)f2018(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
for (Walk t34994(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t34994.next();) { Value a2_18801 = t34994.now();
{
double up6_18802 = (less(f2014(Value(1.0), add(a2_18801, Value(200.0)), i_18680), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t34995 = c2_17714->v; invoke(t34995, NM(141), SITE(22497), nullptr, uint32_t(0)); });
(void)({ const Value t34996 = c2_17714->v; ({ const Value t34997[] = {({ Value t34998 = X_18682->v; add(t34998, Value(((num(a2_18801) - 9.0) * m3_18681))); }), y_18683->v}; invoke(t34996, NM(148), SITE(22498), t34997, uint32_t(2)); }); });
(void)({ const Value t34999 = c2_17714->v; ({ const Value t35000[] = {({ Value t35001 = X_18682->v; add(t35001, Value(((num(a2_18801) - 7.0) * m3_18681))); }), Value((num(y_18683->v) - (42.0 * m3_18681)))}; invoke(t34999, NM(147), SITE(22499), t35000, uint32_t(2)); }); });
(void)({ const Value t35002 = c2_17714->v; ({ const Value t35003[] = {({ Value t35004 = X_18682->v; add(t35004, Value((num(add(a2_18801, Value(9.0))) * m3_18681))); }), Value((num(y_18683->v) - (42.0 * m3_18681)))}; invoke(t35002, NM(147), SITE(22500), t35003, uint32_t(2)); }); });
(void)({ const Value t35005 = c2_17714->v; ({ const Value t35006[] = {({ Value t35007 = X_18682->v; add(t35007, Value((num(add(a2_18801, Value(11.0))) * m3_18681))); }), y_18683->v}; invoke(t35005, NM(147), SITE(22501), t35006, uint32_t(2)); }); });
(void)({ const Value t35008 = c2_17714->v; ({ const Value t35009[] = {({ Value t35010 = X_18682->v; add(t35010, Value(((num(a2_18801) - 30.0) * m3_18681))); }), Value((num(y_18683->v) - (42.0 * m3_18681)))}; invoke(t35008, NM(148), SITE(22502), t35009, uint32_t(2)); }); });
(void)({ const Value t35011 = c2_17714->v; ({ const Value t35012[] = {({ Value t35013 = X_18682->v; add(t35013, Value((num(add(a2_18801, Value(9.0))) * m3_18681))); }), Value((num(y_18683->v) - (42.0 * m3_18681)))}; invoke(t35011, NM(147), SITE(22503), t35012, uint32_t(2)); }); });
(void)({ const Value t35014 = c2_17714->v; ({ const Value t35015[] = {({ Value t35016 = X_18682->v; add(t35016, Value((num(add(a2_18801, Value((truthy(up6_18802) ? 26.0 : 58.0)))) * m3_18681))); }), Value((num(y_18683->v) - ((truthy(up6_18802) ? 88.0 : 42.0) * m3_18681)))}; invoke(t35014, NM(147), SITE(22504), t35015, uint32_t(2)); }); });
(void)({ const Value t35017 = c2_17714->v; ({ const Value t35018[] = {({ Value t35019 = X_18682->v; add(t35019, Value((num(add(a2_18801, Value(1.0))) * m3_18681))); }), Value((num(y_18683->v) - (42.0 * m3_18681)))}; invoke(t35017, NM(148), SITE(22505), t35018, uint32_t(2)); }); });
(void)({ const Value t35020 = c2_17714->v; ({ const Value t35021[] = {({ Value t35022 = X_18682->v; add(t35022, Value((num(add(a2_18801, Value(3.0))) * m3_18681))); }), Value((num(y_18683->v) - (62.0 * m3_18681)))}; invoke(t35020, NM(147), SITE(22506), t35021, uint32_t(2)); }); });
(void)({ const Value t35023 = c2_17714->v; ({ const Value t35024[] = {({ Value t35025 = X_18682->v; add(t35025, Value((num(add(a2_18801, Value((truthy(up6_18802) ? 20.0 : 40.0)))) * m3_18681))); }), Value((num(y_18683->v) - ((truthy(up6_18802) ? 72.0 : 42.0) * m3_18681)))}; invoke(t35023, NM(147), SITE(22507), t35024, uint32_t(2)); }); });
(void)({ const Value t35026 = c2_17714->v; invoke(t35026, NM(145), SITE(22508), nullptr, uint32_t(0)); });
(void)f2020(add(a2_18801, Value(3.0)), Value(63.0), Value(0.8), L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
}
}
(void)({ Value t35028 = c2_17714->v; ({ const Value t35027 = f2017(Value(0.85), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t35028, NM(49), t35027, SITE(22509)); t35027; }); });
{ double e_18803 = 0.0;
for (; (e_18803 < 16.0); (e_18803 = (e_18803 + 1.0))) {
(void)({ const Value t35030 = c2_17714->v; ({ const Value t35031[] = {({ Value t35032 = X_18682->v; add(t35032, Value((((-150.0) + (e_18803 * 20.0)) * m3_18681))); }), Value(({ Value t35033 = y_18683->v; (num(t35033) - ((4.0 + (9.0 * num(f2014(Value(5.0), Value(e_18803), i_18680)))) * m3_18681)); })), Value(1.3), Value(1.2)}; invoke(t35030, NM(243), SITE(22510), t35031, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_18804 = listed({Value((num(X_18682->v) - (130.0 * m3_18681))), Value((num(y_18683->v) - (20.0 * m3_18681)))}); double gy_18805 = ({ Value t35036 = ({ const Value t35034 = land_17732->v; ({ const Value t35035[] = {add(get(i_18680, NM(64), SITE(22511)), Value(190.0)), get(i_18680, NM(88), SITE(22512))}; invoke(t35034, NM(6), SITE(22513), t35035, uint32_t(2)); }); }); f2155(t35036, get(i_18680, NM(88), SITE(22514)), yh_17747, H0_17744, f3_17735, dz_17727); }); Value M1_18806 = listed({add(X_18682->v, Value((190.0 * m3_18681))), Value(Jmin((gy_18805 - (46.0 * m3_18681)), (num(y_18683->v) - (60.0 * m3_18681))))}); Value M22_18807 = listed({add(X_18682->v, Value((520.0 * m3_18681))), Value((num(element(M1_18806, 1.0)) - (250.0 * m3_18681)))}); Value ga0_18809 = get(c2_17714->v, NM(163), SITE(22515));
(void)({ const Value t35037 = c2_17714->v; invoke(t35037, NM(141), SITE(22516), nullptr, uint32_t(0)); });
for (Walk t35038(listed({Value((-3.4)), Value(3.4)})); t35038.next();) { Value e_18816 = t35038.now();
{
(void)({ const Value t35039 = c2_17714->v; ({ const Value t35040[] = {({ Value t35041 = element(M1_18806, 0.0); add(t35041, Value((num(e_18816) * m3_18681))); }), Value((gy_18805 + (2.0 * m3_18681)))}; invoke(t35039, NM(148), SITE(22517), t35040, uint32_t(2)); }); });
(void)({ const Value t35042 = c2_17714->v; ({ const Value t35043[] = {add(element(M1_18806, 0.0), Value(((Jsign(num(e_18816)) * 0.9) * m3_18681))), Value((num(element(M1_18806, 1.0)) - (2.0 * m3_18681)))}; invoke(t35042, NM(147), SITE(22518), t35043, uint32_t(2)); }); });
}
}
{ double e_18817 = 0.0;
for (; (e_18817 < 5.0); (e_18817 = (e_18817 + 1.0))) {
{
double k0_18820 = (e_18817 / 5.0); double k1_18821 = ((e_18817 + 1.0) / 5.0);
(void)({ const Value t35045 = c2_17714->v; ({ const Value t35046[] = {Value(({ Value t35047 = element(M1_18806, 0.0); (num(t35047) - f2024(k0_18820, m3_18681)); })), Value(f2025(k0_18820, gy_18805, M1_18806))}; invoke(t35045, NM(148), SITE(22519), t35046, uint32_t(2)); }); });
(void)({ const Value t35048 = c2_17714->v; ({ const Value t35049[] = {({ Value t35050 = element(M1_18806, 0.0); add(t35050, Value(f2024(k1_18821, m3_18681))); }), Value(f2025(k1_18821, gy_18805, M1_18806))}; invoke(t35048, NM(147), SITE(22520), t35049, uint32_t(2)); }); });
(void)({ const Value t35051 = c2_17714->v; ({ const Value t35052[] = {({ Value t35053 = element(M1_18806, 0.0); add(t35053, Value(f2024(k0_18820, m3_18681))); }), Value(f2025(k0_18820, gy_18805, M1_18806))}; invoke(t35051, NM(148), SITE(22521), t35052, uint32_t(2)); }); });
(void)({ const Value t35054 = c2_17714->v; ({ const Value t35055[] = {Value(({ Value t35056 = element(M1_18806, 0.0); (num(t35056) - f2024(k1_18821, m3_18681)); })), Value(f2025(k1_18821, gy_18805, M1_18806))}; invoke(t35054, NM(147), SITE(22522), t35055, uint32_t(2)); }); });
}
} }
(void)({ const Value t35057 = c2_17714->v; ({ const Value t35058[] = {Value((num(element(M1_18806, 0.0)) - (4.0 * m3_18681))), element(M1_18806, 1.0)}; invoke(t35057, NM(148), SITE(22523), t35058, uint32_t(2)); }); });
(void)({ const Value t35059 = c2_17714->v; ({ const Value t35060[] = {add(element(M1_18806, 0.0), Value((4.0 * m3_18681))), element(M1_18806, 1.0)}; invoke(t35059, NM(147), SITE(22524), t35060, uint32_t(2)); }); });
(void)({ const Value t35061 = c2_17714->v; invoke(t35061, NM(145), SITE(22525), nullptr, uint32_t(0)); });
(void)({ const Value t35062 = c2_17714->v; invoke(t35062, NM(141), SITE(22526), nullptr, uint32_t(0)); });
{ double e_18824 = 0.0;
for (; (e_18824 <= 10.0); (e_18824 = (e_18824 + 1.0))) {
(void)({ const Value t35064 = c2_17714->v; ({ Arr* t35065 = array(1); spread(t35065, f2023(M0_18804, M1_18806, 12.0, (e_18824 / 10.0), m3_18681)); const Value t35065r = invoke(t35064, NM(147), SITE(22527), t35065->a, uint32_t(t35065->n)); keep(t35065); t35065r; }); });
} }
(void)({ const Value t35066 = c2_17714->v; invoke(t35066, NM(145), SITE(22528), nullptr, uint32_t(0)); });
{ double e_18825 = 0.0;
for (; (e_18825 < 12.0); (e_18825 = (e_18825 + 1.0))) {
{
(void)({ Value t35069 = c2_17714->v; ({ const double t35068 = (num(ga0_18809) * (1.0 - ((e_18825 + 0.5) / 12.0))); set(t35069, NM(163), Value(t35068), SITE(22529)); t35068; }); });
(void)({ const Value t35070 = c2_17714->v; invoke(t35070, NM(141), SITE(22530), nullptr, uint32_t(0)); });
(void)({ const Value t35071 = c2_17714->v; ({ Arr* t35072 = array(1); spread(t35072, f2023(M1_18806, M22_18807, 20.0, (e_18825 / 12.0), m3_18681)); const Value t35072r = invoke(t35071, NM(148), SITE(22531), t35072->a, uint32_t(t35072->n)); keep(t35072); t35072r; }); });
(void)({ const Value t35073 = c2_17714->v; ({ Arr* t35074 = array(1); spread(t35074, f2023(M1_18806, M22_18807, 20.0, ((e_18825 + 1.0) / 12.0), m3_18681)); const Value t35074r = invoke(t35073, NM(147), SITE(22532), t35074->a, uint32_t(t35074->n)); keep(t35074); t35074r; }); });
(void)({ const Value t35075 = c2_17714->v; invoke(t35075, NM(145), SITE(22533), nullptr, uint32_t(0)); });
}
} }
for (Walk t35076(listed({Value(0.0), Value(0.5)})); t35076.next();) { Value p_18826 = t35076.now();
{
double u_18827 = std::fabs(((Jmod(num(add(Value((num(time_17729->v) / 240.0)), p_18826)), 1.0) * 2.0) - 1.0)); const Value t35077 = listOf(((u_18827 < 0.5) ? f2023(M0_18804, M1_18806, 12.0, (u_18827 * 2.0), m3_18681) : f2023(M1_18806, M22_18807, 20.0, ((u_18827 * 2.0) - 1.0), m3_18681))); Value gx_18828 = element(t35077, 0.0); Value g1_18829 = element(t35077, 1.0);
(void)({ Value t35080 = c2_17714->v; ({ const double t35079 = (num(ga0_18809) * (1.0 - num(({ const Value t35078[] = {Value(u_18827), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t35078, uint32_t(3)); })))); set(t35080, NM(163), Value(t35079), SITE(22534)); t35079; }); });
if (less(get(c2_17714->v, NM(163), SITE(22535)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t35081 = col_18688; set(c2_17714->v, NM(49), t35081, SITE(22536)); t35081; });
(void)({ const Value t35082 = c2_17714->v; invoke(t35082, NM(141), SITE(22537), nullptr, uint32_t(0)); });
(void)({ const Value t35083 = c2_17714->v; ({ const Value t35084[] = {gx_18828, g1_18829}; invoke(t35083, NM(148), SITE(22538), t35084, uint32_t(2)); }); });
(void)({ const Value t35085 = c2_17714->v; ({ const Value t35086[] = {gx_18828, add(g1_18829, Value(4.0))}; invoke(t35085, NM(147), SITE(22539), t35086, uint32_t(2)); }); });
(void)({ const Value t35087 = c2_17714->v; ({ const Value t35088[] = {Value((num(gx_18828) - 3.0)), add(g1_18829, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t35087, NM(235), SITE(22540), t35088, uint32_t(4)); }); });
(void)f2019(c2_17714);
(void)({ Value t35090 = c2_17714->v; ({ const Value t35089 = f2017(Value(0.9), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t35090, NM(49), t35089, SITE(22541)); t35089; }); });
(void)({ const Value t35091 = c2_17714->v; ({ const Value t35092[] = {Value((num(gx_18828) - 2.0)), add(g1_18829, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t35091, NM(243), SITE(22542), t35092, uint32_t(4)); }); });
}
}
(void)({ const Value t35093 = ga0_18809; set(c2_17714->v, NM(163), t35093, SITE(22543)); t35093; });
{
double yb_18830 = (({ double t35097 = ({ Value t35096 = ({ const Value t35094 = land_17732->v; ({ const Value t35095[] = {Value((num(get(i_18680, NM(64), SITE(22544))) - 131.0)), get(i_18680, NM(88), SITE(22545))}; invoke(t35094, NM(6), SITE(22546), t35095, uint32_t(2)); }); }); f2155(t35096, get(i_18680, NM(88), SITE(22547)), yh_17747, H0_17744, f3_17735, dz_17727); }); (t35097 - num(y_18683->v)); }) + 2.0);
(void)({ const Value t35098 = c2_17714->v; invoke(t35098, NM(141), SITE(22548), nullptr, uint32_t(0)); });
(void)({ Value t35100 = c2_17714->v; ({ const Value t35099 = f2015(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t35100, NM(49), t35099, SITE(22549)); t35099; }); });
(void)f2018(Value((-142.0)), Value(((-yb_18830) / m3_18681)), Value(24.0), Value((17.0 + (yb_18830 / m3_18681))), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
(void)({ const Value t35101 = c2_17714->v; invoke(t35101, NM(141), SITE(22550), nullptr, uint32_t(0)); });
(void)({ const Value t35102 = c2_17714->v; ({ const Value t35103[] = {Value((num(X_18682->v) - (145.0 * m3_18681))), Value((num(y_18683->v) - (17.0 * m3_18681)))}; invoke(t35102, NM(148), SITE(22551), t35103, uint32_t(2)); }); });
(void)({ const Value t35104 = c2_17714->v; ({ const Value t35105[] = {Value((num(X_18682->v) - (139.0 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t35104, NM(147), SITE(22552), t35105, uint32_t(2)); }); });
(void)({ const Value t35106 = c2_17714->v; ({ const Value t35107[] = {Value((num(X_18682->v) - (115.0 * m3_18681))), Value((num(y_18683->v) - (21.0 * m3_18681)))}; invoke(t35106, NM(147), SITE(22553), t35107, uint32_t(2)); }); });
(void)({ const Value t35108 = c2_17714->v; ({ const Value t35109[] = {Value((num(X_18682->v) - (115.0 * m3_18681))), Value((num(y_18683->v) - (17.0 * m3_18681)))}; invoke(t35108, NM(147), SITE(22554), t35109, uint32_t(2)); }); });
(void)({ Value t35111 = c2_17714->v; ({ const Value t35110 = f2015(get(G.MAT_1548, NM(1409), SITE(22555)), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t35111, NM(49), t35110, SITE(22556)); t35110; }); });
(void)f2019(c2_17714);
(void)({ Value t35113 = c2_17714->v; ({ const Value t35112 = f2017(Value(0.8), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t35113, NM(49), t35112, SITE(22557)); t35112; }); });
{ double e_18831 = 0.0;
for (; (e_18831 < 4.0); (e_18831 = (e_18831 + 1.0))) {
(void)({ const Value t35115 = c2_17714->v; ({ const Value t35116[] = {Value(({ Value t35117 = X_18682->v; (num(t35117) - ((138.0 - (e_18831 * 5.0)) * m3_18681)); })), Value((num(y_18683->v) - (8.0 * m3_18681))), Value((2.6 * m3_18681)), Value((2.4 * m3_18681))}; invoke(t35115, NM(243), SITE(22558), t35116, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W8_18832 = (260.0 + (420.0 * num(f2014(Value(1.0), undefined, i_18680)))); double T5_18833 = ({ double t35118 = (150.0 + (130.0 * num(f2014(Value(2.0), undefined, i_18680)))); (t35118 * (less(f2014(Value(3.0), undefined, i_18680), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_18834 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t35119 = c2_17714->v; invoke(t35119, NM(141), SITE(22559), nullptr, uint32_t(0)); });
(void)({ const Value t35120 = l_18834; ({ const Value t35121[] = {Value(function(w2026, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X_18682), 0), Value(W8_18832), Value(m3_18681), Value(reinterpret_cast<uint64_t>(y_18683), 0), Value(T5_18833)}, 2))}; invoke(t35120, NM(12), SITE(22560), t35121, uint32_t(1)); }); });
(void)f2019(c2_17714);
(void)({ const Value t35122 = c2_17714->v; invoke(t35122, NM(54), SITE(22561), nullptr, uint32_t(0)); });
(void)({ const double t35123 = 0.4; set(c2_17714->v, NM(163), Value(t35123), SITE(22562)); t35123; });
(void)({ const Value t35124 = c2_17714->v; invoke(t35124, NM(141), SITE(22563), nullptr, uint32_t(0)); });
(void)({ const Value t35125 = c2_17714->v; ({ const Value t35126[] = {Value((num(X_18682->v) - (((0.8 * W8_18832) * 0.5) * m3_18681))), Value((num(y_18683->v) - ((0.8 * T5_18833) * m3_18681)))}; invoke(t35125, NM(148), SITE(22564), t35126, uint32_t(2)); }); });
(void)({ const Value t35127 = c2_17714->v; ({ const Value t35128[] = {add(X_18682->v, Value((((0.66 * W8_18832) * 0.5) * m3_18681))), Value((num(y_18683->v) - ((0.79 * T5_18833) * m3_18681)))}; invoke(t35127, NM(147), SITE(22565), t35128, uint32_t(2)); }); });
{ double e_18838 = 0.0;
for (; (e_18838 < 7.0); (e_18838 = (e_18838 + 1.0))) {
{
double a2_18839 = ((-0.7) + (1.3 * num(f2014(Value(5.0), Value(e_18838), i_18680))));
(void)({ const Value t35130 = c2_17714->v; ({ const Value t35131[] = {add(X_18682->v, Value((((a2_18839 * W8_18832) * 0.5) * m3_18681))), Value((num(y_18683->v) - ((0.78 * T5_18833) * m3_18681)))}; invoke(t35130, NM(148), SITE(22566), t35131, uint32_t(2)); }); });
(void)({ const Value t35132 = c2_17714->v; ({ const Value t35133[] = {add(X_18682->v, Value((((a2_18839 * W8_18832) * 0.5) * m3_18681))), Value(({ Value t35134 = y_18683->v; (num(t35134) - (((0.45 + (0.15 * num(f2014(Value(6.0), Value(e_18838), i_18680)))) * T5_18833) * m3_18681)); }))}; invoke(t35132, NM(147), SITE(22567), t35133, uint32_t(2)); }); });
}
} }
(void)({ const Value t35135 = c2_17714->v; invoke(t35135, NM(145), SITE(22568), nullptr, uint32_t(0)); });
(void)({ const Value t35136 = c2_17714->v; invoke(t35136, NM(61), SITE(22569), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_18840 = 0.0;
for (; (j_18840 < 4.0); (j_18840 = (j_18840 + 1.0))) {
{
double a2_18841 = ((j_18840 - 1.5) * 70.0); double R3_18842 = (12.5 * m3_18681);
(void)({ const Value t35138 = c2_17714->v; invoke(t35138, NM(141), SITE(22570), nullptr, uint32_t(0)); });
(void)({ const Value t35139 = c2_17714->v; ({ const Value t35140[] = {add(X_18682->v, Value(((a2_18841 - 5.0) * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t35139, NM(148), SITE(22571), t35140, uint32_t(2)); }); });
(void)({ const Value t35141 = c2_17714->v; ({ const Value t35142[] = {add(X_18682->v, Value((a2_18841 * m3_18681))), Value((num(y_18683->v) - (13.0 * m3_18681)))}; invoke(t35141, NM(147), SITE(22572), t35142, uint32_t(2)); }); });
(void)({ const Value t35143 = c2_17714->v; ({ const Value t35144[] = {add(X_18682->v, Value(((a2_18841 + 5.0) * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t35143, NM(147), SITE(22573), t35144, uint32_t(2)); }); });
(void)({ const Value t35145 = c2_17714->v; invoke(t35145, NM(145), SITE(22574), nullptr, uint32_t(0)); });
(void)({ const Value t35146 = c2_17714->v; invoke(t35146, NM(141), SITE(22575), nullptr, uint32_t(0)); });
(void)({ const Value t35147 = c2_17714->v; ({ const Value t35148[] = {add(X_18682->v, Value((a2_18841 * m3_18681))), Value((num(y_18683->v) - (17.0 * m3_18681))), Value(R3_18842), Value((R3_18842 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t35147, NM(142), SITE(22576), t35148, uint32_t(7)); }); });
(void)({ const Value t35149 = c2_17714->v; invoke(t35149, NM(146), SITE(22577), nullptr, uint32_t(0)); });
(void)f2019(c2_17714);
(void)({ const Value t35150 = c2_17714->v; invoke(t35150, NM(141), SITE(22578), nullptr, uint32_t(0)); });
(void)({ const Value t35151 = c2_17714->v; ({ const Value t35152[] = {add(X_18682->v, Value((a2_18841 * m3_18681))), Value((num(y_18683->v) - (17.0 * m3_18681)))}; invoke(t35151, NM(148), SITE(22579), t35152, uint32_t(2)); }); });
(void)({ const Value t35153 = c2_17714->v; ({ const Value t35154[] = {add(X_18682->v, Value(((a2_18841 - 7.0) * m3_18681))), Value((num(y_18683->v) - (25.0 * m3_18681)))}; invoke(t35153, NM(147), SITE(22580), t35154, uint32_t(2)); }); });
(void)({ const Value t35155 = c2_17714->v; invoke(t35155, NM(145), SITE(22581), nullptr, uint32_t(0)); });
}
} }
(void)f2020(Value((-105.0)), Value(30.0), undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t35157; t35157 = ({ const Value t35158 = get(get(world_17716, NM(63), SITE(22582)), NM(1344), SITE(22583)); if (t35158.none()) goto L35156; const Value t35159 = element(t35158, get(i_18680, NM(149), SITE(22584))); if (t35159.none()) goto L35156; ({ const Value t35160[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), i_18680, made(SHAPE(383), {X_18682->v, y_18683->v, Value(m3_18681), r_18684, Value(haze2_18685), mat5_18686, line9_18690, soil_18689, lit6_18691, done2_18694, red_18696, box__18693, Value(blink2_18695)})}; call(t35159, t35158, t35160, uint32_t(3)); }); }); L35156: t35157; });
}
} }
return undefined;
}
// function 53551
Value w2016(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18680 = c.fn->held_()[1]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17717 = c.fn->held_()[5]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_18701 = c[0]; 
return ({ const Value t35167[] = {({ const Value t35168[] = {({ Value t35171 = get(i_18680, NM(88), SITE(22590)); f2174(t35171, ({ const Value t35169 = L2_17771->v; ({ const Value t35170[] = {q2_18701}; invoke(t35169, NM(357), SITE(22591), t35170, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); }), get(L2_17771->v, NM(63), SITE(22592)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22593))))))}; call(G.mixc_1468, undefined, t35168, uint32_t(3)); })}; call(G.css_1467, undefined, t35167, uint32_t(1)); });
}
// tone 55275
Value w2129(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_19482 = num(c.fn->held_()[0]); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_19478 = c.fn->held_()[2]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_19477 = c.fn->held_()[4]; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_17717 = c.fn->held_()[7]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_19507 = c[0]; 
return ({ const Value t37131[] = {f2125(q3_19507, kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742)}; call(G.hexOf2_1531, undefined, t37131, uint32_t(1)); });
}
// time 51973
Value w2181(const Call& c) { (void)c;   Box* moves_19787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19787->v = Value(true));
return time_17729->v;
}
// function 52447
Value w2201(const Call& c) { (void)c;   Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19910 = c[0]; 
return Value(((equal(get(i_19910, NM(9), SITE(24202)), TX(45)) && less(Value((num(get(i_19910, NM(64), SITE(24203))) - 260.0)), X12_17847->v, 0)) && less(add(get(i_19910, NM(65), SITE(24204)), Value(260.0)), X02_17846->v, 1)));
}
// lit 57503
Value w2309(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20441 = c.fn->held_()[0];   
return ({ const Value t38895 = K_20441; ({ const Value t38896[] = {G.WARM3_275, Value(0.0)}; invoke(t38895, NM(198), SITE(24939), t38896, uint32_t(2)); }); });
}
// Y 60375
Value w2375(const Call& c) { (void)c;   const Value P14_20871 = c.fn->held_()[0];  Value q2_20910 = c[0]; 
return ({ const Value t39883 = P14_20871; ({ const Value t39884[] = {add(q2_20910, Value(0.26))}; invoke(t39883, NM(207), SITE(25530), t39884, uint32_t(1)); }); });
}
// function 61997
Value w2463(const Call& c) { (void)c;   const Value c2_21482 = c.fn->held_()[0];   
return ({ const Value t41090 = c2_21482; invoke(t41090, NM(143), SITE(26236), nullptr, uint32_t(0)); });
}
// leg3 66602
Value f2512(double e_21847, Value q2_21848, double roll4_21842, Value P14_21841, Value tint4_21844) { 
double a2_21849 = (((-roll4_21842) / 0.9) + e_21847); Value f3_21850 = listed({Value((0.05 + (0.17 * std::cos(a2_21849)))), Value((0.36 + (0.17 * std::sin(a2_21849))))}); Value h4_21851 = listed({Value((-0.2)), Value(0.98)}); double d_21852 = ({ double t41777 = ({ Value t41775 = element(f3_21850, 0.0); (num(t41775) - num(element(h4_21851, 0.0))); }); Jhypot(t41777, ({ Value t41776 = element(f3_21850, 1.0); (num(t41776) - num(element(h4_21851, 1.0))); })); }); double u_21853 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_21852 * d_21852) / 4.0)))) / d_21852); Value k_21854 = listed({Value(({ double t41780 = (num(({ Value t41778 = element(h4_21851, 0.0); add(t41778, element(f3_21850, 0.0)); })) / 2.0); (t41780 - (({ Value t41779 = element(f3_21850, 1.0); (num(t41779) - num(element(h4_21851, 1.0))); }) * u_21853)); })), Value(({ double t41783 = (num(({ Value t41781 = element(h4_21851, 1.0); add(t41781, element(f3_21850, 1.0)); })) / 2.0); (t41783 + (({ Value t41782 = element(f3_21850, 0.0); (num(t41782) - num(element(h4_21851, 0.0))); }) * u_21853)); }))});
(void)({ const Value t41784 = P14_21841; ({ const Value t41785[] = {listed({listed({h4_21851, k_21854, f3_21850})}), q2_21848, Value((0.13 * num(get(P14_21841, NM(200), SITE(26709)))))}; invoke(t41784, NM(213), SITE(26710), t41785, uint32_t(3)); }); });
(void)({ const Value t41786 = P14_21841; ({ const Value t41787[] = {listed({listed({listed({Value((num(element(f3_21850, 0.0)) - 0.06)), element(f3_21850, 1.0)}), listed({add(element(f3_21850, 0.0), Value(0.14)), element(f3_21850, 1.0)})})}), ({ const Value t41788[] = {TX(1952)}; call(tint4_21844, undefined, t41788, uint32_t(1)); }), Value((0.08 * num(get(P14_21841, NM(200), SITE(26711)))))}; invoke(t41786, NM(213), SITE(26712), t41787, uint32_t(3)); }); });
return undefined;
}
// eyes 67450
Value f2535(Value K_22033, Value q2_22034, Value T4_22035, double r_22036, double h4_22037) { Globals& G = *now_; 
Value see3_22038 = ({ const Value t42165 = get(K_22033, NM(154), SITE(26922)); ({ const Value t42166[] = {({ const Value t42167 = T4_22035; ({ const Value t42168[] = {Value(89.0)}; invoke(t42167, NM(108), SITE(26923), t42168, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t42165, NM(81), SITE(26924), t42166, uint32_t(4)); }); });
if (less(see3_22038, Value(0.01), 0)) {
return undefined;
}
{ double j_22039 = 0.0;
for (; (j_22039 < 2.0); (j_22039 = (j_22039 + 1.0))) {
{
Value P14_22040 = ({ const Value t42170[] = {K_22033, ({ Value t42173 = get(q2_22034, NM(64), SITE(26925)); add(t42173, Value(((r_22036 * (num(({ const Value t42171 = T4_22035; ({ const Value t42172[] = {Value((90.0 + j_22039))}; invoke(t42171, NM(108), SITE(26926), t42172, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_22034, NM(88), SITE(26927))}; call(G.spot_1992, undefined, t42170, uint32_t(3)); });
if ((std::sin(({ double t42174 = (num(get(K_22033, NM(105), SITE(26928))) * 0.7); (t42174 + (j_22039 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t42175(listed({Value(0.0), Value(0.14)})); t42175.next();) { Value a2_22041 = t42175.now();
{
(void)({ Value t42179 = get(K_22033, NM(110), SITE(26930)); ({ const Value t42178 = ({ const Value t42176 = K_22033; ({ const Value t42177[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_22038)))}; invoke(t42176, NM(198), SITE(26929), t42177, uint32_t(2)); }); }); set(t42179, NM(49), t42178, SITE(26931)); t42178; }); });
(void)({ const Value t42180 = get(K_22033, NM(110), SITE(26932)); ({ const Value t42181[] = {({ const Value t42182 = P14_22040; ({ const Value t42183[] = {a2_22041}; invoke(t42182, NM(90), SITE(26933), t42183, uint32_t(1)); }); }), ({ const Value t42184 = P14_22040; ({ const Value t42185[] = {Value(h4_22037)}; invoke(t42184, NM(207), SITE(26934), t42185, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t42180, NM(243), SITE(26935), t42181, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// fronts6 68315
Value f2553(Value K_22109) { Globals& G = *now_; 
const Value t42394 = K_22109; needObject(t42394); Value world_22110 = get(t42394, NM(101), SITE(27041)); Value right_22111 = get(t42394, NM(272), SITE(27042)); Value box10_22112 = get(t42394, NM(212), SITE(27043)); Value PX_22113 = get(t42394, NM(268), SITE(27044)); Value PY_22114 = get(t42394, NM(269), SITE(27045)); Value f3_22115 = get(t42394, NM(166), SITE(27046)); Value dz_22116 = get(t42394, NM(257), SITE(27047)); Value s2_22117 = get(t42394, NM(64), SITE(27048)); Value around_22118 = get(t42394, NM(183), SITE(27049)); Value clearOf_22119 = get(t42394, NM(277), SITE(27050)); double z_22120 = 60.0; double m3_22121 = (num(f3_22115) / num(add(Value(z_22120), dz_22116))); double G15_22122 = 13.0; double a2_22123 = std::floor(((num(s2_22117) - ((({ Value t42396 = ({ const Value t42395[] = {s2_22117, Value(z_22120)}; call(PX_22113, undefined, t42395, uint32_t(2)); }); (num(t42396) - num(get(box10_22112, NM(0), SITE(27051)))); }) + 70.0) / m3_22121)) / G15_22122)); double b_22124 = std::ceil((num(add(s2_22117, Value((((num(right_22111) - num(({ const Value t42397[] = {s2_22117, Value(z_22120)}; call(PX_22113, undefined, t42397, uint32_t(2)); }))) + 20.0) / m3_22121)))) / G15_22122)); Value mat5_22125 = ({ const Value t42398[] = {K_22109}; call(G.near5_1728, undefined, t42398, uint32_t(1)); }); Value ink_22126 = ({ const Value t42399 = K_22109; ({ const Value t42400[] = {get(K_22109, NM(204), SITE(27052)), Value(0.75)}; invoke(t42399, NM(198), SITE(27053), t42400, uint32_t(2)); }); });
(void)({ const double t42401 = 1.0; set(get(K_22109, NM(110), SITE(27054)), NM(144), Value(t42401), SITE(27055)); t42401; });
(void)({ const Value t42402 = ink_22126; set(get(K_22109, NM(110), SITE(27056)), NM(140), t42402, SITE(27057)); t42402; });
{ Box* i_22127 = box(Value(a2_22123));
for (bool t42403 = false;; t42403 = true) { if (t42403) { i_22127 = box(i_22127->v); (i_22127->v = Value((num(i_22127->v) + 1.0)));
 } if (!less(i_22127->v, Value(b_22124), 2)) break;
{
double X_22128 = (num(i_22127->v) * G15_22122); Value r_22129 = Value(function(w2554, "r", 1, {world_22110, Value(reinterpret_cast<uint64_t>(i_22127), 0)}, 2)); Value t_22130 = ({ const Value t42404[] = {K_22109, Value(X_22128)}; call(G.homeAt_212, undefined, t42404, uint32_t(2)); });
if (truthy(({ const bool t42408 = (!truthy(t_22130) || !truthy(({ const Value t42405[] = {Value((X_22128 + 6.0)), Value(22.0)}; call(clearOf_22119, undefined, t42405, uint32_t(2)); }))); t42408 ? Value(t42408) : ({ const Value t42406 = around_22118; ({ const Value t42407[] = {Value(function(w2555, "", 1, {Value(X_22128)}, 2))}; invoke(t42406, NM(8), SITE(27058), t42407, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_22131 = ({ const Value t42409[] = {K_22109, ({ const Value t42410[] = {Value(X_22128), Value(z_22120)}; call(PX_22113, undefined, t42410, uint32_t(2)); }), add(({ const Value t42411[] = {({ const Value t42412 = world_22110; ({ const Value t42413[] = {Value((X_22128 + 5.0))}; invoke(t42412, NM(344), SITE(27059), t42413, uint32_t(1)); }); }), Value(z_22120)}; call(PY_22114, undefined, t42411, uint32_t(2)); }), Value(2.0)), Value(m3_22121), ink_22126}; call(G.pen4_1730, undefined, t42409, uint32_t(5)); });
if (truthy(({ const double t42414 = double(i32(num(i_22127->v)) & i32(1.0)); !truthy(t42414) ? Value(t42414) : Value(less(f2554(Value(0.0), world_22110, i_22127), Value(0.68), 1)); }))) {
{
(void)({ Value t42417 = (less(f2554(Value(20.0), world_22110, i_22127), Value(0.5), 0) ? TX(1962) : TX(1963)); double t42418 = (7.0 + (2.0 * num(f2554(Value(21.0), world_22110, i_22127)))); Value t42419 = i_22127->v; Value t42420 = ({ 0.0; undefined; }); f2526(K_22109, t42417, Value((X_22128 + 6.0)), Value(z_22120), Value(t42418), t42419, mat5_22125, t42420, ({ const Value t42415 = P14_22131; ({ const Value t42416[] = {Value(0.0)}; invoke(t42415, NM(207), SITE(27060), t42416, uint32_t(1)); }); })); });
(void)({ const Value t42421[] = {K_22109, ({ const Value t42422[] = {K_22109, i_22127->v, Value((-2.0))}; call(G.day10_1981, undefined, t42422, uint32_t(3)); }), Value(function(w2556, "", 0, {K_22109, P14_22131, Value(X_22128), Value(z_22120), Value(reinterpret_cast<uint64_t>(i_22127), 0)}, 2))}; call(G.show_1983, undefined, t42421, uint32_t(3)); });
continue;
}
}
(void)f2544(K_22109, P14_22131, r_22129, mat5_22125, num(i_22127->v));
}
} }
return undefined;
}
Value w2553(const Call& c) { (void)c;  return Value(f2553(c[0])); }
// sloughs 80426
Value f2857(Value K_24811, Value water5_24812, Value weed_24813) { Globals& G = *now_; 
const Value t47963 = K_24811; needObject(t47963); Value c2_24814 = get(t47963, NM(110), SITE(30317)); Value css11_24815 = get(t47963, NM(198), SITE(30318)); Value mixc14_24816 = get(t47963, NM(199), SITE(30319)); Value L2_24817 = get(t47963, NM(154), SITE(30320)); Value world_24818 = get(t47963, NM(101), SITE(30321)); Value PX_24819 = get(t47963, NM(268), SITE(30322)); Value PY_24820 = get(t47963, NM(269), SITE(30323)); Value box10_24821 = get(t47963, NM(212), SITE(30324)); Value right_24822 = get(t47963, NM(272), SITE(30325)); Value f3_24823 = get(t47963, NM(166), SITE(30326)); Value dz_24824 = get(t47963, NM(257), SITE(30327)); double m3_24825 = (num(f3_24823) / num(add(Value(68.0), dz_24824))); double a2_24826 = (std::floor(({ double t47967 = ({ Value t47966 = get(K_24811, NM(64), SITE(30328)); (num(t47966) - (({ Value t47965 = ({ const Value t47964[] = {get(K_24811, NM(64), SITE(30329)), Value(68.0)}; call(PX_24819, undefined, t47964, uint32_t(2)); }); (num(t47965) - num(get(box10_24821, NM(0), SITE(30330)))); }) / m3_24825)); }); (t47967 / G.POOL2_2402); })) - 1.0); double b_24827 = (std::ceil(({ Value t47970 = ({ Value t47969 = get(K_24811, NM(64), SITE(30331)); add(t47969, Value(((num(right_24822) - num(({ const Value t47968[] = {get(K_24811, NM(64), SITE(30332)), Value(68.0)}; call(PX_24819, undefined, t47968, uint32_t(2)); }))) / m3_24825))); }); (num(t47970) / G.POOL2_2402); })) + 1.0);
{ Box* i_24828 = box(Value(a2_24826));
for (bool t47971 = false;; t47971 = true) { if (t47971) { i_24828 = box(i_24828->v); (i_24828->v = Value((num(i_24828->v) + 1.0)));
 } if (!less(i_24828->v, Value(b_24827), 2)) break;
{
Value q2_24829 = ({ const Value t47972[] = {get(world_24818, NM(86), SITE(30333)), i_24828->v}; call(G.pool3_2403, undefined, t47972, uint32_t(2)); });
if ((!truthy(q2_24829) || less(({ const Value t47973[] = {K_24811, element(q2_24829, 0.0), TX(2044)}; call(G.share4_2409, undefined, t47973, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_24830 = ({ const Value t47974[] = {K_24811, element(q2_24829, 0.0)}; call(G.levOf_2408, undefined, t47974, uint32_t(2)); });
(void)({ const Value t47976 = ({ const Value t47975[] = {weed_24813}; call(css11_24815, undefined, t47975, uint32_t(1)); }); set(c2_24814, NM(49), t47976, SITE(30334)); t47976; });
(void)f2858(1.06, c2_24814, i_24828, PX_24819, q2_24829, PY_24820, H6_24830);
(void)({ const Value t47977 = c2_24814; invoke(t47977, NM(143), SITE(30335), nullptr, uint32_t(0)); });
(void)({ const Value t47979 = ({ const Value t47978[] = {water5_24812}; call(css11_24815, undefined, t47978, uint32_t(1)); }); set(c2_24814, NM(49), t47979, SITE(30336)); t47979; });
(void)f2858(1.0, c2_24814, i_24828, PX_24819, q2_24829, PY_24820, H6_24830);
(void)({ const Value t47980 = c2_24814; invoke(t47980, NM(143), SITE(30337), nullptr, uint32_t(0)); });
if (less(get(L2_24817, NM(231), SITE(30338)), Value(0.05), 1)) {
{
(void)({ const Value t47983 = ({ const Value t47981[] = {({ const Value t47982[] = {get(L2_24817, NM(246), SITE(30339)), G.WHITE16_2371, Value(0.3)}; call(mixc14_24816, undefined, t47982, uint32_t(3)); }), Value((0.26 * num(get(L2_24817, NM(231), SITE(30340)))))}; call(css11_24815, undefined, t47981, uint32_t(2)); }); set(c2_24814, NM(49), t47983, SITE(30341)); t47983; });
(void)({ const Value t47984 = c2_24814; invoke(t47984, NM(141), SITE(30342), nullptr, uint32_t(0)); });
{ double e_24837 = 0.0;
for (; (e_24837 < 5.0); (e_24837 = (e_24837 + 1.0))) {
{
double z_24838 = (60.0 + (6.0 * num(({ const Value t47986[] = {i_24828->v, Value(e_24837), Value(7.0)}; call(G.hash_29, undefined, t47986, uint32_t(3)); }))));
(void)({ const Value t47987 = c2_24814; ({ const Value t47988[] = {({ const Value t47989[] = {({ Value t47992 = element(q2_24829, 0.0); add(t47992, Value(({ double t47991 = (num(element(q2_24829, 1.0)) * 1.3); (t47991 * (num(({ const Value t47990[] = {i_24828->v, Value(e_24837), Value(8.0)}; call(G.hash_29, undefined, t47990, uint32_t(3)); })) - 0.5)); }))); }), Value(z_24838)}; call(PX_24819, undefined, t47989, uint32_t(2)); }), ({ const Value t47993[] = {H6_24830, Value(z_24838)}; call(PY_24820, undefined, t47993, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t47994[] = {i_24828->v, Value(e_24837), Value(9.0)}; call(G.hash_29, undefined, t47994, uint32_t(3)); })))) * m3_24825)), Value(0.9)}; invoke(t47987, NM(235), SITE(30343), t47988, uint32_t(4)); }); });
}
} }
(void)({ const Value t47995 = c2_24814; invoke(t47995, NM(143), SITE(30344), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48000 = ({ const Value t47996[] = {({ const Value t47997[] = {weed_24813, ({ const Value t47998 = L2_24817; ({ const Value t47999[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t47998, NM(237), SITE(30345), t47999, uint32_t(1)); }); }), Value(0.4)}; call(mixc14_24816, undefined, t47997, uint32_t(3)); })}; call(css11_24815, undefined, t47996, uint32_t(1)); }); set(c2_24814, NM(49), t48000, SITE(30346)); t48000; });
(void)({ const Value t48001 = c2_24814; invoke(t48001, NM(141), SITE(30347), nullptr, uint32_t(0)); });
{ double e_24839 = 0.0;
for (; (e_24839 < 9.0); (e_24839 = (e_24839 + 1.0))) {
{
double z_24840 = (59.5 + (7.0 * num(({ const Value t48003[] = {i_24828->v, Value(e_24839), Value(10.0)}; call(G.hash_29, undefined, t48003, uint32_t(3)); })))); Value x_24841 = ({ const Value t48004[] = {({ Value t48007 = element(q2_24829, 0.0); add(t48007, Value(({ double t48006 = (num(element(q2_24829, 1.0)) * 1.5); (t48006 * (num(({ const Value t48005[] = {i_24828->v, Value(e_24839), Value(11.0)}; call(G.hash_29, undefined, t48005, uint32_t(3)); })) - 0.5)); }))); }), Value(z_24840)}; call(PX_24819, undefined, t48004, uint32_t(2)); }); double w_24842 = ((0.3 + (0.4 * num(({ const Value t48008[] = {i_24828->v, Value(e_24839), Value(12.0)}; call(G.hash_29, undefined, t48008, uint32_t(3)); })))) * m3_24825);
(void)({ const Value t48009 = c2_24814; ({ const Value t48010[] = {add(x_24841, Value(w_24842)), ({ const Value t48011[] = {H6_24830, Value(z_24840)}; call(PY_24820, undefined, t48011, uint32_t(2)); })}; invoke(t48009, NM(148), SITE(30348), t48010, uint32_t(2)); }); });
(void)({ const Value t48012 = c2_24814; ({ const Value t48013[] = {x_24841, ({ const Value t48014[] = {H6_24830, Value(z_24840)}; call(PY_24820, undefined, t48014, uint32_t(2)); }), Value(w_24842), Value(Jmax(0.6, (w_24842 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48012, NM(142), SITE(30349), t48013, uint32_t(7)); }); });
}
} }
(void)({ const Value t48015 = c2_24814; invoke(t48015, NM(143), SITE(30350), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fronts12 80914
Value f2895(Value K_25229) { Globals& G = *now_; 
Value t_25230 = ({ const Value t48935 = get(K_25229, NM(183), SITE(30757)); ({ const Value t48936[] = {Value(function(w2896, "", 1, {K_25229}, 2))}; invoke(t48935, NM(332), SITE(30758), t48936, uint32_t(1)); }); }); Value look7_25231 = ({ const Value t48940 = t_25230; !truthy(t48940) ? t48940 : get(get(({ const Value t48937 = get(K_25229, NM(101), SITE(30759)); ({ const Value t48938[] = {Value((num(({ Value t48939 = get(t_25230, NM(64), SITE(30760)); add(t48939, get(t_25230, NM(65), SITE(30761))); })) / 2.0))}; invoke(t48937, NM(66), SITE(30762), t48938, uint32_t(1)); }); }), NM(69), SITE(30763)), NM(70), SITE(30764)); });
if (equal(look7_25231, TX(2069))) {
{
(void)f2782(K_25229, 24.0, G.bayblock_5841, 0.95, G.ROOM7_2416);
(void)f2891(K_25229, t_25230);
}
} else {
if (equal(look7_25231, TX(2070))) {
(void)f2782(K_25229, 9.4, G.spanishhouse_5842, 0.95, G.ROOM7_2416);
} else {
if (equal(look7_25231, TX(2071))) {
(void)f2782(K_25229, 9.0, G.callehouse_5843, 0.95, G.ROOM7_2416);
} else {
(void)({ const Value t48941 = G.view6_2365; ({ const Value t48942[] = {K_25229}; invoke(t48941, NM(1350), SITE(30765), t48942, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2895(const Call& c) { (void)c;  return Value(f2895(c[0])); }
// fig 85380
Value w2941(const Call& c) { (void)c;   const Value K_25573 = c.fn->held_()[0]; const double z_25578 = num(c.fn->held_()[1]); const Value Q_25574 = c.fn->held_()[2]; const Value i_25580 = c.fn->held_()[3];  Value k_25597 = c[0]; Value x_25598 = c[1]; Value y_25599 = c[2]; Value t49869 = c[3]; if (t49869.undef()) t49869 = Value(object()); Value o_25600 = t49869; 
return f2979(K_25573, null, Value(z_25578), ({ Obj* t49870 = object(4); copyInto(t49870, f2976(Value(f2937(k_25597, Q_25574, i_25580)))); copyInto(t49870, o_25600); t49870->put(NM(1), Value(Jmod(f2937(k_25597, Q_25574, i_25580), 97.0))); t49870->put(NM(6), listed({x_25598, y_25599})); Value{t49870}; }), MISSING);
}
// function 85881
Value w2991(const Call& c) { (void)c;     Value v_25994 = c[0]; 
return Value((num(v_25994) * 0.35));
}
// function 90114
Value w3271(const Call& c) { (void)c;   const Value K_27891 = c.fn->held_()[0]; const Value L2_27903 = c.fn->held_()[1];  Value q2_27910 = c[0]; 
return ({ const Value t55119 = K_27891; ({ const Value t55120[] = {({ const Value t55121 = L2_27903; ({ const Value t55122[] = {q2_27910}; invoke(t55121, NM(237), SITE(34668), t55122, uint32_t(1)); }); }), get(L2_27903, NM(63), SITE(34669)), Value(0.14)}; invoke(t55119, NM(199), SITE(34670), t55120, uint32_t(3)); }); });
}
// function 90117
Value w3273(const Call& c) { (void)c;   const double X_27912 = num(c.fn->held_()[0]); const double G15_27906 = num(c.fn->held_()[1]);  Value q2_27917 = c[0]; 
return Value(((equal(get(q2_27917, NM(9), SITE(34672)), TX(165)) && less(get(q2_27917, NM(88), SITE(34673)), Value(90.0), 0)) && (std::fabs(((X_27912 + (G15_27906 / 2.0)) - num(get(q2_27917, NM(64), SITE(34674))))) < 26.0)));
}
// function 91199
Value w3314(const Call& c) { (void)c;     Value q2_28221 = c[0]; 
return Value(equal(get(q2_28221, NM(9), SITE(35102)), TX(18)));
}
// hides 91213
Value f3317(double X_28235, Value PY_28181, Value R22_28205, Value land_28180, Value n22_28204, Value K_28166, double dx2_28203, Value z2_28202, Value z_28168, Value p0_28206) { 
return add(({ const Value t55855[] = {({ Value t55858 = get(R22_28205, NM(167), SITE(35108)); element(t55858, ({ const Value t55856 = land_28180; ({ const Value t55857[] = {n22_28204, get(K_28166, NM(166), SITE(35109)), Value(Jround((num(f3316(X_28235, K_28166, z_28168, p0_28206, z2_28202)) / dx2_28203)))}; invoke(t55856, NM(1363), SITE(35110), t55857, uint32_t(3)); }); })); }), z2_28202}; call(PY_28181, undefined, t55855, uint32_t(2)); }), Value(2.0));
}
// function 91504
Value w3335(const Call& c) { (void)c;     Value q2_28400 = c[0]; 
return Value((truthy(get(q2_28400, NM(439), SITE(35259))) ? 1.0 : 0.0));
}
// r 92061
Value f3385(double n3_28798, Value s2_28787) { Globals& G = *now_; 
return ({ const Value t57180[] = {s2_28787, Value(n3_28798), Value(39.0)}; call(G.hash_29, undefined, t57180, uint32_t(3)); });
}
// zn 92128
double f3399(Value X_28875, double Zn_28837, double H6_28839, Value a0_28862, Value b0_28863) { Globals& G = *now_; 
return (Zn_28837 + (5.5 * (1.0 - num(({ const Value t57417[] = {Value(f3398(X_28875, H6_28839, a0_28862, b0_28863)), Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t57417, uint32_t(3)); })))));
}
Value w3399(const Call& c) { (void)c; const double Zn_28837 = num(c.fn->held_()[0]); const double H6_28839 = num(c.fn->held_()[1]); const Value a0_28862 = c.fn->held_()[2]; const Value b0_28863 = c.fn->held_()[3]; return Value(f3399(c[0], Zn_28837, H6_28839, a0_28862, b0_28863)); }
// landmark2 92520
Value f3444(Value K_29165) { Globals& G = *now_; 
Value q2_29166 = ({ const Value t58045[] = {K_29165, get(K_29165, NM(64), SITE(36214))}; call(G.lookAt2_2858, undefined, t58045, uint32_t(2)); });
if ((((!truthy(q2_29166) || !equal(get(q2_29166, NM(70), SITE(36215)), TX(308))) || (std::fabs(({ Value t58046 = get(q2_29166, NM(528), SITE(36216)); (num(t58046) - num(get(K_29165, NM(64), SITE(36217)))); })) > 70.0)) || !truthy(G.hall2_2892))) {
return undefined;
}
(void)({ const Value t58047[] = {K_29165, get(q2_29166, NM(528), SITE(36218))}; call(G.hall2_2892, undefined, t58047, uint32_t(2)); });
return undefined;
}
// stationfront 93093
Value f3485(Value K_29462, Value i_29463, Value T4_29464) { Globals& G = *now_; 
Value P14_29465 = ({ const Value t58945[] = {K_29462, T4_29464}; call(G.at6_2906, undefined, t58945, uint32_t(2)); }); Value f3_29466 = ({ const Value t58946[] = {K_29462}; call(G.near6_2075, undefined, t58946, uint32_t(1)); }); const Value t58947 = K_29462; needObject(t58947); Value L2_29467 = get(t58947, NM(154), SITE(36623)); Value s2_29468 = get(i_29463, NM(86), SITE(36624)); Value wall4_29469 = ({ const Value t58948[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_29466, undefined, t58948, uint32_t(1)); }); Value band5_29470 = ({ const Value t58949[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_29466, undefined, t58949, uint32_t(1)); }); Value slate_29471 = ({ const Value t58950[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_29466, undefined, t58950, uint32_t(1)); });
(void)({ const Value t58951 = P14_29465; ({ const Value t58952[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_29469}; invoke(t58951, NM(212), SITE(36625), t58952, uint32_t(5)); }); });
for (Walk t58953(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t58953.next();) { Value y_29473 = t58953.now();
(void)({ const Value t58954 = P14_29465; ({ const Value t58955[] = {Value((-26.0)), y_29473, Value(52.0), Value(0.4), band5_29470, Value(false)}; invoke(t58954, NM(212), SITE(36626), t58955, uint32_t(6)); }); });
}
(void)({ const Value t58956[] = {K_29462, P14_29465, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_29468, made(SHAPE(530), {Value(0.4), Value(0.7)})}; call(G.panes4_2808, undefined, t58956, uint32_t(10)); });
(void)({ const Value t58957 = P14_29465; ({ const Value t58958[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_29471}; invoke(t58957, NM(211), SITE(36627), t58958, uint32_t(2)); }); });
for (Walk t58959(listed({Value((-19.0)), Value(19.0)})); t58959.next();) { Value x_29474 = t58959.now();
{
(void)({ const Value t58960 = P14_29465; ({ const Value t58961[] = {Value((num(x_29474) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_29469}; invoke(t58960, NM(212), SITE(36628), t58961, uint32_t(5)); }); });
for (Walk t58962(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t58962.next();) { Value y_29475 = t58962.now();
(void)({ const Value t58963 = P14_29465; ({ const Value t58964[] = {Value((num(x_29474) - 5.6)), y_29475, Value(11.2), Value(0.4), band5_29470, Value(false)}; invoke(t58963, NM(212), SITE(36629), t58964, uint32_t(6)); }); });
}
(void)({ const Value t58965[] = {K_29462, P14_29465, Value((num(x_29474) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_29468, x_29474), made(SHAPE(530), {Value(0.5), Value(0.66)})}; call(G.panes4_2808, undefined, t58965, uint32_t(10)); });
(void)({ const Value t58966 = P14_29465; ({ const Value t58967[] = {listed({listed({Value((num(x_29474) - 5.8)), Value(15.0)}), listed({Value((num(x_29474) - 5.4)), Value(19.0), Value((num(x_29474) - 1.6)), Value(20.6)}), listed({add(x_29474, Value(1.6)), Value(20.6)}), listed({add(x_29474, Value(5.4)), Value(19.0), add(x_29474, Value(5.8)), Value(15.0)})}), slate_29471}; invoke(t58966, NM(461), SITE(36630), t58967, uint32_t(2)); }); });
(void)({ const Value t58968 = P14_29465; ({ const Value t58969[] = {Value((num(x_29474) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_29470}; invoke(t58968, NM(212), SITE(36631), t58969, uint32_t(5)); }); });
(void)({ const Value t58970 = P14_29465; ({ const Value t58971[] = {listed({listed({Value((num(x_29474) - 1.6)), Value(22.0)}), listed({x_29474, Value(24.4)}), listed({add(x_29474, Value(1.6)), Value(22.0)})}), slate_29471}; invoke(t58970, NM(211), SITE(36632), t58971, uint32_t(2)); }); });
}
}
(void)({ const Value t58972 = P14_29465; ({ const Value t58973[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_29469}; invoke(t58972, NM(212), SITE(36633), t58973, uint32_t(5)); }); });
(void)({ const Value t58974 = P14_29465; ({ const Value t58975[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_29471}; invoke(t58974, NM(211), SITE(36634), t58975, uint32_t(2)); }); });
(void)({ const Value t58976 = P14_29465; ({ const Value t58977[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t58978 = K_29462; ({ const Value t58979[] = {({ const Value t58980 = K_29462; ({ const Value t58981[] = {({ const Value t58982 = L2_29467; ({ const Value t58983[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t58982, NM(237), SITE(36635), t58983, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t58984[] = {K_29462}; call(G.eve3_2801, undefined, t58984, uint32_t(1)); })}; invoke(t58980, NM(199), SITE(36636), t58981, uint32_t(3)); }); })}; invoke(t58978, NM(198), SITE(36637), t58979, uint32_t(1)); }); })}; invoke(t58976, NM(215), SITE(36638), t58977, uint32_t(4)); }); });
Value h4_29472 = ({ const Value t58985[] = {K_29462}; call(G.hourOf_2790, undefined, t58985, uint32_t(1)); });
(void)({ const Value t58986 = P14_29465; ({ const Value t58987[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t58988 = (num(h4_29472) / 12.0); (t58988 * G.TAU52_2780); })) * 0.6)), Value((11.0 + (std::cos(({ double t58989 = (num(h4_29472) / 12.0); (t58989 * G.TAU52_2780); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t58990 = Jmod(num(h4_29472), 1.0); (t58990 * G.TAU52_2780); })) * 0.95)), Value((11.0 + (std::cos(({ double t58991 = Jmod(num(h4_29472), 1.0); (t58991 * G.TAU52_2780); })) * 0.95)))})})}), ({ const Value t58992[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_29466, undefined, t58992, uint32_t(1)); }), Value(1.4)}; invoke(t58986, NM(213), SITE(36639), t58987, uint32_t(3)); }); });
(void)({ const Value t58993 = P14_29465; ({ const Value t58994[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t58995[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_29466, undefined, t58995, uint32_t(1)); })}; invoke(t58993, NM(212), SITE(36640), t58994, uint32_t(5)); }); });
(void)({ const Value t58996 = P14_29465; ({ const Value t58997[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t58998 = K_29462; ({ const Value t58999[] = {({ const Value t59000 = K_29462; ({ const Value t59001[] = {({ const Value t59002 = L2_29467; ({ const Value t59003[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t59002, NM(237), SITE(36641), t59003, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t59004[] = {K_29462}; call(G.eve3_2801, undefined, t59004, uint32_t(1)); })))))}; invoke(t59000, NM(199), SITE(36642), t59001, uint32_t(3)); }); })}; invoke(t58998, NM(198), SITE(36643), t58999, uint32_t(1)); }); })}; invoke(t58996, NM(212), SITE(36644), t58997, uint32_t(5)); }); });
(void)({ const Value t59005[] = {K_29462, P14_29465, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t59007 = listed({TX(2290), TX(2291), TX(2292)}); element(t59007, ({ const Value t59006[] = {s2_29468, Value(3.0)}; call(G.mod2_2855, undefined, t59006, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(524), {Value(0.9)})}; call(G.plate3_2807, undefined, t59005, uint32_t(9)); });
if (less(({ const Value t59008[] = {K_29462}; call(G.eve3_2801, undefined, t59008, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t59009(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t59009.next();) { Value x_29476 = t59009.now();
(void)({ const Value t59010[] = {K_29462, P14_29465, Value((num(x_29476) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2806, undefined, t59010, uint32_t(8)); });
}
}
{ double e_29477 = 0.0;
for (; (e_29477 < 3.0); (e_29477 = (e_29477 + 1.0))) {
(void)({ const Value t59012[] = {K_29462, Value(({ double t59013 = (num(get(i_29463, NM(64), SITE(36645))) - 14.0); (t59013 - (e_29477 * 5.4)); })), Value((num(get(i_29463, NM(88), SITE(36646))) - 3.4)), TX(2293), Value(1.0), add(s2_29468, Value(e_29477))}; call(G.park3_2909, undefined, t59012, uint32_t(6)); });
} }
if ((less(h4_29472, Value(5.0), 1) || less(h4_29472, Value(1.0), 0))) {
{ double e_29478 = 0.0;
for (; (e_29478 < 5.0); (e_29478 = (e_29478 + 1.0))) {
(void)({ const Value t59015[] = {K_29462, add(get(i_29463, NM(64), SITE(36647)), Value(6.0)), Value((num(get(i_29463, NM(88), SITE(36648))) - 0.8)), Value(({ double t59016 = (num(s2_29468) * 7.0); (t59016 + e_29478); })), Value(40.0), Value((1.1 + (0.08 * e_29478))), made(SHAPE(98), {(truthy(double(i32(e_29478) & i32(1.0))) ? TX(62) : ({ 0.0; undefined; }))})}; call(G.goes_2910, undefined, t59015, uint32_t(7)); });
} }
}
return undefined;
}
Value w3485(const Call& c) { (void)c;  return Value(f3485(c[0], c[1], c[2])); }
// ellipse 97098
Value w3563(const Call& c) { (void)c; Value self = c.self;  Box* NEW_30053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1];  Value x_30111 = c[0]; Value y_30112 = c[1]; Value r_30113 = c[2]; Value s2_30114 = c[3]; Value t_30115 = c[4]; Value a2_30116 = c[5]; Value b_30117 = c[6]; Value q2_30118 = c[7]; 
(void)({ const Value t60694 = get(get(NEW_30053->v, NM(142), SITE(37508)), NM(81), SITE(37509)); ({ const Value t60695[] = {self, x_30111, y_30112, r_30113, s2_30114, t_30115, a2_30116, b_30117, q2_30118}; invoke(t60694, NM(280), SITE(37510), t60695, uint32_t(9)); }); });
(void)({ const Value t60696 = get(own8_30044, NM(142), SITE(37511)); ({ const Value t60697[] = {self, x_30111, y_30112, r_30113, s2_30114, t_30115, a2_30116, b_30117, q2_30118}; invoke(t60696, NM(280), SITE(37512), t60697, uint32_t(9)); }); });
return undefined;
}
// function 97917
Value w3627(const Call& c) { (void)c;   const Value lo_30535 = c.fn->held_()[0];  Value p2_30564 = c[0]; 
return Value((f3618(p2_30564) + 0.45));
}
// arm3 98713
Value f3690(double s2_31036, double ex_31037, double ey_31038, double hx8_31039, double hy2_31040, double sh3_31012, Value top2_31000, Value skin3_30997, Value hand5_31016, double lean5_31014, double hip_31011, Value L2_31005, double n3_30991) { 
(void)f3686(listed({listed({Value(((s2_31036 * 0.19) + f3689(sh3_31012, lean5_31014, hip_31011))), Value((sh3_31012 - 0.05))}), listed({Value(ex_31037), Value(ey_31038)})}), 0.1, top2_31000, L2_31005);
(void)({ Value t61938 = listed({listed({Value(ex_31037), Value(ey_31038)}), listed({Value(hx8_31039), Value(hy2_31040)})}); f3686(t61938, 0.085, (less(f3685(6.0, n3_30991), Value(0.5), 0) ? skin3_30997 : top2_31000), L2_31005); });
(void)f3687(hx8_31039, hy2_31040, 0.055, 0.055, skin3_30997, L2_31005);
(void)({ const Value t61939 = hand5_31016; ({ const Value t61940[] = {listed({Value(hx8_31039), Value(hy2_31040)})}; invoke(t61939, NM(5), SITE(38122), t61940, uint32_t(1)); }); });
return undefined;
}
// function 102376
Value w3849(const Call& c) { (void)c;   const Value xs_31997 = c.fn->held_()[0];  Value x_32011 = c[0]; Value i_32012 = c[1]; 
return Value((truthy(i_32012) ? (num(x_32011) - num(element(xs_31997, (num(i_32012) - 1.0)))) : 0.0));
}
// afar 102795
Value f3910(Value i_32369, Value a2_32370, Value what_32371) { Globals& G = *now_; 
Value f3_32372 = get(i_32369, NM(361), SITE(40029)); Value H6_32373 = ({ const Value t64395[] = {what_32371}; call(G.hintOf_3248, undefined, t64395, uint32_t(1)); });
(void)f3895(f3_32372);
Value phi_32374 = ({ const Value t64396 = get(H6_32373, NM(341), SITE(40030)); !t64396.none() ? t64396 : Value(0.62); }); double cs2_32375 = std::cos(num(phi_32374)); double sn_32376 = std::sin(num(phi_32374)); double fx2_32377 = std::sin(num(a2_32370)); double fz_32378 = (-std::cos(num(a2_32370))); double rx_32379 = std::cos(num(a2_32370)); double rz_32380 = std::sin(num(a2_32370)); Value ex_32381 = listed({Value(((cs2_32375 * fx2_32377) + (sn_32376 * rx_32379))), Value(((cs2_32375 * fz_32378) + (sn_32376 * rz_32380)))}); Value eb_32382 = listed({Value((((-cs2_32375) * rx_32379) + (sn_32376 * fx2_32377))), Value((((-cs2_32375) * rz_32380) + (sn_32376 * fz_32378)))}); Value at14_32383 = Value(function(w3911, "at14", 3, {ex_32381, eb_32382}, 2));
return made(SHAPE(593), {ex_32381, eb_32382, listed({Value(rx_32379), Value(rz_32380)}), Value(function(w3912, "body", 1, {at14_32383, ex_32381, eb_32382, H6_32373}, 2)), Value(function(w3913, "sheet", 2, {at14_32383, ex_32381, eb_32382}, 2))});
}
// col 103527
Value f3974(Value X_32735, Value cache2_32653, Value sc_32646, Value S03_32650, Value out8_32648) { 
Value p_32736 = ({ const Value t65130 = cache2_32653; ({ const Value t65131[] = {X_32735}; invoke(t65130, NM(159), SITE(40449), t65131, uint32_t(1)); }); });
if (!truthy(p_32736)) {
(void)({ const Value t65132 = cache2_32653; ({ const Value t65133[] = {X_32735, (p_32736 = ({ const Value t65134 = sc_32646; ({ const Value t65135[] = {add(S03_32650, X_32735), out8_32648}; invoke(t65134, NM(156), SITE(40450), t65135, uint32_t(2)); }); }))}; invoke(t65132, NM(162), SITE(40451), t65133, uint32_t(2)); }); });
}
return p_32736;
}
// function 103891
Value w3999(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_32954 = c.fn->held_()[0];   
Value t_32967 = ({ const Value t65427 = gl_32954; ({ const Value t65428[] = {Value(256.0), Value(256.0)}; invoke(t65427, NM(1302), SITE(40676), t65428, uint32_t(2)); }); });
(void)({ const Value t65429 = gl_32954; ({ const Value t65430[] = {t_32967, call(G.canopy2_3320, undefined, nullptr, uint32_t(0))}; invoke(t65429, NM(143), SITE(40677), t65430, uint32_t(2)); }); });
return t_32967;
}
// clump 104305
Value f4058(double X_33311, double z_33312, Value side7_33313, double wide4_33314, double H6_33315, Value seed2_33316, Value sc_33294, Value L2_33295, Value out8_33298) { 
double M7_33317 = 12.0; double deep4_33318 = Jmin((wide4_33314 * 0.6), (z_33312 * 0.12)); Value R3_33319 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_33320 = f4066(X_33311, Value(z_33312), side7_33313, sc_33294, out8_33298); Value l_33321 = ({ const Value t65922 = R3_33319; ({ const Value t65923[] = {Value(function(w4059, "", 2, {Value(M7_33317), seed2_33316, Value(X_33311), Value(wide4_33314), Value(z_33312), Value(deep4_33318), side7_33313, c0_33320, Value(H6_33315), sc_33294, out8_33298}, 2))}; invoke(t65922, NM(41), SITE(41021), t65923, uint32_t(1)); }); }); Value top2_33322 = ({ const Value t65924 = c0_33320; ({ const Value t65925[] = {add(get(c0_33320, NM(167), SITE(41022)), Value(H6_33315))}; invoke(t65924, NM(599), SITE(41023), t65925, uint32_t(1)); }); });
{ Box* e_33331 = box(Value(0.0));
for (bool t65926 = false;; t65926 = true) { if (t65926) { e_33331 = box(e_33331->v); (e_33331->v = Value((num(e_33331->v) + 1.0)));
 } if (!({ Value t65927 = e_33331->v; less(t65927, lengthOf(R3_33319, SITE(41024)), 0); })) break;
{ Box* i_33332 = box(Value(0.0));
for (bool t65928 = false;; t65928 = true) { if (t65928) { i_33332 = box(i_33332->v); (i_33332->v = Value((num(i_33332->v) + 1.0)));
 } if (!less(i_33332->v, Value(M7_33317), 0)) break;
{
double k_33333 = Jmod(num(add(i_33332->v, Value(1.0))), M7_33317); double sun_33334 = ({ double t65929 = (0.8 + ((0.16 * num(e_33331->v)) / 3.0)); (t65929 + (0.1 * std::cos((((num(add(i_33332->v, Value(0.5))) / M7_33317) * 6.2832) + 1.9)))); }); Value c2_33335 = ({ const Value t65930 = sc_33294; ({ const Value t65931[] = {({ const Value t65932 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t65933[] = {Value(function(w4061, "", 1, {Value(sun_33334), seed2_33316, Value(reinterpret_cast<uint64_t>(e_33331), 0), Value(reinterpret_cast<uint64_t>(i_33332), 0)}, 2))}; invoke(t65932, NM(41), SITE(41025), t65933, uint32_t(1)); }); }), Value(0.5)}; invoke(t65930, NM(253), SITE(41026), t65931, uint32_t(2)); }); });
(void)({ const Value t65934 = L2_33295; ({ const Value t65935[] = {({ Value t65936 = element(l_33321, e_33331->v); element(t65936, i_33332->v); }), element(element(l_33321, e_33331->v), k_33333), ({ const Value t65940 = ({ Value t65938; t65938 = ({ const Value t65939 = element(l_33321, add(e_33331->v, Value(1.0))); if (t65939.none()) goto L65937; element(t65939, k_33333); }); L65937: t65938; }); truthy(t65940) ? t65940 : top2_33322; }), ({ const Value t65944 = ({ Value t65942; t65942 = ({ const Value t65943 = element(l_33321, add(e_33331->v, Value(1.0))); if (t65943.none()) goto L65941; element(t65943, num(i_33332->v)); }); L65941: t65942; }); truthy(t65944) ? t65944 : top2_33322; }), c2_33335, Value(4.0), ({ Value t65945 = i_33332->v; f4062(num(t65945), element(element(R3_33319, e_33331->v), 0.0), M7_33317, wide4_33314, seed2_33316, H6_33315); }), ({ Value t65946 = add(i_33332->v, Value(1.0)); f4062(num(t65946), element(element(R3_33319, e_33331->v), 0.0), M7_33317, wide4_33314, seed2_33316, H6_33315); }), ({ Value t65951 = add(i_33332->v, Value(1.0)); f4062(num(t65951), ({ const Value t65950 = ({ Value t65948; t65948 = ({ const Value t65949 = element(R3_33319, add(e_33331->v, Value(1.0))); if (t65949.none()) goto L65947; element(t65949, 0.0); }); L65947: t65948; }); truthy(t65950) ? t65950 : Value(1.0); }), M7_33317, wide4_33314, seed2_33316, H6_33315); }), ({ Value t65956 = i_33332->v; f4062(num(t65956), ({ const Value t65955 = ({ Value t65953; t65953 = ({ const Value t65954 = element(R3_33319, add(e_33331->v, Value(1.0))); if (t65954.none()) goto L65952; element(t65954, 0.0); }); L65952: t65953; }); truthy(t65955) ? t65955 : Value(1.0); }), M7_33317, wide4_33314, seed2_33316, H6_33315); })}; invoke(t65934, NM(1605), SITE(41027), t65935, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 106651
Value w4154(const Call& c) { (void)c;     Value p_33811 = c[0]; 
return listed({Value((-num(element(p_33811, 0.0)))), element(p_33811, 1.0)});
}
// U2 106880
Value f4189(Value p_34036, double dir_34028, double r_34027, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825) { 
return ({ double t67255 = (dir_34028 * num(element(p_34036, 0.0))); f4186(Value(t67255), element(p_34036, 1.0), Value(r_34027), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// rowsOf 125161
Value f4381(Value o_35039, double room7_35040) { if (missing(room7_35040)) room7_35040 = Jmin(364.0, (num(global(NM(34), SITE(42510))) - 76.0)); 


for (Walk t68971(listed({Value(14.0), Value(6.0)})); t68971.next();) { Value pad2_35057 = t68971.now();
{
Value c2_35058 = ({ Value t68972 = lengthOf(o_35039, SITE(42511)); f4386(t68972, f4384(o_35039, pad2_35057, room7_35040)); });
if (truthy(c2_35058)) {
return f4382(o_35039, c2_35058, Value(function(w4387, "", 0, {}, 2)));
}
}
}
Value top2_35044 = ({ const Value t68973 = o_35039; ({ const Value t68974[] = {Value(function(w4388, "", 1, {}, 2))}; invoke(t68973, NM(4), SITE(42512), t68974, uint32_t(1)); }); }); Value rest5_35045 = ({ const Value t68975 = o_35039; ({ const Value t68976[] = {Value(function(w4389, "", 1, {}, 2))}; invoke(t68975, NM(4), SITE(42513), t68976, uint32_t(1)); }); });
if (truthy(({ const Value t68977 = lengthOf(top2_35044, SITE(42514)); !truthy(t68977) ? t68977 : lengthOf(rest5_35045, SITE(42515)); }))) {
for (Walk t68978(listed({Value(14.0), Value(6.0)})); t68978.next();) { Value pad2_35061 = t68978.now();
{
Value c2_35062 = ({ Value t68979 = lengthOf(rest5_35045, SITE(42516)); f4386(t68979, f4384(rest5_35045, pad2_35061, room7_35040)); });
if (truthy(({ const Value t68980 = c2_35062; !truthy(t68980) ? t68980 : Value(less(c2_35062, lengthOf(top2_35044, SITE(42517)), 1)); }))) {
return ({ Value t68982 = ({ Arr* t68981 = array(2); spread(t68981, top2_35044); spread(t68981, rest5_35045); Value{t68981}; }); double t68983 = (num(c2_35062) * num(lengthOf(top2_35044, SITE(42518)))); f4382(t68982, Value(t68983), Value(function(w4390, "", 1, {top2_35044, c2_35062}, 2))); });
}
}
}
}
return ({ double t68984 = f4384(o_35039, Value(14.0), room7_35040); f4382(o_35039, Value(t68984), Value(function(w4391, "", 0, {}, 2))); });
}
// bag 134400
Value w4460(const Call& c) { Globals& G = *now_; (void)c;     Value x_35599 = c[0]; Value w_35600 = c[1]; const Value t69947 = c[2]; needObject(t69947); Value k_35601 = get(t69947, NM(117), SITE(43047)); Value X_35602 = get(t69947, NM(90), SITE(43048)); Value Y_35603 = get(t69947, NM(207), SITE(43049)); Value light4_35604 = get(t69947, NM(241), SITE(43050)); 
if ((((!less(get(get(w_35600, NM(110), SITE(43051)), NM(374), SITE(43052)), Value(1993.0), 3) || !equal(get(get(w_35600, NM(110), SITE(43053)), NM(9), SITE(43054)), TX(2441))) || !equal(get(w_35600, NM(9), SITE(43055)), TX(2547))) || less(({ Value t69949; t69949 = ({ const Value t69950 = get(w_35600, NM(1063), SITE(43056)); if (t69950.none()) goto L69948; get(t69950, NM(1777), SITE(43057)); }); L69948: t69949; }), Value(25.0), 0))) {
return undefined;
}
double u_35605 = (num(get(w_35600, NM(104), SITE(43058))) - 0.015);
if ((u_35605 < 0.0)) {
return undefined;
}
Value f3_35606 = ((u_35605 < 0.035) ? ({ const Value t69951[] = {Value((u_35605 / 0.035))}; call(G.ease10_4061, undefined, t69951, uint32_t(1)); }) : ({ const Value t69952[] = {Value(1.0), Value(0.42), ({ const Value t69953[] = {Value(((u_35605 - 0.1) / 1.1))}; call(G.ease10_4061, undefined, t69953, uint32_t(1)); })}; call(G.mix14_4060, undefined, t69952, uint32_t(3)); })); double R3_35607 = ((33.0 * num(k_35601)) * std::sqrt(num(f3_35606))); Value sag_35608 = ({ const Value t69954[] = {Value(((u_35605 - 0.12) / 1.2))}; call(G.ease10_4061, undefined, t69954, uint32_t(1)); }); Value c2_35609 = ({ const Value t69955 = light4_35604; ({ const Value t69956[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t69955, NM(237), SITE(43059), t69956, uint32_t(1)); }); }); Value d_35610 = ({ const Value t69957 = light4_35604; ({ const Value t69958[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t69957, NM(237), SITE(43060), t69958, uint32_t(1)); }); }); double rx_35611 = (R3_35607 * (1.0 + (0.06 * num(sag_35608)))); double ry_35612 = (R3_35607 * (1.0 - (0.38 * num(sag_35608)))); Value cy_35613 = add(Y_35603, Value(((13.0 * num(k_35601)) * num(sag_35608))));
if ((R3_35607 < 2.0)) {
return undefined;
}
(void)({ const Value t69959 = x_35599; invoke(t69959, NM(54), SITE(43061), nullptr, uint32_t(0)); });
(void)({ const Value t69960 = x_35599; invoke(t69960, NM(141), SITE(43062), nullptr, uint32_t(0)); });
double N8_35614 = 26.0;
{ double i_35616 = 0.0;
for (; (i_35616 <= N8_35614); (i_35616 = (i_35616 + 1.0))) {
{
double a2_35617 = ({ double t69962 = (i_35616 / N8_35614); (t69962 * G.TAU62_4062); }); double q2_35618 = (1.0 + (num(sag_35608) * ((0.05 * std::sin(((a2_35617 * 5.0) + (num(element(get(w_35600, NM(86), SITE(43063)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_35617 * 9.0) + 2.0))))));
(void)({ const Value t69963 = x_35599; const Value t69964 = element(t69963, (truthy(i_35616) ? TX(89) : TX(90))); ({ const Value t69965[] = {add(X_35602, Value(((std::cos(a2_35617) * rx_35611) * q2_35618))), add(cy_35613, Value(((std::sin(a2_35617) * ry_35612) * q2_35618)))}; call(t69964, t69963, t69965, uint32_t(2)); }); });
}
} }
(void)({ const Value t69966 = x_35599; invoke(t69966, NM(146), SITE(43064), nullptr, uint32_t(0)); });
Value g_35615 = ({ const Value t69967 = x_35599; ({ const Value t69968[] = {Value((num(X_35602) - (R3_35607 * 0.25))), Value((num(cy_35613) - (ry_35612 * 0.3))), Value((R3_35607 * 0.1)), X_35602, cy_35613, Value((R3_35607 * 1.12))}; invoke(t69967, NM(244), SITE(43065), t69968, uint32_t(6)); }); });
(void)({ const Value t69969 = g_35615; ({ const Value t69970[] = {Value(0.0), ({ const Value t69971[] = {({ const Value t69972 = c2_35609; ({ const Value t69973[] = {Value(function(w4461, "", 1, {}, 2))}; invoke(t69972, NM(41), SITE(43066), t69973, uint32_t(1)); }); })}; call(G.css7_4070, undefined, t69971, uint32_t(1)); })}; invoke(t69969, NM(234), SITE(43067), t69970, uint32_t(2)); }); });
(void)({ const Value t69974 = g_35615; ({ const Value t69975[] = {Value(0.6), ({ const Value t69976[] = {({ const Value t69977 = c2_35609; ({ const Value t69978[] = {Value(function(w4462, "", 1, {}, 2))}; invoke(t69977, NM(41), SITE(43068), t69978, uint32_t(1)); }); })}; call(G.css7_4070, undefined, t69976, uint32_t(1)); })}; invoke(t69974, NM(234), SITE(43069), t69975, uint32_t(2)); }); });
(void)({ const Value t69979 = g_35615; ({ const Value t69980[] = {Value(1.0), ({ const Value t69981[] = {({ const Value t69982 = d_35610; ({ const Value t69983[] = {Value(function(w4463, "", 1, {}, 2))}; invoke(t69982, NM(41), SITE(43070), t69983, uint32_t(1)); }); })}; call(G.css7_4070, undefined, t69981, uint32_t(1)); })}; invoke(t69979, NM(234), SITE(43071), t69980, uint32_t(2)); }); });
(void)({ const Value t69984 = g_35615; set(x_35599, NM(49), t69984, SITE(43072)); t69984; });
(void)({ const Value t69985 = x_35599; invoke(t69985, NM(143), SITE(43073), nullptr, uint32_t(0)); });
(void)({ const Value t69986 = TX(2551); set(x_35599, NM(140), t69986, SITE(43074)); t69986; });
(void)({ const double t69987 = Jmax(1.0, (0.2 * num(k_35601))); set(x_35599, NM(144), Value(t69987), SITE(43075)); t69987; });
(void)({ const Value t69988 = x_35599; invoke(t69988, NM(145), SITE(43076), nullptr, uint32_t(0)); });
(void)({ const Value t69989 = x_35599; invoke(t69989, NM(262), SITE(43077), nullptr, uint32_t(0)); });
(void)({ const Value t69993 = ({ const Value t69990[] = {({ const Value t69991 = d_35610; ({ const Value t69992[] = {Value(function(w4464, "", 1, {}, 2))}; invoke(t69991, NM(41), SITE(43078), t69992, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_4070, undefined, t69990, uint32_t(2)); }); set(x_35599, NM(140), t69993, SITE(43079)); t69993; });
(void)({ const double t69994 = Jmax(0.7, (0.16 * num(k_35601))); set(x_35599, NM(144), Value(t69994), SITE(43080)); t69994; });
(void)({ const Value t69995 = x_35599; invoke(t69995, NM(141), SITE(43081), nullptr, uint32_t(0)); });
(void)({ const Value t69996 = x_35599; ({ const Value t69997[] = {X_35602, cy_35613, Value((rx_35611 * 0.78)), Value((ry_35612 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU62_4062)}; invoke(t69996, NM(142), SITE(43082), t69997, uint32_t(7)); }); });
{ double i_35623 = 0.0;
for (; (i_35623 < 8.0); (i_35623 = (i_35623 + 1.0))) {
{
double a2_35624 = (({ double t69999 = (i_35623 / 8.0); (t69999 * G.TAU62_4062); }) + 0.3); double r_35625 = (0.3 + (0.25 * num(({ const Value t70000[] = {Value((i_35623 + 4.0))}; call(G.rand_4065, undefined, t70000, uint32_t(1)); }))));
(void)({ const Value t70001 = x_35599; ({ const Value t70002[] = {add(X_35602, Value(((std::cos(a2_35624) * rx_35611) * 0.96))), add(cy_35613, Value(((std::sin(a2_35624) * ry_35612) * 0.96)))}; invoke(t70001, NM(148), SITE(43083), t70002, uint32_t(2)); }); });
(void)({ const Value t70003 = x_35599; ({ const Value t70004[] = {add(X_35602, Value(((std::cos((a2_35624 + 0.12)) * rx_35611) * 0.7))), add(cy_35613, Value(((std::sin((a2_35624 + 0.12)) * ry_35612) * 0.7))), add(X_35602, Value(((std::cos(a2_35624) * rx_35611) * num(({ const Value t70005[] = {Value(0.86), Value(r_35625), sag_35608}; call(G.mix14_4060, undefined, t70005, uint32_t(3)); }))))), add(cy_35613, Value(((std::sin(a2_35624) * ry_35612) * num(({ const Value t70006[] = {Value(0.86), Value(r_35625), sag_35608}; call(G.mix14_4060, undefined, t70006, uint32_t(3)); })))))}; invoke(t70003, NM(329), SITE(43084), t70004, uint32_t(4)); }); });
}
} }
(void)({ const Value t70007 = x_35599; invoke(t70007, NM(145), SITE(43085), nullptr, uint32_t(0)); });
(void)({ const Value t70008 = x_35599; invoke(t70008, NM(61), SITE(43086), nullptr, uint32_t(0)); });
return undefined;
}
// over21 143627
Value f4539(Value s2_36055, Value k_36056) { 
(void)({ const Value t70687 = ({ const Value t70686 = get(s2_36055, NM(1852), SITE(43628)); Value t70685 = get(t70686, NM(1858), SITE(43626)); if (!truthy(t70685)) { t70685 = Value(array()); set(t70686, NM(1858), t70685, SITE(43627)); } t70685; }); ({ const Value t70688[] = {k_36056}; invoke(t70687, NM(5), SITE(43629), t70688, uint32_t(1)); }); });
(void)({ const Value t70689 = null; set(get(s2_36055, NM(1852), SITE(43630)), NM(1855), t70689, SITE(43631)); t70689; });
return undefined;
}
// step 143513
Value w4613(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_35929 = c.fn->held_()[6]; Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_35955 = c.fn->held_()[8]; const Value hit2_35945 = c.fn->held_()[9]; const Value did_35993 = c.fn->held_()[10]; Box* HANDS2_35931 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show3_35971 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp51_35964 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_35954 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_35970 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_35940 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_35972 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_36259 = c[0]; Value id_36260 = c[1]; Value step4_36261 = c[2]; Value who4_36262 = c[3]; 
(void)({ const Value t71280[] = {s2_36259}; call(free4_35968, undefined, t71280, uint32_t(1)); });
Value c2_36263 = ({ const Value t71281[] = {s2_36259, id_36260}; call(own8_35943->v, undefined, t71281, uint32_t(2)); }); Value x_36264 = ({ const Value t71285 = ({ Value t71283; t71283 = ({ const Value t71284 = c2_36263; if (t71284.none()) goto L71282; get(t71284, NM(428), SITE(44239)); }); L71282: t71283; }); !truthy(t71285) ? t71285 : f4578(c2_36263); });
(void)({ const Value t71286[] = {({ const Value t71293 = ({ const Value t71289 = x_36264; !truthy(t71289) ? t71289 : Value(({ Value t71288 = get(c2_36263, NM(904), SITE(44240)); less(t71288, ({ const Value t71287[] = {s2_36259}; call(stamp3_35942->v, undefined, t71287, uint32_t(1)); }), 2); })); }); !truthy(t71293) ? t71293 : Value(equal(({ Value t71291; t71291 = ({ const Value t71292 = get(c2_36263, NM(1841), SITE(44241)); if (t71292.none()) goto L71290; get(t71292, NM(149), SITE(44242)); }); L71290: t71291; }), TX(2586))); }), TX(2655)}; call(need3_35939, undefined, t71286, uint32_t(2)); });
(void)({ const Value t71294[] = {Value(!truthy(get(get(c2_36263, NM(1841), SITE(44243)), NM(37), SITE(44244)))), TX(2774)}; call(need3_35939, undefined, t71294, uint32_t(2)); });
(void)({ const Value t71295[] = {Value(equal(get(x_36264, NM(1), SITE(44245)), step4_36261)), TX(2775)}; call(need3_35939, undefined, t71295, uint32_t(2)); });
if (equal(who4_36262, TX(2714))) {
{
(void)({ const Value t71296[] = {get(x_36264, NM(619), SITE(44246)), TX(2776)}; call(need3_35939, undefined, t71296, uint32_t(2)); });
Value p2_36269 = ({ const Value t71297 = get(get(x_36264, NM(619), SITE(44247)), NM(457), SITE(44248)); truthy(t71297) ? t71297 : Value(0.0); }); Value n3_36270 = ({ const Value t71298 = get(get(x_36264, NM(619), SITE(44249)), NM(1885), SITE(44250)); truthy(t71298) ? t71298 : Value(0.0); });
if (truthy(n3_36270)) {
{
(void)({ const Value t71299[] = {Value(less(get(s2_36259, NM(1885), SITE(44251)), Value(0.0), 1)), TX(2773)}; call(need3_35939, undefined, t71299, uint32_t(2)); });
(void)({ const Value t71300[] = {s2_36259, p2_36269}; call(cash3_35937->v, undefined, t71300, uint32_t(2)); });
if (truthy(p2_36269)) {
(void)({ const Value t71301[] = {s2_36259, Value((-num(p2_36269))), TX(2767)}; call(pay2_35936->v, undefined, t71301, uint32_t(3)); });
}
(void)({ const bool t71302 = true; set(get(c2_36263, NM(428), SITE(44252)), NM(619), Value(t71302), SITE(44253)); t71302; });
(void)({ const Value t71303 = global(NM(2), SITE(44254)); ({ const Value t71304[] = {get(c2_36263, NM(1841), SITE(44255)), made(SHAPE(699), {step4_36261, n3_36270, f4590(s2_36259, c2_36263, ({ Obj* t71305 = object(2); copyInto(t71305, x_36264); t71305->put(NM(1885), n3_36270); Value{t71305}; }), TX(2726), clamp51_35964, HANDS2_35931)})}; invoke(t71303, NM(406), SITE(44256), t71304, uint32_t(2)); }); });
(void)({ const Value t71306 = get(K_35929, NM(1904), SITE(44257)); ({ const Value t71307[] = {s2_36259, id_36260}; invoke(t71306, NM(1905), SITE(44258), t71307, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t71308 = true; set(get(c2_36263, NM(428), SITE(44259)), NM(619), Value(t71308), SITE(44260)); t71308; });
(void)({ const Value t71309 = get(get(c2_36263, NM(428), SITE(44261)), NM(838), SITE(44262)); ({ const Value t71310[] = {get(x_36264, NM(1), SITE(44263))}; invoke(t71309, NM(5), SITE(44264), t71310, uint32_t(1)); }); });
(void)({ const Value t71311[] = {s2_36259, glue({({ const Value t71312[] = {get(c2_36263, NM(92), SITE(44265))}; call(The2_35955, undefined, t71312, uint32_t(1)); }), TX(2777)})}; call(note2_35935->v, undefined, t71311, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t71313[] = {({ const Value t71314 = f4593(x_36264); ({ const Value t71315[] = {who4_36262}; invoke(t71314, NM(249), SITE(44266), t71315, uint32_t(1)); }); }), TX(2778)}; call(need3_35939, undefined, t71313, uint32_t(2)); });
Value p_36265 = f4591(x_36264, who4_36262, round53_35963, HANDS2_35931); Value q2_36266 = f4590(s2_36259, c2_36263, x_36264, who4_36262, clamp51_35964, HANDS2_35931);
(void)({ const Value t71316[] = {s2_36259, p_36265}; call(cash3_35937->v, undefined, t71316, uint32_t(2)); });
if (equal(get(x_36264, NM(1), SITE(44267)), TX(242))) {
(void)({ const bool t71317 = false; set(get(c2_36263, NM(428), SITE(44268)), NM(619), Value(t71317), SITE(44269)); t71317; });
}
if (equal(who4_36262, TX(2726))) {
{
(void)({ const Value t71318[] = {Value(less(get(s2_36259, NM(1885), SITE(44270)), Value(0.0), 1)), TX(2773)}; call(need3_35939, undefined, t71318, uint32_t(2)); });
if (truthy(p_36265)) {
(void)({ const Value t71319[] = {s2_36259, Value((-num(p_36265))), TX(2767)}; call(pay2_35936->v, undefined, t71319, uint32_t(3)); });
}
(void)({ const Value t71320 = global(NM(2), SITE(44271)); ({ const Value t71321[] = {get(c2_36263, NM(1841), SITE(44272)), made(SHAPE(699), {step4_36261, get(x_36264, NM(1885), SITE(44273)), q2_36266})}; invoke(t71320, NM(406), SITE(44274), t71321, uint32_t(2)); }); });
(void)({ const Value t71322 = get(K_35929, NM(1904), SITE(44275)); ({ const Value t71323[] = {s2_36259, id_36260}; invoke(t71322, NM(1905), SITE(44276), t71323, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t71324[] = {s2_36259, Value((-num(p_36265))), TX(2779)}; call(pay2_35936->v, undefined, t71324, uint32_t(3)); });
Value bad_36267 = ({ const Value t71325[] = {s2_36259, q2_36266}; call(hit2_35945, undefined, t71325, uint32_t(2)); }); Value t_36268 = f4529(s2_36259, c2_36263, step4_36261, bad_36267, who4_36262, FAULTS2_35932, cap3_35960, the2_35954, canHave2_35970, bodily_35990, known4_35940, stamp3_35942, sponsorOffers2_35972, OWNED2_35989);
(void)({ const Value t71327 = add(({ const Value t71326[] = {s2_36259}; call(stamp3_35942->v, undefined, t71326, uint32_t(1)); }), Value(1.0)); set(c2_36263, NM(904), t71327, SITE(44277)); t71327; });
(void)({ const Value t71328 = listed({who4_36262, get(c2_36263, NM(904), SITE(44278))}); set(c2_36263, NM(6), t71328, SITE(44279)); t71328; });
(void)({ const Value t71329 = glue({get(element(HANDS2_35931->v, who4_36262), NM(18), SITE(44280)), TX(2780), t_36268}); set(c2_36263, NM(1802), t71329, SITE(44281)); t71329; });
(void)({ const Value t71330[] = {s2_36259, who4_36262, (truthy(get(c2_36263, NM(428), SITE(44286))) ? get(({ Value t71331 = G.KITS_163; element(t71331, get(get(c2_36263, NM(428), SITE(44282)), NM(117), SITE(44283))); }), NM(32), SITE(44284)) : get(c2_36263, NM(92), SITE(44285))), get(x_36264, NM(18), SITE(44287)), get(x_36264, NM(511), SITE(44288)), Value(({ Value t71332 = get(x_36264, NM(1885), SITE(44289)); (num(t71332) * G.HOURS3_4323); })), bad_36267}; call(show3_35971->v, undefined, t71330, uint32_t(7)); });
return undefined;
}
// phood 144384
Value w4699(const Call& c) { (void)c;      
return TX(2883);
}
// function 146603
Value w4864(const Call& c) { (void)c;     Value r_37092 = c[0]; 
return Value((equal(get(get(r_37092, NM(529), SITE(47262)), NM(9), SITE(47263)), TX(3013)) && !truthy(get(r_37092, NM(833), SITE(47264)))));
}
// function 147425
Value w4894(const Call& c) { (void)c;     Value p2_37231 = c[0]; 
return ({ const Value t74817 = p2_37231; ({ const Value t74818[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3520), Value(0.0)}; invoke(t74817, NM(108), SITE(47498), t74818, uint32_t(6)); }); });
}
// function 148162
Value w4969(const Call& c) { (void)c;   const Value P14_37478 = c.fn->held_()[0];  Value p2_37491 = c[0]; 
const Value t75351 = listOf(listed({get(get(get(P14_37478, NM(6), SITE(47861)), NM(2077), SITE(47862)), NM(30), SITE(47863)), get(get(get(P14_37478, NM(6), SITE(47864)), NM(2077), SITE(47865)), NM(167), SITE(47866))})); Value w_37492 = element(t75351, 0.0); Value h4_37493 = element(t75351, 1.0);
(void)({ const Value t75352 = p2_37491; ({ const Value t75353[] = {Value((-0.04)), Value((-0.04)), add(w_37492, Value(0.08)), add(h4_37493, Value(0.08)), TX(1611)}; invoke(t75352, NM(108), SITE(47867), t75353, uint32_t(5)); }); });
return undefined;
}
// function 149127
Value w5063(const Call& c) { (void)c;   const Value t_37787 = c.fn->held_()[0]; const Value d_37788 = c.fn->held_()[1];  Value p3_37808 = c[0]; 
double pk_37809 = ((Jmod(num(t_37787), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_37787) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t76105 = p3_37808; ({ const Value t76106[] = {TX(3812), f5055(listed({Value(172.0), Value(96.0), Value(52.0)}), d_37788), Value(0.0)}; invoke(t76105, NM(766), SITE(48254), t76106, uint32_t(3)); }); });
(void)({ const Value t76107 = p3_37808; ({ const Value t76108[] = {Value(0.065), Value((0.11 - pk_37809)), Value(0.024), f5055(listed({Value(172.0), Value(96.0), Value(52.0)}), d_37788), Value(0.0)}; invoke(t76107, NM(94), SITE(48255), t76108, uint32_t(5)); }); });
(void)({ const Value t76109 = p3_37808; ({ const Value t76110[] = {Value(0.07), Value((0.135 - pk_37809)), Value(0.01), f5055(listed({Value(200.0), Value(44.0), Value(36.0)}), d_37788), Value(0.0)}; invoke(t76109, NM(94), SITE(48256), t76110, uint32_t(5)); }); });
for (Walk t76111(listed({Value((-0.01)), Value(0.02)})); t76111.next();) { Value a2_37810 = t76111.now();
(void)({ const Value t76112 = p3_37808; ({ const Value t76113[] = {listed({listed({a2_37810, Value(0.03)}), listed({a2_37810, Value((-0.01))})}), f5055(listed({Value(200.0), Value(150.0), Value(60.0)}), d_37788), Value(0.006)}; invoke(t76112, NM(168), SITE(48257), t76113, uint32_t(3)); }); });
}
return undefined;
}
// act4 151010
Value f5211(Value id_38271, Value c2_38272, Value ACTS2_38273) { Globals& G = *now_; 
Value G15_38274 = get(c2_38272, NM(404), SITE(49044)); Value me_38275 = ({ Obj* t77562 = object(3); copyInto(t77562, c2_38272); t77562->put(NM(889), TX(2726)); t77562->put(NM(1340), TX(4084)); Value{t77562}; });
Value own8_38276 = ({ const bool t77563 = !truthy(get(G15_38274, NM(1114), SITE(49045))); !t77563 ? Value(t77563) : f4982(id_38271, me_38275, ACTS2_38273); });
if (truthy(own8_38276)) {
return ({ const Value t77564[] = {own8_38276}; call(G.talk_4762, undefined, t77564, uint32_t(1)); });
}
if (truthy(({ const Value t77565 = get(G15_38274, NM(1114), SITE(49046)); truthy(t77565) ? t77565 : Value(!truthy(element(ACTS2_38273, id_38271))); }))) {
return (truthy(({ const Value t77566 = get(G15_38274, NM(1114), SITE(49047)); !truthy(t77566) ? t77566 : Value(equal(id_38271, TX(2586))); })) ? null : null);
}
Value a2_38277 = ({ const Value t77567 = ACTS2_38273; const Value t77568 = element(t77567, id_38271); ({ const Value t77569[] = {me_38275}; call(t77568, t77567, t77569, uint32_t(1)); }); });
return (truthy(get(a2_38277, NM(353), SITE(49050))) ? null : ({ const Value t77570[] = {({ const Value t77571[] = {a2_38277, ({ Value t77573; t77573 = ({ const Value t77574 = get(c2_38272, NM(529), SITE(49048)); if (t77574.none()) goto L77572; get(t77574, NM(426), SITE(49049)); }); L77572: t77573; })}; call(G.hired_4763, undefined, t77571, uint32_t(2)); })}; call(G.talk_4762, undefined, t77570, uint32_t(1)); }));
}
Value w5211(const Call& c) { (void)c;  return Value(f5211(c[0], c[1], c[2])); }
// function 152062
Value w5324(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38621 = c.fn->held_()[0];  Value p2_38627 = c[0]; 
return ({ const Value t78292[] = {p2_38627, made(SHAPE(870), {Value(1.0), t_38621, Value(1.0)})}; call(G.hung_1411, undefined, t78292, uint32_t(2)); });
}
// function 155160
Value w5542(const Call& c) { (void)c;     Value q2_39488 = c[0]; 
return ({ const Value t79876 = ({ Arr* t79873 = array(1); spread(t79873, ({ const Value t79874 = Value(toStr(q2_39488)); ({ const Value t79875[] = {regex(TX(4303), "g")}; invoke(t79874, NM(2171), SITE(50491), t79875, uint32_t(1)); }); })); Value{t79873}; }); ({ const Value t79877[] = {Value(function(w5543, "", 1, {}, 2))}; invoke(t79876, NM(41), SITE(50492), t79877, uint32_t(1)); }); });
}
// function 162535
Value w5709(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_40066 = c.fn->held_()[0]; const Value used_40067 = c.fn->held_()[1];  const Value t81508 = listOf(c[0]); Value a2_40073 = element(t81508, 0.0); Value q2_40074 = element(t81508, 1.0); 
return listed({a2_40073, (isIn(a2_40073, own8_40066) ? element(own8_40066, a2_40073) : ({ const Value t81512 = ({ const Value t81510 = ({ const Value t81509[] = {q2_40074}; call(G.codes_4305, undefined, t81509, uint32_t(1)); }); ({ const Value t81511[] = {Value(function(w5710, "", 1, {used_40067}, 2))}; invoke(t81510, NM(4), SITE(52061), t81511, uint32_t(1)); }); }); invoke(t81512, NM(42), SITE(52062), nullptr, uint32_t(0)); }))});
}
// calmer 616
Value w5820(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t82799; t82799 = ({ const Value t82800 = G.quiet_71; if (t82800.none()) goto L82798; get(t82800, NM(2255), SITE(53432)); }); L82798: t82799; })));
}
// pools 865
Value w5839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40510 = c[0]; Value q2_40511 = c[1]; 
for (Walk t83139(get(K_40510, NM(183), SITE(53701))); t83139.next();) { Value u_40512 = t83139.now();
{
if (((!equal(get(u_40512, NM(9), SITE(53702)), TX(45)) || ({ Value t83140 = get(u_40512, NM(65), SITE(53703)); less(t83140, get(K_40510, NM(99), SITE(53704)), 0); })) || ({ Value t83141 = get(u_40512, NM(64), SITE(53705)); less(t83141, get(K_40510, NM(100), SITE(53706)), 1); }))) {
continue;
}
const Value t83142 = K_40510; needObject(t83142); Value c2_40513 = get(t83142, NM(110), SITE(53707)); Value f3_40514 = get(t83142, NM(166), SITE(53708)); Value dz_40515 = get(t83142, NM(257), SITE(53709)); Value PX_40516 = get(t83142, NM(268), SITE(53710)); Value PY_40517 = get(t83142, NM(269), SITE(53711)); Value world_40518 = get(t83142, NM(101), SITE(53712)); double m3_40519 = (num(f3_40514) / num(add(Value(31.0), dz_40515))); double v_40520 = std::fabs(num(get(K_40510, NM(150), SITE(53713)))); double W8_40521 = ((3.0 + (v_40520 * 0.034)) * m3_40519); double H6_40522 = (({ double t83143 = ((1.5 * num(f3_40514)) * 3.4); (t83143 / Jpow(num(add(Value(31.0), dz_40515)), 2.0)); }) * 1.6); double a2_40523 = ({ double t83145 = (0.15 * num(q2_40511)); (t83145 * (1.0 - (0.5 * num(({ const Value t83144[] = {Value(v_40520), Value(20.0), Value(75.0)}; call(G.ease_28, undefined, t83144, uint32_t(3)); }))))); });
{ double X_40524 = ({ double t83147 = (std::ceil((num(get(u_40512, NM(64), SITE(53714))) / 12.0)) * 12.0); Jmax(t83147, (std::floor((num(get(K_40510, NM(99), SITE(53715))) / 12.0)) * 12.0)); });
for (; ({ double t83149 = X_40524; (t83149 < ({ Value t83148 = get(u_40512, NM(65), SITE(53716)); Jmin(num(t83148), num(get(K_40510, NM(100), SITE(53717)))); })); }); (void)(X_40524 = (X_40524 + 12.0))) {
{
Value x_40525 = ({ const Value t83150[] = {Value(X_40524), Value(31.0)}; call(PX_40516, undefined, t83150, uint32_t(2)); }); Value y_40526 = ({ const Value t83151[] = {({ const Value t83152 = world_40518; ({ const Value t83153[] = {Value(X_40524)}; invoke(t83152, NM(344), SITE(53718), t83153, uint32_t(1)); }); }), Value(31.0)}; call(PY_40517, undefined, t83151, uint32_t(2)); });
if ((({ Value t83154 = add(x_40525, Value(W8_40521)); less(t83154, get(get(K_40510, NM(212), SITE(53719)), NM(0), SITE(53720)), 0); }) || ({ double t83155 = (num(x_40525) - W8_40521); less(Value(t83155), get(K_40510, NM(272), SITE(53721)), 1); }))) {
continue;
}
(void)({ const Value t83156 = c2_40513; invoke(t83156, NM(54), SITE(53722), nullptr, uint32_t(0)); });
(void)({ const Value t83157 = c2_40513; ({ const Value t83158[] = {x_40525, y_40526}; invoke(t83157, NM(165), SITE(53723), t83158, uint32_t(2)); }); });
(void)({ const Value t83159 = c2_40513; ({ const Value t83160[] = {Value(W8_40521), Value(H6_40522)}; invoke(t83159, NM(137), SITE(53724), t83160, uint32_t(2)); }); });
Value g_40527 = ({ const Value t83161 = c2_40513; ({ const Value t83162[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t83161, NM(244), SITE(53725), t83162, uint32_t(6)); }); });
(void)({ const Value t83163 = g_40527; ({ const Value t83164[] = {Value(0.0), ({ const Value t83165 = K_40510; ({ const Value t83166[] = {get(K_40510, NM(597), SITE(53726)), Value(a2_40523)}; invoke(t83165, NM(198), SITE(53727), t83166, uint32_t(2)); }); })}; invoke(t83163, NM(234), SITE(53728), t83164, uint32_t(2)); }); });
(void)({ const Value t83167 = g_40527; ({ const Value t83168[] = {Value(1.0), ({ const Value t83169 = K_40510; ({ const Value t83170[] = {get(K_40510, NM(597), SITE(53729)), Value(0.0)}; invoke(t83169, NM(198), SITE(53730), t83170, uint32_t(2)); }); })}; invoke(t83167, NM(234), SITE(53731), t83168, uint32_t(2)); }); });
(void)({ const Value t83171 = g_40527; set(c2_40513, NM(49), t83171, SITE(53732)); t83171; });
(void)({ const Value t83172 = c2_40513; ({ const Value t83173[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t83172, NM(243), SITE(53733), t83173, uint32_t(4)); }); });
(void)({ const Value t83174 = c2_40513; invoke(t83174, NM(61), SITE(53734), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// soft 922
Value w5845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_40565 = c[0]; 
double v_40566 = std::fabs(num(get(self, NM(150), SITE(53793))));
return Value((truthy(get(self, NM(1436), SITE(53794))) ? ({ double t83228 = ((v_40566 * 0.017) * num(m3_40565)); (t83228 * num(({ const Value t83227[] = {Value(v_40566), Value(24.0), Value(60.0)}; call(G.ease_28, undefined, t83227, uint32_t(3)); }))); }) : 0.0));
}
// passOn 1373
Value w5876(const Call& c) { (void)c;     Value F6_40821 = c[0]; 
for (Walk t83773(listed({TX(4448), TX(4449), TX(4450), TX(4451), TX(4153), TX(4693)})); t83773.next();) { Value k_40822 = t83773.now();
(void)({ const Value t83774 = get(F6_40821, NM(609), SITE(54272)); ({ const Value t83775[] = {k_40822, Value(function(w5877, "", 1, {F6_40821, k_40822}, 2))}; invoke(t83774, NM(2247), SITE(54273), t83775, uint32_t(2)); }); });
}
return undefined;
}
// there 1678
Value w5913(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(31), SITE(54619)), NM(32), SITE(54620)), NM(2256), SITE(54621)), NM(296), SITE(54622)), TX(2185)));
}
// draw 1951
Value w5960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41163 = c[0]; 
Value x_41164 = ({ const Value t84551 = get(self, NM(64), SITE(54988)); invoke(t84551, NM(1169), SITE(54989), nullptr, uint32_t(0)); });
if ((!truthy(x_41164) || !truthy(get(self, NM(2450), SITE(54990))))) {
return undefined;
}
const Value t84552 = get(self, NM(64), SITE(54991)); needObject(t84552); Value w_41165 = get(t84552, NM(30), SITE(54992)); Value h4_41166 = get(t84552, NM(167), SITE(54993)); double foot7_41167 = 16.0; double H6_41168 = ((num(h4_41166) - foot7_41167) / 2.0); Value X_41169 = Value(function(w5961, "X", 1, {w_41165, self}, 2)); Value hi_41170 = ({ const Value t84553 = get(self, NM(2200), SITE(54994)); truthy(t84553) ? t84553 : get(self, NM(2450), SITE(54995)); }); Value best2_41171 = listed({Value(0.0), Value(0.0)});
(void)({ const Value t84554 = get(self, NM(64), SITE(54996)); ({ const Value t84555[] = {Value(function(w5962, "", 1, {X_41169, h4_41166, Value(foot7_41167), w_41165, Value(H6_41168), hi_41170, self}, 2))}; invoke(t84554, NM(2443), SITE(54997), t84555, uint32_t(1)); }); });
Value S37_41172 = get(self, NM(311), SITE(54998));
if (truthy(S37_41172)) {
for (Walk t84556(listed({listed({get(S37_41172, NM(1252), SITE(54999)), TX(4776), Value(1.4)}), listed({get(S37_41172, NM(2088), SITE(55000)), get(G.C_113, NM(60), SITE(55001)), Value(1.8)})})); t84556.next();) { const Value t84557 = listOf(t84556.now()); Value l_41199 = element(t84557, 0.0); Value c2_41200 = element(t84557, 1.0); Value lw_41201 = element(t84557, 2.0);
{ Box* k_41202 = box(Value(0.0));
for (bool t84558 = false;; t84558 = true) { if (t84558) { k_41202 = box(k_41202->v); (k_41202->v = Value((num(k_41202->v) + 1.0)));
 } if (!less(k_41202->v, Value(2.0), 0)) break;
{
double y02_41203 = (H6_41168 * num(add(k_41202->v, Value(1.0))));
(void)({ const Value t84559 = c2_41200; set(x_41164, NM(140), t84559, SITE(55002)); t84559; });
(void)({ const Value t84560 = lw_41201; set(x_41164, NM(144), t84560, SITE(55003)); t84560; });
(void)({ const Value t84561 = TX(72); set(x_41164, NM(138), t84561, SITE(55004)); t84561; });
(void)({ const Value t84562 = x_41164; invoke(t84562, NM(141), SITE(55005), nullptr, uint32_t(0)); });
Box* on13_41204 = box(Value(false));
(void)({ const Value t84564 = ({ const Value t84563[] = {l_41199}; call(G.evened_131, undefined, t84563, uint32_t(1)); }); ({ const Value t84565[] = {Value(function(w5970, "", 2, {Value(reinterpret_cast<uint64_t>(k_41202), 0), X_41169, Value(y02_41203), Value(H6_41168), Value(reinterpret_cast<uint64_t>(on13_41204), 0), x_41164, self}, 2))}; invoke(t84564, NM(12), SITE(55006), t84565, uint32_t(1)); }); });
(void)({ const Value t84566 = x_41164; invoke(t84566, NM(145), SITE(55007), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t84567 = t_41163; !truthy(t84567) ? t84567 : Value(less(get(t_41163, NM(28), SITE(55008)), Value(200.0), 1)); }))) {
(void)({ const Value t84568 = listed({Value(Jmax(0.0, num(get(t_41163, NM(1779), SITE(55009))))), Value(Jmax(0.0, num(get(t_41163, NM(29), SITE(55010)))))}); ({ const Value t84569[] = {Value(function(w5971, "", 2, {Value(H6_41168), w_41165, X_41169, t_41163, x_41164, self}, 2))}; invoke(t84568, NM(12), SITE(55011), t84569, uint32_t(1)); }); });
}
return undefined;
}
// val 1979
Value f5967(Value d_41194, Value k_41179) { 
return (truthy(k_41179) ? get(d_41194, NM(29), SITE(55053)) : ({ const Value t84620 = get(d_41194, NM(29), SITE(55054)); ({ const Value t84621[] = {Value(function(w5968, "", 2, {d_41194}, 2))}; invoke(t84620, NM(41), SITE(55055), t84621, uint32_t(1)); }); }));
}
// drums 2064
Value f5979(Value p_41272, Value s2_41273, Value x_41274, Value y_41275, double h4_41276, double n3_41277, Value ink_41278, Value bed3_41279, Value SOFT7_41259) { if (missing(ink_41278)) ink_41278 = TX(4816); if (missing(bed3_41279)) bed3_41279 = TX(4817); 
(void)(s2_41273 = ({ const Value t84687 = Value(toStr(s2_41273)); ({ const Value t84688[] = {Value(n3_41277), TX(190)}; invoke(t84687, NM(967), SITE(55115), t84688, uint32_t(2)); }); }));
double w_41280 = (h4_41276 * 0.82); double W8_41281 = (n3_41277 * w_41280);
(void)({ const Value t84689 = p_41272; ({ const Value t84690[] = {Value(((num(x_41274) - (W8_41281 / 2.0)) - 2.0)), Value((num(y_41275) - (h4_41276 * 0.68))), Value((W8_41281 + 4.0)), Value((h4_41276 * 1.36)), Value(2.0), TX(4818), TX(4819)}; invoke(t84689, NM(212), SITE(55116), t84690, uint32_t(7)); }); });
{ double i_41282 = 0.0;
for (; (i_41282 < n3_41277); (i_41282 = (i_41282 + 1.0))) {
{
double l_41283 = ({ double t84692 = (num(x_41274) - (W8_41281 / 2.0)); (t84692 + (i_41282 * w_41280)); });
(void)({ const Value t84693 = p_41272; ({ const Value t84694[] = {Value((l_41283 + 0.6)), Value((num(y_41275) - (h4_41276 * 0.62))), Value((w_41280 - 1.2)), Value((h4_41276 * 1.24)), bed3_41279}; invoke(t84693, NM(235), SITE(55117), t84694, uint32_t(5)); }); });
(void)({ const Value t84695 = p_41272; ({ const Value t84696[] = {Value((l_41283 + 0.6)), Value((num(y_41275) - (h4_41276 * 0.62))), Value((w_41280 - 1.2)), Value((h4_41276 * 0.22)), TX(1473)}; invoke(t84695, NM(235), SITE(55118), t84696, uint32_t(5)); }); });
(void)({ const Value t84697 = p_41272; ({ const Value t84698[] = {Value((l_41283 + 0.6)), add(y_41275, Value((h4_41276 * 0.4))), Value((w_41280 - 1.2)), Value((h4_41276 * 0.22)), TX(1473)}; invoke(t84697, NM(235), SITE(55119), t84698, uint32_t(5)); }); });
if (!equal(({ Value t84699 = s2_41273; element(t84699, i_41282); }), TX(190))) {
(void)({ const Value t84700 = p_41272; ({ const Value t84701[] = {({ Value t84702 = s2_41273; element(t84702, i_41282); }), Value((l_41283 + (w_41280 / 2.0))), y_41275, Value((h4_41276 * 0.8)), ink_41278, SOFT7_41259}; invoke(t84700, NM(2464), SITE(55120), t84701, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 2296
Value w6005(const Call& c) { (void)c;   const Value press3_41249 = c.fn->held_()[0]; const Value oilP2_41245 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value clamp51_41244 = c.fn->held_()[4]; const Value TALL9_41256 = c.fn->held_()[5]; const Value num22_41251 = c.fn->held_()[6]; const Value clk2_41242 = c.fn->held_()[7]; const Value U2_41253 = c.fn->held_()[8];  Value p_41407 = c[0]; Value S37_41408 = c[1]; Value D9_41409 = c[2]; Value v_41410 = c[3]; 
Value t_41411 = get(v_41410, NM(104), SITE(55329));
(void)({ const Value t85053 = listed({({ const Value t85049[] = {t_41411, D9_41409}; call(press3_41249, undefined, t85049, uint32_t(2)); }), ({ const Value t85050[] = {t_41411}; call(oilP2_41245, undefined, t85050, uint32_t(1)); }), ({ const Value t85051[] = {t_41411}; call(water5_41247, undefined, t85051, uint32_t(1)); }), ({ const Value t85052[] = {t_41411, D9_41409}; call(fuel2_41248, undefined, t85052, uint32_t(2)); })}); ({ const Value t85054[] = {Value(function(w6006, "", 2, {clamp51_41244, p_41407}, 2))}; invoke(t85053, NM(12), SITE(55330), t85054, uint32_t(1)); }); });
(void)({ const Value t85055 = p_41407; ({ const Value t85056[] = {get(v_41410, NM(57), SITE(55331)), Value((-68.0)), Value(41.0), Value(15.0), ({ const Value t85057 = v_41410; ({ const Value t85058[] = {TX(4275), TX(4934)}; invoke(t85057, NM(205), SITE(55332), t85058, uint32_t(2)); }); }), ({ Obj* t85059 = object(2); copyInto(t85059, TALL9_41256); t85059->put(NM(2435), Value(20.0)); Value{t85059}; })}; invoke(t85055, NM(2464), SITE(55333), t85056, uint32_t(6)); }); });
(void)({ const Value t85060[] = {p_41407, get(v_41410, NM(879), SITE(55334)), Value(68.0), Value(42.0), Value(19.0), TX(4275), Value(46.0)}; call(num22_41251, undefined, t85060, uint32_t(7)); });
for (Walk t85061(listed({listed({Value(68.0), ({ const Value t85063[] = {Value(((-130.0) + (260.0 * num(f5984(v_41410, f5980(D9_41409), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85063, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t85064 = p_41407; ({ const Value t85065[] = {S37_41408, get(v_41410, NM(28), SITE(55335))}; invoke(t85064, NM(1369), SITE(55336), t85065, uint32_t(2)); }); })})})); t85061.next();) { const Value t85062 = listOf(t85061.now()); Value x_41415 = element(t85062, 0.0); Value w_41416 = element(t85062, 1.0);
{
(void)({ const Value t85066 = p_41407; ({ const Value t85067[] = {x_41415, Value((-12.0)), w_41416, TX(4866), Value(56.0), Value(4.0), TX(4935), Value(0.0)}; invoke(t85066, NM(527), SITE(55337), t85067, uint32_t(8)); }); });
(void)({ const Value t85068 = p_41407; ({ const Value t85069[] = {x_41415, Value((-12.0)), Value(10.0), TX(1520)}; invoke(t85068, NM(215), SITE(55338), t85069, uint32_t(4)); }); });
(void)({ const Value t85070 = p_41407; ({ const Value t85071[] = {x_41415, Value((-12.0)), Value(10.0), Value(1.0), TX(1661)}; invoke(t85070, NM(313), SITE(55339), t85071, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2751
Value w6032(const Call& c) { (void)c;     Value r_41615 = c[0]; 
return Value((std::ceil(((num(r_41615) * 1.05) / 1000.0)) * 1000.0));
}
// function 3048
Value w6058(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_41779 = c.fn->held_()[1]; const Value W8_41782 = c.fn->held_()[2]; const Value l_41788 = c.fn->held_()[3]; const Value q2_41790 = c.fn->held_()[4]; const Value m3_41789 = c.fn->held_()[5]; const Value G15_41783 = c.fn->held_()[6];  const Value t86143 = listOf(c[0]); Value n3_41794 = element(t86143, 0.0); Value lo_41795 = element(t86143, 1.0); Value hi_41796 = element(t86143, 2.0); Value s2_41797 = element(t86143, 3.0); Value len_41798 = element(t86143, 4.0); Value i_41799 = c[1]; 
{ double k_41801 = 0.0;
for (; (k_41801 <= 4.0); (k_41801 = (k_41801 + 1.0))) {
{
Value w2_41802 = ({ const Value t86145[] = {add(s2_41797, Value(((num(len_41798) * k_41801) / 4.0)))}; call(clk2_41242, undefined, t86145, uint32_t(1)); }); double c2_41803 = std::cos(num(w2_41802)); double t_41804 = std::sin(num(w2_41802)); bool hot3_41805 = (equal(i_41799, Value(0.0)) ? (k_41801 == 4.0) : (k_41801 == 0.0));
(void)({ const Value t86146 = p_41779; ({ const Value t86147[] = {(hot3_41805 ? TX(5168) : W8_41782), Value((truthy(Jmod(k_41801, 2.0)) ? 1.1 : 2.2)), add(l_41788, Value((c2_41803 * (num(q2_41790) - 2.0)))), add(m3_41789, Value((t_41804 * (num(q2_41790) - 2.0)))), add(l_41788, Value((c2_41803 * (num(q2_41790) - (truthy(Jmod(k_41801, 2.0)) ? 7.0 : 10.0))))), add(m3_41789, Value((t_41804 * (num(q2_41790) - (truthy(Jmod(k_41801, 2.0)) ? 7.0 : 10.0)))))}; invoke(t86146, NM(204), SITE(55969), t86147, uint32_t(6)); }); });
}
} }
Value w_41800 = ({ const Value t86148[] = {add(s2_41797, Value((num(len_41798) / 2.0)))}; call(clk2_41242, undefined, t86148, uint32_t(1)); });
(void)({ const Value t86149 = p_41779; ({ const Value t86150[] = {n3_41794, add(l_41788, Value(((std::cos(num(w_41800)) * num(q2_41790)) * 0.56))), add(m3_41789, Value(((std::sin(num(w_41800)) * num(q2_41790)) * 0.56))), Value(5.8), G15_41783, made(SHAPE(1071), {Value(24.0)})}; invoke(t86149, NM(570), SITE(55970), t86150, uint32_t(6)); }); });
return undefined;
}
// back 3087
Value w6063(const Call& c) { (void)c;   const Value LEAN4_41257 = c.fn->held_()[0];  Value p_41833 = c[0]; Value S37_41834 = c[1]; Value D9_41835 = c[2]; 
Value W8_41836 = TX(3816);
(void)({ const Value t86190 = p_41833; ({ const Value t86191[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t86192 = p_41833; ({ const Value t86193[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5175), TX(5176), TX(5056)}; invoke(t86192, NM(1043), SITE(55995), t86193, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t86190, NM(250), SITE(55996), t86191, uint32_t(5)); }); });
(void)({ const Value t86194 = p_41833; ({ const Value t86195[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1516), TX(5177), Value(1.2)}; invoke(t86194, NM(250), SITE(55997), t86195, uint32_t(5)); }); });
(void)({ const Value t86196 = p_41833; ({ const Value t86197[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(4818)}; invoke(t86196, NM(215), SITE(55998), t86197, uint32_t(4)); }); });
(void)({ const Value t86198 = p_41833; ({ const Value t86199[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t86200 = p_41833; ({ const Value t86201[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t86200, NM(1028), SITE(55999), t86201, uint32_t(3)); }); })}; invoke(t86198, NM(313), SITE(56000), t86199, uint32_t(5)); }); });
(void)({ const Value t86202 = p_41833; ({ const Value t86203[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5178)}; invoke(t86202, NM(313), SITE(56001), t86203, uint32_t(5)); }); });
(void)({ const Value t86204 = p_41833; ({ const Value t86205[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5179), TX(5148)}; invoke(t86204, NM(661), SITE(56002), t86205, uint32_t(5)); }); });
(void)({ const Value t86206 = p_41833; ({ const Value t86207[] = {S37_41834, get(S37_41834, NM(1079), SITE(56003)), get(S37_41834, NM(260), SITE(56004)), Value(86.0), Value(7.0), TX(5180)}; invoke(t86206, NM(881), SITE(56005), t86207, uint32_t(6)); }); });
(void)({ const Value t86208 = p_41833; ({ const Value t86209[] = {S37_41834, Value(86.0), made(SHAPE(1067), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W8_41836, TX(5181), W8_41836}), TX(4847)})}; invoke(t86208, NM(2465), SITE(56006), t86209, uint32_t(3)); }); });
(void)({ const Value t86210 = p_41833; ({ const Value t86211[] = {S37_41834, Value(64.0), Value(14.0), W8_41836, made(SHAPE(1068), {LEAN4_41257, TX(4831)})}; invoke(t86210, NM(2466), SITE(56007), t86211, uint32_t(5)); }); });
(void)({ const Value t86212 = p_41833; ({ const Value t86213[] = {add(add(TX(4834), get(S37_41834, NM(2467), SITE(56008))), TX(4848)), Value(0.0), Value((-44.0)), Value(7.0), TX(5181), made(SHAPE(1071), {Value(52.0)})}; invoke(t86212, NM(570), SITE(56009), t86213, uint32_t(6)); }); });
for (Walk t86214(listed({listed({Value((-122.0)), TX(4792)}), listed({Value(122.0), TX(4791)})})); t86214.next();) { const Value t86215 = listOf(t86214.now()); Value x_41837 = element(t86215, 0.0); Value n3_41838 = element(t86215, 1.0);
{
(void)({ const Value t86216 = p_41833; ({ const Value t86217[] = {Value((num(x_41837) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5153), TX(5182), Value(0.8)}; invoke(t86216, NM(212), SITE(56010), t86217, uint32_t(8)); }); });
(void)({ const Value t86218 = p_41833; ({ const Value t86219[] = {n3_41838, x_41837, Value(60.0), Value(6.6), TX(5181), made(SHAPE(1071), {Value(28.0)})}; invoke(t86218, NM(570), SITE(56011), t86219, uint32_t(6)); }); });
{ double i_41839 = 1.0;
for (; (i_41839 < 4.0); (i_41839 = (i_41839 + 1.0))) {
(void)({ const Value t86221 = p_41833; ({ const Value t86222[] = {TX(5182), Value(1.0), Value((num(x_41837) - 9.0)), Value(((-24.0) + (i_41839 * 18.5))), Value((num(x_41837) - 6.0)), Value(((-24.0) + (i_41839 * 18.5)))}; invoke(t86221, NM(204), SITE(56012), t86222, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// rnd5 5037
double f6195(Box* s2_42762) { 
return (num((s2_42762->v = Value(Jmod((num(s2_42762->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// num2 5252
Value w6219(const Call& c) { (void)c;     Value p_42908 = c[0]; Value s2_42909 = c[1]; Value x_42910 = c[2]; Value y_42911 = c[3]; Value h4_42912 = c[4]; Value c2_42913 = c[5]; Value t88484 = c[6]; if (t88484.undef()) t88484 = Value(0.0); Value fit3_42914 = t88484; Value t88485 = c[7]; if (t88485.undef()) t88485 = Value(object()); Value o_42915 = t88485; 
return ({ const Value t88486 = p_42908; ({ const Value t88487[] = {Value(toStr(s2_42909)), x_42910, y_42911, h4_42912, c2_42913, ({ Obj* t88488 = object(3); t88488->put(NM(30), Value(600.0)); t88488->put(NM(2435), fit3_42914); copyInto(t88488, o_42915); Value{t88488}; })}; invoke(t88486, NM(60), SITE(57383), t88487, uint32_t(6)); }); });
}
// back 5551
Value w6244(const Call& c) { Globals& G = *now_; (void)c;     Value p_43034 = c[0]; Value S37_43035 = c[1]; Value D9_43036 = c[2]; 
(void)({ const Value t88947 = p_43034; ({ const Value t88948[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -112.0, 56.0, -96.0, 142.0, -78.0, 142.0, 78.0, 56.0, 96.0, -44.0, 112.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(4868), TX(5549), Value(1.4)}; invoke(t88947, NM(250), SITE(57664), t88948, uint32_t(5)); }); });
for (Walk t88949(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t88949.next();) { const Value t88950 = listOf(t88949.now()); Value px3_43037 = element(t88950, 0.0); Value py2_43038 = element(t88950, 1.0); Value r_43039 = element(t88950, 2.0);
(void)({ const Value t88951 = p_43034; ({ const Value t88952[] = {px3_43037, py2_43038, r_43039, TX(4295)}; invoke(t88951, NM(215), SITE(57665), t88952, uint32_t(4)); }); });
}
(void)({ const Value t88953 = p_43034; ({ const Value t88954[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5550)}; invoke(t88953, NM(313), SITE(57666), t88954, uint32_t(5)); }); });
(void)({ const Value t88955 = p_43034; ({ const Value t88956[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(238), TX(4999)}; invoke(t88955, NM(661), SITE(57667), t88956, uint32_t(5)); }); });
(void)({ const Value t88957 = p_43034; ({ const Value t88958[] = {S37_43035, get(S37_43035, NM(1079), SITE(57668)), get(S37_43035, NM(260), SITE(57669)), Value(88.0), Value(7.0), TX(5551)}; invoke(t88957, NM(881), SITE(57670), t88958, uint32_t(6)); }); });
(void)({ const Value t88959 = p_43034; ({ const Value t88960[] = {S37_43035, Value(92.0), made(SHAPE(1070), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5552), TX(5552), TX(5553)})})}; invoke(t88959, NM(2465), SITE(57671), t88960, uint32_t(3)); }); });
(void)({ const Value t88961 = p_43034; ({ const Value t88962[] = {S37_43035, Value(65.0), Value(15.0), TX(5552), made(SHAPE(1068), {({ Obj* t88963 = object(2); copyInto(t88963, G.SANS_191); t88963->put(NM(2457), Value(0.14)); Value{t88963}; }), TX(5470)})}; invoke(t88961, NM(2466), SITE(57672), t88962, uint32_t(5)); }); });
(void)({ const Value t88964 = p_43034; ({ const Value t88965[] = {add(add(TX(5554), get(S37_43035, NM(2467), SITE(57673))), TX(4742)), Value((-44.0)), Value(28.0), Value(8.5), TX(5555), made(SHAPE(1003), {Value(1.0)})}; invoke(t88964, NM(570), SITE(57674), t88965, uint32_t(6)); }); });
(void)({ const Value t88966 = p_43034; ({ const Value t88967[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(4852), TX(4853)}; invoke(t88966, NM(212), SITE(57675), t88967, uint32_t(7)); }); });
for (Walk t88968(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t88970[] = {D9_43036}; call(G.two_185, undefined, t88970, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(4795)}), listed({Value(94.0), Value(55.0), TX(3581)})})); t88968.next();) { const Value t88969 = listOf(t88968.now()); Value x_43040 = element(t88969, 0.0); Value y_43041 = element(t88969, 1.0); Value n3_43042 = element(t88969, 2.0);
(void)({ const Value t88971 = p_43034; ({ const Value t88972[] = {x_43040, y_43041, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1115), {Value(4.0), n3_43042, (equal(n3_43042, TX(3581)) ? null : TX(5556)), TX(5549), Value(8.0), Value(0.56)})}; invoke(t88971, NM(1114), SITE(57676), t88972, uint32_t(6)); }); });
}
return undefined;
}
// live 5653
Value w6249(const Call& c) { Globals& G = *now_; (void)c;     Value p_43078 = c[0]; Value S37_43079 = c[1]; Value D9_43080 = c[2]; Value v_43081 = c[3]; 
(void)({ const Value t89112 = p_43078; ({ const Value t89113[] = {get(v_43081, NM(57), SITE(57753)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t89114 = v_43081; ({ const Value t89115[] = {TX(5591), TX(5592)}; invoke(t89114, NM(205), SITE(57754), t89115, uint32_t(2)); }); }), TX(5593), made(SHAPE(1071), {Value(18.0)})}; invoke(t89112, NM(2472), SITE(57755), t89113, uint32_t(7)); }); });
(void)({ const Value t89116 = p_43078; ({ const Value t89117[] = {get(v_43081, NM(879), SITE(57756)), Value((-24.0)), Value(55.0), Value(13.0), TX(5591), TX(5593), made(SHAPE(1072), {Value(3.0), Value(32.0)})}; invoke(t89116, NM(2472), SITE(57757), t89117, uint32_t(7)); }); });
(void)({ const Value t89118 = p_43078; ({ const Value t89119[] = {get(v_43081, NM(2473), SITE(57758)), Value((-24.0)), Value(68.6), Value(6.4), TX(5591), made(SHAPE(1118), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t89118, NM(60), SITE(57759), t89119, uint32_t(6)); }); });
(void)({ const Value t89120 = p_43078; ({ const Value t89121[] = {Value(75.0), Value((-12.0)), ({ const Value t89122[] = {Value((118.0 - (56.0 * num(({ const Value t89123[] = {({ const Value t89124[] = {get(v_43081, NM(104), SITE(57760))}; call(G.water_181, undefined, t89124, uint32_t(1)); })}; call(G.clamp3_169, undefined, t89123, uint32_t(1)); })))))}; call(G.clk_170, undefined, t89122, uint32_t(1)); }), TX(4837), Value(33.0), Value(4.4), TX(5586), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89120, NM(527), SITE(57761), t89121, uint32_t(9)); }); });
(void)({ const Value t89125 = p_43078; ({ const Value t89126[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5587)}; invoke(t89125, NM(215), SITE(57762), t89126, uint32_t(4)); }); });
(void)({ const Value t89127 = p_43078; ({ const Value t89128[] = {Value(75.0), Value(45.0), ({ const Value t89129[] = {Value((118.0 - (56.0 * num(({ const Value t89130[] = {get(v_43081, NM(104), SITE(57763)), D9_43080}; call(G.fuel_182, undefined, t89130, uint32_t(2)); })))))}; call(G.clk_170, undefined, t89129, uint32_t(1)); }), TX(4837), Value(33.0), Value(4.4), TX(5586), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89127, NM(527), SITE(57764), t89128, uint32_t(9)); }); });
(void)({ const Value t89131 = p_43078; ({ const Value t89132[] = {Value(75.0), Value(45.0), Value(8.0), TX(5587)}; invoke(t89131, NM(215), SITE(57765), t89132, uint32_t(4)); }); });
(void)({ const Value t89133 = p_43078; ({ const Value t89134[] = {Value((-36.0)), Value(4.0), ({ const Value t89135 = p_43078; ({ const Value t89136[] = {S37_43079, get(v_43081, NM(28), SITE(57766))}; invoke(t89135, NM(1369), SITE(57767), t89136, uint32_t(2)); }); }), TX(4837), Value(82.0), Value(6.6), TX(5586), Value(14.0)}; invoke(t89133, NM(527), SITE(57768), t89134, uint32_t(8)); }); });
(void)({ const Value t89137 = p_43078; ({ const Value t89138[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5587)}; invoke(t89137, NM(215), SITE(57769), t89138, uint32_t(4)); }); });
return undefined;
}
// live 6663
Value w6338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43516 = c[0]; Value S37_43517 = c[1]; Value D9_43518 = c[2]; Value v_43519 = c[3]; 
Value x_43520 = get(p_43516, NM(0), SITE(58693));
if (truthy(get(v_43519, NM(81), SITE(58694)))) {
{
(void)({ const double t90606 = Jmod(num(({ Value t90605 = ({ const Value t90602 = get(D9_43518, NM(498), SITE(58695)); truthy(t90602) ? t90602 : Value(0.0); }); add(t90605, Value(({ Value t90604 = ({ const Value t90603[] = {Value((num(get(v_43519, NM(1777), SITE(58696))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp3_169, undefined, t90603, uint32_t(3)); }); (num(t90604) * num(get(v_43519, NM(2309), SITE(58697)))); }))); })), 1.0); set(D9_43518, NM(498), Value(t90606), SITE(58698)); t90606; });
{ double i_43522 = 0.0;
for (; (i_43522 < 4.0); (i_43522 = (i_43522 + 1.0))) {
{
double f3_43523 = Jpow((num(({ double t90608 = i_43522; add(Value(t90608), get(D9_43518, NM(498), SITE(58699))); })) / 4.0), 2.0); double y_43524 = ((-32.0) + (122.0 * f3_43523)); double h4_43525 = (2.0 + (15.0 * f3_43523));
(void)({ const Value t90609 = p_43516; ({ const Value t90610[] = {Value(((-0.6) - (2.0 * f3_43523))), Value(y_43524), Value((1.2 + (4.0 * f3_43523))), Value(Jmin(h4_43525, (89.0 - y_43524))), TX(5865)}; invoke(t90609, NM(235), SITE(58700), t90610, uint32_t(5)); }); });
}
} }
(void)({ const Value t90611 = p_43516; ({ const Value t90612[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(5857), TX(5861), Value(1.8)}; invoke(t90611, NM(250), SITE(58701), t90612, uint32_t(5)); }); });
(void)({ const Value t90613 = p_43516; ({ const Value t90614[] = {TX(5861), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t90613, NM(204), SITE(58702), t90614, uint32_t(6)); }); });
for (Walk t90615(listed({Value((-1.0)), Value(1.0)})); t90615.next();) { Value m3_43526 = t90615.now();
{
(void)({ const Value t90616 = p_43516; ({ const Value t90617[] = {Value(((num(m3_43526) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_43519, NM(104), SITE(58703)), NM(515), SITE(58704)), Value(0.05), 1) ? TX(5866) : TX(5861))}; invoke(t90616, NM(235), SITE(58705), t90617, uint32_t(5)); }); });
(void)({ const Value t90618 = p_43516; ({ const Value t90619[] = {Value(((num(m3_43526) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(5861)}; invoke(t90618, NM(235), SITE(58706), t90619, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t90620[] = {Value(26.0), Value(function(w6339, "", 2, {v_43519, S37_43517, p_43516, self}, 2))}; call(G.rowOf_200, undefined, t90620, uint32_t(2)); });
Value b_43521 = (truthy(get(v_43519, NM(196), SITE(58709))) ? Value(1.0) : (truthy(get(v_43519, NM(81), SITE(58708))) ? ({ const Value t90621[] = {({ const Value t90622[] = {get(v_43519, NM(104), SITE(58707)), D9_43518}; call(G.press_183, undefined, t90622, uint32_t(2)); })}; call(G.clamp3_169, undefined, t90621, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t90623[] = {Value(14.0), Value(function(w6340, "", 2, {b_43521, p_43516, self}, 2))}; call(G.rowOf_200, undefined, t90623, uint32_t(2)); });
(void)({ const Value t90624 = p_43516; ({ const Value t90625[] = {get(v_43519, NM(2488), SITE(58710)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(5867), TX(5868), made(SHAPE(1072), {Value(4.0), Value(60.0)})}; invoke(t90624, NM(2472), SITE(58711), t90625, uint32_t(7)); }); });
(void)({ const Value t90626 = p_43516; ({ const Value t90627[] = {get(v_43519, NM(879), SITE(58712)), Value(30.0), Value((-69.0)), Value(27.0), TX(5867), TX(5868), made(SHAPE(1072), {Value(3.0), Value(58.0)})}; invoke(t90626, NM(2472), SITE(58713), t90627, uint32_t(7)); }); });
(void)({ const Value t90628 = p_43516; ({ const Value t90629[] = {get(v_43519, NM(2473), SITE(58714)), Value(75.0), Value((-60.0)), Value(8.4), TX(5862), made(SHAPE(1071), {Value(26.0)})}; invoke(t90628, NM(60), SITE(58715), t90629, uint32_t(6)); }); });
(void)({ const Value t90630 = p_43516; ({ const Value t90631[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(5869), TX(5858), Value(1.2)}; invoke(t90630, NM(212), SITE(58716), t90631, uint32_t(8)); }); });
(void)({ const Value t90632 = p_43516; ({ const Value t90633[] = {get(v_43519, NM(57), SITE(58717)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t90634 = v_43519; ({ const Value t90635[] = {TX(5867), TX(5870)}; invoke(t90634, NM(205), SITE(58718), t90635, uint32_t(2)); }); }), TX(5864), made(SHAPE(1071), {Value(28.0)})}; invoke(t90632, NM(2472), SITE(58719), t90633, uint32_t(7)); }); });
return undefined;
}
// function 6708
Value w6342(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43531 = c.fn->held_()[0]; const Value S37_43532 = c.fn->held_()[1];  Value i_43536 = c[0]; Value f3_43537 = c[1]; 
return ({ const Value t90672 = self; ({ const Value t90673[] = {p_43531, f3_43537, (({ double t90674 = (num(f3_43537) * num(get(S37_43532, NM(260), SITE(58743)))); less(Value(t90674), get(S37_43532, NM(1079), SITE(58744)), 3); }) ? TX(5881) : TX(5882))}; invoke(t90672, NM(1581), SITE(58745), t90673, uint32_t(3)); }); });
}
// arc 7073
Value w6384(const Call& c) { (void)c;     Value p_43700 = c[0]; Value S37_43701 = c[1]; Value col_43702 = c[2]; 
{ double i_43703 = 0.0;
for (; (i_43703 < 48.0); (i_43703 = (i_43703 + 1.0))) {
{
Value c2_43704 = ({ const Value t91186[] = {Value(({ double t91187 = ((i_43703 + 0.5) / 48.0); (t91187 * num(get(S37_43701, NM(260), SITE(59098)))); }))}; call(col_43702, undefined, t91186, uint32_t(1)); });
if (truthy(c2_43704)) {
(void)({ const Value t91188 = p_43700; ({ const Value t91189[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_43704, add(({ const Value t91190 = p_43700; ({ const Value t91191[] = {S37_43701, Value(({ double t91192 = (i_43703 / 48.0); (t91192 * num(get(S37_43701, NM(260), SITE(59099)))); }))}; invoke(t91190, NM(1369), SITE(59100), t91191, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t91193 = p_43700; ({ const Value t91194[] = {S37_43701, Value(({ double t91195 = ((i_43703 + 1.0) / 48.0); (t91195 * num(get(S37_43701, NM(260), SITE(59101)))); }))}; invoke(t91193, NM(1369), SITE(59102), t91194, uint32_t(2)); }); })) - 0.009))}; invoke(t91188, NM(313), SITE(59103), t91189, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// put5 7282
double f6402(Value i_43831, Value p2_43832, Value few_43826, bool on13_43821, Value all6_43820, Value x_43817, double y_43824) { 
if (truthy(({ const Value t91546 = few_43826; !truthy(t91546) ? t91546 : Value(!truthy(({ const bool t91545 = on13_43821; !t91545 ? Value(t91545) : ({ const Value t91544 = element(i_43831, 1.0); truthy(t91544) ? t91544 : all6_43820; }); }))); }))) {
return 0.0;
}
(void)({ const Value t91549 = (truthy(({ const bool t91548 = on13_43821; !t91548 ? Value(t91548) : ({ const Value t91547 = element(i_43831, 1.0); truthy(t91547) ? t91547 : all6_43820; }); })) ? element(i_43831, 2.0) : TX(5974)); set(x_43817, NM(49), t91549, SITE(59446)); t91549; });
(void)({ const Value t91550 = x_43817; ({ const Value t91551[] = {element(i_43831, 0.0), p2_43832, Value(y_43824)}; invoke(t91550, NM(53), SITE(59447), t91551, uint32_t(3)); }); });
return 1.0;
}
// plain 9026
Value w6486(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44137 = c[0]; 
(G.off_295 = (G.off_295 + 1.0));
(void)({ const Value t91964 = global(NM(290), SITE(59773)); ({ const Value t91965[] = {Value(1.0)}; invoke(t91964, NM(833), SITE(59774), t91965, uint32_t(1)); }); });
{ Finally fin_91966([&] {
(G.off_295 = (G.off_295 - 1.0));
(void)({ const Value t91967 = global(NM(290), SITE(59775)); ({ const Value t91968[] = {Value((-1.0))}; invoke(t91967, NM(833), SITE(59776), t91968, uint32_t(1)); }); });
});
{
return call(f3_44137, undefined, nullptr, uint32_t(0));
}
}
}
// roughOf 9279
Value w6511(const Call& c) { (void)c;     Value K_44260 = c[0]; 
return ({ const Value t92202 = K_44260; Value t92201 = get(t92202, NM(2504), SITE(60003)); if (t92201.none()) { t92201 = ({ Value t92203 = get(K_44260, NM(102), SITE(60005)); f137(t92203, get(get(K_44260, NM(103), SITE(60006)), NM(104), SITE(60007))); }); set(t92202, NM(2504), t92201, SITE(60004)); } t92201; });
}
// longRoof 9585
Value w6525(const Call& c) { Globals& G = *now_; (void)c;     Value K_44301 = c[0]; Value P14_44302 = c[1]; Value a2_44303 = c[2]; Value w_44304 = c[3]; Value eave_44305 = c[4]; Value top2_44306 = c[5]; Value hip_44307 = c[6]; Value col_44308 = c[7]; Value lines3_44309 = c[8]; 
(void)({ const Value t92266 = P14_44302; ({ const Value t92267[] = {listed({listed({Value((num(a2_44303) - 0.6)), eave_44305}), listed({add(a2_44303, hip_44307), top2_44306}), listed({Value((num(add(a2_44303, w_44304)) - num(hip_44307))), top2_44306}), listed({add(add(a2_44303, w_44304), Value(0.6)), eave_44305})}), col_44308}; invoke(t92266, NM(211), SITE(60050), t92267, uint32_t(2)); }); });
if (truthy(lines3_44309)) {
{
Value l_44310 = Value(array());
{ double e_44311 = 1.0;
for (; less(Value(e_44311), lines3_44309, 0); (e_44311 = (e_44311 + 1.0))) {
{
double u_44312 = (e_44311 / num(lines3_44309));
(void)({ const Value t92269 = l_44310; ({ const Value t92270[] = {listed({listed({Value(({ double t92271 = (num(a2_44303) - 0.6); (t92271 + (num(add(hip_44307, Value(0.6))) * u_44312)); })), ({ const Value t92272[] = {eave_44305, top2_44306, Value(u_44312)}; call(G.mix_26, undefined, t92272, uint32_t(3)); })}), listed({Value(({ Value t92273 = add(add(a2_44303, w_44304), Value(0.6)); (num(t92273) - (num(add(hip_44307, Value(0.6))) * u_44312)); })), ({ const Value t92274[] = {eave_44305, top2_44306, Value(u_44312)}; call(G.mix_26, undefined, t92274, uint32_t(3)); })})})}; invoke(t92269, NM(5), SITE(60051), t92270, uint32_t(1)); }); });
}
} }
(void)({ const Value t92275 = P14_44302; ({ const Value t92276[] = {l_44310, ({ const Value t92277 = K_44301; ({ const Value t92278[] = {({ const Value t92279 = K_44301; ({ const Value t92280[] = {get(get(K_44301, NM(154), SITE(60052)), NM(63), SITE(60053)), G.BLACK4_344, Value(0.4)}; invoke(t92279, NM(199), SITE(60054), t92280, uint32_t(3)); }); }), Value(0.3)}; invoke(t92277, NM(198), SITE(60055), t92278, uint32_t(2)); }); }), Value(0.6)}; invoke(t92275, NM(213), SITE(60056), t92276, uint32_t(3)); }); });
}
}
return undefined;
}
// fountain 12123
Value w6728(const Call& c) { Globals& G = *now_; (void)c;     Value K_45602 = c[0]; Value q2_45603 = c[1]; Value T4_45604 = c[2]; 
const Value t95659 = K_45602; needObject(t95659); Value c2_45605 = get(t95659, NM(110), SITE(62286)); Value css11_45606 = get(t95659, NM(198), SITE(62287)); Value L2_45607 = get(t95659, NM(154), SITE(62288)); const Value t95660 = T4_45604; needObject(t95660); Value x_45608 = get(t95660, NM(0), SITE(62289)); Value y_45609 = get(t95660, NM(33), SITE(62290)); Value m3_45610 = get(t95660, NM(200), SITE(62291)); Value fill_45611 = get(t95660, NM(143), SITE(62292)); Value ink_45612 = get(t95660, NM(205), SITE(62293));
(void)({ const Value t95661 = T4_45604; ({ const Value t95662[] = {x_45608, y_45609, Value(1.6)}; invoke(t95661, NM(289), SITE(62294), t95662, uint32_t(3)); }); });
(void)({ const Value t95663 = ink_45612; set(c2_45605, NM(140), t95663, SITE(62295)); t95663; });
(void)({ const double t95664 = 1.0; set(c2_45605, NM(144), Value(t95664), SITE(62296)); t95664; });
(void)({ const Value t95666 = ({ const Value t95665[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_45611, undefined, t95665, uint32_t(1)); }); set(c2_45605, NM(49), t95666, SITE(62297)); t95666; });
(void)({ const Value t95667 = c2_45605; invoke(t95667, NM(141), SITE(62298), nullptr, uint32_t(0)); });
(void)({ const Value t95668 = c2_45605; ({ const Value t95669[] = {Value((num(x_45608) - (1.5 * num(m3_45610)))), Value((num(y_45609) - (0.75 * num(m3_45610))))}; invoke(t95668, NM(148), SITE(62299), t95669, uint32_t(2)); }); });
(void)({ const Value t95670 = c2_45605; ({ const Value t95671[] = {add(x_45608, Value((1.5 * num(m3_45610)))), Value((num(y_45609) - (0.75 * num(m3_45610))))}; invoke(t95670, NM(147), SITE(62300), t95671, uint32_t(2)); }); });
(void)({ const Value t95672 = c2_45605; ({ const Value t95673[] = {add(x_45608, Value((1.35 * num(m3_45610)))), y_45609}; invoke(t95672, NM(147), SITE(62301), t95673, uint32_t(2)); }); });
(void)({ const Value t95674 = c2_45605; ({ const Value t95675[] = {Value((num(x_45608) - (1.35 * num(m3_45610)))), y_45609}; invoke(t95674, NM(147), SITE(62302), t95675, uint32_t(2)); }); });
(void)({ const Value t95676 = c2_45605; invoke(t95676, NM(146), SITE(62303), nullptr, uint32_t(0)); });
(void)({ const Value t95677 = c2_45605; invoke(t95677, NM(143), SITE(62304), nullptr, uint32_t(0)); });
(void)({ const Value t95678 = c2_45605; invoke(t95678, NM(145), SITE(62305), nullptr, uint32_t(0)); });
(void)({ const Value t95679 = c2_45605; invoke(t95679, NM(141), SITE(62306), nullptr, uint32_t(0)); });
(void)({ const Value t95680 = c2_45605; ({ const Value t95681[] = {add(x_45608, Value((1.05 * num(m3_45610)))), Value((num(y_45609) - (1.9 * num(m3_45610)))), Value((0.26 * num(m3_45610))), Value((1.9 * num(m3_45610)))}; invoke(t95680, NM(235), SITE(62307), t95681, uint32_t(4)); }); });
(void)({ const Value t95682 = c2_45605; invoke(t95682, NM(143), SITE(62308), nullptr, uint32_t(0)); });
(void)({ const Value t95683 = c2_45605; invoke(t95683, NM(145), SITE(62309), nullptr, uint32_t(0)); });
if (less(get(K_45602, NM(307), SITE(62310)), Value(0.8), 0)) {
{
(void)({ const Value t95687 = ({ const Value t95684[] = {({ const Value t95685 = K_45602; ({ const Value t95686[] = {get(L2_45607, NM(246), SITE(62311)), G.WHITE5_421, Value(0.5)}; invoke(t95685, NM(199), SITE(62312), t95686, uint32_t(3)); }); }), Value(0.9)}; call(css11_45606, undefined, t95684, uint32_t(2)); }); set(c2_45605, NM(140), t95687, SITE(62313)); t95687; });
(void)({ const double t95688 = Jmax(1.0, (0.07 * num(m3_45610))); set(c2_45605, NM(144), Value(t95688), SITE(62314)); t95688; });
(void)({ const Value t95689 = c2_45605; invoke(t95689, NM(141), SITE(62315), nullptr, uint32_t(0)); });
(void)({ const Value t95690 = c2_45605; ({ const Value t95691[] = {add(x_45608, Value((1.05 * num(m3_45610)))), Value((num(y_45609) - (1.5 * num(m3_45610))))}; invoke(t95690, NM(148), SITE(62316), t95691, uint32_t(2)); }); });
(void)({ const Value t95692 = c2_45605; ({ const Value t95693[] = {add(x_45608, Value((0.55 * num(m3_45610)))), Value((num(y_45609) - (1.55 * num(m3_45610)))), add(x_45608, Value((0.5 * num(m3_45610)))), Value((num(y_45609) - (0.75 * num(m3_45610))))}; invoke(t95692, NM(329), SITE(62317), t95693, uint32_t(4)); }); });
(void)({ const Value t95694 = c2_45605; invoke(t95694, NM(145), SITE(62318), nullptr, uint32_t(0)); });
}
}
if (less(get(K_45602, NM(307), SITE(62319)), Value(0.4), 0)) {
{
(void)({ const Value t95696 = ({ const Value t95695[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_45611, undefined, t95695, uint32_t(1)); }); set(c2_45605, NM(49), t95696, SITE(62320)); t95696; });
{ double e_45613 = 0.0;
for (; (e_45613 < 5.0); (e_45613 = (e_45613 + 1.0))) {
{
(void)({ const Value t95698 = c2_45605; invoke(t95698, NM(141), SITE(62321), nullptr, uint32_t(0)); });
(void)({ const Value t95699 = c2_45605; ({ const Value t95700[] = {add(x_45608, Value(((0.95 + (Jmod(e_45613, 3.0) * 0.16)) * num(m3_45610)))), Value((num(y_45609) - ((1.95 + (double(i32(e_45613) & i32(1.0)) * 0.1)) * num(m3_45610)))), Value((0.1 * num(m3_45610))), Value(0.0), Value(G.TAU10_420)}; invoke(t95699, NM(158), SITE(62322), t95700, uint32_t(5)); }); });
(void)({ const Value t95701 = c2_45605; invoke(t95701, NM(143), SITE(62323), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// sleigh 12335
Value w6738(const Call& c) { Globals& G = *now_; (void)c;     Value K_45701 = c[0]; Value q2_45702 = c[1]; Value T4_45703 = c[2]; 
Value a2_45704 = ({ const Value t96031[] = {K_45701, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t96032 = T4_45703; ({ const Value t96033[] = {Value(1.0)}; invoke(t96032, NM(108), SITE(62581), t96033, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96031, uint32_t(5)); }); Value X_45705 = ({ Value t96034 = get(q2_45702, NM(64), SITE(62582)); add(t96034, get(a2_45704, NM(0), SITE(62583))); }); Value d_45706 = get(a2_45704, NM(96), SITE(62584)); const Value t96035 = K_45701; needObject(t96035); Value c2_45707 = get(t96035, NM(110), SITE(62585)); const Value t96036 = T4_45703; needObject(t96036); Value m3_45708 = get(t96036, NM(200), SITE(62586)); const Value t96039 = listOf(({ const Value t96037 = T4_45703; ({ const Value t96038[] = {Value((num(X_45705) - (num(d_45706) * 3.2)))}; invoke(t96037, NM(6), SITE(62587), t96038, uint32_t(1)); }); })); Value x_45709 = element(t96039, 0.0); Value y_45710 = element(t96039, 1.0);
(void)({ const Value t96040 = K_45701; ({ const Value t96041[] = {TX(967), X_45705, get(q2_45702, NM(88), SITE(62588)), made(SHAPE(393), {d_45706, Value((num(get(a2_45704, NM(1180), SITE(62589))) * 1.6)), TX(6076), get(K_45701, NM(105), SITE(62590))})}; invoke(t96040, NM(926), SITE(62591), t96041, uint32_t(4)); }); });
(void)({ const Value t96042 = c2_45707; invoke(t96042, NM(54), SITE(62592), nullptr, uint32_t(0)); });
(void)({ const Value t96043 = c2_45707; invoke(t96043, NM(141), SITE(62593), nullptr, uint32_t(0)); });
(void)({ const Value t96044 = c2_45707; ({ const Value t96045[] = {Value((num(x_45709) - (4.0 * num(m3_45708)))), Value((num(y_45710) - (4.0 * num(m3_45708)))), Value((8.0 * num(m3_45708))), Value((3.5 * num(m3_45708)))}; invoke(t96044, NM(235), SITE(62594), t96045, uint32_t(4)); }); });
(void)({ const Value t96046 = c2_45707; invoke(t96046, NM(262), SITE(62595), nullptr, uint32_t(0)); });
for (Walk t96047(listed({Value((-0.7)), Value(0.5)})); t96047.next();) { Value e_45711 = t96047.now();
(void)({ const Value t96048 = K_45701; ({ const Value t96049[] = {Value((num(X_45705) - (num(d_45706) * (3.2 - num(e_45711))))), get(q2_45702, NM(88), SITE(62596)), ({ Obj* t96050 = object(6); copyInto(t96050, ({ const Value t96051 = K_45701; ({ const Value t96052[] = {({ Value t96053 = get(q2_45702, NM(92), SITE(62597)); add(t96053, Value((less(e_45711, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t96051, NM(330), SITE(62598), t96052, uint32_t(1)); }); })); t96050->put(NM(95), TX(856)); t96050->put(NM(96), d_45706); t96050->put(NM(125), Value(3.0)); t96050->put(NM(126), ({ Value t96054 = G.HATS_437; element(t96054, (less(e_45711, Value(0.0), 1) ? 1.0 : 3.0)); })); t96050->put(NM(117), Value(0.95)); Value{t96050}; })}; invoke(t96048, NM(107), SITE(62599), t96049, uint32_t(3)); }); });
}
(void)({ const Value t96055 = c2_45707; invoke(t96055, NM(61), SITE(62600), nullptr, uint32_t(0)); });
(void)({ const Value t96056 = get(T4_45703, NM(205), SITE(62601)); set(c2_45707, NM(140), t96056, SITE(62602)); t96056; });
(void)({ const double t96057 = 1.0; set(c2_45707, NM(144), Value(t96057), SITE(62603)); t96057; });
(void)({ const Value t96060 = ({ const Value t96058 = T4_45703; ({ const Value t96059[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t96058, NM(143), SITE(62604), t96059, uint32_t(1)); }); }); set(c2_45707, NM(49), t96060, SITE(62605)); t96060; });
(void)({ const Value t96061 = c2_45707; invoke(t96061, NM(141), SITE(62606), nullptr, uint32_t(0)); });
(void)({ const Value t96062 = c2_45707; ({ const Value t96063[] = {Value((num(x_45709) - ((num(d_45706) * 1.5) * num(m3_45708)))), Value((num(y_45710) - (1.3 * num(m3_45708))))}; invoke(t96062, NM(148), SITE(62607), t96063, uint32_t(2)); }); });
(void)({ const Value t96064 = c2_45707; ({ const Value t96065[] = {Value((num(x_45709) - ((num(d_45706) * 1.4) * num(m3_45708)))), Value((num(y_45710) - (0.35 * num(m3_45708)))), x_45709, Value((num(y_45710) - (0.4 * num(m3_45708))))}; invoke(t96064, NM(329), SITE(62608), t96065, uint32_t(4)); }); });
(void)({ const Value t96066 = c2_45707; ({ const Value t96067[] = {add(x_45709, Value(((num(d_45706) * 1.1) * num(m3_45708)))), Value((num(y_45710) - (0.45 * num(m3_45708))))}; invoke(t96066, NM(147), SITE(62609), t96067, uint32_t(2)); }); });
(void)({ const Value t96068 = c2_45707; ({ const Value t96069[] = {add(x_45709, Value(((num(d_45706) * 1.3) * num(m3_45708)))), Value((num(y_45710) - (1.05 * num(m3_45708))))}; invoke(t96068, NM(147), SITE(62610), t96069, uint32_t(2)); }); });
(void)({ const Value t96070 = c2_45707; ({ const Value t96071[] = {add(x_45709, Value(((num(d_45706) * 0.4) * num(m3_45708)))), Value((num(y_45710) - (0.8 * num(m3_45708))))}; invoke(t96070, NM(147), SITE(62611), t96071, uint32_t(2)); }); });
(void)({ const Value t96072 = c2_45707; ({ const Value t96073[] = {Value((num(x_45709) - ((num(d_45706) * 0.6) * num(m3_45708)))), Value((num(y_45710) - (0.8 * num(m3_45708))))}; invoke(t96072, NM(147), SITE(62612), t96073, uint32_t(2)); }); });
(void)({ const Value t96074 = c2_45707; invoke(t96074, NM(146), SITE(62613), nullptr, uint32_t(0)); });
(void)({ const Value t96075 = c2_45707; invoke(t96075, NM(143), SITE(62614), nullptr, uint32_t(0)); });
(void)({ const Value t96076 = c2_45707; invoke(t96076, NM(145), SITE(62615), nullptr, uint32_t(0)); });
(void)({ const Value t96077 = c2_45707; invoke(t96077, NM(141), SITE(62616), nullptr, uint32_t(0)); });
(void)({ const Value t96078 = c2_45707; ({ const Value t96079[] = {Value((num(x_45709) - ((num(d_45706) * 1.5) * num(m3_45708)))), y_45710}; invoke(t96078, NM(148), SITE(62617), t96079, uint32_t(2)); }); });
(void)({ const Value t96080 = c2_45707; ({ const Value t96081[] = {add(x_45709, Value(((num(d_45706) * 1.3) * num(m3_45708)))), y_45710}; invoke(t96080, NM(147), SITE(62618), t96081, uint32_t(2)); }); });
(void)({ const Value t96082 = c2_45707; ({ const Value t96083[] = {add(x_45709, Value(((num(d_45706) * 1.8) * num(m3_45708)))), Value((num(y_45710) - (0.1 * num(m3_45708)))), add(x_45709, Value(((num(d_45706) * 1.7) * num(m3_45708)))), Value((num(y_45710) - (0.6 * num(m3_45708))))}; invoke(t96082, NM(329), SITE(62619), t96083, uint32_t(4)); }); });
for (Walk t96084(listed({Value((-0.9)), Value(0.7)})); t96084.next();) { Value e_45712 = t96084.now();
{
(void)({ const Value t96085 = c2_45707; ({ const Value t96086[] = {add(x_45709, Value(((num(d_45706) * num(e_45712)) * num(m3_45708)))), y_45710}; invoke(t96085, NM(148), SITE(62620), t96086, uint32_t(2)); }); });
(void)({ const Value t96087 = c2_45707; ({ const Value t96088[] = {add(x_45709, Value(((num(d_45706) * num(e_45712)) * num(m3_45708)))), Value((num(y_45710) - (0.45 * num(m3_45708))))}; invoke(t96087, NM(147), SITE(62621), t96088, uint32_t(2)); }); });
}
}
(void)({ const Value t96089 = c2_45707; ({ const Value t96090[] = {add(x_45709, Value(((num(d_45706) * 1.2) * num(m3_45708)))), Value((num(y_45710) - (0.6 * num(m3_45708))))}; invoke(t96089, NM(148), SITE(62622), t96090, uint32_t(2)); }); });
(void)({ const Value t96091 = c2_45707; ({ const Value t96092[] = {add(x_45709, Value(((num(d_45706) * 3.6) * num(m3_45708)))), Value((num(y_45710) - (1.05 * num(m3_45708))))}; invoke(t96091, NM(147), SITE(62623), t96092, uint32_t(2)); }); });
(void)({ const Value t96093 = c2_45707; invoke(t96093, NM(145), SITE(62624), nullptr, uint32_t(0)); });
return undefined;
}
// alphorn 12369
Value w6739(const Call& c) { (void)c;     Value K_45713 = c[0]; Value q2_45714 = c[1]; Value T4_45715 = c[2]; 
const Value t96094 = K_45713; needObject(t96094); Value c2_45716 = get(t96094, NM(110), SITE(62625)); const Value t96095 = T4_45715; needObject(t96095); Value m3_45717 = get(t96095, NM(200), SITE(62626));
{ double j_45718 = 0.0;
for (; (j_45718 < 3.0); (j_45718 = (j_45718 + 1.0))) {
{
double X_45719 = (num(({ Value t96097 = get(q2_45714, NM(64), SITE(62627)); add(t96097, Value((j_45718 * 4.6))); })) - 4.0); const Value t96100 = listOf(({ const Value t96098 = T4_45715; ({ const Value t96099[] = {Value(X_45719)}; invoke(t96098, NM(6), SITE(62628), t96099, uint32_t(1)); }); })); Value x_45720 = element(t96100, 0.0); Value y_45721 = element(t96100, 1.0);
(void)({ const Value t96101 = K_45713; ({ const Value t96102[] = {Value(X_45719), get(q2_45714, NM(88), SITE(62629)), made(SHAPE(1179), {TX(6077), TX(961), Value(2.0), TX(961), TX(613), Value(1.0)})}; invoke(t96101, NM(107), SITE(62630), t96102, uint32_t(3)); }); });
(void)({ const Value t96105 = ({ const Value t96103 = T4_45715; ({ const Value t96104[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t96103, NM(143), SITE(62631), t96104, uint32_t(1)); }); }); set(c2_45716, NM(140), t96105, SITE(62632)); t96105; });
(void)({ const Value t96106 = TX(72); set(c2_45716, NM(139), t96106, SITE(62633)); t96106; });
(void)({ const double t96107 = Jmax(1.2, (0.09 * num(m3_45717))); set(c2_45716, NM(144), Value(t96107), SITE(62634)); t96107; });
(void)({ const Value t96108 = c2_45716; invoke(t96108, NM(141), SITE(62635), nullptr, uint32_t(0)); });
(void)({ const Value t96109 = c2_45716; ({ const Value t96110[] = {add(x_45720, Value((0.2 * num(m3_45717)))), Value((num(y_45721) - (1.48 * num(m3_45717))))}; invoke(t96109, NM(148), SITE(62636), t96110, uint32_t(2)); }); });
(void)({ const Value t96111 = c2_45716; ({ const Value t96112[] = {add(x_45720, Value((2.9 * num(m3_45717)))), Value((num(y_45721) - (0.2 * num(m3_45717))))}; invoke(t96111, NM(147), SITE(62637), t96112, uint32_t(2)); }); });
(void)({ const Value t96113 = c2_45716; invoke(t96113, NM(145), SITE(62638), nullptr, uint32_t(0)); });
(void)({ const double t96114 = Jmax(1.8, (0.2 * num(m3_45717))); set(c2_45716, NM(144), Value(t96114), SITE(62639)); t96114; });
(void)({ const Value t96115 = c2_45716; invoke(t96115, NM(141), SITE(62640), nullptr, uint32_t(0)); });
(void)({ const Value t96116 = c2_45716; ({ const Value t96117[] = {add(x_45720, Value((2.5 * num(m3_45717)))), Value((num(y_45721) - (0.32 * num(m3_45717))))}; invoke(t96116, NM(148), SITE(62641), t96117, uint32_t(2)); }); });
(void)({ const Value t96118 = c2_45716; ({ const Value t96119[] = {add(x_45720, Value((3.1 * num(m3_45717)))), y_45721, add(x_45720, Value((3.4 * num(m3_45717)))), Value((num(y_45721) - (0.42 * num(m3_45717))))}; invoke(t96118, NM(329), SITE(62642), t96119, uint32_t(4)); }); });
(void)({ const Value t96120 = c2_45716; invoke(t96120, NM(145), SITE(62643), nullptr, uint32_t(0)); });
(void)({ const Value t96121 = TX(656); set(c2_45716, NM(139), t96121, SITE(62644)); t96121; });
}
} }
(void)({ double t96123 = ({ Value t96122 = get(T4_45715, NM(0), SITE(62645)); (num(t96122) - (7.0 * num(m3_45717))); }); Value t96124 = get(T4_45715, NM(33), SITE(62646)); f196(K_45713, Value(t96123), t96124, m3_45717, 5.0, get(q2_45714, NM(92), SITE(62647))); });
return undefined;
}
// function 14200
Value w6842(const Call& c) { (void)c;     Value p_46613 = c[0]; Value q2_46614 = c[1]; 
return Value(({ Value t98974 = element(q2_46614, 1.0); (num(t98974) - num(element(p_46613, 1.0))); }));
}
// function 15181
Value w6932(const Call& c) { Globals& G = *now_; (void)c;   const Value k_47139 = c.fn->held_()[0];  Value K_47140 = c[0]; Value i_47141 = c[1]; Value T4_47142 = c[2]; 
if (less(({ const Value t100183[] = {K_47140, i_47141}; call(G.inPit_508, undefined, t100183, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t100184 = G.sights2_460; const Value t100185 = element(t100184, k_47139); ({ const Value t100186[] = {K_47140, i_47141, T4_47142}; call(t100185, t100184, t100186, uint32_t(3)); }); });
} else {
(void)({ const Value t100187 = G.sights2_460; ({ Arr* t100188 = array(2); t100188->push(K_47140); spread(t100188, ({ const Value t100189[] = {K_47140, i_47141, T4_47142, Value((104.0 + (40.0 * num(({ const Value t100190 = T4_47142; ({ const Value t100191[] = {Value(40.0)}; invoke(t100190, NM(108), SITE(65239), t100191, uint32_t(1)); }); })))))}; call(G.move_506, undefined, t100189, uint32_t(4)); })); const Value t100188r = invoke(t100187, NM(2517), SITE(65240), t100188->a, uint32_t(t100188->n)); keep(t100188); t100188r; }); });
}
return undefined;
}
// species 16537
Value w7041(const Call& c) { (void)c;     Value r_47700 = c[0]; 
return (less(r_47700, Value(0.62), 0) ? listed({TX(72), Value(9.0), Value(16.0)}) : (less(r_47700, Value(0.78), 0) ? listed({TX(1755), Value(16.0), Value(25.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// wait 18671
Value w7108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47858 = c[0]; 
return Value(({ Value t101877 = get(q2_47858, NM(1528), SITE(66258)); (num(t101877) - ({ double t101876 = (num(({ const Value t101874 = get(q2_47858, NM(2419), SITE(66259)); truthy(t101874) ? t101874 : get(q2_47858, NM(1528), SITE(66260)); })) * 0.9); (t101876 * std::log((1.0 - (0.97 * num(({ const Value t101875 = self; invoke(t101875, NM(1250), SITE(66261), nullptr, uint32_t(0)); })))))); })); }));
}
// near13 19705
double f7208(Value o_48336, Value M7_48309) { 
return (num(({ Value t103220 = get(o_48336, NM(11), SITE(67708)); add(t103220, get(M7_48309, NM(11), SITE(67709))); })) / 2.0);
}
// y 20389
Value w7272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_48667 = c[0]; Value t103966 = c[1]; if (t103966.undef()) t103966 = get(get(self, NM(809), SITE(68454)), NM(447), SITE(68455)); Value q2_48668 = t103966; 
return Value(({ Value t103968 = ({ const Value t103967[] = {q2_48668, out8_48667}; call(G.oursAt_41, undefined, t103967, uint32_t(2)); }); (num(t103968) / G.LANE_32); }));
}
// push 21016
Value w7314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48955 = c[0]; Value sure3_48956 = c[1]; 
if (({ Value t104872 = lengthOf(get(self, NM(1319), SITE(69409)), SITE(69410)); less(t104872, Value((truthy(sure3_48956) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t104873 = get(self, NM(1319), SITE(69411)); ({ const Value t104874[] = {q2_48955}; invoke(t104873, NM(5), SITE(69412), t104874, uint32_t(1)); }); });
}
return undefined;
}
// function 21042
Value w7321(const Call& c) { (void)c;     Value e_48971 = c[0]; 
return element(e_48971, 4.0);
}
// under 22291
Value w7400(const Call& c) { Globals& G = *now_; (void)c;     Value t_49405 = c[0]; 
return made(SHAPE(1292), {Value(0.14), Value(((-num(G.PI3_713)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t106289[] = {Value((num(t_49405) * 5.0))}; call(G.sin2_708, undefined, t106289, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// steady 22426
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value t_49500 = c[0]; 
return made(SHAPE(1320), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t106453[] = {Value((num(t_49500) * 3.0))}; call(G.sin2_708, undefined, t106453, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// back 22431
Value w7485(const Call& c) { (void)c;     Value t_49503 = c[0]; 
return made(SHAPE(1322), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// edge 26570
Value w7599(const Call& c) { Globals& G = *now_; (void)c;     Value d_50000 = c[0]; Value side7_50001 = c[1]; 
return Value((30.0 - num(({ const Value t107364[] = {({ Value t107368 = ({ const Value t107365[] = {d_50000, get(G.STOP_553, NM(833), SITE(71661))}; call(G.lat_867, undefined, t107365, uint32_t(2)); }); add(t107368, Value((2.2 * (({ Value t107367 = ({ const Value t107366[] = {d_50000}; call(G.abs4_854, undefined, t107366, uint32_t(1)); }); less(t107367, Value((num(get(G.STOP_553, NM(80), SITE(71662))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t107369[] = {d_50000, add(get(G.STOP_553, NM(833), SITE(71663)), side7_50001)}; call(G.lat_867, undefined, t107369, uint32_t(2)); })}; call(G.max5_858, undefined, t107364, uint32_t(2)); }))));
}
// scare 26957
Value w7649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_50143 = c[0]; 
(void)({ const Value t107737 = secs_50143; set(self, NM(2646), t107737, SITE(72006)); t107737; });
return undefined;
}
// r 27703
Value w7683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t108256[] = {get(get(self, NM(30), SITE(72331)), NM(86), SITE(72332)), Value(1450.0), ({ const Value t108260 = ({ Value t108258; t108258 = ({ const Value t108259 = get(self, NM(92), SITE(72333)); if (t108259.none()) goto L108257; get(t108259, NM(86), SITE(72334)); }); L108257: t108258; }); truthy(t108260) ? t108260 : Value(0.0); }), Value(({ const Value t108261 = self; const Value t108263 = get(t108261, NM(97), SITE(72335)); const double t108264 = (num(t108263) + 1.0); set(t108261, NM(97), Value(t108264), SITE(72336)); t108264; }))}; call(G.hash_29, undefined, t108256, uint32_t(4)); });
}
// function 33264
Value w7864(const Call& c) { (void)c;   const Value S37_50829 = c.fn->held_()[0]; const bool walks_50832 = truthy(c.fn->held_()[1]); const Value to_50839 = c.fn->held_()[2];  Value b_50849 = c[0]; Value i_50850 = c[1]; 
return ({ const Value t111241 = Value(function(w7865, "", 0, {S37_50829, i_50850, b_50849, Value(walks_50832), to_50839}, 0)); call(t111241, undefined, nullptr, uint32_t(0)); });
}
// function 33489
static Sleeper g7888(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50912 = c[0]; 
Value a2_50913 = ({ const Value t111699 = S37_50912; ({ const Value t111700[] = {({ const Value t111701 = S37_50912; ({ const Value t111702[] = {TX(662), TX(876), TX(897)}; invoke(t111701, NM(899), SITE(75077), t111702, uint32_t(3)); }); })}; invoke(t111699, NM(900), SITE(75078), t111700, uint32_t(1)); }); });
(void)({ const Value t111703 = TX(972); set(a2_50913, NM(10), t111703, SITE(75079)); t111703; });
(void)(co_await Each{({ const Value t111704 = a2_50913; ({ const Value t111705[] = {get(S37_50912, NM(0), SITE(75080)), get(S37_50912, NM(88), SITE(75081)), made(SHAPE(175), {Value(1.0)})}; invoke(t111704, NM(898), SITE(75082), t111705, uint32_t(3)); }); })});
Value f3_50914 = ({ const Value t111706 = S37_50912; ({ const Value t111707[] = {TX(1103), add(get(S37_50912, NM(0), SITE(75083)), Value(1.0)), get(S37_50912, NM(88), SITE(75084))}; invoke(t111706, NM(907), SITE(75085), t111707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111708 = a2_50913; ({ const Value t111709[] = {TX(173), Value(4.0), made(SHAPE(177), {Value(1.0)})}; invoke(t111708, NM(902), SITE(75086), t111709, uint32_t(3)); }); })});
(void)({ const Value t111710 = S37_50912; ({ const Value t111711[] = {TX(973), Value((-24.0)), a2_50913}; invoke(t111710, NM(882), SITE(75087), t111711, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111712 = a2_50913; ({ const Value t111713[] = {TX(752), Value(3.0)}; invoke(t111712, NM(902), SITE(75088), t111713, uint32_t(2)); }); })});
if (truthy(({ const Value t111714 = S37_50912; ({ const Value t111715[] = {Value(0.4)}; invoke(t111714, NM(584), SITE(75089), t111715, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111716 = a2_50913; ({ const Value t111717[] = {TX(779), Value(5.0), made(SHAPE(177), {Value(1.0)})}; invoke(t111716, NM(902), SITE(75090), t111717, uint32_t(3)); }); })});
}
(void)({ const Value t111718 = TX(972); set(a2_50913, NM(10), t111718, SITE(75091)); t111718; });
(void)(co_await Each{({ const Value t111719 = a2_50913; invoke(t111719, NM(904), SITE(75092), nullptr, uint32_t(0)); })});
(void)({ const bool t111720 = true; set(f3_50914, NM(908), Value(t111720), SITE(75093)); t111720; });
co_return undefined;
}
Value w7888(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7888(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33559
Value w7895(const Call& c) { (void)c;   const Value S37_50929 = c.fn->held_()[0]; const Value who4_50930 = c.fn->held_()[1]; const Value from3_50932 = c.fn->held_()[2]; const Value gap3_50933 = c.fn->held_()[3];  Value __50934 = c[0]; Value i_50935 = c[1]; 
Value a2_50936 = ({ const Value t111839 = S37_50929; ({ const Value t111840[] = {(truthy(({ const Value t111843 = global(NM(136), SITE(75181)); ({ const Value t111844[] = {who4_50930}; invoke(t111843, NM(1445), SITE(75182), t111844, uint32_t(1)); }); })) ? ({ const Value t111841 = S37_50929; ({ const Value t111842[] = {who4_50930}; invoke(t111841, NM(899), SITE(75180), t111842, uint32_t(1)); }); }) : who4_50930), from3_50932}; invoke(t111839, NM(900), SITE(75183), t111840, uint32_t(2)); }); });
(void)({ const Value t111845 = a2_50936; const Value t111847 = get(t111845, NM(0), SITE(75184)); const double t111848 = (num(t111847) - ((num(get(a2_50936, NM(96), SITE(75185))) * num(i_50935)) * num(gap3_50933))); set(t111845, NM(0), Value(t111848), SITE(75186)); t111848; });
return a2_50936;
}
// moved 34357
Value w7912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51010 = c[0]; Value v_51011 = c[1]; 
(void)({ const Value t112027 = add(({ const Value t112026 = get(self, NM(1180), SITE(75349)); truthy(t112026) ? t112026 : Value(0.0); }), q2_51010); set(self, NM(1180), t112027, SITE(75350)); t112027; });
(void)({ const bool t112028 = less(v_51011, Value(2.4), 1); set(self, NM(311), Value(t112028), SITE(75351)); t112028; });
(void)({ const Value t112035 = (truthy(get(self, NM(926), SITE(75359))) ? get(self, NM(1180), SITE(75352)) : Value(({ double t112034 = ({ double t112032 = ({ Value t112031 = get(self, NM(1180), SITE(75353)); (num(t112031) / ({ double t112030 = (truthy(get(self, NM(311), SITE(75354))) ? 1.05 : 0.72); (t112030 * (truthy(({ const Value t112029 = get(get(self, NM(852), SITE(75355)), NM(897), SITE(75356)); !truthy(t112029) ? t112029 : Value(!truthy(get(self, NM(410), SITE(75357)))); })) ? 1.5 : 1.0)); })); }); (t112032 * num(G.PI8_1025)); }); (t112034 / num(({ const Value t112033 = get(self, NM(117), SITE(75358)); truthy(t112033) ? t112033 : Value(1.0); }))); }))); set(self, NM(93), t112035, SITE(75360)); t112035; });
return undefined;
}
// function 34901
Value w7978(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_51224 = c.fn->held_()[0];  Value g_51227 = c[0]; 
return ({ const Value t112822 = ({ const bool t112818 = less(get(g_51227, NM(104), SITE(76056)), Value(0.0), 0); t112818 ? Value(t112818) : get(g_51227, NM(908), SITE(76057)); }); !truthy(t112822) ? t112822 : ({ const Value t112819[] = {g_51227, ({ Value t112820 = get(a2_51224, NM(0), SITE(76058)); add(t112820, get(get(self, NM(909), SITE(76059)), NM(64), SITE(76060))); }), get(a2_51224, NM(88), SITE(76061)), Value(((num(({ const Value t112821[] = {g_51227}; call(G.width_873, undefined, t112821, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1039, undefined, t112819, uint32_t(5)); }); });
}
// alone 35224
Value w8053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51463 = c[0]; Value a2_51464 = c[1]; 
Value P14_51465 = get(self, NM(909), SITE(76601));
if (!truthy(P14_51465)) {
return undefined;
}
(void)({ Value t113411 = ({ Obj* t113398 = object(2); copyInto(t113398, K_51463); t113398->put(NM(852), self); Value{t113398}; }); Value t113412 = ({ const Value t113399 = K_51463; ({ const Value t113400[] = {({ Value t113401 = get(P14_51465, NM(64), SITE(76602)); add(t113401, get(a2_51464, NM(0), SITE(76603))); }), get(a2_51464, NM(88), SITE(76604))}; invoke(t113399, NM(268), SITE(76605), t113400, uint32_t(2)); }); }); Value t113413 = ({ const Value t113402 = K_51463; ({ const Value t113403[] = {({ Value t113408 = ({ const Value t113404 = get(K_51463, NM(101), SITE(76606)); ({ const Value t113405[] = {({ Value t113406 = get(P14_51465, NM(64), SITE(76607)); add(t113406, get(a2_51464, NM(0), SITE(76608))); })}; invoke(t113404, NM(344), SITE(76609), t113405, uint32_t(1)); }); }); add(t113408, ({ const Value t113407 = get(a2_51464, NM(616), SITE(76610)); truthy(t113407) ? t113407 : Value(0.0); })); }), get(a2_51464, NM(88), SITE(76611))}; invoke(t113402, NM(269), SITE(76612), t113403, uint32_t(2)); }); }); f1441(t113411, a2_51464, t113412, t113413, ({ Value t113410 = get(K_51463, NM(166), SITE(76613)); (num(t113410) / num(({ Value t113409 = get(a2_51464, NM(88), SITE(76614)); add(t113409, get(K_51463, NM(257), SITE(76615))); }))); })); });
return undefined;
}
// function 36958
Value w8178(const Call& c) { (void)c;     Value a2_52244 = c[0]; Value q2_52245 = c[1]; 
return add(a2_52244, element(q2_52245, 1.0));
}
// herd 37008
Value w8180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_52275 = c[0]; Value dt_52276 = c[1]; Value s2_52277 = c[2]; Value v_52278 = c[3]; Value len_52279 = c[4]; Value cars6_52280 = c[5]; Value honk_52281 = c[6]; 
(void)({ const Value t115046 = g_52275; const Value t115048 = get(t115046, NM(104), SITE(77710)); const Value t115049 = add(t115048, dt_52276); set(t115046, NM(104), t115049, SITE(77711)); t115049; });
const Value t115050 = g_52275; needObject(t115050); Value K_52282 = get(t115050, NM(968), SITE(77712)); double d_52283 = ({ double t115052 = ({ Value t115051 = get(g_52275, NM(64), SITE(77713)); (num(t115051) - num(get(g_52275, NM(321), SITE(77714)))); }); (t115052 - num(add(s2_52277, Value((num(len_52279) / 2.0))))); });
if ((((std::fabs(d_52283) < 60.0) && (std::fabs(num(v_52278)) < 4.0)) || less(get(g_52275, NM(104), SITE(77715)), Value(150.0), 1))) {
(void)({ const bool t115053 = true; set(g_52275, NM(1984), Value(t115053), SITE(77716)); t115053; });
}
if (truthy(({ const Value t115054 = honk_52281; !truthy(t115054) ? t115054 : Value((std::fabs((num(get(g_52275, NM(64), SITE(77717))) - num(s2_52277))) < 160.0)); }))) {
(void)({ const bool t115056 = ({ const bool t115055 = true; set(g_52275, NM(1003), Value(t115055), SITE(77718)); t115055; }); set(g_52275, NM(1984), Value(t115056), SITE(77719)); t115056; });
}
if (truthy(get(g_52275, NM(1984), SITE(77720)))) {
(void)({ const Value t115057 = g_52275; const Value t115059 = get(t115057, NM(2490), SITE(77721)); const Value t115060 = add(t115059, Value((num(dt_52276) * (truthy(({ const Value t115061 = get(g_52275, NM(1003), SITE(77723)); !truthy(t115061) ? t115061 : honk_52281; })) ? 3.0 : (truthy(get(g_52275, NM(1003), SITE(77722))) ? 1.6 : 1.0))))); set(t115057, NM(2490), t115060, SITE(77724)); t115060; });
}
Value soon2_52284 = Value(function(w8181, "soon2", 2, {s2_52277, v_52278, len_52279, cars6_52280, self}, 2));
double left_52285 = 0.0; bool ours3_52286 = false; bool other2_52287 = false;
Value all6_52288 = get(g_52275, NM(168), SITE(77725));
for (Walk t115062(all6_52288); t115062.next();) { Value q2_52298 = t115062.now();
{
Value want_52299 = (equal(get(q2_52298, NM(1000), SITE(77731)), TX(6208)) ? get(q2_52298, NM(88), SITE(77726)) : ((equal(get(q2_52298, NM(1000), SITE(77729)), TX(2587)) || equal(get(q2_52298, NM(1000), SITE(77730)), TX(3020))) ? get(q2_52298, NM(904), SITE(77727)) : get(q2_52298, NM(861), SITE(77728)))); double lane3_52300 = (({ double t115066 = std::fabs(({ Value t115065 = get(q2_52298, NM(88), SITE(77733)); (num(t115065) - G.OURS2_1071); })); (t115066 < G.CLEAR_1074); }) ? 1.0 : (({ double t115064 = std::fabs(({ Value t115063 = get(q2_52298, NM(88), SITE(77732)); (num(t115063) - G.THEIRS_1072); })); (t115064 < G.CLEAR_1074); }) ? 2.0 : 0.0));
Value fast_52301 = Value(({ Value t115068 = get(K_52282, NM(93), SITE(77734)); (num(t115068) * (truthy(({ const bool t115067 = equal(get(q2_52298, NM(1000), SITE(77735)), TX(2587)); !t115067 ? Value(t115067) : get(g_52275, NM(1003), SITE(77736)); })) ? 2.1 : 1.0)); })); Value goal_52302 = want_52299;
if (((equal(get(q2_52298, NM(1000), SITE(77737)), TX(6208)) && ({ Value t115069 = get(g_52275, NM(104), SITE(77738)); less(t115069, get(q2_52298, NM(6), SITE(77739)), 1); })) && !truthy(get(g_52275, NM(1984), SITE(77740))))) {
(void)({ const Value t115070 = TX(1338); set(q2_52298, NM(1000), t115070, SITE(77741)); t115070; });
}
if ((equal(get(q2_52298, NM(1000), SITE(77742)), TX(1338)) && (std::fabs(({ Value t115071 = get(q2_52298, NM(88), SITE(77743)); (num(t115071) - num(get(q2_52298, NM(861), SITE(77744)))); })) < 0.15))) {
(void)({ const Value t115072 = TX(51); set(q2_52298, NM(1000), t115072, SITE(77745)); t115072; });
}
if (((({ Value t115073 = get(g_52275, NM(2490), SITE(77746)); less(t115073, get(q2_52298, NM(898), SITE(77747)), 1); }) && !equal(get(q2_52298, NM(1000), SITE(77748)), TX(3020))) && (!equal(get(q2_52298, NM(1000), SITE(77749)), TX(6208)) || less(get(g_52275, NM(80), SITE(77750)), Value(0.0), 0)))) {
(void)({ const Value t115074 = TX(2587); set(q2_52298, NM(1000), t115074, SITE(77751)); t115074; });
}
if ((equal(get(q2_52298, NM(1000), SITE(77752)), TX(2587)) && (std::fabs(({ Value t115075 = get(q2_52298, NM(88), SITE(77753)); (num(t115075) - num(get(q2_52298, NM(904), SITE(77754)))); })) < 0.2))) {
(void)({ const Value t115076 = TX(3020); set(q2_52298, NM(1000), t115076, SITE(77755)); t115076; });
}
Value a2_52303 = (({ double t115079 = std::fabs(({ Value t115078 = get(q2_52298, NM(88), SITE(77757)); (num(t115078) - G.OURS2_1071); })); (t115079 < (G.CLEAR_1074 + 1.2)); }) ? ({ const Value t115077[] = {get(q2_52298, NM(90), SITE(77756)), Value(true)}; call(soon2_52284, undefined, t115077, uint32_t(2)); }) : Value(99.0)); Value b_52304 = (({ double t115082 = std::fabs(({ Value t115081 = get(q2_52298, NM(88), SITE(77759)); (num(t115081) - G.THEIRS_1072); })); (t115082 < (G.CLEAR_1074 + 1.2)); }) ? ({ const Value t115080[] = {get(q2_52298, NM(90), SITE(77758)), Value(false)}; call(soon2_52284, undefined, t115080, uint32_t(2)); }) : Value(99.0));
(void)({ const double t115083 = 0.0; set(q2_52298, NM(2619), Value(t115083), SITE(77760)); t115083; });
if (truthy(({ const bool t115085 = (Jmin(num(a2_52303), num(b_52304)) < 2.4); !t115085 ? Value(t115085) : ({ const double t115084 = lane3_52300; truthy(t115084) ? Value(t115084) : get(q2_52298, NM(998), SITE(77761)); }); }))) {
{
(void)({ const double t115086 = 1.0; set(q2_52298, NM(2619), Value(t115086), SITE(77762)); t115086; });
(void)(fast_52301 = get(K_52282, NM(311), SITE(77763)));
if (!truthy(get(q2_52298, NM(998), SITE(77764)))) {
{
double T4_52309 = Jmin(num(a2_52303), num(b_52304));
(void)({ const Value t115091 = element(({ const Value t115089 = listed({Value((({ double t115087 = G.OURS2_1071; (t115087 - G.CLEAR_1074); }) - 0.6)), Value(G.MID_1075), Value((({ double t115088 = G.THEIRS_1072; (t115088 + G.CLEAR_1074); }) + 0.5))}); ({ const Value t115090[] = {Value(function(w8184, "", 2, {q2_52298, a2_52303, b_52304, K_52282, Value(T4_52309)}, 2))}; invoke(t115089, NM(21), SITE(77765), t115090, uint32_t(1)); }); }), 0.0); set(q2_52298, NM(484), t115091, SITE(77766)); t115091; });
}
}
(void)(goal_52302 = get(q2_52298, NM(484), SITE(77767)));
(void)({ const double t115092 = 1.6; set(q2_52298, NM(998), Value(t115092), SITE(77768)); t115092; });
}
} else {
if (truthy(get(q2_52298, NM(998), SITE(77769)))) {
(void)(goal_52302 = get(q2_52298, NM(88), SITE(77770)));
} else {
if (({ Value t115093 = goal_52302; !equal(t115093, get(q2_52298, NM(88), SITE(77771))); })) {
{
double into2_52314 = (({ Value t115094 = goal_52302; less(t115094, get(q2_52298, NM(88), SITE(77772)), 1); }) ? 1.0 : (-1.0)); double stop1_52315 = ({ double t115095 = G.OURS2_1071; (t115095 - (into2_52314 * (G.CLEAR_1074 + 0.4))); }); double stop2_52316 = ({ double t115096 = G.THEIRS_1072; (t115096 - (into2_52314 * (G.CLEAR_1074 + 0.1))); });
if (!truthy(lane3_52300)) {
{
if (((((((num(get(q2_52298, NM(88), SITE(77773))) - stop1_52315) * into2_52314) <= 0.05) && (((num(goal_52302) - stop1_52315) * into2_52314) > 0.0)) && (std::fabs((num(get(q2_52298, NM(88), SITE(77774))) - stop1_52315)) < 0.5)) && less(({ const Value t115097[] = {get(q2_52298, NM(90), SITE(77775)), Value(true)}; call(soon2_52284, undefined, t115097, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_52302 = get(q2_52298, NM(88), SITE(77776)));
}
if ((((into2_52314 < 0.0) && (std::fabs((num(get(q2_52298, NM(88), SITE(77777))) - stop2_52316)) < 0.5)) && less(({ const Value t115098[] = {get(q2_52298, NM(90), SITE(77778)), Value(false)}; call(soon2_52284, undefined, t115098, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_52302 = get(q2_52298, NM(88), SITE(77779)));
}
}
}
}
}
}
}
(void)({ const double t115100 = Jmax(0.0, (num(({ const Value t115099 = get(q2_52298, NM(998), SITE(77780)); truthy(t115099) ? t115099 : Value(0.0); })) - num(dt_52276))); set(q2_52298, NM(998), Value(t115100), SITE(77781)); t115100; });
double dz_52305 = ({ Value t115101 = goal_52302; (num(t115101) - num(get(q2_52298, NM(88), SITE(77782)))); }); double st4_52306 = Jmin(std::fabs(dz_52305), (({ Value t115102 = fast_52301; (num(t115102) * (truthy(get(q2_52298, NM(2619), SITE(77783))) ? 1.0 : 0.72)); }) * num(dt_52276)));
(void)({ const Value t115103 = q2_52298; const Value t115105 = get(t115103, NM(88), SITE(77784)); const Value t115106 = add(t115105, Value((Jsign(dz_52305) * st4_52306))); set(t115103, NM(88), t115106, SITE(77785)); t115106; });
bool on13_52307 = (st4_52306 > 0.00001);
if (on13_52307) {
{
double x_52317 = (truthy(get(q2_52298, NM(2619), SITE(77786))) ? (0.35 * st4_52306) : (0.9 * st4_52306));
(void)({ const Value t115107 = q2_52298; const Value t115109 = get(t115107, NM(90), SITE(77787)); const Value t115110 = add(t115109, Value((num(get(q2_52298, NM(96), SITE(77788))) * x_52317))); set(t115107, NM(90), t115110, SITE(77789)); t115110; });
(void)({ const Value t115111 = q2_52298; const Value t115113 = get(t115111, NM(200), SITE(77790)); const Value t115114 = add(t115113, Value((st4_52306 + x_52317))); set(t115111, NM(200), t115114, SITE(77791)); t115114; });
(void)({ const Value t115117 = ({ const Value t115116 = get(q2_52298, NM(2619), SITE(77792)); truthy(t115116) ? t115116 : ({ const Value t115115 = get(g_52275, NM(1003), SITE(77793)); !truthy(t115115) ? t115115 : get(K_52282, NM(1001), SITE(77794)); }); }); set(q2_52298, NM(311), t115117, SITE(77795)); t115117; });
}
}
(void)({ const double t115119 = (truthy(({ const bool t115118 = on13_52307; !t115118 ? Value(t115118) : dt_52276; })) ? (st4_52306 / num(dt_52276)) : 0.0); set(q2_52298, NM(150), Value(t115119), SITE(77796)); t115119; });
(void)({ const bool t115120 = on13_52307; set(q2_52298, NM(81), Value(t115120), SITE(77797)); t115120; });
(void)({ const double t115123 = (truthy(get(q2_52298, NM(2619), SITE(77800))) ? Jmin(1.0, num(({ Value t115121 = get(q2_52298, NM(616), SITE(77798)); add(t115121, Value((num(dt_52276) * 7.0))); }))) : Jmax(0.0, ({ Value t115122 = get(q2_52298, NM(616), SITE(77799)); (num(t115122) - (num(dt_52276) * 4.0)); }))); set(q2_52298, NM(616), Value(t115123), SITE(77801)); t115123; });
if (!equal(get(q2_52298, NM(1000), SITE(77802)), TX(3020))) {
(left_52285 = (left_52285 + 1.0));
}

if (f8185(G.OURS2_1071, q2_52298)) {
(void)(ours3_52286 = true);
}
if (f8185(G.THEIRS_1072, q2_52298)) {
(void)(other2_52287 = true);
}
}
}
if (truthy(get(g_52275, NM(1638), SITE(77803)))) {
{
Value m3_52319 = get(g_52275, NM(1638), SITE(77804)); double last3_52320 = (num(({ const Value t115124 = global(NM(39), SITE(77805)); ({ Arr* t115125 = array(1); spread(t115125, ({ const Value t115126 = all6_52288; ({ const Value t115127[] = {Value(function(w8186, "", 1, {}, 2))}; invoke(t115126, NM(41), SITE(77806), t115127, uint32_t(1)); }); })); const Value t115125r = invoke(t115124, NM(259), SITE(77807), t115125->a, uint32_t(t115125->n)); keep(t115125); t115125r; }); })) - 1.6); Value z_52321 = (truthy(get(g_52275, NM(1984), SITE(77812))) ? ({ const Value t115128[] = {Value((num(({ const Value t115129 = global(NM(39), SITE(77808)); ({ Arr* t115130 = array(1); spread(t115130, ({ const Value t115131 = all6_52288; ({ const Value t115132[] = {Value(function(w8187, "", 1, {}, 2))}; invoke(t115131, NM(41), SITE(77809), t115132, uint32_t(1)); }); })); const Value t115130r = invoke(t115129, NM(259), SITE(77810), t115130->a, uint32_t(t115130->n)); keep(t115130); t115130r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp_25, undefined, t115128, uint32_t(3)); }) : get(m3_52319, NM(88), SITE(77811))); Value zz_52322 = ((({ double t115133 = std::fabs((num(z_52321) - G.OURS2_1071)); (t115133 < G.CLEAR_1074); }) && less(({ const Value t115134[] = {Value(last3_52320), Value(true)}; call(soon2_52284, undefined, t115134, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_52321); Value dz_52323 = ({ const Value t115135[] = {Value((num(zz_52322) - num(get(m3_52319, NM(88), SITE(77813))))), Value(((-3.0) * num(dt_52276))), Value((3.0 * num(dt_52276)))}; call(G.clamp_25, undefined, t115135, uint32_t(3)); }); Value dx_52324 = ({ const Value t115136[] = {Value((last3_52320 - num(get(m3_52319, NM(90), SITE(77814))))), Value(((-1.4) * num(dt_52276))), Value((1.4 * num(dt_52276)))}; call(G.clamp_25, undefined, t115136, uint32_t(3)); });
(void)({ const Value t115137 = m3_52319; const Value t115139 = get(t115137, NM(88), SITE(77815)); const Value t115140 = add(t115139, dz_52323); set(t115137, NM(88), t115140, SITE(77816)); t115140; });
(void)({ const Value t115141 = m3_52319; const Value t115143 = get(t115141, NM(90), SITE(77817)); const Value t115144 = add(t115143, dx_52324); set(t115141, NM(90), t115144, SITE(77818)); t115144; });
(void)({ const Value t115145 = m3_52319; const Value t115147 = get(t115145, NM(200), SITE(77819)); const Value t115148 = add(t115147, Value((std::fabs(num(dz_52323)) + std::fabs(num(dx_52324))))); set(t115145, NM(200), t115148, SITE(77820)); t115148; });
(void)({ const bool t115149 = ((std::fabs(num(dz_52323)) + std::fabs(num(dx_52324))) > (0.2 * num(dt_52276))); set(m3_52319, NM(81), Value(t115149), SITE(77821)); t115149; });
if ((std::fabs(({ Value t115150 = get(m3_52319, NM(88), SITE(77822)); (num(t115150) - G.OURS2_1071); })) < 1.8)) {
(void)(ours3_52286 = true);
}
}
}
(void)({ const double t115151 = left_52285; set(g_52275, NM(37), Value(t115151), SITE(77823)); t115151; });
(void)({ const bool t115152 = ours3_52286; set(g_52275, NM(85), Value(t115152), SITE(77824)); t115152; });
(void)({ const bool t115153 = other2_52287; set(g_52275, NM(1573), Value(t115153), SITE(77825)); t115153; });
if (!truthy(left_52285)) {
(void)({ const bool t115154 = true; set(g_52275, NM(450), Value(t115154), SITE(77826)); t115154; });
}
return undefined;
}
// draw 38557
Value w8225(const Call& c) { (void)c;     Value x_52494 = c[0]; Value w_52495 = c[1]; Value h4_52496 = c[2]; Value r_52497 = c[3]; 
(void)({ const Value t115455 = TX(6396); set(x_52494, NM(49), t115455, SITE(78032)); t115455; });
(void)({ const Value t115456 = x_52494; ({ const Value t115457[] = {Value(0.0), Value(0.0), w_52495, h4_52496}; invoke(t115456, NM(243), SITE(78033), t115457, uint32_t(4)); }); });
for (Walk t115458(listed({listed({Value(1.0), TX(6397), TX(6398)}), listed({Value(0.82), TX(6399), TX(6400)}), listed({Value(0.6), TX(6401), TX(6402)})})); t115458.next();) { const Value t115459 = listOf(t115458.now()); Value s2_52498 = element(t115459, 0.0); Value a2_52499 = element(t115459, 1.0); Value b_52500 = element(t115459, 2.0);
{
Value g_52501 = ({ const Value t115460 = x_52494; ({ const Value t115461[] = {Value((num(w_52495) * 0.45)), Value(0.0), w_52495, Value(0.0)}; invoke(t115460, NM(233), SITE(78034), t115461, uint32_t(4)); }); });
(void)({ const Value t115462 = g_52501; ({ const Value t115463[] = {Value(0.0), a2_52499}; invoke(t115462, NM(234), SITE(78035), t115463, uint32_t(2)); }); });
(void)({ const Value t115464 = g_52501; ({ const Value t115465[] = {Value(1.0), b_52500}; invoke(t115464, NM(234), SITE(78036), t115465, uint32_t(2)); }); });
(void)({ const Value t115466 = g_52501; set(x_52494, NM(49), t115466, SITE(78037)); t115466; });
(void)({ const Value t115467 = x_52494; invoke(t115467, NM(141), SITE(78038), nullptr, uint32_t(0)); });
(void)({ const Value t115468 = x_52494; ({ const Value t115469[] = {w_52495, Value(0.0)}; invoke(t115468, NM(148), SITE(78039), t115469, uint32_t(2)); }); });
(void)({ const Value t115470 = x_52494; ({ const Value t115471[] = {w_52495, h4_52496}; invoke(t115470, NM(147), SITE(78040), t115471, uint32_t(2)); }); });
double n3_52502 = 7.0;
{ double i_52503 = 0.0;
for (; (i_52503 < n3_52502); (i_52503 = (i_52503 + 1.0))) {
{
double y12_52504 = (num(h4_52496) * (1.0 - (i_52503 / n3_52502))); double y02_52505 = (num(h4_52496) * (1.0 - ((i_52503 + 1.0) / n3_52502))); double L2_52506 = ((num(w_52495) * (0.2 + (0.36 * num(({ Value t115473 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t115473, i_52503); }))))) * num(s2_52498)); double X_52507 = (num(w_52495) - L2_52506); double ym_52508 = ((y02_52505 + y12_52504) / 2.0);
(void)({ const Value t115474 = x_52494; ({ const Value t115475[] = {Value((num(w_52495) - (L2_52506 * 0.35))), Value(y12_52504), Value((X_52507 + (L2_52506 * 0.3))), Value((ym_52508 + (num(h4_52496) * 0.06))), Value(X_52507), Value((ym_52508 - ({ double t115476 = (num(h4_52496) * 0.03); (t115476 * (truthy(Jmod(i_52503, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t115474, NM(340), SITE(78041), t115475, uint32_t(6)); }); });
(void)({ const Value t115477 = x_52494; ({ const Value t115478[] = {Value((X_52507 + (L2_52506 * 0.35))), Value((ym_52508 - (num(h4_52496) * 0.05))), Value((num(w_52495) - (L2_52506 * 0.3))), Value((y02_52505 + (num(h4_52496) * 0.03))), Value((num(w_52495) - ((num(w_52495) * 0.13) * num(s2_52498)))), Value(y02_52505)}; invoke(t115477, NM(340), SITE(78042), t115478, uint32_t(6)); }); });
}
} }
(void)({ const Value t115479 = x_52494; ({ const Value t115480[] = {w_52495, Value(0.0)}; invoke(t115479, NM(147), SITE(78043), t115480, uint32_t(2)); }); });
(void)({ const Value t115481 = x_52494; invoke(t115481, NM(143), SITE(78044), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41932
Value w8302(const Call& c) { (void)c;   const double t_52764 = num(c.fn->held_()[0]);  Value q2_52767 = c[0]; 
return ({ const Value t116052 = ({ const Value t116050 = Value(Jround(((num(q2_52767) * 255.0) / t_52764))); ({ const Value t116051[] = {Value(16.0)}; invoke(t116050, NM(966), SITE(78347), t116051, uint32_t(1)); }); }); ({ const Value t116053[] = {Value(2.0), TX(33)}; invoke(t116052, NM(967), SITE(78348), t116053, uint32_t(2)); }); });
}
// bottles 43233
Value w8326(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1366;
}
// wipe 44505
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53836 = c[0]; 
(void)(G.held3_1239 = Value(({ Value t117695 = G.held3_1239; (num(t117695) - num(({ const Value t117694[] = {q2_53836}; call(G.size_1241, undefined, t117694, uint32_t(1)); }))); })));
(void)({ Value t117698 = get(q2_53836, NM(653), SITE(78752)); ({ const double t117697 = ({ const double t117696 = 0.0; set(get(q2_53836, NM(653), SITE(78750)), NM(344), Value(t117696), SITE(78751)); t117696; }); set(t117698, NM(51), Value(t117697), SITE(78753)); t117697; }); });
return undefined;
}
// step 46181
Value w8622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54214 = c[0]; Value dt_54215 = c[1]; 
(void)({ const Value t119047 = K_54214; set(self, NM(2738), t119047, SITE(80108)); t119047; });
Value o_54216 = get(K_54214, NM(102), SITE(80109)); Value q2_54217 = ({ const Value t119050 = ({ const Value t119048 = self; ({ const Value t119049[] = {o_54216}; invoke(t119048, NM(499), SITE(80110), t119049, uint32_t(1)); }); }); set(self, NM(529), t119050, SITE(80111)); t119050; }); Value r_54218 = get(self, NM(1250), SITE(80112));
if (less(dt_54215, Value(0.0), 1)) {
for (Keys t119051(G.RATES2_1311); t119051.next();) { Value k_54219 = t119051.now();
{
Value R3_54220 = element(G.RATES2_1311, k_54219); Value on13_54221 = (truthy(get(o_54216, NM(432), SITE(80114))) ? Value(0.0) : ({ const Value t119052 = R3_54220; ({ const Value t119053[] = {q2_54217}; invoke(t119052, NM(887), SITE(80113), t119053, uint32_t(1)); }); }));
if (({ Value t119054 = element(get(self, NM(2555), SITE(80115)), k_54219); equal(t119054, ({ 0.0; undefined; })); })) {
(void)({ Value t119058 = get(self, NM(2555), SITE(80120)); ({ const Value t119057 = (truthy(get(R3_54220, NM(436), SITE(80119))) ? ({ const Value t119055[] = {element(get(R3_54220, NM(436), SITE(80116)), 0.0), element(get(R3_54220, NM(436), SITE(80117)), 1.0), call(r_54218, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t119055, uint32_t(3)); }) : Value((({ double t119056 = ((-std::log((1.0 - (0.999 * num(call(r_54218, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t119056 / num(get(R3_54220, NM(167), SITE(80118)))); }) * 0.7))); put(t119058, k_54219, t119057); t119057; }); });
}
if (less(on13_54221, Value(0.02), 0)) {
continue;
}
(void)({ const Value t119059 = get(self, NM(2555), SITE(80121)); const Value t119060 = k_54219; const Value t119061 = element(t119059, t119060); const double t119062 = (num(t119061) - (num(dt_54215) * num(on13_54221))); put(t119059, t119060, Value(t119062)); t119062; });
if (less(element(get(self, NM(2555), SITE(80122)), k_54219), Value(0.0), 2)) {
{
(void)({ Value t119067 = get(self, NM(2555), SITE(80126)); ({ const double t119066 = ({ Value t119065 = get(R3_54220, NM(1528), SITE(80123)); (num(t119065) - ({ double t119064 = std::log((1.0 - (0.999 * num(call(r_54218, undefined, nullptr, uint32_t(0)))))); (t119064 * Jmax(10.0, ({ double t119063 = (3600.0 / num(get(R3_54220, NM(167), SITE(80124)))); (t119063 - num(get(R3_54220, NM(1528), SITE(80125)))); }))); })); }); put(t119067, k_54219, Value(t119066)); t119066; }); });
if (less(lengthOf(get(self, NM(168), SITE(80127)), SITE(80128)), Value(9.0), 0)) {
(void)({ const Value t119068 = self; ({ const Value t119069[] = {K_54214, k_54219}; invoke(t119068, NM(2239), SITE(80129), t119069, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_54222 = lengthOf(get(self, NM(168), SITE(80130)), SITE(80131));
for (; truthy(({ const double t119071 = num(i_54222); i_54222 = Value((t119071 - 1.0)); t119071; })); ) {
{
Value e_54223 = ({ Value t119072 = get(self, NM(168), SITE(80132)); element(t119072, i_54222); });
(void)({ const Value t119073 = e_54223; const Value t119075 = get(t119073, NM(104), SITE(80133)); const Value t119076 = add(t119075, dt_54215); set(t119073, NM(104), t119076, SITE(80134)); t119076; });
(void)({ const Value t119077 = e_54223; const Value t119079 = get(t119077, NM(90), SITE(80135)); const Value t119080 = add(t119079, Value((num(({ Value t119083 = get(e_54223, NM(2739), SITE(80136)); add(t119083, Value(({ double t119082 = (0.16 * num(get(e_54223, NM(2740), SITE(80137)))); (t119082 * num(({ const Value t119081[] = {get(e_54223, NM(1), SITE(80138)), Value(3.0), Value((num(get(e_54223, NM(104), SITE(80139))) * 0.9))}; call(G.noise_30, undefined, t119081, uint32_t(3)); }))); }))); })) * num(dt_54215)))); set(t119077, NM(90), t119080, SITE(80140)); t119080; });
Value x_54224 = ({ const Value t119084 = K_54214; ({ const Value t119085[] = {get(e_54223, NM(90), SITE(80141)), get(e_54223, NM(88), SITE(80142))}; invoke(t119084, NM(268), SITE(80143), t119085, uint32_t(2)); }); }); double pad2_54225 = ({ double t119087 = (5.0 * num(get(K_54214, NM(166), SITE(80144)))); (t119087 / num(({ Value t119086 = get(e_54223, NM(88), SITE(80145)); add(t119086, get(K_54214, NM(257), SITE(80146))); }))); });
if (((less(get(e_54223, NM(104), SITE(80147)), Value(45.0), 1) || (less(get(e_54223, NM(96), SITE(80151)), Value(0.0), 0) ? less(x_54224, Value((num(get(get(K_54214, NM(212), SITE(80148)), NM(0), SITE(80149))) - pad2_54225)), 0) : less(x_54224, add(get(K_54214, NM(272), SITE(80150)), Value(pad2_54225)), 1))) || (less(get(e_54223, NM(96), SITE(80155)), Value(0.0), 0) ? less(x_54224, add(get(K_54214, NM(272), SITE(80152)), Value(900.0)), 1) : less(x_54224, Value((num(get(get(K_54214, NM(212), SITE(80153)), NM(0), SITE(80154))) - 900.0)), 0)))) {
(void)({ const Value t119088 = get(self, NM(168), SITE(80156)); ({ const Value t119089[] = {i_54222, Value(1.0)}; invoke(t119088, NM(292), SITE(80157), t119089, uint32_t(2)); }); });
} else {
if (((equal(get(e_54223, NM(117), SITE(80158)), TX(440)) && !truthy(get(e_54223, NM(1939), SITE(80159)))) && (std::fabs((num(x_54224) - (num(({ Value t119090 = get(get(K_54214, NM(212), SITE(80160)), NM(0), SITE(80161)); add(t119090, get(K_54214, NM(272), SITE(80162))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t119091 = true; set(e_54223, NM(1939), Value(t119091), SITE(80163)); t119091; });
(void)({ const Value t119092 = get(self, NM(1319), SITE(80164)); ({ const Value t119093[] = {made(SHAPE(340), {TX(6476), Value((num(get(e_54223, NM(88), SITE(80165))) * 0.6)), Value(0.0)})}; invoke(t119092, NM(5), SITE(80166), t119093, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// dress 47286
Value w8707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54727 = c[0]; Value X_54728 = c[1]; Value o_54729 = c[2]; 
return ({ const Value t120675 = get(self, NM(1022), SITE(81414)); ({ const Value t120676[] = {o_54729, X_54728, K_54727}; invoke(t120675, NM(1425), SITE(81415), t120676, uint32_t(3)); }); });
}
// hoistHook 48453
Value w8805(const Call& c) { (void)c;     Value arm3_55688 = c[0]; Value out8_55689 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out8_55689))) * std::cos(num(arm3_55688)))), Value((1.42 + (num(add(Value(0.2), out8_55689)) * std::sin(num(arm3_55688)))))});
}
// box4 48704
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value p_55796 = c[0]; Value t_55797 = c[1]; Value t122766 = c[2]; if (t122766.undef()) t122766 = Value(object()); Value s2_55798 = t122766; 
(void)({ const Value t122767 = p_55796; ({ const Value t122768[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t122769 = p_55796; ({ const Value t122770[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(6596)}), listed({Value(1.0), G.CARD_1340})}; invoke(t122769, NM(201), SITE(82960), t122770, uint32_t(6)); }); })}; invoke(t122767, NM(108), SITE(82961), t122768, uint32_t(5)); }); });
(void)({ const Value t122771 = p_55796; ({ const Value t122772[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1340, Value(0.018)}; invoke(t122771, NM(168), SITE(82962), t122772, uint32_t(3)); }); });
(void)({ const Value t122773 = p_55796; ({ const Value t122774[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1340, Value(0.018)}; invoke(t122773, NM(168), SITE(82963), t122774, uint32_t(3)); }); });
(void)({ const Value t122775 = p_55796; ({ const Value t122776[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(6597), Value(0.0)}; invoke(t122775, NM(108), SITE(82964), t122776, uint32_t(6)); }); });
Value l_55799 = ({ const Value t122777 = t_55797; ({ const Value t122778[] = {TX(477)}; invoke(t122777, NM(45), SITE(82965), t122778, uint32_t(1)); }); });
(void)({ const Value t122779 = l_55799; ({ const Value t122780[] = {Value(function(w8835, "", 2, {p_55796, l_55799}, 2))}; invoke(t122779, NM(12), SITE(82966), t122780, uint32_t(1)); }); });
return undefined;
}
// function 48859
Value w8864(const Call& c) { (void)c;   Box* s2_55879 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_55879->v = Value(Jmod((num(s2_55879->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 49039
Value w8886(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_55922 = c.fn->held_()[0]; const Value j_55924 = c.fn->held_()[1]; const Value o_55925 = c.fn->held_()[2];  Value p2_55926 = c[0]; 
Value y_55927 = add(Value((-num(get(G15_55922, NM(108), SITE(83137))))), j_55924); Value on13_55928 = get(o_55925, NM(311), SITE(83138)); Value t_55929 = ({ const Value t123090 = get(o_55925, NM(104), SITE(83139)); truthy(t123090) ? t123090 : Value(0.0); });
(void)({ const Value t123091 = p2_55926; ({ const Value t123092[] = {listed({listed({Value(2.38), add(y_55927, Value(0.8))}), listed({Value(3.8), add(y_55927, Value(0.74))}), listed({Value(3.8), add(y_55927, Value(0.99))}), listed({Value(2.38), add(y_55927, Value(1.02))})}), TX(4986), G.INK4_1400, Value(0.01)}; invoke(t123091, NM(584), SITE(83140), t123092, uint32_t(4)); }); });
(void)({ const Value t123093 = p2_55926; ({ const Value t123094[] = {glue({TX(6676), add(y_55927, Value(1.0)), TX(6677), add(y_55927, Value(1.09)), TX(6678), add(y_55927, Value(1.13)), TX(6679), add(y_55927, Value(1.13)), TX(6680), add(y_55927, Value(1.13)), TX(6681), add(y_55927, Value(1.13)), TX(6682), add(y_55927, Value(1.09)), TX(6683), add(y_55927, Value(1.0)), TX(3439)}), ({ const Value t123095 = p2_55926; ({ const Value t123096[] = {Value(0.0), add(y_55927, Value(1.0)), Value(0.0), add(y_55927, Value(1.13)), listed({Value(0.0), TX(6684)}), listed({Value(0.6), TX(204)}), listed({Value(1.0), TX(5101)})}; invoke(t123095, NM(201), SITE(83141), t123096, uint32_t(7)); }); }), G.INK4_1400, Value(0.012)}; invoke(t123093, NM(766), SITE(83142), t123094, uint32_t(4)); }); });
(void)({ const Value t123097 = p2_55926; ({ const Value t123098[] = {listed({listed({Value(2.38), add(y_55927, Value(1.012))}), listed({Value(3.81), add(y_55927, Value(1.012))})}), TX(6685), Value(0.01)}; invoke(t123097, NM(168), SITE(83143), t123098, uint32_t(3)); }); });
{ double n3_55930 = 0.0;
for (; (n3_55930 < 9.0); (n3_55930 = (n3_55930 + 1.0))) {
(void)({ const Value t123100 = p2_55926; ({ const Value t123101[] = {Value((2.44 + (n3_55930 * 0.163))), add(y_55927, Value(1.027)), Value(0.009), TX(1641), G.INK4_1400, Value(0.002)}; invoke(t123100, NM(94), SITE(83144), t123101, uint32_t(6)); }); });
} }
(void)({ const Value t123102 = p2_55926; ({ const Value t123103[] = {listed({listed({Value(2.46), add(y_55927, Value(1.112))}), listed({Value(3.72), add(y_55927, Value(1.112))})}), TX(6686), Value(0.008)}; invoke(t123102, NM(168), SITE(83145), t123103, uint32_t(3)); }); });
{ double n3_55931 = 0.0;
for (; (n3_55931 < 6.0); (n3_55931 = (n3_55931 + 1.0))) {
{
double x_55932 = (2.52 + (n3_55931 * 0.228)); Value f3_55933 = glue({TX(1625), Value((x_55932 + 0.06)), TX(190), add(y_55927, Value(0.86)), TX(1507), Value((x_55932 + 0.05)), TX(190), add(y_55927, Value(0.955)), TX(190), Value((x_55932 - 0.015)), TX(190), add(y_55927, Value(0.985)), TX(1878), Value((x_55932 - 0.075)), TX(190), add(y_55927, Value(1.02))});
(void)({ const Value t123105 = p2_55926; ({ const Value t123106[] = {f3_55933, Value(0.0), G.INK4_1400, Value(0.074)}; invoke(t123105, NM(766), SITE(83146), t123106, uint32_t(4)); }); });
(void)({ const Value t123107 = p2_55926; ({ const Value t123108[] = {f3_55933, Value(0.0), TX(6687), Value(0.056)}; invoke(t123107, NM(766), SITE(83147), t123108, uint32_t(4)); }); });
(void)({ const Value t123109 = p2_55926; ({ const Value t123110[] = {glue({TX(1625), Value((x_55932 + 0.045)), TX(190), add(y_55927, Value(0.9)), TX(1507), Value((x_55932 + 0.03)), TX(190), add(y_55927, Value(0.96)), TX(190), Value((x_55932 - 0.02)), TX(190), add(y_55927, Value(0.99))}), Value(0.0), TX(6688), Value(0.014)}; invoke(t123109, NM(766), SITE(83148), t123110, uint32_t(4)); }); });
(void)({ const Value t123111 = p2_55926; ({ const Value t123112[] = {Value((x_55932 - 0.078)), add(y_55927, Value(1.021)), Value(0.014), Value(0.028), TX(6689), G.INK4_1400, Value(0.003)}; invoke(t123111, NM(599), SITE(83149), t123112, uint32_t(7)); }); });
if (truthy(({ const Value t123114 = on13_55928; !truthy(t123114) ? t123114 : Value((std::sin(({ double t123113 = (num(t_55929) * 31.0); (t123113 + (n3_55931 * 11.0)); })) > 0.35)); }))) {
{
double h4_55934 = (0.07 + (0.08 * std::fabs(std::sin(({ double t123115 = (num(t_55929) * 47.0); (t123115 + (n3_55931 * 5.0)); })))));
(void)({ const Value t123116 = p2_55926; ({ const Value t123117[] = {glue({TX(1625), Value((x_55932 - 0.075)), TX(190), add(y_55927, Value(0.998)), TX(1507), Value(((x_55932 - 0.1) - (h4_55934 * 0.5))), TX(190), add(y_55927, Value(1.0)), TX(190), Value(((x_55932 - 0.1) - h4_55934)), TX(190), add(y_55927, Value(1.05)), TX(1507), Value(((x_55932 - 0.08) - (h4_55934 * 0.4))), TX(190), add(y_55927, Value(1.055)), TX(190), Value((x_55932 - 0.075)), TX(190), add(y_55927, Value(1.045)), TX(3439)}), TX(6690), Value(0.0)}; invoke(t123116, NM(766), SITE(83150), t123117, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// bears 49560
Value w8927(const Call& c) { (void)c;     Value R3_56051 = c[0]; 
return (truthy(get(R3_56051, NM(1391), SITE(83299))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_56051, NM(458), SITE(83298))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_56051, NM(1405), SITE(83297))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_56051, NM(1390), SITE(83296))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// palewall 56382
Value w9105(const Call& c) { Globals& G = *now_; (void)c;     Value K_57104 = c[0]; Value i_57105 = c[1]; Value T4_57106 = c[2]; 
Value g_57107 = ({ const Value t125596 = K_57104; ({ const Value t125597[] = {Value(0.3), get(T4_57106, NM(200), SITE(84698)), Value(3.2)}; invoke(t125596, NM(356), SITE(84699), t125597, uint32_t(3)); }); }); Value P14_57108 = f92(K_57104, T4_57106, made(SHAPE(1195), {g_57107, Value((less(({ const Value t125598 = T4_57106; ({ const Value t125599[] = {Value(1.0)}; invoke(t125598, NM(108), SITE(84700), t125599, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_57109 = get(i_57105, NM(86), SITE(84701)); Value l_57110 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_57113 = 0.0;
for (; (e_57113 <= 34.0); (e_57113 = (e_57113 + 1.0))) {
{
double u_57114 = (e_57113 / 34.0);
(void)({ const Value t125601 = l_57110; ({ const Value t125602[] = {listed({Value(((-440.0) + (880.0 * u_57114))), Value(({ double t125605 = ((66.0 + (78.0 * Jpow(std::sin((u_57114 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t125603[] = {h4_57109, Value((60.0 + double(i32(e_57113) >> (u32(1.0) & 31))))}; call(G.hash_29, undefined, t125603, uint32_t(2)); }))))); (t125605 + (16.0 * num(({ const Value t125604[] = {h4_57109, Value((90.0 + e_57113))}; call(G.hash_29, undefined, t125604, uint32_t(2)); })))); }))})}; invoke(t125601, NM(5), SITE(84702), t125602, uint32_t(1)); }); });
}
} }
(void)({ const Value t125606 = l_57110; ({ const Value t125607[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t125606, NM(5), SITE(84703), t125607, uint32_t(2)); }); });
(void)({ const Value t125608 = P14_57108; ({ const Value t125609[] = {l_57110, ({ const Value t125610 = K_57104; ({ const Value t125611[] = {({ const Value t125612 = G.PALE2_1607; ({ const Value t125613[] = {Value(function(w9106, "", 1, {}, 2))}; invoke(t125612, NM(41), SITE(84704), t125613, uint32_t(1)); }); }), Value(0.22)}; invoke(t125610, NM(253), SITE(84705), t125611, uint32_t(2)); }); })}; invoke(t125608, NM(211), SITE(84706), t125609, uint32_t(2)); }); });
Value v_57111 = Value(array());
{ double e_57116 = 0.0;
for (; (e_57116 < 24.0); (e_57116 = (e_57116 + 1.0))) {
{
double a3_57117 = ({ double t125616 = ((-410.0) + (e_57116 * 35.0)); (t125616 + (16.0 * num(({ const Value t125615[] = {h4_57109, Value((130.0 + e_57116))}; call(G.hash_29, undefined, t125615, uint32_t(2)); })))); }); double y_57118 = (30.0 + (60.0 * num(({ const Value t125617[] = {h4_57109, Value((160.0 + e_57116))}; call(G.hash_29, undefined, t125617, uint32_t(2)); }))));
(void)({ const Value t125618 = v_57111; ({ const Value t125619[] = {listed({listed({Value(a3_57117), Value(y_57118)}), listed({Value((a3_57117 + 3.0)), Value(((y_57118 + 26.0) + (26.0 * num(({ const Value t125620[] = {h4_57109, Value((190.0 + e_57116))}; call(G.hash_29, undefined, t125620, uint32_t(2)); })))))})})}; invoke(t125618, NM(5), SITE(84707), t125619, uint32_t(1)); }); });
}
} }
(void)({ const Value t125621 = P14_57108; ({ const Value t125622[] = {v_57111, ({ const Value t125623 = K_57104; ({ const Value t125624[] = {G.BLACK2_276, Value(0.2)}; invoke(t125623, NM(198), SITE(84708), t125624, uint32_t(2)); }); }), Value(0.8)}; invoke(t125621, NM(213), SITE(84709), t125622, uint32_t(3)); }); });
double a2_57112 = (-400.0);
{ double e_57119 = 0.0;
for (; ((a2_57112 < 380.0) && (e_57119 < 9.0)); (e_57119 = (e_57119 + 1.0))) {
{
double u_57120 = ((a2_57112 + 420.0) / 840.0); double w_57121 = (70.0 + (130.0 * Jpow(num(({ const Value t125626 = T4_57106; ({ const Value t125627[] = {Value(7.0), Value(e_57119)}; invoke(t125626, NM(108), SITE(84710), t125627, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t125628[] = {K_57104, P14_57108, Value((a2_57112 + (w_57121 / 2.0))), Value(w_57121), Value(((96.0 + (104.0 * std::sin((u_57120 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t125629 = T4_57106; ({ const Value t125630[] = {Value(8.0), Value(e_57119)}; invoke(t125629, NM(108), SITE(84711), t125630, uint32_t(2)); }); })))))), add(h4_57109, Value((e_57119 * 3.0)))}; call(G.tower2_1617, undefined, t125628, uint32_t(6)); });
(void)(a2_57112 = ({ double t125633 = a2_57112; (t125633 + (((w_57121 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t125631 = T4_57106; ({ const Value t125632[] = {Value(6.0), Value(e_57119)}; invoke(t125631, NM(108), SITE(84712), t125632, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t125634[] = {K_57104, P14_57108, Value(500.0), Value(40.0), add(h4_57109, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1618, undefined, t125634, uint32_t(6)); });
return undefined;
}
// chestnuts 57954
Value w9283(const Call& c) { Globals& G = *now_; (void)c;     Value K_57971 = c[0]; Value q2_57972 = c[1]; Value T4_57973 = c[2]; 
Value P14_57974 = f92(K_57971, T4_57973, undefined); double glow3_57975 = (0.4 + (0.4 * num(get(get(K_57971, NM(154), SITE(85999)), NM(189), SITE(86000)))));
(void)({ const Value t127645 = P14_57974; ({ const Value t127646[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t127645, NM(223), SITE(86001), t127646, uint32_t(5)); }); });
(void)({ const Value t127647 = P14_57974; ({ const Value t127648[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t127647, NM(216), SITE(86002), t127648, uint32_t(5)); }); });
(void)({ const Value t127649 = P14_57974; ({ const Value t127650[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t127651 = K_57971; ({ const Value t127652[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_57975)}; invoke(t127651, NM(198), SITE(86003), t127652, uint32_t(2)); }); })}; invoke(t127649, NM(212), SITE(86004), t127650, uint32_t(5)); }); });
(void)({ const Value t127653 = P14_57974; ({ const Value t127654[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t127653, NM(228), SITE(86005), t127654, uint32_t(7)); }); });
(void)({ const Value t127655[] = {P14_57974, TX(6876), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1703, undefined, t127655, uint32_t(7)); });
if (less(get(get(K_57971, NM(102), SITE(86006)), NM(83), SITE(86007)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t127656[] = {K_57971, q2_57972, Value((-1.6)), made(SHAPE(1503), {Value(1.0), Value(3.0), TX(6877), TX(615)})}; call(G.one3_1697, undefined, t127656, uint32_t(4)); });
{ double e_57976 = 0.0;
for (; (e_57976 < 3.0); (e_57976 = (e_57976 + 1.0))) {
(void)({ const Value t127658[] = {K_57971, q2_57972, Value((3.4 + e_57976)), made(SHAPE(1502), {Value((-1.0)), Value(3.0), TX(6126), ((e_57976 == 1.0) ? TX(613) : ({ 0.0; undefined; }))}), Value((e_57976 + 1.0))}; call(G.one3_1697, undefined, t127658, uint32_t(5)); });
} }
return undefined;
}
// kerbstones 58209
Value w9307(const Call& c) { Globals& G = *now_; (void)c;     Value K_58109 = c[0]; Value q2_58110 = c[1]; Value T4_58111 = c[2]; 
Value P14_58112 = f92(K_58109, T4_58111, undefined);
{ double e_58113 = 0.0;
for (; (e_58113 < 12.0); (e_58113 = (e_58113 + 1.0))) {
{
const Value t127980 = listOf(({ const Value t127977 = T4_58111; ({ const Value t127978[] = {({ Value t127979 = get(q2_58110, NM(64), SITE(86190)); add(t127979, Value(((e_58113 - 5.5) * 3.2))); })}; invoke(t127977, NM(6), SITE(86191), t127978, uint32_t(1)); }); })); Value x_58114 = element(t127980, 0.0); Value y_58115 = element(t127980, 1.0); Value Q_58116 = f92(K_58109, ({ Obj* t127981 = object(3); copyInto(t127981, T4_58111); t127981->put(NM(0), x_58114); t127981->put(NM(33), y_58115); Value{t127981}; }), undefined); double h4_58117 = (0.75 + (0.2 * num(({ const Value t127982[] = {get(q2_58110, NM(92), SITE(86192)), Value(e_58113)}; call(G.hash_29, undefined, t127982, uint32_t(2)); }))));
(void)({ const Value t127983 = Q_58116; ({ const Value t127984[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_58117 * 0.8))}), listed({Value((-0.1)), Value(h4_58117)}), listed({Value(0.12), Value((h4_58117 * 0.98))}), listed({Value(0.22), Value((h4_58117 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t127983, NM(211), SITE(86193), t127984, uint32_t(2)); }); });
if (less(get(K_58109, NM(307), SITE(86194)), Value(0.3), 1)) {
(void)({ const Value t127985 = Q_58116; ({ const Value t127986[] = {Value((-0.2)), Value((h4_58117 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t127985, NM(212), SITE(86195), t127986, uint32_t(6)); }); });
}
}
} }
(void)({ P14_58112; undefined; });
return undefined;
}
// Y 58757
double f9359(Value b_58291, Value y_58283, Value m3_58284) { 
return (num(y_58283) - (num(b_58291) * num(m3_58284)));
}
Value w9359(const Call& c) { (void)c; const Value y_58283 = c.fn->held_()[0]; const Value m3_58284 = c.fn->held_()[1]; return Value(f9359(c[0], y_58283, m3_58284)); }
// reservoir 60578
Value w9527(const Call& c) { Globals& G = *now_; (void)c;     Value X_59253 = c[0]; Value z_59254 = c[1]; Value base9_59255 = c[2]; Value k_59256 = c[3]; Value sd_59257 = c[4]; Value more7_59258 = restArgs(c, 5); 
Value h4_59259 = ({ Arr* t131080 = array(6); t131080->push(X_59253); t131080->push(z_59254); t131080->push(base9_59255); t131080->push(k_59256); t131080->push(sd_59257); spread(t131080, more7_59258); const Value t131080r = call(G.shore2_1791, undefined, t131080->a, uint32_t(t131080->n)); keep(t131080); t131080r; }); double up6_59260 = (num(h4_59259) - num(get(G.LEVEL4_1783, NM(2813), SITE(88113))));
if ((less(z_59254, Value(460.0), 0) || (up6_59260 < 4.0))) {
return h4_59259;
}
double w_59261 = ((num(z_59254) * 0.26) + 90.0); double a2_59262 = (1.0 - std::fabs(num(({ const Value t131081[] = {sd_59257, add(Value(1750.0), k_59256), Value((num(X_59253) / w_59261))}; call(G.noise_30, undefined, t131081, uint32_t(3)); })))); double b_59263 = (1.0 - std::fabs(num(({ const Value t131082[] = {sd_59257, add(Value(1755.0), k_59256), Value((num(X_59253) / (w_59261 * 0.34)))}; call(G.noise_30, undefined, t131082, uint32_t(3)); })))); double d_59264 = (1.0 - std::fabs(num(({ const Value t131083[] = {sd_59257, add(Value(1758.0), k_59256), Value((num(X_59253) / (w_59261 * 0.12)))}; call(G.noise_30, undefined, t131083, uint32_t(3)); }))));
return Value((num(h4_59259) - (Jmin((up6_59260 - 3.0), (w_59261 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_59262, 2.2))) - (((0.26 * b_59263) * b_59263) * a2_59262)) - ((0.12 * d_59264) * b_59263)))));
}
// set4 60589
Value w9532(const Call& c) { (void)c;     Value n3_59271 = c[0]; Value f3_59272 = c[1]; 
return ({ const Value t131089 = global(NM(136), SITE(88120)); ({ const Value t131090[] = {made(SHAPE(10), {n3_59271}), Value(function(w9533, "", 2, {f3_59272}, 2))}; invoke(t131089, NM(80), SITE(88121), t131090, uint32_t(2)); }); });
}
// greatsOf 61171
Value w9574(const Call& c) { Globals& G = *now_; (void)c;     Value world_59431 = c[0]; Value t_59432 = c[1]; 
return (truthy(get(t_59432, NM(74), SITE(88254))) ? Value(array()) : ({ const Value t131335[] = {made(SHAPE(1538), {world_59431}), t_59432}; call(G.greats_1821, undefined, t131335, uint32_t(2)); }));
}
// liner 62426
Value w9652(const Call& c) { (void)c;     Value P14_59683 = c[0]; Value a2_59684 = c[1]; Value b_59685 = c[2]; Value len_59686 = c[3]; Value q2_59687 = c[4]; Value s2_59688 = c[5]; Value t131696 = c[6]; if (t131696.undef()) t131696 = Value(object()); Value o_59689 = t131696; 
double h4_59690 = (num(len_59686) * 0.094); Value W8_59691 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_59692 = add(b_59685, Value((num(len_59686) * 0.075)));
(void)({ const Value t131697 = P14_59683; ({ const Value t131698[] = {listed({listed({a2_59684, add(y_59692, Value((h4_59690 * 0.5)))}), listed({add(a2_59684, Value((num(len_59686) * 0.035))), add(y_59692, Value((h4_59690 * 0.12)))}), listed({add(a2_59684, Value((num(len_59686) * 0.11))), y_59692}), listed({add(a2_59684, Value((num(len_59686) * 0.7))), y_59692}), listed({add(a2_59684, len_59686), add(y_59692, Value((h4_59690 * 0.72)))}), listed({add(a2_59684, len_59686), add(y_59692, Value((h4_59690 * 0.86)))}), listed({add(a2_59684, Value((num(len_59686) * 0.8))), add(y_59692, Value(h4_59690))}), listed({add(a2_59684, Value((num(len_59686) * 0.1))), add(y_59692, Value(h4_59690))}), listed({add(a2_59684, Value((num(len_59686) * 0.035))), add(y_59692, Value((h4_59690 * 0.8)))})}), W8_59691}; invoke(t131697, NM(211), SITE(88481), t131698, uint32_t(2)); }); });
(void)({ const Value t131699 = P14_59683; ({ const Value t131700[] = {listed({listed({add(a2_59684, Value((num(len_59686) * 0.11))), y_59692}), listed({add(a2_59684, Value((num(len_59686) * 0.7))), y_59692}), listed({add(a2_59684, len_59686), add(y_59692, Value((h4_59690 * 0.72)))}), listed({add(a2_59684, Value((num(len_59686) * 0.7))), add(y_59692, Value((h4_59690 * 0.36)))}), listed({add(a2_59684, Value((num(len_59686) * 0.035))), add(y_59692, Value((h4_59690 * 0.36)))}), listed({add(a2_59684, Value((num(len_59686) * 0.035))), add(y_59692, Value((h4_59690 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t131699, NM(211), SITE(88482), t131700, uint32_t(3)); }); });
(void)({ const Value t131701 = P14_59683; ({ const Value t131702[] = {listed({listed({add(a2_59684, Value((num(len_59686) * 0.83))), add(y_59692, Value((h4_59690 * 0.9)))}), listed({add(a2_59684, Value((num(len_59686) * 0.93))), add(y_59692, Value((h4_59690 * 2.75)))}), listed({add(a2_59684, Value((num(len_59686) * 0.99))), add(y_59692, Value((h4_59690 * 2.75)))}), listed({add(a2_59684, Value((num(len_59686) * 0.975))), add(y_59692, Value((h4_59690 * 0.85)))})}), q2_59687}; invoke(t131701, NM(211), SITE(88483), t131702, uint32_t(2)); }); });
(void)({ const Value t131703 = P14_59683; ({ const Value t131704[] = {listed({listed({add(a2_59684, Value((num(len_59686) * 0.87))), add(y_59692, Value((h4_59690 * 0.8)))}), listed({add(a2_59684, Value((num(len_59686) * 1.0))), add(y_59692, Value((h4_59690 * 1.05)))}), listed({add(a2_59684, Value((num(len_59686) * 1.03))), add(y_59692, Value((h4_59690 * 1.0)))}), listed({add(a2_59684, Value((num(len_59686) * 0.95))), add(y_59692, Value((h4_59690 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t131703, NM(211), SITE(88484), t131704, uint32_t(2)); }); });
(void)({ const Value t131705 = P14_59683; ({ const Value t131706[] = {listed({listed({add(a2_59684, Value((num(len_59686) * 0.36))), add(y_59692, Value((h4_59690 * 0.3)))}), listed({add(a2_59684, Value((num(len_59686) * 0.5))), Value((num(y_59692) - (h4_59690 * 0.1)))}), listed({add(a2_59684, Value((num(len_59686) * 0.62))), add(y_59692, Value((h4_59690 * 0.06)))}), listed({add(a2_59684, Value((num(len_59686) * 0.56))), add(y_59692, Value((h4_59690 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t131705, NM(211), SITE(88485), t131706, uint32_t(2)); }); });
(void)({ const Value t131707 = P14_59683; ({ const Value t131708[] = {add(a2_59684, Value((num(len_59686) * 0.33))), Value((num(y_59692) - (h4_59690 * 0.52))), Value((num(len_59686) * 0.085)), Value((h4_59690 * 0.46)), (truthy(get(o_59689, NM(2836), SITE(88486))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t131707, NM(212), SITE(88487), t131708, uint32_t(5)); }); });
(void)({ const Value t131709 = P14_59683; ({ const Value t131710[] = {add(a2_59684, Value((num(len_59686) * 0.06))), add(y_59692, Value((h4_59690 * 0.55))), Value((num(len_59686) * 0.78)), Value((h4_59690 * 0.16)), (truthy(get(o_59689, NM(2836), SITE(88488))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_59687), Value(false)}; invoke(t131709, NM(212), SITE(88489), t131710, uint32_t(6)); }); });
for (Walk t131711(listed({Value(0.1), Value(0.5)})); t131711.next();) { Value u_59693 = t131711.now();
{
(void)({ const Value t131712 = P14_59683; ({ const Value t131713[] = {listed({listed({listed({add(a2_59684, Value((num(len_59686) * num(u_59693)))), y_59692}), listed({add(a2_59684, Value((num(len_59686) * num(u_59693)))), add(b_59685, Value((num(len_59686) * 0.02)))})})}), get(P14_59683, NM(205), SITE(88490)), Value(1.0)}; invoke(t131712, NM(213), SITE(88491), t131713, uint32_t(3)); }); });
(void)({ const Value t131714 = P14_59683; ({ const Value t131715[] = {add(a2_59684, Value((num(len_59686) * num(u_59693)))), add(b_59685, Value((num(len_59686) * 0.016))), Value((num(len_59686) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t131714, NM(215), SITE(88492), t131715, uint32_t(5)); }); });
}
}
(void)({ s2_59688; undefined; });
return undefined;
}
// function 62672
Value w9679(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_59855 = c.fn->held_()[0];  Value __59858 = c[0]; Value e_59859 = c[1]; 
return listed({Value(({ double t132179 = ((-26.0) + (num(e_59859) * 5.2)); (t132179 + (2.4 * num(({ const Value t132178[] = {s2_59855, e_59859}; call(G.hash_29, undefined, t132178, uint32_t(2)); })))); })), Value((9.0 + ({ double t132181 = (13.0 * num(({ const Value t132180[] = {s2_59855, e_59859, Value(1.0)}; call(G.hash_29, undefined, t132180, uint32_t(3)); }))); (t132181 * (1.0 - (std::fabs((num(e_59859) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t132182[] = {s2_59855, e_59859, Value(2.0)}; call(G.hash_29, undefined, t132182, uint32_t(3)); }))))), e_59859});
}
// minetown 63531
Value w9754(const Call& c) { Globals& G = *now_; (void)c;     Value K_60352 = c[0]; Value i_60353 = c[1]; Value T4_60354 = c[2]; 
Value g_60355 = ({ const Value t133633 = K_60352; ({ const Value t133634[] = {Value(1.0), get(T4_60354, NM(200), SITE(89638))}; invoke(t133633, NM(356), SITE(89639), t133634, uint32_t(2)); }); }); Value P14_60356 = ({ const Value t133635[] = {K_60352, T4_60354, made(SHAPE(1195), {g_60355, Value((less(({ const Value t133636 = T4_60354; ({ const Value t133637[] = {Value(1.0)}; invoke(t133636, NM(108), SITE(89640), t133637, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133635, uint32_t(3)); }); Value s2_60357 = get(i_60353, NM(86), SITE(89641));
(void)({ const Value t133638 = P14_60356; ({ const Value t133639[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t133640 = K_60352; ({ const Value t133641[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t133640, NM(253), SITE(89642), t133641, uint32_t(2)); }); })}; invoke(t133638, NM(211), SITE(89643), t133639, uint32_t(2)); }); });

{ double q2_60360 = 3.0;
for (; (q2_60360 >= 0.0); (q2_60360 = (q2_60360 - 1.0))) {
{ double e_60361 = 0.0;
for (; ({ double t133644 = e_60361; (t133644 < (8.0 - q2_60360)); }); (e_60361 = (e_60361 + 1.0))) {
{
double a2_60362 = ({ double t133647 = ({ double t133645 = ((-56.0) + (e_60361 * 14.0)); (t133645 + (q2_60360 * 7.0)); }); (t133647 + (5.0 * num(({ const Value t133646[] = {s2_60357, Value(e_60361), Value(q2_60360)}; call(G.hash_29, undefined, t133646, uint32_t(3)); })))); }); double b_60363 = ((({ double t133649 = ({ Value t133648 = f9755(a2_60362); Jmin(num(t133648), num(f9755((a2_60362 + 8.0)))); }); (t133649 * (q2_60360 + 0.2)); }) / 3.6) - 1.0); double w_60364 = (7.0 + (2.4 * num(({ const Value t133650[] = {s2_60357, Value(e_60361), Value((q2_60360 + 5.0))}; call(G.hash_29, undefined, t133650, uint32_t(3)); })))); Value c2_60365 = ({ Value t133652 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t133652, double(i32((num(({ const Value t133651[] = {s2_60357, Value(e_60361), Value((q2_60360 + 9.0))}; call(G.hash_29, undefined, t133651, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t133653 = P14_60356; ({ const Value t133654[] = {Value(a2_60362), Value((b_60363 - 2.0)), Value(w_60364), Value(5.6), Value(2.2), c2_60365, ({ Value t133656 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t133656, double(i32((num(({ const Value t133655[] = {s2_60357, Value(e_60361), Value((q2_60360 + 11.0))}; call(G.hash_29, undefined, t133655, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t133653, NM(221), SITE(89644), t133654, uint32_t(8)); }); });
(void)({ const Value t133657 = P14_60356; ({ const Value t133658[] = {Value((a2_60362 + 1.0)), Value((b_60363 + 0.8)), Value(2.0), Value(1.0), Value((w_60364 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t133659 = add(s2_60357, Value(e_60361)); add(t133659, Value((q2_60360 * 9.0))); })}; invoke(t133657, NM(222), SITE(89645), t133658, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t133660 = P14_60356; ({ const Value t133661[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t133660, NM(213), SITE(89646), t133661, uint32_t(3)); }); });
(void)({ const Value t133662 = P14_60356; ({ const Value t133663[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t133662, NM(212), SITE(89647), t133663, uint32_t(5)); }); });
(void)({ const Value t133664 = P14_60356; ({ const Value t133665[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t133664, NM(212), SITE(89648), t133665, uint32_t(5)); }); });
(void)({ const Value t133666 = P14_60356; ({ const Value t133667[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_60357, Value(object())}; invoke(t133666, NM(222), SITE(89649), t133667, uint32_t(10)); }); });
(void)({ const Value t133668 = P14_60356; ({ const Value t133669[] = {TX(7300), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t133668, NM(60), SITE(89650), t133669, uint32_t(5)); }); });
(void)({ const Value t133670 = P14_60356; ({ const Value t133671[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t133670, NM(212), SITE(89651), t133671, uint32_t(5)); }); });
(void)({ const Value t133672 = P14_60356; ({ const Value t133673[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t133672, NM(212), SITE(89652), t133673, uint32_t(5)); }); });
(void)({ const Value t133674 = P14_60356; ({ const Value t133675[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t133674, NM(211), SITE(89653), t133675, uint32_t(2)); }); });
return undefined;
}
// function 63899
Value w9801(const Call& c) { (void)c;     Value v_60622 = c[0]; 
return Value((num(v_60622) * 0.5));
}
// saltphoto 63954
Value w9810(const Call& c) { Globals& G = *now_; (void)c;     Value K_60673 = c[0]; Value q2_60674 = c[1]; Value T4_60675 = c[2]; 
(void)({ const Value t134443[] = {K_60673, q2_60674, Value((-2.6)), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one4_1905, undefined, t134443, uint32_t(4)); });
(void)({ const Value t134444[] = {K_60673, q2_60674, Value(1.0), made(SHAPE(1211), {TX(949), Value((-1.0)), Value(2.0), TX(6154)}), Value(1.0)}; call(G.one4_1905, undefined, t134444, uint32_t(5)); });
(void)({ const Value t134445[] = {K_60673, q2_60674, Value(2.6), made(SHAPE(3), {((std::sin(num(({ double t134446 = (num(get(K_60673, NM(105), SITE(90152))) * 0.4); add(Value(t134446), get(q2_60674, NM(92), SITE(90153))); }))) > 0.4) ? TX(949) : TX(51)), Value((-1.0))}), Value(2.0)}; call(G.one4_1905, undefined, t134445, uint32_t(5)); });
(void)({ const Value t134447[] = {K_60673, q2_60674, Value(9.0), TX(2040), Value(4.8), ({ Value t134448 = G.PAINT2_1909; element(t134448, Jmod(std::fabs(num(get(q2_60674, NM(92), SITE(90154)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1910, undefined, t134447, uint32_t(7)); });
return undefined;
}
// basesign 64653
Value w9886(const Call& c) { (void)c;     Value K_61082 = c[0]; Value q2_61083 = c[1]; Value T4_61084 = c[2]; 
Value P14_61085 = f92(K_61082, T4_61084, undefined); double w_61086 = Jmod(std::fabs(num(get(q2_61083, NM(92), SITE(90773)))), 3.0);
if ((w_61086 == 2.0)) {
{
(void)({ const Value t135448 = P14_61085; ({ const Value t135449[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_61085, NM(205), SITE(90774)), Value(1.4)}; invoke(t135448, NM(213), SITE(90775), t135449, uint32_t(3)); }); });
(void)({ const Value t135450 = P14_61085; ({ const Value t135451[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t135450, NM(212), SITE(90776), t135451, uint32_t(5)); }); });
(void)({ const Value t135452 = P14_61085; ({ const Value t135453[] = {TX(7366), Value(0.0), Value(2.75), Value(0.6)}; invoke(t135452, NM(60), SITE(90777), t135453, uint32_t(4)); }); });
(void)({ const Value t135454 = P14_61085; ({ const Value t135455[] = {TX(7367), Value(0.0), Value(2.0), Value(0.46)}; invoke(t135454, NM(60), SITE(90778), t135455, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t135456 = P14_61085; ({ const Value t135457[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_61085, NM(205), SITE(90779)), Value(1.3)}; invoke(t135456, NM(213), SITE(90780), t135457, uint32_t(3)); }); });
(void)({ const Value t135458 = P14_61085; ({ const Value t135459[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t135458, NM(212), SITE(90781), t135459, uint32_t(5)); }); });
(void)({ const Value t135460 = P14_61085; ({ const Value t135461[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_61086) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t135460, NM(212), SITE(90782), t135461, uint32_t(5)); }); });
(void)({ const Value t135462 = P14_61085; ({ const Value t135463[] = {(truthy(w_61086) ? TX(7368) : TX(7369)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t135462, NM(60), SITE(90783), t135463, uint32_t(4)); }); });
(void)({ const Value t135464 = P14_61085; ({ const Value t135465[] = {(truthy(w_61086) ? TX(7370) : TX(7371)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t135464, NM(60), SITE(90784), t135465, uint32_t(5)); }); });
(void)({ const Value t135466 = P14_61085; ({ const Value t135467[] = {(truthy(w_61086) ? TX(7372) : TX(7373)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t135466, NM(60), SITE(90785), t135467, uint32_t(5)); }); });
return undefined;
}
// balewagon 64860
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K_61213 = c[0]; Value q2_61214 = c[1]; Value T4_61215 = c[2]; 
Value g_61216 = ({ const Value t135766[] = {K_61213, Value(120.0), Value(2.4), Value((num(({ const Value t135767 = T4_61215; ({ const Value t135768[] = {Value(1.0)}; invoke(t135767, NM(108), SITE(90971), t135768, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135766, uint32_t(4)); }); Value d_61217 = ({ const Value t135769 = get(g_61216, NM(96), SITE(90972)); truthy(t135769) ? t135769 : Value(1.0); }); Value X_61218 = ({ Value t135770 = get(q2_61214, NM(64), SITE(90973)); add(t135770, get(g_61216, NM(0), SITE(90974))); }); const Value t135773 = listOf(({ const Value t135771 = T4_61215; ({ const Value t135772[] = {Value((num(X_61218) - (6.6 * num(d_61217))))}; invoke(t135771, NM(6), SITE(90975), t135772, uint32_t(1)); }); })); Value x_61219 = element(t135773, 0.0); Value y_61220 = element(t135773, 1.0); Value P14_61221 = ({ Value t135775 = ({ Obj* t135774 = object(3); copyInto(t135774, T4_61215); t135774->put(NM(0), x_61219); t135774->put(NM(33), y_61220); Value{t135774}; }); f92(K_61213, t135775, made(SHAPE(177), {d_61217})); });
(void)({ const Value t135776 = K_61213; ({ const Value t135777[] = {made(SHAPE(388), {TX(1780), X_61218, d_61217, Value(2.4), Value(5.0), TX(1784), get(g_61216, NM(0), SITE(90976))}), get(q2_61214, NM(88), SITE(90977)), Value(function(w9911, "", 1, {K_61213, q2_61214}, 2))}; invoke(t135776, NM(1454), SITE(90978), t135777, uint32_t(3)); }); });
(void)({ const Value t135778 = P14_61221; ({ const Value t135779[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t135778, NM(212), SITE(90979), t135779, uint32_t(5)); }); });
(void)({ const Value t135780 = P14_61221; ({ const Value t135781[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_61221, NM(205), SITE(90980)), Value(1.4)}; invoke(t135780, NM(213), SITE(90981), t135781, uint32_t(3)); }); });
for (Walk t135782(listed({Value((-2.2)), Value(1.8)})); t135782.next();) { Value a2_61223 = t135782.now();
(void)({ const Value t135783 = P14_61221; ({ const Value t135784[] = {a2_61223, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t135783, NM(215), SITE(90982), t135784, uint32_t(4)); }); });
}
{ double r_61224 = 0.0;
for (; (r_61224 < 3.0); (r_61224 = (r_61224 + 1.0))) {
{ double e_61225 = 0.0;
for (; (e_61225 < 5.0); (e_61225 = (e_61225 + 1.0))) {
(void)({ const Value t135787 = P14_61221; ({ const Value t135788[] = {Value(((-3.2) + (e_61225 * 1.28))), Value((1.0 + (r_61224 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t135789 = r_61224; (t135789 + e_61225); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t135787, NM(212), SITE(90983), t135788, uint32_t(5)); }); });
} }
} }
return undefined;
}
// function 65407
Value w9969(const Call& c) { (void)c;   const double W8_61569 = num(c.fn->held_()[0]); const double u_61583 = num(c.fn->held_()[1]); const double vx_61571 = num(c.fn->held_()[2]); const double vy_61572 = num(c.fn->held_()[3]);  Value v_61584 = c[0]; 
double a2_61585 = (M_PI * (1.0 - num(v_61584)));
return f9966((std::cos(a2_61585) * W8_61569), (15.0 + (std::sin(a2_61585) * 12.0)), Value(u_61583), vx_61571, vy_61572);
}
// banana 66502
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61991 = c[0]; 
Value L2_61992 = Value(array()); double n3_61993 = 7.0;
{ double i_61994 = 0.0;
for (; (i_61994 < n3_61993); (i_61994 = (i_61994 + 1.0))) {
{
double a2_61995 = ({ double t137582 = ((-1.15) + ((2.3 * i_61994) / (n3_61993 - 1.0))); (t137582 + (0.2 * (num(({ const Value t137581[] = {s2_61991, Value(i_61994)}; call(G.hash_29, undefined, t137581, uint32_t(2)); })) - 0.5))); }); double r_61996 = (0.62 + (0.2 * num(({ const Value t137583[] = {s2_61991, Value(i_61994), Value(2.0)}; call(G.hash_29, undefined, t137583, uint32_t(3)); })))); double x_61997 = ((std::sin(a2_61995) * r_61996) * 0.8); double y_61998 = (0.28 + ((std::cos(a2_61995) * r_61996) * 0.86)); double w_61999 = 0.07;
(void)({ const Value t137584 = L2_61992; ({ const Value t137585[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_61997 * 0.5) - w_61999)), Value((0.26 + ((y_61998 - 0.22) * 0.62)))}), listed({Value(((x_61997 * 0.86) - (w_61999 * 0.4))), Value(y_61998)}), listed({Value(x_61997), Value((y_61998 - 0.1))}), listed({Value(((x_61997 * 0.8) + w_61999)), Value((y_61998 - 0.16))}), listed({Value(((x_61997 * 0.4) + w_61999)), Value((0.26 + ((y_61998 - 0.3) * 0.4)))})})}; invoke(t137584, NM(5), SITE(92027), t137585, uint32_t(1)); }); });
}
} }
return ({ const Value t137586[] = {L2_61992, listed({({ const Value t137587[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_1956, undefined, t137587, uint32_t(6)); }), ({ const Value t137588[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_1956, undefined, t137588, uint32_t(6)); })})}; call(G.many2_1955, undefined, t137586, uint32_t(2)); });
}
// function 66948
Value w10110(const Call& c) { (void)c;     Value __62243 = c[0]; Value j_62244 = c[1]; 
return ((equal(j_62244, Value(1.0)) || equal(j_62244, Value(4.0))) ? TX(1141) : TX(1031));
}
// giraffes 66953
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value K_62248 = c[0]; Value q2_62249 = c[1]; Value T4_62250 = c[2]; 
Value n3_62251 = ({ const Value t137929[] = {T4_62250, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1999, undefined, t137929, uint32_t(4)); });
if (less(({ const Value t137930 = T4_62250; ({ const Value t137931[] = {Value(3.0)}; invoke(t137930, NM(108), SITE(92165), t137931, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2529(K_62248, q2_62249, T4_62250, TX(1334), n3_62251, 6.5, 1.3, 120.0, made(SHAPE(1618), {Value(function(w10114, "each", 1, {}, 2))}));
} else {
(void)({ double t137932 = (7.0 * num(n3_62251)); f2527(K_62248, q2_62249, T4_62250, TX(1334), n3_62251, t137932, made(SHAPE(1623), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// inside6 67507
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K_62659 = c[0]; Value s2_62660 = c[1]; 
return ({ const Value t139085 = get(K_62659, NM(154), SITE(92881)); ({ const Value t139086[] = {({ const Value t139087[] = {s2_62660, Value(773.0)}; call(G.hash_29, undefined, t139087, uint32_t(2)); }), ({ const Value t139088[] = {s2_62660, Value(774.0)}; call(G.hash_29, undefined, t139088, uint32_t(2)); })}; invoke(t139085, NM(239), SITE(92882), t139086, uint32_t(2)); }); });
}
// function 67671
Value w10225(const Call& c) { (void)c;   const Value T4_62791 = c.fn->held_()[0]; const Value K_62789 = c.fn->held_()[1]; const Value i_62790 = c.fn->held_()[2];   
return f10222(listed({listed({TX(1031), Value((-27.0)), Value(1.0)}), listed({TX(1141), Value((-22.0)), Value(1.0)}), listed({TX(1335), Value(22.0), Value((-1.0))}), listed({TX(1335), Value(25.0), Value((-1.0))}), listed({TX(1335), Value(29.0), Value((-1.0))}), listed({TX(7475), Value(12.0), Value((-1.0))}), listed({TX(7475), Value(14.5), Value((-1.0))}), listed({TX(1334), Value(36.0), Value((-1.0))}), listed({TX(7474), Value((-13.0)), Value(1.0)}), listed({TX(7474), Value((-10.0)), Value(1.0)}), listed({TX(863), Value(3.0), Value(1.0)}), listed({TX(865), Value((-38.0)), Value(1.0)})}), T4_62791, K_62789, i_62790);
}
// church 67836
Value w10245(const Call& c) { Globals& G = *now_; (void)c;     Value K_62900 = c[0]; Value i_62901 = c[1]; Value T4_62902 = c[2]; 
if (!truthy(({ const Value t139806[] = {K_62900, i_62901, Value((-18.0)), Value(18.0)}; call(G.wide2_2019, undefined, t139806, uint32_t(4)); }))) {
return undefined;
}
Value w_62903 = ({ const Value t139807 = T4_62902; ({ const Value t139808[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t139807, NM(206), SITE(93385), t139808, uint32_t(1)); }); }); Value roof4_62904 = ({ const Value t139809 = T4_62902; ({ const Value t139810[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t139809, NM(206), SITE(93386), t139810, uint32_t(1)); }); }); Value P14_62905 = ({ const Value t139811[] = {K_62900, i_62901, T4_62902}; call(G.at5_2018, undefined, t139811, uint32_t(3)); }); Value lit6_62906 = ({ const Value t139812[] = {K_62900, get(i_62901, NM(86), SITE(93387))}; call(G.inside6_2017, undefined, t139812, uint32_t(2)); });
(void)({ const Value t139813 = P14_62905; ({ const Value t139814[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_62903}; invoke(t139813, NM(212), SITE(93388), t139814, uint32_t(5)); }); });
(void)({ const Value t139815 = P14_62905; ({ const Value t139816[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_62904}; invoke(t139815, NM(211), SITE(93389), t139816, uint32_t(2)); }); });
for (Walk t139817(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t139817.next();) { Value x_62907 = t139817.now();
(void)({ const Value t139818 = P14_62905; ({ const Value t139819[] = {listed({listed({x_62907, Value(1.3)}), listed({x_62907, Value(3.0)}), listed({add(x_62907, Value(0.5)), Value(3.7)}), listed({add(x_62907, Value(1.0)), Value(3.0)}), listed({add(x_62907, Value(1.0)), Value(1.3)})}), ({ const Value t139820 = T4_62902; ({ const Value t139821[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t139820, NM(206), SITE(93390), t139821, uint32_t(1)); }); })}; invoke(t139818, NM(211), SITE(93391), t139819, uint32_t(2)); }); });
if (less(lit6_62906, Value(0.02), 1)) { (void)({ const Value t139822 = P14_62905; ({ const Value t139823[] = {listed({listed({x_62907, Value(1.3)}), listed({x_62907, Value(3.0)}), listed({add(x_62907, Value(0.5)), Value(3.7)}), listed({add(x_62907, Value(1.0)), Value(3.0)}), listed({add(x_62907, Value(1.0)), Value(1.3)})}), ({ const Value t139824 = K_62900; ({ const Value t139825[] = {G.WARM9_1987, Value((0.8 * num(lit6_62906)))}; invoke(t139824, NM(198), SITE(93392), t139825, uint32_t(2)); }); }), Value(false)}; invoke(t139822, NM(211), SITE(93393), t139823, uint32_t(3)); }); });
 }
}
(void)({ const Value t139826 = P14_62905; ({ const Value t139827[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_62903}; invoke(t139826, NM(212), SITE(93394), t139827, uint32_t(5)); }); });
(void)({ const Value t139828 = P14_62905; ({ const Value t139829[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_62904}; invoke(t139828, NM(211), SITE(93395), t139829, uint32_t(2)); }); });
(void)({ const Value t139830 = P14_62905; ({ const Value t139831[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_62902, NM(204), SITE(93396)), Value(1.0)}; invoke(t139830, NM(213), SITE(93397), t139831, uint32_t(3)); }); });
(void)({ const Value t139832 = P14_62905; ({ const Value t139833[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t139834 = T4_62902; ({ const Value t139835[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t139834, NM(206), SITE(93398), t139835, uint32_t(1)); }); })}; invoke(t139832, NM(212), SITE(93399), t139833, uint32_t(5)); }); });
(void)({ const Value t139836 = P14_62905; ({ const Value t139837[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t139838 = T4_62902; ({ const Value t139839[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t139838, NM(206), SITE(93400), t139839, uint32_t(1)); }); })}; invoke(t139836, NM(211), SITE(93401), t139837, uint32_t(2)); }); });
(void)({ double t139840 = (num(get(i_62901, NM(64), SITE(93402))) - 12.0); Value t139841 = add(get(i_62901, NM(88), SITE(93403)), Value(2.0)); Value t139842 = get(i_62901, NM(86), SITE(93404)); f2526(K_62900, TX(7517), Value(t139840), t139841, Value(14.0), t139842, get(T4_62902, NM(206), SITE(93405)), undefined, undefined); });
(void)({ const Value t139843[] = {K_62900, ({ const Value t139844[] = {K_62900, get(i_62901, NM(86), SITE(93406)), Value(0.8)}; call(G.day10_1981, undefined, t139844, uint32_t(3)); }), Value(function(w10246, "", 0, {K_62900, i_62901}, 2))}; call(G.show_1983, undefined, t139843, uint32_t(3)); });
return undefined;
}
// function 68997
Value w10346(const Call& c) { (void)c;     Value v_63383 = c[0]; 
return Value((num(v_63383) * 0.88));
}
// function 69378
Value w10393(const Call& c) { (void)c;   const Value K_63522 = c.fn->held_()[0]; const Value z_63526 = c.fn->held_()[1];  Value X_63539 = c[0]; 
return ({ const Value t141804 = get(K_63522, NM(63), SITE(94674)); ({ const Value t141805[] = {X_63539, Value((num(z_63526) - 1.4))}; invoke(t141804, NM(6), SITE(94675), t141805, uint32_t(2)); }); });
}
// function 70987
Value w10496(const Call& c) { (void)c;     Value a2_64274 = c[0]; 
return listed({listed({a2_64274, Value(14.9)}), listed({a2_64274, Value(15.6)})});
}
// room 71919
Value w10558(const Call& c) { (void)c;      
return made(SHAPE(1688), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(633)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// function 72819
Value w10597(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_65015 = c.fn->held_()[0]; const Value K_65011 = c.fn->held_()[1]; const Value T4_65013 = c.fn->held_()[2];  const Value t145881 = listOf(c[0]); Value a2_65044 = element(t145881, 0.0); Value b_65045 = element(t145881, 1.0); Value e_65046 = c[1]; 
return ({ const Value t145887 = e_65046; !truthy(t145887) ? t145887 : ({ const Value t145882 = P14_65015; ({ const Value t145883[] = {listed({listed({Value((num(a2_65044) - 0.3)), b_65045}), listed({add(a2_65044, Value(0.3)), b_65045}), listed({add(a2_65044, Value((0.04 * std::sin(num(add(Value((num(get(K_65011, NM(105), SITE(97314))) * 3.0)), e_65046)))))), Value((num(b_65045) - 0.6))})}), ({ const Value t145884 = T4_65013; ({ const Value t145885[] = {({ Value t145886 = G.FRUIT3_2130; element(t145886, Jmod(num(e_65046), 5.0)); })}; invoke(t145884, NM(206), SITE(97315), t145885, uint32_t(1)); }); }), Value(false)}; invoke(t145882, NM(211), SITE(97316), t145883, uint32_t(3)); }); }); });
}
// win3 72936
Value f10608(double a2_65129, double b_65130, double w_65131, double h5_65132, Value k_65133, Value P14_65121, Value K_65118, Value sh3_65126, Value pale2_65124) { Globals& G = *now_; 
(void)({ const Value t146216 = P14_65121; ({ const Value t146217[] = {listed({listed({Value((a2_65129 - w_65131)), Value(b_65130)}), listed({Value((a2_65129 - w_65131)), Value(((b_65130 + h5_65132) - w_65131))}), listed({Value((a2_65129 - w_65131)), Value((b_65130 + h5_65132)), Value(a2_65129), Value((b_65130 + h5_65132))}), listed({Value((a2_65129 + w_65131)), Value((b_65130 + h5_65132)), Value((a2_65129 + w_65131)), Value(((b_65130 + h5_65132) - w_65131))}), listed({Value((a2_65129 + w_65131)), Value(b_65130)})}), (less(k_65133, Value(0.7), 0) ? ({ const Value t146218[] = {K_65118, k_65133}; call(G.pane3_2077, undefined, t146218, uint32_t(2)); }) : sh3_65126)}; invoke(t146216, NM(461), SITE(97499), t146217, uint32_t(2)); }); });
(void)({ const Value t146219 = P14_65121; ({ const Value t146220[] = {listed({listed({listed({Value(a2_65129), Value(b_65130)}), listed({Value(a2_65129), Value((b_65130 + h5_65132))})}), listed({listed({Value((a2_65129 - w_65131)), Value((b_65130 + (h5_65132 * 0.5)))}), listed({Value((a2_65129 + w_65131)), Value((b_65130 + (h5_65132 * 0.5)))})})}), pale2_65124, Value(0.8)}; invoke(t146219, NM(213), SITE(97500), t146220, uint32_t(3)); }); });
return undefined;
}
// flip 73827
Value w10683(const Call& c) { (void)c;     Value T4_65765 = c[0]; Value t148054 = c[1]; if (t148054.undef()) t148054 = Value(1.0); Value n3_65766 = t148054; 
return Value((less(({ const Value t148055 = T4_65765; ({ const Value t148056[] = {n3_65766}; invoke(t148055, NM(108), SITE(98640), t148056, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// fishercots 74320
Value w10710(const Call& c) { Globals& G = *now_; (void)c;     Value K_65909 = c[0]; Value i_65910 = c[1]; Value T4_65911 = c[2]; 
const Value t148300 = T4_65911; needObject(t148300); Value r_65912 = get(t148300, NM(108), SITE(98737)); Value P14_65913 = ({ const Value t148301[] = {K_65909, T4_65911, ({ const Value t148302[] = {T4_65911}; call(G.flip_2189, undefined, t148302, uint32_t(1)); })}; call(G.P02_2186, undefined, t148301, uint32_t(3)); }); Value w_65914 = ({ const Value t148303 = T4_65911; ({ const Value t148304[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t148303, NM(206), SITE(98738), t148304, uint32_t(1)); }); }); Value th_65915 = ({ const Value t148305 = T4_65911; ({ const Value t148306[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t148305, NM(206), SITE(98739), t148306, uint32_t(1)); }); });
{ double e_65916 = 0.0;
for (; (e_65916 < 5.0); (e_65916 = (e_65916 + 1.0))) {
{
double a2_65917 = ({ double t148309 = ((-26.0) + (e_65916 * 10.4)); (t148309 + (2.0 * num(({ const Value t148308[] = {Value(e_65916)}; call(r_65912, undefined, t148308, uint32_t(1)); })))); }); double ww_65918 = (7.0 + (2.0 * num(({ const Value t148310[] = {Value((e_65916 + 10.0))}; call(r_65912, undefined, t148310, uint32_t(1)); }))));
(void)({ const Value t148311 = P14_65913; ({ const Value t148312[] = {Value(a2_65917), Value(0.0), Value(ww_65918), Value(2.5), w_65914}; invoke(t148311, NM(212), SITE(98740), t148312, uint32_t(5)); }); });
(void)({ const Value t148313 = P14_65913; ({ const Value t148314[] = {listed({listed({Value((a2_65917 - 0.5)), Value(2.4)}), listed({Value((a2_65917 + 0.2)), Value(4.9)}), listed({Value(((a2_65917 + ww_65918) - 0.2)), Value(4.9)}), listed({Value(((a2_65917 + ww_65918) + 0.5)), Value(2.4)})}), th_65915}; invoke(t148313, NM(211), SITE(98741), t148314, uint32_t(2)); }); });
(void)({ const Value t148315 = P14_65913; ({ const Value t148316[] = {Value((a2_65917 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_65914}; invoke(t148315, NM(212), SITE(98742), t148316, uint32_t(5)); }); });
(void)({ const Value t148317 = P14_65913; ({ const Value t148318[] = {Value((a2_65917 + (ww_65918 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t148319 = T4_65911; ({ const Value t148320[] = {({ Value t148322 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t148322, double(i32((num(({ const Value t148321[] = {Value((e_65916 + 20.0))}; call(r_65912, undefined, t148321, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t148319, NM(206), SITE(98743), t148320, uint32_t(1)); }); })}; invoke(t148317, NM(212), SITE(98744), t148318, uint32_t(5)); }); });
(void)({ const Value t148323 = P14_65913; ({ const Value t148324[] = {Value((a2_65917 + (ww_65918 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t148325[] = {K_65909, ({ const Value t148326[] = {Value((e_65916 + 30.0))}; call(r_65912, undefined, t148326, uint32_t(1)); }), G.OIL_2185}; call(G.pane3_2077, undefined, t148325, uint32_t(3)); })}; invoke(t148323, NM(212), SITE(98745), t148324, uint32_t(5)); }); });
(void)({ const Value t148327 = P14_65913; ({ const Value t148328[] = {Value((a2_65917 + (ww_65918 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t148329[] = {K_65909, ({ const Value t148330[] = {Value((e_65916 + 40.0))}; call(r_65912, undefined, t148330, uint32_t(1)); }), G.OIL_2185}; call(G.pane3_2077, undefined, t148329, uint32_t(3)); })}; invoke(t148327, NM(212), SITE(98746), t148328, uint32_t(5)); }); });
}
} }
{ double e_65919 = 0.0;
for (; (e_65919 < 3.0); (e_65919 = (e_65919 + 1.0))) {
{
Value Q_65920 = ({ const Value t148332[] = {K_65909, ({ const Value t148333 = K_65909; ({ const Value t148334[] = {Value(({ double t148335 = (num(get(i_65910, NM(64), SITE(98747))) - 14.0); (t148335 + (e_65919 * 13.0)); })), Value((num(get(i_65910, NM(88), SITE(98748))) - 4.0))}; invoke(t148333, NM(268), SITE(98749), t148334, uint32_t(2)); }); }), add(({ const Value t148336 = K_65909; ({ const Value t148337[] = {({ const Value t148338 = get(K_65909, NM(63), SITE(98750)); ({ const Value t148339[] = {Value(({ double t148340 = (num(get(i_65910, NM(64), SITE(98751))) - 14.0); (t148340 + (e_65919 * 13.0)); })), Value((num(get(i_65910, NM(88), SITE(98752))) - 4.0))}; invoke(t148338, NM(6), SITE(98753), t148339, uint32_t(2)); }); }), Value((num(get(i_65910, NM(88), SITE(98754))) - 4.0))}; invoke(t148336, NM(269), SITE(98755), t148337, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t148342 = get(K_65909, NM(166), SITE(98756)); (num(t148342) / num(({ double t148341 = (num(get(i_65910, NM(88), SITE(98757))) - 4.0); add(Value(t148341), get(K_65909, NM(257), SITE(98758))); }))); })), get(T4_65911, NM(204), SITE(98759)), Value((truthy(double(i32(e_65919) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t148332, uint32_t(6)); });
(void)({ const Value t148343[] = {K_65909, Q_65920, Value(0.0), Value(5.4), ({ const Value t148344 = T4_65911; ({ const Value t148345[] = {({ Value t148346 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t148346, e_65919); })}; invoke(t148344, NM(206), SITE(98760), t148345, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t148343, uint32_t(5)); });
(void)({ const Value t148347 = Q_65920; ({ const Value t148348[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_65914, Value(1.3)}; invoke(t148347, NM(213), SITE(98761), t148348, uint32_t(3)); }); });
}
} }
return undefined;
}
// ksar 74548
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value K_66078 = c[0]; Value i_66079 = c[1]; Value T4_66080 = c[2]; 
const Value t148845 = T4_66080; needObject(t148845); Value r_66081 = get(t148845, NM(108), SITE(99054)); Value P14_66082 = ({ const Value t148846[] = {K_66078, T4_66080, ({ const Value t148847[] = {T4_66080}; call(G.flip_2189, undefined, t148847, uint32_t(1)); }), Value(2.0)}; call(G.P02_2186, undefined, t148846, uint32_t(4)); }); Value base9_66083 = ({ Value t148849 = G.MUD_2203; element(t148849, double(i32((num(({ const Value t148848[] = {Value(2.0)}; call(r_66081, undefined, t148848, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_66084 = less(get(T4_66080, NM(200), SITE(99055)), Value(2.4), 1);
for (Walk t148850(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t148850.next();) { Value a2_66085 = t148850.now();
(void)({ Value t148853 = ({ Value t148851 = get(i_66079, NM(64), SITE(99056)); add(t148851, Value((num(get(P14_66082, NM(96), SITE(99057))) * num(a2_66085)))); }); Value t148854 = add(get(i_66079, NM(88), SITE(99058)), Value(2.0)); double t148855 = (9.0 + (3.0 * num(({ const Value t148852[] = {add(a2_66085, Value(70.0))}; call(r_66081, undefined, t148852, uint32_t(1)); })))); double t148856 = double(i32(num(a2_66085)) & i32(7.0)); f2526(K_66078, TX(7622), t148853, t148854, Value(t148855), Value(t148856), get(T4_66080, NM(206), SITE(99059)), undefined, undefined); });
}
{ Box* y_66086 = box(Value(3.0));
for (bool t148857 = false;; t148857 = true) { if (t148857) { y_66086 = box(y_66086->v); (y_66086->v = Value((num(y_66086->v) - 1.0)));
 } if (!less(y_66086->v, Value(0.0), 3)) break;
{ Box* e_66087 = box(Value(0.0));
for (bool t148858 = false;; t148858 = true) { if (t148858) { e_66087 = box(e_66087->v); (e_66087->v = Value((num(e_66087->v) + 1.0)));
 } if (!({ Value t148859 = e_66087->v; less(t148859, Value((9.0 - num(y_66086->v))), 0); })) break;
{
double a2_66089 = ({ double t148862 = ({ double t148861 = ({ Value t148860 = e_66087->v; (num(t148860) - ((8.0 - num(y_66086->v)) / 2.0)); }); (t148861 * (7.4 - (0.3 * num(y_66086->v)))); }); (t148862 + (1.4 * num(f10735(1.0, i_66079, y_66086, e_66087)))); }); double w_66090 = (5.0 + (3.0 * num(f10735(2.0, i_66079, y_66086, e_66087)))); double b_66091 = (num(y_66086->v) * 3.0); bool tower5_66092 = less(f10735(3.0, i_66079, y_66086, e_66087), Value(0.3), 0); double h4_66093 = (tower5_66092 ? (9.0 + (4.0 * num(f10735(4.0, i_66079, y_66086, e_66087)))) : (4.6 + (3.0 * num(f10735(4.0, i_66079, y_66086, e_66087))))); Value col_66094 = ({ const Value t148863 = T4_66080; ({ const Value t148864[] = {({ const Value t148865 = K_66078; ({ const Value t148866[] = {base9_66083, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f10735(5.0, i_66079, y_66086, e_66087))))}; invoke(t148865, NM(199), SITE(99060), t148866, uint32_t(3)); }); })}; invoke(t148863, NM(206), SITE(99061), t148864, uint32_t(1)); }); }); double ww_66095 = (tower5_66092 ? 4.4 : w_66090); double t_66096 = (ww_66095 * 0.1);
(void)({ const Value t148867 = P14_66082; ({ const Value t148868[] = {listed({listed({Value(((a2_66089 - (ww_66095 / 2.0)) - t_66096)), Value((b_66091 - 1.0))}), listed({Value(((a2_66089 - (ww_66095 / 2.0)) + t_66096)), Value((b_66091 + h4_66093))}), listed({Value(((a2_66089 + (ww_66095 / 2.0)) - t_66096)), Value((b_66091 + h4_66093))}), listed({Value(((a2_66089 + (ww_66095 / 2.0)) + t_66096)), Value((b_66091 - 1.0))})}), col_66094}; invoke(t148867, NM(211), SITE(99062), t148868, uint32_t(2)); }); });
if (tower5_66092) {
{
for (Walk t148869(listed({Value((-1.0)), Value(1.0)})); t148869.next();) { Value d_66098 = t148869.now();
(void)({ const Value t148870 = P14_66082; ({ const Value t148871[] = {listed({listed({Value((a2_66089 + (num(d_66098) * ((ww_66095 / 2.0) - t_66096)))), Value((b_66091 + h4_66093))}), listed({Value((a2_66089 + (num(d_66098) * ((ww_66095 / 2.0) - t_66096)))), Value(((b_66091 + h4_66093) + 1.3))}), listed({Value((a2_66089 + (num(d_66098) * (((ww_66095 / 2.0) - t_66096) - 0.5)))), Value(((b_66091 + h4_66093) + 0.9))}), listed({Value((a2_66089 + (num(d_66098) * (((ww_66095 / 2.0) - t_66096) - 0.9)))), Value((b_66091 + h4_66093))})}), col_66094}; invoke(t148870, NM(211), SITE(99063), t148871, uint32_t(2)); }); });
}
if (big3_66084) {
{
Value l_66099 = Value(array());
{ double k_66100 = 0.0;
for (; (k_66100 < 4.0); (k_66100 = (k_66100 + 1.0))) {
(void)({ const Value t148873 = l_66099; ({ const Value t148874[] = {listed({listed({Value(((a2_66089 - (ww_66095 * 0.28)) + ((k_66100 * ww_66095) * 0.19))), Value(((b_66091 + h4_66093) - 1.0))}), listed({Value(((a2_66089 - (ww_66095 * 0.28)) + ((k_66100 * ww_66095) * 0.19))), Value(((b_66091 + h4_66093) - 2.4))})})}; invoke(t148873, NM(5), SITE(99064), t148874, uint32_t(1)); }); });
} }
(void)({ const Value t148875 = P14_66082; ({ const Value t148876[] = {l_66099, ({ const Value t148877[] = {K_66078, Value(0.34)}; call(G.shade6_2188, undefined, t148877, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_66080, NM(200), SITE(99065))))))}; invoke(t148875, NM(213), SITE(99066), t148876, uint32_t(3)); }); });
(void)({ const Value t148878 = P14_66082; ({ const Value t148879[] = {listed({listed({listed({Value((a2_66089 - (ww_66095 * 0.36))), Value(((b_66091 + h4_66093) - 0.5))}), listed({Value((a2_66089 + (ww_66095 * 0.36))), Value(((b_66091 + h4_66093) - 0.5))})}), listed({listed({Value((a2_66089 - (ww_66095 * 0.36))), Value(((b_66091 + h4_66093) - 2.9))}), listed({Value((a2_66089 + (ww_66095 * 0.36))), Value(((b_66091 + h4_66093) - 2.9))})})}), ({ const Value t148880[] = {K_66078, Value(0.22)}; call(G.shade6_2188, undefined, t148880, uint32_t(2)); }), Value(0.8)}; invoke(t148878, NM(213), SITE(99067), t148879, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t148881 = P14_66082; ({ const Value t148882[] = {Value((a2_66089 - 0.3)), Value((b_66091 + (h4_66093 * 0.5))), Value(0.6), Value(0.8), ({ const Value t148883[] = {K_66078, f10735(6.0, i_66079, y_66086, e_66087), G.OIL_2185}; call(G.pane3_2077, undefined, t148883, uint32_t(3)); })}; invoke(t148881, NM(212), SITE(99068), t148882, uint32_t(5)); }); });
if (less(f10735(7.0, i_66079, y_66086, e_66087), Value(0.5), 0)) {
(void)({ const Value t148884 = P14_66082; ({ const Value t148885[] = {Value((a2_66089 + (ww_66095 * 0.2))), Value((b_66091 + (h4_66093 * 0.62))), Value(0.5), Value(0.6), ({ const Value t148886[] = {K_66078, f10735(8.0, i_66079, y_66086, e_66087), G.OIL_2185}; call(G.pane3_2077, undefined, t148886, uint32_t(3)); })}; invoke(t148884, NM(212), SITE(99069), t148885, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t148887 = P14_66082; ({ const Value t148888[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t148889 = T4_66080; ({ const Value t148890[] = {base9_66083}; invoke(t148889, NM(206), SITE(99070), t148890, uint32_t(1)); }); })}; invoke(t148887, NM(211), SITE(99071), t148888, uint32_t(2)); }); });
(void)({ const Value t148891 = P14_66082; ({ const Value t148892[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t148893[] = {K_66078, Value(0.55)}; call(G.shade6_2188, undefined, t148893, uint32_t(2)); })}; invoke(t148891, NM(461), SITE(99072), t148892, uint32_t(2)); }); });
if (less(get(get(K_66078, NM(154), SITE(99073)), NM(189), SITE(99074)), Value(0.01), 1)) {
(void)({ const Value t148894[] = {K_66078, P14_66082, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2185, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t148894, uint32_t(6)); });
}
return undefined;
}
// strawhat 74962
Value w10772(const Call& c) { (void)c;     Value K_66371 = c[0]; Value P14_66372 = c[1]; Value x_66373 = c[2]; Value y_66374 = c[3]; 

(void)({ const Value t149857 = P14_66372; ({ const Value t149858[] = {listed({listed({Value((num(x_66373) - 0.3)), y_66374}), listed({Value((num(x_66373) - 0.06)), add(y_66374, Value(0.26))}), listed({x_66373, add(y_66374, Value(0.4))}), listed({add(x_66373, Value(0.06)), add(y_66374, Value(0.26))}), listed({add(x_66373, Value(0.3)), y_66374})}), f10773(listed({Value(206.0), Value(176.0), Value(114.0)}), K_66371)}; invoke(t149857, NM(211), SITE(99639), t149858, uint32_t(2)); }); });
(void)({ const Value t149859 = P14_66372; ({ const Value t149860[] = {x_66373, add(y_66374, Value(0.42)), Value(0.05), f10773(listed({Value(150.0), Value(116.0), Value(72.0)}), K_66371), Value(false)}; invoke(t149859, NM(215), SITE(99640), t149860, uint32_t(5)); }); });
return undefined;
}
// function 76664
Value w10891(const Call& c) { (void)c;   const Value K_66810 = c.fn->held_()[0]; const Value S37_66807 = c.fn->held_()[1];  Value e_66811 = c[0]; 
double a2_66812 = ({ double t150759 = ({ double t150758 = (num(get(K_66810, NM(105), SITE(100172))) * 0.7); (t150758 * num(get(S37_66807, NM(904), SITE(100173)))); }); (t150759 + ((num(e_66811) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_66812)))), Value((1.55 - (0.32 * std::sin(a2_66812))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_66812)))), Value((1.55 + (0.32 * std::sin(a2_66812))))})});
}
// ridge5 77035
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67022 = c[0]; Value k_67023 = c[1]; Value X_67024 = c[2]; Value a2_67025 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t151335[] = {sd_67022, k_67023, Value((num(X_67024) / num(a2_67025)))}; call(G.noise_30, undefined, t151335, uint32_t(3)); })), 0.16)));
}
// S8 80194
Value w11185(const Call& c) { (void)c;     Value w_68445 = c[0]; Value d_68446 = c[1]; Value h4_68447 = c[2]; Value at14_68448 = c[3]; Value m3_68449 = restArgs(c, 4); 
return made(SHAPE(1692), {listed({w_68445, d_68446, h4_68447}), at14_68448, m3_68449});
}
// function 81624
Value w11277(const Call& c) { (void)c;   const double H6_69074 = num(c.fn->held_()[0]);  Value __69081 = c[0]; Value e_69082 = c[1]; 
return listed({listed({Value((-num(f11274(((num(e_69082) * 5.0) + 5.0), H6_69074)))), Value(((num(e_69082) * 5.0) + 5.0))}), listed({f11274(((num(e_69082) * 5.0) + 5.0), H6_69074), Value(((num(e_69082) * 5.0) + 5.0))})});
}
// palms 82836
Value w11413(const Call& c) { (void)c;     Value r_69848 = c[0]; 
return (less(r_69848, Value(0.5), 0) ? listed({TX(2032), Value(7.0), Value(13.0)}) : (less(r_69848, Value(0.72), 0) ? listed({TX(2043), Value(5.0), Value(10.0)}) : (less(r_69848, Value(0.84), 0) ? listed({TX(2033), Value(11.0), Value(17.0)}) : (less(r_69848, Value(0.94), 0) ? listed({TX(2079), Value(1.6), Value(3.4)}) : listed({TX(7916), Value(0.9), Value(1.8)})))));
}
// twin 84420
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70233 = c[0]; Value w_70234 = c[1]; Value h4_70235 = c[2]; Value sd_70236 = c[3]; 
Value st4_70238 = ({ Value t160021 = G.STONE3_2526; element(t160021, Jmod(num(add(sd_70236, Value(1.0))), 5.0)); }); double W8_70239 = (num(w_70234) * 0.36); double k_70240 = (0.78 + (0.18 * num(f11541(1.0, sd_70236))));
for (Walk t160022(listed({listed({Value(((-num(w_70234)) * 0.32)), h4_70235, st4_70238}), listed({Value((num(w_70234) * 0.32)), Value((num(h4_70235) * k_70240)), ({ const Value t160024[] = {st4_70238, element(G.METAL2_2527, 0.0), Value(0.4)}; call(G.mixc2_2518, undefined, t160024, uint32_t(3)); })})})); t160022.next();) { const Value t160023 = listOf(t160022.now()); Value x_70242 = element(t160023, 0.0); Value hh_70243 = element(t160023, 1.0); Value q2_70244 = element(t160023, 2.0);
{
(void)({ const Value t160025 = B12_70233; ({ const Value t160026[] = {Value((num(x_70242) - (W8_70239 / 2.0))), Value(0.0), Value(W8_70239), hh_70243, q2_70244}; invoke(t160025, NM(212), SITE(105597), t160026, uint32_t(5)); }); });
(void)({ const Value t160027 = B12_70233; ({ const Value t160028[] = {Value(((num(x_70242) - (W8_70239 / 2.0)) + 0.8)), Value((num(add(x_70242, Value((W8_70239 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_70243) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_70236, Value(double(i32(num(x_70242)) | i32(0.0))))}; invoke(t160027, NM(1585), SITE(105598), t160028, uint32_t(9)); }); });
(void)({ const Value t160029 = B12_70233; ({ const Value t160030[] = {Value((num(x_70242) - (W8_70239 / 2.0))), Value(0.0), Value(W8_70239), hh_70243, Value(0.26)}; invoke(t160029, NM(40), SITE(105599), t160030, uint32_t(5)); }); });
(void)({ const Value t160031 = B12_70233; ({ const Value t160032[] = {Value((num(x_70242) - (W8_70239 / 2.0))), hh_70243, Value(W8_70239), Value(2.0), add(sd_70236, Value(4.0))}; invoke(t160031, NM(25), SITE(105600), t160032, uint32_t(5)); }); });
}
}
{ double y_70245 = (22.0 + (12.0 * num(f11541(2.0, sd_70236))));
for (; ({ double t160035 = y_70245; (t160035 < ((num(h4_70235) * k_70240) - 8.0)); }); (void)(y_70245 = ({ double t160033 = y_70245; (t160033 + (30.0 + (14.0 * num(f11541(double(i32(y_70245) | i32(0.0)), sd_70236))))); }))) {
{
(void)({ const Value t160036 = B12_70233; ({ const Value t160037[] = {Value(((-num(w_70234)) * 0.16)), Value(y_70245), Value((num(w_70234) * 0.32)), Value(4.0), element(G.STONE3_2526, 2.0)}; invoke(t160036, NM(212), SITE(105601), t160037, uint32_t(5)); }); });
(void)({ const Value t160038 = B12_70233; ({ const Value t160039[] = {Value(((-num(w_70234)) * 0.16)), Value((y_70245 + 1.0)), Value((num(w_70234) * 0.32)), Value(1.7), ({ const Value t160040 = B12_70233; ({ const Value t160041[] = {G.WARM17_2519, Value(0.95), Value(0.35)}; invoke(t160040, NM(81), SITE(105602), t160041, uint32_t(3)); }); }), Value(0.0)}; invoke(t160038, NM(212), SITE(105603), t160039, uint32_t(6)); }); });
(void)({ const Value t160042 = B12_70233; ({ const Value t160043[] = {Value(((-num(w_70234)) * 0.15)), Value((y_70245 + 4.0)), Value((num(w_70234) * 0.3)), Value(1.4), sd_70236}; invoke(t160042, NM(25), SITE(105604), t160043, uint32_t(5)); }); });
}
} }
return undefined;
}
// charOf 84628
Value w11560(const Call& c) { Globals& G = *now_; (void)c;     Value w_70390 = c[0]; Value t_70391 = c[1]; 
return ({ const Value t160312 = t_70391; Value t160311 = get(t160312, NM(2866), SITE(105702)); if (!truthy(t160311)) { t160311 = element(({ Value t160320 = ({ const Value t160315 = ({ const Value t160313 = G.CHARS_2541; ({ const Value t160314[] = {Value(function(w11561, "", 2, {w_70390}, 2))}; invoke(t160313, NM(41), SITE(105704), t160314, uint32_t(1)); }); }); ({ const Value t160316[] = {Value(function(w11562, "", 2, {}, 2))}; invoke(t160315, NM(21), SITE(105705), t160316, uint32_t(1)); }); }); element(t160320, Jmod(num(get(({ const Value t160317 = w_70390; ({ const Value t160318[] = {Value((num(({ Value t160319 = get(t_70391, NM(64), SITE(105706)); add(t160319, get(t_70391, NM(65), SITE(105707))); })) / 2.0))}; invoke(t160317, NM(66), SITE(105708), t160318, uint32_t(1)); }); }), NM(1), SITE(105709))), 6.0)); }), 1.0); set(t160312, NM(2866), t160311, SITE(105703)); } t160311; });
}
// frontOf 84859
Value w11590(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_70558 = c[0]; Value r_70559 = c[1]; 
return ({ const Value t160674 = element(G.FRONT_2556, ch2_70558); !truthy(t160674) ? t160674 : made(SHAPE(1743), {Value(Jround(num(({ const Value t160671 = G.TALL5_2557; const Value t160672 = element(t160671, ch2_70558); ({ const Value t160673[] = {r_70559}; call(t160672, t160671, t160673, uint32_t(1)); }); })))), Value(5.0)}); });
}
// frisbee 85151
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70714 = c[0]; 
if ((!truthy(get(E2_70714, NM(231), SITE(106094))) || less(get(E2_70714, NM(903), SITE(106095)), Value(0.3), 0))) {
return undefined;
}
double T4_70715 = 3.4; Value b_70716 = ({ const Value t161108[] = {({ Value t161111 = get(E2_70714, NM(104), SITE(106096)); add(t161111, Value((4.0 * num(({ const Value t161109 = E2_70714; ({ const Value t161110[] = {Value(5.0)}; invoke(t161109, NM(108), SITE(106097), t161110, uint32_t(1)); }); }))))); }), Value(T4_70715)}; call(G.flight2_2561, undefined, t161108, uint32_t(2)); }); double l_70717 = double(i32(num(get(b_70716, NM(97), SITE(106098)))) & i32(1.0)); Value u_70718 = (truthy(l_70717) ? Value((1.0 - num(get(b_70716, NM(832), SITE(106099))))) : get(b_70716, NM(832), SITE(106100)));
(void)({ const Value t161112 = E2_70714; ({ const Value t161113[] = {Value(1.0), Value((-4.0)), made(SHAPE(1746), {(truthy(l_70717) ? TX(780) : TX(925)), Value(1.0), Value(0.0)})}; invoke(t161112, NM(889), SITE(106101), t161113, uint32_t(3)); }); });
(void)({ const Value t161114 = E2_70714; ({ const Value t161115[] = {Value(2.0), Value(4.0), made(SHAPE(1746), {(truthy(l_70717) ? TX(925) : TX(780)), Value((-1.0)), Value(0.0)})}; invoke(t161114, NM(889), SITE(106102), t161115, uint32_t(3)); }); });
Value x_70719 = ({ const Value t161116 = get(E2_70714, NM(614), SITE(106103)); ({ const Value t161117[] = {({ const Value t161118[] = {Value((-3.6)), Value(3.6), u_70718}; call(G.mix_26, undefined, t161118, uint32_t(3)); })}; invoke(t161116, NM(90), SITE(106104), t161117, uint32_t(1)); }); }); Value y_70720 = ({ const Value t161119 = get(E2_70714, NM(614), SITE(106105)); ({ const Value t161120[] = {Value((1.3 + (num(get(b_70716, NM(167), SITE(106106))) * 0.34)))}; invoke(t161119, NM(207), SITE(106107), t161120, uint32_t(1)); }); }); Value c2_70721 = get(get(E2_70714, NM(968), SITE(106108)), NM(110), SITE(106109));
(void)({ const Value t161121 = c2_70721; invoke(t161121, NM(141), SITE(106110), nullptr, uint32_t(0)); });
(void)({ const Value t161122 = c2_70721; ({ const Value t161123[] = {x_70719, y_70720, Value((0.2 * num(get(E2_70714, NM(200), SITE(106111))))), Value((0.06 * num(get(E2_70714, NM(200), SITE(106112))))), Value(0.12), Value(0.0), Value(G.TAU45_2537)}; invoke(t161122, NM(142), SITE(106113), t161123, uint32_t(7)); }); });
(void)({ const Value t161126 = ({ const Value t161124 = E2_70714; ({ const Value t161125[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t161124, NM(156), SITE(106114), t161125, uint32_t(1)); }); }); set(c2_70721, NM(49), t161126, SITE(106115)); t161126; });
(void)({ const Value t161127 = c2_70721; invoke(t161127, NM(143), SITE(106116), nullptr, uint32_t(0)); });
return undefined;
}
// juggler 85189
Value w11636(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70732 = c[0]; 
if (less(get(E2_70732, NM(903), SITE(106140)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t161163 = E2_70732; ({ const Value t161164[] = {Value(1.0), Value(0.0), made(SHAPE(1759), {TX(1109), Value(1.0), Value(2.0), TX(8010), TX(8011), Value(0.0)})}; invoke(t161163, NM(889), SITE(106141), t161164, uint32_t(3)); }); });
{ double k_70733 = 0.0;
for (; (k_70733 < 7.0); (k_70733 = (k_70733 + 1.0))) {
{
Value b_70734 = ({ const Value t161166[] = {({ Value t161167 = get(E2_70732, NM(104), SITE(106142)); add(t161167, Value((k_70733 * 0.52))); }), Value(3.64)}; call(G.flight2_2561, undefined, t161166, uint32_t(2)); });
(void)({ const Value t161168[] = {E2_70732, Value(({ double t161170 = (truthy(double(i32(num(get(b_70734, NM(97), SITE(106143)))) & i32(1.0))) ? 1.0 : (-1.0)); (t161170 * num(({ const Value t161169[] = {Value((-0.35)), Value(0.35), get(b_70734, NM(832), SITE(106144))}; call(G.mix_26, undefined, t161169, uint32_t(3)); }))); })), add(Value(1.1), get(b_70734, NM(167), SITE(106145))), ({ Value t161171 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t161171, Jmod(k_70733, 3.0)); }), Value(0.07)}; call(G.ball2_2564, undefined, t161168, uint32_t(5)); });
}
} }
for (Walk t161172(({ const Value t161174 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t161174, NM(3), SITE(106146), nullptr, uint32_t(0)); })); t161172.next();) { const Value t161173 = listOf(t161172.now()); Value i_70735 = element(t161173, 0.0); Value x_70736 = element(t161173, 1.0);
(void)({ const Value t161175[] = {E2_70732, add(Value(2.0), i_70735), x_70736, made(SHAPE(3), {element(listed({TX(781), TX(964), TX(50)}), i_70735), Value((less(x_70736, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2565, undefined, t161175, uint32_t(4)); });
}
return undefined;
}
// s 87115
Value w11718(const Call& c) { (void)c;     Value X_70988 = c[0]; 
return X_70988;
}
// brushes 87813
Value w11761(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71135 = c[0]; Value w_71136 = c[1]; Value h4_71137 = c[2]; Value sd_71138 = c[3]; 
(void)({ const Value t162007[] = {B12_71135, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2658, undefined, t162007, uint32_t(3)); });
for (Walk t162008(listed({Value((-3.6)), Value(3.6)})); t162008.next();) { Value x_71139 = t162008.now();
{
(void)({ const Value t162009 = B12_71135; ({ const Value t162010[] = {Value((num(x_71139) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t162009, NM(212), SITE(106674), t162010, uint32_t(6)); }); });
{ double y_71140 = 0.3;
for (; (y_71140 < 5.4); (void)(y_71140 = (y_71140 + 0.3))) {
(void)({ const Value t162012 = B12_71135; ({ const Value t162013[] = {Value((num(x_71139) - 0.8)), Value(y_71140), Value(1.6), Value(0.16), ({ Value t162014 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t162014, double(i32(std::floor((y_71140 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t162012, NM(212), SITE(106675), t162013, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t162015 = B12_71135; ({ const Value t162016[] = {TX(8041), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t162015, NM(60), SITE(106676), t162016, uint32_t(5)); }); });
(void)({ const Value t162017 = B12_71135; ({ const Value t162018[] = {(truthy(Jmod(num(sd_71138), 2.0)) ? TX(8042) : TX(8043)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t162017, NM(60), SITE(106677), t162018, uint32_t(5)); }); });
{ double e_71141 = 0.0;
for (; (e_71141 < 6.0); (e_71141 = (e_71141 + 1.0))) {
(void)({ const Value t162020 = B12_71135; ({ const Value t162021[] = {Value(((-1.7) + (e_71141 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t162020, NM(215), SITE(106678), t162021, uint32_t(5)); }); });
} }
(void)({ const Value t162022[] = {B12_71135, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2657, undefined, t162022, uint32_t(2)); });
return undefined;
}
// lockFolk 88274
Value w11782(const Call& c) { (void)c;     Value q2_71206 = c[0]; 
Value l_71207 = Value(array());
{ Box* i_71208 = box(Value(0.0));
for (bool t162115 = false;; t162115 = true) { if (t162115) { i_71208 = box(i_71208->v); (i_71208->v = Value((num(i_71208->v) + 1.0)));
 } if (!({ Value t162116 = i_71208->v; less(t162116, get(q2_71206, NM(1565), SITE(106726)), 0); })) break;
(void)({ const Value t162117 = f3201(q2_71206, num(i_71208->v)); ({ const Value t162118[] = {Value(function(w11783, "", 2, {l_71207, Value(reinterpret_cast<uint64_t>(i_71208), 0)}, 2))}; invoke(t162117, NM(12), SITE(106727), t162118, uint32_t(1)); }); });
} }
return l_71207;
}
// function 88345
Value w11794(const Call& c) { Globals& G = *now_; (void)c;   const Value k_71253 = c.fn->held_()[0]; const double wm_71255 = num(c.fn->held_()[1]); const double hm_71254 = num(c.fn->held_()[2]); Box* e_71248 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_71256 = c[0]; 
return ({ const Value t162231 = G.TOWER2_2536; const Value t162232 = element(t162231, k_71253); ({ const Value t162233[] = {B12_71256, Value(wm_71255), Value(hm_71254), Value((11.0 + Jmod(num(e_71248->v), 5.0)))}; call(t162232, t162231, t162233, uint32_t(4)); }); });
}
// bare 90526
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value d_72190 = c[0]; 
return Value(({ double t164741 = (1.0 - num(({ const Value t164739[] = {d_72190, Value(84.0), Value(108.0)}; call(G.ease_28, undefined, t164739, uint32_t(3)); }))); Jmax(t164741, num(({ const Value t164740[] = {d_72190, Value(340.0), Value(352.0)}; call(G.ease_28, undefined, t164740, uint32_t(3)); }))); }));
}
// function 90622
Value w11977(const Call& c) { (void)c;     Value s2_72267 = c[0]; Value q3_72268 = c[1]; 
return add(s2_72267, Value((less(({ const Value t164895 = q3_72268; ({ const Value t164896[] = {Value(0.0)}; invoke(t164895, NM(132), SITE(108368), t164896, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// take 90801
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72466 = c[0]; 
Value m3_72467 = Value(array());
{ double i_72469 = 0.0;
for (; (i_72469 < 7.0); (i_72469 = (i_72469 + 1.0))) {
{
double u_72470 = (((i_72469 / 6.0) * 2.0) - 1.0); double L2_72471 = (0.8 + (0.2 * num(({ const Value t165230[] = {s2_72466, Value(i_72469), Value(2.0)}; call(G.hash_29, undefined, t165230, uint32_t(3)); })))); double a2_72472 = ((u_72470 * 0.1) + (0.05 * (num(({ const Value t165231[] = {s2_72466, Value(i_72469)}; call(G.hash_29, undefined, t165231, uint32_t(2)); })) - 0.5))); double x12_72473 = ((u_72470 * 0.13) + ((std::sin(a2_72472) * L2_72471) * 0.7)); double y12_72474 = (L2_72471 * 0.82); double x2_72475 = (x12_72473 + ((u_72470 >= 0.0) ? 0.1 : (-0.1))); double y2_72476 = L2_72471;
(void)({ const Value t165232 = m3_72467; ({ const Value t165233[] = {({ const Value t165234[] = {Value((u_72470 * 0.13)), Value(0.0), Value(x12_72473), Value(y12_72474), Value(0.007), Value(0.005)}; call(G.stick3_2089, undefined, t165234, uint32_t(6)); }), ({ const Value t165235[] = {Value(x12_72473), Value(y12_72474), Value(x2_72475), Value((y2_72476 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2089, undefined, t165235, uint32_t(6)); })}; invoke(t165232, NM(5), SITE(108512), t165233, uint32_t(2)); }); });
{ double e_72477 = 0.0;
for (; (e_72477 < 6.0); (e_72477 = (e_72477 + 1.0))) {
{
double v_72478 = (0.42 + (0.11 * e_72477));
(void)({ const Value t165237 = m3_72467; ({ const Value t165238[] = {({ const Value t165239[] = {Value(({ double t165241 = ({ double t165240 = (num(s2_72466) * 9.0); (t165240 + (i_72469 * 7.0)); }); (t165241 + e_72477); })), ({ Value t165244 = ({ const Value t165242[] = {Value((u_72470 * 0.13)), Value(x12_72473), Value(v_72478)}; call(G.mix_26, undefined, t165242, uint32_t(3)); }); add(t165244, Value((0.09 * (num(({ const Value t165243[] = {s2_72466, Value(i_72469), Value((e_72477 + 9.0))}; call(G.hash_29, undefined, t165243, uint32_t(3)); })) - 0.5)))); }), Value(((y12_72474 * v_72478) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2092, undefined, t165239, uint32_t(7)); })}; invoke(t165237, NM(5), SITE(108513), t165238, uint32_t(1)); }); });
}
} }
(void)({ const Value t165245 = m3_72467; ({ const Value t165246[] = {({ const Value t165247[] = {Value(({ double t165248 = (num(s2_72466) * 7.0); (t165248 + i_72469); })), Value(x2_72475), Value((y2_72476 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2092, undefined, t165247, uint32_t(7)); })}; invoke(t165245, NM(5), SITE(108514), t165246, uint32_t(1)); }); });
}
} }
Value g_72468 = ({ const Value t165249[] = {m3_72467}; call(G.many3_2088, undefined, t165249, uint32_t(1)); });
(void)({ const double t165250 = 16.0; set(g_72468, NM(1402), Value(t165250), SITE(108515)); t165250; });
(void)({ const Value t165251 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_72468, NM(312), t165251, SITE(108516)); t165251; });
return g_72468;
}
// townhouse2 92059
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value l_72817 = restArgs(c, 0); 
return ({ Arr* t165766 = array(3); t165766->push(TX(8083)); t165766->push(G.townhouse__5995); spread(t165766, l_72817); const Value t165766r = call(G.whole_2859, undefined, t165766->a, uint32_t(t165766->n)); keep(t165766); t165766r; });
}
// villa 92080
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value l_72818 = restArgs(c, 0); 
return ({ Arr* t165767 = array(3); t165767->push(TX(6776)); t165767->push(G.villa__5996); spread(t165767, l_72818); const Value t165767r = call(G.whole_2859, undefined, t165767->a, uint32_t(t165767->n)); keep(t165767); t165767r; });
}
// function 93865
Value w12136(const Call& c) { (void)c;   const double a2_73261 = num(c.fn->held_()[0]);  Value __73262 = c[0]; Value k_73263 = c[1]; 
return listed({listed({Value(a2_73261), Value((0.4 + (num(k_73263) * 0.42)))}), listed({Value((a2_73261 + 2.8)), Value((0.4 + (num(k_73263) * 0.42)))})});
}
// flowerfield 94002
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value K_73360 = c[0]; Value i_73361 = c[1]; Value T4_73362 = c[2]; 
Value P14_73363 = ({ const Value t167125[] = {K_73360, T4_73362}; call(G.at6_2906, undefined, t167125, uint32_t(2)); }); const Value t167126 = K_73360; needObject(t167126); Value c2_73364 = get(t167126, NM(110), SITE(109428)); Value L2_73365 = get(t167126, NM(154), SITE(109429)); Value d_73366 = ({ const Value t167127[] = {K_73360}; call(G.dayOf2_2789, undefined, t167127, uint32_t(1)); }); Value s2_73367 = get(i_73361, NM(86), SITE(109430)); Value now3_73368 = ({ const Value t167128 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8106)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8107)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8108)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8109)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8110)})}); ({ const Value t167129[] = {Value(function(w12147, "", 1, {d_73366}, 2))}; invoke(t167128, NM(332), SITE(109431), t167129, uint32_t(1)); }); }); double W8_73369 = 27.0;
(void)({ const Value t167130 = P14_73363; ({ const Value t167131[] = {listed({listed({Value((-W8_73369)), Value(0.0)}), listed({Value(((-W8_73369) + 4.0)), Value(3.0)}), listed({Value((W8_73369 - 4.0)), Value(3.0)}), listed({Value(W8_73369), Value(0.0)}), listed({Value((W8_73369 + 2.0)), Value((-1.0))}), listed({Value(((-W8_73369) - 2.0)), Value((-1.0))})}), ({ const Value t167132 = K_73360; ({ const Value t167133[] = {({ const Value t167134 = K_73360; ({ const Value t167135[] = {({ const Value t167136 = K_73360; ({ const Value t167137[] = {({ const Value t167138 = L2_73365; ({ const Value t167139[] = {(truthy(now3_73368) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t167138, NM(237), SITE(109432), t167139, uint32_t(1)); }); })}; invoke(t167136, NM(253), SITE(109433), t167137, uint32_t(1)); }); }), get(L2_73365, NM(63), SITE(109434)), Value(0.1)}; invoke(t167134, NM(199), SITE(109435), t167135, uint32_t(3)); }); })}; invoke(t167132, NM(198), SITE(109436), t167133, uint32_t(1)); }); }), Value(false)}; invoke(t167130, NM(211), SITE(109437), t167131, uint32_t(3)); }); });
if (truthy(now3_73368)) {
{
Value q2_73371 = element(now3_73368, 2.0); double a2_73372 = ({ Value t167142 = ({ const Value t167140[] = {d_73366, element(now3_73368, 0.0), add(element(now3_73368, 0.0), Value(9.0))}; call(G.ease_28, undefined, t167140, uint32_t(3)); }); Jmin(Jmin(1.0, num(t167142)), (1.0 - num(({ const Value t167141[] = {d_73366, Value((num(element(now3_73368, 1.0)) - 8.0)), element(now3_73368, 1.0)}; call(G.ease_28, undefined, t167141, uint32_t(3)); })))); });
{ double y_73373 = 0.0;
for (; (y_73373 < 7.0); (y_73373 = (y_73373 + 1.0))) {
{
(void)({ const Value t167144 = c2_73364; invoke(t167144, NM(141), SITE(109438), nullptr, uint32_t(0)); });
{ double e_73374 = 0.0;
for (; (e_73374 < 90.0); (e_73374 = (e_73374 + 1.0))) {
{
double x_73375 = ({ double t167149 = ((-W8_73369) + (({ double t167148 = ((W8_73369 * 2.0) - (y_73373 * 1.1)); (t167148 * num(({ double t167147 = e_73374; add(Value(t167147), ({ const Value t167146[] = {s2_73367, Value(e_73374), Value(y_73373)}; call(G.hash_29, undefined, t167146, uint32_t(3)); })); }))); }) / 90.0)); (t167149 + (y_73373 * 0.55)); }); double yy_73376 = ({ double t167151 = ((-0.9) + (y_73373 * 0.62)); (t167151 + (0.2 * num(({ const Value t167150[] = {s2_73367, Value(e_73374), Value((y_73373 + 9.0))}; call(G.hash_29, undefined, t167150, uint32_t(3)); })))); }); double R3_73377 = Jmax(1.0, ({ double t167152 = (0.26 - (0.018 * y_73373)); (t167152 * num(get(P14_73363, NM(200), SITE(109439)))); }));
(void)({ const Value t167153 = c2_73364; ({ const Value t167154[] = {add(({ const Value t167155 = P14_73363; ({ const Value t167156[] = {Value(x_73375)}; invoke(t167155, NM(90), SITE(109440), t167156, uint32_t(1)); }); }), Value(R3_73377)), ({ const Value t167157 = P14_73363; ({ const Value t167158[] = {Value(yy_73376)}; invoke(t167157, NM(207), SITE(109441), t167158, uint32_t(1)); }); })}; invoke(t167153, NM(148), SITE(109442), t167154, uint32_t(2)); }); });
(void)({ const Value t167159 = c2_73364; ({ const Value t167160[] = {({ const Value t167161 = P14_73363; ({ const Value t167162[] = {Value(x_73375)}; invoke(t167161, NM(90), SITE(109443), t167162, uint32_t(1)); }); }), ({ const Value t167163 = P14_73363; ({ const Value t167164[] = {Value(yy_73376)}; invoke(t167163, NM(207), SITE(109444), t167164, uint32_t(1)); }); }), Value(R3_73377), Value(0.0), Value(G.TAU52_2780)}; invoke(t167159, NM(158), SITE(109445), t167160, uint32_t(5)); }); });
}
} }
(void)({ const Value t167173 = ({ const Value t167165 = K_73360; ({ const Value t167166[] = {({ const Value t167167 = K_73360; ({ const Value t167168[] = {({ const Value t167169 = L2_73365; ({ const Value t167170[] = {({ const Value t167171 = K_73360; ({ const Value t167172[] = {q2_73371, (truthy(double(i32(y_73373) & i32(1.0))) ? G.BLACK20_2784 : G.WHITE23_2781), Value(0.08)}; invoke(t167171, NM(199), SITE(109446), t167172, uint32_t(3)); }); })}; invoke(t167169, NM(237), SITE(109447), t167170, uint32_t(1)); }); }), get(L2_73365, NM(63), SITE(109448)), Value(0.12)}; invoke(t167167, NM(199), SITE(109449), t167168, uint32_t(3)); }); }), Value(a2_73372)}; invoke(t167165, NM(198), SITE(109450), t167166, uint32_t(2)); }); }); set(c2_73364, NM(49), t167173, SITE(109451)); t167173; });
(void)({ const Value t167174 = c2_73364; invoke(t167174, NM(143), SITE(109452), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t167175 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3498(K_73360, P14_73363, (W8_73369 - 1.0), 2.8, t167175, element(now3_73368, 3.0), undefined); });
}
}
if (truthy(({ const Value t167176 = now3_73368; !truthy(t167176) ? t167176 : Value(less(get(L2_73365, NM(231), SITE(109453)), Value(0.4), 1)); }))) {
(void)({ const Value t167177[] = {K_73360, get(i_73361, NM(64), SITE(109454)), Value((num(get(i_73361, NM(88), SITE(109455))) - 1.0)), Value(4.0), s2_73367, Value(30.0), made(SHAPE(98), {TX(614)})}; call(G.crowd_2908, undefined, t167177, uint32_t(7)); });
}
return undefined;
}
// tetra 94427
Value w12183(const Call& c) { (void)c;     Value P14_73647 = c[0]; Value a2_73648 = c[1]; Value b_73649 = c[2]; Value q2_73650 = c[3]; Value t168096 = c[4]; if (t168096.undef()) t168096 = Value(1.0); Value k_73651 = t168096; 
(void)({ const Value t168097 = P14_73647; ({ const Value t168098[] = {listed({listed({Value((num(a2_73648) - (1.0 * num(k_73651)))), b_73649}), listed({Value((num(a2_73648) - (0.55 * num(k_73651)))), add(b_73649, Value((0.15 * num(k_73651))))}), listed({Value((num(a2_73648) - (0.25 * num(k_73651)))), add(b_73649, Value((0.8 * num(k_73651))))}), listed({Value((num(a2_73648) - (0.28 * num(k_73651)))), add(b_73649, Value((1.6 * num(k_73651))))}), listed({add(a2_73648, Value((0.28 * num(k_73651)))), add(b_73649, Value((1.6 * num(k_73651))))}), listed({add(a2_73648, Value((0.25 * num(k_73651)))), add(b_73649, Value((0.8 * num(k_73651))))}), listed({add(a2_73648, Value((0.55 * num(k_73651)))), add(b_73649, Value((0.15 * num(k_73651))))}), listed({add(a2_73648, Value((1.0 * num(k_73651)))), b_73649}), listed({add(a2_73648, Value((0.8 * num(k_73651)))), Value((num(b_73649) - (0.4 * num(k_73651))))}), listed({a2_73648, add(b_73649, Value((0.1 * num(k_73651))))}), listed({Value((num(a2_73648) - (0.8 * num(k_73651)))), Value((num(b_73649) - (0.4 * num(k_73651))))})}), q2_73650}; invoke(t168097, NM(211), SITE(109927), t168098, uint32_t(2)); }); });
return undefined;
}
// step3 94696
Value w12207(const Call& c) { (void)c;     Value u_73783 = c[0]; 
return Value(((num(u_73783) / 0.72) * M_PI));
}
// uni 94697
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value K_73784 = c[0]; Value i_73785 = c[1]; Value j_73786 = c[2]; 
bool summer3_73787 = (less(get(get(K_73784, NM(102), SITE(110071)), NM(84), SITE(110072)), Value(19.0), 1) || (less(({ const Value t168325[] = {K_73784}; call(G.dayOf2_2789, undefined, t168325, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t168326[] = {K_73784}; call(G.dayOf2_2789, undefined, t168326, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t168327 = object(5); copyInto(t168327, ({ const Value t168328 = K_73784; ({ const Value t168329[] = {add(Value((num(i_73785) * 5.0)), j_73786)}; invoke(t168328, NM(330), SITE(110073), t168329, uint32_t(1)); }); })); t168327->put(NM(112), (summer3_73787 ? TX(2323) : TX(8138))); t168327->put(NM(113), TX(8138)); t168327->put(NM(10), (truthy(Jmod(num(j_73786), 2.0)) ? TX(62) : ({ 0.0; undefined; }))); t168327->put(NM(129), TX(8139)); Value{t168327}; });
}
// honestystall 94848
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value K_73883 = c[0]; Value q2_73884 = c[1]; Value T4_73885 = c[2]; 
Value P14_73886 = ({ const Value t168628[] = {K_73883, T4_73885}; call(G.at7_2945, undefined, t168628, uint32_t(2)); }); Value f3_73887 = ({ const Value t168629[] = {K_73883}; call(G.near6_2075, undefined, t168629, uint32_t(1)); }); Value d_73888 = ({ const Value t168630[] = {K_73883}; call(G.dayOf2_2789, undefined, t168630, uint32_t(1)); }); Value G15_73889 = ((less(d_73888, Value(100.0), 0) || less(d_73888, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_73888, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t168631 = T4_73885; ({ const Value t168632[] = {get(T4_73885, NM(0), SITE(110215)), get(T4_73885, NM(33), SITE(110216)), Value(1.4)}; invoke(t168631, NM(289), SITE(110217), t168632, uint32_t(3)); }); });
(void)({ const Value t168633 = P14_73886; ({ const Value t168634[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t168635[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_73887, undefined, t168635, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_73886, NM(200), SITE(110218))))))}; invoke(t168633, NM(213), SITE(110219), t168634, uint32_t(3)); }); });
for (Walk t168636(listed({Value(0.5), Value(1.05)})); t168636.next();) { Value y_73890 = t168636.now();
{
(void)({ const Value t168637 = P14_73886; ({ const Value t168638[] = {Value((-1.3)), y_73890, Value(2.6), Value(0.07), ({ const Value t168639[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_73887, undefined, t168639, uint32_t(1)); })}; invoke(t168637, NM(212), SITE(110220), t168638, uint32_t(5)); }); });
{ double e_73891 = 0.0;
for (; (e_73891 < 8.0); (e_73891 = (e_73891 + 1.0))) {
(void)({ const Value t168641 = P14_73886; ({ const Value t168642[] = {({ const Value t168643[] = {({ Value t168644 = get(q2_73884, NM(92), SITE(110221)); add(t168644, Value(e_73891)); }), Value(((-1.1) + (e_73891 * 0.32))), add(y_73890, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2092, undefined, t168643, uint32_t(7)); }), ({ const Value t168645[] = {element(G15_73889, Jmod(({ double t168646 = e_73891; (t168646 + (less(y_73890, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_73887, undefined, t168645, uint32_t(1)); }), Value(false)}; invoke(t168641, NM(211), SITE(110222), t168642, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t168647 = P14_73886; ({ const Value t168648[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t168649[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_73887, undefined, t168649, uint32_t(1)); })}; invoke(t168647, NM(211), SITE(110223), t168648, uint32_t(2)); }); });
(void)({ const Value t168650 = P14_73886; ({ const Value t168651[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t168652[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_73887, undefined, t168652, uint32_t(1)); })}; invoke(t168650, NM(212), SITE(110224), t168651, uint32_t(5)); }); });
(void)({ const Value t168653 = P14_73886; ({ const Value t168654[] = {TX(8141), Value(0.0), Value(1.51), Value(0.2), ({ const Value t168655[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_73887, undefined, t168655, uint32_t(1)); })}; invoke(t168653, NM(60), SITE(110225), t168654, uint32_t(5)); }); });
(void)({ const Value t168656 = P14_73886; ({ const Value t168657[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t168658[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_73887, undefined, t168658, uint32_t(1)); })}; invoke(t168656, NM(212), SITE(110226), t168657, uint32_t(5)); }); });
return undefined;
}
// fireflies 95037
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value K_74028 = c[0]; Value q2_74029 = c[1]; Value T4_74030 = c[2]; 
const Value t169073 = K_74028; needObject(t169073); Value c2_74031 = get(t169073, NM(110), SITE(110474)); Value L2_74032 = get(t169073, NM(154), SITE(110475)); Value time_74033 = get(t169073, NM(105), SITE(110476));
if (less(get(get(K_74028, NM(102), SITE(110477)), NM(83), SITE(110478)), Value(0.3), 1)) {
return undefined;
}
{ double j_74034 = 0.0;
for (; (j_74034 < 22.0); (j_74034 = (j_74034 + 1.0))) {
{
double p_74035 = Jpow(Jmax(0.0, std::sin(({ double t169076 = (num(time_74033) * (1.5 + (0.2 * Jmod(j_74034, 3.0)))); (t169076 + (4.0 * num(({ const Value t169075[] = {get(q2_74029, NM(92), SITE(110479)), Value(j_74034)}; call(G.hash_29, undefined, t169075, uint32_t(2)); })))); }))), 3.0);
if ((p_74035 < 0.05)) {
continue;
}
Value x_74036 = ({ Value t169081 = get(T4_74030, NM(0), SITE(110480)); add(t169081, Value(({ double t169080 = ({ double t169079 = ((num(({ const Value t169077[] = {get(q2_74029, NM(92), SITE(110481)), Value(j_74034), Value(1.0)}; call(G.hash_29, undefined, t169077, uint32_t(3)); })) - 0.5) * 26.0); (t169079 + (1.4 * std::sin(({ double t169078 = (num(time_74033) * 0.3); (t169078 + j_74034); })))); }); (t169080 * num(get(T4_74030, NM(200), SITE(110482)))); }))); }); double y_74037 = ({ Value t169086 = get(T4_74030, NM(33), SITE(110483)); (num(t169086) - ({ double t169085 = ({ double t169084 = (0.4 + (2.2 * num(({ const Value t169082[] = {get(q2_74029, NM(92), SITE(110484)), Value(j_74034), Value(2.0)}; call(G.hash_29, undefined, t169082, uint32_t(3)); })))); (t169084 + (0.4 * std::sin(({ double t169083 = (num(time_74033) * 0.5); (t169083 + (j_74034 * 2.0)); })))); }); (t169085 * num(get(T4_74030, NM(200), SITE(110485)))); })); });
(void)({ const Value t169087[] = {K_74028, x_74036, Value(y_74037), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_74035) * num(({ const Value t169088[] = {K_74028}; call(G.eve3_2801, undefined, t169088, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t169087, uint32_t(6)); });
(void)({ const Value t169092 = ({ const Value t169089 = K_74028; ({ const Value t169090[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_74035 * num(({ const Value t169091[] = {K_74028}; call(G.eve3_2801, undefined, t169091, uint32_t(1)); }))))}; invoke(t169089, NM(198), SITE(110486), t169090, uint32_t(2)); }); }); set(c2_74031, NM(49), t169092, SITE(110487)); t169092; });
(void)({ const Value t169093 = c2_74031; ({ const Value t169094[] = {Value((num(x_74036) - 0.8)), Value((y_74037 - 0.8)), Value(1.6), Value(1.6)}; invoke(t169093, NM(243), SITE(110488), t169094, uint32_t(4)); }); });
}
} }
return undefined;
}
// deerpark 95556
Value w12304(const Call& c) { Globals& G = *now_; (void)c;     Value K_74416 = c[0]; Value q2_74417 = c[1]; Value T4_74418 = c[2]; 
double n3_74419 = (3.0 + double(i32((num(({ const Value t170249 = T4_74418; ({ const Value t170250[] = {Value(1.0)}; invoke(t170249, NM(108), SITE(111165), t170250, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_74422 = 0.0;
for (; (j_74422 < n3_74419); (j_74422 = (j_74422 + 1.0))) {
(void)({ const Value t170252 = K_74416; ({ const Value t170253[] = {TX(8209), ({ Value t170254 = get(q2_74417, NM(64), SITE(111166)); add(t170254, Value(((j_74422 - (n3_74419 / 2.0)) * 1.9))); }), Value(({ Value t170255 = get(q2_74417, NM(88), SITE(111167)); (num(t170255) - (0.4 * double(i32(j_74422) & i32(1.0)))); })), made(SHAPE(1829), {Value((truthy(double(i32(j_74422) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t170256 = T4_74418; ({ const Value t170257[] = {Value((5.0 + j_74422))}; invoke(t170256, NM(108), SITE(111168), t170257, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8212), TX(8211), Value(((Jmod(j_74422, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t170258 = (num(get(K_74416, NM(105), SITE(111169))) * 3.0); (t170258 + j_74422); }))})}; invoke(t170252, NM(926), SITE(111170), t170253, uint32_t(4)); }); });
} }
(void)({ const Value t170259 = K_74416; ({ const Value t170260[] = {add(add(get(q2_74417, NM(64), SITE(111171)), Value((n3_74419 * 0.95))), Value(0.6)), get(q2_74417, NM(88), SITE(111172)), ({ Obj* t170261 = object(3); copyInto(t170261, ({ const Value t170262 = K_74416; ({ const Value t170263[] = {get(q2_74417, NM(92), SITE(111173))}; invoke(t170262, NM(330), SITE(111174), t170263, uint32_t(1)); }); })); t170261->put(NM(95), TX(647)); t170261->put(NM(96), Value((-1.0))); Value{t170261}; })}; invoke(t170259, NM(107), SITE(111175), t170260, uint32_t(3)); }); });
Value P14_74420 = ({ const Value t170264[] = {K_74416, T4_74418}; call(G.at7_2945, undefined, t170264, uint32_t(2)); }); Value f3_74421 = ({ const Value t170265[] = {K_74416}; call(G.near6_2075, undefined, t170265, uint32_t(1)); });
(void)({ const Value t170266 = P14_74420; ({ const Value t170267[] = {Value((n3_74419 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t170268[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_74421, undefined, t170268, uint32_t(1)); })}; invoke(t170266, NM(212), SITE(111176), t170267, uint32_t(5)); }); });
(void)({ const Value t170269 = P14_74420; ({ const Value t170270[] = {TX(8213), Value((n3_74419 + 1.5)), Value(0.9), Value(0.3), ({ const Value t170271[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_74421, undefined, t170271, uint32_t(1)); })}; invoke(t170269, NM(60), SITE(111177), t170270, uint32_t(5)); }); });
(void)({ const Value t170272 = P14_74420; ({ const Value t170273[] = {listed({listed({listed({Value((n3_74419 + 1.5)), Value(0.0)}), listed({Value((n3_74419 + 1.5)), Value(0.8)})})}), ({ const Value t170274[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_74421, undefined, t170274, uint32_t(1)); }), Value(1.0)}; invoke(t170272, NM(213), SITE(111178), t170273, uint32_t(3)); }); });
return undefined;
}
// tunercars 95701
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value K_74539 = c[0]; Value q2_74540 = c[1]; Value T4_74541 = c[2]; 
Value l_74542 = listed({TX(2239), TX(1943), TX(2237)});
{ double e_74543 = 0.0;
for (; (e_74543 < 2.0); (e_74543 = (e_74543 + 1.0))) {
(void)({ const Value t170567[] = {K_74539, Value(({ double t170568 = (num(get(q2_74540, NM(64), SITE(111332))) - 2.6); (t170568 + (e_74543 * 5.4)); })), get(q2_74540, NM(88), SITE(111333)), element(l_74542, ({ const Value t170569[] = {({ Value t170570 = get(q2_74540, NM(92), SITE(111334)); add(t170570, Value(e_74543)); }), Value(2.0)}; call(G.mod2_2855, undefined, t170569, uint32_t(2)); })), Value((truthy(e_74543) ? (-1.0) : 1.0)), ({ Value t170571 = get(q2_74540, NM(92), SITE(111335)); add(t170571, Value((e_74543 * 3.0))); })}; call(G.park3_2909, undefined, t170567, uint32_t(6)); });
} }
(void)({ const Value t170572[] = {K_74539, get(q2_74540, NM(64), SITE(111336)), Value((num(get(q2_74540, NM(88), SITE(111337))) - 0.5)), Value(3.0), get(q2_74540, NM(92), SITE(111338)), Value(5.0), Value(object())}; call(G.crowd_2908, undefined, t170572, uint32_t(7)); });
if (less(({ const Value t170573[] = {K_74539}; call(G.eve3_2801, undefined, t170573, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_74544 = ({ const Value t170574[] = {K_74539, T4_74541}; call(G.at7_2945, undefined, t170574, uint32_t(2)); });
(void)({ const Value t170575 = get(K_74539, NM(110), SITE(111339)); invoke(t170575, NM(54), SITE(111340), nullptr, uint32_t(0)); });
(void)({ const Value t170576 = get(K_74539, NM(110), SITE(111341)); ({ const Value t170577[] = {({ const Value t170578 = P14_74544; ({ const Value t170579[] = {Value(0.0)}; invoke(t170578, NM(90), SITE(111342), t170579, uint32_t(1)); }); }), ({ const Value t170580 = P14_74544; ({ const Value t170581[] = {Value(0.0)}; invoke(t170580, NM(207), SITE(111343), t170581, uint32_t(1)); }); })}; invoke(t170576, NM(165), SITE(111344), t170577, uint32_t(2)); }); });
(void)({ const Value t170582 = get(K_74539, NM(110), SITE(111345)); ({ const Value t170583[] = {Value(1.0), Value(0.18)}; invoke(t170582, NM(137), SITE(111346), t170583, uint32_t(2)); }); });
(void)({ const Value t170584[] = {K_74539, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_74544, NM(200), SITE(111347))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t170585[] = {K_74539}; call(G.eve3_2801, undefined, t170585, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t170584, uint32_t(6)); });
(void)({ const Value t170586 = get(K_74539, NM(110), SITE(111348)); invoke(t170586, NM(61), SITE(111349), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plain7 96150
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value X_74689 = c[0]; Value z_74690 = c[1]; Value base9_74691 = c[2]; Value k_74692 = c[3]; Value sd_74693 = c[4]; 
Value n3_74694 = ({ const Value t170880[] = {sd_74693, k_74692, X_74689, Value(((num(z_74690) * 0.42) + 230.0)), Value(((num(z_74690) * 0.15) + 70.0)), Value(((num(z_74690) * 0.05) + 22.0))}; call(G.N34_2993, undefined, t170880, uint32_t(6)); }); double low9_74695 = ({ double t170881 = (num(base9_74691) - 0.8); (t170881 + ((Jmin(num(z_74690), 900.0) * 0.001) * num(n3_74694))); });
if (less(z_74690, Value(1500.0), 0)) {
return Value(low9_74695);
}
Value on13_74696 = ({ const Value t170882[] = {({ const Value t170883[] = {sd_74693, add(k_74692, Value(160.0)), Value((num(X_74689) / 11000.0))}; call(G.noise_30, undefined, t170883, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_28, undefined, t170882, uint32_t(3)); });
return Value((low9_74695 + ({ double t170886 = (num(on13_74696) * (less(z_74690, Value(2500.0), 0) ? 60.0 : (less(z_74690, Value(5000.0), 0) ? 230.0 : (less(z_74690, Value(9000.0), 0) ? 480.0 : (less(z_74690, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t170886 * ({ double t170885 = (0.2 + (1.0 * num(({ const Value t170884[] = {sd_74693, add(k_74692, Value(100.0)), X_74689, Value(((num(z_74690) * 0.24) + 500.0))}; call(G.ribs2_2995, undefined, t170884, uint32_t(4)); })))); (t170885 + (0.16 * num(n3_74694))); })); })));
}
// mixc4 97543
Value w12457(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75049 = c[0]; Value b_75050 = c[1]; Value t_75051 = c[2]; 
return listed({({ const Value t171518[] = {element(a2_75049, 0.0), element(b_75050, 0.0), t_75051}; call(G.mix_26, undefined, t171518, uint32_t(3)); }), ({ const Value t171519[] = {element(a2_75049, 1.0), element(b_75050, 1.0), t_75051}; call(G.mix_26, undefined, t171519, uint32_t(3)); }), ({ const Value t171520[] = {element(a2_75049, 2.0), element(b_75050, 2.0), t_75051}; call(G.mix_26, undefined, t171520, uint32_t(3)); })});
}
// about2 97986
double f12470(Value i_75101, Value G15_75088) { 
Value a2_75102 = Value(0.0); double n4_75103 = 0.0;
{ double e_75104 = (-8.0);
for (; (e_75104 <= 8.0); (e_75104 = (e_75104 + 1.0))) {
if (({ Value t171624 = element(G15_75088, add(i_75101, Value(e_75104))); !equal(t171624, ({ 0.0; undefined; })); })) {
{
(void)(a2_75102 = ({ Value t171625 = a2_75102; add(t171625, element(G15_75088, add(i_75101, Value(e_75104)))); }));
(n4_75103 = (n4_75103 + 1.0));
}
}
} }
return ({ Value t171626 = a2_75102; (num(t171626) / n4_75103); });
}
// nose 98195
Value f12513(double g_75364, double N8_75365, double y02_75366, double y12_75367, double w2_75368, Value c3_75369, double h4_75310, Value L2_75304, double near13_75312, double back4_75313, Value m3_75309, Value U2_75307, Value V3_75308) { 
double a2_75370 = (g_75364 * (h4_75310 - N8_75365)); double z_75371 = (g_75364 * h4_75310); double q2_75372 = (g_75364 * (h4_75310 - (N8_75365 * 0.42))); double y2_75373 = (y12_75367 - ((y12_75367 - y02_75366) * 0.34));
for (Walk t171985(listed({listed({Value(a2_75370), Value(q2_75372), Value(y12_75367), Value(y2_75373)}), listed({Value(q2_75372), Value(z_75371), Value(y2_75373), Value((y02_75366 + 0.5))})})); t171985.next();) { const Value t171986 = listOf(t171985.now()); Value u0_75374 = element(t171986, 0.0); Value u1_75375 = element(t171986, 1.0); Value a1_75376 = element(t171986, 2.0); Value b1_75377 = element(t171986, 3.0);
{
double lo_75378 = 1.0;
(void)({ const Value t171987 = L2_75304; ({ const Value t171988[] = {f12505(u0_75374, Value(lo_75378), Value((near13_75312 * w2_75368)), m3_75309, U2_75307, V3_75308), f12505(u1_75375, Value(lo_75378), Value((near13_75312 * w2_75368)), m3_75309, U2_75307, V3_75308), f12505(u1_75375, b1_75377, Value(((near13_75312 * w2_75368) * 0.96)), m3_75309, U2_75307, V3_75308), f12505(u0_75374, a1_75376, Value((near13_75312 * w2_75368)), m3_75309, U2_75307, V3_75308), c3_75369, Value(3.0)}; invoke(t171987, NM(1605), SITE(112290), t171988, uint32_t(6)); }); });
(void)({ const Value t171989 = L2_75304; ({ const Value t171990[] = {f12505(u0_75374, a1_75376, Value((-w2_75368)), m3_75309, U2_75307, V3_75308), f12505(u0_75374, a1_75376, Value(w2_75368), m3_75309, U2_75307, V3_75308), f12505(u1_75375, b1_75377, Value((w2_75368 * 0.96)), m3_75309, U2_75307, V3_75308), f12505(u1_75375, b1_75377, Value(((-w2_75368) * 0.96)), m3_75309, U2_75307, V3_75308), f12506(c3_75369, 1.04), Value(3.0)}; invoke(t171989, NM(1605), SITE(112291), t171990, uint32_t(6)); }); });
}
}
if ((back4_75313 == g_75364)) {
(void)({ const Value t171991 = L2_75304; ({ const Value t171992[] = {f12505(Value(z_75371), Value(1.0), Value((-w2_75368)), m3_75309, U2_75307, V3_75308), f12505(Value(z_75371), Value(1.0), Value(w2_75368), m3_75309, U2_75307, V3_75308), f12505(Value(z_75371), Value((y02_75366 + 0.5)), Value((w2_75368 * 0.96)), m3_75309, U2_75307, V3_75308), f12505(Value(z_75371), Value((y02_75366 + 0.5)), Value(((-w2_75368) * 0.96)), m3_75309, U2_75307, V3_75308), f12506(c3_75369, 0.82), Value(3.0)}; invoke(t171991, NM(1605), SITE(112292), t171992, uint32_t(6)); }); });
}
return undefined;
}
// function 100782
Value w12709(const Call& c) { (void)c;   const Value P14_76394 = c.fn->held_()[0]; Box* j_76397 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_76402 = c[0]; 
return element(({ Value t174162 = ({ const Value t174161[] = {f3_76402}; call(P14_76394, undefined, t174161, uint32_t(1)); }); element(t174162, add(j_76397->v, Value(1.0))); }), 1.0);
}
// function 100785
Value w12714(const Call& c) { (void)c;     Value f3_76407 = c[0]; 
return Value(((-num(get(f3_76407, NM(1646), SITE(113670)))) - 0.5));
}
// function 100935
Value w12761(const Call& c) { (void)c;   Box* s2_76635 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_76636 = c[0]; 
return Value((std::fabs((num(g_76636) - num(s2_76635->v))) < 1.1));
}
// o 101154
Value w12809(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_76916 = c.fn->held_()[0]; const Value z_76918 = c.fn->held_()[1];  Value f3_76932 = c[0]; 
return ({ const Value t174900 = self; ({ const Value t174901[] = {get(Q_76916, NM(91), SITE(114043)), f3_76932, z_76918}; invoke(t174900, NM(373), SITE(114044), t174901, uint32_t(3)); }); });
}
// flank3 102206
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77627 = c[0]; Value col_77628 = c[1]; Value tone3_77629 = c[2]; 
if (truthy(({ const Value t175877 = ({ const Value t175876 = ({ const Value t175875 = ({ const bool t175874 = !truthy(get(s2_77627, NM(110), SITE(114900))); t175874 ? Value(t175874) : get(tone3_77629, NM(300), SITE(114901)); }); truthy(t175875) ? t175875 : Value(!truthy(get(tone3_77629, NM(899), SITE(114902)))); }); truthy(t175876) ? t175876 : Value(less(get(s2_77627, NM(30), SITE(114903)), Value(2.5), 0)); }); truthy(t175877) ? t175877 : Value(!equal(get(s2_77627, NM(9), SITE(114904)), TX(2377))); }))) {
return col_77628;
}
Value l_77630 = Value(array());
for (Walk t175878(listed({Value(0.04), Value(0.96)})); t175878.next();) { Value u_77632 = t175878.now();
for (Walk t175879(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t175879.next();) { Value v_77633 = t175879.now();
{
Value x_77634 = ({ Value t175880 = get(s2_77627, NM(304), SITE(114905)); add(t175880, Value((num(u_77632) * num(get(s2_77627, NM(30), SITE(114906)))))); }); Value y_77635 = ({ Value t175881 = get(s2_77627, NM(611), SITE(114907)); add(t175881, Value((num(v_77633) * num(get(s2_77627, NM(167), SITE(114908)))))); });
if (truthy(({ const Value t175882[] = {get(s2_77627, NM(584), SITE(114909)), x_77634, y_77635}; call(G.inside8_3215, undefined, t175882, uint32_t(3)); }))) {
(void)({ const Value t175883 = l_77630; ({ const Value t175884[] = {({ const Value t175885 = tone3_77629; ({ const Value t175886[] = {x_77634, y_77635}; invoke(t175885, NM(899), SITE(114910), t175886, uint32_t(2)); }); })}; invoke(t175883, NM(5), SITE(114911), t175884, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_77630, SITE(114912)), Value(5.0), 0)) {
return col_77628;
}
(void)({ const Value t175887 = l_77630; ({ const Value t175888[] = {Value(function(w12961, "", 2, {}, 2))}; invoke(t175887, NM(21), SITE(114913), t175888, uint32_t(1)); }); });
Value m3_77631 = element(l_77630, std::floor((num(lengthOf(l_77630, SITE(114914))) * 0.6)));
return (({ Value t175891 = ({ const Value t175889[] = {m3_77631}; call(G.lum_3216, undefined, t175889, uint32_t(1)); }); less(t175891, add(({ const Value t175890[] = {col_77628}; call(G.lum_3216, undefined, t175890, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_77631 : col_77628);
}
// function 104403
Value w13063(const Call& c) { (void)c;   const Value stamps_77940 = c.fn->held_()[0];  Value K_77942 = c[0]; 
(void)({ const Value t176561 = get(K_77942, NM(63), SITE(115348)); set(stamps_77940, NM(63), t176561, SITE(115349)); t176561; });
return Value(1.0);
}
// left 104476
Value w13071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77961 = c[0]; Value z_77962 = c[1]; 
Value h4_77963 = ({ const Value t176631 = self; ({ const Value t176632[] = {X_77961, z_77962}; invoke(t176631, NM(2984), SITE(115428), t176632, uint32_t(2)); }); });
return (truthy(get(get(self, NM(30), SITE(115430)), NM(71), SITE(115431))) ? ({ const Value t176633 = self; ({ const Value t176634[] = {X_77961, Value((num(z_77962) - 30.0)), h4_77963}; invoke(t176633, NM(2985), SITE(115429), t176634, uint32_t(3)); }); }) : h4_77963);
}
// seaOf 104899
Value w13172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_78372 = c[0]; 
Value W8_78373 = get(get(get(self, NM(30), SITE(116243)), NM(63), SITE(116244)), NM(309), SITE(116245)); const Value t177470 = listOf(({ const Value t177468 = get(self, NM(30), SITE(116246)); ({ const Value t177469[] = {s2_78372}; invoke(t177468, NM(379), SITE(116247), t177469, uint32_t(1)); }); })); Value a2_78374 = element(t177470, 0.0); Value b_78375 = element(t177470, 1.0);
return (truthy(W8_78373) ? ({ const Value t177473 = ({ const Value t177472 = ({ const Value t177471 = element(W8_78373, a2_78374); truthy(t177471) ? t177471 : element(W8_78373, b_78375); }); truthy(t177472) ? t177472 : element(W8_78373, TX(26)); }); truthy(t177473) ? t177473 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(38.0), Value(84.0), Value(100.0)}));
}
// quad2 105587
Value f13292(Value L2_79157, Value a2_79158, Value b_79159, Value y02_79160, Value y12_79161, double ua_79162, double ub_79163, Value c2_79132) { 
double va_79164 = ({ double t178979 = (num(get(c2_79132, NM(612), SITE(117760))) - num(y02_79160)); (t178979 / ({ Value t178978 = get(c2_79132, NM(612), SITE(117761)); (num(t178978) - num(get(c2_79132, NM(611), SITE(117762)))); })); }); double vb_79165 = ({ double t178981 = (num(get(c2_79132, NM(612), SITE(117763))) - num(y12_79161)); (t178981 / ({ Value t178980 = get(c2_79132, NM(612), SITE(117764)); (num(t178980) - num(get(c2_79132, NM(611), SITE(117765)))); })); });
(void)({ const Value t178982 = L2_79157; ({ const Value t178983[] = {element(a2_79158, 0.0), add(element(a2_79158, 2.0), y02_79160), element(a2_79158, 1.0), Value(ua_79162), Value(va_79164), element(b_79159, 0.0), add(element(b_79159, 2.0), y02_79160), element(b_79159, 1.0), Value(ub_79163), Value(va_79164), element(b_79159, 0.0), add(element(b_79159, 2.0), y12_79161), element(b_79159, 1.0), Value(ub_79163), Value(vb_79165), element(a2_79158, 0.0), add(element(a2_79158, 2.0), y02_79160), element(a2_79158, 1.0), Value(ua_79162), Value(va_79164), element(b_79159, 0.0), add(element(b_79159, 2.0), y12_79161), element(b_79159, 1.0), Value(ub_79163), Value(vb_79165), element(a2_79158, 0.0), add(element(a2_79158, 2.0), y12_79161), element(a2_79158, 1.0), Value(ua_79162), Value(vb_79165)}; invoke(t178982, NM(5), SITE(117766), t178983, uint32_t(30)); }); });
return undefined;
}
// back 107666
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79811 = c[0]; 
Value d_79812 = ({ const Value t180391[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t180391, uint32_t(7)); });
(void)({ const Value t180392 = P14_79811; ({ const Value t180393[] = {d_79812, Value(0.6), TX(2429), Value(0.8)}; invoke(t180392, NM(168), SITE(118949), t180393, uint32_t(4)); }); });
for (Walk t180394(listed({Value(80.0), Value(84.0), Value(88.0)})); t180394.next();) { Value y_79813 = t180394.now();
for (Walk t180395(listed({Value(6.0), Value(13.5), Value(21.0)})); t180395.next();) { Value x_79814 = t180395.now();
(void)({ const Value t180396 = P14_79811; ({ const Value t180397[] = {({ const Value t180398[] = {Value((num(x_79814) - 2.8)), y_79813, add(x_79814, Value(2.8)), add(y_79813, Value(1.5)), Value(0.7)}; call(G.bx_3413, undefined, t180398, uint32_t(5)); }), TX(1414), Value(0.75)}; invoke(t180396, NM(76), SITE(118950), t180397, uint32_t(3)); }); });
}
}
(void)({ const Value t180399 = P14_79811; ({ const Value t180400[] = {({ const Value t180401[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3413, undefined, t180401, uint32_t(5)); }), TX(1413)}; invoke(t180399, NM(166), SITE(118951), t180400, uint32_t(2)); }); });
(void)({ const Value t180402[] = {P14_79811, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8321), Value(true), Value(3.6), TX(1413)}; call(G.lam_6156, undefined, t180402, uint32_t(6)); });
(void)({ const Value t180403 = P14_79811; ({ const Value t180404[] = {({ const Value t180405[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3413, undefined, t180405, uint32_t(5)); }), TX(1413)}; invoke(t180403, NM(76), SITE(118952), t180404, uint32_t(2)); }); });
return undefined;
}
// nose 108257
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79923 = c[0]; 
(void)({ const Value t180958 = P14_79923; ({ const Value t180959[] = {({ const Value t180960[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t180960, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.45)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t180958, NM(201), SITE(119118), t180959, uint32_t(4)); }); });
(void)({ const Value t180961[] = {P14_79923, TX(8374), TX(8375)}; call(G.line5_3436, undefined, t180961, uint32_t(3)); });
(void)({ Value t180962 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4330(P14_79923, t180962, TX(35), made(SHAPE(1930), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t180963[] = {P14_79923, Value(92.0)}; call(G.vanface_3466, undefined, t180963, uint32_t(2)); });
Value d_79924 = ({ const Value t180964[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180964, uint32_t(7)); });
(void)({ const Value t180965[] = {P14_79923, d_79924, Value(74.0), Value(97.0)}; call(G.hole2_3438, undefined, t180965, uint32_t(4)); });
(void)({ const Value t180966[] = {P14_79923, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2448), Value(0.8), Value(1.6)}; call(G.slats_3437, undefined, t180966, uint32_t(9)); });
(void)({ const Value t180967[] = {P14_79923, Value(36.0), Value(70.0), TX(2434), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6159, undefined, t180967, uint32_t(7)); });
(void)({ const Value t180968[] = {P14_79923, ({ const Value t180969[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3415, undefined, t180969, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3438, undefined, t180968, uint32_t(4)); });
(void)({ const Value t180970 = P14_79923; ({ const Value t180971[] = {({ const Value t180972[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3414, undefined, t180972, uint32_t(4)); }), TX(1414)}; invoke(t180970, NM(76), SITE(119119), t180971, uint32_t(2)); }); });
(void)({ const Value t180973[] = {P14_79923, Value(59.0), TX(1812)}; call(G.plate4_6160, undefined, t180973, uint32_t(3)); });
return undefined;
}
// lid 111864
Value w13736(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80583 = c[0]; 
(void)({ const Value t185011 = P14_80583; ({ const Value t185012[] = {({ const Value t185013[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3413, undefined, t185013, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185011, NM(166), SITE(120351), t185012, uint32_t(3)); }); });
return undefined;
}
// draw 115181
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81506 = c[0]; 
Value c2_81507 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t191318[] = {P14_81506, Value(6.0), Value(23.0)}; call(G.stalks_3581, undefined, t191318, uint32_t(3)); });
for (Walk t191319(listed({Value((-1.0)), Value(1.0)})); t191319.next();) { Value k_81508 = t191319.now();
(void)({ const Value t191320[] = {P14_81506, listed({listed({Value((num(k_81508) * 5.0)), Value(0.6)}), listed({Value((num(k_81508) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_81507}; call(G.spoke2_3579, undefined, t191320, uint32_t(5)); });
}
(void)({ const Value t191321[] = {P14_81506, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_81507}; call(G.spoke2_3579, undefined, t191321, uint32_t(5)); });
(void)({ const Value t191322[] = {P14_81506, Value(18.2), Value(3.5), c2_81507}; call(G.rim2_3578, undefined, t191322, uint32_t(4)); });
(void)({ const Value t191323 = P14_81506; ({ const Value t191324[] = {({ const Value t191325[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3571, undefined, t191325, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t191323, NM(168), SITE(122491), t191324, uint32_t(4)); }); });
(void)({ const Value t191326 = P14_81506; ({ const Value t191327[] = {({ const Value t191328[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3571, undefined, t191328, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t191326, NM(166), SITE(122492), t191327, uint32_t(2)); }); });
(void)({ const Value t191329 = P14_81506; ({ const Value t191330[] = {({ const Value t191331[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3571, undefined, t191331, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t191329, NM(168), SITE(122493), t191330, uint32_t(4)); }); });
(void)({ const Value t191332 = P14_81506; ({ const Value t191333[] = {({ const Value t191334[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3571, undefined, t191334, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t191332, NM(201), SITE(122494), t191333, uint32_t(4)); }); });
(void)({ const Value t191335 = P14_81506; ({ const Value t191336[] = {({ const Value t191337[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3571, undefined, t191337, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t191335, NM(166), SITE(122495), t191336, uint32_t(2)); }); });
(void)({ const Value t191338 = P14_81506; ({ const Value t191339[] = {({ const Value t191340[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3571, undefined, t191340, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.8)}; invoke(t191338, NM(168), SITE(122496), t191339, uint32_t(4)); }); });
{ double i_81509 = 0.0;
for (; (i_81509 < 6.0); (i_81509 = (i_81509 + 1.0))) {
{
double a2_81510 = (((i_81509 * M_PI) / 3.0) + 0.5);
(void)({ const Value t191342 = P14_81506; ({ const Value t191343[] = {({ const Value t191344[] = {({ const Value t191345[] = {Value((std::cos(a2_81510) * 7.3))}; call(G.R_3563, undefined, t191345, uint32_t(1)); }), ({ const Value t191346[] = {Value((0.4 + (std::sin(a2_81510) * 5.4)))}; call(G.R_3563, undefined, t191346, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3571, undefined, t191344, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t191342, NM(166), SITE(122497), t191343, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 115335
Value w13915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81528 = c[0]; 
for (Walk t191656(listed({Value((-1.0)), Value(1.0)})); t191656.next();) { Value k_81530 = t191656.now();
(void)({ const Value t191657[] = {P14_81528, listed({listed({Value((num(k_81530) * 5.0)), Value(2.4)}), listed({Value((num(k_81530) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3579, undefined, t191657, uint32_t(5)); });
}
(void)({ const Value t191658[] = {P14_81528, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3579, undefined, t191658, uint32_t(5)); });
(void)({ const Value t191659[] = {P14_81528, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3578, undefined, t191659, uint32_t(4)); });
Value h4_81529 = ({ const Value t191660[] = {TX(9821)}; call(G.half2_3567, undefined, t191660, uint32_t(1)); });
(void)({ const Value t191661 = P14_81528; ({ const Value t191662[] = {h4_81529, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t191661, NM(201), SITE(122605), t191662, uint32_t(4)); }); });
(void)({ const Value t191663 = P14_81528; ({ const Value t191664[] = {h4_81529, Value(0.4), TX(1414), Value(0.8)}; invoke(t191663, NM(168), SITE(122606), t191664, uint32_t(4)); }); });
(void)({ const Value t191665 = P14_81528; ({ const Value t191666[] = {({ const Value t191667[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3571, undefined, t191667, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t191665, NM(168), SITE(122607), t191666, uint32_t(4)); }); });
return undefined;
}
// bonnet 115731
Value w13928(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81579 = c[0]; 
Value b_81580 = ({ const Value t192512[] = {TX(10016)}; call(G.shut_3569, undefined, t192512, uint32_t(1)); });
(void)({ const Value t192513 = P14_81579; ({ const Value t192514[] = {b_81580, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t192513, NM(201), SITE(122881), t192514, uint32_t(4)); }); });
(void)({ const Value t192515 = P14_81579; ({ const Value t192516[] = {({ const Value t192517[] = {TX(10017)}; call(G.run4_3570, undefined, t192517, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t192515, NM(168), SITE(122882), t192516, uint32_t(4)); }); });
(void)({ const Value t192518 = P14_81579; ({ const Value t192519[] = {({ const Value t192520[] = {TX(10018)}; call(G.run4_3570, undefined, t192520, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t192518, NM(168), SITE(122883), t192519, uint32_t(4)); }); });
(void)({ const Value t192521 = P14_81579; ({ const Value t192522[] = {({ const Value t192523[] = {TX(10019)}; call(G.run4_3570, undefined, t192523, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192521, NM(168), SITE(122884), t192522, uint32_t(4)); }); });
(void)({ const Value t192524 = P14_81579; ({ const Value t192525[] = {({ const Value t192526[] = {TX(10020)}; call(G.run4_3570, undefined, t192526, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192524, NM(168), SITE(122885), t192525, uint32_t(4)); }); });
return undefined;
}
// function 116955
Value w13975(const Call& c) { (void)c;   const Value w_81804 = c.fn->held_()[0]; const Value p_81798 = c.fn->held_()[1];  Value j_81805 = c[0]; 
return Value((Jround((num(({ const Value t194889 = w_81804; ({ const Value t194890[] = {Value(function(w13976, "", 3, {p_81798, j_81805}, 2)), Value(0.0)}; invoke(t194889, NM(478), SITE(123674), t194890, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// rear 118745
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82324 = c[0]; 
(void)({ const Value t197882 = P14_82324; ({ const Value t197883[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t197882, NM(518), SITE(124867), t197883, uint32_t(3)); }); });
(void)({ const Value t197884 = P14_82324; ({ const Value t197885[] = {TX(11067), TX(1414)}; invoke(t197884, NM(166), SITE(124868), t197885, uint32_t(2)); }); });
(void)({ const Value t197886[] = {P14_82324, ({ const Value t197887[] = {G.S26_3669}; call(G.hull5_3650, undefined, t197887, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1955), {Value(0.34)})}; call(G.shell3_3654, undefined, t197886, uint32_t(5)); });
(void)({ const Value t197888[] = {P14_82324, ({ const Value t197889[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3650, undefined, t197889, uint32_t(1)); }), ({ const Value t197890[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3650, undefined, t197890, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3655, undefined, t197888, uint32_t(6)); });
(void)({ const Value t197891 = P14_82324; ({ const Value t197892[] = {({ const Value t197893[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3650, undefined, t197893, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(0.7), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t197891, NM(201), SITE(124869), t197892, uint32_t(4)); }); });
(void)({ const Value t197894 = P14_82324; ({ const Value t197895[] = {TX(11068), Value(0.5), TX(2429), Value(0.75)}; invoke(t197894, NM(1753), SITE(124870), t197895, uint32_t(4)); }); });
(void)({ const Value t197896 = P14_82324; ({ const Value t197897[] = {({ const Value t197898[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3650, undefined, t197898, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t197896, NM(201), SITE(124871), t197897, uint32_t(4)); }); });
(void)({ const Value t197899 = P14_82324; ({ const Value t197900[] = {TX(11069), Value(0.4), TX(2429), Value(0.6)}; invoke(t197899, NM(1753), SITE(124872), t197900, uint32_t(4)); }); });
(void)({ const Value t197901 = P14_82324; ({ const Value t197902[] = {({ const Value t197903[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3652, undefined, t197903, uint32_t(5)); }), TX(1414)}; invoke(t197901, NM(166), SITE(124873), t197902, uint32_t(2)); }); });
(void)({ const Value t197904 = P14_82324; ({ const Value t197905[] = {({ const Value t197906[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3653, undefined, t197906, uint32_t(3)); }), TX(2466)}; invoke(t197904, NM(166), SITE(124874), t197905, uint32_t(2)); }); });
(void)({ const Value t197907 = P14_82324; ({ const Value t197908[] = {TX(11070), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t197907, NM(201), SITE(124875), t197908, uint32_t(4)); }); });
(void)({ const Value t197909 = P14_82324; ({ const Value t197910[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t197909, NM(547), SITE(124876), t197910, uint32_t(4)); }); });
(void)({ const Value t197911 = P14_82324; ({ const Value t197912[] = {TX(11071), TX(1414)}; invoke(t197911, NM(76), SITE(124877), t197912, uint32_t(2)); }); });
(void)({ const Value t197913 = P14_82324; ({ const Value t197914[] = {TX(11072), Value(0.7), TX(1413), Value(0.85)}; invoke(t197913, NM(1753), SITE(124878), t197914, uint32_t(4)); }); });
(void)({ const Value t197915 = P14_82324; ({ const Value t197916[] = {TX(11073), Value(0.7), TX(1413), Value(0.85)}; invoke(t197915, NM(1753), SITE(124879), t197916, uint32_t(4)); }); });
(void)({ const Value t197917 = P14_82324; ({ const Value t197918[] = {TX(1838), TX(11074)}; invoke(t197917, NM(225), SITE(124880), t197918, uint32_t(2)); }); });
(void)({ const Value t197919 = P14_82324; ({ const Value t197920[] = {TX(2459), TX(11075)}; invoke(t197919, NM(225), SITE(124881), t197920, uint32_t(2)); }); });
(void)({ const Value t197921 = P14_82324; ({ const Value t197922[] = {TX(11076), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t197921, NM(76), SITE(124882), t197922, uint32_t(2)); }); });
(void)({ const Value t197923 = P14_82324; ({ const Value t197924[] = {TX(11077), Value(0.4), TX(1413), Value(0.55)}; invoke(t197923, NM(1753), SITE(124883), t197924, uint32_t(4)); }); });
(void)({ const Value t197925 = P14_82324; ({ const Value t197926[] = {TX(4528), TX(11078)}; invoke(t197925, NM(225), SITE(124884), t197926, uint32_t(2)); }); });
(void)({ const Value t197927 = P14_82324; ({ const Value t197928[] = {TX(148), TX(11079)}; invoke(t197927, NM(225), SITE(124885), t197928, uint32_t(2)); }); });
(void)({ const Value t197929 = P14_82324; ({ const Value t197930[] = {TX(11080), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t197929, NM(76), SITE(124886), t197930, uint32_t(2)); }); });
for (Walk t197931(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t197931.next();) { Value y_82325 = t197931.now();
(void)({ const Value t197932 = P14_82324; ({ const Value t197933[] = {glue({TX(11081), y_82325, TX(11082), y_82325}), Value(0.22), TX(1414), Value(0.28)}; invoke(t197932, NM(1753), SITE(124887), t197933, uint32_t(4)); }); });
}
(void)({ const Value t197934 = P14_82324; ({ const Value t197935[] = {TX(11083), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t197934, NM(1754), SITE(124888), t197935, uint32_t(4)); }); });
(void)({ const Value t197936 = P14_82324; ({ const Value t197937[] = {TX(11084), Value(0.7), TX(2429), Value(0.8)}; invoke(t197936, NM(168), SITE(124889), t197937, uint32_t(4)); }); });
(void)({ const Value t197938 = P14_82324; ({ const Value t197939[] = {({ const Value t197940[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3650, undefined, t197940, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t197938, NM(201), SITE(124890), t197939, uint32_t(4)); }); });
(void)({ const Value t197941 = P14_82324; ({ const Value t197942[] = {({ const Value t197943[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3650, undefined, t197943, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t197941, NM(201), SITE(124891), t197942, uint32_t(4)); }); });
(void)({ const Value t197944 = P14_82324; ({ const Value t197945[] = {TX(11085), Value(0.4), TX(2429), Value(0.5)}; invoke(t197944, NM(168), SITE(124892), t197945, uint32_t(4)); }); });
(void)({ const Value t197946 = P14_82324; ({ const Value t197947[] = {TX(11086), Value(0.35), TX(2429), Value(0.3)}; invoke(t197946, NM(168), SITE(124893), t197947, uint32_t(4)); }); });
(void)({ const Value t197948 = P14_82324; ({ const Value t197949[] = {TX(11087), TX(1414)}; invoke(t197948, NM(166), SITE(124894), t197949, uint32_t(2)); }); });
(void)({ const Value t197950 = P14_82324; ({ const Value t197951[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t197950, NM(720), SITE(124895), t197951, uint32_t(5)); }); });
(void)({ const Value t197952 = P14_82324; ({ const Value t197953[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t197952, NM(720), SITE(124896), t197953, uint32_t(5)); }); });
(void)({ const Value t197954 = P14_82324; ({ const Value t197955[] = {TX(11088), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t197954, NM(1754), SITE(124897), t197955, uint32_t(4)); }); });
return undefined;
}
// rear 119717
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82514 = c[0]; 
(void)({ const Value t199597 = P14_82514; ({ const Value t199598[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t199597, NM(518), SITE(125528), t199598, uint32_t(3)); }); });
(void)({ const Value t199599 = P14_82514; ({ const Value t199600[] = {TX(11407), TX(1414)}; invoke(t199599, NM(166), SITE(125529), t199600, uint32_t(2)); }); });
(void)({ const Value t199601[] = {P14_82514, ({ const Value t199602[] = {G.S322_3675}; call(G.hull5_3650, undefined, t199602, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1955), {Value(0.3)})}; call(G.shell3_3654, undefined, t199601, uint32_t(5)); });
(void)({ const Value t199603[] = {P14_82514, ({ const Value t199604[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3650, undefined, t199604, uint32_t(1)); }), ({ const Value t199605[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3650, undefined, t199605, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3655, undefined, t199603, uint32_t(6)); });
Value l_82515 = ({ const Value t199606[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3650, undefined, t199606, uint32_t(1)); });
(void)({ const Value t199607 = P14_82514; ({ const Value t199608[] = {l_82515, TX(1436)}; invoke(t199607, NM(166), SITE(125530), t199608, uint32_t(2)); }); });
(void)({ const Value t199609 = P14_82514; ({ const Value t199610[] = {l_82515, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t199609, NM(201), SITE(125531), t199610, uint32_t(4)); }); });
(void)({ const Value t199611 = P14_82514; ({ const Value t199612[] = {l_82515, Value(0.4), TX(2429), Value(0.7)}; invoke(t199611, NM(168), SITE(125532), t199612, uint32_t(4)); }); });
(void)({ const Value t199613 = P14_82514; ({ const Value t199614[] = {({ const Value t199615[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3650, undefined, t199615, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.7), TX(1345), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t199613, NM(201), SITE(125533), t199614, uint32_t(4)); }); });
(void)({ const Value t199616 = P14_82514; ({ const Value t199617[] = {TX(11408), Value(0.5), TX(2429), Value(0.8)}; invoke(t199616, NM(1753), SITE(125534), t199617, uint32_t(4)); }); });
(void)({ const Value t199618 = P14_82514; ({ const Value t199619[] = {TX(11409), Value(0.45), TX(2429), Value(0.6)}; invoke(t199618, NM(168), SITE(125535), t199619, uint32_t(4)); }); });
(void)({ const Value t199620 = P14_82514; ({ const Value t199621[] = {({ const Value t199622[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3653, undefined, t199622, uint32_t(3)); }), TX(1414)}; invoke(t199620, NM(166), SITE(125536), t199621, uint32_t(2)); }); });
(void)({ const Value t199623 = P14_82514; ({ const Value t199624[] = {({ const Value t199625[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3653, undefined, t199625, uint32_t(3)); }), TX(2466)}; invoke(t199623, NM(166), SITE(125537), t199624, uint32_t(2)); }); });
(void)({ const Value t199626 = P14_82514; ({ const Value t199627[] = {({ const Value t199628[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3650, undefined, t199628, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.1)})})}; invoke(t199626, NM(201), SITE(125538), t199627, uint32_t(4)); }); });
(void)({ const Value t199629 = P14_82514; ({ const Value t199630[] = {TX(11410), TX(1406)}; invoke(t199629, NM(166), SITE(125539), t199630, uint32_t(2)); }); });
(void)({ const Value t199631 = P14_82514; ({ const Value t199632[] = {TX(11410), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.85)})})}; invoke(t199631, NM(201), SITE(125540), t199632, uint32_t(4)); }); });
(void)({ const Value t199633 = P14_82514; ({ const Value t199634[] = {TX(11411), Value(0.4), TX(2429), Value(0.6)}; invoke(t199633, NM(1753), SITE(125541), t199634, uint32_t(4)); }); });
(void)({ const Value t199635 = P14_82514; ({ const Value t199636[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t199635, NM(547), SITE(125542), t199636, uint32_t(4)); }); });
Value L2_82516 = TX(11412);
(void)({ const Value t199637 = P14_82514; ({ const Value t199638[] = {L2_82516, TX(1414)}; invoke(t199637, NM(76), SITE(125543), t199638, uint32_t(2)); }); });
(void)({ const Value t199639 = P14_82514; ({ const Value t199640[] = {TX(11413), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t199639, NM(76), SITE(125544), t199640, uint32_t(2)); }); });
(void)({ const Value t199641 = P14_82514; ({ const Value t199642[] = {TX(148), TX(11414), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t199641, NM(225), SITE(125545), t199642, uint32_t(3)); }); });
(void)({ const Value t199643 = P14_82514; ({ const Value t199644[] = {TX(2459), TX(11415), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t199643, NM(225), SITE(125546), t199644, uint32_t(3)); }); });
(void)({ const Value t199645 = P14_82514; ({ const Value t199646[] = {TX(4528), TX(11416)}; invoke(t199645, NM(225), SITE(125547), t199646, uint32_t(2)); }); });
(void)({ const Value t199647 = P14_82514; ({ const Value t199648[] = {TX(1838), TX(11417)}; invoke(t199647, NM(225), SITE(125548), t199648, uint32_t(2)); }); });
for (Walk t199649(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t199649.next();) { Value y_82518 = t199649.now();
{
(void)({ const Value t199650 = P14_82514; ({ const Value t199651[] = {glue({TX(11418), y_82518, TX(8594), y_82518}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t199650, NM(1753), SITE(125549), t199651, uint32_t(4)); }); });
(void)({ const Value t199652 = P14_82514; ({ const Value t199653[] = {glue({TX(11418), add(y_82518, Value(0.55)), TX(8594), add(y_82518, Value(0.55))}), Value(0.25), TX(1557), Value(0.22)}; invoke(t199652, NM(1753), SITE(125550), t199653, uint32_t(4)); }); });
}
}
(void)({ const Value t199654 = P14_82514; ({ const Value t199655[] = {L2_82516, Value(0.4), TX(1414), Value(0.8)}; invoke(t199654, NM(1753), SITE(125551), t199655, uint32_t(4)); }); });
(void)({ const Value t199656 = P14_82514; ({ const Value t199657[] = {({ const Value t199658[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3650, undefined, t199658, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.05)}), listed({Value(0.85), TX(1345), Value(0.55)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t199656, NM(201), SITE(125552), t199657, uint32_t(4)); }); });
(void)({ const Value t199659 = P14_82514; ({ const Value t199660[] = {TX(11419), Value(0.8), TX(1414), Value(0.8)}; invoke(t199659, NM(168), SITE(125553), t199660, uint32_t(4)); }); });
(void)({ const Value t199661 = P14_82514; ({ const Value t199662[] = {TX(11420), Value(0.7), TX(2429), Value(0.8)}; invoke(t199661, NM(168), SITE(125554), t199662, uint32_t(4)); }); });
(void)({ const Value t199663 = P14_82514; ({ const Value t199664[] = {({ const Value t199665[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3650, undefined, t199665, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1748), Value(0.15)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t199663, NM(201), SITE(125555), t199664, uint32_t(4)); }); });
Value s2_82517 = TX(11421);
(void)({ const Value t199666 = P14_82514; ({ const Value t199667[] = {s2_82517, TX(1406)}; invoke(t199666, NM(166), SITE(125556), t199667, uint32_t(2)); }); });
(void)({ const Value t199668 = P14_82514; ({ const Value t199669[] = {s2_82517, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t199668, NM(201), SITE(125557), t199669, uint32_t(4)); }); });
(void)({ const Value t199670 = P14_82514; ({ const Value t199671[] = {TX(11422), Value(0.4), TX(2429), Value(0.6)}; invoke(t199670, NM(168), SITE(125558), t199671, uint32_t(4)); }); });
(void)({ const Value t199672 = P14_82514; ({ const Value t199673[] = {TX(11423), TX(1414)}; invoke(t199672, NM(166), SITE(125559), t199673, uint32_t(2)); }); });
(void)({ const Value t199674 = P14_82514; ({ const Value t199675[] = {({ const Value t199676[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3653, undefined, t199676, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t199674, NM(166), SITE(125560), t199675, uint32_t(2)); }); });
(void)({ const Value t199677 = P14_82514; ({ const Value t199678[] = {({ const Value t199679[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3653, undefined, t199679, uint32_t(4)); }), TX(1414)}; invoke(t199677, NM(166), SITE(125561), t199678, uint32_t(2)); }); });
(void)({ const Value t199680 = P14_82514; ({ const Value t199681[] = {({ const Value t199682[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3653, undefined, t199682, uint32_t(4)); }), Value(0.5), TX(2466), Value(0.7)}; invoke(t199680, NM(168), SITE(125562), t199681, uint32_t(4)); }); });
(void)({ const Value t199683 = P14_82514; ({ const Value t199684[] = {TX(11424), Value(0.4), TX(2429), Value(0.4)}; invoke(t199683, NM(1753), SITE(125563), t199684, uint32_t(4)); }); });
(void)({ const Value t199685[] = {P14_82514, TX(11425), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; call(G.side4_3658, undefined, t199685, uint32_t(5)); });
if (!truthy(get(get(P14_82514, NM(94), SITE(125564)), NM(958), SITE(125565)))) {
{
Value u_82519 = TX(11426);
(void)({ const Value t199686 = P14_82514; ({ const Value t199687[] = {u_82519, TX(1436)}; invoke(t199686, NM(76), SITE(125566), t199687, uint32_t(2)); }); });
(void)({ const Value t199688 = P14_82514; ({ const Value t199689[] = {u_82519, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.2), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.4)})})}; invoke(t199688, NM(1754), SITE(125567), t199689, uint32_t(4)); }); });
(void)({ const Value t199690 = P14_82514; ({ const Value t199691[] = {u_82519, Value(0.45), TX(2429), Value(0.8)}; invoke(t199690, NM(1753), SITE(125568), t199691, uint32_t(4)); }); });
(void)({ const Value t199692 = P14_82514; ({ const Value t199693[] = {TX(11427), Value(0.5), TX(1345), Value(0.45)}; invoke(t199692, NM(1753), SITE(125569), t199693, uint32_t(4)); }); });
Value b_82520 = TX(11428);
(void)({ const Value t199694 = P14_82514; ({ const Value t199695[] = {b_82520, TX(1436)}; invoke(t199694, NM(166), SITE(125570), t199695, uint32_t(2)); }); });
(void)({ const Value t199696 = P14_82514; ({ const Value t199697[] = {b_82520, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t199696, NM(201), SITE(125571), t199697, uint32_t(4)); }); });
(void)({ const Value t199698 = P14_82514; ({ const Value t199699[] = {b_82520, Value(0.45), TX(2429), Value(0.8)}; invoke(t199698, NM(168), SITE(125572), t199699, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 120034
Value w14114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82592 = c[0]; 
(void)({ const Value t200148[] = {P14_82592, TX(11517), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3664, undefined, t200148, uint32_t(5)); });
(void)({ const Value t200149 = P14_82592; ({ const Value t200150[] = {TX(11518), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200149, NM(166), SITE(125745), t200150, uint32_t(2)); }); });
(void)({ const Value t200151 = P14_82592; ({ const Value t200152[] = {TX(11519), TX(1414)}; invoke(t200151, NM(76), SITE(125746), t200152, uint32_t(2)); }); });
(void)({ const Value t200153 = P14_82592; ({ const Value t200154[] = {TX(11520), Value(0.4), TX(1414), Value(0.7)}; invoke(t200153, NM(1753), SITE(125747), t200154, uint32_t(4)); }); });
(void)({ const Value t200155 = P14_82592; ({ const Value t200156[] = {({ const Value t200157[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3652, undefined, t200157, uint32_t(5)); }), TX(1414)}; invoke(t200155, NM(76), SITE(125748), t200156, uint32_t(2)); }); });
(void)({ const Value t200158 = P14_82592; ({ const Value t200159[] = {({ const Value t200160[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3652, undefined, t200160, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t200158, NM(76), SITE(125749), t200159, uint32_t(2)); }); });
(void)({ const Value t200161 = P14_82592; ({ const Value t200162[] = {({ const Value t200163[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3652, undefined, t200163, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t200161, NM(1753), SITE(125750), t200162, uint32_t(4)); }); });
(void)({ const Value t200164 = P14_82592; ({ const Value t200165[] = {TX(11521), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t200164, NM(76), SITE(125751), t200165, uint32_t(2)); }); });
Value h4_82593 = TX(11522);
(void)({ const Value t200166 = P14_82592; ({ const Value t200167[] = {h4_82593, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t200166, NM(76), SITE(125752), t200167, uint32_t(2)); }); });
(void)({ const Value t200168 = P14_82592; ({ const Value t200169[] = {h4_82593, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t200168, NM(1754), SITE(125753), t200169, uint32_t(4)); }); });
(void)({ const Value t200170 = P14_82592; ({ const Value t200171[] = {h4_82593, Value(0.35), TX(1414), Value(0.8)}; invoke(t200170, NM(1753), SITE(125754), t200171, uint32_t(4)); }); });
(void)({ const Value t200172 = P14_82592; ({ const Value t200173[] = {TX(11523), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t200172, NM(76), SITE(125755), t200173, uint32_t(2)); }); });
(void)({ const Value t200174 = P14_82592; ({ const Value t200175[] = {({ const Value t200176[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3653, undefined, t200176, uint32_t(3)); }), TX(1414)}; invoke(t200174, NM(166), SITE(125756), t200175, uint32_t(2)); }); });
(void)({ const Value t200177 = P14_82592; ({ const Value t200178[] = {({ const Value t200179[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3653, undefined, t200179, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t200177, NM(166), SITE(125757), t200178, uint32_t(2)); }); });
(void)({ const Value t200180 = P14_82592; ({ const Value t200181[] = {({ const Value t200182[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3653, undefined, t200182, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t200180, NM(201), SITE(125758), t200181, uint32_t(4)); }); });
(void)({ const Value t200183 = P14_82592; ({ const Value t200184[] = {({ const Value t200185[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3653, undefined, t200185, uint32_t(3)); }), TX(1414)}; invoke(t200183, NM(166), SITE(125759), t200184, uint32_t(2)); }); });
Value b_82594 = TX(11524);
(void)({ const Value t200186 = P14_82592; ({ const Value t200187[] = {b_82594, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t200186, NM(76), SITE(125760), t200187, uint32_t(2)); }); });
(void)({ const Value t200188 = P14_82592; ({ const Value t200189[] = {b_82594, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t200188, NM(1754), SITE(125761), t200189, uint32_t(4)); }); });
(void)({ const Value t200190 = P14_82592; ({ const Value t200191[] = {b_82594, Value(0.35), TX(1414), Value(0.8)}; invoke(t200190, NM(1753), SITE(125762), t200191, uint32_t(4)); }); });
for (Walk t200192(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t200192.next();) { const Value t200193 = listOf(t200192.now()); Value x_82595 = element(t200193, 0.0); Value y_82596 = element(t200193, 1.0);
{
(void)({ const Value t200194 = P14_82592; ({ const Value t200195[] = {({ const Value t200196[] = {x_82595, y_82596, Value(2.9)}; call(G.el_3653, undefined, t200196, uint32_t(3)); }), TX(1414)}; invoke(t200194, NM(76), SITE(125763), t200195, uint32_t(2)); }); });
(void)({ const Value t200197 = P14_82592; ({ const Value t200198[] = {({ const Value t200199[] = {x_82595, y_82596, Value(2.5)}; call(G.el_3653, undefined, t200199, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t200197, NM(1753), SITE(125764), t200198, uint32_t(4)); }); });
(void)({ const Value t200200 = P14_82592; ({ const Value t200201[] = {({ const Value t200202[] = {x_82595, y_82596, Value(1.6)}; call(G.el_3653, undefined, t200202, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200200, NM(76), SITE(125765), t200201, uint32_t(2)); }); });
(void)({ const Value t200203 = P14_82592; ({ const Value t200204[] = {({ const Value t200205[] = {x_82595, y_82596, Value(1.6)}; call(G.el_3653, undefined, t200205, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t200203, NM(1753), SITE(125766), t200204, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 120325
Value w14128(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82693 = c[0]; 
Value D9_82694 = ({ const Value t200608[] = {G.B36_3679}; call(G.sym_3618, undefined, t200608, uint32_t(1)); });
(void)({ const Value t200609 = P14_82693; ({ const Value t200610[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t200609, NM(518), SITE(125925), t200610, uint32_t(3)); }); });
(void)({ const Value t200611[] = {P14_82693, Value(130.0), Value(14.0), Value(38.0)}; call(G.under5_3624, undefined, t200611, uint32_t(4)); });
(void)({ const Value t200612 = P14_82693; ({ const Value t200613[] = {({ const Value t200614[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3621, undefined, t200614, uint32_t(5)); }), TX(2447)}; invoke(t200612, NM(76), SITE(125926), t200613, uint32_t(2)); }); });
(void)({ const Value t200615 = P14_82693; ({ const Value t200616[] = {({ const Value t200617[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_3621, undefined, t200617, uint32_t(5)); }), TX(1414)}; invoke(t200615, NM(76), SITE(125927), t200616, uint32_t(2)); }); });
(void)({ const Value t200618 = P14_82693; ({ const Value t200619[] = {({ const Value t200620[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3621, undefined, t200620, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t200618, NM(1753), SITE(125928), t200619, uint32_t(4)); }); });
(void)({ const Value t200621 = P14_82693; ({ const Value t200622[] = {D9_82694}; invoke(t200621, NM(166), SITE(125929), t200622, uint32_t(1)); }); });
(void)({ const Value t200623[] = {P14_82693, D9_82694, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3622, undefined, t200623, uint32_t(5)); });
Value W8_82695 = TX(11597);
(void)({ const Value t200624 = P14_82693; ({ const Value t200625[] = {TX(11598), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.7), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t200624, NM(1754), SITE(125930), t200625, uint32_t(4)); }); });
(void)({ const Value t200626 = P14_82693; ({ const Value t200627[] = {TX(11599), Value(0.6), TX(1406), Value(0.55)}; invoke(t200626, NM(1753), SITE(125931), t200627, uint32_t(4)); }); });
(void)({ const Value t200628[] = {P14_82693, W8_82695, TX(11600), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3625, undefined, t200628, uint32_t(6)); });
(void)({ const Value t200629 = P14_82693; ({ const Value t200630[] = {W8_82695, Value(1.0), TX(1413), Value(0.95)}; invoke(t200629, NM(168), SITE(125932), t200630, uint32_t(4)); }); });
(void)({ const Value t200631 = P14_82693; ({ const Value t200632[] = {W8_82695, Value(0.3), TX(2429), Value(0.45)}; invoke(t200631, NM(168), SITE(125933), t200632, uint32_t(4)); }); });
Value L2_82696 = TX(11601);
(void)({ const Value t200633 = P14_82693; ({ const Value t200634[] = {L2_82696, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t200633, NM(201), SITE(125934), t200634, uint32_t(4)); }); });
(void)({ const Value t200635 = P14_82693; ({ const Value t200636[] = {TX(11602), Value(0.5), TX(2429), Value(0.85)}; invoke(t200635, NM(1753), SITE(125935), t200636, uint32_t(4)); }); });
(void)({ const Value t200637 = P14_82693; ({ const Value t200638[] = {TX(11603), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1406), Value(0.25)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t200637, NM(201), SITE(125936), t200638, uint32_t(4)); }); });
Value cap3_82697 = TX(11604);
(void)({ const Value t200639 = P14_82693; ({ const Value t200640[] = {cap3_82697, TX(1413)}; invoke(t200639, NM(166), SITE(125937), t200640, uint32_t(2)); }); });
(void)({ const Value t200641 = P14_82693; ({ const Value t200642[] = {cap3_82697, Value(0.4), TX(2429), Value(0.7)}; invoke(t200641, NM(168), SITE(125938), t200642, uint32_t(4)); }); });
(void)({ const Value t200643 = P14_82693; ({ const Value t200644[] = {TX(11605), Value(0.5), TX(2448), Value(0.8)}; invoke(t200643, NM(168), SITE(125939), t200644, uint32_t(4)); }); });

(void)({ const Value t200645 = P14_82693; ({ const Value t200646[] = {f14129(1.0), TX(1413)}; invoke(t200645, NM(166), SITE(125940), t200646, uint32_t(2)); }); });
(void)({ const Value t200647 = P14_82693; ({ const Value t200648[] = {f14129(1.1), Value(0.35), TX(2429), Value(0.7)}; invoke(t200647, NM(168), SITE(125941), t200648, uint32_t(4)); }); });
(void)({ const Value t200649 = P14_82693; ({ const Value t200650[] = {f14129(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t200649, NM(166), SITE(125942), t200650, uint32_t(2)); }); });
(void)({ const Value t200651 = P14_82693; ({ const Value t200652[] = {f14129(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.72), TX(1414), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t200651, NM(201), SITE(125943), t200652, uint32_t(4)); }); });

(void)({ const Value t200653 = P14_82693; ({ const Value t200654[] = {f14130(0.9), TX(1413)}; invoke(t200653, NM(76), SITE(125944), t200654, uint32_t(2)); }); });
(void)({ const Value t200655 = P14_82693; ({ const Value t200656[] = {f14130(1.0), Value(0.3), TX(2429), Value(0.8)}; invoke(t200655, NM(1753), SITE(125945), t200656, uint32_t(4)); }); });
(void)({ const Value t200657 = P14_82693; ({ const Value t200658[] = {f14130(0.1), TX(1414)}; invoke(t200657, NM(76), SITE(125946), t200658, uint32_t(2)); }); });
(void)({ const Value t200659 = P14_82693; ({ const Value t200660[] = {TX(23), f14130((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t200659, NM(225), SITE(125947), t200660, uint32_t(3)); }); });
(void)({ const Value t200661 = P14_82693; ({ const Value t200662[] = {TX(11606), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t200661, NM(1753), SITE(125948), t200662, uint32_t(4)); }); });
{ double x_82704 = 18.0;
for (; (x_82704 < 80.0); (void)(x_82704 = (x_82704 + 2.4))) {
(void)({ const Value t200664 = P14_82693; ({ const Value t200665[] = {glue({TX(1625), Value(x_82704), TX(10830), Value(x_82704), TX(11607)}), Value(0.2), TX(8325), Value(0.5)}; invoke(t200664, NM(1753), SITE(125949), t200665, uint32_t(4)); }); });
} }
(void)({ const Value t200666 = P14_82693; ({ const Value t200667[] = {({ const Value t200668[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3620, undefined, t200668, uint32_t(3)); }), TX(2466)}; invoke(t200666, NM(166), SITE(125950), t200667, uint32_t(2)); }); });
(void)({ const Value t200669 = P14_82693; ({ const Value t200670[] = {({ const Value t200671[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3620, undefined, t200671, uint32_t(3)); }), TX(1414)}; invoke(t200669, NM(166), SITE(125951), t200670, uint32_t(2)); }); });
Value V3_82700 = ({ const Value t200672[] = {TX(11608)}; call(G.sym_3618, undefined, t200672, uint32_t(1)); });
(void)({ const Value t200673 = P14_82693; ({ const Value t200674[] = {V3_82700, TX(1436)}; invoke(t200673, NM(166), SITE(125952), t200674, uint32_t(2)); }); });
(void)({ const Value t200675 = P14_82693; ({ const Value t200676[] = {V3_82700, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.6), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t200675, NM(201), SITE(125953), t200676, uint32_t(4)); }); });
(void)({ const Value t200677 = P14_82693; ({ const Value t200678[] = {({ const Value t200679[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3620, undefined, t200679, uint32_t(4)); }), TX(1413)}; invoke(t200677, NM(76), SITE(125954), t200678, uint32_t(2)); }); });
(void)({ const Value t200680 = P14_82693; ({ const Value t200681[] = {({ const Value t200682[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3620, undefined, t200682, uint32_t(4)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t200680, NM(1753), SITE(125955), t200681, uint32_t(4)); }); });
(void)({ const Value t200683 = P14_82693; ({ const Value t200684[] = {({ const Value t200685[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3620, undefined, t200685, uint32_t(4)); }), TX(2448)}; invoke(t200683, NM(76), SITE(125956), t200684, uint32_t(2)); }); });
(void)({ const Value t200686 = P14_82693; ({ const Value t200687[] = {TX(2459), ({ const Value t200688[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3620, undefined, t200688, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t200686, NM(225), SITE(125957), t200687, uint32_t(3)); }); });
Value M7_82701 = ({ const Value t200689[] = {TX(11609)}; call(G.sym_3618, undefined, t200689, uint32_t(1)); });
(void)({ const Value t200690 = P14_82693; ({ const Value t200691[] = {M7_82701, TX(1413)}; invoke(t200690, NM(166), SITE(125958), t200691, uint32_t(2)); }); });
(void)({ const Value t200692 = P14_82693; ({ const Value t200693[] = {M7_82701, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2429), Value(0.8)}), listed({Value(0.2), TX(2448), Value(0.7)}), listed({Value(0.42), TX(2429), Value(0.4)}), listed({Value(0.56), TX(2448), Value(0.3)}), listed({Value(0.66), TX(1557), Value(0.75)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t200692, NM(201), SITE(125959), t200693, uint32_t(4)); }); });
(void)({ const Value t200694 = P14_82693; ({ const Value t200695[] = {M7_82701, Value(0.4), TX(2429), Value(0.8)}; invoke(t200694, NM(168), SITE(125960), t200695, uint32_t(4)); }); });
(void)({ const Value t200696 = P14_82693; ({ const Value t200697[] = {TX(11610), Value(0.4), TX(2429), Value(0.45)}; invoke(t200696, NM(1753), SITE(125961), t200697, uint32_t(4)); }); });
(void)({ const Value t200698 = P14_82693; ({ const Value t200699[] = {({ const Value t200700[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3621, undefined, t200700, uint32_t(5)); }), TX(1414)}; invoke(t200698, NM(166), SITE(125962), t200699, uint32_t(2)); }); });
(void)({ const Value t200701 = P14_82693; ({ const Value t200702[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t200701, NM(547), SITE(125963), t200702, uint32_t(4)); }); });
(void)({ const Value t200703 = P14_82693; ({ const Value t200704[] = {TX(11611), TX(1413)}; invoke(t200703, NM(76), SITE(125964), t200704, uint32_t(2)); }); });
(void)({ const Value t200705 = P14_82693; ({ const Value t200706[] = {TX(11612), Value(0.4), TX(2429), Value(0.7)}; invoke(t200705, NM(1753), SITE(125965), t200706, uint32_t(4)); }); });
(void)({ const Value t200707 = P14_82693; ({ const Value t200708[] = {TX(11613), Value(0.5), TX(2448), Value(0.7)}; invoke(t200707, NM(1753), SITE(125966), t200708, uint32_t(4)); }); });
return undefined;
}
// rear 122448
Value w14201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83217 = c[0]; 
(void)({ const Value t204473 = P14_83217; ({ const Value t204474[] = {({ const Value t204475[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_3572, undefined, t204475, uint32_t(4)); }), TX(1414)}; invoke(t204473, NM(166), SITE(127388), t204474, uint32_t(2)); }); });
(void)({ const Value t204476 = P14_83217; ({ const Value t204477[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t204476, NM(518), SITE(127389), t204477, uint32_t(3)); }); });
(void)({ const Value t204478[] = {P14_83217, ({ const Value t204479[] = {G.E48r_3711}; call(G.half2_3567, undefined, t204479, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3574, undefined, t204478, uint32_t(6)); });
(void)({ const Value t204480[] = {P14_83217, ({ const Value t204481[] = {TX(12374)}; call(G.half2_3567, undefined, t204481, uint32_t(1)); }), ({ const Value t204482[] = {TX(12375)}; call(G.half2_3567, undefined, t204482, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3576, undefined, t204480, uint32_t(5)); });
for (Walk t204483(listed({Value((-30.0)), Value(30.0)})); t204483.next();) { Value x_83221 = t204483.now();
(void)({ const Value t204484 = P14_83217; ({ const Value t204485[] = {({ const Value t204486[] = {glue({Value((num(x_83221) - 9.0)), TX(12376), Value((num(x_83221) - 8.0)), TX(12377), Value((num(x_83221) - 4.6)), TX(12378), add(x_83221, Value(4.6)), TX(12378), add(x_83221, Value(8.0)), TX(12377), add(x_83221, Value(9.0)), TX(12379)})}; call(G.shut_3569, undefined, t204486, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t204484, NM(76), SITE(127390), t204485, uint32_t(3)); }); });
}
for (Walk t204487(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t204487.next();) { Value y_83222 = t204487.now();
(void)({ const Value t204488 = P14_83217; ({ const Value t204489[] = {({ const Value t204490[] = {glue({TX(8913), add(y_83222, Value(0.5)), TX(190), Value((64.0 - ((num(y_83222) - 97.0) * 0.6))), TX(25), y_83222})}; call(G.arch2_3568, undefined, t204490, uint32_t(1)); }), Value(0.2), TX(2448), Value(0.3)}; invoke(t204488, NM(168), SITE(127391), t204489, uint32_t(4)); }); });
}
(void)({ const Value t204491 = P14_83217; ({ const Value t204492[] = {({ const Value t204493[] = {TX(12380)}; call(G.run4_3570, undefined, t204493, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t204491, NM(168), SITE(127392), t204492, uint32_t(4)); }); });
(void)({ const Value t204494 = P14_83217; ({ const Value t204495[] = {({ const Value t204496[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3571, undefined, t204496, uint32_t(4)); }), TX(1414)}; invoke(t204494, NM(166), SITE(127393), t204495, uint32_t(2)); }); });
Value B12_83218 = ({ const Value t204497[] = {TX(12381)}; call(G.half2_3567, undefined, t204497, uint32_t(1)); });
(void)({ const Value t204498 = P14_83217; ({ const Value t204499[] = {B12_83218, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204498, NM(166), SITE(127394), t204499, uint32_t(2)); }); });
(void)({ const Value t204500 = P14_83217; ({ const Value t204501[] = {B12_83218, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t204500, NM(201), SITE(127395), t204501, uint32_t(4)); }); });
(void)({ const Value t204502 = P14_83217; ({ const Value t204503[] = {({ const Value t204504[] = {TX(12382)}; call(G.arch2_3568, undefined, t204504, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t204502, NM(168), SITE(127396), t204503, uint32_t(4)); }); });
(void)({ const Value t204505 = P14_83217; ({ const Value t204506[] = {({ const Value t204507[] = {TX(12383)}; call(G.half2_3567, undefined, t204507, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t204505, NM(201), SITE(127397), t204506, uint32_t(4)); }); });
(void)({ const Value t204508 = P14_83217; ({ const Value t204509[] = {({ const Value t204510[] = {TX(12384)}; call(G.arch2_3568, undefined, t204510, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t204508, NM(168), SITE(127398), t204509, uint32_t(4)); }); });
(void)({ const Value t204511 = P14_83217; ({ const Value t204512[] = {TX(12385), Value(0.4), TX(2429), Value(0.7)}; invoke(t204511, NM(1753), SITE(127399), t204512, uint32_t(4)); }); });
(void)({ const Value t204513 = P14_83217; ({ const Value t204514[] = {({ const Value t204515[] = {TX(12386)}; call(G.run4_3570, undefined, t204515, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.35)}; invoke(t204513, NM(1753), SITE(127400), t204514, uint32_t(4)); }); });
(void)({ const Value t204516 = P14_83217; ({ const Value t204517[] = {({ const Value t204518[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3571, undefined, t204518, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t204516, NM(166), SITE(127401), t204517, uint32_t(3)); }); });
Value L2_83219 = ({ const Value t204519[] = {TX(12387)}; call(G.shut_3569, undefined, t204519, uint32_t(1)); });
(void)({ const Value t204520 = P14_83217; ({ const Value t204521[] = {L2_83219, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t204520, NM(76), SITE(127402), t204521, uint32_t(2)); }); });
(void)({ const Value t204522 = P14_83217; ({ const Value t204523[] = {TX(148), ({ const Value t204524[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_3572, undefined, t204524, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t204522, NM(225), SITE(127403), t204523, uint32_t(3)); }); });
(void)({ const Value t204525 = P14_83217; ({ const Value t204526[] = {TX(2459), ({ const Value t204527[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_3572, undefined, t204527, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t204525, NM(225), SITE(127404), t204526, uint32_t(3)); }); });
(void)({ const Value t204528 = P14_83217; ({ const Value t204529[] = {TX(1838), ({ const Value t204530[] = {TX(12388)}; call(G.shut_3569, undefined, t204530, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t204528, NM(225), SITE(127405), t204529, uint32_t(3)); }); });
(void)({ const Value t204531 = P14_83217; ({ const Value t204532[] = {TX(23), ({ const Value t204533[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_3572, undefined, t204533, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t204531, NM(225), SITE(127406), t204532, uint32_t(3)); }); });
(void)({ const Value t204534 = P14_83217; ({ const Value t204535[] = {TX(23), ({ const Value t204536[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_3572, undefined, t204536, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t204534, NM(225), SITE(127407), t204535, uint32_t(3)); }); });
(void)({ const Value t204537 = P14_83217; ({ const Value t204538[] = {TX(148), ({ const Value t204539[] = {TX(12389)}; call(G.shut_3569, undefined, t204539, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t204537, NM(225), SITE(127408), t204538, uint32_t(3)); }); });
(void)({ const Value t204540 = P14_83217; ({ const Value t204541[] = {L2_83219, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1414), Value(0.26)}), listed({Value(0.55), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t204540, NM(1754), SITE(127409), t204541, uint32_t(4)); }); });
{ double y_83223 = 61.6;
for (; (y_83223 < 75.0); (void)(y_83223 = (y_83223 + 1.7))) {
(void)({ const Value t204543 = P14_83217; ({ const Value t204544[] = {glue({TX(11985), Value(y_83223), TX(12390)}), Value(0.18), TX(1414), Value(0.35)}; invoke(t204543, NM(1753), SITE(127410), t204544, uint32_t(4)); }); });
} }
(void)({ const Value t204545 = P14_83217; ({ const Value t204546[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t204545, NM(547), SITE(127411), t204546, uint32_t(4)); }); });
for (Walk t204547(listed({Value(51.4), Value(53.4), Value(55.4)})); t204547.next();) { Value y_83224 = t204547.now();
(void)({ const Value t204548 = P14_83217; ({ const Value t204549[] = {({ const Value t204550[] = {glue({TX(8913), y_83224, TX(12391), y_83224})}; call(G.arch2_3568, undefined, t204550, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t204548, NM(168), SITE(127412), t204549, uint32_t(4)); }); });
}
(void)({ const Value t204551 = P14_83217; ({ const Value t204552[] = {({ const Value t204553[] = {TX(12392)}; call(G.half2_3567, undefined, t204553, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t204551, NM(201), SITE(127413), t204552, uint32_t(4)); }); });
Value R3_83220 = ({ const Value t204554[] = {TX(12393)}; call(G.half2_3567, undefined, t204554, uint32_t(1)); });
(void)({ const Value t204555 = P14_83217; ({ const Value t204556[] = {R3_83220, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204555, NM(166), SITE(127414), t204556, uint32_t(2)); }); });
(void)({ const Value t204557 = P14_83217; ({ const Value t204558[] = {R3_83220, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t204557, NM(201), SITE(127415), t204558, uint32_t(4)); }); });
(void)({ const Value t204559 = P14_83217; ({ const Value t204560[] = {({ const Value t204561[] = {TX(12394)}; call(G.half2_3567, undefined, t204561, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.55)})})}; invoke(t204559, NM(201), SITE(127416), t204560, uint32_t(4)); }); });
(void)({ const Value t204562 = P14_83217; ({ const Value t204563[] = {({ const Value t204564[] = {TX(12395)}; call(G.half2_3567, undefined, t204564, uint32_t(1)); }), TX(1414)}; invoke(t204562, NM(166), SITE(127417), t204563, uint32_t(2)); }); });
(void)({ const Value t204565 = P14_83217; ({ const Value t204566[] = {({ const Value t204567[] = {TX(12396)}; call(G.half2_3567, undefined, t204567, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.7), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t204565, NM(201), SITE(127418), t204566, uint32_t(4)); }); });
(void)({ const Value t204568 = P14_83217; ({ const Value t204569[] = {({ const Value t204570[] = {TX(12397)}; call(G.run4_3570, undefined, t204570, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t204568, NM(1753), SITE(127419), t204569, uint32_t(4)); }); });
(void)({ const Value t204571 = P14_83217; ({ const Value t204572[] = {({ const Value t204573[] = {TX(12398)}; call(G.shut_3569, undefined, t204573, uint32_t(1)); }), TX(1414)}; invoke(t204571, NM(166), SITE(127420), t204572, uint32_t(2)); }); });
(void)({ const Value t204574 = P14_83217; ({ const Value t204575[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t204574, NM(720), SITE(127421), t204575, uint32_t(5)); }); });
(void)({ const Value t204576 = P14_83217; ({ const Value t204577[] = {({ const Value t204578[] = {TX(12399)}; call(G.run4_3570, undefined, t204578, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t204576, NM(1753), SITE(127422), t204577, uint32_t(4)); }); });
return undefined;
}
// draw 123969
Value w14274(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83721 = c[0]; Value L2_83722 = c[1]; Value X_83723 = c[2]; 
const Value t207437 = listOf(({ const Value t207436[] = {P14_83721, L2_83722, X_83723, made(SHAPE(1962), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3732, undefined, t207436, uint32_t(4)); })); Value x_83724 = element(t207437, 0.0); Value y_83725 = element(t207437, 1.0);
for (Walk t207438(listed({Value(0.24)})); t207438.next();) { Value s2_83726 = t207438.now();
{
(void)({ const Value t207439[] = {P14_83721, Value((num(x_83724) * num(add(s2_83726, Value(0.32))))), Value((num(x_83724) * num(add(s2_83726, Value(0.26))))), Value((num(y_83725) * 0.22)), Value((num(y_83725) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1969), {Value(8.0)})}; call(G.swell_3729, undefined, t207439, uint32_t(8)); });
(void)({ const Value t207440[] = {P14_83721, Value((num(x_83724) * num(s2_83726))), Value((num(x_83724) * num(add(s2_83726, Value(0.02))))), Value((num(y_83725) * 0.22)), Value((num(y_83725) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1969), {Value(8.0)})}; call(G.swell_3729, undefined, t207440, uint32_t(8)); });
if (!truthy(get(get(P14_83721, NM(94), SITE(128357)), NM(361), SITE(128358)))) {
(void)({ const Value t207441 = P14_83721; ({ const Value t207442[] = {glue({TX(1625), ({ const Value t207443[] = {Value((num(x_83724) * num(s2_83726)))}; call(G.N5_3728, undefined, t207443, uint32_t(1)); }), TX(25), ({ const Value t207444[] = {Value((num(y_83725) * 0.22))}; call(G.N5_3728, undefined, t207444, uint32_t(1)); }), TX(2426), ({ const Value t207445[] = {Value((num(x_83724) * num(add(s2_83726, Value(0.32)))))}; call(G.N5_3728, undefined, t207445, uint32_t(1)); }), TX(25), ({ const Value t207446[] = {Value((num(y_83725) * 0.22))}; call(G.N5_3728, undefined, t207446, uint32_t(1)); }), TX(2426), ({ const Value t207447[] = {Value((num(x_83724) * num(add(s2_83726, Value(0.26)))))}; call(G.N5_3728, undefined, t207447, uint32_t(1)); }), TX(25), ({ const Value t207448[] = {Value((num(y_83725) - 10.0))}; call(G.N5_3728, undefined, t207448, uint32_t(1)); }), TX(2426), ({ const Value t207449[] = {Value((num(x_83724) * num(add(s2_83726, Value(0.02)))))}; call(G.N5_3728, undefined, t207449, uint32_t(1)); }), TX(25), ({ const Value t207450[] = {Value((num(y_83725) - 10.0))}; call(G.N5_3728, undefined, t207450, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.16)}; invoke(t207441, NM(76), SITE(128359), t207442, uint32_t(3)); }); });
}
(void)({ const Value t207451[] = {P14_83721, glue({TX(1625), ({ const Value t207452[] = {Value((num(x_83724) * num(add(s2_83726, Value(0.32)))))}; call(G.N5_3728, undefined, t207452, uint32_t(1)); }), TX(25), ({ const Value t207453[] = {Value((num(y_83725) * 0.22))}; call(G.N5_3728, undefined, t207453, uint32_t(1)); }), TX(2426), ({ const Value t207454[] = {Value((num(x_83724) * num(add(s2_83726, Value(0.26)))))}; call(G.N5_3728, undefined, t207454, uint32_t(1)); }), TX(25), ({ const Value t207455[] = {Value((num(y_83725) - 10.0))}; call(G.N5_3728, undefined, t207455, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3734, undefined, t207451, uint32_t(3)); });
}
}
(void)({ const Value t207456[] = {P14_83721, Value(0.0), Value(0.0), Value(0.0), add(L2_83722, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_3730, undefined, t207456, uint32_t(7)); });
if (!truthy(get(get(P14_83721, NM(94), SITE(128360)), NM(361), SITE(128361)))) {
(void)({ const Value t207457 = P14_83721; ({ const Value t207458[] = {glue({TX(12850), ({ const Value t207459[] = {add(y_83725, Value(4.0))}; call(G.N5_3728, undefined, t207459, uint32_t(1)); })}), Value(1.6), TX(1557), Value(0.28)}; invoke(t207457, NM(168), SITE(128362), t207458, uint32_t(4)); }); });
}
return undefined;
}
// function 125409
Value w14465(const Call& c) { (void)c;     Value h4_84497 = c[0]; 
return listed({h4_84497, Value(true)});
}
// function 125510
Value w14478(const Call& c) { (void)c;     Value q2_84603 = c[0]; 
return Value(equal(get(q2_84603, NM(9), SITE(129668)), TX(144)));
}
// function 126538
Value w14548(const Call& c) { Globals& G = *now_; (void)c;   const Value o_85133 = c.fn->held_()[0]; const Value H6_85109 = c.fn->held_()[1];   
return ({ const Value t211019[] = {({ Obj* t211020 = object(2); copyInto(t211020, o_85133); t211020->put(NM(96), Value(1.0)); Value{t211020}; }), H6_85109}; call(G.stands2_3840, undefined, t211019, uint32_t(2)); });
}
// end 126949
Value w14601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211647 = get(self, NM(1740), SITE(131505)); invoke(t211647, NM(65), SITE(131506), nullptr, uint32_t(0)); });
(void)({ Value t211649; t211649 = ({ const Value t211652 = ({ const Value t211650 = get(get(self, NM(286), SITE(131507)), NM(201), SITE(131508)); ({ const Value t211651[] = {TX(4664)}; invoke(t211650, NM(2336), SITE(131509), t211651, uint32_t(1)); }); }); if (t211652.none()) goto L211648; invoke(t211652, NM(2339), SITE(131510), nullptr, uint32_t(0)); }); L211648: t211649; });
return undefined;
}
// gap 128735
Value w14800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t214311 = c[0]; if (t214311.undef()) t214311 = Value(0.5); Value deep4_86542 = t214311; Value t214312 = c[1]; if (t214312.undef()) t214312 = Value(0.9); Value w_86543 = t214312; 
Value e_86544 = ({ const Value t214313[] = {get(self, NM(741), SITE(133930))}; call(G.list2_3907, undefined, t214313, uint32_t(1)); }); Value n3_86545 = lengthOf(e_86544, SITE(133931)); Value q2_86546 = ({ Arr* t214314 = array(2); spread(t214314, e_86544); spread(t214314, ({ const Value t214317 = ({ const Value t214316 = ({ Arr* t214315 = array(1); spread(t214315, e_86544); Value{t214315}; }); invoke(t214316, NM(187), SITE(133932), nullptr, uint32_t(0)); }); ({ const Value t214318[] = {Value(function(w14801, "", 1, {}, 2))}; invoke(t214317, NM(41), SITE(133933), t214318, uint32_t(1)); }); })); Value{t214314}; });
(void)({ const Value t214319 = get(self, NM(614), SITE(133934)); ({ const Value t214320[] = {({ const Value t214321 = self; ({ const Value t214322[] = {q2_86546}; invoke(t214321, NM(584), SITE(133935), t214322, uint32_t(1)); }); }), Value(({ Value t214323 = get(self, NM(64), SITE(133936)); (num(t214323) * (num(element(element(e_86544, 0.0), 0.0)) - 5.0)); })), Value(({ Value t214324 = get(self, NM(64), SITE(133937)); (num(t214324) * num(add(element(element(e_86544, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), deep4_86542})})}; invoke(t214319, NM(1752), SITE(133938), t214320, uint32_t(4)); }); });
(void)({ const Value t214325 = get(self, NM(614), SITE(133939)); ({ const Value t214326[] = {({ const Value t214327 = self; ({ const Value t214328[] = {e_86544, Value(false)}; invoke(t214327, NM(584), SITE(133940), t214328, uint32_t(2)); }); }), w_86543, TX(1414), Value(0.95)}; invoke(t214325, NM(168), SITE(133941), t214326, uint32_t(4)); }); });
(void)({ const Value t214329 = get(self, NM(614), SITE(133942)); ({ const Value t214330[] = {({ const Value t214331 = self; ({ const Value t214332[] = {({ const Value t214333 = e_86544; ({ const Value t214334[] = {Value(function(w14802, "", 1, {w_86543}, 2))}; invoke(t214333, NM(41), SITE(133943), t214334, uint32_t(1)); }); }), Value(false)}; invoke(t214331, NM(584), SITE(133944), t214332, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t214329, NM(168), SITE(133945), t214330, uint32_t(4)); }); });
(void)({ n3_86545; undefined; });
return undefined;
}
// sh3 128754
Value w14808(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_86586 = c[0]; Value b_86587 = c[1]; 
return ({ const Value t214411[] = {({ Arr* t214412 = array(2); spread(t214412, ({ const Value t214413 = a2_86586; ({ const Value t214414[] = {Value(function(w14809, "", 2, {a2_86586, self}, 2))}; invoke(t214413, NM(41), SITE(133981), t214414, uint32_t(1)); }); })); spread(t214412, ({ const Value t214417 = ({ const Value t214416 = ({ Arr* t214415 = array(1); spread(t214415, b_86587); Value{t214415}; }); invoke(t214416, NM(187), SITE(133982), nullptr, uint32_t(0)); }); ({ const Value t214418[] = {Value(function(w14810, "", 2, {b_86587, self}, 2))}; invoke(t214417, NM(41), SITE(133983), t214418, uint32_t(1)); }); })); Value{t214412}; }), Value(true)}; call(G.curve3_3908, undefined, t214411, uint32_t(2)); });
}
// function 128802
Value w14817(const Call& c) { (void)c;   const Value u_86628 = c.fn->held_()[0]; const Value v_86629 = c.fn->held_()[1];  const Value t214542 = listOf(c[0]); Value x_86643 = element(t214542, 0.0); Value y_86644 = element(t214542, 1.0); 
return listed({add(u_86628, x_86643), add(v_86629, y_86644)});
}
// constructor 130612
Value w14948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216752 = ({ const Value t216751[] = {Value((G.N6_3951 * 6.0))}; construct(global(NM(490), SITE(135379)), t216751, uint32_t(1)); }); set(self, NM(840), t216752, SITE(135380)); t216752; });
(void)({ const double t216753 = 0.0; set(self, NM(97), Value(t216753), SITE(135381)); t216753; });
(void)({ const double t216754 = 0.0; set(self, NM(2555), Value(t216754), SITE(135382)); t216754; });
(void)({ const double t216755 = 0.0; set(self, NM(6), Value(t216755), SITE(135383)); t216755; });
(void)({ const double t216756 = 0.0; set(self, NM(898), Value(t216756), SITE(135384)); t216756; });
(void)({ const double t216757 = 0.0; set(self, NM(438), Value(t216757), SITE(135385)); t216757; });
(void)({ const double t216758 = 0.0; set(self, NM(468), Value(t216758), SITE(135386)); t216758; });
return self;
}
// billow2 131938
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value ty_87494 = c[0]; Value n3_87495 = c[1]; Value t217611 = c[2]; if (t217611.undef()) t217611 = element(element(G.SM_3275, ty_87494), 0.0); Value col_87496 = t217611; 
Value kind3_87497 = add(Value((num(ty_87494) * 4.0)), n3_87495); Value key7_87498 = add(kind3_87497, col_87496);
if (isIn(key7_87498, G.BILLOWS_4045)) {
return element(G.BILLOWS_4045, key7_87498);
}
if (((G.held4_4046 = (G.held4_4046 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4045 = Value(object()));
(void)(G.held4_4046 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return ({ const Value t217612 = null; put(G.BILLOWS_4045, key7_87498, t217612); t217612; });
}
Value c2_87499 = ({ const Value t217613 = global(NM(31), SITE(135877)); ({ const Value t217614[] = {TX(310)}; invoke(t217613, NM(604), SITE(135878), t217614, uint32_t(1)); }); }); Value g_87500 = ({ const Value t217615 = c2_87499; ({ const Value t217616[] = {TX(311)}; invoke(t217615, NM(605), SITE(135879), t217616, uint32_t(1)); }); }); Value h4_87501 = ({ const Value t217617[] = {({ const Value t217618 = col_87496; ({ const Value t217619[] = {Value(1.0)}; invoke(t217618, NM(197), SITE(135881), t217619, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1087), SITE(135880)), undefined, t217617, uint32_t(2)); }); Value rgb8_87502 = listed({Value(double(i32(num(h4_87501)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_87501)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_87501)) & i32(255.0)))});
(void)({ const double t217621 = ({ const double t217620 = 96.0; set(c2_87499, NM(344), Value(t217620), SITE(135882)); t217620; }); set(c2_87499, NM(51), Value(t217621), SITE(135883)); t217621; });
Box* q2_87503 = box(Value(((num(kind3_87497) * 7.13) + 1.0)));

{ double i_87505 = 0.0;
for (; (i_87505 < 9.0); (i_87505 = (i_87505 + 1.0))) {
{
double a2_87506 = ({ double t217623 = (i_87505 * 2.4); (t217623 + f15046(q2_87503)); }); double d_87507 = (truthy(i_87505) ? (12.0 + (13.0 * f15046(q2_87503))) : 0.0); double X_87508 = (48.0 + (std::cos(a2_87506) * d_87507)); double Y_87509 = (48.0 + (std::sin(a2_87506) * d_87507)); double R3_87510 = (truthy(i_87505) ? (13.0 + (9.0 * f15046(q2_87503))) : 27.0); double up6_87511 = (1.0 + (0.14 * (f15046(q2_87503) - 0.5))); Value G15_87512 = ({ const Value t217624 = g_87500; ({ const Value t217625[] = {Value(X_87508), Value(Y_87509), Value(0.0), Value(X_87508), Value(Y_87509), Value(R3_87510)}; invoke(t217624, NM(244), SITE(135884), t217625, uint32_t(6)); }); }); Value t_87513 = ({ const Value t217628 = ({ const Value t217626 = rgb8_87502; ({ const Value t217627[] = {Value(function(w15047, "", 1, {Value(up6_87511)}, 2))}; invoke(t217626, NM(41), SITE(135885), t217627, uint32_t(1)); }); }); invoke(t217628, NM(42), SITE(135886), nullptr, uint32_t(0)); });
for (Walk t217629(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t217629.next();) { const Value t217630 = listOf(t217629.now()); Value p_87515 = element(t217630, 0.0); Value o_87516 = element(t217630, 1.0);
(void)({ const Value t217631 = G15_87512; ({ const Value t217632[] = {p_87515, glue({TX(75), t_87513, TX(25), o_87516, TX(76)})}; invoke(t217631, NM(234), SITE(135887), t217632, uint32_t(2)); }); });
}
(void)({ const Value t217633 = G15_87512; set(g_87500, NM(49), t217633, SITE(135888)); t217633; });
(void)({ const Value t217634 = g_87500; ({ const Value t217635[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t217634, NM(243), SITE(135889), t217635, uint32_t(4)); }); });
}
} }
return ({ const Value t217636 = c2_87499; put(G.BILLOWS_4045, key7_87498, t217636); t217636; });
}
// flatDrop 131962
Value w15048(const Call& c) { Globals& G = *now_; (void)c;     Value i_87517 = c[0]; Value at14_87518 = c[1]; 
Value w_87519 = ({ Value t217638 = get(element(G.ART_1167, i_87517), NM(557), SITE(135890)); element(t217638, (truthy(at14_87518) ? (num(lengthOf(get(element(G.ART_1167, i_87517), NM(557), SITE(135891)), SITE(135892))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t217639 = get(w_87519, NM(108), SITE(135893)); (num(t217639) - num(get(w_87519, NM(192), SITE(135894)))); }) - 0.045)));
}
// beam 132811
Value w15108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87901 = c[0]; Value v_87902 = c[1]; 
Value k_87903 = get(v_87902, NM(117), SITE(137285));
{ double i_87904 = 0.0;
for (; (i_87904 < 2.0); (i_87904 = (i_87904 + 1.0))) {
{
double m3_87905 = (truthy(i_87904) ? 0.0 : (-0.178)); bool on13_87906 = (less(get(self, NM(512), SITE(137286)), Value((m3_87905 - 0.02)), 3) && (({ Value t219292 = get(self, NM(512), SITE(137287)); (num(t219292) - ({ Value t219291 = get(get(self, NM(2975), SITE(137288)), NM(512), SITE(137289)); (num(t219291) - num(get(get(self, NM(2975), SITE(137290)), NM(514), SITE(137291)))); })); }) < m3_87905)); Value p_87907 = ({ const Value t219293 = v_87902; ({ const Value t219294[] = {Value(m3_87905)}; invoke(t219293, NM(90), SITE(137292), t219294, uint32_t(1)); }); }); double h4_87908 = Jmax(4.0, (0.1 * num(k_87903)));
(void)({ const Value t219295 = TX(4754); set(x_87901, NM(140), t219295, SITE(137293)); t219295; });
(void)({ const double t219296 = 1.0; set(x_87901, NM(144), Value(t219296), SITE(137294)); t219296; });
(void)({ const Value t219297 = x_87901; invoke(t219297, NM(141), SITE(137295), nullptr, uint32_t(0)); });
(void)({ const Value t219298 = x_87901; ({ const Value t219299[] = {p_87907, get(v_87902, NM(33), SITE(137296))}; invoke(t219298, NM(148), SITE(137297), t219299, uint32_t(2)); }); });
(void)({ const Value t219300 = x_87901; ({ const Value t219301[] = {p_87907, Value((num(get(v_87902, NM(33), SITE(137298))) - h4_87908))}; invoke(t219300, NM(147), SITE(137299), t219301, uint32_t(2)); }); });
(void)({ const Value t219302 = x_87901; invoke(t219302, NM(145), SITE(137300), nullptr, uint32_t(0)); });
(void)({ const Value t219303 = (on13_87906 ? TX(1451) : TX(2385)); set(x_87901, NM(49), t219303, SITE(137301)); t219303; });
(void)({ const Value t219304 = x_87901; invoke(t219304, NM(141), SITE(137302), nullptr, uint32_t(0)); });
(void)({ const Value t219305 = x_87901; ({ const Value t219306[] = {p_87907, Value((num(get(v_87902, NM(33), SITE(137303))) - h4_87908)), Value(Jmax(1.1, (0.04 * num(k_87903)))), Value(0.0), Value(G.TAU61_3977)}; invoke(t219305, NM(158), SITE(137304), t219306, uint32_t(5)); }); });
(void)({ const Value t219307 = x_87901; invoke(t219307, NM(143), SITE(137305), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 136595
Value w15457(const Call& c) { (void)c;     Value r_89619 = c[0]; 
return (truthy(get(r_89619, NM(1196), SITE(142357))) ? ({ const Value t224529 = r_89619; invoke(t224529, NM(3439), SITE(142356), nullptr, uint32_t(0)); }) : null);
}
// sound 136695
static Sleeper g15472(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_89654 = c[0]; 
if (!truthy(({ const Value t224666 = self; invoke(t224666, NM(3438), SITE(142490), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t224667 = self; invoke(t224667, NM(3263), SITE(142491), nullptr, uint32_t(0)); });
Value c2_89655 = get(self, NM(3433), SITE(142492)); Value p_89656 = get(v_89654, NM(584), SITE(142493)); Value t0_89657 = get(self, NM(104), SITE(142494)); Value buf2_89658 = (co_await Wait{({ const Value t224668 = self; ({ const Value t224669[] = {get(v_89654, NM(1), SITE(142495))}; invoke(t224668, NM(3456), SITE(142496), t224669, uint32_t(1)); }); })});
if (truthy(({ const Value t224674 = ({ const Value t224673 = ({ const Value t224671 = ({ const bool t224670 = (!truthy(buf2_89658) || !equal(c2_89655, get(self, NM(3433), SITE(142497)))); t224670 ? Value(t224670) : get(v_89654, NM(2029), SITE(142498)); }); truthy(t224671) ? t224671 : Value(((num(get(self, NM(104), SITE(142499))) - num(t0_89657)) > 1.3)); }); truthy(t224673) ? t224673 : Value(!truthy(({ const Value t224672 = self; invoke(t224672, NM(3400), SITE(142500), nullptr, uint32_t(0)); }))); }); truthy(t224674) ? t224674 : Value(!equal(get(c2_89655, NM(499), SITE(142501)), TX(13545))); }))) {
co_return undefined;
}
Value over21_89659 = ({ const Value t224677 = get(get(p_89656, NM(110), SITE(142502)), NM(889), SITE(142503)); !truthy(t224677) ? t224677 : ({ const Value t224675 = get(self, NM(1341), SITE(142504)); ({ const Value t224676[] = {Value(function(w15473, "", 1, {}, 2))}; invoke(t224675, NM(8), SITE(142505), t224676, uint32_t(1)); }); }); });
Value s2_89660 = ({ const Value t224678 = c2_89655; invoke(t224678, NM(3457), SITE(142506), nullptr, uint32_t(0)); }); Value f3_89661 = ({ const Value t224679 = c2_89655; invoke(t224679, NM(3453), SITE(142507), nullptr, uint32_t(0)); }); Value g_89662 = ({ const Value t224680 = c2_89655; invoke(t224680, NM(3452), SITE(142508), nullptr, uint32_t(0)); }); Value at14_89663 = add(get(c2_89655, NM(3434), SITE(142509)), Value(0.01));
(void)({ const Value t224681 = buf2_89658; set(s2_89660, NM(1643), t224681, SITE(142510)); t224681; });
(void)({ Value t224683 = get(s2_89660, NM(3458), SITE(142512)); ({ const Value t224682 = get(p_89656, NM(1569), SITE(142511)); set(t224683, NM(475), t224682, SITE(142513)); t224682; }); });
(void)({ const Value t224684 = TX(13543); set(f3_89661, NM(68), t224684, SITE(142514)); t224684; });
(void)({ Value t224687 = get(f3_89661, NM(3454), SITE(142519)); ({ const double t224686 = (truthy(get(get(p_89656, NM(110), SITE(142517)), NM(889), SITE(142518))) ? ({ double t224685 = (2600.0 * (1.0 - num(get(p_89656, NM(312), SITE(142515))))); (t224685 + (truthy(over21_89659) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_89656, NM(312), SITE(142516)))), 1.5)) + 1700.0)); set(t224687, NM(475), Value(t224686), SITE(142520)); t224686; }); });
(void)({ const Value t224688 = get(g_89662, NM(603), SITE(142521)); ({ const Value t224689[] = {Value(0.0), at14_89663}; invoke(t224688, NM(3459), SITE(142522), t224689, uint32_t(2)); }); });
(void)({ const Value t224690 = get(g_89662, NM(603), SITE(142523)); ({ const Value t224691[] = {({ const Value t224692[] = {({ Value t224693 = get(p_89656, NM(883), SITE(142524)); add(t224693, Value((truthy(over21_89659) ? 12.0 : 0.0))); })}; call(G.db_4139, undefined, t224692, uint32_t(1)); }), add(at14_89663, Value(0.008))}; invoke(t224690, NM(3460), SITE(142525), t224691, uint32_t(2)); }); });
(void)({ const Value t224694 = s2_89660; ({ const Value t224695[] = {f3_89661}; invoke(t224694, NM(3444), SITE(142526), t224695, uint32_t(1)); }); });
(void)({ const Value t224696 = f3_89661; ({ const Value t224697[] = {g_89662}; invoke(t224696, NM(3444), SITE(142527), t224697, uint32_t(1)); }); });
(void)({ const Value t224698 = s2_89660; set(v_89654, NM(824), t224698, SITE(142528)); t224698; });
(void)({ const Value t224699 = g_89662; set(v_89654, NM(603), t224699, SITE(142529)); t224699; });
double len_89664 = ({ Value t224700 = get(buf2_89658, NM(3461), SITE(142530)); (num(t224700) / num(get(p_89656, NM(1569), SITE(142531)))); }); double held6_89665 = Jmin(len_89664, num(get(p_89656, NM(894), SITE(142532))));
(void)({ const Value t224701 = add(get(self, NM(104), SITE(142533)), Value(held6_89665)); set(v_89654, NM(484), t224701, SITE(142534)); t224701; });
Value till2_89666 = add(at14_89663, Value(held6_89665));
Box* end_89667 = box(g_89662);
if (truthy(({ const Value t224702 = get(c2_89655, NM(3462), SITE(142535)); !truthy(t224702) ? t224702 : Value((std::fabs(num(get(p_89656, NM(718), SITE(142536)))) > 0.05)); }))) {
{
(void)(end_89667->v = ({ const Value t224703 = c2_89655; invoke(t224703, NM(3462), SITE(142537), nullptr, uint32_t(0)); }));
(void)({ Value t224705 = get(end_89667->v, NM(718), SITE(142539)); ({ const Value t224704 = get(p_89656, NM(718), SITE(142538)); set(t224705, NM(475), t224704, SITE(142540)); t224704; }); });
(void)({ const Value t224706 = g_89662; ({ const Value t224707[] = {end_89667->v}; invoke(t224706, NM(3444), SITE(142541), t224707, uint32_t(1)); }); });
}
}
(void)({ const Value t224708 = end_89667->v; ({ const Value t224709[] = {(truthy(({ const Value t224711 = ({ const Value t224710 = get(v_89654, NM(194), SITE(142544)); !truthy(t224710) ? t224710 : Value(equal(get(buf2_89658, NM(3463), SITE(142545)), Value(1.0))); }); !truthy(t224711) ? t224711 : Value(less(get(get(p_89656, NM(110), SITE(142546)), NM(160), SITE(142547)), Value(1.0), 1)); })) ? get(self, NM(271), SITE(142542)) : get(self, NM(183), SITE(142543)))}; invoke(t224708, NM(3444), SITE(142548), t224709, uint32_t(1)); }); });
(void)({ const Value t224712 = Value(function(w15474, "", 0, {Value(reinterpret_cast<uint64_t>(end_89667), 0), g_89662, f3_89661, s2_89660}, 2)); set(s2_89660, NM(3464), t224712, SITE(142549)); t224712; });
(void)({ const Value t224713 = s2_89660; ({ const Value t224714[] = {at14_89663}; invoke(t224713, NM(912), SITE(142550), t224714, uint32_t(1)); }); });
if ((held6_89665 < (len_89664 - 0.3))) {
{
(void)({ const Value t224715 = get(g_89662, NM(603), SITE(142551)); ({ const Value t224716[] = {Value(0.0), Value((num(till2_89666) - 1.8)), Value(0.5)}; invoke(t224715, NM(3436), SITE(142552), t224716, uint32_t(3)); }); });
(void)({ const Value t224717 = s2_89660; ({ const Value t224718[] = {add(till2_89666, Value(0.3))}; invoke(t224717, NM(924), SITE(142553), t224718, uint32_t(1)); }); });
}
} else {
(void)({ const Value t224719 = get(g_89662, NM(603), SITE(142554)); ({ const Value t224720[] = {Value(0.0), Value((num(add(at14_89663, Value(len_89664))) - 0.025)), Value(0.006)}; invoke(t224719, NM(3436), SITE(142555), t224720, uint32_t(3)); }); });
}
co_return undefined;
}
Value w15472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 136950
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value e_89803 = c[0]; 
return Value((({ double t225527 = ({ Value t225524 = ({ Value t225521 = ({ const Value t225519[] = {e_89803, TX(1887), TX(13569), TX(7508), TX(13572)}; call(G.at11_4146, undefined, t225519, uint32_t(5)); }); add(t225521, Value((0.5 * num(({ const Value t225520[] = {e_89803, TX(13570), TX(40)}; call(G.at11_4146, undefined, t225520, uint32_t(3)); }))))); }); (num(t225524) * num(({ const Value t225522 = e_89803; ({ const Value t225523[] = {Value((-1.0)), Value(4.0)}; invoke(t225522, NM(357), SITE(143040), t225523, uint32_t(2)); }); }))); }); (t225527 * num(({ const Value t225525 = e_89803; ({ const Value t225526[] = {Value(235.0), Value(95.0)}; invoke(t225525, NM(374), SITE(143041), t225526, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137020
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value e_89867 = c[0]; 
return Value(({ double t226011 = ({ double t226009 = ({ Value t226006 = ({ const Value t226003 = e_89867; ({ const Value t226004[] = {TX(3111)}; invoke(t226003, NM(6), SITE(143257), t226004, uint32_t(1)); }); }); (num(t226006) * num(({ Value t226005 = get(e_89867, NM(3472), SITE(143258)); add(t226005, get(e_89867, NM(231), SITE(143259))); }))); }); (t226009 * (equal(get(e_89867, NM(63), SITE(143261)), TX(643)) ? (0.4 * num(({ const Value t226007 = e_89867; ({ const Value t226008[] = {Value(95.0), Value(300.0)}; invoke(t226007, NM(374), SITE(143260), t226008, uint32_t(2)); }); }))) : 0.8)); }); (t226011 * num(({ const Value t226010[] = {e_89867, Value(5.8), Value(17.8)}; call(G.hours_4147, undefined, t226010, uint32_t(3)); }))); }));
}
// function 137161
Value w15715(const Call& c) { (void)c;     Value e_89956 = c[0]; 
return Value((({ double t226390 = ({ Value t226387 = ({ const Value t226383 = e_89956; ({ const Value t226384[] = {TX(1835), TX(1781), TX(40), TX(13547)}; invoke(t226383, NM(6), SITE(143438), t226384, uint32_t(4)); }); }); (num(t226387) * num(({ const Value t226385 = e_89956; ({ const Value t226386[] = {Value((-3.0)), Value(3.0)}; invoke(t226385, NM(357), SITE(143439), t226386, uint32_t(2)); }); }))); }); (t226390 * num(({ const Value t226388 = e_89956; ({ const Value t226389[] = {Value(60.0), Value(190.0)}; invoke(t226388, NM(374), SITE(143440), t226389, uint32_t(2)); }); }))); }) * 1.3));
}
// function 137166
Value w15720(const Call& c) { (void)c;     Value e_89961 = c[0]; 
return Value((({ double t226434 = ({ double t226431 = ({ Value t226428 = ({ const Value t226426 = e_89961; ({ const Value t226427[] = {TX(1835)}; invoke(t226426, NM(6), SITE(143458), t226427, uint32_t(1)); }); }); (num(t226428) * (equal(get(e_89961, NM(63), SITE(143459)), TX(19)) ? 1.0 : 0.3)); }); (t226431 * num(({ const Value t226429 = e_89961; ({ const Value t226430[] = {Value((-2.0)), Value(3.0)}; invoke(t226429, NM(357), SITE(143460), t226430, uint32_t(2)); }); }))); }); (t226434 * num(add(({ const Value t226432 = e_89961; ({ const Value t226433[] = {Value(30.0), Value(190.0)}; invoke(t226432, NM(374), SITE(143461), t226433, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 137246
Value w15796(const Call& c) { (void)c;     Value e_90037 = c[0]; 
return Value((({ Value t226955 = ({ Value t226952 = get(e_90037, NM(300), SITE(143745)); add(t226952, get(e_90037, NM(3473), SITE(143746))); }); (num(t226955) * num(({ const Value t226953 = e_90037; ({ const Value t226954[] = {TX(3111), TX(7673), TX(175)}; invoke(t226953, NM(6), SITE(143747), t226954, uint32_t(3)); }); }))); }) * 0.9));
}
// function 137292
Value w15852(const Call& c) { (void)c;     Value e_90093 = c[0]; 
return ({ const Value t227366 = e_90093; ({ const Value t227367[] = {TX(192)}; invoke(t227366, NM(6), SITE(143974), t227367, uint32_t(1)); }); });
}
// function 137522
Value w15884(const Call& c) { (void)c;   const Value v_90186 = c.fn->held_()[0];  Value r_90191 = c[0]; 
return Value(equal(get(r_90191, NM(150), SITE(144361)), v_90186));
}
// own8 137702
Value w15916(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C4_90287 = c.fn->held_()[0];  Value k_90309 = c[0]; Value n4_90310 = c[1]; 
Value B12_90311 = ({ const Value t228212 = self; ({ const Value t228213[] = {k_90309}; invoke(t228212, NM(3502), SITE(144745), t228213, uint32_t(1)); }); });
return element(B12_90311, ({ double t228216 = double(i32(({ Value t228215 = ({ const Value t228214[] = {get(C4_90287, NM(86), SITE(144746)), n4_90310}; call(G.hash_29, undefined, t228214, uint32_t(2)); }); (num(t228215) * num(lengthOf(B12_90311, SITE(144747)))); })) | i32(0.0)); Jmod(t228216, num(lengthOf(B12_90311, SITE(144748)))); }));
}
// set 138028
Value w15950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228670 = c[0]; if (t228670.undef()) t228670 = Value(object()); const Value t228671 = t228670; needObject(t228671); Value music_90441 = get(t228671, NM(2223), SITE(145200)); Value world_90442 = get(t228671, NM(101), SITE(145201)); Value mic_90443 = get(t228671, NM(703), SITE(145202)); Value volume_90444 = get(t228671, NM(2221), SITE(145203)); 
if (!looseEqual(music_90441, null)) {
(void)({ const Value t228673 = ({ const Value t228672[] = {Value(num(music_90441)), Value(0.0), Value(2.0)}; call(G.lim5_4178, undefined, t228672, uint32_t(3)); }); set(self, NM(2223), t228673, SITE(145204)); t228673; });
}
if (!looseEqual(world_90442, null)) {
(void)({ const Value t228675 = ({ const Value t228674[] = {Value(num(world_90442)), Value(0.0), Value(1.6)}; call(G.lim5_4178, undefined, t228674, uint32_t(3)); }); set(self, NM(101), t228675, SITE(145205)); t228675; });
}
if (!looseEqual(volume_90444, null)) {
(void)({ const Value t228677 = ({ const Value t228676[] = {Value(num(volume_90444)), Value(0.0), Value(1.6)}; call(G.lim5_4178, undefined, t228676, uint32_t(3)); }); set(self, NM(2221), t228677, SITE(145206)); t228677; });
}
if (!looseEqual(mic_90443, null)) {
(void)({ const double t228678 = double(i32(num(mic_90443)) | i32(0.0)); set(self, NM(703), Value(t228678), SITE(145207)); t228678; });
}
if (!truthy(get(self, NM(2223), SITE(145208)))) {
(void)({ const Value t228679 = self; ({ const Value t228680[] = {Value(0.2)}; invoke(t228679, NM(3522), SITE(145209), t228680, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(101), SITE(145210)))) {
{
for (Walk t228681(({ Arr* t228682 = array(1); spread(t228682, get(self, NM(1341), SITE(145211))); Value{t228682}; })); t228681.next();) { Value v_90445 = t228681.now();
(void)({ const Value t228683 = self; ({ const Value t228684[] = {v_90445, Value(0.15)}; invoke(t228683, NM(893), SITE(145212), t228684, uint32_t(2)); }); });
}
(void)({ const Value t228685 = Value(array()); set(self, NM(424), t228685, SITE(145213)); t228685; });
}
}
return undefined;
}
// life 138165
Value w15964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_90507 = c[0]; Value t228966 = c[1]; if (t228966.undef()) t228966 = Value(0.0); Value look7_90508 = t228966; 
Value l_90509 = ({ const Value t228967 = get(L2_90507, NM(904), SITE(145457)); ({ const Value t228968[] = {Value(0.0)}; invoke(t228967, NM(292), SITE(145458), t228968, uint32_t(1)); }); });
if (!truthy(get(self, NM(1802), SITE(145459)))) {
return undefined;
}
for (Walk t228969(l_90509); t228969.next();) { Value q2_90511 = t228969.now();
{
Value all6_90512 = ({ const Value t228970 = self; ({ const Value t228971[] = {get(q2_90511, NM(117), SITE(145460))}; invoke(t228970, NM(884), SITE(145461), t228971, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_90512, SITE(145462)))) {
continue;
}
Value k_90513 = element(all6_90512, double(i32(({ Value t228973 = ({ const Value t228972 = self; invoke(t228972, NM(1250), SITE(145463), nullptr, uint32_t(0)); }); (num(t228973) * num(lengthOf(all6_90512, SITE(145464)))); })) | i32(0.0)));
if ((less(lengthOf(all6_90512, SITE(145465)), Value(1.0), 1) && ({ Value t228977 = k_90513; equal(t228977, ({ Value t228975; t228975 = ({ const Value t228976 = get(self, NM(3526), SITE(145466)); if (t228976.none()) goto L228974; element(t228976, get(q2_90511, NM(117), SITE(145467))); }); L228974: t228975; })); }))) {
(void)(k_90513 = element(all6_90512, ({ Value t228980 = add(({ const Value t228978 = all6_90512; ({ const Value t228979[] = {k_90513}; invoke(t228978, NM(334), SITE(145468), t228979, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t228980), num(lengthOf(all6_90512, SITE(145469)))); })));
}
(void)({ Value t228984 = ({ const Value t228982 = self; Value t228981 = get(t228982, NM(3526), SITE(145470)); if (!truthy(t228981)) { t228981 = Value(object()); set(t228982, NM(3526), t228981, SITE(145471)); } t228981; }); Value t228985 = get(q2_90511, NM(117), SITE(145472)); ({ const Value t228983 = k_90513; put(t228984, t228985, t228983); t228983; }); });
const Value t228988 = listOf(({ const Value t228986 = self; ({ const Value t228987[] = {q2_90511, L2_90507, look7_90508}; invoke(t228986, NM(2138), SITE(145473), t228987, uint32_t(3)); }); })); Value v_90514 = element(t228988, 0.0); Value d_90515 = element(t228988, 1.0);
(void)({ const Value t228989 = self; ({ const Value t228990[] = {k_90513, ({ const Value t228991 = get(q2_90511, NM(835), SITE(145474)); truthy(t228991) ? t228991 : Value(0.0); }), add(get(q2_90511, NM(883), SITE(145475)), d_90515), made(SHAPE(2192), {v_90514, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_90511, NM(88), SITE(145476))) - 16.0))))), Value((less(get(q2_90511, NM(883), SITE(145477)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(13657), ({ const Value t228992 = get(self, NM(897), SITE(145478)); !truthy(t228992) ? t228992 : Value(!truthy(get(q2_90511, NM(1482), SITE(145479)))); })})}; invoke(t228989, NM(3430), SITE(145480), t228990, uint32_t(4)); }); });
}
}
double near13_90510 = 0.0;
for (Walk t228993(({ const Value t228996 = self; Value t228995 = get(t228996, NM(3527), SITE(145481)); if (!truthy(t228995)) { t228995 = construct(global(NM(375), SITE(145483)), nullptr, uint32_t(0)); set(t228996, NM(3527), t228995, SITE(145482)); } t228995; })); t228993.next();) { const Value t228994 = listOf(t228993.now()); Value q2_90516 = element(t228994, 0.0); Value b_90517 = element(t228994, 1.0);
if (!truthy(({ const Value t228997 = get(L2_90507, NM(2673), SITE(145484)); ({ const Value t228998[] = {q2_90516}; invoke(t228997, NM(10), SITE(145485), t228998, uint32_t(1)); }); }))) {
{
(void)({ const Value t228999 = get(self, NM(3527), SITE(145486)); ({ const Value t229000[] = {q2_90516}; invoke(t228999, NM(476), SITE(145487), t229000, uint32_t(1)); }); });
(void)({ const bool t229001 = true; set(b_90517, NM(2029), Value(t229001), SITE(145488)); t229001; });
(void)({ const Value t229002 = self; ({ const Value t229003[] = {b_90517, Value(0.8)}; invoke(t229002, NM(3528), SITE(145489), t229003, uint32_t(2)); }); });
}
}
}
for (Walk t229004(get(L2_90507, NM(2673), SITE(145490))); t229004.next();) { Value q2_90518 = t229004.now();
{
Value b_90519 = ({ const Value t229005 = get(self, NM(3527), SITE(145491)); ({ const Value t229006[] = {q2_90518}; invoke(t229005, NM(159), SITE(145492), t229006, uint32_t(1)); }); });
if (!truthy(b_90519)) {
{
(void)({ const Value t229007 = get(self, NM(3527), SITE(145493)); ({ const Value t229008[] = {q2_90518, (b_90519 = Value(object()))}; invoke(t229007, NM(162), SITE(145494), t229008, uint32_t(2)); }); });
(void)({ const Value t229009 = self; ({ const Value t229010[] = {q2_90518, b_90519}; invoke(t229009, NM(3529), SITE(145495), t229010, uint32_t(2)); }); });
}
}
const Value t229013 = listOf(({ const Value t229011 = self; ({ const Value t229012[] = {get(q2_90518, NM(75), SITE(145496)), L2_90507, look7_90508}; invoke(t229011, NM(2138), SITE(145497), t229012, uint32_t(3)); }); })); Value v_90520 = element(t229013, 0.0); Value d_90521 = element(t229013, 1.0);
if (truthy(get(b_90519, NM(603), SITE(145498)))) {
{
Value a2_90522 = get(get(self, NM(3433), SITE(145499)), NM(3434), SITE(145500));
(void)({ const Value t229014 = get(get(b_90519, NM(603), SITE(145501)), NM(603), SITE(145502)); ({ const Value t229015[] = {({ const Value t229016[] = {add(get(q2_90518, NM(883), SITE(145503)), d_90521)}; call(G.db2_4179, undefined, t229016, uint32_t(1)); }), a2_90522, Value(0.25)}; invoke(t229014, NM(3436), SITE(145504), t229015, uint32_t(3)); }); });
(void)({ Value t229018; t229018 = ({ const Value t229020 = ({ const Value t229019 = get(b_90519, NM(718), SITE(145505)); if (t229019.none()) goto L229017; get(t229019, NM(718), SITE(145506)); }); ({ const Value t229021[] = {v_90520, a2_90522, Value(0.2)}; invoke(t229020, NM(3436), SITE(145507), t229021, uint32_t(3)); }); }); L229017: t229018; });
(void)(near13_90510 = 1.0);
}
}
}
}
(void)({ const double t229022 = near13_90510; set(self, NM(3530), Value(t229022), SITE(145508)); t229022; });
return undefined;
}
// C4 138343
Value w15977(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_90562 = num(c.fn->held_()[0]);  Value k_90572 = c[0]; Value w_90573 = c[1]; Value d_90574 = c[2]; 
return ({ const Value t229223 = self; ({ const Value t229224[] = {k_90572, w_90573, Value((num(d_90574) - 3.0)), made(SHAPE(2197), {Value(side7_90562), Value(0.3), TX(3092)})}; invoke(t229223, NM(3430), SITE(145697), t229224, uint32_t(4)); }); });
}
// function 138392
Value w15988(const Call& c) { (void)c;   const Value late_90586 = c.fn->held_()[0];  Value k2_90602 = c[0]; 
return Value(!equal(k2_90602, element(late_90586, 0.0)));
}
// q2 141160
Value f16272(Value d_91959, Value L2_91907, Value S37_91912, Value lit6_91910, Value cover3_91920, Value snow2_91913, Value here3_91908) { Globals& G = *now_; 
Value p_91960 = ({ const Value t233307[] = {({ const Value t233308 = L2_91907; ({ const Value t233309[] = {get(S37_91912, NM(635), SITE(149350))}; invoke(t233308, NM(237), SITE(149351), t233309, uint32_t(1)); }); }), get(S37_91912, NM(635), SITE(149352)), Value((0.2 * num(lit6_91910)))}; call(G.mixc_1468, undefined, t233307, uint32_t(3)); });
return ({ const Value t233310[] = {({ const Value t233311[] = {(less(cover3_91920, Value(0.02), 1) ? ({ const Value t233312[] = {p_91960, snow2_91913, Value((0.9 * num(cover3_91920)))}; call(G.mixc_1468, undefined, t233312, uint32_t(3)); }) : p_91960), get(L2_91907, NM(246), SITE(149353)), f16268(d_91959, here3_91908)}; call(G.mixc_1468, undefined, t233311, uint32_t(3)); })}; call(G.css_1467, undefined, t233310, uint32_t(1)); });
}
// constructor 141552
Value w16315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233709 = self; invoke(t233709, NM(161), SITE(149782), nullptr, uint32_t(0)); });
return self;
}
// drink 142142
Value w16370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92346 = c[0]; Value dt_92347 = c[1]; Value i_92348 = c[2]; 
double v_92349 = ({ const double t234398 = std::fabs(num(({ const Value t234397 = get(t_92346, NM(1385), SITE(150549)); !t234397.none() ? t234397 : Value((num(get(t_92346, NM(1777), SITE(150550))) / 3.6)); }))); truthy(t234398) ? t234398 : 0.0; }); Value l_92350 = get(t_92346, NM(3600), SITE(150551));
if (!truthy(({ const Value t234399 = global(NM(1024), SITE(150552)); ({ const Value t234400[] = {l_92350}; invoke(t234399, NM(1203), SITE(150553), t234400, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_92351 = get(self, NM(3601), SITE(150554));
if ((!truthy(q2_92351) || !equal(get(q2_92351, NM(92), SITE(150555)), i_92348))) {
(void)(q2_92351 = ({ const Value t234401 = made(SHAPE(2270), {i_92348, l_92350, Value(v_92349), l_92350, Value(v_92349), Value(0.0), Value(false), TX(26)}); set(self, NM(3601), t234401, SITE(150556)); t234401; }));
}
double k_92352 = (1.0 - std::exp(((-num(dt_92347)) / 3.2)));
(void)({ const Value t234402 = q2_92351; const Value t234404 = get(t234402, NM(168), SITE(150557)); const Value t234405 = add(t234404, Value(((num(l_92350) - num(get(q2_92351, NM(168), SITE(150558)))) * k_92352))); set(t234402, NM(168), t234405, SITE(150559)); t234405; });
(void)({ const Value t234406 = q2_92351; const Value t234408 = get(t234406, NM(150), SITE(150560)); const Value t234409 = add(t234408, Value(((v_92349 - num(get(q2_92351, NM(150), SITE(150561)))) * k_92352))); set(t234406, NM(150), t234409, SITE(150562)); t234409; });
(void)({ const Value t234410 = q2_92351; const Value t234412 = get(t234410, NM(200), SITE(150563)); const Value t234413 = add(t234412, Value((({ Value t234414 = get(q2_92351, NM(168), SITE(150564)); (num(t234414) - num(get(q2_92351, NM(200), SITE(150565)))); }) * k_92352))); set(t234410, NM(200), t234413, SITE(150566)); t234413; });
(void)({ const Value t234415 = q2_92351; const Value t234417 = get(t234415, NM(30), SITE(150567)); const Value t234418 = add(t234417, Value((({ Value t234419 = get(q2_92351, NM(150), SITE(150568)); (num(t234419) - num(get(q2_92351, NM(30), SITE(150569)))); }) * k_92352))); set(t234415, NM(30), t234418, SITE(150570)); t234418; });
bool way2_92353 = (truthy(get(q2_92351, NM(1180), SITE(150571))) ? ((v_92349 * 3.6) > 6.0) : ((v_92349 * 3.6) > 12.0));
if (!equal(Value(way2_92353), get(q2_92351, NM(1180), SITE(150572)))) {
{
(void)({ const bool t234420 = way2_92353; set(q2_92351, NM(1180), Value(t234420), SITE(150573)); t234420; });
(void)({ const double t234421 = 0.0; set(q2_92351, NM(474), Value(t234421), SITE(150574)); t234421; });
}
}
if ((({ const Value t234422 = q2_92351; const Value t234424 = get(t234422, NM(474), SITE(150575)); const double t234425 = (num(t234424) - num(dt_92347)); set(t234422, NM(474), Value(t234425), SITE(150576)); t234425; }) > 0.0)) {
return undefined;
}
(void)({ const double t234426 = 1.0; set(q2_92351, NM(474), Value(t234426), SITE(150577)); t234426; });
(void)({ Value t234433 = q2_92351; ({ const Value t234432 = (way2_92353 ? ({ const Value t234427 = G.U_107; ({ const Value t234428[] = {Value(Jmin(99.9, (less(get(q2_92351, NM(200), SITE(150580)), Value(0.02), 0) ? 0.0 : (({ Value t234429 = get(q2_92351, NM(200), SITE(150578)); (num(t234429) / Jmax(1.5, (num(get(q2_92351, NM(30), SITE(150579))) * 3.6))); }) * 100.0))))}; invoke(t234427, NM(420), SITE(150581), t234428, uint32_t(1)); }); }) : (less(get(t_92346, NM(2211), SITE(150584)), Value(0.0), 1) ? glue({({ const Value t234430 = G.U_107; ({ const Value t234431[] = {TX(4724), get(q2_92351, NM(200), SITE(150582)), Value(1.0)}; invoke(t234430, NM(64), SITE(150583), t234431, uint32_t(3)); }); }), TX(13758)}) : TX(26))); set(t234433, NM(60), t234432, SITE(150585)); t234432; }); });
return undefined;
}
// r2 143817
Value w16494(const Call& c) { (void)c;     Value x_92822 = c[0]; 
return Value((Jround((num(x_92822) * 100.0)) / 100.0));
}
// function 144281
Value w16591(const Call& c) { (void)c;   const Value car3_93013 = c.fn->held_()[0];  Value l_93014 = c[0]; 
return Value(({ Value t236270 = ({ const Value t236269 = get(car3_93013, NM(1900), SITE(152434)); truthy(t236269) ? t236269 : Value(0.0); }); less(t236270, get(l_93014, NM(6), SITE(152435)), 3); }));
}
// quick 144619
Value w16626(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93074 = c[0]; 
Value c2_93075 = element(get(s2_93074, NM(1375), SITE(152531)), 0.0);
if (!truthy(c2_93075)) {
return ({ const Value t236402 = G.GOALS_4481; ({ const Value t236403[] = {s2_93074}; invoke(t236402, NM(1015), SITE(152532), t236403, uint32_t(1)); }); });
}
Value t_93076 = ({ const Value t236404[] = {Value((({ Value t236406 = ({ const Value t236405[] = {c2_93075}; call(G.expected_4426, undefined, t236405, uint32_t(1)); }); Jmin(num(t236406), f4665(c2_93075, undefined, undefined)); }) * 0.985))}; call(G.r2_4330, undefined, t236404, uint32_t(1)); });
return made(SHAPE(2312), {TX(2963), get(c2_93075, NM(92), SITE(152533)), t_93076, Value(1.0), glue({TX(13915), ({ const Value t236407[] = {t_93076}; call(G.sec4_4335, undefined, t236407, uint32_t(1)); }), TX(13916), ({ const Value t236408[] = {get(c2_93075, NM(92), SITE(152534))}; call(G.ours2_4353, undefined, t236408, uint32_t(1)); })})});
}
// ok 144674
Value w16634(const Call& c) { (void)c;     Value s2_93088 = c[0]; 
return ({ const Value t236428 = get(s2_93088, NM(1375), SITE(152551)); ({ const Value t236429[] = {Value(function(w16635, "", 1, {}, 2))}; invoke(t236428, NM(8), SITE(152552), t236429, uint32_t(1)); }); });
}
// title 144685
Value w16664(const Call& c) { (void)c;      
return TX(13940);
}
// function 144932
Value w16740(const Call& c) { (void)c;   const Value id_93205 = c.fn->held_()[0];  Value x_93209 = c[0]; 
return Value(({ Value t236740 = get(x_93209, NM(1), SITE(152808)); equal(t236740, Value(num(id_93205))); }));
}
// summary 146585
Value w16850(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93507 = c[0]; 
return (truthy(s2_93507) ? made(SHAPE(2324), {get(s2_93507, NM(889), SITE(153661)), get(s2_93507, NM(374), SITE(153662)), get(s2_93507, NM(1826), SITE(153663)), get(s2_93507, NM(864), SITE(153664)), ({ const Value t237837 = get(s2_93507, NM(1375), SITE(153665)); ({ const Value t237838[] = {Value(function(w16851, "", 1, {}, 2))}; invoke(t237837, NM(41), SITE(153666), t237838, uint32_t(1)); }); }), glue({TX(3349), get(s2_93507, NM(374), SITE(153667)), TX(14182), get(s2_93507, NM(1826), SITE(153668)), TX(2606), ({ const Value t237839[] = {get(s2_93507, NM(864), SITE(153669))}; call(G.money_4333, undefined, t237839, uint32_t(1)); }), (truthy(lengthOf(get(s2_93507, NM(1375), SITE(153672)), SITE(153673))) ? glue({TX(2701), ({ const Value t237840[] = {get(element(get(s2_93507, NM(1375), SITE(153670)), 0.0), NM(92), SITE(153671))}; call(G.ours2_4353, undefined, t237840, uint32_t(1)); })}) : TX(14183)), (truthy(({ const Value t237843[] = {s2_93507}; call(G.place5_4540, undefined, t237843, uint32_t(1)); })) ? glue({TX(2606), ({ const Value t237841[] = {({ const Value t237842[] = {s2_93507}; call(G.place5_4540, undefined, t237842, uint32_t(1)); })}; call(G.cap2_4397, undefined, t237841, uint32_t(1)); })}) : TX(26)), TX(2645)})}) : null);
}
// off3 147137
Value f17048(Value e_93943, Value d_93944) { 
return (looseEqual(e_93943, null) ? TX(3189) : glue({(less(e_93943, d_93944, 0) ? TX(4437) : TX(4436)), ({ const Value t239562 = Value(std::fabs((num(e_93943) - num(d_93944)))); ({ const Value t239563[] = {Value(3.0)}; invoke(t239562, NM(157), SITE(155669), t239563, uint32_t(1)); }); })}));
}
// function 148244
Value w17152(const Call& c) { (void)c;   const Value c2_94198 = c.fn->held_()[0];  Value p_94199 = c[0]; 
(void)({ const Value t240224 = p_94199; ({ const Value t240225[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2543), Value(1.0), Value(0.01)}; invoke(t240224, NM(108), SITE(156337), t240225, uint32_t(7)); }); });
(void)({ const Value t240226 = p_94199; ({ const Value t240227[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_94198, NM(104), SITE(156338))), 1.6) < 0.8) ? TX(3656) : TX(14691)), Value(0.0)}; invoke(t240226, NM(94), SITE(156339), t240227, uint32_t(5)); }); });
(void)({ const Value t240228 = p_94199; ({ const Value t240229[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3522), Value(0.012)}; invoke(t240228, NM(168), SITE(156340), t240229, uint32_t(3)); }); });
(void)({ const Value t240230 = p_94199; ({ const Value t240231[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(13705), Value(1.0), Value(0.01)}; invoke(t240230, NM(108), SITE(156341), t240231, uint32_t(7)); }); });
return undefined;
}
// fits 148607
Value w17239(const Call& c) { (void)c;     Value G15_94321 = c[0]; 
return get(G15_94321, NM(910), SITE(156526));
}
// function 148696
Value w17245(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94346 = c[0]; 
(void)({ const Value t240550 = p2_94346; ({ const Value t240551[] = {TX(14723), TX(3918)}; invoke(t240550, NM(766), SITE(156598), t240551, uint32_t(2)); }); });
(void)({ const Value t240552 = p2_94346; ({ const Value t240553[] = {TX(14724), TX(3918)}; invoke(t240552, NM(766), SITE(156599), t240553, uint32_t(2)); }); });
(void)({ const Value t240554 = p2_94346; ({ const Value t240555[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(14725)}; invoke(t240554, NM(108), SITE(156600), t240555, uint32_t(5)); }); });
(void)({ const Value t240556 = p2_94346; ({ const Value t240557[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_4634}; invoke(t240556, NM(94), SITE(156601), t240557, uint32_t(4)); }); });
(void)({ const Value t240558 = p2_94346; ({ const Value t240559[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(204), Value(0.014)}; invoke(t240558, NM(158), SITE(156602), t240559, uint32_t(7)); }); });
(void)({ const Value t240560 = p2_94346; ({ const Value t240561[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1689), Value(0.008)}; invoke(t240560, NM(168), SITE(156603), t240561, uint32_t(3)); }); });
return undefined;
}
// function 149273
Value w17310(const Call& c) { (void)c;   const double u_94524 = num(c.fn->held_()[0]);  Value p_94526 = c[0]; 
double L2_94527 = (0.25 + (0.75 * u_94524));
(void)({ const Value t241043 = p_94526; ({ const Value t241044[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_94527))})}), TX(14804), Value(0.003)}; invoke(t241043, NM(168), SITE(156948), t241044, uint32_t(3)); }); });
(void)({ const Value t241045 = p_94526; ({ const Value t241046[] = {Value(0.0), Value((-L2_94527)), Value(0.012), TX(14805), Value(0.0)}; invoke(t241045, NM(94), SITE(156949), t241046, uint32_t(5)); }); });
for (Walk t241047(listed({Value((-1.0)), Value(1.0)})); t241047.next();) { Value d_94528 = t241047.now();
{ double n3_94529 = 0.0;
for (; (n3_94529 < 3.0); (n3_94529 = (n3_94529 + 1.0))) {
(void)({ const Value t241049 = p_94526; ({ const Value t241050[] = {listed({listed({Value(0.0), Value((-L2_94527))}), listed({Value((num(d_94528) * 0.02)), Value((((-L2_94527) + 0.012) - (n3_94529 * 0.01)))}), listed({Value((num(d_94528) * 0.028)), Value((((-L2_94527) - 0.008) - (n3_94529 * 0.01)))})}), TX(14805), Value(0.003)}; invoke(t241049, NM(168), SITE(156950), t241050, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 149321
Value w17320(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94582 = c.fn->held_()[0]; const Value V3_94579 = c.fn->held_()[1];  Value m3_94583 = c[0]; Value n3_94584 = c[1]; 
return ({ const Value t241143 = l_94582; ({ const Value t241144[] = {made(SHAPE(2414), {add(TX(1324), n3_94584), ({ const Value t241145 = V3_94579; ({ const Value t241146[] = {Value((num(m3_94583) - 0.25))}; invoke(t241145, NM(90), SITE(157035), t241146, uint32_t(1)); }); }), Value(({ Value t241148 = get(V3_94579, NM(67), SITE(157036)); (num(t241148) - ({ double t241147 = (G.HIGH5_4639 - 0.7); (t241147 * num(get(V3_94579, NM(117), SITE(157037)))); })); })), Value((0.5 * num(get(V3_94579, NM(117), SITE(157038))))), Value((0.3 * num(get(V3_94579, NM(117), SITE(157039)))))})}; invoke(t241143, NM(5), SITE(157040), t241144, uint32_t(1)); }); });
}
// DIM 149632
Value w17391(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_4731;
}
// LOW 149664
Value w17418(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_4705);
}
// still 149673
Value w17427(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6334;
}
// function 150132
Value w17458(const Call& c) { (void)c;   const Value n3_94803 = c.fn->held_()[0]; const double pk_94807 = num(c.fn->held_()[1]); const double u_94805 = num(c.fn->held_()[2]); const Value z_94804 = c.fn->held_()[3];  Value p_94808 = c[0]; 
return ({ const Value t241731 = p_94808; ({ const Value t241732[] = {Value(0.0), Value(0.0), Value(function(w17459, "", 1, {n3_94803, Value(pk_94807)}, 2)), Value(0.0), ((std::cos(u_94805) > 0.0) ? z_94804 : Value((-num(z_94804)))), z_94804}; invoke(t241731, NM(410), SITE(157502), t241732, uint32_t(6)); }); });
}
// function 150800
Value w17521(const Call& c) { (void)c;   const double o_94974 = num(c.fn->held_()[0]);  Value p_94976 = c[0]; 
(void)({ const Value t242267 = p_94976; ({ const Value t242268[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5629)}; invoke(t242267, NM(108), SITE(157830), t242268, uint32_t(5)); }); });
(void)({ const Value t242269 = p_94976; ({ const Value t242270[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_94974 > 0.5) ? TX(14955) : TX(3975)), Value(0.0)}; invoke(t242269, NM(108), SITE(157831), t242270, uint32_t(6)); }); });
if ((o_94974 > 0.3)) {
{
(void)({ const Value t242271 = p_94976; ({ const Value t242272[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_94974)), Value(0.5)}; invoke(t242271, NM(288), SITE(157832), t242272, uint32_t(6)); }); });
(void)({ const Value t242273 = p_94976; ({ const Value t242274[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_94974)), Value(1.2)}; invoke(t242273, NM(288), SITE(157833), t242274, uint32_t(6)); }); });
}
}
return undefined;
}
// function 151435
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95246 = c[0]; 
return ({ const Value t243144[] = {p3_95246, Value(1.0)}; call(G.lying_1344, undefined, t243144, uint32_t(2)); });
}
// function 153267
Value w17802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95698 = c[0]; 
Value w_95699 = ({ const Value t244011[] = {TX(2730), get(get(c2_95698, NM(614), SITE(158982)), NM(426), SITE(158983))}; construct(G.Way2_4614, t244011, uint32_t(2)); });
(void)({ const Value t244018 = ({ const Value t244016 = ({ const Value t244014 = ({ const Value t244012 = w_95699; ({ const Value t244013[] = {Value(1.0)}; invoke(t244012, NM(625), SITE(158984), t244013, uint32_t(1)); }); }); ({ const Value t244015[] = {TX(725), Value(6.4), made(SHAPE(98), {TX(49)})}; invoke(t244014, NM(902), SITE(158985), t244015, uint32_t(3)); }); }); ({ const Value t244017[] = {TX(782), Value(1.6)}; invoke(t244016, NM(902), SITE(158986), t244017, uint32_t(2)); }); }); invoke(t244018, NM(65), SITE(158987), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95699, NM(104), SITE(158988)), listed({listed({Value(1.2), TX(2730), TX(49)})}), Value(array()), Value(function(w17803, "at", 1, {w_95699}, 2))});
}
// function 153568
Value w17905(const Call& c) { (void)c;      
return Value(1.0);
}
// VOICE3 154289
Value w17982(const Call& c) { Globals& G = *now_; (void)c;     Value room7_96184 = c[0]; 
return (truthy(element(G.OWN9_4812, room7_96184)) ? ({ const Value t245409 = get(element(G.OWN9_4812, room7_96184), NM(1340), SITE(160205)); truthy(t245409) ? t245409 : get(element(G.OWN9_4812, room7_96184), NM(2086), SITE(160206)); }) : room7_96184);
}
// step 155709
Value w18224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_96838 = c[0]; 
if (!truthy(({ const Value t247419 = self; invoke(t247419, NM(1169), SITE(162134), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_96839 = get(self, NM(311), SITE(162135)); Value a2_96840 = get(r_96839, NM(832), SITE(162136));
(void)({ const Value t247420[] = {dt_96838}; call(superGet(HOMECLASS, NM(376), false, self), self, t247420, uint32_t(1)); });
if (truthy(({ const Value t247423 = ({ const Value t247421 = get(r_96839, NM(924), SITE(162137)); !truthy(t247421) ? t247421 : Value(less(a2_96840, get(r_96839, NM(924), SITE(162138)), 0)); }); !truthy(t247423) ? t247423 : Value(({ Value t247422 = get(r_96839, NM(832), SITE(162139)); less(t247422, get(r_96839, NM(924), SITE(162140)), 3); })); }))) {
(void)({ Value t247425; t247425 = ({ const Value t247426 = get(self, NM(3430), SITE(162141)); const Value t247427 = get(t247426, NM(1817), SITE(162142)); if (t247427.none()) goto L247424; ({ const Value t247428[] = {Value(false)}; call(t247427, t247426, t247428, uint32_t(1)); }); }); L247424: t247425; });
}
return undefined;
}
// lamps 155960
Value w18272(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96980 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM23_4976, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM23_4976, Value(0.55)})});
}
// function 156221
Value w18297(const Call& c) { (void)c;   const double g_97145 = num(c.fn->held_()[0]);  Value v_97146 = c[0]; 
return Value((num(v_97146) * g_97145));
}
// function 156307
Value w18312(const Call& c) { (void)c;     Value q2_97207 = c[0]; 
return ({ Value t248313 = get(q2_97207, NM(200), SITE(162637)); add(t248313, Value((num(lengthOf(get(q2_97207, NM(1369), SITE(162638)), SITE(162639))) * 0.28))); });
}
// function 156362
Value w18326(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97221 = c.fn->held_()[0]; const Value p_97220 = c.fn->held_()[1];  Value q2_97251 = c[0]; Value n3_97252 = c[1]; 
Value o_97253 = ({ const Value t248417 = G.lot3_5008; ({ const Value t248418[] = {c2_97221, n3_97252}; invoke(t248417, NM(81), SITE(162698), t248418, uint32_t(2)); }); }); double g_97254 = (0.16 + (0.84 * num(o_97253)));
if (less(get(get(q2_97251, NM(1369), SITE(162699)), NM(344), SITE(162700)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t248419 = p_97220; ({ const Value t248420[] = {Value((num(({ Value t248425 = get(q2_97251, NM(0), SITE(162701)); add(t248425, ({ const Value t248424 = ({ Value t248422; t248422 = ({ const Value t248423 = get(get(q2_97251, NM(1369), SITE(162702)), NM(517), SITE(162703)); if (t248423.none()) goto L248421; get(t248423, NM(0), SITE(162704)); }); L248421: t248422; }); !t248424.none() ? t248424 : Value(1.0); })); })) - 0.1)), get(get(q2_97251, NM(1369), SITE(162705)), NM(344), SITE(162706)), Value(function(w18327, "", 1, {Value(g_97254), q2_97251}, 2))}; invoke(t248419, NM(410), SITE(162707), t248420, uint32_t(3)); }); });
return undefined;
}
// draw 157846
Value w18507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(67), SITE(164436)))) {
(void)({ const Value t250525 = self; invoke(t250525, NM(3818), SITE(164437), nullptr, uint32_t(0)); });
}
const Value t250526 = self; needObject(t250526); Value x_98002 = get(t250526, NM(0), SITE(164438)); Value k_98003 = get(t250526, NM(117), SITE(164439)); Value P14_98004 = get(t250526, NM(614), SITE(164440)); Value t_98005 = get(t250526, NM(104), SITE(164441)); Value p_98006 = ({ const Value t250527[] = {x_98002, k_98003}; construct(G.Pen6_5046, t250527, uint32_t(2)); });
(void)({ const bool t250528 = true; set(p_98006, NM(811), Value(t250528), SITE(164442)); t250528; });
(void)({ const Value t250529 = x_98002; ({ const Value t250530[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t250529, NM(1020), SITE(164443), t250530, uint32_t(6)); }); });
(void)({ const Value t250531 = TX(99); set(x_98002, NM(281), t250531, SITE(164444)); t250531; });
(void)({ const Value t250532 = x_98002; ({ const Value t250533[] = {get(self, NM(67), SITE(164445)), Value(0.0), Value(0.0)}; invoke(t250532, NM(164), SITE(164446), t250533, uint32_t(3)); }); });
(void)({ const Value t250534 = p_98006; ({ const Value t250535[] = {Value(0.0), get(self, NM(611), SITE(164447)), Value(function(w18508, "", 1, {P14_98004, t_98005, self}, 2))}; invoke(t250534, NM(6), SITE(164448), t250535, uint32_t(3)); }); });
(void)({ const Value t250536 = TX(1849); set(x_98002, NM(281), t250536, SITE(164449)); t250536; });
(void)({ const Value t250537 = x_98002; ({ const Value t250538[] = {get(self, NM(241), SITE(164450)), Value(0.0), Value(0.0)}; invoke(t250537, NM(164), SITE(164451), t250538, uint32_t(3)); }); });
(void)({ const Value t250539 = TX(99); set(x_98002, NM(281), t250539, SITE(164452)); t250539; });
return undefined;
}
// tin 157911
Value w18520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98054 = c[0]; Value q2_98055 = c[1]; Value arm3_98056 = c[2]; 
Value L2_98057 = ({ const Value t250648 = get(get(self, NM(614), SITE(164514)), NM(771), SITE(164515)); ({ const Value t250649[] = {Value(function(w18521, "", 1, {self}, 2))}; invoke(t250648, NM(4), SITE(164516), t250649, uint32_t(1)); }); }); Value e_98058 = ({ const Value t250650 = L2_98057; ({ const Value t250651[] = {Value((-1.0))}; invoke(t250650, NM(6), SITE(164517), t250651, uint32_t(1)); }); }); double u_98059 = ({ Value t250652 = get(self, NM(104), SITE(164518)); (num(t250652) - num(element(e_98058, 0.0))); }); Value from3_98060 = (less(lengthOf(L2_98057, SITE(164520)), Value(1.0), 1) ? element(({ const Value t250653 = L2_98057; ({ const Value t250654[] = {Value((-2.0))}; invoke(t250653, NM(6), SITE(164519), t250654, uint32_t(1)); }); }), 1.0) : element(e_98058, 1.0)); Value f3_98061 = ({ const Value t250655[] = {Value((u_98059 / 0.42))}; call(G.clamp48_5049, undefined, t250655, uint32_t(1)); }); Value tip2_98062 = (equal(from3_98060, element(e_98058, 1.0)) ? element(e_98058, 1.0) : Value((truthy(element(e_98058, 1.0)) ? (less(f3_98061, Value(1.0), 0) ? (num(f3_98061) * num(f3_98061)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_98059 - 0.42)))) * std::fabs(std::sin(((u_98059 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t250656[] = {f3_98061}; call(G.ease25_5051, undefined, t250656, uint32_t(1)); })))))); double W8_98063 = 0.08; double H6_98064 = G.TOP11_5058; double r_98065 = 0.013;
(void)({ const Value t250657 = p_98054; ({ const Value t250658[] = {Value(G.TIN5_5057), Value(0.0), Value(function(w18522, "", 1, {tip2_98062}, 2))}; invoke(t250657, NM(410), SITE(164521), t250658, uint32_t(3)); }); });
(void)({ const Value t250659 = p_98054; ({ const Value t250660[] = {Value(({ double t250661 = G.TIN5_5057; (t250661 + (W8_98063 * num(tip2_98062))); })), Value((({ double t250662 = (W8_98063 * num(tip2_98062)); (t250662 * std::sin(((num(tip2_98062) * M_PI) / 2.0))); }) * 0.02)), Value(function(w18523, "", 1, {Value(W8_98063), tip2_98062, Value(H6_98064), Value(r_98065), q2_98055, arm3_98056, self}, 2))}; invoke(t250659, NM(410), SITE(164522), t250660, uint32_t(3)); }); });
if (truthy(arm3_98056)) {
{
(void)({ const Value t250663 = self; ({ const Value t250664[] = {p_98054, arm3_98056}; invoke(t250663, NM(623), SITE(164523), t250664, uint32_t(2)); }); });
(void)({ const Value t250665 = self; ({ const Value t250666[] = {p_98054, arm3_98056}; invoke(t250665, NM(184), SITE(164524), t250666, uint32_t(2)); }); });
}
}
return undefined;
}
// function 159235
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98763 = c[0]; 
(void)({ const Value t252389 = p2_98763; ({ const Value t252390[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t252389, NM(289), SITE(165364), t252390, uint32_t(3)); }); });
(void)({ const Value t252391 = p2_98763; ({ const Value t252392[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1644)}; invoke(t252391, NM(584), SITE(165365), t252392, uint32_t(2)); }); });
(void)({ const Value t252393 = p2_98763; ({ const Value t252394[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(3789), G.INK21_5095, Value(0.02)}; invoke(t252393, NM(108), SITE(165366), t252394, uint32_t(7)); }); });
(void)({ const Value t252395 = p2_98763; ({ const Value t252396[] = {Value(0.12), Value(0.1), Value(0.05), TX(3596)}; invoke(t252395, NM(94), SITE(165367), t252396, uint32_t(4)); }); });
(void)({ const Value t252397 = p2_98763; ({ const Value t252398[] = {Value(0.26), Value(0.08), Value(0.03), TX(1618)}; invoke(t252397, NM(94), SITE(165368), t252398, uint32_t(4)); }); });
(void)({ const Value t252399 = p2_98763; ({ const Value t252400[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1643), Value(0.025)}; invoke(t252399, NM(168), SITE(165369), t252400, uint32_t(3)); }); });
(void)({ const Value t252401 = p2_98763; ({ const Value t252402[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3596)}; invoke(t252401, NM(108), SITE(165370), t252402, uint32_t(5)); }); });
return undefined;
}
// function 159287
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98781 = c[0]; 
(void)({ const Value t252473 = p2_98781; ({ const Value t252474[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t252473, NM(289), SITE(165393), t252474, uint32_t(3)); }); });
for (Walk t252475(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t252475.next();) { const Value t252476 = listOf(t252475.now()); Value a2_98782 = element(t252476, 0.0); Value b_98783 = element(t252476, 1.0);
(void)({ const Value t252477 = p2_98781; ({ const Value t252478[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_98782, b_98783})}), TX(1618), Value(0.03)}; invoke(t252477, NM(223), SITE(165394), t252478, uint32_t(3)); }); });
}
(void)({ const Value t252479 = p2_98781; ({ const Value t252480[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4226), G.INK21_5095, Value(0.02)}; invoke(t252479, NM(108), SITE(165395), t252480, uint32_t(7)); }); });
(void)({ const Value t252481 = p2_98781; ({ const Value t252482[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1617)}; invoke(t252481, NM(94), SITE(165396), t252482, uint32_t(4)); }); });
(void)({ const Value t252483 = p2_98781; ({ const Value t252484[] = {Value(0.12), Value(1.58), Value(0.11), TX(1617)}; invoke(t252483, NM(94), SITE(165397), t252484, uint32_t(4)); }); });
(void)({ const Value t252485 = p2_98781; ({ const Value t252486[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1679), Value(0.0)}; invoke(t252485, NM(94), SITE(165398), t252486, uint32_t(5)); }); });
(void)({ const Value t252487 = p2_98781; ({ const Value t252488[] = {Value(0.12), Value(1.58), Value(0.03), TX(1679), Value(0.0)}; invoke(t252487, NM(94), SITE(165399), t252488, uint32_t(5)); }); });
(void)({ const Value t252489 = p2_98781; ({ const Value t252490[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5232)}; invoke(t252489, NM(108), SITE(165400), t252490, uint32_t(5)); }); });
(void)({ const Value t252491 = p2_98781; ({ const Value t252492[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(4839)}; invoke(t252491, NM(108), SITE(165401), t252492, uint32_t(5)); }); });
return undefined;
}
// live 159533
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value p_98888 = c[0]; Value t_98889 = c[1]; 
Value u_98890 = ({ const Value t252803[] = {t_98889, Value(3.0), Value(3.7)}; call(G.st3_5052, undefined, t252803, uint32_t(3)); });
if (less(t_98889, Value(2.2), 0)) {
(void)({ const Value t252804[] = {p_98888, t_98889, TX(2620), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_5106, undefined, t252804, uint32_t(4)); });
} else {
(void)({ const Value t252805[] = {p_98888, Value(2.0), TX(2620), made(SHAPE(2593), {t_98889, made(SHAPE(1307), {listed({({ const Value t252806[] = {Value(0.08), Value(0.46), u_98890}; call(G.mix38_5097, undefined, t252806, uint32_t(3)); }), ({ const Value t252807[] = {Value((-0.46)), Value((-0.16)), u_98890}; call(G.mix38_5097, undefined, t252807, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_98890)))), Value(0.03)})})}; call(G.man2_5105, undefined, t252805, uint32_t(4)); });
}
(void)({ const Value t252808[] = {p_98888, Value(3.35), TX(2726), made(SHAPE(2577), {add(t_98889, Value(1.0)), Value((-1.0)), TX(931)})}; call(G.man2_5105, undefined, t252808, uint32_t(4)); });
if (less(u_98890, Value(0.2), 1)) {
(void)({ const Value t252809 = p_98888; ({ const Value t252810[] = {add(Value((2.0 + 0.03)), ({ const Value t252811[] = {Value(0.08), Value(0.46), u_98890}; call(G.mix38_5097, undefined, t252811, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t252812[] = {Value((-0.46)), Value((-0.16)), u_98890}; call(G.mix38_5097, undefined, t252812, uint32_t(3)); }))) - 0.03)), Value(function(w18767, "", 1, {t_98889}, 2))}; invoke(t252809, NM(410), SITE(165506), t252810, uint32_t(3)); }); });
}
return undefined;
}
// num4 159712
Value w18804(const Call& c) { (void)c;     Value x_98985 = c[0]; 
return Value(num(({ const Value t253045 = x_98985; ({ const Value t253046[] = {regex(TX(25), "g"), TX(26)}; invoke(t253045, NM(1515), SITE(165702), t253046, uint32_t(2)); }); })));
}
// function 160005
Value w18849(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99050 = c[0]; 
return Value(({ Value t253454 = get(c2_99050, NM(1), SITE(166115)); equal(t253454, get(self, NM(81), SITE(166116))); }));
}
// function 160223
Value w18912(const Call& c) { (void)c;   Box* main_99179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_99188 = c[0]; 
return Value(!equal(c2_99188, main_99179->v));
}
// function 160302
Value w18948(const Call& c) { Globals& G = *now_; (void)c;     Value x_99279 = c[0]; 
return glue({TX(16171), (truthy(get(x_99279, NM(1975), SITE(166904))) ? TX(16172) : TX(26)), TX(4440), ({ const Value t254185[] = {get(x_99279, NM(104), SITE(166905))}; call(G.h3_5140, undefined, t254185, uint32_t(1)); }), TX(4474)});
}
// function 160685
Value w19016(const Call& c) { Globals& G = *now_; (void)c;   const Value g_99371 = c.fn->held_()[0]; const Value k_99372 = c.fn->held_()[1];  Value __99373 = c[0]; Value n3_99374 = c[1]; 
return ({ const Value t254554[] = {g_99371, Value((num(n3_99374) * num(k_99372)))}; call(G.along2_4119, undefined, t254554, uint32_t(2)); });
}
// function 160762
Value w19022(const Call& c) { (void)c;     Value q2_99388 = c[0]; 
return Value(equal(element(q2_99388, 0.0), Value(3.0)));
}
// function 161384
Value w19095(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255055 = get(G.body2_5149, NM(43), SITE(167731)); ({ const Value t255056[] = {TX(4458)}; invoke(t255055, NM(2272), SITE(167732), t255056, uint32_t(1)); }); });
}
// function 161632
Value w19130(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5175, NM(1000), SITE(167883)), TX(2631)) && equal(get(G.S36_5175, NM(296), SITE(167884)), TX(2631))) && !truthy(G.sheet8_5305)) && !truthy(({ const Value t255196 = get(G.body2_5149, NM(43), SITE(167885)); ({ const Value t255197[] = {TX(52)}; invoke(t255196, NM(2240), SITE(167886), t255197, uint32_t(1)); }); }))));
}
// function 161672
Value w19153(const Call& c) { (void)c;   const Value k_99514 = c.fn->held_()[0];  Value r_99518 = c[0]; 
return Value(equal(element(r_99518, 0.0), k_99514));
}
// function 161695
Value w19168(const Call& c) { (void)c;   const Value sd_99533 = c.fn->held_()[0];  const Value t255438 = listOf(c[0]); Value k_99537 = element(t255438, 0.0); Value n3_99538 = element(t255438, 1.0); 
return glue({TX(16536), k_99537, TX(4476), (truthy(({ const Value t255439 = sd_99533; ({ const Value t255440[] = {k_99537}; invoke(t255439, NM(249), SITE(168155), t255440, uint32_t(1)); }); })) ? TX(2376) : TX(26)), TX(13456), ({ const Value t255441 = sd_99533; ({ const Value t255442[] = {k_99537}; invoke(t255441, NM(249), SITE(168156), t255442, uint32_t(1)); }); }), TX(4440), n3_99538, TX(4477)});
}
// race 161801
Value w19212(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5175, NM(1320), SITE(168318)), Value(2.0)) && equal(get(G.S36_5175, NM(1718), SITE(168319)), TX(4388))) && equal(get(G.S36_5175, NM(2238), SITE(168320)), Value(1.0))) && !truthy(get(G.S36_5175, NM(1699), SITE(168321)))));
}
// shift 162234
Value w19276(const Call& c) { Globals& G = *now_; (void)c;     Value v_99655 = c[0]; 
(void)({ const Value t256027 = v_99655; set(G.S36_5175, NM(2261), t256027, SITE(168659)); t256027; });
(void)({ const Value t256028 = G.store4_4106; ({ const Value t256029[] = {TX(4464), v_99655}; invoke(t256028, NM(162), SITE(168660), t256029, uint32_t(2)); }); });
(void)f5656();
(void)f5693();
return undefined;
}
// find 162359
Value w19311(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256179 = G.pad_5371; invoke(t256179, NM(332), SITE(168763), nullptr, uint32_t(0)); });
}
// function 163069
Value w19374(const Call& c) { (void)c;     Value b_99743 = c[0]; 
(void)({ const bool t256389 = false; set(b_99743, NM(2285), Value(t256389), SITE(168983)); t256389; });
return undefined;
}
// function 163188
Value w19389(const Call& c) { (void)c;     Value w_99755 = c[0]; 
Value f3_99756 = ({ const Value t256460[] = {TX(16774), glue({TX(16775), ({ const Value t256461[] = {add(add(TX(16776), w_99755), TX(16777)), TX(12880)}; construct(global(NM(3064), SITE(169049)), t256461, uint32_t(2)); }), TX(76)}), made(SHAPE(2647), {w_99755})}; construct(global(NM(3871), SITE(169050)), t256460, uint32_t(3)); });
(void)({ const Value t256462 = get(global(NM(3870), SITE(169051)), NM(3800), SITE(169052)); ({ const Value t256463[] = {f3_99756}; invoke(t256462, NM(437), SITE(169053), t256463, uint32_t(1)); }); });
return ({ const Value t256464 = f3_99756; invoke(t256464, NM(544), SITE(169054), nullptr, uint32_t(0)); });
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w18, "draw.js:32 function"},
{(const void*)f227, "window.js:9 box10"},
{(const void*)f257, "germanyland.js:141 h4"},
{(const void*)w295, "road.js:129 function"},
{(const void*)w502, "figure.js:154 function"},
{(const void*)w562, "figure.js:197 balloon"},
{(const void*)f696, "roadbeasts.js:47 leg3"},
{(const void*)f719, "stationroom.js:11 side7"},
{(const void*)w744, "stationroom.js:89 function"},
{(const void*)f757, "roadstop.js:19 run9"},
{(const void*)w815, "restplace.js:40 function"},
{(const void*)w827, "restplace.js:49 function"},
{(const void*)w831, "restplace.js:50 function"},
{(const void*)w863, "stationlocal.js:57 function"},
{(const void*)w894, "stationlocal.js:70 function"},
{(const void*)g897, "stationlocal.js:72 function"}, {(const void*)w897, "stationlocal.js:72 function"},
{(const void*)g914, "stationlocal.js:88 function"}, {(const void*)w914, "stationlocal.js:88 function"},
{(const void*)g1010, "stationlocal.js:142 function"}, {(const void*)w1010, "stationlocal.js:142 function"},
{(const void*)f1055, "stationwild.js:14 wild"},
{(const void*)w1058, "stationwild.js:17 function"},
{(const void*)w1150, "stationwild.js:55 function"},
{(const void*)g1154, "stationwild.js:56 function"}, {(const void*)w1154, "stationwild.js:56 function"},
{(const void*)f1280, "stationmoonrest.js:13 O2"},
{(const void*)w1300, "stationmoonrest.js:32 function"},
{(const void*)g1333, "stationplays.js:28 visit"}, {(const void*)w1333, "stationplays.js:28 visit"},
{(const void*)f1437, "stationway.js:58 wall4"},
{(const void*)f1446, "stationlife.js:236 leash"},
{(const void*)w1597, "carart.js:1345 function"},
{(const void*)w1642, "carart.js:1453 function"},
{(const void*)w1649, "cloudpaint.js:13 function"},
{(const void*)f1671, "clouds.js:54 is"},
{(const void*)f1698, "weather.js:167 liveAt"},
{(const void*)w1718, "shopthings.js:72 function"},
{(const void*)f1831, "roadpaint.js:64 some2"},
{(const void*)f1979, "roadview.js:374 lay2"},
{(const void*)f2013, "roadview.js:429 thing2"},
{(const void*)w2016, "roadview.js:430 function"},
{(const void*)w2129, "roadview.js:660 tone"},
{(const void*)w2181, "roadview.js:179 time"},
{(const void*)w2201, "roadview.js:259 function"},
{(const void*)w2309, "alpsland.js:67 lit"},
{(const void*)w2375, "nevadaview.js:321 Y"},
{(const void*)w2463, "nevadacanyon.js:39 function"},
{(const void*)f2512, "rider.js:4 leg3"},
{(const void*)f2535, "africalittles.js:102 eyes"},
{(const void*)f2553, "africaview.js:95 fronts6"}, {(const void*)w2553, "africaview.js:95 fronts6"},
{(const void*)f2857, "floridaplaces.js:48 sloughs"},
{(const void*)f2895, "floridaplaces.js:133 fronts12"}, {(const void*)w2895, "floridaplaces.js:133 fronts12"},
{(const void*)w2941, "moontown.js:141 fig"},
{(const void*)w2991, "mooncity.js:84 function"},
{(const void*)w3271, "dreamview.js:168 function"},
{(const void*)w3273, "dreamview.js:169 function"},
{(const void*)w3314, "japankit.js:168 function"},
{(const void*)f3317, "japankit.js:172 hides"},
{(const void*)w3335, "japantokyo.js:50 function"},
{(const void*)f3385, "japantokyo.js:160 r"},
{(const void*)f3399, "japantokyo.js:173 zn"}, {(const void*)w3399, "japantokyo.js:173 zn"},
{(const void*)f3444, "japantokyo.js:231 landmark2"},
{(const void*)f3485, "japansights.js:46 stationfront"}, {(const void*)w3485, "japansights.js:46 stationfront"},
{(const void*)w3563, "mould.js:17 ellipse"},
{(const void*)w3627, "gallery.js:17 function"},
{(const void*)f3690, "fans.js:12 arm3"},
{(const void*)w3849, "form3.js:114 function"},
{(const void*)f3910, "houses.js:26 afar"},
{(const void*)f3974, "meet.js:17 col"},
{(const void*)w3999, "meet.js:95 function"},
{(const void*)f4058, "wetland.js:24 clump"},
{(const void*)w4154, "solid.js:22 function"},
{(const void*)f4189, "solid.js:55 U2"},
{(const void*)f4381, "rows.js:6 rowsOf"},
{(const void*)w4460, "crash.js:141 bag"},
{(const void*)f4539, "builder.js:63 over21"},
{(const void*)w4613, "builder.js:47 step"},
{(const void*)w4699, "career.js:343 phood"},
{(const void*)w4864, "career.js:864 function"},
{(const void*)w4894, "shopyard.js:19 function"},
{(const void*)w4969, "shopmarta.js:19 function"},
{(const void*)w5063, "shopollie.js:93 function"},
{(const void*)f5211, "shophome.js:124 act4"}, {(const void*)w5211, "shophome.js:124 act4"},
{(const void*)w5324, "shopshed.js:240 function"},
{(const void*)w5542, "shopdeal.js:26 function"},
{(const void*)w5709, "main.js:460 function"},
{(const void*)w5820, "motion.js:18 calmer"},
{(const void*)w5839, "motion.js:92 pools"},
{(const void*)w5845, "motion.js:104 soft"},
{(const void*)w5876, "draw.js:39 passOn"},
{(const void*)w5913, "draw.js:148 there"},
{(const void*)w5960, "draw.js:226 draw"},
{(const void*)f5967, "draw.js:235 val"},
{(const void*)f5979, "dials2.js:6 drums"},
{(const void*)w6005, "dials2.js:57 live"},
{(const void*)w6032, "dials2.js:143 max"},
{(const void*)w6058, "dials2.js:211 function"},
{(const void*)w6063, "dials2.js:218 back"},
{(const void*)f6195, "dials.js:74 rnd5"},
{(const void*)w6219, "dials.js:124 num2"},
{(const void*)w6244, "dials.js:184 back"},
{(const void*)w6249, "dials.js:205 live"},
{(const void*)w6338, "dials.js:367 live"},
{(const void*)w6342, "dials.js:372 function"},
{(const void*)w6384, "dials.js:416 arc"},
{(const void*)f6402, "dials.js:476 put5"},
{(const void*)w6486, "form.js:55 plain"},
{(const void*)w6511, "waterface.js:6 roughOf"},
{(const void*)w6525, "germanyview.js:23 longRoof"},
{(const void*)w6728, "alpsview.js:129 fountain"},
{(const void*)w6738, "alpsview.js:139 sleigh"},
{(const void*)w6739, "alpsview.js:140 alphorn"},
{(const void*)w6842, "germanysights.js:150 function"},
{(const void*)w6932, "germanyland.js:168 function"},
{(const void*)w7041, "europe.js:29 species"},
{(const void*)w7108, "roadhorn.js:17 wait"},
{(const void*)f7208, "roadclose.js:60 near13"},
{(const void*)w7272, "roadhand.js:15 y"},
{(const void*)w7314, "traffic.js:17 push"},
{(const void*)w7321, "traffic.js:24 function"},
{(const void*)w7400, "figure.js:49 under"},
{(const void*)w7483, "figure.js:133 steady"},
{(const void*)w7485, "figure.js:135 back"},
{(const void*)w7599, "roadyard.js:13 edge"},
{(const void*)w7649, "stationroom.js:42 scare"},
{(const void*)w7683, "roadstop.js:109 r"},
{(const void*)w7864, "stationplays.js:106 function"},
{(const void*)g7888, "stationplays.js:122 function"}, {(const void*)w7888, "stationplays.js:122 function"},
{(const void*)w7895, "stationmoon.js:7 function"},
{(const void*)w7912, "stationlife.js:46 moved"},
{(const void*)w7978, "stationlife.js:134 function"},
{(const void*)w8053, "stationlife.js:215 alone"},
{(const void*)w8178, "roadherd.js:22 function"},
{(const void*)w8180, "roadherd.js:37 herd"},
{(const void*)w8225, "paint.js:78 draw"},
{(const void*)w8302, "carart.js:1332 function"},
{(const void*)w8326, "shopthings.js:1 bottles"},
{(const void*)w8541, "leaf.js:5 wipe"},
{(const void*)w8622, "wild.js:33 step"},
{(const void*)w8707, "weatherview.js:56 dress"},
{(const void*)w8805, "shopthings.js:91 hoistHook"},
{(const void*)w8834, "shopthings.js:118 box4"},
{(const void*)w8864, "shopwrecks.js:4 function"},
{(const void*)w8886, "shopwrecks.js:71 function"},
{(const void*)w8927, "groundwork.js:6 bears"},
{(const void*)w9105, "alpssights.js:55 palewall"},
{(const void*)w9283, "alpslittles.js:27 chestnuts"},
{(const void*)w9307, "alpslittles.js:66 kerbstones"},
{(const void*)f9359, "nevadaview.js:11 Y"}, {(const void*)w9359, "nevadaview.js:11 Y"},
{(const void*)w9527, "nevadaland.js:20 reservoir"},
{(const void*)w9532, "nevadaland.js:26 set4"},
{(const void*)w9574, "nevadaland.js:140 greatsOf"},
{(const void*)w9652, "nevadasights.js:21 liner"},
{(const void*)w9679, "nevadasights.js:49 function"},
{(const void*)w9754, "nevadasights.js:137 minetown"},
{(const void*)w9801, "nevadalittles.js:22 function"},
{(const void*)w9810, "nevadalittles.js:34 saltphoto"},
{(const void*)w9886, "nevadalittles.js:132 basesign"},
{(const void*)w9910, "nevadalittles.js:161 balewagon"},
{(const void*)w9969, "nevadacity.js:65 function"},
{(const void*)w10040, "africaplants.js:21 banana"},
{(const void*)w10110, "africalittles.js:33 function"},
{(const void*)w10113, "africalittles.js:34 giraffes"},
{(const void*)w10200, "africaview.js:5 inside6"},
{(const void*)w10225, "africaview.js:29 function"},
{(const void*)w10245, "africaview.js:47 church"},
{(const void*)w10346, "africamarket.js:19 function"},
{(const void*)w10393, "africamarket.js:79 function"},
{(const void*)w10496, "asiaview.js:285 function"},
{(const void*)w10558, "asiaview.js:417 room"},
{(const void*)w10597, "asiaplaces.js:161 function"},
{(const void*)f10608, "asiaplaces.js:172 win3"},
{(const void*)w10683, "africaplaces.js:7 flip"},
{(const void*)w10710, "africaplaces.js:122 fishercots"},
{(const void*)w10734, "africaplaces.js:146 ksar"},
{(const void*)w10772, "africaplaces.js:194 strawhat"},
{(const void*)w10891, "asiabazaar.js:23 function"},
{(const void*)w10950, "asia.js:7 ridge5"},
{(const void*)w11185, "floridaview.js:356 S8"},
{(const void*)w11277, "floridaplaces.js:206 function"},
{(const void*)w11413, "florida.js:23 palms"},
{(const void*)w11540, "moonstamp.js:62 twin"},
{(const void*)w11560, "moontown.js:9 charOf"},
{(const void*)w11590, "moontown.js:46 frontOf"},
{(const void*)w11631, "moontown.js:95 frisbee"},
{(const void*)w11636, "moontown.js:101 juggler"},
{(const void*)w11718, "mooncity.js:240 s"},
{(const void*)w11761, "moonlockview.js:31 brushes"},
{(const void*)w11782, "moonlockview.js:123 lockFolk"},
{(const void*)w11794, "moonsights.js:11 function"},
{(const void*)w11961, "japankit.js:17 bare"},
{(const void*)w11977, "japankit.js:51 function"},
{(const void*)w12002, "japankit.js:97 take"},
{(const void*)w12072, "japantokyo.js:159 townhouse2"},
{(const void*)w12073, "japantokyo.js:162 villa"},
{(const void*)w12136, "japanplaces.js:41 function"},
{(const void*)w12146, "japanplaces.js:54 flowerfield"},
{(const void*)w12183, "japanplaces.js:93 tetra"},
{(const void*)w12207, "japanlittles.js:26 step3"},
{(const void*)w12208, "japanlittles.js:26 uni"},
{(const void*)w12227, "japanlittles.js:57 honestystall"},
{(const void*)w12247, "japanlittles.js:74 fireflies"},
{(const void*)w12304, "japanlittles.js:131 deerpark"},
{(const void*)w12324, "japanlittles.js:150 tunercars"},
{(const void*)w12364, "japan.js:10 plain7"},
{(const void*)w12457, "coarse.js:6 mixc4"},
{(const void*)f12470, "rails.js:14 about2"},
{(const void*)f12513, "rails.js:80 nose"},
{(const void*)w12709, "moon.js:65 function"},
{(const void*)w12714, "moon.js:67 function"},
{(const void*)w12761, "moon.js:101 function"},
{(const void*)w12809, "moon.js:140 o"},
{(const void*)w12960, "form3.js:94 flank3"},
{(const void*)w13063, "scene.js:25 function"},
{(const void*)w13071, "scene.js:33 left"},
{(const void*)w13172, "scene.js:113 seaOf"},
{(const void*)f13292, "scene.js:252 quad2"},
{(const void*)w13425, "traffic.js:83 back"},
{(const void*)w13471, "traffic.js:178 nose"},
{(const void*)w13736, "traffic.js:637 lid"},
{(const void*)w13910, "young.js:206 draw"},
{(const void*)w13915, "young.js:268 draw"},
{(const void*)w13928, "young.js:417 bonnet"},
{(const void*)w13975, "street.js:5 function"},
{(const void*)w14070, "icons.js:120 rear"},
{(const void*)w14104, "icons.js:521 rear"},
{(const void*)w14114, "icons.js:642 dash"},
{(const void*)w14128, "cars3.js:41 rear"},
{(const void*)w14201, "cars2.js:214 rear"},
{(const void*)w14274, "hoods.js:52 draw"},
{(const void*)w14465, "moonview.js:10 function"},
{(const void*)w14478, "moonview.js:47 function"},
{(const void*)w14548, "others.js:37 function"},
{(const void*)w14601, "view.js:27 end"},
{(const void*)w14800, "room.js:45 gap"},
{(const void*)w14808, "room.js:52 sh3"},
{(const void*)w14817, "room.js:65 function"},
{(const void*)w14948, "glass.js:5 constructor"},
{(const void*)w15045, "scene.js:255 billow2"},
{(const void*)w15048, "scene.js:261 flatDrop"},
{(const void*)w15108, "scene.js:518 beam"},
{(const void*)w15457, "crowd.js:260 function"},
{(const void*)g15472, "crowd.js:280 sound"}, {(const void*)w15472, "crowd.js:280 sound"},
{(const void*)w15570, "surroundlife.js:93 function"},
{(const void*)w15634, "surroundlife.js:161 function"},
{(const void*)w15715, "surround.js:36 function"},
{(const void*)w15720, "surround.js:41 function"},
{(const void*)w15796, "surround.js:120 function"},
{(const void*)w15852, "surround.js:166 function"},
{(const void*)w15884, "surround.js:218 function"},
{(const void*)w15916, "surround.js:253 own8"},
{(const void*)w15950, "station.js:40 set"},
{(const void*)w15964, "station.js:81 life"},
{(const void*)w15977, "station.js:112 C4"},
{(const void*)w15988, "station.js:127 function"},
{(const void*)f16272, "venue.js:96 q2"},
{(const void*)w16315, "roadaid.js:10 constructor"},
{(const void*)w16370, "tour.js:78 drink"},
{(const void*)w16494, "career.js:13 r2"},
{(const void*)w16591, "career.js:295 function"},
{(const void*)w16626, "career.js:428 quick"},
{(const void*)w16634, "career.js:450 ok"},
{(const void*)w16664, "career.js:458 title"},
{(const void*)w16740, "career.js:526 function"},
{(const void*)w16850, "career.js:852 summary"},
{(const void*)f17048, "careerrun.js:99 off3"},
{(const void*)w17152, "shopmarta.js:37 function"},
{(const void*)w17239, "shopollie.js:12 fits"},
{(const void*)w17245, "shopollie.js:31 function"},
{(const void*)w17310, "shopollie.js:112 function"},
{(const void*)w17320, "shopollie.js:125 function"},
{(const void*)w17391, "shophome.js:1 DIM"},
{(const void*)w17418, "shopdrive.js:1 LOW"},
{(const void*)w17427, "shopdrive.js:1 still"},
{(const void*)w17458, "shopdrive.js:64 function"},
{(const void*)w17521, "shophome.js:89 function"},
{(const void*)w17638, "shopshed.js:54 function"},
{(const void*)w17802, "shoplife.js:24 function"},
{(const void*)w17905, "shoplife.js:57 function"},
{(const void*)w17982, "shop.js:10 VOICE3"},
{(const void*)w18224, "shopfilm.js:29 step"},
{(const void*)w18272, "firstplaces.js:36 lamps"},
{(const void*)w18297, "firstplaces.js:92 function"},
{(const void*)w18312, "firstplaces.js:117 function"},
{(const void*)w18326, "firstplaces.js:126 function"},
{(const void*)w18507, "tin.js:89 draw"},
{(const void*)w18520, "tin.js:106 tin"},
{(const void*)w18718, "weekcard.js:144 function"},
{(const void*)w18728, "weekcard.js:151 function"},
{(const void*)w18766, "weekcard.js:179 live"},
{(const void*)w18804, "careerview.js:11 num4"},
{(const void*)w18849, "careerview.js:110 function"},
{(const void*)w18912, "careerview.js:183 function"},
{(const void*)w18948, "careerview.js:227 function"},
{(const void*)w19016, "main.js:105 function"},
{(const void*)w19022, "main.js:123 function"},
{(const void*)w19095, "main.js:247 function"},
{(const void*)w19130, "main.js:289 function"},
{(const void*)w19153, "main.js:308 function"},
{(const void*)w19168, "main.js:317 function"},
{(const void*)w19212, "main.js:353 race"},
{(const void*)w19276, "main.js:420 shift"},
{(const void*)w19311, "main.js:440 find"},
{(const void*)w19374, "main.js:585 function"},
{(const void*)w19389, "makerwork.js:6 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
