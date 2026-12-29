#include "game.hpp"
// function 589
Value w14(const Call& c) { (void)c;     Value p_6262 = c[0]; Value q2_6263 = c[1]; 
return Value(({ Value t106 = get(p_6262, NM(0), SITE(63)); (num(t106) - num(get(q2_6263, NM(0), SITE(64)))); }));
}
// done 8874
Value f132() { Globals& G = *now_; 
if (!truthy(G.c_276)) {
return Value(0.0);
}
if (equal(get(G.c_276, NM(278), SITE(1007)), Value(true))) {
{
(void)(G.n_283 = ({ const Value t1538 = global(NM(282), SITE(1008)); ({ const Value t1539[] = {G.c_276}; invoke(t1538, NM(82), SITE(1009), t1539, uint32_t(1)); }); }));
(void)(G.c_276 = null);
return G.n_283;
}
}
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
for (Walk t1540(G.NAMES_275); t1540.next();) { Value k_7209 = t1540.now();
(void)eraseAt(G.c_276, k_7209);
}
(void)(G.c_276 = null);
return G.n_283;
}
// y 9885
double f171(double a2_7613, Value T4_7592, Value X_7598, Value d_7608, Value m3_7597) { 
return ({ Value t2319 = element(({ const Value t2317 = T4_7592; ({ const Value t2318[] = {add(X_7598, Value(a2_7613))}; invoke(t2317, NM(6), SITE(1516), t2318, uint32_t(1)); }); }), 1.0); (num(t2319) - ((num(d_7608) * 0.3) * num(m3_7597))); });
}
// function 14760
Value w246(const Call& c) { Globals& G = *now_; (void)c;   const double here3_8234 = num(c.fn->held_()[0]); const double w_8230 = num(c.fn->held_()[1]);  Value q2_8238 = c[0]; 
return ({ const Value t3735 = ({ const bool t3732 = equal(get(q2_8238, NM(9), SITE(2408)), TX(159)); !t3732 ? Value(t3732) : ({ Value t3731 = G.ROOM4_406; element(t3731, get(q2_8238, NM(140), SITE(2409))); }); }); !truthy(t3735) ? t3735 : Value(({ double t3734 = std::fabs(((here3_8234 + (w_8230 / 2.0)) - num(get(q2_8238, NM(81), SITE(2410))))); less(Value(t3734), add(({ Value t3733 = G.ROOM4_406; element(t3733, get(q2_8238, NM(140), SITE(2411))); }), Value((w_8230 / 2.0))), 0); })); });
}
// hold4 16686
Value f264(double q2_8410, double m3_8338, double lim9_8326, Value X_8336, Value H5_8342) { Globals& G = *now_; 
{ double i_8411 = 2.0;
for (; (i_8411 < (m3_8338 - 1.0)); (i_8411 = (i_8411 + 1.0))) {
{
double d_8412 = ((lim9_8326 * q2_8410) * ({ Value t4260 = element(X_8336, i_8411); (num(t4260) - num(element(X_8336, (i_8411 - 1.0)))); }));
(void)({ double t4263 = i_8411; ({ const Value t4262 = ({ const Value t4261[] = {element(H5_8342, i_8411), Value((num(element(H5_8342, (i_8411 - 1.0))) - d_8412)), add(element(H5_8342, (i_8411 - 1.0)), Value(d_8412))}; call(G.clamp_25, undefined, t4261, uint32_t(3)); }); put(H5_8342, Value(t4263), t4262); t4262; }); });
}
} }
{ double i_8413 = (m3_8338 - 2.0);
for (; (i_8413 > 1.0); (i_8413 = (i_8413 - 1.0))) {
{
double d_8414 = ((lim9_8326 * q2_8410) * ({ Value t4265 = element(X_8336, (i_8413 + 1.0)); (num(t4265) - num(element(X_8336, i_8413))); }));
(void)({ double t4268 = i_8413; ({ const Value t4267 = ({ const Value t4266[] = {element(H5_8342, i_8413), Value((num(element(H5_8342, (i_8413 + 1.0))) - d_8414)), add(element(H5_8342, (i_8413 + 1.0)), Value(d_8414))}; call(G.clamp_25, undefined, t4266, uint32_t(3)); }); put(H5_8342, Value(t4268), t4267); t4267; }); });
}
} }
return undefined;
}
// at11 21588
double f464(double u_9571, Value e_9546, Value f3_9547, Value Z5_9545) { 
return ({ double t6392 = (num(e_9546) * num(f3_9547)); (t6392 * ({ double t6391 = (1.0 / num(add(Z5_9545, Value(u_9571)))); (t6391 - (1.0 / num(Z5_9545))); })); });
}
// pan 22567
Value w572(const Call& c) { (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value area5_9745 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4];   
(void)({ Value t7304 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f495(t7304, 0.025, ({ const Value t7303[] = {TX(69)}; call(tint4_9742, undefined, t7303, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7306 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f495(t7306, 0.025, ({ const Value t7305[] = {TX(69)}; call(tint4_9742, undefined, t7305, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7307[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t7308[] = {TX(405)}; call(tint4_9742, undefined, t7308, uint32_t(1)); })}; call(area5_9745, undefined, t7307, uint32_t(2)); });
return undefined;
}
// legs 25161
Value f669(double d_10612, Value c2_10566, bool go4_10581, Value B8_10590, Value fr_10592, Value tall_10584, Value eat_10579, double f3_10582, double big3_10583) { Globals& G = *now_; 
(void)({ const Value t10578 = c2_10566; invoke(t10578, NM(132), SITE(6738), nullptr, uint32_t(0)); });
double e_10613 = ((d_10612 == 1.0) ? 0.035 : 0.0);
if (go4_10581) {
{
Value h4_10614 = f668((truthy(e_10613) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_10582, big3_10583); Value a2_10615 = f668((truthy(e_10613) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_10582, big3_10583); Value hip_10616 = listed({add(add(({ const Value t10579[] = {element(element(B8_10590, 2.0), 0.0), element(element(B8_10590, 4.0), 0.0), Value(0.42)}; call(G.mix_26, undefined, t10579, uint32_t(3)); }), Value(0.02)), Value((e_10613 * 0.5))), Value((num(element(element(B8_10590, 2.0), 1.0)) - 0.035))}); Value sh2_10617 = listed({Value(((num(element(fr_10592, 0.0)) - 0.06) + (e_10613 * 0.5))), Value((num(element(fr_10592, 1.0)) - 0.06))}); Value toe_10618 = listed({({ Value t10580 = add(element(hip_10616, 0.0), Value(0.02)); add(t10580, element(h4_10614, 0.0)); }), add(Value(0.012), element(h4_10614, 1.0))}); double up6_10619 = (less(element(h4_10614, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_10614, 2.0)))) : (Jpow(num(element(h4_10614, 2.0)), 1.5) * 1.15)); Value hk_10620 = listed({Value(({ Value t10582 = element(toe_10618, 0.0); (num(t10582) - (num(({ const Value t10581[] = {Value(up6_10619)}; call(G.cos4_741, undefined, t10581, uint32_t(1)); })) * 0.125)); })), add(({ Value t10584 = element(toe_10618, 1.0); add(t10584, Value((num(({ const Value t10583[] = {Value(up6_10619)}; call(G.sin4_740, undefined, t10583, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_10621 = ({ const Value t10585[] = {element(hip_10616, 0.0), element(hip_10616, 1.0), element(hk_10620, 0.0), element(hk_10620, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_720, undefined, t10585, uint32_t(7)); });
(void)({ Value t10588 = listed({hip_10616, listed({({ const Value t10586[] = {element(hip_10616, 0.0), element(kn_10621, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10586, uint32_t(3)); }), ({ const Value t10587[] = {element(hip_10616, 1.0), element(kn_10621, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10587, uint32_t(3)); })}), kn_10621}); f588(c2_10566, t10588, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t10591 = listed({kn_10621, listed({({ const Value t10589[] = {element(kn_10621, 0.0), element(hk_10620, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10589, uint32_t(3)); }), ({ const Value t10590[] = {element(kn_10621, 1.0), element(hk_10620, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10590, uint32_t(3)); })}), hk_10620}); f588(c2_10566, t10591, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t10594 = listed({hk_10620, listed({({ const Value t10592[] = {element(hk_10620, 0.0), element(toe_10618, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10592, uint32_t(3)); }), ({ const Value t10593[] = {element(hk_10620, 1.0), element(toe_10618, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10593, uint32_t(3)); })}), toe_10618}); f588(c2_10566, t10594, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_10622 = listed({({ Value t10595 = add(element(sh2_10617, 0.0), Value(0.02)); add(t10595, element(a2_10615, 0.0)); }), add(Value(0.012), element(a2_10615, 1.0))}); Value el2_10623 = ({ const Value t10596[] = {element(sh2_10617, 0.0), element(sh2_10617, 1.0), element(paw_10622, 0.0), element(paw_10622, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_10615, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_720, undefined, t10596, uint32_t(7)); });
(void)({ Value t10599 = listed({sh2_10617, el2_10623, listed({({ const Value t10597[] = {element(el2_10623, 0.0), element(paw_10622, 0.0), Value(0.7)}; call(G.mix_26, undefined, t10597, uint32_t(3)); }), ({ const Value t10598[] = {element(el2_10623, 1.0), element(paw_10622, 1.0), Value(0.7)}; call(G.mix_26, undefined, t10598, uint32_t(3)); })}), paw_10622}); f588(c2_10566, t10599, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_10612 == 2.0)) {
(void)({ Value t10600 = listed({listed({Value(((-0.2) + e_10613)), Value(0.022)}), listed({Value(((-0.12) + e_10613)), Value(0.02)}), listed({Value((((-0.02) + e_10613) - (0.02 * num(tall_10584)))), Value(0.013)})}); f588(c2_10566, t10600, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_10612 == 0.0)) {
return undefined;
}
if (less(tall_10584, Value(0.98), 0)) {
{
Value k_10624 = tall_10584; Value a2_10625 = listed({add(({ const Value t10601[] = {Value(0.115), Value(0.06), k_10624}; call(G.mix_26, undefined, t10601, uint32_t(3)); }), Value(e_10613)), Value(({ Value t10603 = ({ const Value t10602[] = {Value(0.17), Value(0.3), k_10624}; call(G.mix_26, undefined, t10602, uint32_t(3)); }); (num(t10603) - (0.05 * num(eat_10579))); }))}); Value w_10626 = listed({add(({ const Value t10604[] = {Value(0.135), Value(0.1), k_10624}; call(G.mix_26, undefined, t10604, uint32_t(3)); }), Value(e_10613)), Value(({ Value t10606 = ({ const Value t10605[] = {Value(0.08), Value(0.235), k_10624}; call(G.mix_26, undefined, t10605, uint32_t(3)); }); (num(t10606) - (0.03 * num(eat_10579))); }))}); Value p_10627 = listed({add(({ const Value t10607[] = {Value(0.15), Value(0.118), k_10624}; call(G.mix_26, undefined, t10607, uint32_t(3)); }), Value(e_10613)), ({ const Value t10608[] = {Value(0.013), Value(0.2), k_10624}; call(G.mix_26, undefined, t10608, uint32_t(3)); })});
(void)({ Value t10609 = listed({a2_10625, w_10626, p_10627}); f588(c2_10566, t10609, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t10610 = listed({listed({Value((0.055 + e_10613)), Value(0.3)}), listed({Value((0.1 + e_10613)), Value(0.235)}), listed({Value((0.118 + e_10613)), Value(0.2)})}); f588(c2_10566, t10610, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 26594
Value w718(const Call& c) { (void)c;   const Value x_11006 = c.fn->held_()[0]; const double w_11008 = num(c.fn->held_()[1]);  Value y_11009 = c[0]; 
return listed({listed({x_11006, y_11009}), listed({add(x_11006, Value(w_11008)), y_11009})});
}
// function 26819
Value w745(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11127 = c.fn->held_()[0];  const Value t11975 = listOf(c[0]); Value x_11164 = element(t11975, 0.0); Value y_11165 = element(t11975, 1.0); Value q2_11166 = c[1]; 
return ({ const Value t11976 = c2_11127; const Value t11977 = element(t11976, (truthy(q2_11166) ? TX(87) : TX(88))); ({ const Value t11978[] = {({ const Value t11979 = self; ({ const Value t11980[] = {x_11164}; invoke(t11979, NM(76), SITE(7680), t11980, uint32_t(1)); }); }), ({ const Value t11981 = self; ({ const Value t11982[] = {y_11165}; invoke(t11981, NM(198), SITE(7681), t11982, uint32_t(1)); }); })}; call(t11977, t11976, t11978, uint32_t(2)); }); });
}
// shopFront 26858
Value f750(Value K_11194, Value i_11195, Value me_11196, Value live3_11197) { Globals& G = *now_; 
const Value t12028 = K_11194; needObject(t12028); Value c2_11198 = get(t12028, NM(99), SITE(7714)); Value world_11199 = get(t12028, NM(90), SITE(7715)); Value css11_11200 = get(t12028, NM(188), SITE(7716)); Value mixc12_11201 = get(t12028, NM(189), SITE(7717)); Value L2_11202 = get(t12028, NM(190), SITE(7718)); Value PX_11203 = get(t12028, NM(260), SITE(7719)); Value dz_11204 = get(t12028, NM(249), SITE(7720)); Value line8_11205 = get(t12028, NM(195), SITE(7721)); Value ink_11206 = ({ const Value t12029[] = {({ const Value t12030[] = {line8_11205, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11201, undefined, t12030, uint32_t(3)); }), Value(0.9)}; call(css11_11200, undefined, t12029, uint32_t(2)); }); Value out7_11207 = Value(array());
(void)({ PX_11203; undefined; });
Value box10_11208 = f735(K_11194, i_11195, ink_11206);
Value look7_11209 = ({ const Value t12031 = get(get(world_11199, NM(62), SITE(7722)), NM(496), SITE(7723)); truthy(t12031) ? t12031 : Value(object()); }); Value own8_11210 = ({ const Value t12033 = ({ Value t12032 = G.LOOK3_887; element(t12032, get(i_11195, NM(351), SITE(7724))); }); truthy(t12033) ? t12033 : get(G.LOOK3_887, NM(496), SITE(7725)); }); Value P14_11211 = Value(function(w751, "P14", 1, {mixc12_11201, L2_11202}, 2)); Value T4_11212 = made(SHAPE(87), {P14_11211, ink_11206, Value(function(w752, "glow", 0, {css11_11200, L2_11202}, 2)), get(L2_11202, NM(179), SITE(7726)), Value(function(w753, "r", 1, {i_11195}, 2)), ({ Value t12038 = ({ const Value t12034 = get(look7_11209, NM(844), SITE(7727)); truthy(t12034) ? t12034 : G.ACCENT_874; }); element(t12038, ({ Value t12037 = ({ const Value t12035 = get(i_11195, NM(72), SITE(7728)); truthy(t12035) ? t12035 : Value(0.0); }); Jmod(num(t12037), num(lengthOf(({ const Value t12036 = get(look7_11209, NM(844), SITE(7729)); truthy(t12036) ? t12036 : G.ACCENT_874; }), SITE(7730)))); })); })});
(void)({ const Value t12039 = live3_11197; set(T4_11212, NM(757), t12039, SITE(7731)); t12039; });
(void)({ const Value t12040 = Value(function(w754, "", 1, {world_11199, i_11195, K_11194, T4_11212, live3_11197, box10_11208}, 2)); set(T4_11212, NM(392), t12040, SITE(7732)); t12040; });
{
Value B8_11219 = ({ const Value t12041[] = {get(G.AT_869, NM(331), SITE(7733))}; call(box10_11208, undefined, t12041, uint32_t(1)); });
if (truthy(({ const Value t12042 = B8_11219; ({ const Value t12043[] = {Value((-14.0)), Value(24.0)}; invoke(t12042, NM(843), SITE(7734), t12043, uint32_t(2)); }); }))) {
(void)({ const Value t12044 = out7_11207; ({ const Value t12045[] = {listed({get(G.AT_869, NM(331), SITE(7735)), Value(function(w755, "", 0, {look7_11209, own8_11210, K_11194, i_11195, B8_11219, T4_11212}, 2))})}; invoke(t12044, NM(5), SITE(7736), t12045, uint32_t(1)); }); });
}
}
{
Value B8_11220 = ({ const Value t12046[] = {get(G.AT_869, NM(845), SITE(7737))}; call(box10_11208, undefined, t12046, uint32_t(1)); });
if (truthy(({ const Value t12047 = B8_11220; ({ const Value t12048[] = {Value((-19.0)), Value(19.0)}; invoke(t12047, NM(843), SITE(7738), t12048, uint32_t(2)); }); }))) {
(void)({ const Value t12049 = out7_11207; ({ const Value t12050[] = {listed({get(G.AT_869, NM(845), SITE(7739)), Value(function(w756, "", 0, {K_11194, i_11195, B8_11220, T4_11212, look7_11209, me_11196}, 2))})}; invoke(t12049, NM(5), SITE(7740), t12050, uint32_t(1)); }); });
}
}
{
double z_11221 = 26.3; Value B8_11222 = ({ const Value t12051[] = {Value(z_11221)}; call(box10_11208, undefined, t12051, uint32_t(1)); }); double x_11223 = (-58.0);
if (truthy(({ const Value t12052 = B8_11222; ({ const Value t12053[] = {Value((x_11223 - 3.0)), Value((x_11223 + 3.0))}; invoke(t12052, NM(843), SITE(7741), t12053, uint32_t(2)); }); }))) {
(void)({ const Value t12054 = out7_11207; ({ const Value t12055[] = {listed({Value(z_11221), Value(function(w757, "", 0, {look7_11209, K_11194, i_11195, B8_11222, T4_11212, Value(x_11223)}, 2))})}; invoke(t12054, NM(5), SITE(7742), t12055, uint32_t(1)); }); });
}
}
{
Value B8_11224 = ({ const Value t12056[] = {get(G.AT_869, NM(209), SITE(7743))}; call(box10_11208, undefined, t12056, uint32_t(1)); });
if (truthy(({ const Value t12057 = B8_11224; ({ const Value t12058[] = {Value((-20.0)), Value(20.0)}; invoke(t12057, NM(843), SITE(7744), t12058, uint32_t(2)); }); }))) {
(void)({ const Value t12059 = out7_11207; ({ const Value t12060[] = {listed({get(G.AT_869, NM(209), SITE(7745)), Value(function(w758, "", 0, {look7_11209, own8_11210, K_11194, i_11195, B8_11224, T4_11212, box10_11208}, 2))})}; invoke(t12059, NM(5), SITE(7746), t12060, uint32_t(1)); }); });
}
}
return out7_11207;
}
// function 28288
Value w873(const Call& c) { (void)c;   const Value L2_11658 = c.fn->held_()[0];  Value a2_11663 = c[0]; Value i_11664 = c[1]; 
return ({ const Value t13693 = element(element(L2_11658, i_11664), 0.0); set(a2_11663, NM(10), t13693, SITE(8705)); t13693; });
}
// function 28357
static Sleeper g885(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11685 = c[0]; 
Value s2_11686 = ({ const Value t13787 = S37_11685; ({ const Value t13788[] = {TX(966), null, made(SHAPE(185), {add(get(S37_11685, NM(0), SITE(8776)), Value(1.2)), get(S37_11685, NM(74), SITE(8777))})}; invoke(t13787, NM(889), SITE(8778), t13788, uint32_t(3)); }); }); Value a2_11687 = ({ const Value t13789 = S37_11685; ({ const Value t13790[] = {TX(665), TX(35)}; invoke(t13789, NM(888), SITE(8779), t13790, uint32_t(2)); }); });
(void)({ const double t13791 = (-1.0); set(s2_11686, NM(85), Value(t13791), SITE(8780)); t13791; });
(void)(co_await Each{({ const Value t13792 = a2_11687; ({ const Value t13793[] = {get(S37_11685, NM(0), SITE(8781)), get(S37_11685, NM(74), SITE(8782))}; invoke(t13792, NM(886), SITE(8783), t13793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13794 = S37_11685; ({ const Value t13795[] = {Value(0.5)}; invoke(t13794, NM(822), SITE(8784), t13795, uint32_t(1)); }); })});
(void)({ const Value t13796 = S37_11685; ({ const Value t13797[] = {TX(967), Value((-14.0)), a2_11687}; invoke(t13796, NM(870), SITE(8785), t13797, uint32_t(3)); }); });
(void)({ const Value t13798 = TX(931); set(a2_11687, NM(84), t13798, SITE(8786)); t13798; });
(void)(co_await Each{({ const Value t13799 = S37_11685; ({ const Value t13800[] = {Value(1.3)}; invoke(t13799, NM(822), SITE(8787), t13800, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13801 = a2_11687; ({ const Value t13802[] = {Value((num(get(S37_11685, NM(0), SITE(8788))) - 1.6)), get(S37_11685, NM(74), SITE(8789)), made(SHAPE(179), {Value(true)})}; invoke(t13801, NM(886), SITE(8790), t13802, uint32_t(3)); }); })});
(void)({ const double t13803 = 1.0; set(a2_11687, NM(85), Value(t13803), SITE(8791)); t13803; });
(void)(co_await Each{({ const Value t13804 = a2_11687; ({ const Value t13805[] = {TX(452), Value(2.0)}; invoke(t13804, NM(890), SITE(8792), t13805, uint32_t(2)); }); })});
Value b_11688 = ({ const Value t13806 = S37_11685; ({ const Value t13807[] = {TX(740), TX(32)}; invoke(t13806, NM(888), SITE(8793), t13807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13808 = b_11688; ({ const Value t13809[] = {add(get(S37_11685, NM(0), SITE(8794)), Value(2.3)), get(S37_11685, NM(74), SITE(8795))}; invoke(t13808, NM(886), SITE(8796), t13809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13810 = b_11688; ({ const Value t13811[] = {TX(770), Value(2.5), made(SHAPE(171), {Value((-1.0))})}; invoke(t13810, NM(890), SITE(8797), t13811, uint32_t(3)); }); })});
(void)({ const bool t13812 = true; set(s2_11686, NM(896), Value(t13812), SITE(8798)); t13812; });
(void)({ const Value t13813 = TX(661); set(b_11688, NM(10), t13813, SITE(8799)); t13813; });
(void)(co_await Each{({ const Value t13814 = S37_11685; ({ const Value t13815[] = {({ const Value t13816 = b_11688; ({ const Value t13817[] = {TX(743), Value(3.0)}; invoke(t13816, NM(890), SITE(8800), t13817, uint32_t(2)); }); }), ({ const Value t13818 = a2_11687; ({ const Value t13819[] = {TX(907), Value(3.0)}; invoke(t13818, NM(890), SITE(8801), t13819, uint32_t(2)); }); })}; invoke(t13814, NM(232), SITE(8802), t13815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13820 = b_11688; ({ const Value t13821[] = {Value(1.0)}; invoke(t13820, NM(892), SITE(8803), t13821, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13822 = a2_11687; ({ const Value t13823[] = {TX(667), Value(1.5)}; invoke(t13822, NM(890), SITE(8804), t13823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13824 = a2_11687; ({ const Value t13825[] = {Value((-1.0))}; invoke(t13824, NM(892), SITE(8805), t13825, uint32_t(1)); }); })});
co_return undefined;
}
Value w885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28658
Value w930(const Call& c) { (void)c;     Value a2_11779 = c[0]; 
return ({ const Value t14450 = TX(813); set(a2_11779, NM(10), t14450, SITE(9238)); t14450; });
}
// function 29114
static Sleeper g1015(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11950 = c[0]; 
Value a2_11951 = ({ const Value t15506 = S37_11950; ({ const Value t15507[] = {TX(653)}; invoke(t15506, NM(888), SITE(9945), t15507, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15508 = a2_11951; ({ const Value t15509[] = {Value((num(get(S37_11950, NM(0), SITE(9946))) - 0.5)), get(S37_11950, NM(74), SITE(9947)), made(SHAPE(169), {Value(0.8)})}; invoke(t15508, NM(886), SITE(9948), t15509, uint32_t(3)); }); })});
(void)({ const Value t15510 = S37_11950; ({ const Value t15511[] = {TX(1041), get(S37_11950, NM(0), SITE(9949)), get(S37_11950, NM(74), SITE(9950)), Value(200.0), made(SHAPE(177), {({ const Value t15512 = S37_11950; ({ const Value t15513[] = {TX(819), TX(1042), TX(818)}; invoke(t15512, NM(887), SITE(9951), t15513, uint32_t(3)); }); })})}; invoke(t15510, NM(901), SITE(9952), t15511, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15514 = a2_11951; ({ const Value t15515[] = {TX(663), Value(3.0)}; invoke(t15514, NM(890), SITE(9953), t15515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15516 = a2_11951; ({ const Value t15517[] = {TX(603), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t15516, NM(890), SITE(9954), t15517, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15518 = a2_11951; ({ const Value t15519[] = {Value(0.0), made(SHAPE(169), {Value(0.8)})}; invoke(t15518, NM(892), SITE(9955), t15519, uint32_t(2)); }); })});
co_return undefined;
}
Value w1015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30094
Value w1120(const Call& c) { (void)c;     Value b_12204 = c[0]; 
return ({ const Value t17607 = TX(1132); set(b_12204, NM(914), t17607, SITE(11380)); t17607; });
}
// function 30261
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12239 = c[0]; 
Value c2_12240 = ({ const Value t17939 = S37_12239; ({ const Value t17940[] = {TX(1142), add(get(S37_12239, NM(0), SITE(11633)), Value(0.6)), add(get(S37_12239, NM(74), SITE(11634)), Value(0.06)), made(SHAPE(232), {TX(816), Value(2.0), listed({TX(818), TX(819), TX(820)})})}; invoke(t17939, NM(895), SITE(11635), t17940, uint32_t(4)); }); }); Value a2_12241 = ({ const Value t17941 = S37_12239; ({ const Value t17942[] = {TX(652), TX(35)}; invoke(t17941, NM(888), SITE(11636), t17942, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17943 = a2_12241; ({ const Value t17944[] = {Value((num(get(S37_12239, NM(0), SITE(11637))) - 0.8)), get(S37_12239, NM(74), SITE(11638))}; invoke(t17943, NM(886), SITE(11639), t17944, uint32_t(2)); }); })});
(void)({ const double t17945 = 1.0; set(a2_12241, NM(85), Value(t17945), SITE(11640)); t17945; });
(void)(co_await Each{({ const Value t17946 = a2_12241; ({ const Value t17947[] = {TX(166), Value(4.0)}; invoke(t17946, NM(890), SITE(11641), t17947, uint32_t(2)); }); })});
Value l_12242 = Value(array());
{ double i_12243 = 0.0;
for (; (i_12243 < 6.0); (i_12243 = (i_12243 + 1.0))) {
(void)({ const Value t17949 = l_12242; ({ const Value t17950[] = {({ const Value t17951 = S37_12239; ({ const Value t17952[] = {TX(1018), null, made(SHAPE(173), {({ Value t17953 = add(element(get(S37_12239, NM(288), SITE(11642)), 1.0), Value(1.0)); add(t17953, Value((i_12243 * 0.9))); }), Value(({ double t17954 = (num(get(S37_12239, NM(74), SITE(11643))) - 0.2); (t17954 + (i_12243 * 0.06)); })), ({ const Value t17955 = S37_12239; ({ const Value t17956[] = {Value(0.8), Value(1.15)}; invoke(t17955, NM(86), SITE(11644), t17956, uint32_t(2)); }); })})}; invoke(t17951, NM(889), SITE(11645), t17952, uint32_t(3)); }); })}; invoke(t17949, NM(5), SITE(11646), t17950, uint32_t(1)); }); });
} }
(void)({ const Value t17957 = S37_12239; ({ const Value t17958[] = {TX(563), Value((-6.0)), element(l_12242, 0.0)}; invoke(t17957, NM(870), SITE(11647), t17958, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17959 = S37_12239; ({ Arr* t17960 = array(1); spread(t17960, ({ const Value t17961 = l_12242; ({ const Value t17962[] = {Value(function(w1143, "", 2, {S37_12239}, 2))}; invoke(t17961, NM(41), SITE(11648), t17962, uint32_t(1)); }); })); const Value t17960r = invoke(t17959, NM(232), SITE(11649), t17960->a, uint32_t(t17960->n)); keep(t17960); t17960r; }); })});
(void)({ const Value t17963 = l_12242; ({ const Value t17964[] = {Value(function(w1144, "", 2, {S37_12239}, 2))}; invoke(t17963, NM(12), SITE(11650), t17964, uint32_t(1)); }); });
(void)({ const Value t17965 = S37_12239; ({ const Value t17966[] = {TX(967), Value((-10.0)), a2_12241}; invoke(t17965, NM(870), SITE(11651), t17966, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17967 = a2_12241; ({ const Value t17968[] = {TX(907), Value(1.5)}; invoke(t17967, NM(890), SITE(11652), t17968, uint32_t(2)); }); })});
(void)({ const Value t17969 = TX(609); set(a2_12241, NM(10), t17969, SITE(11653)); t17969; });
{ double i_12248 = 0.0;
for (; (i_12248 < 3.0); (i_12248 = (i_12248 + 1.0))) {
{
(void)(co_await Each{({ const Value t17971 = a2_12241; ({ const Value t17972[] = {Value(({ double t17973 = (num(get(S37_12239, NM(0), SITE(11654))) - 0.8); (t17973 + (i_12248 * 0.9)); })), get(S37_12239, NM(74), SITE(11655)), made(SHAPE(179), {Value(true)})}; invoke(t17971, NM(886), SITE(11656), t17972, uint32_t(3)); }); })});
(void)({ const Value t17974 = S37_12239; ({ const Value t17975[] = {TX(563), Value((-8.0)), element(l_12242, i_12248)}; invoke(t17974, NM(870), SITE(11657), t17975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17976 = a2_12241; ({ const Value t17977[] = {TX(610), Value(1.6)}; invoke(t17976, NM(890), SITE(11658), t17977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17978 = S37_12239; ({ const Value t17979[] = {Value(1.0)}; invoke(t17978, NM(822), SITE(11659), t17979, uint32_t(1)); }); })});
}
} }
(void)({ const Value t17980 = l_12242; ({ const Value t17981[] = {Value(function(w1145, "", 1, {}, 2))}; invoke(t17980, NM(12), SITE(11660), t17981, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17982 = S37_12239; ({ Arr* t17983 = array(1); spread(t17983, ({ const Value t17984 = l_12242; ({ const Value t17985[] = {Value(function(w1146, "", 2, {S37_12239}, 2))}; invoke(t17984, NM(41), SITE(11661), t17985, uint32_t(1)); }); })); const Value t17983r = invoke(t17982, NM(232), SITE(11662), t17983->a, uint32_t(t17983->n)); keep(t17983); t17983r; }); })});
(void)({ const Value t17986 = ({ 0.0; undefined; }); set(a2_12241, NM(10), t17986, SITE(11663)); t17986; });
(void)(co_await Each{({ const Value t17987 = a2_12241; ({ const Value t17988[] = {TX(743), Value(3.0)}; invoke(t17987, NM(890), SITE(11664), t17988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17989 = a2_12241; ({ const Value t17990[] = {TX(712), Value(2.0)}; invoke(t17989, NM(890), SITE(11665), t17990, uint32_t(2)); }); })});
(void)({ const bool t17991 = true; set(c2_12240, NM(896), Value(t17991), SITE(11666)); t17991; });
(void)(co_await Each{({ const Value t17992 = a2_12241; ({ const Value t17993[] = {Value((-1.0))}; invoke(t17992, NM(892), SITE(11667), t17993, uint32_t(1)); }); })});
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30345
static Sleeper g1154(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12260 = c.fn->held_()[0]; const Value S37_12259 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18100 = b_12260; ({ const Value t18101[] = {add(element(get(S37_12259, NM(288), SITE(11745)), 1.0), Value(4.0)), get(S37_12259, NM(74), SITE(11746)), made(SHAPE(169), {Value(1.1)})}; invoke(t18100, NM(886), SITE(11747), t18101, uint32_t(3)); }); })});
(void)({ const bool t18102 = true; set(b_12260, NM(896), Value(t18102), SITE(11748)); t18102; });
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30745
Value w1204(const Call& c) { (void)c;   const Value p_12393 = c.fn->held_()[0];  Value a2_12394 = c[0]; Value i_12395 = c[1]; 
return ({ const Value t18880 = a2_12394; ({ const Value t18881[] = {p_12393, Value((3.6 + (num(i_12395) * 0.15))), made(SHAPE(171), {Value(1.0)})}; invoke(t18880, NM(890), SITE(12206), t18881, uint32_t(3)); }); });
}
// function 30748
Value w1206(const Call& c) { (void)c;     Value a2_12397 = c[0]; 
return ({ const Value t18884 = a2_12397; ({ const Value t18885[] = {Value((-1.0))}; invoke(t18884, NM(892), SITE(12208), t18885, uint32_t(1)); }); });
}
// function 31476
Value w1289(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12650 = c.fn->held_()[0];  Value a2_12652 = c[0]; Value i_12653 = c[1]; 
return ({ const Value t20532 = a2_12652; ({ const Value t20533[] = {Value(({ double t20534 = (num(get(S37_12650, NM(0), SITE(13265))) - 1.5); (t20534 + (num(i_12653) * 1.5)); })), get(S37_12650, NM(74), SITE(13266)), G.slow_932}; invoke(t20532, NM(886), SITE(13267), t20533, uint32_t(3)); }); });
}
// function 35998
Value w1431(const Call& c) { (void)c;   const double W6_13273 = num(c.fn->held_()[0]); const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2];   
(void)({ const double t23017 = W6_13273; set(c2_13187, NM(135), Value(t23017), SITE(15060)); t23017; });
(void)({ const Value t23018 = c2_13187; ({ const Value t23019[] = {get(q2_13193, NM(169), SITE(15061))}; invoke(t23018, NM(136), SITE(15062), t23019, uint32_t(1)); }); });
return undefined;
}
// function 36081
Value w1436(const Call& c) { (void)c;   const Value C3_13196 = c.fn->held_()[0]; const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3];   
(void)({ const Value t23068 = get(C3_13196, NM(240), SITE(15123)); set(c2_13187, NM(131), t23068, SITE(15124)); t23068; });
(void)f1427((truthy(get(q2_13193, NM(313), SITE(15125))) ? 0.05 : 0.12), q2_13193, o_13192, c2_13187);
return undefined;
}
// board2 36493
Value f1442(Value K_13317, double X_13318, Value g_13319) { Globals& G = *now_; 
const Value t23241 = K_13317; needObject(t23241); Value c2_13320 = get(t23241, NM(99), SITE(15356)); Value css11_13321 = get(t23241, NM(188), SITE(15357)); Value mixc12_13322 = get(t23241, NM(189), SITE(15358)); Value L2_13323 = get(t23241, NM(190), SITE(15359)); Value f3_13324 = get(t23241, NM(154), SITE(15360)); Value dz_13325 = get(t23241, NM(249), SITE(15361)); Value WHITE30_13326 = get(t23241, NM(992), SITE(15362)); Value BLACK22_13327 = get(t23241, NM(993), SITE(15363)); Value land_13328 = get(t23241, NM(62), SITE(15364)); Value world_13329 = get(t23241, NM(90), SITE(15365)); double z_13330 = 36.9; double m3_13331 = (num(f3_13324) / num(add(Value(z_13330), dz_13325))); Value x_13332 = ({ const Value t23242 = K_13317; ({ const Value t23243[] = {Value(X_13318), Value(z_13330)}; invoke(t23242, NM(260), SITE(15366), t23243, uint32_t(2)); }); }); Value y_13333 = ({ const Value t23244 = K_13317; ({ const Value t23245[] = {({ const Value t23246 = world_13329; ({ const Value t23247[] = {Value(X_13318)}; invoke(t23246, NM(338), SITE(15367), t23247, uint32_t(1)); }); }), Value(z_13330)}; invoke(t23244, NM(261), SITE(15368), t23245, uint32_t(2)); }); }); double up6_13334 = (2.5 * m3_13331); double R3_13335 = 12.5; double lit6_13336 = (0.5 + (0.5 * (1.0 - num(get(L2_13323, NM(292), SITE(15369)))))); bool usa_13337 = equal(({ Value t23249; t23249 = ({ const Value t23250 = get(get(world_13329, NM(62), SITE(15370)), NM(555), SITE(15371)); if (t23250.none()) goto L23248; get(t23250, NM(556), SITE(15372)); }); L23248: t23249; }), TX(1334));
if ((less(x_13332, Value((num(get(get(K_13317, NM(204), SITE(15373)), NM(0), SITE(15374))) - 30.0)), 0) || less(x_13332, add(get(K_13317, NM(264), SITE(15375)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_13328; undefined; });
(void)({ const Value t23252 = ({ const Value t23251[] = {get(L2_13323, NM(195), SITE(15376)), Value(0.9)}; call(css11_13321, undefined, t23251, uint32_t(2)); }); set(c2_13320, NM(131), t23252, SITE(15377)); t23252; });
(void)({ const double t23253 = 1.2; set(c2_13320, NM(135), Value(t23253), SITE(15378)); t23253; });
(void)({ const Value t23254 = c2_13320; invoke(t23254, NM(132), SITE(15379), nullptr, uint32_t(0)); });
(void)({ const Value t23255 = c2_13320; ({ const Value t23256[] = {x_13332, y_13333}; invoke(t23255, NM(139), SITE(15380), t23256, uint32_t(2)); }); });
(void)({ const Value t23257 = c2_13320; ({ const Value t23258[] = {x_13332, Value(((num(y_13333) - up6_13334) + (R3_13335 * 0.6)))}; invoke(t23257, NM(138), SITE(15381), t23258, uint32_t(2)); }); });
(void)({ const Value t23259 = c2_13320; invoke(t23259, NM(136), SITE(15382), nullptr, uint32_t(0)); });
(void)({ const Value t23260 = c2_13320; invoke(t23260, NM(132), SITE(15383), nullptr, uint32_t(0)); });
if (usa_13337) {
{
(void)({ const Value t23261 = c2_13320; ({ const Value t23262[] = {x_13332, Value(((num(y_13333) - up6_13334) - R3_13335))}; invoke(t23261, NM(139), SITE(15384), t23262, uint32_t(2)); }); });
(void)({ const Value t23263 = c2_13320; ({ const Value t23264[] = {add(x_13332, Value(R3_13335)), Value((num(y_13333) - up6_13334))}; invoke(t23263, NM(138), SITE(15385), t23264, uint32_t(2)); }); });
(void)({ const Value t23265 = c2_13320; ({ const Value t23266[] = {x_13332, Value(((num(y_13333) - up6_13334) + R3_13335))}; invoke(t23265, NM(138), SITE(15386), t23266, uint32_t(2)); }); });
(void)({ const Value t23267 = c2_13320; ({ const Value t23268[] = {Value((num(x_13332) - R3_13335)), Value((num(y_13333) - up6_13334))}; invoke(t23267, NM(138), SITE(15387), t23268, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23269 = c2_13320; ({ const Value t23270[] = {x_13332, Value(((num(y_13333) - up6_13334) - (R3_13335 * 1.05)))}; invoke(t23269, NM(139), SITE(15388), t23270, uint32_t(2)); }); });
(void)({ const Value t23271 = c2_13320; ({ const Value t23272[] = {add(x_13332, Value((R3_13335 * 1.1))), Value(((num(y_13333) - up6_13334) + (R3_13335 * 0.8)))}; invoke(t23271, NM(138), SITE(15389), t23272, uint32_t(2)); }); });
(void)({ const Value t23273 = c2_13320; ({ const Value t23274[] = {Value((num(x_13332) - (R3_13335 * 1.1))), Value(((num(y_13333) - up6_13334) + (R3_13335 * 0.8)))}; invoke(t23273, NM(138), SITE(15390), t23274, uint32_t(2)); }); });
}
}
(void)({ const Value t23275 = c2_13320; invoke(t23275, NM(137), SITE(15391), nullptr, uint32_t(0)); });
(void)({ const Value t23278 = ({ const Value t23276[] = {({ const Value t23277[] = {get(L2_13323, NM(62), SITE(15392)), (usa_13337 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE30_13326), Value((0.85 * lit6_13336))}; call(mixc12_13322, undefined, t23277, uint32_t(3)); })}; call(css11_13321, undefined, t23276, uint32_t(1)); }); set(c2_13320, NM(49), t23278, SITE(15393)); t23278; });
(void)({ const Value t23279 = c2_13320; invoke(t23279, NM(134), SITE(15394), nullptr, uint32_t(0)); });
(void)({ const Value t23280 = TX(70); set(c2_13320, NM(129), t23280, SITE(15395)); t23280; });
(void)({ const Value t23283 = (usa_13337 ? TX(320) : ({ const Value t23281[] = {({ const Value t23282[] = {get(L2_13323, NM(62), SITE(15396)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_13336)}; call(mixc12_13322, undefined, t23282, uint32_t(3)); })}; call(css11_13321, undefined, t23281, uint32_t(1)); })); set(c2_13320, NM(131), t23283, SITE(15397)); t23283; });
(void)({ const double t23284 = (usa_13337 ? 1.2 : 2.4); set(c2_13320, NM(135), Value(t23284), SITE(15398)); t23284; });
(void)({ const Value t23285 = c2_13320; invoke(t23285, NM(136), SITE(15399), nullptr, uint32_t(0)); });
Value B8_13338 = ({ const Value t23290 = ({ Value t23287; t23287 = ({ const Value t23288 = get(get(get(K_13317, NM(90), SITE(15400)), NM(62), SITE(15401)), NM(985), SITE(15402)); if (t23288.none()) goto L23286; element(t23288, get(g_13319, NM(107), SITE(15403))); }); L23286: t23287; }); truthy(t23290) ? t23290 : ({ Value t23289 = G.BEASTS_772; element(t23289, get(g_13319, NM(107), SITE(15404))); }); });
if (!truthy(B8_13338)) {
return undefined;
}
Value dark4_13339 = TX(320); Value tall_13340 = ({ const Value t23291 = get(B8_13338, NM(969), SITE(15405)); truthy(t23291) ? t23291 : get(B8_13338, NM(401), SITE(15406)); }); double k_13341 = (({ double t23292 = (10.5 / num(tall_13340)); Jmin(t23292, (14.0 / (truthy(get(B8_13338, NM(263), SITE(15409))) ? (num(get(B8_13338, NM(263), SITE(15407))) * 2.0) : (num(get(B8_13338, NM(401), SITE(15408))) * 1.9)))); }) * (usa_13337 ? 1.05 : 0.82)); double yy_13342 = ({ double t23293 = (num(y_13333) - up6_13334); (t23293 + (usa_13337 ? ((num(tall_13340) * k_13341) / 2.0) : (R3_13335 * 0.56))); });
(void)({ const Value t23294 = c2_13320; invoke(t23294, NM(54), SITE(15410), nullptr, uint32_t(0)); });
if (truthy(get(B8_13338, NM(271), SITE(15411)))) {
(void)({ const Value t23295 = B8_13338; ({ const Value t23296[] = {c2_13320, x_13332, Value(yy_13342), Value(k_13341), made(SHAPE(274), {Value(1.0), Value(0.0), Value(function(w1443, "tone", 0, {dark4_13339}, 2)), dark4_13339, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t23295, NM(271), SITE(15412), t23296, uint32_t(5)); }); });
} else {
(void)({ Value t23298; t23298 = ({ const Value t23299 = K_13317; const Value t23300 = get(t23299, NM(353), SITE(15413)); if (t23300.none()) goto L23297; ({ const Value t23301[] = {get(g_13319, NM(107), SITE(15414)), x_13332, Value(yy_13342), Value(k_13341), dark4_13339}; call(t23300, t23299, t23301, uint32_t(5)); }); }); L23297: t23298; });
}
(void)({ const Value t23302 = c2_13320; invoke(t23302, NM(61), SITE(15415), nullptr, uint32_t(0)); });
return undefined;
}
// lean 36642
Value f1444(Value folds3_13343, Value axles_13344, double W6_13345, double H5_13346, double s2_13347, double x02_13348, Value high4_13349) { Globals& G = *now_; 
Value E2_13350 = ({ const Value t23303[] = {Value((W6_13345 * H5_13346))}; construct(global(NM(485), SITE(15416)), t23303, uint32_t(1)); });
if (!truthy(({ Value t23305; t23305 = ({ const Value t23306 = folds3_13343; if (t23306.none()) goto L23304; lengthOf(t23306, SITE(15417)); }); L23304: t23305; }))) {
return E2_13350;
}
Value all6_13351 = ({ const Value t23309 = ({ const Value t23307 = folds3_13343; ({ const Value t23308[] = {Value(function(w1445, "", 1, {}, 2))}; invoke(t23307, NM(447), SITE(15418), t23308, uint32_t(1)); }); }); ({ const Value t23310[] = {Value(function(w1447, "", 2, {}, 2))}; invoke(t23309, NM(21), SITE(15419), t23310, uint32_t(1)); }); }); Value one7_13352 = Value(array());
for (Walk t23311(all6_13351); t23311.next();) { Value f3_13357 = t23311.now();
{
const Value t23312 = listOf(element(get(f3_13357, NM(190), SITE(15420)), 0.0)); Value x_13358 = element(t23312, 0.0); Value y_13359 = element(t23312, 1.0); Value g_13360 = ({ const Value t23313 = one7_13352; ({ const Value t23314[] = {Value(function(w1448, "", 1, {f3_13357, x_13358, y_13359}, 2))}; invoke(t23313, NM(326), SITE(15421), t23314, uint32_t(1)); }); });
if (truthy(g_13360)) {
{
(void)({ const Value t23318 = ({ Arr* t23315 = array(2); spread(t23315, ({ const Value t23316 = get(g_13360, NM(190), SITE(15422)); ({ const Value t23317[] = {Value(function(w1449, "", 1, {x_13358}, 2))}; invoke(t23316, NM(4), SITE(15423), t23317, uint32_t(1)); }); })); spread(t23315, get(f3_13357, NM(190), SITE(15424))); Value{t23315}; }); set(g_13360, NM(190), t23318, SITE(15425)); t23318; });
(void)({ const double t23320 = (num(({ Value t23319 = get(g_13360, NM(107), SITE(15426)); add(t23319, get(f3_13357, NM(107), SITE(15427))); })) / 2.0); set(g_13360, NM(107), Value(t23320), SITE(15428)); t23320; });
}
} else {
(void)({ const Value t23321 = one7_13352; ({ const Value t23322[] = {({ Obj* t23323 = object(1); copyInto(t23323, f3_13357); Value{t23323}; })}; invoke(t23321, NM(5), SITE(15429), t23322, uint32_t(1)); }); });
}
}
}
for (Walk t23324(one7_13352); t23324.next();) { const Value t23325 = t23324.now(); needObject(t23325); Value L2_13363 = get(t23325, NM(190), SITE(15430)); Value k_13364 = get(t23325, NM(107), SITE(15431)); Value arch3_13365 = get(t23325, NM(994), SITE(15432));
{
if (less(lengthOf(L2_13363, SITE(15433)), Value(2.0), 0)) {
continue;
}
Value xs_13366 = ({ const Value t23326 = L2_13363; ({ const Value t23327[] = {Value(function(w1450, "", 1, {}, 2))}; invoke(t23326, NM(41), SITE(15434), t23327, uint32_t(1)); }); }); double lo_13367 = num(({ const Value t23328 = global(NM(39), SITE(15435)); ({ Arr* t23329 = array(1); spread(t23329, xs_13366); const Value t23329r = invoke(t23328, NM(251), SITE(15436), t23329->a, uint32_t(t23329->n)); keep(t23329); t23329r; }); })); double hi_13368 = num(({ const Value t23330 = global(NM(39), SITE(15437)); ({ Arr* t23331 = array(1); spread(t23331, xs_13366); const Value t23331r = invoke(t23330, NM(252), SITE(15438), t23331->a, uint32_t(t23331->n)); keep(t23331); t23331r; }); })); double fade_13369 = ({ const double t23332 = Jmin(16.0, ((hi_13368 - lo_13367) * 0.3)); truthy(t23332) ? t23332 : 1.0; }); Value best2_13370 = ({ const Value t23334 = ({ const Value t23333[] = {Value((W6_13345 * H5_13346))}; construct(global(NM(485), SITE(15439)), t23333, uint32_t(1)); }); ({ const Value t23335[] = {Value(0.0)}; invoke(t23334, NM(134), SITE(15440), t23335, uint32_t(1)); }); }); Value D9_13371 = ({ const Value t23337 = ({ const Value t23336[] = {Value((W6_13345 * H5_13346))}; construct(global(NM(485), SITE(15441)), t23336, uint32_t(1)); }); ({ const Value t23338[] = {Value(1000000000.0)}; invoke(t23337, NM(134), SITE(15442), t23338, uint32_t(1)); }); });
{ double n3_13373 = 1.0;
for (; ({ double t23340 = n3_13373; less(Value(t23340), lengthOf(L2_13363, SITE(15443)), 0); }); (n3_13373 = (n3_13373 + 1.0))) {
{
const Value t23341 = listOf(element(L2_13363, (n3_13373 - 1.0))); Value a2_13374 = element(t23341, 0.0); Value b_13375 = element(t23341, 1.0); const Value t23342 = listOf(element(L2_13363, n3_13373)); Value c2_13376 = element(t23342, 0.0); Value d_13377 = element(t23342, 1.0);
if (({ Value t23343 = a2_13374; less(t23343, c2_13376, 1); })) {
(void)({ const Value t23344 = listed({c2_13376, d_13377, a2_13374, b_13375}); const Value t23345 = listOf(t23344); a2_13374 = element(t23345, 0.0); b_13375 = element(t23345, 1.0); c2_13376 = element(t23345, 2.0); d_13377 = element(t23345, 3.0); t23344; });
}
double w_13378 = ({ Value t23346 = c2_13376; (num(t23346) - num(a2_13374)); });
if ((w_13378 < 0.02)) {
continue;
}
double cos9_13379 = (w_13378 / Jhypot(w_13378, ({ Value t23347 = d_13377; (num(t23347) - num(b_13375)); })));
if ((cos9_13379 < 0.3)) {
continue;
}
{ double X_13380 = Jmax(0.0, std::ceil(((num(a2_13374) - x02_13348) * s2_13347)));
for (; ({ double t23349 = X_13380; (t23349 <= Jmin((W6_13345 - 1.0), std::floor(((num(c2_13376) - x02_13348) * s2_13347)))); }); (X_13380 = (X_13380 + 1.0))) {
{
double x_13381 = (x02_13348 + (X_13380 / s2_13347)); Value y_13382 = ({ Value t23352 = b_13375; add(t23352, Value((({ double t23351 = ({ Value t23350 = d_13377; (num(t23350) - num(b_13375)); }); (t23351 * (x_13381 - num(a2_13374))); }) / w_13378))); });
double K_13383 = ({ double t23358 = ({ double t23356 = ({ double t23354 = (num(k_13364) * G.HOW2_1037); (t23354 * num(({ const Value t23353[] = {Value(((cos9_13379 - 0.3) / 0.5))}; call(G.soft_1039, undefined, t23353, uint32_t(1)); }))); }); (t23356 * num(({ const Value t23355[] = {Value(((x_13381 - lo_13367) / fade_13369))}; call(G.soft_1039, undefined, t23355, uint32_t(1)); }))); }); (t23358 * num(({ const Value t23357[] = {Value(((hi_13368 - x_13381) / fade_13369))}; call(G.soft_1039, undefined, t23357, uint32_t(1)); }))); });
if (truthy(arch3_13365)) {
for (Walk t23359(axles_13344); t23359.next();) { const Value t23360 = listOf(t23359.now()); Value wx_13386 = element(t23360, 0.0); Value r_13387 = element(t23360, 2.0);
{
double q2_13388 = (std::fabs((x_13381 - num(wx_13386))) / num(r_13387));
if ((q2_13388 < 1.25)) {
(void)(K_13383 = ({ double t23362 = K_13383; (t23362 * (1.0 - (2.0 * num(({ const Value t23361[] = {Value(((1.25 - q2_13388) / 0.25))}; call(G.soft_1039, undefined, t23361, uint32_t(1)); }))))); }));
}
}
}
}
double y02_13384 = Jmax(0.0, std::floor((((num(high4_13349) - num(y_13382)) - 30.0) * s2_13347))); double y12_13385 = Jmin((H5_13346 - 1.0), std::ceil((((num(high4_13349) - num(y_13382)) + 30.0) * s2_13347)));
{ double Y_13389 = y02_13384;
for (; (Y_13389 <= y12_13385); (Y_13389 = (Y_13389 + 1.0))) {
{
double e_13390 = (((num(high4_13349) - (Y_13389 / s2_13347)) - num(y_13382)) * cos9_13379); double m3_13391 = std::fabs(e_13390); double at11_13392 = ({ double t23364 = (Y_13389 * W6_13345); (t23364 + X_13380); });
if (less(Value(m3_13391), element(D9_13371, at11_13392), 0)) {
{
(void)({ const double t23365 = m3_13391; put(D9_13371, Value(at11_13392), Value(t23365)); t23365; });
(void)({ const double t23369 = ({ double t23368 = ({ double t23366 = (K_13383 * std::tanh((e_13390 / 0.55))); (t23366 * std::exp(((-m3_13391) / G.REACH2_1038))); }); (t23368 * num(({ const Value t23367[] = {Value(((30.0 - m3_13391) / 12.0))}; call(G.soft_1039, undefined, t23367, uint32_t(1)); }))); }); put(best2_13370, Value(at11_13392), Value(t23369)); t23369; });
}
}
}
} }
}
} }
}
} }
{ double n3_13393 = 0.0;
for (; ({ double t23371 = n3_13393; less(Value(t23371), lengthOf(E2_13350, SITE(15444)), 0); }); (n3_13393 = (n3_13393 + 1.0))) {
(void)({ const Value t23372 = E2_13350; const Value t23373 = Value(n3_13393); const Value t23374 = element(t23372, t23373); const Value t23375 = add(t23374, element(best2_13370, n3_13393)); put(t23372, t23373, t23375); t23375; });
} }
}
}
return E2_13350;
}
// pen7 41304
Value f1560(Value w_14324, Value al_14325, double u_14281, Value ctx_14255, Value base9_14283) { if (missing(al_14325)) al_14325 = Value(1.0); 
(void)({ const double t25251 = (num(w_14324) / u_14281); set(ctx_14255, NM(135), Value(t25251), SITE(16664)); t25251; });
(void)({ const double t25252 = (num(base9_14283) * num(al_14325)); set(ctx_14255, NM(151), Value(t25252), SITE(16665)); t25252; });
return undefined;
}
// hatOf 41341
Value f1569(Value P14_14272, Value tone3_14273, Value d_14262) { 
return (truthy(P14_14272) ? ({ const Value t25303[] = {({ const Value t25304 = get(d_14262, NM(115), SITE(16687)); truthy(t25304) ? t25304 : TX(1431); })}; call(tone3_14273, undefined, t25303, uint32_t(1)); }) : ({ const Value t25305 = get(d_14262, NM(115), SITE(16688)); truthy(t25305) ? t25305 : TX(1454); }));
}
// grad 41975
Value f1597(Value S37_14530, Value R3_14531, Value ctx_14255, Value tone3_14273) { 
Value g_14532 = ({ const Value t26136 = ctx_14255; ({ const Value t26137[] = {Value(0.0), R3_14531, Value(0.0), Value((-num(R3_14531)))}; invoke(t26136, NM(225), SITE(17335), t26137, uint32_t(4)); }); });
(void)({ const Value t26138 = S37_14530; ({ const Value t26139[] = {Value(function(w1598, "", 2, {g_14532, S37_14530, tone3_14273}, 2))}; invoke(t26138, NM(12), SITE(17336), t26139, uint32_t(1)); }); });
return g_14532;
}
// top2 50161
Value f1877(double up6_17382, double sh2_17383, Box* c2_17093, Value P15_17366, double Y2_17361, double nn_17365, double q2_17363, Value world_17095, Box* i_17357) { 
(void)({ const Value t32064 = c2_17093->v; ({ const Value t32065[] = {add(element(P15_17366, 0.0), Value(sh2_17383)), Value(Y2_17361)}; invoke(t32064, NM(139), SITE(20859), t32065, uint32_t(2)); }); });
double y02_17384 = Y2_17361;
{ double j_17385 = 1.0;
for (; (j_17385 <= nn_17365); (j_17385 = (j_17385 + 1.0))) {
{
double u_17386 = ((j_17385 - 0.5) / nn_17365); double env_17387 = Jpow(std::sin((M_PI * u_17386)), 0.7); double hj_17388 = (((q2_17363 * env_17387) * (0.5 + (1.15 * num(f1876((30.0 + j_17385), world_17095, i_17357))))) * up6_17382); double y12_17389 = ((j_17385 == nn_17365) ? Y2_17361 : (Y2_17361 - ({ double t32067 = ((q2_17363 * up6_17382) * Jpow(std::sin(((M_PI * j_17385) / nn_17365)), 0.8)); (t32067 * (0.28 + (0.4 * num(f1876((50.0 + j_17385), world_17095, i_17357))))); }))); Value a3_17390 = add(element(P15_17366, (j_17385 - 1.0)), Value(sh2_17383)); Value b1_17391 = add(element(P15_17366, j_17385), Value(sh2_17383)); double yt_17392 = (Jmin(y02_17384, y12_17389) - (hj_17388 * 0.62));
(void)({ const Value t32068 = c2_17093->v; ({ const Value t32069[] = {Value((num(a3_17390) - ((num(b1_17391) - num(a3_17390)) * 0.06))), Value(yt_17392), add(b1_17391, Value(((num(b1_17391) - num(a3_17390)) * 0.06))), Value(yt_17392), b1_17391, Value(y12_17389)}; invoke(t32068, NM(334), SITE(20860), t32069, uint32_t(6)); }); });
(void)(y02_17384 = y12_17389);
}
} }
return undefined;
}
// function 50225
Value w1882(const Call& c) { Globals& G = *now_; (void)c;     Value d_17436 = c[0]; 
return Value((num(d_17436) - ({ double t32193 = G.TAU30_1375; (t32193 * Jround((num(d_17436) / G.TAU30_1375))); })));
}
// show3 50682
Value f1889(Value q2_17516, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Value MATS_17173, Value line__17183, Box* win3_17166, Box* c2_17093, Box* time_17108, Box* bot_17123, Box* big3_17190, Box* here3_17117, Box* turn4_17110, Value box10_17094, Box* right_17124, Box* hour_17162, Box* k_17113, Box* rests_17097, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* ground4_17179, Box* gone__17109, Box* keep4_17197, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* v_17103, Box* vel_17102, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* SOFT7_17149, Box* LEAFS2_17171, Box* WX_17147, Box* note2_17191, Box* snowy7_17175, Box* mo_17100, Box* need3_17154, Box* facing_17133, Box* w_17098) { 
if (truthy(get(q2_17516, NM(271), SITE(21036)))) { (void)({ const Value t32380 = q2_17516; invoke(t32380, NM(271), SITE(21037), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_17516, NM(140), SITE(21038)))) { (void)f1962(q2_17516, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, airy2_17184, tone3_17186, L2_17146, MATS_17173, line__17183, win3_17166, c2_17093, time_17108, bot_17123, big3_17190, here3_17117, turn4_17110, box10_17094, right_17124, hour_17162, k_17113, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, ground4_17179, gone__17109, keep4_17197, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
 } else { (void)f1983(q2_17516, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
 }
 }
return undefined;
}
// r 51071
Value f1926(double n3_17796, Value world_17095, Box* i_17780) { Globals& G = *now_; 
return ({ const Value t33131[] = {get(world_17095, NM(72), SITE(21435)), Value((940.0 + n3_17796)), i_17780->v}; call(G.hash_29, undefined, t33131, uint32_t(3)); });
}
// h5 51853
double f1974(double k2_18191, double gy_18173, Value M1_18174) { 
return (gy_18173 + ((num(element(M1_18174, 1.0)) - gy_18173) * k2_18191));
}
// toSun 49876
Value f2097(Value x_19074, Box* sunX_17131, Box* w_17098) { Globals& G = *now_; 
return ({ const Value t36684[] = {Value(({ double t36685 = (num(sunX_17131->v) - num(x_19074)); (t36685 / (num(w_17098->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t36684, uint32_t(3)); });
}
// get 49922
Value w2125(const Call& c) { (void)c;   const Value q2_19127 = c.fn->held_()[0]; const Value v2_19128 = c.fn->held_()[1];   
Value w2_19129 = ({ const Value t36754 = ({ const Value t36752 = ({ const Value t36750 = ({ const Value t36748 = get(construct(global(NM(1457), SITE(23542)), nullptr, uint32_t(0)), NM(1458), SITE(23543)); ({ const Value t36749[] = {TX(1718)}; invoke(t36748, NM(45), SITE(23544), t36749, uint32_t(1)); }); }); ({ const Value t36751[] = {Value(2.0), Value(4.0)}; invoke(t36750, NM(187), SITE(23545), t36751, uint32_t(2)); }); }); ({ const Value t36753[] = {Value(function(w2126, "", 1, {}, 2))}; invoke(t36752, NM(41), SITE(23546), t36753, uint32_t(1)); }); }); ({ const Value t36755[] = {TX(1719)}; invoke(t36754, NM(42), SITE(23547), t36755, uint32_t(1)); }); });
(void)({ Value t36759 = global(NM(1455), SITE(23549)); Value t36760 = add(add(q2_19127, TX(183)), w2_19129); ({ const Value t36758 = add(({ const Value t36757 = ({ Value t36756 = global(NM(1455), SITE(23548)); element(t36756, add(add(q2_19127, TX(183)), w2_19129)); }); truthy(t36757) ? t36757 : Value(0.0); }), Value(1.0)); put(t36759, t36760, t36758); t36758; }); });
return v2_19128;
}
// tint4 56817
Value f2257(Value q2_19853, Value mixc12_19830, Value L2_19828, Value glowK_19837, Value K_19821, Value z_19833) { 
return f2256(({ const Value t38034[] = {({ const Value t38035[] = {({ const Value t38036 = L2_19828; ({ const Value t38037[] = {q2_19853}; invoke(t38036, NM(229), SITE(24469), t38037, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_19837)))}; call(mixc12_19830, undefined, t38035, uint32_t(3)); }), get(L2_19828, NM(62), SITE(24470)), Value((0.24 * (1.0 - num(get(L2_19828, NM(223), SITE(24471))))))}; call(mixc12_19830, undefined, t38034, uint32_t(3)); }), mixc12_19830, L2_19828, K_19821, z_19833);
}
// h4 58117
Value f2294(double n3_20127, Value sd_20121, double b_20122) { Globals& G = *now_; 
return ({ const Value t38497[] = {sd_20121, Value(1902.0), Value(((b_20122 * 40.0) + n3_20127))}; call(G.hash_29, undefined, t38497, uint32_t(3)); });
}
// hotel 58804
Value f2343(Value K_20520, Value P14_20521, Value W6_20522, Value H5_20523, Value k_20524, double s2_20525, Value name_20526) { Globals& G = *now_; if (missing(name_20526)) name_20526 = TX(26); 
Value q2_20528 = ({ Value t39248 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t39248, double(i32((num(f2344(1.0, s2_20525)) * 7.0)) | i32(0.0))); }); Value q22_20529 = ({ const Value t39249 = q2_20528; ({ const Value t39250[] = {Value(function(w2345, "", 1, {}, 2))}; invoke(t39249, NM(41), SITE(25202), t39250, uint32_t(1)); }); }); double C3_20530 = Jmod(s2_20525, 17.0); double low9_20531 = (-30.0);
if (equal(k_20524, Value(0.0))) {
{
(void)({ const Value t39251 = P14_20521; ({ const Value t39252[] = {listed({listed({Value(0.0), Value(low9_20531)}), listed({Value(0.0), Value((num(H5_20523) * 0.94))}), listed({Value((num(W6_20522) * 0.5)), H5_20523}), listed({W6_20522, Value((num(H5_20523) * 0.94))}), listed({W6_20522, Value(low9_20531)})}), q2_20528}; invoke(t39251, NM(203), SITE(25203), t39252, uint32_t(2)); }); });
(void)({ const Value t39253 = P14_20521; ({ const Value t39254[] = {listed({listed({Value((num(W6_20522) * 0.5)), H5_20523}), listed({W6_20522, Value((num(H5_20523) * 0.94))}), listed({W6_20522, Value(low9_20531)}), listed({Value((num(W6_20522) * 0.5)), Value(low9_20531)})}), Value(0.16)}; invoke(t39253, NM(210), SITE(25204), t39254, uint32_t(2)); }); });
(void)({ const Value t39255[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.93))}; call(G.floors_1654, undefined, t39255, uint32_t(6)); });
(void)({ const Value t39256[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.9)), Value(s2_20525)}; call(G.rooms_1655, undefined, t39256, uint32_t(7)); });
(void)({ const Value t39257[] = {K_20520, P14_20521, listed({listed({listed({Value(0.0), Value((num(H5_20523) * 0.94))}), listed({Value((num(W6_20522) * 0.5)), H5_20523}), listed({W6_20522, Value((num(H5_20523) * 0.94))})})}), Value(C3_20530)}; call(G.lightLine_1653, undefined, t39257, uint32_t(4)); });
if (truthy(name_20526)) {
(void)({ const Value t39258 = P14_20521; ({ const Value t39259[] = {name_20526, Value((num(W6_20522) * 0.5)), Value((num(H5_20523) * 0.86)), Value((num(W6_20522) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(34), Value((0.5 + (0.5 * num(get(get(K_20520, NM(190), SITE(25205)), NM(179), SITE(25206))))))}; invoke(t39258, NM(60), SITE(25207), t39259, uint32_t(7)); }); });
}
}
} else {
if (equal(k_20524, Value(1.0))) {
{
double n3_20537 = 3.0;
{ double e_20538 = 0.0;
for (; (e_20538 < n3_20537); (e_20538 = (e_20538 + 1.0))) {
{
double a2_20539 = ((num(W6_20522) * e_20538) / n3_20537); double h4_20540 = (num(H5_20523) * (0.8 + (0.1 * e_20538)));
(void)({ const Value t39261 = P14_20521; ({ const Value t39262[] = {Value(a2_20539), Value(low9_20531), Value(((num(W6_20522) / n3_20537) + 0.4)), Value((h4_20540 - low9_20531)), (truthy(double(i32(e_20538) & i32(1.0))) ? q22_20529 : q2_20528)}; invoke(t39261, NM(204), SITE(25208), t39262, uint32_t(5)); }); });
(void)({ const Value t39263[] = {K_20520, P14_20521, Value(a2_20539), Value(0.0), Value((num(W6_20522) / n3_20537)), Value(h4_20540)}; call(G.floors_1654, undefined, t39263, uint32_t(6)); });
(void)({ const Value t39264[] = {K_20520, P14_20521, Value(a2_20539), Value(0.0), Value((num(W6_20522) / n3_20537)), Value((h4_20540 - 4.0)), Value((s2_20525 + e_20538))}; call(G.rooms_1655, undefined, t39264, uint32_t(7)); });
(void)({ const Value t39265[] = {K_20520, P14_20521, listed({listed({listed({Value(a2_20539), Value(h4_20540)}), listed({Value((a2_20539 + (num(W6_20522) / n3_20537))), Value(h4_20540)})})}), Value(double(i32((s2_20525 + e_20538)) & i32(15.0)))}; call(G.lightLine_1653, undefined, t39265, uint32_t(4)); });
}
} }
(void)({ const Value t39266 = P14_20521; ({ const Value t39267[] = {Value((num(W6_20522) * 0.92)), Value(0.0), Value((num(W6_20522) * 0.08)), H5_20523, Value(0.2)}; invoke(t39266, NM(211), SITE(25209), t39267, uint32_t(5)); }); });
}
} else {
if (equal(k_20524, Value(2.0))) {
{
Value g_20541 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_20542 = listed({listed({Value(0.0), Value(low9_20531)}), listed({Value(0.0), Value((num(H5_20523) * 0.9))})});
{ double e_20543 = 0.0;
for (; (e_20543 <= 10.0); (e_20543 = (e_20543 + 1.0))) {
(void)({ const Value t39269 = l_20542; ({ const Value t39270[] = {listed({Value(((num(W6_20522) * e_20543) / 10.0)), Value((num(H5_20523) * (0.9 + (0.1 * std::sin(((M_PI * e_20543) / 10.0))))))})}; invoke(t39269, NM(5), SITE(25210), t39270, uint32_t(1)); }); });
} }
(void)({ const Value t39271 = l_20542; ({ const Value t39272[] = {listed({W6_20522, Value(low9_20531)})}; invoke(t39271, NM(5), SITE(25211), t39272, uint32_t(1)); }); });
(void)({ const Value t39273 = P14_20521; ({ const Value t39274[] = {l_20542, (less(f2344(2.0, s2_20525), Value(0.5), 0) ? g_20541 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t39273, NM(203), SITE(25212), t39274, uint32_t(2)); }); });
(void)({ const Value t39275 = P14_20521; ({ const Value t39276[] = {listed({listed({Value((num(W6_20522) * 0.7)), Value((num(H5_20523) * 0.98))}), listed({W6_20522, Value((num(H5_20523) * 0.9))}), listed({W6_20522, Value(low9_20531)}), listed({Value((num(W6_20522) * 0.7)), Value(low9_20531)})}), Value(0.2)}; invoke(t39275, NM(210), SITE(25213), t39276, uint32_t(2)); }); });
(void)({ const Value t39277[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.9))}; call(G.floors_1654, undefined, t39277, uint32_t(6)); });
(void)({ const Value t39278 = P14_20521; ({ const Value t39279[] = {({ const Value t39280 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t39281[] = {Value(function(w2346, "", 1, {W6_20522, H5_20523}, 2))}; invoke(t39280, NM(41), SITE(25214), t39281, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t39278, NM(205), SITE(25215), t39279, uint32_t(3)); }); });
(void)({ const Value t39282[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.88)), Value(s2_20525)}; call(G.rooms_1655, undefined, t39282, uint32_t(7)); });
(void)({ const Value t39283[] = {K_20520, P14_20521, listed({({ const Value t39284 = l_20542; ({ const Value t39285[] = {Value(1.0), Value((-1.0))}; invoke(t39284, NM(187), SITE(25216), t39285, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1653, undefined, t39283, uint32_t(4)); });
}
} else {
if (equal(k_20524, Value(3.0))) {
{
(void)({ const Value t39286 = P14_20521; ({ const Value t39287[] = {Value(0.0), Value(low9_20531), W6_20522, Value(((num(H5_20523) * 0.7) - low9_20531)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t39286, NM(204), SITE(25217), t39287, uint32_t(5)); }); });
(void)({ const Value t39288[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.7))}; call(G.floors_1654, undefined, t39288, uint32_t(6)); });
(void)({ const Value t39289[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) * 0.66)), Value(s2_20525)}; call(G.rooms_1655, undefined, t39289, uint32_t(7)); });
for (Walk t39290(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t39290.next();) { const Value t39291 = listOf(t39290.now()); Value u_20545 = element(t39291, 0.0); Value h4_20546 = element(t39291, 1.0); Value w_20547 = element(t39291, 2.0);
{
double a2_20548 = (num(W6_20522) * num(u_20545)); double w__20549 = (num(W6_20522) * num(w_20547)); Value t_20550 = ({ Value t39292 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t39292, Jmod(double(i32((s2_20525 + (num(u_20545) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t39293 = P14_20521; ({ const Value t39294[] = {Value(a2_20548), Value((num(H5_20523) * 0.6)), Value(w__20549), Value((num(H5_20523) * (num(h4_20546) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t39293, NM(204), SITE(25218), t39294, uint32_t(5)); }); });
(void)({ const Value t39295 = P14_20521; ({ const Value t39296[] = {Value((a2_20548 + (w__20549 * 0.3))), Value((num(H5_20523) * (num(h4_20546) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__20549 * 0.4)), Value((num(H5_20523) * 0.04)), Value((s2_20525 + (num(u_20545) * 30.0))), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t39295, NM(214), SITE(25219), t39296, uint32_t(10)); }); });
(void)({ const Value t39297 = P14_20521; ({ const Value t39298[] = {listed({listed({Value((a2_20548 - (w__20549 * 0.1))), Value((num(H5_20523) * (num(h4_20546) - 0.14)))}), listed({Value((a2_20548 + (w__20549 / 2.0))), Value((num(H5_20523) * num(h4_20546)))}), listed({Value((a2_20548 + (w__20549 * 1.1))), Value((num(H5_20523) * (num(h4_20546) - 0.14)))})}), t_20550}; invoke(t39297, NM(203), SITE(25220), t39298, uint32_t(2)); }); });
}
}
(void)({ const Value t39299 = P14_20521; ({ const Value t39300[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H5_20523) * 0.7))}), listed({W6_20522, Value((num(H5_20523) * 0.7))}), listed({W6_20522, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t39299, NM(212), SITE(25221), t39300, uint32_t(3)); }); });
}
} else {
if (equal(k_20524, Value(4.0))) {
{
double n3_20551 = 6.0; double st4_20552 = (num(H5_20523) / n3_20551);
{ double e_20553 = 0.0;
for (; (e_20553 < n3_20551); (e_20553 = (e_20553 + 1.0))) {
{
double u_20554 = ((e_20553 / n3_20551) * 0.44);
(void)({ const Value t39302 = P14_20521; ({ const Value t39303[] = {Value((num(W6_20522) * u_20554)), Value(({ double t39304 = (e_20553 * st4_20552); (t39304 + (truthy(e_20553) ? 0.0 : low9_20531)); })), Value((num(W6_20522) * (1.0 - (2.0 * u_20554)))), Value(((st4_20552 + 1.0) - (truthy(e_20553) ? 0.0 : low9_20531))), listed({Value((74.0 - (e_20553 * 3.0))), Value((82.0 - (e_20553 * 3.0))), Value((92.0 - (e_20553 * 3.0)))})}; invoke(t39302, NM(204), SITE(25222), t39303, uint32_t(5)); }); });
(void)({ const Value t39305[] = {K_20520, P14_20521, listed({listed({listed({Value((num(W6_20522) * u_20554)), Value(((e_20553 + 1.0) * st4_20552))}), listed({Value((num(W6_20522) * (1.0 - u_20554))), Value(((e_20553 + 1.0) * st4_20552))})})}), Value(Jmod((s2_20525 + e_20553), 13.0))}; call(G.lightLine_1653, undefined, t39305, uint32_t(4)); });
(void)({ const Value t39306[] = {K_20520, P14_20521, Value((num(W6_20522) * u_20554)), Value((e_20553 * st4_20552)), Value((num(W6_20522) * (1.0 - (2.0 * u_20554)))), Value(st4_20552), Value((s2_20525 + e_20553))}; call(G.rooms_1655, undefined, t39306, uint32_t(7)); });
}
} }
(void)({ const Value t39307 = P14_20521; ({ const Value t39308[] = {listed({listed({Value((num(W6_20522) * 0.5)), H5_20523}), listed({W6_20522, Value(0.0)}), listed({Value((num(W6_20522) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t39307, NM(210), SITE(25223), t39308, uint32_t(2)); }); });
}
} else {
if (equal(k_20524, Value(5.0))) {
{
(void)({ const Value t39309 = P14_20521; ({ const Value t39310[] = {Value(0.0), Value(low9_20531), W6_20522, Value((num(H5_20523) - low9_20531)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t39309, NM(204), SITE(25224), t39310, uint32_t(5)); }); });
(void)({ const Value t39311[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, H5_20523}; call(G.floors_1654, undefined, t39311, uint32_t(6)); });
(void)({ const Value t39312[] = {K_20520, P14_20521, Value(0.0), Value(0.0), W6_20522, Value((num(H5_20523) - 6.0)), Value(s2_20525)}; call(G.rooms_1655, undefined, t39312, uint32_t(7)); });
(void)({ const Value t39313 = P14_20521; ({ const Value t39314[] = {Value((-1.0)), Value((num(H5_20523) - 5.0)), add(W6_20522, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t39313, NM(204), SITE(25225), t39314, uint32_t(5)); }); });
(void)({ const Value t39315 = P14_20521; ({ const Value t39316[] = {Value((num(W6_20522) * 0.82)), Value(0.0), Value((num(W6_20522) * 0.18)), H5_20523, Value(0.2)}; invoke(t39315, NM(211), SITE(25226), t39316, uint32_t(5)); }); });
Value c1_20555 = ({ Value t39317 = G.NEON2_1566; element(t39317, element(G.COLS2_1598, Jmod(s2_20525, 6.0))); });
{ double e_20556 = 0.0;
for (; (e_20556 < 5.0); (e_20556 = (e_20556 + 1.0))) {
(void)({ const Value t39319[] = {K_20520, P14_20521, listed({listed({listed({Value((num(W6_20522) * (0.14 + (0.18 * e_20556)))), Value(8.0)}), listed({Value((num(W6_20522) * (0.14 + (0.18 * e_20556)))), Value((num(H5_20523) - 8.0))})})}), c1_20555, Value(1.2)}; call(G.lightLine_1653, undefined, t39319, uint32_t(5)); });
} }
}
} else {
{
Value t_20557 = listed({listed({Value(0.0), Value((num(H5_20523) * 0.82))}), listed({Value((num(W6_20522) * 0.36)), H5_20523}), listed({Value((num(W6_20522) * 0.7)), Value((num(H5_20523) * 0.9))})});
for (Walk t39320(t_20557); t39320.next();) { const Value t39321 = listOf(t39320.now()); Value a2_20558 = element(t39321, 0.0); Value h4_20559 = element(t39321, 1.0);
{
double w_20560 = (num(W6_20522) * 0.32);
(void)({ const Value t39322 = P14_20521; ({ const Value t39323[] = {listed({listed({a2_20558, Value(low9_20531)}), listed({a2_20558, Value((num(h4_20559) - (w_20560 * 0.3)))}), listed({add(a2_20558, Value((w_20560 * 0.2))), h4_20559}), listed({add(a2_20558, Value((w_20560 * 0.8))), h4_20559}), listed({add(a2_20558, Value(w_20560)), Value((num(h4_20559) - (w_20560 * 0.3)))}), listed({add(a2_20558, Value(w_20560)), Value(low9_20531)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t39322, NM(203), SITE(25227), t39323, uint32_t(2)); }); });
(void)({ const Value t39324 = P14_20521; ({ const Value t39325[] = {listed({listed({add(a2_20558, Value((w_20560 * 0.6))), Value(0.0)}), listed({add(a2_20558, Value((w_20560 * 0.6))), h4_20559}), listed({add(a2_20558, Value((w_20560 * 0.8))), h4_20559}), listed({add(a2_20558, Value(w_20560)), Value((num(h4_20559) - (w_20560 * 0.3)))}), listed({add(a2_20558, Value(w_20560)), Value(0.0)})}), Value(0.18)}; invoke(t39324, NM(210), SITE(25228), t39325, uint32_t(2)); }); });
(void)({ const Value t39326[] = {K_20520, P14_20521, a2_20558, Value(0.0), Value(w_20560), Value((num(h4_20559) - (w_20560 * 0.3)))}; call(G.floors_1654, undefined, t39326, uint32_t(6)); });
(void)({ const Value t39327[] = {K_20520, P14_20521, a2_20558, Value(0.0), Value(w_20560), Value((num(h4_20559) - (w_20560 * 0.4))), add(Value(s2_20525), a2_20558)}; call(G.rooms_1655, undefined, t39327, uint32_t(7)); });
(void)({ const Value t39328[] = {K_20520, P14_20521, listed({listed({listed({add(a2_20558, Value((w_20560 * 0.2))), h4_20559}), listed({add(a2_20558, Value((w_20560 * 0.8))), h4_20559})})}), Value(Jmod(double(i32(num(add(Value(s2_20525), a2_20558))) | i32(0.0)), 11.0))}; call(G.lightLine_1653, undefined, t39328, uint32_t(4)); });
}
}
(void)({ const Value t39329 = P14_20521; ({ const Value t39330[] = {Value((num(W6_20522) * 0.3)), Value((num(H5_20523) * 0.5)), Value((num(W6_20522) * 0.44)), Value(6.0), listed({Value(198.0), Value(204.0), Value(206.0)})}; invoke(t39329, NM(204), SITE(25229), t39330, uint32_t(5)); }); });
}
}
}
}
}
}
}
Value tops2_20532 = ({ const Value t39331 = element(made(SHAPE(406), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_20524); truthy(t39331) ? t39331 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__20533 = (less(f2344(8.0, s2_20525), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__20533)) {
(void)f2347(K_20520, P14_20521, glow__20533, k_20524, W6_20522, H5_20523, tops2_20532);
} else {
(void)({ const Value t39332[] = {K_20520, P14_20521, Value(function(w2349, "", 2, {Value(C3_20530), k_20524, W6_20522, H5_20523, tops2_20532}, 2))}; call(G.alive_1366, undefined, t39332, uint32_t(3)); });
}
if (less(H5_20523, Value(60.0), 1)) {
{
(void)({ const Value t39333 = P14_20521; ({ const Value t39334[] = {Value((num(W6_20522) * 0.3)), add(H5_20523, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t39333, NM(217), SITE(25230), t39334, uint32_t(6)); }); });
(void)({ const Value t39335 = P14_20521; ({ const Value t39336[] = {Value((num(W6_20522) * 0.7)), add(H5_20523, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t39335, NM(217), SITE(25231), t39336, uint32_t(6)); }); });
}
}
return undefined;
}
// function 67569
Value w2554(const Call& c) { (void)c;     Value q2_21978 = c[0]; 
return Value((truthy(get(q2_21978, NM(1513), SITE(27152))) ? 1.0 : 0.0));
}
// function 77919
Value w2792(const Call& c) { (void)c;   const double a2_24081 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]);  Value __24098 = c[0]; Value e_24099 = c[1]; 
return Value(((a2_24081 - 0.5) + ((num(e_24099) * (w_24082 + 1.0)) / 4.0)));
}
// state4 78357
Value f2807(double X_24257, Value sd_24246, Value n3_24228, Value F6_24245) { Globals& G = *now_; 
return ({ const Value t47192[] = {sd_24246, add(Value(1760.0), n3_24228), Value(std::floor((X_24257 / num(F6_24245))))}; call(G.hash_29, undefined, t47192, uint32_t(3)); });
}
// col 83157
Value f2878(Value q2_24887, Value K_24872) { 
double n3_24888 = (0.5 * num(get(get(K_24872, NM(190), SITE(30800)), NM(179), SITE(30801))));
return ({ const Value t48755 = K_24872; ({ const Value t48756[] = {({ const Value t48757 = K_24872; ({ const Value t48758[] = {({ const Value t48759 = get(K_24872, NM(190), SITE(30802)); ({ const Value t48760[] = {q2_24887}; invoke(t48759, NM(229), SITE(30803), t48760, uint32_t(1)); }); }), ({ const Value t48761 = q2_24887; ({ const Value t48762[] = {Value(function(w2879, "", 1, {}, 2))}; invoke(t48761, NM(41), SITE(30804), t48762, uint32_t(1)); }); }), Value(n3_24888)}; invoke(t48757, NM(189), SITE(30805), t48758, uint32_t(3)); }); })}; invoke(t48755, NM(188), SITE(30806), t48756, uint32_t(1)); }); });
}
Value w2878(const Call& c) { (void)c; const Value K_24872 = c.fn->held_()[0]; return Value(f2878(c[0], K_24872)); }
// towers 83321
Value f2894(Value K_24981, Value Q_24982, Value z_24983, Value o_24984) { Globals& G = *now_; 
const Value t48953 = listOf(({ const Value t48952[] = {K_24981, z_24983, Value(46.0)}; call(G.span3_2414, undefined, t48952, uint32_t(3)); })); Value x02_24985 = element(t48953, 0.0); Value x12_24986 = element(t48953, 1.0); Value a2_24987 = ({ const Value t48954 = Q_24982; ({ const Value t48955[] = {z_24983}; invoke(t48954, NM(100), SITE(30943), t48955, uint32_t(1)); }); }); Value b_24988 = ({ const Value t48956 = Q_24982; ({ const Value t48957[] = {z_24983}; invoke(t48956, NM(169), SITE(30944), t48957, uint32_t(1)); }); }); double i0_24989 = std::floor((Jmax(num(x02_24985), num(a2_24987)) / num(get(o_24984, NM(1564), SITE(30945))))); double i1_24990 = std::ceil((Jmin(num(x12_24986), num(b_24988)) / num(get(o_24984, NM(1564), SITE(30946)))));
{ Box* i_24991 = box(Value(i0_24989));
for (bool t48958 = false;; t48958 = true) { if (t48958) { i_24991 = box(i_24991->v); (i_24991->v = Value((num(i_24991->v) + 1.0)));
 } if (!less(i_24991->v, Value(i1_24990), 2)) break;
{

if (({ Value t48960 = f2895(0.0, Q_24982, z_24983, i_24991); less(t48960, ({ const Value t48959 = get(o_24984, NM(14), SITE(30947)); !t48959.none() ? t48959 : Value(0.85); }), 1); })) {
continue;
}
double X_24994 = ({ Value t48962 = ({ Value t48961 = add(i_24991->v, Value(0.5)); add(t48961, Value((0.3 * (num(f2895(1.0, Q_24982, z_24983, i_24991)) - 0.5)))); }); (num(t48962) * num(get(o_24984, NM(1564), SITE(30948)))); }); Value D9_24995 = ({ Obj* t48963 = object(1); copyInto(t48963, f2890(Q_24982, z_24983, (({ double t48964 = f2896(num(i_24991->v), Q_24982, z_24983, o_24984); (t48964 == f2896((num(i_24991->v) - 1.0), Q_24982, z_24983, o_24984)); }) ? (f2896(num(i_24991->v), Q_24982, z_24983, o_24984) + 1.0) : f2896(num(i_24991->v), Q_24982, z_24983, o_24984)), o_24984)); Value{t48963}; });
if ((({ double t48965 = (X_24994 - (num(get(D9_24995, NM(32), SITE(30949))) / 2.0)); less(Value(t48965), add(a2_24987, Value(3.0)), 0); }) || ({ double t48966 = (X_24994 + (num(get(D9_24995, NM(32), SITE(30950))) / 2.0)); (t48966 > (num(b_24988) - 3.0)); }))) {
continue;
}
Value most_24996 = ({ const Value t48967 = Q_24982; ({ const Value t48968[] = {Value(X_24994), z_24983}; invoke(t48967, NM(1560), SITE(30951), t48968, uint32_t(2)); }); });
if (less(get(D9_24995, NM(155), SITE(30952)), most_24996, 1)) {
{
if (less(most_24996, Value(7.0), 0)) {
continue;
}
(void)({ const double t48969 = Jmax(6.0, (std::floor((num(most_24996) / 12.0)) * 12.0)); set(D9_24995, NM(155), Value(t48969), SITE(30953)); t48969; });
}
}
(void)({ Value t48974 = ({ Value t48973 = ({ const Value t48970 = Q_24982; ({ const Value t48971[] = {Value(X_24994)}; invoke(t48970, NM(336), SITE(30954), t48971, uint32_t(1)); }); }); add(t48973, ({ const Value t48972 = get(o_24984, NM(614), SITE(30955)); truthy(t48972) ? t48972 : Value(0.0); })); }); f2892(K_24981, Q_24982, D9_24995, Value(X_24994), z_24983, t48974, ((equal(get(o_24984, NM(9), SITE(30956)), TX(1964)) && less(f2895(8.0, Q_24982, z_24983, i_24991), Value(0.5), 0)) ? made(SHAPE(445), {Value(true)}) : Value(object()))); });
if (({ Value t48975 = get(o_24984, NM(1068), SITE(30957)); !equal(t48975, ({ 0.0; undefined; })); })) {
(void)f2897(K_24981, Q_24982, D9_24995, X_24994, z_24983, o_24984);
}
if (truthy(({ const Value t48978 = ({ const Value t48977 = get(o_24984, NM(939), SITE(30958)); !truthy(t48977) ? t48977 : Value(({ Value t48976 = f2895(5.0, Q_24982, z_24983, i_24991); less(t48976, get(o_24984, NM(939), SITE(30959)), 0); })); }); !truthy(t48978) ? t48978 : Value(less(get(D9_24995, NM(155), SITE(30960)), Value(40.0), 1)); }))) {
(void)({ double t48984 = (X_24994 + (({ double t48979 = (num(f2895(6.0, Q_24982, z_24983, i_24991)) - 0.5); (t48979 * num(get(D9_24995, NM(32), SITE(30961)))); }) * 0.8)); Value t48985 = ({ const Value t48980 = Q_24982; ({ const Value t48981[] = {Value(X_24994)}; invoke(t48980, NM(336), SITE(30962), t48981, uint32_t(1)); }); }); double t48986 = ({ double t48983 = (num(get(D9_24995, NM(155), SITE(30963))) - 4.0); Jmin(t48983, num(({ const Value t48982[] = {K_24981, z_24983}; call(G.up2_2427, undefined, t48982, uint32_t(2)); }))); }); f2898(K_24981, t48984, z_24983, t48985, t48986, f2895(7.0, Q_24982, z_24983, i_24991)); });
}
}
} }
return undefined;
}
// floor6 83368
Value f2903(Value K_25045, Value Q_25046, Value z_25047, Value col_25048, double drop2_25049) { Globals& G = *now_; if (missing(drop2_25049)) drop2_25049 = 0.0; 
if (truthy(get(K_25045, NM(1557), SITE(31017)))) {
return undefined;
}
const Value t49062 = listOf(({ const Value t49061[] = {K_25045, z_25047, Value(4.0)}; call(G.span3_2414, undefined, t49061, uint32_t(3)); })); Value x02_25050 = element(t49062, 0.0); Value x12_25051 = element(t49062, 1.0); double a2_25052 = Jmax(num(x02_25050), (num(({ const Value t49063 = Q_25046; ({ const Value t49064[] = {z_25047}; invoke(t49063, NM(100), SITE(31018), t49064, uint32_t(1)); }); })) - 9.0)); double b_25053 = Jmin(num(x12_25051), num(add(({ const Value t49065 = Q_25046; ({ const Value t49066[] = {z_25047}; invoke(t49065, NM(169), SITE(31019), t49066, uint32_t(1)); }); }), Value(9.0))));
if ((b_25053 <= a2_25052)) {
return undefined;
}
const Value t49067 = K_25045; needObject(t49067); Value c2_25054 = get(t49067, NM(99), SITE(31020)); double G14_25055 = Jmax(6.0, (num(z_25047) * 0.06));
(void)({ const Value t49068 = c2_25054; invoke(t49068, NM(132), SITE(31021), nullptr, uint32_t(0)); });

(void)({ const Value t49069 = c2_25054; ({ const Value t49070[] = {({ const Value t49071 = K_25045; ({ const Value t49072[] = {Value(a2_25052), z_25047}; invoke(t49071, NM(260), SITE(31022), t49072, uint32_t(2)); }); }), f2904(a2_25052, K_25045, Q_25046, drop2_25049, z_25047)}; invoke(t49069, NM(139), SITE(31023), t49070, uint32_t(2)); }); });
{ double X_25059 = (std::ceil((a2_25052 / G14_25055)) * G14_25055);
for (; (X_25059 < b_25053); (void)(X_25059 = (X_25059 + G14_25055))) {
(void)({ const Value t49074 = c2_25054; ({ const Value t49075[] = {({ const Value t49076 = K_25045; ({ const Value t49077[] = {Value(X_25059), z_25047}; invoke(t49076, NM(260), SITE(31024), t49077, uint32_t(2)); }); }), f2904(X_25059, K_25045, Q_25046, drop2_25049, z_25047)}; invoke(t49074, NM(138), SITE(31025), t49075, uint32_t(2)); }); });
} }
(void)({ const Value t49078 = c2_25054; ({ const Value t49079[] = {({ const Value t49080 = K_25045; ({ const Value t49081[] = {Value(b_25053), z_25047}; invoke(t49080, NM(260), SITE(31026), t49081, uint32_t(2)); }); }), f2904(b_25053, K_25045, Q_25046, drop2_25049, z_25047)}; invoke(t49078, NM(138), SITE(31027), t49079, uint32_t(2)); }); });
double zb_25057 = Jmax(37.0, (num(z_25047) * 0.45));
(void)({ const Value t49082 = c2_25054; ({ const Value t49083[] = {({ Value t49088 = ({ const Value t49084 = K_25045; ({ const Value t49085[] = {Value(Jmin(b_25053, num(({ const Value t49086 = Q_25046; ({ const Value t49087[] = {Value(zb_25057)}; invoke(t49086, NM(169), SITE(31028), t49087, uint32_t(1)); }); })))), Value(zb_25057)}; invoke(t49084, NM(260), SITE(31029), t49085, uint32_t(2)); }); }); add(t49088, Value((less(Value(b_25053), x12_25051, 0) ? 0.0 : 60.0))); }), add(get(K_25045, NM(258), SITE(31030)), Value(2.0))}; invoke(t49082, NM(138), SITE(31031), t49083, uint32_t(2)); }); });
(void)({ const Value t49089 = c2_25054; ({ const Value t49090[] = {Value(({ Value t49095 = ({ const Value t49091 = K_25045; ({ const Value t49092[] = {Value(Jmax(a2_25052, num(({ const Value t49093 = Q_25046; ({ const Value t49094[] = {Value(zb_25057)}; invoke(t49093, NM(100), SITE(31032), t49094, uint32_t(1)); }); })))), Value(zb_25057)}; invoke(t49091, NM(260), SITE(31033), t49092, uint32_t(2)); }); }); (num(t49095) - (less(Value(a2_25052), x02_25050, 1) ? 0.0 : 60.0)); })), add(get(K_25045, NM(258), SITE(31034)), Value(2.0))}; invoke(t49089, NM(138), SITE(31035), t49090, uint32_t(2)); }); });
(void)({ const Value t49096 = c2_25054; invoke(t49096, NM(137), SITE(31036), nullptr, uint32_t(0)); });
(void)({ const Value t49099 = (equal(Value(kindOf(col_25048)), TX(86)) ? col_25048 : ({ const Value t49097 = K_25045; ({ const Value t49098[] = {col_25048}; invoke(t49097, NM(188), SITE(31037), t49098, uint32_t(1)); }); })); set(c2_25054, NM(49), t49099, SITE(31038)); t49099; });
(void)({ const Value t49100[] = {Value(function(w2905, "", 0, {c2_25054}, 2))}; call(G.plain_308, undefined, t49100, uint32_t(1)); });
return undefined;
}
// avenue2 83458
Value f2910(Value K_25110, Value Q_25111, Value z_25112, double share6_25113) { Globals& G = *now_; if (missing(share6_25113)) share6_25113 = 0.6; 
if (truthy(get(K_25110, NM(1557), SITE(31118)))) {
{
(void)({ const Value t49223 = K_25110; ({ const Value t49224[] = {TX(1970), made(SHAPE(448), {z_25112, Value(share6_25113)})}; invoke(t49223, NM(1557), SITE(31119), t49224, uint32_t(2)); }); });
return undefined;
}
}
const Value t49225 = K_25110; needObject(t49225); Value c2_25114 = get(t49225, NM(99), SITE(31120)); Value time_25115 = get(t49225, NM(94), SITE(31121)); const Value t49227 = listOf(({ const Value t49226[] = {K_25110, z_25112, Value(4.0)}; call(G.span3_2414, undefined, t49226, uint32_t(3)); })); Value x02_25116 = element(t49227, 0.0); Value x12_25117 = element(t49227, 1.0); double G14_25118 = 17.0;
for (Walk t49228(listed({Value(1.0), Value((-1.0))})); t49228.next();) { Value d_25119 = t49228.now();
{
double v_25120 = (num(d_25119) * (11.0 + (3.0 * num(({ const Value t49229[] = {get(Q_25111, NM(72), SITE(31122)), Value(double(i32(num(z_25112)) | i32(0.0))), add(d_25119, Value(2.0))}; call(G.hash_29, undefined, t49229, uint32_t(3)); }))))); double off3_25121 = (v_25120 * num(time_25115)); Value l_25122 = Value(array());
{ double i_25124 = std::floor(((num(x02_25116) - off3_25121) / G14_25118));
for (; ({ double t49231 = i_25124; (t49231 <= std::ceil(((num(x12_25117) - off3_25121) / G14_25118))); }); (i_25124 = (i_25124 + 1.0))) {
{
if (less(({ const Value t49232[] = {get(Q_25111, NM(72), SITE(31123)), add(Value(7210.0), d_25119), Value(double(i32(num(z_25112)) | i32(0.0))), Value(i_25124)}; call(G.hash_29, undefined, t49232, uint32_t(4)); }), Value(share6_25113), 1)) {
continue;
}
double X_25125 = ({ double t49234 = ((i_25124 * G14_25118) + off3_25121); (t49234 + (6.0 * num(({ const Value t49233[] = {get(Q_25111, NM(72), SITE(31124)), Value(7212.0), Value(i_25124)}; call(G.hash_29, undefined, t49233, uint32_t(3)); })))); });
if ((less(Value(X_25125), add(({ const Value t49235 = Q_25111; ({ const Value t49236[] = {z_25112}; invoke(t49235, NM(100), SITE(31125), t49236, uint32_t(1)); }); }), Value(4.0)), 0) || (X_25125 > (num(({ const Value t49237 = Q_25111; ({ const Value t49238[] = {z_25112}; invoke(t49237, NM(169), SITE(31126), t49238, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t49239 = l_25122; ({ const Value t49240[] = {({ const Value t49241 = K_25110; ({ const Value t49242[] = {Value(X_25125), z_25112}; invoke(t49241, NM(260), SITE(31127), t49242, uint32_t(2)); }); }), ({ const Value t49243 = K_25110; ({ const Value t49244[] = {add(({ const Value t49245 = Q_25111; ({ const Value t49246[] = {Value(X_25125)}; invoke(t49245, NM(336), SITE(31128), t49246, uint32_t(1)); }); }), Value(0.8)), Value((num(z_25112) - num(d_25119)))}; invoke(t49243, NM(261), SITE(31129), t49244, uint32_t(2)); }); })}; invoke(t49239, NM(5), SITE(31130), t49240, uint32_t(2)); }); });
}
} }
(void)({ const Value t49249 = ({ const Value t49247 = K_25110; ({ const Value t49248[] = {(less(d_25119, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t49247, NM(188), SITE(31131), t49248, uint32_t(2)); }); }); set(c2_25114, NM(49), t49249, SITE(31132)); t49249; });
double e_25123 = Jmax(1.2, ({ double t49250 = (0.7 * num(get(K_25110, NM(154), SITE(31133)))); (t49250 / num(add(z_25112, get(K_25110, NM(249), SITE(31134))))); }));
{ double i_25126 = 0.0;
for (; ({ double t49252 = i_25126; less(Value(t49252), lengthOf(l_25122, SITE(31135)), 0); }); (void)(i_25126 = (i_25126 + 2.0))) {
(void)({ const Value t49253 = c2_25114; ({ const Value t49254[] = {element(l_25122, i_25126), element(l_25122, (i_25126 + 1.0)), Value((e_25123 * 1.5)), Value(e_25123)}; invoke(t49253, NM(235), SITE(31136), t49254, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// robots 83957
Value f2974(Value K_25449, Value Q_25450, double z_25451, Value share6_25452) { Globals& G = *now_; 
if (truthy(get(K_25449, NM(1557), SITE(31625)))) {
return undefined;
}
const Value t50026 = K_25449; needObject(t50026); Value time_25453 = get(t50026, NM(94), SITE(31626)); double v_25454 = 1.9; double G14_25455 = 36.0; const Value t50028 = listOf(({ const Value t50027[] = {K_25449, Value(z_25451), Value(3.0)}; call(G.span3_2414, undefined, t50027, uint32_t(3)); })); Value x02_25456 = element(t50028, 0.0); Value x12_25457 = element(t50028, 1.0); double off3_25458 = (v_25454 * num(time_25453));
{ double i_25459 = (std::floor(((num(x02_25456) - off3_25458) / G14_25455)) - 1.0);
for (; ({ double t50030 = i_25459; (t50030 <= std::ceil(((num(x12_25457) - off3_25458) / G14_25455))); }); (i_25459 = (i_25459 + 1.0))) {
{
if (less(({ const Value t50031[] = {get(Q_25450, NM(72), SITE(31627)), Value(7390.0), Value(i_25459)}; call(G.hash_29, undefined, t50031, uint32_t(3)); }), share6_25452, 1)) {
continue;
}
double X_25460 = ((i_25459 * G14_25455) + off3_25458);
if ((less(Value(X_25460), add(({ const Value t50032 = Q_25450; ({ const Value t50033[] = {Value(z_25451)}; invoke(t50032, NM(100), SITE(31628), t50033, uint32_t(1)); }); }), Value(10.0)), 0) || (X_25460 > (num(({ const Value t50034 = Q_25450; ({ const Value t50035[] = {Value(z_25451)}; invoke(t50034, NM(169), SITE(31629), t50035, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t50036 = K_25449; ({ const Value t50037[] = {made(SHAPE(458), {TX(1993), Value(double(i32(i_25459) & i32(7.0))), Value(X_25460), Value(1.0), Value(v_25454), Value(1.24), ({ Value t50038 = listed({TX(1994), TX(1306), TX(1312)}); element(t50038, Jmod(std::fabs(i_25459), 3.0)); }), Value(X_25460), Value(0.0)}), Value(z_25451), Value(function(w2975, "", 1, {K_25449}, 2))}; invoke(t50036, NM(1442), SITE(31630), t50037, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 84613
Value w3037(const Call& c) { (void)c;   const Value PX_25880 = c.fn->held_()[0]; const double TZ2_25888 = num(c.fn->held_()[1]); const Value PY_25881 = c.fn->held_()[2];  const Value t51247 = listOf(c[0]); Value X_25902 = element(t51247, 0.0); Value H5_25903 = element(t51247, 1.0); 
return listed({({ const Value t51248[] = {X_25902, Value(TZ2_25888)}; call(PX_25880, undefined, t51248, uint32_t(2)); }), ({ const Value t51249[] = {H5_25903, Value(TZ2_25888)}; call(PY_25881, undefined, t51249, uint32_t(2)); })});
}
// want 84782
bool f3055(Value p_26018, Value pass2_25979, Value K_25977, double Zc_25988, Value G14_25987) { 
return (equal(pass2_25979, TX(643)) ? (!f3050(p_26018, K_25977, Zc_25988, G14_25987) && less(element(p_26018, 1.0), Value(36.0), 1)) : (equal(pass2_25979, TX(645)) ? (f3050(p_26018, K_25977, Zc_25988, G14_25987) && less(element(p_26018, 1.0), Value(36.0), 1)) : less(element(p_26018, 1.0), Value(36.0), 2)));
}
// function 84979
Value w3087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t51815[] = {Value(0.014)}; call(G.space_2464, undefined, t51815, uint32_t(1)); });
}
// function 84982
Value w3090(const Call& c) { Globals& G = *now_; (void)c;   const Value e_26176 = c.fn->held_()[0];   
return ({ const Value t51822[] = {Value(std::tan(({ Value t51824 = ({ const Value t51823[] = {e_26176, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t51823, uint32_t(3)); }); (num(t51824) * G.RAD8_2460); })))}; call(G.space_2464, undefined, t51822, uint32_t(1)); });
}
// rim4 88770
double f3228(Value r_27302, Value far6_27275) { Globals& G = *now_; 
return ({ double t54222 = ({ Value t54220 = ({ Value t54218 = ({ const Value t54217[] = {r_27302}; call(G.high2_2682, undefined, t54217, uint32_t(1)); }); add(t54218, Value(((less(r_27302, Value((-0.4)), 1) && less(r_27302, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_27302) * 21.0))) - 60.0) : 0.0))); }); (num(t54220) - ({ double t54219 = ((less(r_27302, Value(1.9), 1) && less(r_27302, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_27302) - 1.9) / 1.3) * M_PI))) : 0.0); (t54219 * (truthy(far6_27275) ? 0.0 : 1.0)); })); }); (t54222 + ((std::fabs(num(r_27302)) > 0.5) ? (26.0 * num(({ const Value t54221[] = {Value(5.0), Value(3.0), Value((num(r_27302) * 3.1))}; call(G.noise_30, undefined, t54221, uint32_t(3)); }))) : 0.0)); });
}
// function 89333
Value w3278(const Call& c) { (void)c;   const Value c2_27711 = c.fn->held_()[0]; const double top2_27724 = num(c.fn->held_()[1]); const Value K_27702 = c.fn->held_()[2]; const Value mixc12_27714 = c.fn->held_()[3]; const Value tone3_27715 = c.fn->held_()[4]; const Value z_27703 = c.fn->held_()[5]; const Value L2_27712 = c.fn->held_()[6]; const double dim6_27721 = num(c.fn->held_()[7]); const Value css11_27713 = c.fn->held_()[8];  Value q2_27730 = c[0]; 
Value g_27731 = ({ const Value t55099 = c2_27711; ({ const Value t55100[] = {Value(0.0), Value(top2_27724), Value(0.0), get(K_27702, NM(574), SITE(34778))}; invoke(t55099, NM(225), SITE(34779), t55100, uint32_t(4)); }); });
Value b_27732 = ({ const Value t55101[] = {({ const Value t55102[] = {z_27703, ({ const Value t55103 = L2_27712; ({ const Value t55104[] = {q2_27730}; invoke(t55103, NM(229), SITE(34780), t55104, uint32_t(1)); }); })}; call(tone3_27715, undefined, t55102, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34781)), Value(dim6_27721)}; call(mixc12_27714, undefined, t55101, uint32_t(3)); });
(void)({ const Value t55105 = g_27731; ({ const Value t55106[] = {Value(0.0), ({ const Value t55107[] = {({ const Value t55108[] = {b_27732, get(L2_27712, NM(38), SITE(34782)), Value(((0.5 * num(get(L2_27712, NM(223), SITE(34783)))) + 0.06))}; call(mixc12_27714, undefined, t55108, uint32_t(3)); })}; call(css11_27713, undefined, t55107, uint32_t(1)); })}; invoke(t55105, NM(226), SITE(34784), t55106, uint32_t(2)); }); });
(void)({ const Value t55109 = g_27731; ({ const Value t55110[] = {Value(0.7), ({ const Value t55111[] = {({ const Value t55112[] = {b_27732, get(L2_27712, NM(238), SITE(34785)), Value(((0.34 * num(get(L2_27712, NM(223), SITE(34786)))) + 0.05))}; call(mixc12_27714, undefined, t55112, uint32_t(3)); })}; call(css11_27713, undefined, t55111, uint32_t(1)); })}; invoke(t55109, NM(226), SITE(34787), t55110, uint32_t(2)); }); });
(void)({ const Value t55113 = g_27731; ({ const Value t55114[] = {Value(1.0), ({ const Value t55115[] = {({ const Value t55116[] = {b_27732, get(L2_27712, NM(238), SITE(34788)), Value(((0.5 * num(get(L2_27712, NM(223), SITE(34789)))) + 0.08))}; call(mixc12_27714, undefined, t55116, uint32_t(3)); })}; call(css11_27713, undefined, t55115, uint32_t(1)); })}; invoke(t55113, NM(226), SITE(34790), t55114, uint32_t(2)); }); });
return g_27731;
}
// hh 89936
double f3339(Value X_28174, double H5_28139, Value a0_28162, Value b0_28163) { Globals& G = *now_; 
return (H5_28139 * num(({ const Value t56316[] = {Value(({ double t56317 = (num(X_28174) - num(a0_28162)); Jmin(t56317, (num(b0_28163) - num(X_28174))); })), Value(0.0), Value(190.0)}; call(G.ease_28, undefined, t56316, uint32_t(3)); })));
}
// top2 89936
Value f3341(Value X_28176, Value z_28177, Value h4_28178, Value PY_28146, Value world_28144) { 
return ({ const Value t56319[] = {add(({ const Value t56320 = world_28144; ({ const Value t56321[] = {X_28176}; invoke(t56320, NM(338), SITE(35279), t56321, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_28178)))), z_28177}; call(PY_28146, undefined, t56319, uint32_t(2)); });
}
// function 97786
Value w3569(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29962 = c.fn->held_()[0]; const double mid6_29964 = num(c.fn->held_()[1]);  Value s2_29970 = c[0]; 
return ({ const bool t60709 = (((({ Value t60701 = get(q2_29962, NM(297), SITE(37623)); less(t60701, Value((num(get(s2_29970, NM(297), SITE(37624))) - 0.35)), 1); }) && ({ Value t60702 = get(q2_29962, NM(597), SITE(37625)); less(t60702, add(get(s2_29970, NM(597), SITE(37626)), Value(0.35)), 0); })) && ({ Value t60703 = get(q2_29962, NM(598), SITE(37627)); less(t60703, Value((num(get(s2_29970, NM(598), SITE(37628))) - 0.5)), 1); })) && ({ Value t60704 = get(q2_29962, NM(599), SITE(37629)); less(t60704, add(get(s2_29970, NM(599), SITE(37630)), Value(0.25)), 0); })); !t60709 ? Value(t60709) : ({ const Value t60705[] = {get(s2_29970, NM(571), SITE(37631)), ({ const Value t60706[] = {Value(mid6_29964), add(get(s2_29970, NM(297), SITE(37632)), Value(0.02)), Value((num(get(s2_29970, NM(597), SITE(37633))) - 0.02))}; call(G.clamp_25, undefined, t60706, uint32_t(3)); }), Value(({ double t60708 = (num(({ Value t60707 = get(q2_29962, NM(598), SITE(37634)); add(t60707, get(q2_29962, NM(599), SITE(37635))); })) / 2.0); Jmin(t60708, (num(get(s2_29970, NM(599), SITE(37636))) - 0.05)); }))}; call(G.inside6_2982, undefined, t60705, uint32_t(3)); }); });
}
// yy 98379
Value f3658(Value v_30412, Value xx_30402, Value t_30389, Value ax0_30396) { Globals& G = *now_; 
return ({ const Value t61465[] = {Value(f3657(xx_30402, true, t_30389)), get(t_30389, NM(599), SITE(38348)), Value(({ double t61467 = (num(v_30412) - num(xx_30402)); (t61467 / ({ const double t61466 = (num(ax0_30396) - num(xx_30402)); truthy(t61466) ? t61466 : 1.0; })); }))}; call(G.mix_26, undefined, t61465, uint32_t(3)); });
}
// box10 98431
Value f3666(Value l_30447) { 
return ({ const Value t61589 = l_30447; ({ const Value t61590[] = {Value(function(w3667, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t61589, NM(473), SITE(38440), t61590, uint32_t(2)); }); });
}
// up6 98791
Value f3718(Value s2_30762, Value lots_30741, Value drawn_30733, Value ground4_30732, Value off3_30731, Value sg_30735, Value M6_30736, Value cols_30737, Value sc_30727, Value out7_30729) { 
Value u_30763 = s2_30762;
while (truthy(get(u_30763, NM(1108), SITE(38809)))) {
(void)(u_30763 = get(u_30763, NM(1108), SITE(38810)));
}
return f3717(Value((num(({ Value t61992 = get(u_30763, NM(297), SITE(38811)); add(t61992, get(u_30763, NM(597), SITE(38812))); })) / 2.0)), lots_30741, drawn_30733, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729);
}
// function 99912
Value w3803(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_31315 = c.fn->held_()[0];  Value v_31340 = c[0]; 
return ({ const Value t62969[] = {add(v_31340, Value((0.25 * num(({ const Value t62970 = get(get(get(A3_31315, NM(956), SITE(39355)), NM(190), SITE(39356)), NM(179), SITE(39357)); truthy(t62970) ? t62970 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t62969, uint32_t(3)); });
}
// add9 101858
Value f3845(double i_31547, Value w_31548, Value d_31549, Value n3_31550, Value p_31551, Value more7_31552, double least_31553, Value one7_31467, Value D9_31455) { if (missing(more7_31552)) more7_31552 = one7_31467; if (missing(least_31553)) least_31553 = 0.16; 
if ((less(w_31548, Value(0.01), 0) || less(element(D9_31455, (i_31547 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_31554 = (f3833(Value(i_31547), p_31551, Value(least_31553), D9_31455) * num(w_31548));
if ((k_31554 < 0.01)) {
return undefined;
}
double x_31555 = (num(element(element(d_31549, 0.0), n3_31550)) * k_31554); double y_31556 = (num(element(element(d_31549, 1.0), n3_31550)) * k_31554); double z_31557 = (num(element(element(d_31549, 2.0), n3_31550)) * k_31554);
{ double e_31558 = 0.0;
for (; ({ double t63331 = e_31558; less(Value(t63331), lengthOf(more7_31552, SITE(39563)), 0); }); (e_31558 = (e_31558 + 1.0))) {
{
Value o_31559 = add(Value(i_31547), element(more7_31552, e_31558));
(void)({ const Value t63332 = D9_31455; const Value t63333 = o_31559; const Value t63334 = element(t63332, t63333); const Value t63335 = add(t63334, Value(x_31555)); put(t63332, t63333, t63335); t63335; });
(void)({ const Value t63336 = D9_31455; const Value t63337 = add(o_31559, Value(1.0)); const Value t63338 = element(t63336, t63337); const Value t63339 = add(t63338, Value(y_31556)); put(t63336, t63337, t63339); t63339; });
(void)({ const Value t63340 = D9_31455; const Value t63341 = add(o_31559, Value(2.0)); const Value t63342 = element(t63340, t63341); const Value t63343 = add(t63342, Value(z_31557)); put(t63340, t63341, t63343); t63343; });
}
} }
return undefined;
}
// wideH 102170
double f3903(Value y_31844, double zH_31785, Value E2_31755, Value w_31764, Value len_31766, Value Ol_31774) { Globals& G = *now_; 
Value z_31845 = add(Value(zH_31785), y_31844); Value t_31846 = f3902(z_31845, Ol_31774, len_31766); Value s2_31847 = get(E2_31755, NM(1695), SITE(40051));
Value q2_31848 = Value(0.0);
{ double i_31849 = 1.0;
for (; ({ double t64160 = i_31849; less(Value(t64160), lengthOf(s2_31847, SITE(40052)), 0); }); (i_31849 = (i_31849 + 1.0))) {
if (({ double t64161 = (num(t_31846) - 3.0); less(Value(t64161), element(element(s2_31847, i_31849), 1.0), 2); })) {
{
(void)(q2_31848 = ({ const Value t64162[] = {element(element(s2_31847, (i_31849 - 1.0)), 0.0), element(element(s2_31847, i_31849), 0.0), ({ const Value t64163[] = {Value(({ double t64166 = ({ double t64164 = (num(t_31846) - 3.0); (t64164 - num(element(element(s2_31847, (i_31849 - 1.0)), 1.0))); }); (t64166 / Jmax(0.01, ({ Value t64165 = element(element(s2_31847, i_31849), 1.0); (num(t64165) - num(element(element(s2_31847, (i_31849 - 1.0)), 1.0))); }))); }))}; call(G.clamp_25, undefined, t64163, uint32_t(1)); })}; call(G.mix_26, undefined, t64162, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t64169 = ({ const Value t64167 = q2_31848; truthy(t64167) ? t64167 : Value((num(w_31764) / 2.0)); }); (num(t64169) * num(({ const Value t64168[] = {get(E2_31755, NM(418), SITE(40053)), Value((num(z_31845) / num(len_31766)))}; call(G.line4_3155, undefined, t64168, uint32_t(2)); }))); });
}
Value w3903(const Call& c) { (void)c; const double zH_31785 = num(c.fn->held_()[0]); const Value E2_31755 = c.fn->held_()[1]; const Value w_31764 = c.fn->held_()[2]; const Value len_31766 = c.fn->held_()[3]; const Value Ol_31774 = c.fn->held_()[4]; return Value(f3903(c[0], zH_31785, E2_31755, w_31764, len_31766, Ol_31774)); }
// fore2 102388
bool f3946(double i2_32109, Value skin2_31993, Value kind3_31994, Value nor_31984, Value m3_31983, Value ring5_31981, Value E2_31755) { Globals& G = *now_; 
if (truthy(skin2_31993)) {
return equal(element(kind3_31994, i2_32109), Value(2.0));
}
Value a2_32110 = ({ Value t64383 = element(nor_31984, i2_32109); element(t64383, (num(m3_31983) - 1.0)); }); Value b_32111 = ({ Value t64384 = element(nor_31984, (i2_32109 + 1.0)); element(t64384, (num(m3_31983) - 1.0)); }); Value N8_32112 = ({ const Value t64385[] = {listed({Value(0.0), ({ Value t64386 = element(a2_32110, 1.0); add(t64386, element(b_32111, 1.0)); }), ({ Value t64387 = element(a2_32110, 2.0); add(t64387, element(b_32111, 2.0)); })})}; call(G.norm_3156, undefined, t64385, uint32_t(1)); }); bool over18_32113 = ({ double t64392 = (num(({ Value t64390 = element(({ Value t64388 = element(ring5_31981, i2_32109); element(t64388, (num(m3_31983) - 1.0)); }), 1.0); add(t64390, element(({ Value t64389 = element(ring5_31981, (i2_32109 + 1.0)); element(t64389, (num(m3_31983) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t64392), add(({ const Value t64391 = get(E2_31755, NM(625), SITE(40141)); truthy(t64391) ? t64391 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_32112, 2.0), Value((over18_32113 ? 0.16 : 0.5)), 1) && (({ Value t64393 = element(N8_32112, 2.0); less(t64393, Value((num(element(N8_32112, 1.0)) * 0.9)), 1); }) || over18_32113));
}
// function 102782
Value w4029(const Call& c) { (void)c;     Value q2_32538 = c[0]; 
return ({ const Value t64671 = q2_32538; ({ const Value t64672[] = {TX(102)}; invoke(t64671, NM(45), SITE(40260), t64672, uint32_t(1)); }); });
}
// function 102869
Value w4042(const Call& c) { (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value P14_32596 = c.fn->held_()[1];   
return ({ Value t64797; t64797 = ({ const Value t64798 = q2_32587; const Value t64799 = get(t64798, NM(1703), SITE(40325)); if (t64799.none()) goto L64796; ({ const Value t64800[] = {P14_32596}; call(t64799, t64798, t64800, uint32_t(1)); }); }); L64796: t64797; });
}
// tail2 104914
Value f4060(Value P14_32653, double top2_32654, Value o_32655) { Globals& G = *now_; if (missing(o_32655)) o_32655 = Value(object()); 
Value fr_32656 = ({ const Value t65118[] = {Value((-num(({ const Value t65119 = get(o_32655, NM(32), SITE(40465)); !t65119.none() ? t65119 : Value(124.0); })))), Value((top2_32654 - 16.0)), ({ const Value t65120 = get(o_32655, NM(32), SITE(40466)); !t65120.none() ? t65120 : Value(124.0); }), Value(top2_32654), Value(2.0)}; call(G.bx_3162, undefined, t65118, uint32_t(5)); }); double y_32657 = (top2_32654 - 34.0);
(void)({ const Value t65121 = P14_32653; ({ const Value t65122[] = {({ const Value t65123[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_32654 - 16.0)), Value(1.0)}; call(G.bx_3162, undefined, t65123, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65121, NM(169), SITE(40467), t65122, uint32_t(2)); }); });
(void)({ const Value t65124 = P14_32653; ({ const Value t65125[] = {({ const Value t65126[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_32654 - 16.0)), Value(1.0)}; call(G.bx_3162, undefined, t65126, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t65124, NM(1709), SITE(40468), t65125, uint32_t(4)); }); });
(void)({ const Value t65127 = P14_32653; ({ const Value t65128[] = {({ const Value t65129[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_32654 - 14.0))}; call(G.bx_3162, undefined, t65129, uint32_t(4)); }), TX(2304)}; invoke(t65127, NM(169), SITE(40469), t65128, uint32_t(2)); }); });
(void)({ const Value t65130 = P14_32653; ({ const Value t65131[] = {fr_32656, TX(2304)}; invoke(t65130, NM(154), SITE(40470), t65131, uint32_t(2)); }); });
(void)({ const Value t65132 = P14_32653; ({ const Value t65133[] = {fr_32656, Value((top2_32654 - 16.0)), Value(top2_32654), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t65132, NM(192), SITE(40471), t65133, uint32_t(4)); }); });
(void)({ const Value t65134 = P14_32653; ({ const Value t65135[] = {({ const Value t65136[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3162, undefined, t65136, uint32_t(5)); }), TX(2318)}; invoke(t65134, NM(154), SITE(40472), t65135, uint32_t(2)); }); });
(void)({ const Value t65137 = P14_32653; ({ const Value t65138[] = {({ const Value t65139[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3162, undefined, t65139, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t65137, NM(192), SITE(40473), t65138, uint32_t(4)); }); });
if (!equal(get(o_32655, NM(1164), SITE(40474)), Value(0.0))) {
{ double x_32658 = 4.0;
for (; (x_32658 < 110.0); (void)(x_32658 = (x_32658 + 26.0))) {
(void)({ const Value t65141 = P14_32653; ({ const Value t65142[] = {({ const Value t65143[] = {listed({Value(x_32658), Value(43.0)}), listed({Value((x_32658 + 12.0)), Value(43.0)}), listed({Value((x_32658 + 18.0)), Value(54.0)}), listed({Value((x_32658 + 6.0)), Value(54.0)})}; call(G.pp_3161, undefined, t65143, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t65141, NM(169), SITE(40475), t65142, uint32_t(3)); }); });
} }
}
(void)({ const Value t65144 = P14_32653; ({ const Value t65145[] = {({ const Value t65146[] = {Value(76.0), Value((y_32657 - 1.0)), Value(123.0), Value((y_32657 + 15.0)), Value(2.0)}; call(G.bx_3162, undefined, t65146, uint32_t(5)); }), TX(2304)}; invoke(t65144, NM(169), SITE(40476), t65145, uint32_t(2)); }); });
(void)({ const Value t65147[] = {P14_32653, listed({listed({Value(79.0), Value((y_32657 + 1.0))}), listed({Value(121.0), Value((y_32657 + 1.0))}), listed({Value(121.0), Value((y_32657 + 13.0))}), listed({Value(79.0), Value((y_32657 + 13.0))})}), TX(2319), Value(false), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t65147, uint32_t(6)); });
(void)({ const Value t65148 = P14_32653; ({ const Value t65149[] = {({ const Value t65150[] = {listed({Value(108.0), Value((y_32657 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_32657 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_32657 - 1.0)), Value(1.0)})}; call(G.pp_3161, undefined, t65150, uint32_t(3)); }), TX(22)}; invoke(t65148, NM(169), SITE(40477), t65149, uint32_t(2)); }); });
(void)({ const Value t65151[] = {P14_32653, Value((y_32657 + 7.0)), ({ const Value t65152 = get(o_32655, NM(542), SITE(40478)); truthy(t65152) ? t65152 : TX(1685); }), ({ const Value t65153 = get(o_32655, NM(1723), SITE(40479)); !t65153.none() ? t65153 : Value((-44.0)); })}; call(G.plate3_5882, undefined, t65151, uint32_t(4)); });
(void)({ const Value t65154 = P14_32653; ({ const Value t65155[] = {({ const Value t65156[] = {Value(18.0), Value(y_32657), Value(46.0), Value((y_32657 + 14.0)), Value(1.0)}; call(G.bx_3162, undefined, t65156, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t65154, NM(154), SITE(40480), t65155, uint32_t(3)); }); });
return undefined;
}
// print 135952
Value f4237(Value x_33777, Value X_33778, double y_33779, Value k_33780, Value d_33781, Value wet6_33782, Value col_33783) { if (missing(col_33783)) col_33783 = TX(2543); 
double h4_33784 = Jmax(1.05, (0.026 * num(k_33780)));
(void)({ const Value t67697 = x_33777; invoke(t67697, NM(54), SITE(41841), nullptr, uint32_t(0)); });
(void)({ const Value t67698 = x_33777; ({ const Value t67699[] = {X_33778, Value(y_33779)}; invoke(t67698, NM(153), SITE(41842), t67699, uint32_t(2)); }); });
(void)({ const Value t67700 = x_33777; ({ const Value t67701[] = {Value((num(d_33781) * num(k_33780))), Value(h4_33784)}; invoke(t67700, NM(128), SITE(41843), t67701, uint32_t(2)); }); });
(void)({ const Value t67702 = glue({TX(73), col_33783, TX(25), Value((0.88 * num(wet6_33782))), TX(74)}); set(x_33777, NM(49), t67702, SITE(41844)); t67702; });
(void)({ const Value t67703 = x_33777; invoke(t67703, NM(132), SITE(41845), nullptr, uint32_t(0)); });
(void)({ const Value t67704 = x_33777; ({ const Value t67705[] = {Value((-0.035)), Value((-0.55))}; invoke(t67704, NM(139), SITE(41846), t67705, uint32_t(2)); }); });
(void)({ const Value t67706 = x_33777; ({ const Value t67707[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t67706, NM(334), SITE(41847), t67707, uint32_t(6)); }); });
(void)({ const Value t67708 = x_33777; ({ const Value t67709[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t67708, NM(334), SITE(41848), t67709, uint32_t(6)); }); });
(void)({ const Value t67710 = x_33777; ({ const Value t67711[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t67710, NM(322), SITE(41849), t67711, uint32_t(4)); }); });
(void)({ const Value t67712 = x_33777; invoke(t67712, NM(137), SITE(41850), nullptr, uint32_t(0)); });
(void)({ const Value t67713 = x_33777; ({ const Value t67714[] = {Value((-0.075)), Value((-0.6))}; invoke(t67713, NM(139), SITE(41851), t67714, uint32_t(2)); }); });
(void)({ const Value t67715 = x_33777; ({ const Value t67716[] = {Value((-0.075)), Value(0.6)}; invoke(t67715, NM(138), SITE(41852), t67716, uint32_t(2)); }); });
(void)({ const Value t67717 = x_33777; ({ const Value t67718[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t67717, NM(322), SITE(41853), t67718, uint32_t(4)); }); });
(void)({ const Value t67719 = x_33777; ({ const Value t67720[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t67719, NM(322), SITE(41854), t67720, uint32_t(4)); }); });
(void)({ const Value t67721 = x_33777; invoke(t67721, NM(134), SITE(41855), nullptr, uint32_t(0)); });
(void)({ const Value t67722 = x_33777; invoke(t67722, NM(61), SITE(41856), nullptr, uint32_t(0)); });
return undefined;
}
// function 140289
Value w4445(const Call& c) { (void)c;     Value x_34511 = c[0]; Value y_34512 = c[1]; 
return Value(({ double t69669 = f4384(x_34511, undefined, undefined); (t69669 - f4384(y_34512, undefined, undefined)); }));
}
// function 141508
Value w4492(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34666 = c.fn->held_()[0];  Value x_34672 = c[0]; Value y_34673 = c[1]; 
return Value(({ Value t70293 = ({ const Value t70291[] = {element(get(e_34666, NM(1969), SITE(44308)), x_34672)}; call(G.isRival_4229, undefined, t70291, uint32_t(1)); }); (num(t70293) - num(({ const Value t70292[] = {element(get(e_34666, NM(1969), SITE(44309)), y_34673)}; call(G.isRival_4229, undefined, t70292, uint32_t(1)); }))); }));
}
// othersRun 141522
Value f4495(Value s2_34676, Value e_34677, Value mine4_34678) { Globals& G = *now_; 
Value l_34679 = get(e_34677, NM(1969), SITE(44314)); Value next3_34680 = Value(array());
{ double k_34681 = 0.0;
for (; ({ double t70298 = k_34681; less(Value(t70298), lengthOf(l_34679, SITE(44315)), 0); }); (void)(k_34681 = (k_34681 + 2.0))) {
{
Value x_34682 = element(l_34679, k_34681); Value y_34683 = element(l_34679, (k_34681 + 1.0));
if ((equal(x_34682, TX(2701)) || equal(y_34683, TX(2701)))) {
{
(void)({ const Value t70299 = next3_34680; ({ const Value t70300[] = {mine4_34678}; invoke(t70299, NM(5), SITE(44316), t70300, uint32_t(1)); }); });
continue;
}
}
Value w_34684 = (truthy(y_34683) ? f4497(s2_34676, e_34677, x_34682, y_34683) : x_34682);
if (equal(get(e_34677, NM(9), SITE(44317)), TX(511))) {
(void)({ const Value t70301[] = {s2_34676, e_34677, w_34684, Value(10.0)}; call(G.gain_4315, undefined, t70301, uint32_t(4)); });
}
(void)({ const Value t70302 = next3_34680; ({ const Value t70303[] = {w_34684}; invoke(t70302, NM(5), SITE(44318), t70303, uint32_t(1)); }); });
}
} }
return next3_34680;
}
// function 142270
Value w4585(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34931 = c.fn->held_()[0];  Value d_34978 = c[0]; 
return lengthOf(({ const Value t71600[] = {car3_34931, d_34978}; call(G.lastRuns_4221, undefined, t71600, uint32_t(2)); }), SITE(45706));
}
// function 143070
Value w4615(const Call& c) { (void)c;     Value __35134 = c[0]; Value q2_35135 = c[1]; 
return q2_35135;
}
// put5 143083
Value f4617(Value id_35147, double x_35148, double y_35149, Value on13_35150, Value more7_35151, Value W6_35145) { Globals& G = *now_; 
const Value t72013 = listOf(({ const Value t72012 = ({ const Value t72011 = ({ Value t72004; t72004 = ({ const Value t72005 = more7_35151; if (t72005.none()) goto L72003; get(t72005, NM(148), SITE(45967)); }); L72003: t72004; }); truthy(t72011) ? t72011 : ({ Value t72010 = G.SIZE3_4369; element(t72010, ({ const Value t72009 = ({ Value t72007; t72007 = ({ const Value t72008 = more7_35151; if (t72008.none()) goto L72006; get(t72008, NM(2026), SITE(45968)); }); L72006: t72007; }); truthy(t72009) ? t72009 : id_35147; })); }); }); truthy(t72012) ? t72012 : listed({Value(0.3), Value(0.3)}); })); Value w_35152 = element(t72013, 0.0); Value h5_35153 = element(t72013, 1.0);
(void)({ const Value t72014 = W6_35145; ({ const Value t72015[] = {({ Obj* t72016 = object(7); t72016->put(NM(1), id_35147); t72016->put(NM(0), Value(x_35148)); t72016->put(NM(33), Value(y_35149)); t72016->put(NM(32), w_35152); t72016->put(NM(155), h5_35153); t72016->put(NM(171), on13_35150); copyInto(t72016, more7_35151); Value{t72016}; })}; invoke(t72014, NM(5), SITE(45969), t72015, uint32_t(1)); }); });
return undefined;
}
// function 143258
Value w4655(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35234 = c[0]; 
return ({ const Value t72208 = p2_35234; ({ const Value t72209[] = {Value(0.04), Value(0.0), Value(function(w4656, "", 1, {s2_35158}, 2))}; invoke(t72208, NM(404), SITE(46085), t72209, uint32_t(3)); }); });
}
// function 143295
Value w4666(const Call& c) { (void)c;     Value p2_35268 = c[0]; 
(void)({ const Value t72288 = p2_35268; ({ const Value t72289[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3531), Value(0.02)}; invoke(t72288, NM(80), SITE(46126), t72289, uint32_t(6)); }); });
(void)({ const Value t72290 = p2_35268; ({ const Value t72291[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3531)}; invoke(t72290, NM(571), SITE(46127), t72291, uint32_t(2)); }); });
(void)({ const Value t72292 = p2_35268; ({ const Value t72293[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3531), Value(0.026)}; invoke(t72292, NM(80), SITE(46128), t72293, uint32_t(6)); }); });
return undefined;
}
// function 144743
Value w4773(const Call& c) { (void)c;   const Value d_35670 = c.fn->held_()[0];  Value q2_35677 = c[0]; 
return Value(double(i32((num(q2_35677) * (0.2 + (0.8 * num(d_35670))))) | i32(0.0)));
}
// function 144995
Value w4787(const Call& c) { (void)c;     Value p2_35725 = c[0]; 
(void)({ const Value t73309 = p2_35725; ({ const Value t73310[] = {Value(0.06), Value(0.02), Value(function(w4788, "", 1, {}, 2)), Value((-0.5))}; invoke(t73309, NM(404), SITE(46746), t73310, uint32_t(4)); }); });
return undefined;
}
// function 146345
Value w4908(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36102 = c.fn->held_()[0];  Value p3_36105 = c[0]; 
return ({ const Value t74582[] = {p3_36105, q2_36102}; call(G.box8_3754, undefined, t74582, uint32_t(2)); });
}
// function 147356
Value w4945(const Call& c) { (void)c;   const Value X_36226 = c.fn->held_()[0];  Value p_36234 = c[0]; 
return ({ const Value t74921 = p_36234; ({ const Value t74922[] = {X_36226, Value(0.122), Value(function(w4946, "", 1, {}, 2))}; invoke(t74921, NM(404), SITE(47573), t74922, uint32_t(3)); }); });
}
// landed 147740
Value f5055(Value c2_36552) { 
const Value t75543 = c2_36552; needObject(t75543); Value P14_36553 = get(t75543, NM(601), SITE(47989)); Value G14_36554 = get(t75543, NM(398), SITE(47990)); Value X_36555 = add(get(P14_36553, NM(99), SITE(47991)), Value(1.0)); double hit2_36556 = 2.6; double half__36557 = 7.4; double len_36558 = 14.4;
return made(SHAPE(795), {Value(len_36558), listed({Value(half__36557)}), Value(function(w5057, "view", 1, {Value(half__36557), P14_36553}, 2)), Value(array()), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value(hit2_36556)}), listed({Value(hit2_36556), TX(4129), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(946), Value(3.0)}), listed({Value((half__36557 + 0.3)), TX(4133), Value(0.0), Value(0.5), Value(len_36558)}), listed({Value((half__36557 + 2.28)), TX(4134), Value(0.0), Value(0.7), Value((half__36557 + 4.2))})}), Value(function(w5058, "at", 1, {Value(half__36557), P14_36553, X_36555, Value(hit2_36556)}, 0))});
}
Value w5055(const Call& c) { (void)c;  return Value(f5055(c[0])); }
// at 148201
Value w5158(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_36944 = num(c.fn->held_()[0]); const Value c2_36936 = c.fn->held_()[1]; const Value wx_36945 = c.fn->held_()[2]; const double dir_36946 = num(c.fn->held_()[3]); const double F6_36943 = num(c.fn->held_()[4]); const Value ex_36940 = c.fn->held_()[5]; const double y02_36947 = num(c.fn->held_()[6]); const double up6_36942 = num(c.fn->held_()[7]); const bool lift6_36941 = truthy(c.fn->held_()[8]); const double mouth_36948 = num(c.fn->held_()[9]); const Value mx_36939 = c.fn->held_()[10]; const Value d_36938 = c.fn->held_()[11]; const Value G14_36937 = c.fn->held_()[12];  Value t_36950 = c[0]; 
if (less(t_36950, Value(cut3_36944), 0)) {
{
double run9_36956 = ({ Value t76278 = ({ const Value t76276[] = {t_36950, Value(0.6), Value(0.75)}; call(G.S21_4622, undefined, t76276, uint32_t(3)); }); (num(t76278) * (1.0 - (0.55 * num(({ const Value t76277[] = {t_36950, Value(1.5), Value(cut3_36944)}; call(G.S21_4622, undefined, t76277, uint32_t(3)); }))))); }); Value m4_36957 = ({ Value t76279 = get(c2_36936, NM(877), SITE(48463)); Value t76280 = listed({listed({Value(0.0), wx_36945, TX(1402), made(SHAPE(92), {TX(3642)})}), listed({Value(0.9), wx_36945, TX(48), made(SHAPE(92), {TX(762)})})}); f4697(t_36950, t76279, t76280, made(SHAPE(877), {Value(dir_36946), Value(F6_36943)})); });
if (less(t_36950, Value(0.9), 0)) {
(void)({ double t76282 = (num(ex_36940) - (dir_36946 * 0.12)); f4698(m4_36957, Value(t76282), Value((Jmin(y02_36947, (F6_36943 + 1.92)) + (0.03 * num(({ const Value t76281[] = {Value(Jmin(num(t_36950), 0.6)), Value(0.02)}; call(G.swing2_4399, undefined, t76281, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(878), {made(SHAPE(235), {Value(up6_36942)}), Value(up6_36942), Value(!lift6_36941), listed({m4_36957}), listed({Value(function(w5159, "", 1, {ex_36940, Value(F6_36943), Value(lift6_36941), t_36950, Value(run9_36956), Value(y02_36947), Value(mouth_36948)}, 2))})});
}
}
double u_36951 = (num(t_36950) - cut3_36944); Value m3_36952 = ({ Value t76283 = get(c2_36936, NM(877), SITE(48464)); Value t76284 = listed({listed({Value(0.0), mx_36939, TX(3792)})}); f4697(Value(u_36951), t76283, t76284, made(SHAPE(171), {Value((-num(d_36938)))})); }); double tilt2_36953 = ({ Value t76287 = ({ const Value t76285[] = {Value(u_36951), Value(0.25), Value(0.6)}; call(G.S21_4622, undefined, t76285, uint32_t(3)); }); (num(t76287) * (1.0 - num(({ const Value t76286[] = {Value(u_36951), Value(1.7), Value(2.0)}; call(G.S21_4622, undefined, t76286, uint32_t(3)); })))); }); double hx7_36954 = (num(mx_36939) - (num(d_36938) * 0.42)); Value hy2_36955 = ({ const Value t76288[] = {Value(1.18), add(get(G14_36937, NM(2040), SITE(48465)), Value(0.34)), ({ const Value t76289[] = {Value(u_36951), Value(0.1), Value(0.4)}; call(G.S21_4622, undefined, t76289, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76288, uint32_t(3)); });
(void)f4698(m3_36952, Value(hx7_36954), hy2_36955, made(SHAPE(853), {Value(1.0), Value((-0.12))}));
return made(SHAPE(879), {made(SHAPE(880), {Value((1.0 - num(({ const Value t76290[] = {Value(u_36951), Value(1.9), Value(2.2)}; call(G.S21_4622, undefined, t76290, uint32_t(3)); }))))}), listed({m3_36952}), listed({Value(function(w5162, "", 1, {Value(hx7_36954), hy2_36955, c2_36936, Value(tilt2_36953), d_36938, G14_36937}, 2))})});
}
// function 148302
Value w5183(const Call& c) { (void)c;   const bool engine3_37023 = truthy(c.fn->held_()[0]); const Value G14_37019 = c.fn->held_()[1]; const double down5_37031 = num(c.fn->held_()[2]);  Value p2_37039 = c[0]; 
return (engine3_37023 ? ({ Value t76427 = get(G14_37019, NM(78), SITE(48540)); f4139(p2_37039, t76427, made(SHAPE(745), {Value(0.0)})); }) : ({ const Value t76428 = p2_37039; ({ const Value t76429[] = {Value(0.0), Value(0.0), Value(function(w5184, "", 1, {G14_37019, Value(down5_37031)}, 2)), Value(0.0), get(G14_37019, NM(2038), SITE(48541)), Value(1.0)}; invoke(t76428, NM(404), SITE(48542), t76429, uint32_t(6)); }); }));
}
// function 148794
Value w5239(const Call& c) { (void)c;   const Value mem_37227 = c.fn->held_()[0];  Value a2_37237 = c[0]; Value b_37238 = c[1]; 
return Value(({ Value t76766 = ({ const Value t76764 = element(mem_37227, a2_37237); !t76764.none() ? t76764 : Value((-99.0)); }); (num(t76766) - num(({ const Value t76765 = element(mem_37227, b_37238); !t76765.none() ? t76765 : Value((-99.0)); }))); }));
}
// function 151127
Value w5320(const Call& c) { Globals& G = *now_; (void)c;   const double h4_37585 = num(c.fn->held_()[0]);  Value p2_37614 = c[0]; 
return ({ const Value t77424[] = {p2_37614, Value(h4_37585)}; call(G.lid5_4737, undefined, t77424, uint32_t(2)); });
}
// function 151445
Value w5347(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37707 = c.fn->held_()[0]; const Value s2_37708 = c.fn->held_()[1]; const Value n3_37709 = c.fn->held_()[2]; const Value show3_37710 = c.fn->held_()[3];   
return ({ Value t77597 = G.coatOf_4212; Value t77598 = G.CLASSES_4169; f5341(a2_37707, s2_37708, n3_37709, t77597, t77598, show3_37710, G.homeOf_4525); });
}
// stop 170
Value w5477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(51463)))) {
return undefined;
}
Value t_38077 = call(G.now_7, undefined, nullptr, uint32_t(0)); double own8_38078 = (num(t_38077) - num(get(self, NM(1145), SITE(51464))));
(void)({ const Value t79484 = get(self, NM(1115), SITE(51465)); ({ const Value t79485[] = {Value(own8_38078)}; invoke(t79484, NM(5), SITE(51466), t79485, uint32_t(1)); }); });
for (Keys t79486(get(self, NM(571), SITE(51467))); t79486.next();) { Value k_38081 = t79486.now();
{
Value e_38082 = ({ const Value t79488 = get(self, NM(506), SITE(51468)); const Value t79489 = k_38081; Value t79487 = element(t79488, t79489); if (!truthy(t79487)) { t79487 = listed({Value(0.0), Value(0.0)}); put(t79488, t79489, t79487); } t79487; });
(void)({ const Value t79490 = e_38082; const Value t79491 = Value(0.0); const Value t79492 = element(t79490, t79491); const Value t79493 = add(t79492, element(get(self, NM(571), SITE(51469)), k_38081)); put(t79490, t79491, t79493); t79493; });
(void)({ const double t79495 = ({ Value t79494 = element(e_38082, 1.0); Jmax(num(t79494), num(element(get(self, NM(571), SITE(51470)), k_38081))); }); put(e_38082, Value(1.0), Value(t79495)); t79495; });
}
}
double up6_38079 = 0.0; Value sh2_38080 = Value(0.0);
{ try {
const Value t79498 = ({ const Value t79497 = self; invoke(t79497, NM(2299), SITE(51471), nullptr, uint32_t(0)); }); needObject(t79498); Value F6_38083 = get(t79498, NM(247), SITE(51472)); Value A3_38084 = get(t79498, NM(1353), SITE(51473)); Value ride4_38085 = get(t79498, NM(1441), SITE(51474)); Value chip3_38086 = (truthy(({ const Value t79505 = ({ Value t79503; t79503 = ({ const Value t79504 = ride4_38085; if (t79504.none()) goto L79502; get(t79504, NM(2264), SITE(51477)); }); L79502: t79503; }); !truthy(t79505) ? t79505 : A3_38084; })) ? get(A3_38084, NM(278), SITE(51475)) : (truthy(({ Value t79500; t79500 = ({ const Value t79501 = F6_38083; if (t79501.none()) goto L79499; get(t79501, NM(2052), SITE(51476)); }); L79499: t79500; })) ? F6_38083 : null));
if (truthy(F6_38083)) {
{
(void)(up6_38079 = ({ Value t79507 = get(get(F6_38083, NM(2328), SITE(51478)), NM(603), SITE(51479)); (num(t79507) - num(({ const Value t79506 = get(self, NM(2329), SITE(51480)); truthy(t79506) ? t79506 : Value(0.0); }))); }));
(void)({ const Value t79508 = get(get(F6_38083, NM(2328), SITE(51481)), NM(603), SITE(51482)); set(self, NM(2329), t79508, SITE(51483)); t79508; });
(void)(sh2_38080 = ({ const Value t79512 = ({ Value t79510; t79510 = ({ const Value t79511 = get(F6_38083, NM(2052), SITE(51484)); if (t79511.none()) goto L79509; get(t79511, NM(2330), SITE(51485)); }); L79509: t79510; }); truthy(t79512) ? t79512 : Value(0.0); }));
}
}
if (truthy(({ const Value t79514 = ({ const Value t79513 = ride4_38085; !truthy(t79513) ? t79513 : Value(less(get(ride4_38085, NM(107), SITE(51486)), Value(1.0), 3)); }); !truthy(t79514) ? t79514 : Value(!truthy(get(ride4_38085, NM(1878), SITE(51487)))); }))) {
{
if ((({ const Value t79515 = self; const Value t79517 = get(t79515, NM(1416), SITE(51488)); const double t79518 = (num(t79517) + 1.0); set(t79515, NM(1416), Value(t79518), SITE(51489)); t79518; }) == 4.0)) {
(void)({ const Value t79519 = self; ({ const Value t79520[] = {TX(4423), made(SHAPE(974), {(truthy(({ Value t79522; t79522 = ({ const Value t79523 = A3_38084; if (t79523.none()) goto L79521; get(t79523, NM(1698), SITE(51501)); }); L79521: t79522; })) ? listed({get(get(get(A3_38084, NM(1698), SITE(51490)), NM(173), SITE(51491)), NM(148), SITE(51492)), get(get(get(A3_38084, NM(1698), SITE(51493)), NM(583), SITE(51494)), NM(148), SITE(51495)), lengthOf(get(get(A3_38084, NM(1698), SITE(51496)), NM(524), SITE(51497)), SITE(51498)), get(get(A3_38084, NM(1698), SITE(51499)), NM(2331), SITE(51500))}) : Value(0.0)), get(ride4_38085, NM(1993), SITE(51502))})}; invoke(t79519, NM(1899), SITE(51503), t79520, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1416), SITE(51504)))) {
{
if (less(get(self, NM(1416), SITE(51505)), Value(3.0), 1)) {
(void)({ const Value t79524 = self; ({ const Value t79525[] = {TX(643), made(SHAPE(975), {get(self, NM(1416), SITE(51506))})}; invoke(t79524, NM(1899), SITE(51507), t79525, uint32_t(2)); }); });
}
(void)({ const double t79526 = 0.0; set(self, NM(1416), Value(t79526), SITE(51508)); t79526; });
}
}
}
Value g_38087 = ({ Value t79528; t79528 = ({ const Value t79529 = chip3_38086; if (t79529.none()) goto L79527; get(t79529, NM(192), SITE(51509)); }); L79527: t79528; });
if (truthy(({ const Value t79534 = ({ Value t79531; t79531 = ({ const Value t79532 = g_38087; if (t79532.none()) goto L79530; get(t79532, NM(2333), SITE(51510)); }); L79530: t79531; }); !truthy(t79534) ? t79534 : Value(!truthy(({ const Value t79533 = g_38087; invoke(t79533, NM(2334), SITE(51511), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_38088 = ({ const Value t79535 = g_38087; ({ const Value t79536[] = {get(g_38087, NM(2335), SITE(51512)), Value(0.0)}; invoke(t79535, NM(2333), SITE(51513), t79536, uint32_t(2)); }); });
(void)({ const Value t79537 = g_38087; invoke(t79537, NM(2336), SITE(51514), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(704), SITE(51515))) && ((num(t_38077) - num(({ const Value t79538 = get(self, NM(2337), SITE(51516)); truthy(t79538) ? t79538 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_38089 = box();
(void)({ const bool t79539 = true; set(self, NM(704), Value(t79539), SITE(51517)); t79539; });
(void)({ const Value t79540 = t_38077; set(self, NM(2337), t79540, SITE(51518)); t79540; });
look7_38089->v = Value(function(w5478, "look7", 0, {g_38087, s2_38088, t_38077, Value(reinterpret_cast<uint64_t>(look7_38089), 0), self}, 2));
(void)({ const Value t79541[] = {look7_38089->v, Value(1.0)}; call(global(NM(999), SITE(51519)), undefined, t79541, uint32_t(2)); });
}
} else {
(void)({ const Value t79542 = made(SHAPE(976), {g_38087, s2_38088}); set(self, NM(2322), t79542, SITE(51520)); t79542; });
}
}
}
}
 catch (Thrown& t79496) { (void)t79496; 
} }
(void)({ const Value t79543 = self; const Value t79545 = get(t79543, NM(603), SITE(51521)); const Value t79546 = add(t79545, Value(up6_38079)); set(t79543, NM(603), t79546, SITE(51522)); t79546; });
(void)({ const Value t79547 = self; const Value t79549 = get(t79547, NM(2291), SITE(51523)); const Value t79550 = add(t79549, sh2_38080); set(t79547, NM(2291), t79550, SITE(51524)); t79550; });
(void)({ const Value t79563 = ({ const Value t79561 = ({ Arr* t79551 = array(4); t79551->push(Value(Jround(own8_38078))); spread(t79551, ({ const Value t79558 = ({ const Value t79556 = ({ const Value t79554 = ({ const Value t79552 = global(NM(2), SITE(51525)); ({ const Value t79553[] = {get(self, NM(571), SITE(51526))}; invoke(t79552, NM(3), SITE(51527), t79553, uint32_t(1)); }); }); ({ const Value t79555[] = {Value(function(w5479, "", 2, {}, 2))}; invoke(t79554, NM(21), SITE(51528), t79555, uint32_t(1)); }); }); ({ const Value t79557[] = {Value(0.0), Value(2.0)}; invoke(t79556, NM(187), SITE(51529), t79557, uint32_t(2)); }); }); ({ const Value t79559[] = {Value(function(w5480, "", 1, {}, 2))}; invoke(t79558, NM(41), SITE(51530), t79559, uint32_t(1)); }); })); t79551->push(((up6_38079 > 0.0) ? add(TX(771), ({ const Value t79560[] = {Value((up6_38079 / 1000000.0))}; call(G.r1_9, undefined, t79560, uint32_t(1)); })) : TX(26))); t79551->push((truthy(sh2_38080) ? add(TX(4632), sh2_38080) : TX(26))); Value{t79551}; }); ({ const Value t79562[] = {Value(function(w5481, "", 1, {}, 2))}; invoke(t79561, NM(4), SITE(51531), t79562, uint32_t(1)); }); }); set(self, NM(1205), t79563, SITE(51532)); t79563; });
if (({ double t79564 = (num(t_38077) - num(get(self, NM(127), SITE(51533)))); (t79564 > G.EVERY_5); })) {
{
(void)({ const Value t79565 = self; invoke(t79565, NM(195), SITE(51534), nullptr, uint32_t(0)); });
(void)({ const Value t79566 = self; invoke(t79566, NM(2174), SITE(51535), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2320), SITE(51536)))) {
(void)({ const Value t79567 = self; invoke(t79567, NM(2174), SITE(51537), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 223
Value w5481(const Call& c) { (void)c;     Value q2_38096 = c[0]; 
return Value(!equal(q2_38096, TX(26)));
}
// marksOf 490
Value w5526(const Call& c) { Globals& G = *now_; (void)c;     Value land_38220 = c[0]; 
return ({ const Value t79855 = land_38220; Value t79854 = get(t79855, NM(2355), SITE(51791)); if (!truthy(t79854)) { t79854 = ({ Obj* t79856 = object(2); copyInto(t79856, ({ Value t79859 = G.MARKS_48; element(t79859, ({ const Value t79858 = ({ Value t79857 = G.MARK_49; element(t79857, get(land_38220, NM(1), SITE(51793))); }); truthy(t79858) ? t79858 : TX(1685); })); })); copyInto(t79856, get(land_38220, NM(980), SITE(51794))); Value{t79856}; }); set(t79855, NM(2355), t79854, SITE(51792)); } t79854; });
}
// pools 865
Value w5554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38382 = c[0]; Value q2_38383 = c[1]; 
for (Walk t80251(get(K_38382, NM(173), SITE(52095))); t80251.next();) { Value u_38384 = t80251.now();
{
if (((!equal(get(u_38384, NM(9), SITE(52096)), TX(42)) || ({ Value t80252 = get(u_38384, NM(82), SITE(52097)); less(t80252, get(K_38382, NM(88), SITE(52098)), 0); })) || ({ Value t80253 = get(u_38384, NM(81), SITE(52099)); less(t80253, get(K_38382, NM(89), SITE(52100)), 1); }))) {
continue;
}
const Value t80254 = K_38382; needObject(t80254); Value c2_38385 = get(t80254, NM(99), SITE(52101)); Value f3_38386 = get(t80254, NM(154), SITE(52102)); Value dz_38387 = get(t80254, NM(249), SITE(52103)); Value PX_38388 = get(t80254, NM(260), SITE(52104)); Value PY_38389 = get(t80254, NM(261), SITE(52105)); Value world_38390 = get(t80254, NM(90), SITE(52106)); double m3_38391 = (num(f3_38386) / num(add(Value(31.0), dz_38387))); double v_38392 = std::fabs(num(get(K_38382, NM(141), SITE(52107)))); double W6_38393 = ((3.0 + (v_38392 * 0.034)) * m3_38391); double H5_38394 = (({ double t80255 = ((1.5 * num(f3_38386)) * 3.4); (t80255 / Jpow(num(add(Value(31.0), dz_38387)), 2.0)); }) * 1.6); double a2_38395 = ({ double t80257 = (0.15 * num(q2_38383)); (t80257 * (1.0 - (0.5 * num(({ const Value t80256[] = {Value(v_38392), Value(20.0), Value(75.0)}; call(G.ease_28, undefined, t80256, uint32_t(3)); }))))); });
{ double X_38396 = ({ double t80259 = (std::ceil((num(get(u_38384, NM(81), SITE(52108))) / 12.0)) * 12.0); Jmax(t80259, (std::floor((num(get(K_38382, NM(88), SITE(52109))) / 12.0)) * 12.0)); });
for (; ({ double t80261 = X_38396; (t80261 < ({ Value t80260 = get(u_38384, NM(82), SITE(52110)); Jmin(num(t80260), num(get(K_38382, NM(89), SITE(52111)))); })); }); (void)(X_38396 = (X_38396 + 12.0))) {
{
Value x_38397 = ({ const Value t80262[] = {Value(X_38396), Value(31.0)}; call(PX_38388, undefined, t80262, uint32_t(2)); }); Value y_38398 = ({ const Value t80263[] = {({ const Value t80264 = world_38390; ({ const Value t80265[] = {Value(X_38396)}; invoke(t80264, NM(338), SITE(52112), t80265, uint32_t(1)); }); }), Value(31.0)}; call(PY_38389, undefined, t80263, uint32_t(2)); });
if ((({ Value t80266 = add(x_38397, Value(W6_38393)); less(t80266, get(get(K_38382, NM(204), SITE(52113)), NM(0), SITE(52114)), 0); }) || ({ double t80267 = (num(x_38397) - W6_38393); less(Value(t80267), get(K_38382, NM(264), SITE(52115)), 1); }))) {
continue;
}
(void)({ const Value t80268 = c2_38385; invoke(t80268, NM(54), SITE(52116), nullptr, uint32_t(0)); });
(void)({ const Value t80269 = c2_38385; ({ const Value t80270[] = {x_38397, y_38398}; invoke(t80269, NM(153), SITE(52117), t80270, uint32_t(2)); }); });
(void)({ const Value t80271 = c2_38385; ({ const Value t80272[] = {Value(W6_38393), Value(H5_38394)}; invoke(t80271, NM(128), SITE(52118), t80272, uint32_t(2)); }); });
Value g_38399 = ({ const Value t80273 = c2_38385; ({ const Value t80274[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t80273, NM(236), SITE(52119), t80274, uint32_t(6)); }); });
(void)({ const Value t80275 = g_38399; ({ const Value t80276[] = {Value(0.0), ({ const Value t80277 = K_38382; ({ const Value t80278[] = {get(K_38382, NM(584), SITE(52120)), Value(a2_38395)}; invoke(t80277, NM(188), SITE(52121), t80278, uint32_t(2)); }); })}; invoke(t80275, NM(226), SITE(52122), t80276, uint32_t(2)); }); });
(void)({ const Value t80279 = g_38399; ({ const Value t80280[] = {Value(1.0), ({ const Value t80281 = K_38382; ({ const Value t80282[] = {get(K_38382, NM(584), SITE(52123)), Value(0.0)}; invoke(t80281, NM(188), SITE(52124), t80282, uint32_t(2)); }); })}; invoke(t80279, NM(226), SITE(52125), t80280, uint32_t(2)); }); });
(void)({ const Value t80283 = g_38399; set(c2_38385, NM(49), t80283, SITE(52126)); t80283; });
(void)({ const Value t80284 = c2_38385; ({ const Value t80285[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t80284, NM(235), SITE(52127), t80285, uint32_t(4)); }); });
(void)({ const Value t80286 = c2_38385; invoke(t80286, NM(61), SITE(52128), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 1690
Value w5635(const Call& c) { (void)c;     Value g_38846 = c[0]; 
return element(g_38846, 1.0);
}
// back 2560
Value w5737(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39123 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39399 = c[0]; Value S37_39400 = c[1]; Value D9_39401 = c[2]; 
Value I2_39402 = get(self, NM(2428), SITE(53936)); Value dim6_39403 = TX(4998);
(void)({ const Value t82548 = p_39399; ({ const Value t82549[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(4803), TX(4999), Value(1.4)}; invoke(t82548, NM(242), SITE(53937), t82549, uint32_t(5)); }); });
for (Walk t82550(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t82550.next();) { const Value t82551 = listOf(t82550.now()); Value x_39404 = element(t82551, 0.0); Value y_39405 = element(t82551, 1.0); Value r_39406 = element(t82551, 2.0);
{
(void)({ const Value t82552 = p_39399; ({ const Value t82553[] = {x_39404, y_39405, r_39406, ({ const Value t82554 = p_39399; ({ const Value t82555[] = {x_39404, Value((num(y_39405) - num(r_39406))), x_39404, add(y_39405, r_39406), TX(5000), TX(5001), TX(5002)}; invoke(t82554, NM(1031), SITE(53938), t82555, uint32_t(7)); }); })}; invoke(t82552, NM(207), SITE(53939), t82553, uint32_t(4)); }); });
(void)({ const Value t82556 = p_39399; ({ const Value t82557[] = {x_39404, y_39405, Value((num(r_39406) - 3.0)), TX(4959)}; invoke(t82556, NM(207), SITE(53940), t82557, uint32_t(4)); }); });
(void)({ const Value t82558 = p_39399; ({ const Value t82559[] = {x_39404, y_39405, Value((num(r_39406) - 4.0)), TX(5003), TX(5004)}; invoke(t82558, NM(650), SITE(53941), t82559, uint32_t(5)); }); });
}
}
(void)({ const Value t82560 = p_39399; ({ const Value t82561[] = {S37_39400, Value(57.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_39402, I2_39402, I2_39402}), TX(5005)})}; invoke(t82560, NM(2431), SITE(53942), t82561, uint32_t(3)); }); });
(void)({ const Value t82562 = p_39399; ({ const Value t82563[] = {S37_39400, get(S37_39400, NM(1067), SITE(53943)), get(S37_39400, NM(252), SITE(53944)), Value(54.5), Value(5.6), TX(4842)}; invoke(t82562, NM(869), SITE(53945), t82563, uint32_t(6)); }); });
(void)({ const Value t82564 = p_39399; ({ const Value t82565[] = {S37_39400, Value(39.0), Value(13.0), I2_39402, made(SHAPE(1021), {SANS3_39123, TX(5006)})}; invoke(t82564, NM(2432), SITE(53946), t82565, uint32_t(5)); }); });
(void)({ const Value t82566 = p_39399; ({ const Value t82567[] = {add(add(TX(4794), get(S37_39400, NM(2433), SITE(53947))), TX(4808)), Value(0.0), Value((-52.0)), Value(6.8), dim6_39403, made(SHAPE(1024), {Value(34.0)})}; invoke(t82566, NM(565), SITE(53948), t82567, uint32_t(6)); }); });
(void)({ double t82568 = f5694(D9_39401); f5700(p_39399, 105.0, (-36.0), 42.0, t82568, made(SHAPE(1030), {I2_39402, Value((-128.0)), Value(128.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82569 = p_39399; ({ const Value t82570[] = {get(U2_39121, NM(86), SITE(53949)), Value(105.0), Value((-21.0)), Value(7.0), dim6_39403, made(SHAPE(96), {Value(5.6)})}; invoke(t82569, NM(565), SITE(53950), t82570, uint32_t(6)); }); });
for (Walk t82571(listed({Value((-1.0)), Value(1.0)})); t82571.next();) { Value m3_39407 = t82571.now();
{ double i_39408 = 0.0;
for (; (i_39408 <= 4.0); (i_39408 = (i_39408 + 1.0))) {
{
Value a2_39409 = ({ const Value t82573[] = {Value((less(m3_39407, Value(0.0), 1) ? (40.0 + (i_39408 * 25.0)) : (320.0 - (i_39408 * 25.0))))}; call(clk2_39110, undefined, t82573, uint32_t(1)); }); double c2_39410 = std::cos(num(a2_39409)); double s2_39411 = std::sin(num(a2_39409));
(void)({ const Value t82574 = p_39399; ({ const Value t82575[] = {((less(m3_39407, Value(0.0), 1) ? (i_39408 == 0.0) : (i_39408 == 4.0)) ? TX(5005) : I2_39402), Value((truthy(Jmod(i_39408, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_39410 * 39.0))), Value(((-36.0) + (s2_39411 * 39.0))), Value(((-105.0) + (c2_39410 * 32.0))), Value(((-36.0) + (s2_39411 * 32.0)))}; invoke(t82574, NM(195), SITE(53951), t82575, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t82576 = p_39399; ({ const Value t82577[] = {TX(4751), Value((-117.0)), Value((-12.0)), Value(6.4), dim6_39403, made(SHAPE(1032), {Value(5.4), Value(22.0)})}; invoke(t82576, NM(565), SITE(53952), t82577, uint32_t(6)); }); });
(void)({ const Value t82578 = p_39399; ({ const Value t82579[] = {TX(4754), Value((-92.0)), Value((-12.0)), Value(6.4), dim6_39403, made(SHAPE(96), {Value(5.4)})}; invoke(t82578, NM(565), SITE(53953), t82579, uint32_t(6)); }); });
(void)({ const Value t82580 = p_39399; ({ const Value t82581[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(4905), TX(5007), Value(1.2)}; invoke(t82580, NM(242), SITE(53954), t82581, uint32_t(5)); }); });
for (Walk t82582(listed({listed({Value((-70.0)), TX(3546)}), listed({Value(0.0), TX(26)}), listed({Value(70.0), TX(4749)})})); t82582.next();) { const Value t82583 = listOf(t82582.now()); Value x_39412 = element(t82583, 0.0); Value n3_39413 = element(t82583, 1.0);
{
(void)({ const Value t82584 = p_39399; ({ const Value t82585[] = {x_39412, Value(67.0), Value(28.5), TX(4804)}; invoke(t82584, NM(207), SITE(53955), t82585, uint32_t(4)); }); });
(void)({ const Value t82586 = p_39399; ({ const Value t82587[] = {x_39412, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1042), {Value((truthy(n3_39413) ? 4.0 : 0.0)), TX(26), TX(4898), Value(1.7), listed({TX(5003), TX(5004)}), (truthy(n3_39413) ? I2_39402 : TX(1427))})}; invoke(t82586, NM(1140), SITE(53956), t82587, uint32_t(6)); }); });
if (truthy(n3_39413)) {
(void)({ const Value t82588 = p_39399; ({ const Value t82589[] = {n3_39413, x_39412, Value(80.0), Value(6.8), dim6_39403, made(SHAPE(96), {Value(5.4)})}; invoke(t82588, NM(565), SITE(53957), t82589, uint32_t(6)); }); });
}
}
}
(void)({ const Value t82590 = p_39399; ({ const Value t82591[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5008), TX(5009), Value(0.8)}; invoke(t82590, NM(204), SITE(53958), t82591, uint32_t(8)); }); });
return undefined;
}
// function 2716
Value w5745(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_39469 = c.fn->held_()[0]; const Value N8_39474 = c.fn->held_()[1];  Value f3_39478 = c[0]; Value i_39479 = c[1]; 
return ({ const Value t82799 = p_39469; ({ const Value t82800[] = {element(element(get(self, NM(1121), SITE(54081)), i_39479), 0.0), element(element(get(self, NM(1121), SITE(54082)), i_39479), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_39478, N8_39474}; invoke(t82799, NM(2436), SITE(54083), t82800, uint32_t(7)); }); });
}
// live 3475
Value w5809(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1];  Value p_39946 = c[0]; Value S37_39947 = c[1]; Value D9_39948 = c[2]; Value v_39949 = c[3]; 
Value t_39950 = get(v_39949, NM(93), SITE(54731)); Value I2_39951 = TX(5258); Value off3_39952 = TX(5259); Value on13_39953 = listed({({ const Value t83925 = get(v_39949, NM(171), SITE(54732)); !truthy(t83925) ? t83925 : Value((less(({ const Value t83923 = get(t_39950, NM(2437), SITE(54733)); !t83923.none() ? t83923 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t83924 = get(t_39950, NM(2419), SITE(54734)); truthy(t83924) ? t83924 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_39950, NM(2445), SITE(54735))))});
(void)({ const Value t83926 = listed({listed({Value(43.0), Value((-86.0)), TX(5260)}), listed({Value(149.0), Value((-86.0)), TX(4760)})}); ({ const Value t83927[] = {Value(function(w5810, "", 2, {p_39946, v_39949, on13_39953}, 2))}; invoke(t83926, NM(12), SITE(54736), t83927, uint32_t(1)); }); });
(void)({ const Value t83928 = p_39946; ({ const Value t83929[] = {get(v_39949, NM(867), SITE(54737)), Value(74.0), Value(56.0), Value(22.0), I2_39951, off3_39952, made(SHAPE(1053), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t83928, NM(2438), SITE(54738), t83929, uint32_t(7)); }); });
(void)({ const Value t83930 = p_39946; ({ const Value t83931[] = {get(v_39949, NM(57), SITE(54739)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t83932 = v_39949; ({ const Value t83933[] = {I2_39951, TX(5261)}; invoke(t83932, NM(196), SITE(54740), t83933, uint32_t(2)); }); }), off3_39952, made(SHAPE(1054), {Value(20.0), Value(0.08)})}; invoke(t83930, NM(2438), SITE(54741), t83931, uint32_t(7)); }); });
(void)({ const Value t83934 = p_39946; ({ const Value t83935[] = {Value(98.0), Value((-22.0)), ({ const Value t83936[] = {Value(((-120.0) + (240.0 * num(({ const Value t83937[] = {Value((num((truthy(get(v_39949, NM(171), SITE(54743))) ? ({ const Value t83938 = get(t_39950, NM(1803), SITE(54742)); truthy(t83938) ? t83938 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp50_39112, undefined, t83937, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83936, uint32_t(1)); }), TX(4797), Value(43.0), Value(4.0), TX(5262), Value(10.0)}; invoke(t83934, NM(522), SITE(54744), t83935, uint32_t(8)); }); });
(void)({ const Value t83939 = p_39946; ({ const Value t83940[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t83941 = p_39946; ({ const Value t83942[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5263), TX(4241)}; invoke(t83941, NM(1031), SITE(54745), t83942, uint32_t(6)); }); })}; invoke(t83939, NM(207), SITE(54746), t83940, uint32_t(4)); }); });
(void)({ const Value t83943 = p_39946; ({ const Value t83944[] = {Value((-66.0)), Value((-2.0)), ({ const Value t83945 = p_39946; ({ const Value t83946[] = {S37_39947, get(v_39949, NM(28), SITE(54747))}; invoke(t83945, NM(1353), SITE(54748), t83946, uint32_t(2)); }); }), TX(4797), Value(76.0), Value(5.4), TX(5262), Value(17.0)}; invoke(t83943, NM(522), SITE(54749), t83944, uint32_t(8)); }); });
(void)({ const Value t83947 = p_39946; ({ const Value t83948[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t83949 = p_39946; ({ const Value t83950[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5264), TX(4241)}; invoke(t83949, NM(1031), SITE(54750), t83950, uint32_t(6)); }); })}; invoke(t83947, NM(207), SITE(54751), t83948, uint32_t(4)); }); });
(void)({ const Value t83951 = p_39946; ({ const Value t83952[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5193)}; invoke(t83951, NM(306), SITE(54752), t83952, uint32_t(5)); }); });
return undefined;
}
// function 3933
Value w5855(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40247 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value O2_40252 = c.fn->held_()[3]; const Value hub2_40253 = c.fn->held_()[4];  Value f3_40254 = c[0]; Value i_40255 = c[1]; 
const Value t84658 = listOf(element(get(self, NM(1121), SITE(55154)), i_40255)); Value x_40256 = element(t84658, 0.0); Value y_40257 = element(t84658, 1.0);
(void)({ const Value t84659 = p_40247; ({ const Value t84660[] = {x_40256, add(y_40257, Value(9.0)), ({ const Value t84661[] = {Value(((-58.0) + (116.0 * num(({ const Value t84662[] = {f3_40254, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84662, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84661, uint32_t(1)); }), TX(4797), Value(21.0), Value(3.0), O2_40252, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84659, NM(522), SITE(55155), t84660, uint32_t(9)); }); });
(void)({ const Value t84663 = p_40247; ({ const Value t84664[] = {x_40256, add(y_40257, Value(9.0)), Value(5.0), hub2_40253}; invoke(t84663, NM(207), SITE(55156), t84664, uint32_t(4)); }); });
return undefined;
}
// text 4678
Value w5882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_40402 = c[0]; Value px3_40403 = c[1]; Value py2_40404 = c[2]; Value size2_40405 = c[3]; Value color_40406 = c[4]; Value t84951 = c[5]; if (t84951.undef()) t84951 = Value(object()); Value o_40407 = t84951; 
if (truthy(({ const Value t84952 = get(o_40407, NM(2440), SITE(55322)); !truthy(t84952) ? t84952 : Value(less(get(self, NM(107), SITE(55323)), Value(0.68), 0)); }))) {
return undefined;
}
Value x_40408 = get(self, NM(0), SITE(55324)); double q2_40409 = ({ Value t84954 = ({ const Value t84953 = get(o_40407, NM(251), SITE(55325)); truthy(t84953) ? t84953 : Value((truthy(get(o_40407, NM(2440), SITE(55326))) ? 8.6 : 9.6)); }); Jmax(num(t84954), (num(size2_40405) * num(get(self, NM(107), SITE(55327))))); }); double f3_40410 = (1.0 / num(get(self, NM(107), SITE(55328))));
(void)({ const Value t84955 = x_40408; invoke(t84955, NM(54), SITE(55329), nullptr, uint32_t(0)); });
(void)({ const Value t84956 = x_40408; ({ const Value t84957[] = {px3_40403, add(py2_40404, Value((truthy(get(o_40407, NM(2440), SITE(55330))) ? (0.16 * ((q2_40409 * f3_40410) - num(size2_40405))) : 0.0)))}; invoke(t84956, NM(153), SITE(55331), t84957, uint32_t(2)); }); });
if (truthy(get(o_40407, NM(604), SITE(55332)))) {
(void)({ const Value t84958 = x_40408; ({ const Value t84959[] = {get(o_40407, NM(604), SITE(55333))}; invoke(t84958, NM(526), SITE(55334), t84959, uint32_t(1)); }); });
}
(void)({ const Value t84963 = glue({(truthy(get(o_40407, NM(78), SITE(55335))) ? TX(5380) : TX(26)), ({ const Value t84960 = get(o_40407, NM(32), SITE(55336)); truthy(t84960) ? t84960 : Value(600.0); }), TX(183), Value(q2_40409), TX(5381), ({ Value t84962 = G.FN_170; element(t84962, ({ const Value t84961 = get(o_40407, NM(154), SITE(55337)); truthy(t84961) ? t84961 : TX(2805); })); })}); set(x_40408, NM(48), t84963, SITE(55338)); t84963; });
Value sx_40411 = ({ const Value t84964 = get(o_40407, NM(165), SITE(55339)); truthy(t84964) ? t84964 : Value(1.0); });
if (truthy(get(o_40407, NM(2400), SITE(55340)))) {
(void)(sx_40411 = Value(({ Value t84969 = sx_40411; (num(t84969) * Jmin(1.0, ({ Value t84968 = get(o_40407, NM(2400), SITE(55341)); (num(t84968) / ({ double t84967 = (num(get(({ const Value t84965 = x_40408; ({ const Value t84966[] = {s2_40402}; invoke(t84965, NM(50), SITE(55342), t84966, uint32_t(1)); }); }), NM(51), SITE(55343))) * f3_40410); (t84967 * num(sx_40411)); })); }))); })));
}
(void)({ const Value t84970 = x_40408; ({ const Value t84971[] = {Value((f3_40410 * num(sx_40411))), Value(f3_40410)}; invoke(t84970, NM(128), SITE(55344), t84971, uint32_t(2)); }); });
(void)({ const Value t84972 = color_40406; set(x_40408, NM(49), t84972, SITE(55345)); t84972; });
(void)({ const Value t84974 = ({ const Value t84973 = get(o_40407, NM(234), SITE(55346)); truthy(t84973) ? t84973 : TX(34); }); set(x_40408, NM(52), t84974, SITE(55347)); t84974; });
(void)({ const Value t84976 = ({ const Value t84975 = get(o_40407, NM(799), SITE(55348)); truthy(t84975) ? t84975 : TX(2257); }); set(x_40408, NM(1665), t84976, SITE(55349)); t84976; });
(void)({ const Value t84977 = x_40408; ({ const Value t84978[] = {s2_40402, Value(0.0), Value(0.0)}; invoke(t84977, NM(53), SITE(55350), t84978, uint32_t(3)); }); });
(void)({ const Value t84979 = x_40408; invoke(t84979, NM(61), SITE(55351), nullptr, uint32_t(0)); });
return undefined;
}
// wood 4941
Value w5908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40619 = c[0]; Value t_40620 = c[1]; Value w_40621 = c[2]; Value h4_40622 = c[3]; Value r_40623 = c[4]; Value dark4_40624 = c[5]; Value light4_40625 = c[6]; Value t85260 = c[7]; if (t85260.undef()) t85260 = Value(5.0); Value seed2_40626 = t85260; 
Value x_40627 = get(self, NM(0), SITE(55532));
(void)({ const Value t85261 = self; ({ const Value t85262[] = {l_40619, t_40620, w_40621, h4_40622, r_40623, ({ const Value t85263 = self; ({ const Value t85264[] = {l_40619, t_40620, add(l_40619, Value((num(w_40621) * 0.3))), add(t_40620, h4_40622), light4_40625, dark4_40624, light4_40625, dark4_40624}; invoke(t85263, NM(1031), SITE(55533), t85264, uint32_t(8)); }); })}; invoke(t85261, NM(204), SITE(55534), t85262, uint32_t(6)); }); });
(void)({ const Value t85265 = x_40627; invoke(t85265, NM(54), SITE(55535), nullptr, uint32_t(0)); });
(void)({ const Value t85266 = x_40627; invoke(t85266, NM(254), SITE(55536), nullptr, uint32_t(0)); });
Box* s2_40628 = box(seed2_40626);

{ double i_40630 = 0.0;
for (; (i_40630 < 46.0); (i_40630 = (i_40630 + 1.0))) {
{
Value y_40631 = add(t_40620, Value(((num(h4_40622) * i_40630) / 45.0))); double a2_40632 = (2.0 + (f5909(s2_40628) * 5.0)); double f3_40633 = (0.02 + (f5909(s2_40628) * 0.03)); double p_40634 = (f5909(s2_40628) * 9.0);
(void)({ const Value t85268 = (truthy(double(i32(i_40630) & i32(1.0))) ? TX(5389) : TX(5390)); set(x_40627, NM(131), t85268, SITE(55537)); t85268; });
(void)({ const double t85269 = (0.5 + (f5909(s2_40628) * 1.6)); set(x_40627, NM(135), Value(t85269), SITE(55538)); t85269; });
(void)({ const Value t85270 = x_40627; invoke(t85270, NM(132), SITE(55539), nullptr, uint32_t(0)); });
{ Value q2_40635 = l_40619;
for (; ({ Value t85272 = q2_40635; less(t85272, add(l_40619, w_40621), 2); }); (void)(q2_40635 = add(q2_40635, Value(5.0)))) {
(void)({ const Value t85273 = x_40627; ({ const Value t85274[] = {q2_40635, ({ Value t85275 = add(y_40631, Value((std::sin(((num(q2_40635) * f3_40633) + p_40634)) * a2_40632))); add(t85275, Value(((std::sin((((num(q2_40635) * f3_40633) * 2.7) + (p_40634 * 2.0))) * a2_40632) * 0.4))); })}; invoke(t85273, NM(138), SITE(55540), t85274, uint32_t(2)); }); });
} }
(void)({ const Value t85276 = x_40627; invoke(t85276, NM(136), SITE(55541), nullptr, uint32_t(0)); });
}
} }
{ double i_40636 = 0.0;
for (; (i_40636 < 9.0); (i_40636 = (i_40636 + 1.0))) {
{
Value px3_40637 = add(l_40619, Value((f5909(s2_40628) * num(w_40621)))); Value py2_40638 = add(t_40620, Value((f5909(s2_40628) * num(h4_40622)))); double q2_40639 = (2.0 + (f5909(s2_40628) * 4.0));
{ double j_40640 = 3.0;
for (; (j_40640 > 0.0); (j_40640 = (j_40640 - 1.0))) {
(void)({ const Value t85279 = self; ({ const Value t85280[] = {px3_40637, py2_40638, Value(((q2_40639 * j_40640) * 0.7)), Value(0.8), glue({TX(5391), Value((0.5 - (j_40640 * 0.1))), TX(74)})}; invoke(t85279, NM(306), SITE(55542), t85280, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t85281 = x_40627; invoke(t85281, NM(61), SITE(55543), nullptr, uint32_t(0)); });
return undefined;
}
// live 6221
Value w6008(const Call& c) { Globals& G = *now_; (void)c;     Value p_41213 = c[0]; Value S37_41214 = c[1]; Value D9_41215 = c[2]; Value v_41216 = c[3]; 
Value s2_41217 = ({ const Value t87183 = Value(toStr(get(v_41216, NM(867), SITE(56734)))); ({ const Value t87184[] = {Value(3.0), TX(33)}; invoke(t87183, NM(955), SITE(56735), t87184, uint32_t(2)); }); });
(void)({ const Value t87185 = p_41213; ({ const Value t87186[] = {get(v_41216, NM(57), SITE(56736)), Value((-27.5)), Value(23.5), Value(13.0), ({ const Value t87187 = v_41216; ({ const Value t87188[] = {TX(5741), TX(5742)}; invoke(t87187, NM(196), SITE(56737), t87188, uint32_t(2)); }); }), ({ Obj* t87189 = object(2); copyInto(t87189, G.SANS_189); t87189->put(NM(2400), Value(14.0)); Value{t87189}; })}; invoke(t87185, NM(2430), SITE(56738), t87186, uint32_t(6)); }); });
(void)({ const Value t87190 = p_41213; ({ const Value t87191[] = {s2_41217, Value(11.5), Value(23.5), Value(13.0), TX(5732), ({ Obj* t87192 = object(3); copyInto(t87192, G.SANS_189); t87192->put(NM(267), Value(0.42)); t87192->put(NM(2400), Value(39.0)); Value{t87192}; })}; invoke(t87190, NM(2430), SITE(56739), t87191, uint32_t(6)); }); });
(void)({ const Value t87193 = p_41213; ({ const Value t87194[] = {get(v_41216, NM(2439), SITE(56740)), Value(9.0), Value(39.0), Value(6.4), TX(5737), made(SHAPE(1026), {Value(1.0), Value(40.0)})}; invoke(t87193, NM(60), SITE(56741), t87194, uint32_t(6)); }); });
(void)({ const Value t87195 = p_41213; ({ const Value t87196[] = {Value(0.0), Value(0.0), ({ const Value t87197 = p_41213; ({ const Value t87198[] = {S37_41214, get(v_41216, NM(28), SITE(56742))}; invoke(t87197, NM(1353), SITE(56743), t87198, uint32_t(2)); }); }), TX(915), Value(78.0), Value(3.8), TX(5743), Value(12.0)}; invoke(t87195, NM(522), SITE(56744), t87196, uint32_t(8)); }); });
(void)({ const Value t87199 = p_41213; ({ const Value t87200[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t87201 = p_41213; ({ const Value t87202[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t87201, NM(1016), SITE(56745), t87202, uint32_t(3)); }); })}; invoke(t87199, NM(207), SITE(56746), t87200, uint32_t(4)); }); });
return undefined;
}
// lamps 7183
Value w6114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41682 = c[0]; Value t_41683 = c[1]; Value L2_41684 = c[2]; Value all6_41685 = c[3]; 
bool on13_41686 = less(get(t_41683, NM(1366), SITE(57773)), Value(0.0), 1); Value left_41687 = ({ const Value t88600 = listed({({ const Value t88596 = ({ const Value t88594 = G.DRY_91; ({ const Value t88595[] = {get(get(self, NM(898), SITE(57774)), NM(78), SITE(57775))}; invoke(t88594, NM(10), SITE(57776), t88595, uint32_t(1)); }); }); truthy(t88596) ? t88596 : listed({TX(3546), Value((less(get(t_41683, NM(2419), SITE(57777)), Value(0.7), 0) || less(get(t_41683, NM(2179), SITE(57778)), Value(130.0), 1))), get(G.C_113, NM(1067), SITE(57779))}); }), listed({TX(5932), Value(!truthy(get(t_41683, NM(2178), SITE(57780)))), get(G.C_113, NM(1067), SITE(57781))}), ({ const Value t88599 = ({ const Value t88597 = G.AIR_90; ({ const Value t88598[] = {get(get(self, NM(898), SITE(57782)), NM(78), SITE(57783))}; invoke(t88597, NM(10), SITE(57784), t88598, uint32_t(1)); }); }); truthy(t88599) ? t88599 : listed({TX(4752), Value(less(get(t_41683, NM(2437), SITE(57785)), Value(108.0), 1)), get(G.C_113, NM(1067), SITE(57786))}); })}); ({ const Value t88601[] = {get(global(NM(126), SITE(57787)), NM(1505), SITE(57788))}; invoke(t88600, NM(4), SITE(57789), t88601, uint32_t(1)); }); }); Value right_41688 = listed({listed({TX(5933), Value(less(get(t_41683, NM(2179), SITE(57790)), Value(50.0), 0)), get(G.C_113, NM(867), SITE(57791))}), listed({TX(4751), ({ const Value t88607 = get(t_41683, NM(2445), SITE(57792)); !t88607.none() ? t88607 : Value(({ Value t88606 = get(t_41683, NM(2243), SITE(57793)); less(t88606, Value(Jmax(0.4, (num(({ const Value t88605 = ({ Value t88603; t88603 = ({ const Value t88604 = get(get(self, NM(898), SITE(57794)), NM(1938), SITE(57795)); if (t88604.none()) goto L88602; get(t88604, NM(252), SITE(57796)); }); L88602: t88603; }); truthy(t88605) ? t88605 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_113, NM(58), SITE(57797))}), listed({TX(5906), Value(less(get(t_41683, NM(1824), SITE(57798)), Value(60.0), 0)), get(G.C_113, NM(58), SITE(57799))})}); double y_41689 = (num(get(L2_41684, NM(1756), SITE(57800))) - 3.5); double gap3_41690 = (less(get(L2_41684, NM(314), SITE(57801)), Value(130.0), 1) ? 7.0 : 5.0); Value few_41691 = ({ const Value t88609 = ({ const bool t88608 = less(get(L2_41684, NM(314), SITE(57802)), Value(84.0), 0); t88608 ? Value(t88608) : get(self, NM(2410), SITE(57803)); }); truthy(t88609) ? t88609 : Value(!!truthy(get(L2_41684, NM(537), SITE(57804)))); });
(void)({ const Value t88611 = ({ const Value t88610[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t88610, uint32_t(2)); }); set(x_41682, NM(48), t88611, SITE(57805)); t88611; });
(void)({ const Value t88612 = TX(35); set(x_41682, NM(52), t88612, SITE(57806)); t88612; });
(void)({ const Value t88613 = TX(2262); set(x_41682, NM(1665), t88613, SITE(57807)); t88613; });

Value p_41694 = Value(({ Value t88614 = get(L2_41684, NM(1027), SITE(57808)); (num(t88614) - num(get(L2_41684, NM(314), SITE(57809)))); }));
for (Walk t88615(left_41687); t88615.next();) { Value i_41698 = t88615.now();
if (truthy(({ const double t88616 = f6116(i_41698, p_41694, few_41691, on13_41686, all6_41685, x_41682, y_41689); truthy(t88616) ? Value(t88616) : Value(!truthy(few_41691)); }))) {
(void)(p_41694 = ({ Value t88617 = p_41694; add(t88617, add(f6115(i_41698, x_41682), Value(gap3_41690))); }));
}
}
(void)({ const Value t88618 = p_41694; set(self, NM(2413), t88618, SITE(57810)); t88618; });
(void)(p_41694 = ({ Value t88619 = get(L2_41684, NM(1027), SITE(57811)); add(t88619, get(L2_41684, NM(314), SITE(57812))); }));
for (Walk t88620(({ const Value t88621 = right_41688; invoke(t88621, NM(177), SITE(57813), nullptr, uint32_t(0)); })); t88620.next();) { Value i_41699 = t88620.now();
if (truthy(({ const double t88623 = f6116(i_41699, Value(({ Value t88622 = p_41694; (num(t88622) - num(f6115(i_41699, x_41682))); })), few_41691, on13_41686, all6_41685, x_41682, y_41689); truthy(t88623) ? Value(t88623) : Value(!truthy(few_41691)); }))) {
(void)(p_41694 = Value(({ Value t88624 = p_41694; (num(t88624) - num(add(f6115(i_41699, x_41682), Value(gap3_41690)))); })));
}
}
(void)({ const Value t88625 = p_41694; set(self, NM(2414), t88625, SITE(57814)); t88625; });
return undefined;
}
// ellipse 8721
Value w6175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41930 = c[0]; Value y_41931 = c[1]; Value r_41932 = c[2]; Value s2_41933 = c[3]; Value t_41934 = c[4]; Value a2_41935 = c[5]; Value b_41936 = c[6]; Value q2_41937 = c[7]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88956[] = {Value((num(x_41930) - num(r_41932))), Value((num(y_41931) - num(s2_41933)))}; call(G.see_287, undefined, t88956, uint32_t(2)); });
(void)({ const Value t88957[] = {add(x_41930, r_41932), add(y_41931, s2_41933)}; call(G.see_287, undefined, t88957, uint32_t(2)); });
(void)({ const Value t88958 = get(G.P_274, NM(133), SITE(58039)); ({ const Value t88959[] = {self, x_41930, y_41931, r_41932, s2_41933, t_41934, a2_41935, b_41936, q2_41937}; invoke(t88958, NM(272), SITE(58040), t88959, uint32_t(9)); }); });
return undefined;
}
// cross 9991
Value w6279(const Call& c) { (void)c;     Value P14_42513 = c[0]; Value a2_42514 = c[1]; Value b_42515 = c[2]; Value t90250 = c[3]; if (t90250.undef()) t90250 = Value(2.6); Value h4_42516 = t90250; 
return ({ const Value t90251 = P14_42513; ({ const Value t90252[] = {listed({listed({listed({a2_42514, Value((num(b_42515) - 0.4))}), listed({a2_42514, add(b_42515, h4_42516)})}), listed({listed({Value((num(a2_42514) - (num(h4_42516) * 0.3))), add(b_42515, Value((num(h4_42516) * 0.64)))}), listed({add(a2_42514, Value((num(h4_42516) * 0.3))), add(b_42515, Value((num(h4_42516) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_42513, NM(191), SITE(59005))))))}; invoke(t90251, NM(205), SITE(59006), t90252, uint32_t(3)); }); });
}
// species 10915
Value w6360(const Call& c) { (void)c;     Value r_42994 = c[0]; 
return (less(r_42994, Value(0.8), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// dam 11636
Value w6419(const Call& c) { Globals& G = *now_; (void)c;     Value K_43341 = c[0]; Value i_43342 = c[1]; Value T4_43343 = c[2]; 
const Value t92403 = K_43341; needObject(t92403); Value c2_43344 = get(t92403, NM(99), SITE(60371)); Value css11_43345 = get(t92403, NM(188), SITE(60372)); Value L2_43346 = get(t92403, NM(190), SITE(60373)); const Value t92404 = T4_43343; needObject(t92404); Value m3_43347 = get(t92404, NM(191), SITE(60374)); Value X_43348 = get(t92404, NM(76), SITE(60375)); Value y_43349 = get(t92404, NM(33), SITE(60376)); double w_43350 = (95.0 + (60.0 * num(({ const Value t92405 = T4_43343; ({ const Value t92406[] = {Value(1.0)}; invoke(t92405, NM(97), SITE(60377), t92406, uint32_t(1)); }); })))); double h4_43351 = 62.0; double top2_43352 = (num(y_43349) - (h4_43351 * num(m3_43347)));

(void)({ const Value t92407 = c2_43344; invoke(t92407, NM(132), SITE(60378), nullptr, uint32_t(0)); });
(void)({ const Value t92408 = c2_43344; ({ const Value t92409[] = {Value((num(X_43348) - (w_43350 * num(m3_43347)))), Value(top2_43352)}; invoke(t92408, NM(139), SITE(60379), t92409, uint32_t(2)); }); });
(void)({ const Value t92410 = c2_43344; ({ const Value t92411[] = {X_43348, Value((top2_43352 + (5.0 * num(m3_43347)))), add(X_43348, Value((w_43350 * num(m3_43347)))), Value(top2_43352)}; invoke(t92410, NM(322), SITE(60380), t92411, uint32_t(4)); }); });
(void)({ const Value t92412 = c2_43344; ({ const Value t92413[] = {add(X_43348, Value(((w_43350 * 0.6) * num(m3_43347)))), add(y_43349, Value((6.0 * num(m3_43347))))}; invoke(t92412, NM(138), SITE(60381), t92413, uint32_t(2)); }); });
(void)({ const Value t92414 = c2_43344; ({ const Value t92415[] = {Value((num(X_43348) - ((w_43350 * 0.6) * num(m3_43347)))), add(y_43349, Value((6.0 * num(m3_43347))))}; invoke(t92414, NM(138), SITE(60382), t92415, uint32_t(2)); }); });
(void)({ const Value t92416 = c2_43344; invoke(t92416, NM(137), SITE(60383), nullptr, uint32_t(0)); });
(void)({ const Value t92419 = ({ const Value t92417 = T4_43343; ({ const Value t92418[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t92417, NM(197), SITE(60384), t92418, uint32_t(1)); }); }); set(c2_43344, NM(49), t92419, SITE(60385)); t92419; });
(void)({ const Value t92420 = c2_43344; invoke(t92420, NM(134), SITE(60386), nullptr, uint32_t(0)); });
(void)({ const Value t92421 = get(T4_43343, NM(195), SITE(60387)); set(c2_43344, NM(131), t92421, SITE(60388)); t92421; });
(void)({ const double t92422 = 0.8; set(c2_43344, NM(135), Value(t92422), SITE(60389)); t92422; });
(void)({ const Value t92423 = c2_43344; invoke(t92423, NM(136), SITE(60390), nullptr, uint32_t(0)); });
(void)({ const Value t92424 = c2_43344; invoke(t92424, NM(54), SITE(60391), nullptr, uint32_t(0)); });
(void)({ const double t92425 = 0.3; set(c2_43344, NM(151), Value(t92425), SITE(60392)); t92425; });
(void)({ const Value t92426 = c2_43344; invoke(t92426, NM(132), SITE(60393), nullptr, uint32_t(0)); });
{ double e_43358 = (-5.0);
for (; (e_43358 <= 5.0); (e_43358 = (e_43358 + 1.0))) {
{
(void)({ const Value t92428 = c2_43344; ({ const Value t92429[] = {add(X_43348, Value((((e_43358 * w_43350) * 0.17) * num(m3_43347)))), Value((top2_43352 + (3.0 * num(m3_43347))))}; invoke(t92428, NM(139), SITE(60394), t92429, uint32_t(2)); }); });
(void)({ const Value t92430 = c2_43344; ({ const Value t92431[] = {add(X_43348, Value((((e_43358 * w_43350) * 0.11) * num(m3_43347)))), add(y_43349, Value((4.0 * num(m3_43347))))}; invoke(t92430, NM(138), SITE(60395), t92431, uint32_t(2)); }); });
}
} }
(void)({ const Value t92432 = c2_43344; invoke(t92432, NM(136), SITE(60396), nullptr, uint32_t(0)); });
(void)({ const Value t92433 = c2_43344; invoke(t92433, NM(61), SITE(60397), nullptr, uint32_t(0)); });
(void)({ const Value t92437 = ({ const Value t92434[] = {({ const Value t92435 = K_43341; ({ const Value t92436[] = {get(L2_43346, NM(238), SITE(60398)), G.WHITE5_408, Value((0.3 + (0.5 * num(get(L2_43346, NM(223), SITE(60399))))))}; invoke(t92435, NM(189), SITE(60400), t92436, uint32_t(3)); }); }), Value(0.75)}; call(css11_43345, undefined, t92434, uint32_t(2)); }); set(c2_43344, NM(49), t92437, SITE(60401)); t92437; });
if (less(({ const Value t92438 = T4_43343; ({ const Value t92439[] = {Value(2.0)}; invoke(t92438, NM(97), SITE(60402), t92439, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t92440 = c2_43344; ({ const Value t92441[] = {Value((num(X_43348) - 1.0)), Value((top2_43352 + (3.0 * num(m3_43347)))), Value(2.2), Value((h4_43351 * num(m3_43347)))}; invoke(t92440, NM(235), SITE(60403), t92441, uint32_t(4)); }); });
}
(void)f6420((-1.0), c2_43344, X_43348, w_43350, m3_43347, y_43349, h4_43351, top2_43352, i_43342, K_43341, L2_43346, T4_43343, css11_43345);
(void)f6420(1.0, c2_43344, X_43348, w_43350, m3_43347, y_43349, h4_43351, top2_43352, i_43342, K_43341, L2_43346, T4_43343, css11_43345);
{ double e_43359 = (-6.0);
for (; (e_43359 <= 6.0); (e_43359 = (e_43359 + 1.0))) {
{
Value a2_43360 = ({ const Value t92443 = L2_43346; ({ const Value t92444[] = {Value(((e_43359 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t92443, NM(171), SITE(60404), t92444, uint32_t(4)); }); });
if (less(a2_43360, Value(0.01), 1)) {
(void)({ const Value t92446 = ({ const Value t92445[] = {G.WARM5_409, Value((0.8 * num(a2_43360)))}; call(css11_43345, undefined, t92445, uint32_t(2)); }); set(c2_43344, NM(49), t92446, SITE(60405)); t92446; });
(void)({ const Value t92447 = c2_43344; ({ const Value t92448[] = {add(X_43348, Value((((e_43359 * w_43350) * 0.15) * num(m3_43347)))), Value((top2_43352 - 1.5)), Value(1.2), Value(1.2)}; invoke(t92447, NM(235), SITE(60406), t92448, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// hull2 12805
Value w6479(const Call& c) { (void)c;     Value P14_43806 = c[0]; Value len_43807 = c[1]; Value up6_43808 = c[2]; Value col_43809 = c[3]; Value low9_43810 = c[4]; 
double h4_43811 = (num(len_43807) / 2.0);
(void)({ const Value t94039 = P14_43806; ({ const Value t94040[] = {listed({listed({Value((-h4_43811)), Value(0.0)}), listed({Value(((-h4_43811) - (num(len_43807) * 0.004))), up6_43808}), listed({Value((h4_43811 - (num(len_43807) * 0.03))), Value((num(up6_43808) * 1.02))}), listed({Value((h4_43811 + (num(len_43807) * 0.02))), Value((num(up6_43808) * 1.25))}), listed({Value((h4_43811 - (num(len_43807) * 0.035))), Value(0.0)})}), col_43809}; invoke(t94039, NM(203), SITE(61639), t94040, uint32_t(2)); }); });
if (truthy(low9_43810)) {
(void)({ const Value t94041 = P14_43806; ({ const Value t94042[] = {listed({listed({Value((-h4_43811)), Value(0.0)}), listed({Value((-h4_43811)), Value((num(up6_43808) * 0.16))}), listed({Value((h4_43811 - (num(len_43807) * 0.03))), Value((num(up6_43808) * 0.16))}), listed({Value((h4_43811 - (num(len_43807) * 0.035))), Value(0.0)})}), low9_43810, Value(false)}; invoke(t94041, NM(203), SITE(61640), t94042, uint32_t(3)); }); });
}
return undefined;
}
// brickchurch 13638
Value w6531(const Call& c) { Globals& G = *now_; (void)c;     Value K_44306 = c[0]; Value i_44307 = c[1]; Value T4_44308 = c[2]; 
Value P14_44309 = f89(K_44306, T4_44308, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t95536 = T4_44308; ({ const Value t95537[] = {Value(1.0)}; invoke(t95536, NM(97), SITE(62526), t95537, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_44310 = ({ Value t95540 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t95540, double(i32((num(({ const Value t95538 = T4_44308; ({ const Value t95539[] = {Value(2.0)}; invoke(t95538, NM(97), SITE(62527), t95539, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_44311 = (34.0 + (14.0 * num(({ const Value t95541 = T4_44308; ({ const Value t95542[] = {Value(3.0)}; invoke(t95541, NM(97), SITE(62528), t95542, uint32_t(1)); }); }))));
(void)({ const Value t95543 = P14_44309; ({ const Value t95544[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_44310, G.TILE_266, Value(0.0)}; invoke(t95543, NM(123), SITE(62529), t95544, uint32_t(8)); }); });
{ double e_44312 = 0.0;
for (; (e_44312 < 7.0); (e_44312 = (e_44312 + 1.0))) {
(void)({ const Value t95546 = P14_44309; ({ const Value t95547[] = {Value((10.0 + (e_44312 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_44308, NM(191), SITE(62530)), Value(1.0), 1))}; invoke(t95546, NM(204), SITE(62531), t95547, uint32_t(6)); }); });
} }
(void)({ const Value t95548 = P14_44309; ({ const Value t95549[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_44307, NM(72), SITE(62532)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t95548, NM(214), SITE(62533), t95549, uint32_t(10)); }); });
(void)({ const Value t95550 = P14_44309; ({ const Value t95551[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_44311), b_44310}; invoke(t95550, NM(204), SITE(62534), t95551, uint32_t(5)); }); });
for (Walk t95552(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t95552.next();) { const Value t95553 = listOf(t95552.now()); Value u_44313 = element(t95553, 0.0); Value n3_44314 = element(t95553, 1.0); Value d_44315 = element(t95553, 2.0); Value w_44316 = element(t95553, 3.0); Value hh_44317 = element(t95553, 4.0);
(void)({ const Value t95554 = P14_44309; ({ const Value t95555[] = {Value((-0.6)), Value((h4_44311 * num(u_44313))), n3_44314, Value(1.0), d_44315, Value(0.0), w_44316, hh_44317, add(get(i_44307, NM(72), SITE(62535)), Value(3.0)), made(SHAPE(1150), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t95554, NM(214), SITE(62536), t95555, uint32_t(10)); }); });
}
if (less(({ const Value t95556 = T4_44308; ({ const Value t95557[] = {Value(4.0)}; invoke(t95556, NM(97), SITE(62537), t95557, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t95558 = P14_44309; ({ const Value t95559[] = {listed({listed({Value((-3.6)), Value(h4_44311)}), listed({Value(3.5), Value((h4_44311 + 34.0))}), listed({Value(10.6), Value(h4_44311)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t95558, NM(203), SITE(62538), t95559, uint32_t(2)); }); });
} else {
{
(void)({ const Value t95560 = P14_44309; ({ const Value t95561[] = {listed({listed({Value((-3.0)), Value(h4_44311)}), listed({Value((-3.0)), Value((h4_44311 + 3.0))}), listed({Value((-0.6)), Value((h4_44311 + 3.0))}), listed({Value((-0.6)), Value((h4_44311 + 6.0))}), listed({Value(1.6), Value((h4_44311 + 6.0))}), listed({Value(1.6), Value((h4_44311 + 9.0))}), listed({Value(5.4), Value((h4_44311 + 9.0))}), listed({Value(5.4), Value((h4_44311 + 6.0))}), listed({Value(7.6), Value((h4_44311 + 6.0))}), listed({Value(7.6), Value((h4_44311 + 3.0))}), listed({Value(10.0), Value((h4_44311 + 3.0))}), listed({Value(10.0), Value(h4_44311)})}), b_44310}; invoke(t95560, NM(203), SITE(62539), t95561, uint32_t(2)); }); });
(void)({ const Value t95562 = P14_44309; ({ const Value t95563[] = {Value(0.4), Value((h4_44311 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1150), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t95562, NM(214), SITE(62540), t95563, uint32_t(10)); }); });
}
}
(void)({ const Value t95564 = P14_44309; ({ const Value t95565[] = {Value(3.5), Value((h4_44311 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t95564, NM(207), SITE(62541), t95565, uint32_t(5)); }); });
(void)({ const Value t95566 = P14_44309; ({ const Value t95567[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_44311)}), listed({Value(10.0), Value(h4_44311)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t95566, NM(212), SITE(62542), t95567, uint32_t(3)); }); });
(void)({ const Value t95568 = P14_44309; ({ const Value t95569[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(70), Value(3.0)}; invoke(t95568, NM(221), SITE(62543), t95569, uint32_t(5)); }); });
(void)({ const Value t95570 = P14_44309; ({ const Value t95571[] = {Value(56.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t95570, NM(221), SITE(62544), t95571, uint32_t(5)); }); });
return undefined;
}
// court 14365
Value w6593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44782 = c[0]; Value r_44783 = c[1]; Value s2_44784 = c[2]; 
{ double e_44785 = 0.0;
for (; (e_44785 < 3.0); (e_44785 = (e_44785 + 1.0))) {
{
double a2_44786 = ((-36.0) + (e_44785 * 24.0)); double f3_44787 = (5.0 + double(i32((num(({ const Value t96858[] = {s2_44784, Value(e_44785)}; call(G.hash_29, undefined, t96858, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t96859 = P14_44782; ({ const Value t96860[] = {Value(a2_44786), Value((-1.0)), Value(23.4), Value(((f3_44787 * 3.5) + 2.0)), ({ Value t96862 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t96862, double(i32((num(({ const Value t96861[] = {s2_44784, Value(e_44785), Value(1.0)}; call(G.hash_29, undefined, t96861, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t96859, NM(204), SITE(63283), t96860, uint32_t(5)); }); });
(void)({ const Value t96863 = P14_44782; ({ const Value t96864[] = {Value((a2_44786 + 1.6)), Value(2.0), Value(7.0), Value(f3_44787), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_44784, Value(e_44785))}; invoke(t96863, NM(214), SITE(63284), t96864, uint32_t(9)); }); });
(void)({ const Value t96865 = P14_44782; ({ const Value t96866[] = {listed({listed({Value((a2_44786 - 0.3)), Value(((f3_44787 * 3.5) + 1.0))}), listed({Value((a2_44786 + 2.0)), Value(((f3_44787 * 3.5) + 4.0))}), listed({Value((a2_44786 + 21.4)), Value(((f3_44787 * 3.5) + 4.0))}), listed({Value((a2_44786 + 23.7)), Value(((f3_44787 * 3.5) + 1.0))})}), ({ const Value t96867 = P14_44782; ({ const Value t96868[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t96867, NM(209), SITE(63285), t96868, uint32_t(1)); }); })}; invoke(t96865, NM(203), SITE(63286), t96866, uint32_t(2)); }); });
}
} }
return undefined;
}
// bonfire 15996
Value w6725(const Call& c) { Globals& G = *now_; (void)c;     Value K_45407 = c[0]; Value q2_45408 = c[1]; Value T4_45409 = c[2]; 
Value P14_45410 = f89(K_45407, T4_45409, undefined);
(void)({ const Value t98329 = T4_45409; ({ const Value t98330[] = {get(T4_45409, NM(0), SITE(64267)), get(T4_45409, NM(33), SITE(64268)), Value(4.0)}; invoke(t98329, NM(281), SITE(64269), t98330, uint32_t(3)); }); });
{ double e_45413 = 0.0;
for (; (e_45413 < 26.0); (e_45413 = (e_45413 + 1.0))) {
{
double u_45414 = Jmod((e_45413 * 0.618), 1.0); double a2_45415 = ((-3.7) + (7.4 * u_45414)); double h4_45416 = (1.0 + ({ double t98335 = (2.7 * std::sin((M_PI * num(({ const Value t98332[] = {Value((0.06 + (0.88 * u_45414)))}; call(G.clamp_25, undefined, t98332, uint32_t(1)); }))))); (t98335 * (0.75 + (0.35 * num(({ const Value t98333 = T4_45409; ({ const Value t98334[] = {Value(e_45413)}; invoke(t98333, NM(97), SITE(64270), t98334, uint32_t(1)); }); }))))); })); double lean5_45417 = ({ double t98340 = ((0.5 - u_45414) * num(add(Value(1.6), ({ const Value t98336 = T4_45409; ({ const Value t98337[] = {Value((e_45413 + 30.0))}; invoke(t98336, NM(97), SITE(64271), t98337, uint32_t(1)); }); })))); (t98340 + ((num(({ const Value t98338 = T4_45409; ({ const Value t98339[] = {Value((e_45413 + 60.0))}; invoke(t98338, NM(97), SITE(64272), t98339, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t98341 = P14_45410; ({ const Value t98342[] = {listed({listed({listed({Value(a2_45415), Value(0.0)}), listed({Value((a2_45415 + lean5_45417)), Value(h4_45416)})})}), ({ Value t98343 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t98343, double(i32(e_45413) & i32(3.0))); }), Value(Jmax(1.2, ({ double t98346 = (0.12 + (0.14 * num(({ const Value t98344 = T4_45409; ({ const Value t98345[] = {Value((e_45413 + 90.0))}; invoke(t98344, NM(97), SITE(64273), t98345, uint32_t(1)); }); })))); (t98346 * num(get(T4_45409, NM(191), SITE(64274)))); })))}; invoke(t98341, NM(205), SITE(64275), t98342, uint32_t(3)); }); });
}
} }
(void)({ const Value t98347 = P14_45410; ({ const Value t98348[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t98347, NM(203), SITE(64276), t98348, uint32_t(3)); }); });
{ double e_45418 = 0.0;
for (; (e_45418 < 14.0); (e_45418 = (e_45418 + 1.0))) {
{
Value u_45419 = ({ const Value t98350 = T4_45409; ({ const Value t98351[] = {Value((e_45418 + 120.0))}; invoke(t98350, NM(97), SITE(64277), t98351, uint32_t(1)); }); }); double a2_45420 = ((-3.0) + (5.2 * num(u_45419)));
(void)({ const Value t98352 = P14_45410; ({ const Value t98353[] = {listed({listed({listed({Value(a2_45420), Value((0.15 + ({ double t98356 = (1.5 * std::sin((M_PI * num(u_45419)))); (t98356 * num(({ const Value t98354 = T4_45409; ({ const Value t98355[] = {Value((e_45418 + 140.0))}; invoke(t98354, NM(97), SITE(64278), t98355, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_45420 + 0.9)), ({ const Value t98357 = T4_45409; ({ const Value t98358[] = {Value(e_45418)}; invoke(t98357, NM(97), SITE(64279), t98358, uint32_t(1)); }); })), Value((0.3 + ({ double t98361 = (1.7 * std::sin((M_PI * num(u_45419)))); (t98361 * num(({ const Value t98359 = T4_45409; ({ const Value t98360[] = {Value((e_45418 + 160.0))}; invoke(t98359, NM(97), SITE(64280), t98360, uint32_t(1)); }); }))); })))})})}), ({ Value t98362 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t98362, Jmod(e_45418, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_45409, NM(191), SITE(64281))))))}; invoke(t98352, NM(205), SITE(64282), t98353, uint32_t(3)); }); });
}
} }
double on13_45411 = ({ double t98369 = ({ double t98367 = ({ Value t98366 = ({ const Value t98363 = get(K_45407, NM(190), SITE(64283)); ({ const Value t98364[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t98363, NM(171), SITE(64284), t98364, uint32_t(4)); }); }); (num(t98366) * (1.0 - num(({ const Value t98365[] = {get(K_45407, NM(68), SITE(64285)), Value(23.0), Value(23.9)}; call(G.ease_28, undefined, t98365, uint32_t(3)); })))); }); (t98367 * (less(get(K_45407, NM(68), SITE(64286)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t98369 * (1.0 - num(({ const Value t98368[] = {get(get(K_45407, NM(91), SITE(64287)), NM(69), SITE(64288)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t98368, uint32_t(3)); })))); });
if ((on13_45411 < 0.02)) {
return undefined;
}
(void)({ const Value t98370 = P14_45410; ({ const Value t98371[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_45411)), Value(0.1)}; invoke(t98370, NM(219), SITE(64289), t98371, uint32_t(6)); }); });
const Value t98372 = K_45407; needObject(t98372); Value c2_45412 = get(t98372, NM(99), SITE(64290));
for (Walk t98373(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t98373.next();) { const Value t98374 = listOf(t98373.now()); Value w_45421 = element(t98374, 0.0); Value h4_45422 = element(t98374, 1.0); Value q1_45423 = element(t98374, 2.0);
{
(void)({ const Value t98375 = c2_45412; invoke(t98375, NM(132), SITE(64291), nullptr, uint32_t(0)); });
(void)({ const Value t98376 = c2_45412; ({ const Value t98377[] = {({ const Value t98378 = P14_45410; ({ const Value t98379[] = {Value((-num(w_45421)))}; invoke(t98378, NM(76), SITE(64292), t98379, uint32_t(1)); }); }), ({ const Value t98380 = P14_45410; ({ const Value t98381[] = {Value(0.4)}; invoke(t98380, NM(198), SITE(64293), t98381, uint32_t(1)); }); })}; invoke(t98376, NM(139), SITE(64294), t98377, uint32_t(2)); }); });
{ double e_45424 = 0.0;
for (; (e_45424 <= 8.0); (e_45424 = (e_45424 + 1.0))) {
{
double u_45425 = (e_45424 / 8.0);
(void)({ const Value t98383 = c2_45412; ({ const Value t98384[] = {({ const Value t98385 = P14_45410; ({ const Value t98386[] = {({ Value t98389 = ({ const Value t98387[] = {Value((-num(w_45421))), w_45421, Value(u_45425)}; call(G.mix_26, undefined, t98387, uint32_t(3)); }); add(t98389, Value((0.14 * std::sin(({ double t98388 = (num(get(K_45407, NM(94), SITE(64295))) * 9.0); (t98388 + e_45424); }))))); })}; invoke(t98385, NM(76), SITE(64296), t98386, uint32_t(1)); }); }), ({ const Value t98390 = P14_45410; ({ const Value t98391[] = {Value((0.4 + ({ double t98393 = (num(h4_45422) * Jpow(std::sin((M_PI * u_45425)), 0.7)); (t98393 * (truthy(double(i32(e_45424) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t98392 = (num(get(K_45407, NM(94), SITE(64297))) * 11.0); (t98392 + (e_45424 * 2.0)); })))))); })))}; invoke(t98390, NM(198), SITE(64298), t98391, uint32_t(1)); }); })}; invoke(t98383, NM(138), SITE(64299), t98384, uint32_t(2)); }); });
}
} }
(void)({ const Value t98394 = c2_45412; ({ const Value t98395[] = {({ const Value t98396 = P14_45410; ({ const Value t98397[] = {w_45421}; invoke(t98396, NM(76), SITE(64300), t98397, uint32_t(1)); }); }), ({ const Value t98398 = P14_45410; ({ const Value t98399[] = {Value(0.4)}; invoke(t98398, NM(198), SITE(64301), t98399, uint32_t(1)); }); })}; invoke(t98394, NM(138), SITE(64302), t98395, uint32_t(2)); }); });
(void)({ const Value t98400 = c2_45412; invoke(t98400, NM(137), SITE(64303), nullptr, uint32_t(0)); });
(void)({ const Value t98403 = ({ const Value t98401 = K_45407; ({ const Value t98402[] = {q1_45423, Value((0.82 * on13_45411))}; invoke(t98401, NM(188), SITE(64304), t98402, uint32_t(2)); }); }); set(c2_45412, NM(49), t98403, SITE(64305)); t98403; });
(void)({ const Value t98404 = c2_45412; invoke(t98404, NM(134), SITE(64306), nullptr, uint32_t(0)); });
}
}
{ double e_45426 = 0.0;
for (; (e_45426 < 8.0); (e_45426 = (e_45426 + 1.0))) {
(void)({ const Value t98406[] = {K_45407, q2_45408, Value(({ double t98407 = ((e_45426 < 4.0) ? (-9.0) : 4.4); (t98407 + (Jmod(e_45426, 4.0) * 1.2)); })), made(SHAPE(1177), {Value(((e_45426 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_45426, 3.0) == 1.0) ? TX(606) : ({ 0.0; undefined; })), Value(3.0), ({ Value t98408 = listed({TX(6034), TX(6087), TX(6116)}); element(t98408, Jmod(e_45426, 3.0)); })}), Value(e_45426)}; call(G.one2_498, undefined, t98406, uint32_t(5)); });
} }
return undefined;
}
// function 16543
Value w6758(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_45550 = c[0]; Value y_45551 = c[1]; 
return add(x_45550, Value(({ double t98674 = (num(y_45551) - num(x_45550)); (t98674 * num(f6757(a2_45545, b_45546, c2_45547, n3_45548))); })));
}
// from 17272
Value w6767(const Call& c) { (void)c;     Value dx_45567 = c[0]; Value dy_45568 = c[1]; Value k_45569 = c[2]; Value c2_45570 = c[3]; 
double l_45571 = ({ const double t98689 = Jhypot(num(dx_45567), num(dy_45568)); truthy(t98689) ? t98689 : 1.0; });
return made(SHAPE(388), {Value((num(dx_45567) / l_45571)), Value((num(dy_45568) / l_45571)), k_45569, c2_45570});
}
// bikes 17774
Value w6795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45637 = c[0]; Value a2_45638 = c[1]; Value b_45639 = c[2]; Value y_45640 = c[3]; 
double m3_45641 = (num(add(a2_45638, b_45639)) / 2.0); double r_45642 = 0.3;
for (Walk t98808(listed({Value((m3_45641 - 0.48)), Value((m3_45641 + 0.48))})); t98808.next();) { Value x_45643 = t98808.now();
{
(void)({ const Value t98809 = c2_45637; ({ const Value t98810[] = {add(x_45643, Value(r_45642)), add(y_45640, Value(0.38))}; invoke(t98809, NM(139), SITE(64510), t98810, uint32_t(2)); }); });
(void)({ const Value t98811 = c2_45637; ({ const Value t98812[] = {x_45643, add(y_45640, Value(0.38)), Value(r_45642), Value(0.0), Value(G.TAU12_561)}; invoke(t98811, NM(146), SITE(64511), t98812, uint32_t(5)); }); });
}
}
(void)({ const Value t98813 = c2_45637; ({ const Value t98814[] = {Value((m3_45641 - 0.48)), add(y_45640, Value(0.38))}; invoke(t98813, NM(139), SITE(64512), t98814, uint32_t(2)); }); });
(void)({ const Value t98815 = c2_45637; ({ const Value t98816[] = {Value((m3_45641 - 0.15)), add(y_45640, Value(0.82))}; invoke(t98815, NM(138), SITE(64513), t98816, uint32_t(2)); }); });
(void)({ const Value t98817 = c2_45637; ({ const Value t98818[] = {Value((m3_45641 + 0.36)), add(y_45640, Value(0.86))}; invoke(t98817, NM(138), SITE(64514), t98818, uint32_t(2)); }); });
(void)({ const Value t98819 = c2_45637; ({ const Value t98820[] = {Value(m3_45641), add(y_45640, Value(0.36))}; invoke(t98819, NM(138), SITE(64515), t98820, uint32_t(2)); }); });
(void)({ const Value t98821 = c2_45637; invoke(t98821, NM(137), SITE(64516), nullptr, uint32_t(0)); });
(void)({ const Value t98822 = c2_45637; ({ const Value t98823[] = {Value((m3_45641 - 0.18)), add(y_45640, Value(0.92))}; invoke(t98822, NM(139), SITE(64517), t98823, uint32_t(2)); }); });
(void)({ const Value t98824 = c2_45637; ({ const Value t98825[] = {Value(m3_45641), add(y_45640, Value(0.36))}; invoke(t98824, NM(138), SITE(64518), t98825, uint32_t(2)); }); });
(void)({ const Value t98826 = c2_45637; ({ const Value t98827[] = {Value((m3_45641 + 0.3)), add(y_45640, Value(0.98))}; invoke(t98826, NM(139), SITE(64519), t98827, uint32_t(2)); }); });
(void)({ const Value t98828 = c2_45637; ({ const Value t98829[] = {Value((m3_45641 + 0.48)), add(y_45640, Value(0.38))}; invoke(t98828, NM(138), SITE(64520), t98829, uint32_t(2)); }); });
(void)({ const Value t98830 = c2_45637; ({ const Value t98831[] = {Value((m3_45641 - 0.28)), add(y_45640, Value(0.92))}; invoke(t98830, NM(139), SITE(64521), t98831, uint32_t(2)); }); });
(void)({ const Value t98832 = c2_45637; ({ const Value t98833[] = {Value((m3_45641 - 0.06)), add(y_45640, Value(0.92))}; invoke(t98832, NM(138), SITE(64522), t98833, uint32_t(2)); }); });
(void)({ const Value t98834 = c2_45637; ({ const Value t98835[] = {a2_45638, add(y_45640, Value(0.06))}; invoke(t98834, NM(139), SITE(64523), t98835, uint32_t(2)); }); });
(void)({ const Value t98836 = c2_45637; ({ const Value t98837[] = {add(b_45639, Value(0.1)), add(y_45640, Value(0.06))}; invoke(t98836, NM(138), SITE(64524), t98837, uint32_t(2)); }); });
return undefined;
}
// tree 17794
Value w6796(const Call& c) { (void)c;     Value c2_45644 = c[0]; Value a2_45645 = c[1]; Value b_45646 = c[2]; Value y_45647 = c[3]; 
double A3_45648 = (num(a2_45645) - 0.5); Value B8_45649 = add(b_45646, Value(0.45)); double n3_45650 = 7.0; double w_45651 = (num(B8_45649) - A3_45648);
(void)({ const Value t98838 = c2_45644; ({ const Value t98839[] = {B8_45649, add(y_45647, Value(0.1))}; invoke(t98838, NM(139), SITE(64525), t98839, uint32_t(2)); }); });
(void)({ const Value t98840 = c2_45644; ({ const Value t98841[] = {B8_45649, add(y_45647, Value(0.24))}; invoke(t98840, NM(138), SITE(64526), t98841, uint32_t(2)); }); });
{ double i_45652 = 0.0;
for (; (i_45652 < n3_45650); (i_45652 = (i_45652 + 1.0))) {
{
double x_45653 = ({ double t98843 = (num(B8_45649) - 0.12); (t98843 - ((i_45652 * w_45651) / n3_45650)); }); double t_45654 = (0.3 * (1.0 - (i_45652 / n3_45650)));
(void)({ const Value t98844 = c2_45644; ({ const Value t98845[] = {Value(x_45653), add(add(y_45647, Value(0.22)), Value(t_45654))}; invoke(t98844, NM(138), SITE(64527), t98845, uint32_t(2)); }); });
(void)({ const Value t98846 = c2_45644; ({ const Value t98847[] = {Value((x_45653 - ((w_45651 / n3_45650) * 0.5))), add(add(y_45647, Value(0.2)), Value((t_45654 * 0.62)))}; invoke(t98846, NM(138), SITE(64528), t98847, uint32_t(2)); }); });
}
} }
(void)({ const Value t98848 = c2_45644; ({ const Value t98849[] = {Value((A3_45648 - 0.1)), add(y_45647, Value(0.16))}; invoke(t98848, NM(138), SITE(64529), t98849, uint32_t(2)); }); });
(void)({ const Value t98850 = c2_45644; ({ const Value t98851[] = {Value((num(B8_45649) - 0.1)), add(y_45647, Value(0.04))}; invoke(t98850, NM(138), SITE(64530), t98851, uint32_t(2)); }); });
(void)({ const Value t98852 = c2_45644; invoke(t98852, NM(137), SITE(64531), nullptr, uint32_t(0)); });
return Value(true);
}
// function 18494
Value w6822(const Call& c) { (void)c;   const Value s2_45745 = c.fn->held_()[0]; const Value T4_45744 = c.fn->held_()[1]; const Value me_45746 = c.fn->held_()[2];  Value o2_45749 = c[0]; 
return Value(((((((less(get(o2_45749, NM(85), SITE(64830)), Value(0.0), 1) && !truthy(get(o2_45749, NM(497), SITE(64831)))) && !truthy(get(o2_45749, NM(547), SITE(64832)))) && !truthy(get(o2_45749, NM(2512), SITE(64833)))) && ({ Value t99160 = get(o2_45749, NM(81), SITE(64834)); less(t99160, add(s2_45745, Value(3.0)), 1); })) && ({ double t99161 = (num(get(o2_45749, NM(81), SITE(64835))) - num(s2_45745)); (t99161 < (70.0 + (Jmax(0.0, num(get(T4_45744, NM(141), SITE(64836)))) * 1.6))); })) && (std::fabs((num(get(o2_45749, NM(6), SITE(64837))) - num(me_45746))) < 0.6)));
}
// constructor 18767
Value w6840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_45792 = c[0]; 
(void)({ const Value t99244 = T4_45792; set(self, NM(798), t99244, SITE(64952)); t99244; });
(void)({ const Value t99245 = Value(object()); set(self, NM(2524), t99245, SITE(64953)); t99245; });
(void)({ const Value t99246 = construct(global(NM(369), SITE(64954)), nullptr, uint32_t(0)); set(self, NM(2525), t99246, SITE(64955)); t99246; });
(void)({ const Value t99247 = Value(array()); set(self, NM(928), t99247, SITE(64956)); t99247; });
(void)({ const Value t99248 = construct(global(NM(369), SITE(64957)), nullptr, uint32_t(0)); set(self, NM(573), t99248, SITE(64958)); t99248; });
(void)({ const Value t99251 = ({ const Value t99249 = global(NM(126), SITE(64959)); ({ const Value t99250[] = {made(SHAPE(9), {Value(32.0)}), Value(function(w6841, "", 2, {}, 2))}; invoke(t99249, NM(127), SITE(64960), t99250, uint32_t(2)); }); }); set(self, NM(445), t99251, SITE(64961)); t99251; });
(void)({ const Value t99252 = Value(array()); set(self, NM(37), t99252, SITE(64962)); t99252; });
(void)({ const double t99253 = 0.0; set(self, NM(1971), Value(t99253), SITE(64963)); t99253; });
(void)({ const Value t99254 = made(SHAPE(1190), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t99254, SITE(64964)); t99254; });
(void)({ const double t99255 = (-1.0); set(self, NM(1784), Value(t99255), SITE(64965)); t99255; });
(void)({ const Value t99256 = self; invoke(t99256, NM(1313), SITE(64966), nullptr, uint32_t(0)); });
return self;
}
// near 20016
Value w6974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46466 = c[0]; 
return Value(({ Value t100953 = add(({ Value t100952 = ({ const Value t100950[] = {o_46466}; call(G.halfOf_635, undefined, t100950, uint32_t(1)); }); add(t100952, ({ const Value t100951[] = {get(self, NM(798), SITE(66700))}; call(G.halfOf_635, undefined, t100951, uint32_t(1)); })); }), Value(0.2)); (num(t100953) / G.LANE_32); }));
}
// cry 21753
Value w7105(const Call& c) { Globals& G = *now_; (void)c;     Value t_47143 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t103088[] = {Value((num(t_47143) * 8.0))}; call(G.sin2_668, undefined, t103088, uint32_t(1)); }))))), Value(0.35)});
}
// shove 21767
Value w7113(const Call& c) { (void)c;     Value t_47153 = c[0]; 
return made(SHAPE(1255), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// up 25801
Value w7254(const Call& c) { Globals& G = *now_; (void)c;   const Value l_47604 = c.fn->held_()[0]; const Value A3_47602 = c.fn->held_()[1]; const Value r_47605 = c.fn->held_()[2]; const Value B8_47603 = c.fn->held_()[3];  Value X_47606 = c[0]; 
return ({ const Value t103841[] = {({ const Value t103842[] = {Value((({ double t103843 = (truthy(l_47604) ? (num(X_47606) - num(A3_47602)) : 99.0); Jmin(t103843, (truthy(r_47605) ? (num(B8_47603) - num(X_47606)) : 99.0)); }) / 9.0))}; call(G.clamp_25, undefined, t103842, uint32_t(1)); })}; call(G.S_27, undefined, t103841, uint32_t(1)); });
}
// verge 25935
Value w7281(const Call& c) { Globals& G = *now_; (void)c;     Value d_47704 = c[0]; 
return ({ const Value t104098[] = {d_47704, Value(G.SIDE2_817)}; call(G.edge_822, undefined, t104098, uint32_t(2)); });
}
// width 25951
Value w7283(const Call& c) { Globals& G = *now_; (void)c;     Value o_47707 = c[0]; 
return ({ const Value t104103 = o_47707; Value t104102 = get(t104103, NM(2613), SITE(69645)); if (t104102.none()) { t104102 = ({ const Value t104105 = ({ Value t104104 = G.WIDTH_826; element(t104104, get(o_47707, NM(107), SITE(69647))); }); truthy(t104105) ? t104105 : Value((less(get(o_47707, NM(11), SITE(69650)), Value(2.7), 0) ? 0.8 : (less(get(o_47707, NM(11), SITE(69649)), Value(5.4), 0) ? 1.8 : (less(get(o_47707, NM(11), SITE(69648)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t104103, NM(2613), t104102, SITE(69646)); } t104102; });
}
// function 27029
Value w7359(const Call& c) { (void)c;     Value y_47949 = c[0]; 
return listed({listed({Value((-5.2)), y_47949}), listed({Value((-1.8)), y_47949})});
}
// function 27405
Value w7407(const Call& c) { (void)c;   const Value K_48142 = c.fn->held_()[0]; const Value g_48144 = c.fn->held_()[1]; const Value z_48145 = c.fn->held_()[2];   
return ({ const Value t105695 = K_48142; ({ const Value t105696[] = {g_48144, z_48145}; invoke(t105695, NM(1441), SITE(71109), t105696, uint32_t(2)); }); });
}
// function 32640
static Sleeper g7546(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48551 = c[0]; 
Value a2_48552 = ({ const Value t107997 = S37_48551; ({ const Value t107998[] = {TX(665)}; invoke(t107997, NM(888), SITE(72765), t107998, uint32_t(1)); }); });
(void)({ const Value t107999 = TX(61); set(a2_48552, NM(10), t107999, SITE(72766)); t107999; });
(void)({ const Value t108002 = ({ const Value t108000 = S37_48551; ({ const Value t108001[] = {TX(62), TX(6236), TX(371), TX(6237)}; invoke(t108000, NM(887), SITE(72767), t108001, uint32_t(4)); }); }); set(a2_48552, NM(121), t108002, SITE(72768)); t108002; });
(void)({ const Value t108003 = TX(900); set(a2_48552, NM(433), t108003, SITE(72769)); t108003; });
(void)(co_await Each{({ const Value t108004 = a2_48552; ({ const Value t108005[] = {get(S37_48551, NM(0), SITE(72770)), get(S37_48551, NM(74), SITE(72771))}; invoke(t108004, NM(886), SITE(72772), t108005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108006 = a2_48552; ({ const Value t108007[] = {({ const Value t108008 = S37_48551; ({ const Value t108009[] = {TX(47), TX(900)}; invoke(t108008, NM(887), SITE(72773), t108009, uint32_t(2)); }); }), ({ const Value t108010 = S37_48551; ({ const Value t108011[] = {Value(6.0), Value(14.0)}; invoke(t108010, NM(86), SITE(72774), t108011, uint32_t(2)); }); })}; invoke(t108006, NM(890), SITE(72775), t108007, uint32_t(2)); }); })});
if (truthy(({ const bool t108014 = less(get(get(S37_48551, NM(907), SITE(72776)), NM(237), SITE(72777)), Value(9.0), 1); !t108014 ? Value(t108014) : ({ const Value t108012 = S37_48551; ({ const Value t108013[] = {Value(0.5)}; invoke(t108012, NM(571), SITE(72778), t108013, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t108015 = a2_48552; ({ const Value t108016[] = {TX(908), Value(3.0)}; invoke(t108015, NM(890), SITE(72779), t108016, uint32_t(2)); }); })});
(void)({ const Value t108017 = ({ 0.0; undefined; }); set(a2_48552, NM(10), t108017, SITE(72780)); t108017; });
(void)({ const Value t108018 = S37_48551; ({ const Value t108019[] = {TX(967), Value((-20.0)), a2_48552}; invoke(t108018, NM(870), SITE(72781), t108019, uint32_t(3)); }); });
(void)({ const double t108020 = 0.0; set(a2_48552, NM(433), Value(t108020), SITE(72782)); t108020; });
(void)(co_await Each{({ const Value t108021 = a2_48552; ({ const Value t108022[] = {TX(907), Value(1.5)}; invoke(t108021, NM(890), SITE(72783), t108022, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108023 = a2_48552; ({ const Value t108024[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108023, NM(892), SITE(72784), t108024, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t108025 = a2_48552; invoke(t108025, NM(892), SITE(72785), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32676
static Sleeper g7549(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48558 = c[0]; 
Value a2_48559 = ({ const Value t108068 = S37_48558; ({ const Value t108069[] = {TX(665)}; invoke(t108068, NM(888), SITE(72816), t108069, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108070 = a2_48559; ({ const Value t108071[] = {get(S37_48558, NM(0), SITE(72817)), get(S37_48558, NM(74), SITE(72818))}; invoke(t108070, NM(886), SITE(72819), t108071, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108072 = a2_48559; ({ const Value t108073[] = {TX(689), ({ const Value t108074 = S37_48558; ({ const Value t108075[] = {Value(5.0), Value(10.0)}; invoke(t108074, NM(86), SITE(72820), t108075, uint32_t(2)); }); })}; invoke(t108072, NM(890), SITE(72821), t108073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108076 = a2_48559; ({ const Value t108077[] = {TX(655), Value(8.0), made(SHAPE(92), {TX(606)})}; invoke(t108076, NM(890), SITE(72822), t108077, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108078 = a2_48559; ({ const Value t108079[] = {TX(931), Value(2.0)}; invoke(t108078, NM(890), SITE(72823), t108079, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108080 = a2_48559; invoke(t108080, NM(892), SITE(72824), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 33968
Value w7616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48802 = c[0]; Value owner_48803 = c[1]; Value t109105 = c[2]; if (t109105.undef()) t109105 = Value(object()); Value o_48804 = t109105; 
Value c2_48805 = element(G.COATS_952, kind3_48802); Value a2_48806 = ({ const Value t109106 = self; ({ const Value t109107[] = {({ Obj* t109108 = object(10); t109108->put(NM(914), kind3_48802); t109108->put(NM(199), (truthy(c2_48805) ? element(c2_48805, double(i32(({ Value t109110 = ({ const Value t109109 = self; invoke(t109109, NM(97), SITE(73623), nullptr, uint32_t(0)); }); (num(t109110) * num(lengthOf(c2_48805, SITE(73624)))); })) | i32(0.0))) : TX(364))); t109108->put(NM(723), element(G.MARKS2_953, kind3_48802)); t109108->put(NM(107), ({ const Value t109111 = self; ({ const Value t109112[] = {Value(0.92), Value(1.08)}; invoke(t109111, NM(86), SITE(73625), t109112, uint32_t(2)); }); })); t109108->put(NM(924), owner_48803); t109108->put(NM(894), ({ const Value t109113 = get(o_48804, NM(894), SITE(73626)); !t109113.none() ? t109113 : Value(!!truthy(owner_48803)); })); t109108->put(NM(906), (truthy(owner_48803) ? ({ const Value t109114 = self; ({ const Value t109115[] = {Value(0.8), Value(1.15)}; invoke(t109114, NM(86), SITE(73627), t109115, uint32_t(2)); }); }) : Value(0.0))); t109108->put(NM(867), Value(1.25)); t109108->put(NM(722), Value(!!truthy(get(o_48804, NM(199), SITE(73628))))); copyInto(t109108, o_48804); Value{t109108}; }), ({ const Value t109117 = get(o_48804, NM(0), SITE(73629)); !t109117.none() ? t109117 : (truthy(owner_48803) ? Value(({ Value t109116 = get(owner_48803, NM(0), SITE(73630)); (num(t109116) - (num(get(owner_48803, NM(85), SITE(73631))) * 0.9)); })) : get(self, NM(0), SITE(73632))); }), ({ const Value t109119 = get(o_48804, NM(74), SITE(73633)); !t109119.none() ? t109119 : (truthy(owner_48803) ? ({ const Value t109118[] = {Value(10.0), Value((num(get(owner_48803, NM(74), SITE(73634))) - 0.12))}; call(G.max8_974, undefined, t109118, uint32_t(2)); }) : get(self, NM(74), SITE(73635))); })}; invoke(t109106, NM(421), SITE(73636), t109107, uint32_t(3)); }); });
(void)({ const Value t109121 = a2_48806; Value t109120 = get(t109121, NM(199), SITE(73637)); if (!truthy(t109120)) { t109120 = (truthy(c2_48805) ? element(c2_48805, 0.0) : TX(364)); set(t109121, NM(199), t109120, SITE(73638)); } t109120; });
if (truthy(owner_48803)) {
(void)({ const Value t109122 = get(owner_48803, NM(85), SITE(73639)); set(a2_48806, NM(85), t109122, SITE(73640)); t109122; });
}
return a2_48806;
}
// back 34042
Value w7634(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0];   
return Value(({ Value t109187 = get(self, NM(0), SITE(73697)); (num(t109187) - ({ double t109186 = (num(get(g_48836, NM(11), SITE(73698))) / 2.0); (t109186 * num(({ const Value t109185 = get(g_48836, NM(85), SITE(73699)); truthy(t109185) ? t109185 : Value(1.0); }))); })); }));
}
// function 34104
Value w7646(const Call& c) { (void)c;     Value a2_48860 = c[0]; 
return Value(!truthy(get(a2_48860, NM(896), SITE(73796))));
}
// function 34544
Value w7720(const Call& c) { (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_49105 = c.fn->held_()[1];  const Value t110068 = listOf(c[0]); Value z2_49134 = element(t110068, 0.0); 
return Value((({ double t110069 = (num(z2_49134) - num(z0_49103->v)); (t110069 * (num(z2_49134) - num(z1_49105))); }) < 0.0));
}
// hills 37842
Value w7897(const Call& c) { (void)c;     Value x_50128 = c[0]; Value w_50129 = c[1]; Value h4_50130 = c[2]; Value y_50131 = c[3]; Value a2_50132 = c[4]; Value col_50133 = c[5]; Value r_50134 = c[6]; 
(void)({ const Value t112081 = col_50133; set(x_50128, NM(49), t112081, SITE(75962)); t112081; });
(void)({ const Value t112082 = x_50128; invoke(t112082, NM(132), SITE(75963), nullptr, uint32_t(0)); });
(void)({ const Value t112083 = x_50128; ({ const Value t112084[] = {Value(0.0), h4_50130}; invoke(t112083, NM(139), SITE(75964), t112084, uint32_t(2)); }); });
{ double i_50135 = 0.0;
for (; (i_50135 <= 24.0); (i_50135 = (i_50135 + 1.0))) {
(void)({ const Value t112086 = x_50128; ({ const Value t112087[] = {Value(((num(w_50129) * i_50135) / 24.0)), Value(({ double t112089 = (num(h4_50130) * num(y_50131)); (t112089 + ({ double t112088 = (num(a2_50132) * num(h4_50130)); (t112088 * (num(call(r_50134, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t112086, NM(138), SITE(75965), t112087, uint32_t(2)); }); });
} }
(void)({ const Value t112090 = x_50128; ({ const Value t112091[] = {w_50129, h4_50130}; invoke(t112090, NM(138), SITE(75966), t112091, uint32_t(2)); }); });
(void)({ const Value t112092 = x_50128; invoke(t112092, NM(134), SITE(75967), nullptr, uint32_t(0)); });
return undefined;
}
// cloudy 37850
Value w7898(const Call& c) { (void)c;     Value x_50136 = c[0]; Value w_50137 = c[1]; Value h4_50138 = c[2]; Value r_50139 = c[3]; Value cols_50140 = c[4]; Value n3_50141 = c[5]; Value s2_50142 = c[6]; 
{ double i_50143 = 0.0;
for (; less(Value(i_50143), n3_50141, 0); (i_50143 = (i_50143 + 1.0))) {
{
double X_50144 = (num(call(r_50139, undefined, nullptr, uint32_t(0))) * num(w_50137)); double Y_50145 = (num(call(r_50139, undefined, nullptr, uint32_t(0))) * num(h4_50138)); double R3_50146 = (num(add(s2_50142, Value((num(call(r_50139, undefined, nullptr, uint32_t(0))) * num(s2_50142))))) * num(h4_50138)); Value g_50147 = ({ const Value t112094 = x_50136; ({ const Value t112095[] = {Value(X_50144), Value(Y_50145), Value(0.0), Value(X_50144), Value(Y_50145), Value(R3_50146)}; invoke(t112094, NM(236), SITE(75968), t112095, uint32_t(6)); }); }); Value c2_50148 = element(cols_50140, ({ double t112096 = i_50143; Jmod(t112096, num(lengthOf(cols_50140, SITE(75969)))); }));
(void)({ const Value t112097 = g_50147; ({ const Value t112098[] = {Value(0.0), add(c2_50148, TX(6342))}; invoke(t112097, NM(226), SITE(75970), t112098, uint32_t(2)); }); });
(void)({ const Value t112099 = g_50147; ({ const Value t112100[] = {Value(1.0), add(c2_50148, TX(2264))}; invoke(t112099, NM(226), SITE(75971), t112100, uint32_t(2)); }); });
(void)({ const Value t112101 = g_50147; set(x_50136, NM(49), t112101, SITE(75972)); t112101; });
(void)({ const Value t112102 = x_50136; ({ const Value t112103[] = {Value((X_50144 - R3_50146)), Value((Y_50145 - R3_50146)), Value((2.0 * R3_50146)), Value((2.0 * R3_50146))}; invoke(t112102, NM(235), SITE(75973), t112103, uint32_t(4)); }); });
}
} }
return undefined;
}
// q2 44180
double f8112(double a2_51127, double b_51128, double dx_51129, double dy_51130, double j_51121, Value P14_51113, double i_51120, Value g_51115) { 
double o_51131 = (({ double t113973 = (Jmod((j_51121 + b_51128), num(P14_51113)) * num(P14_51113)); (t113973 + Jmod((i_51120 + a2_51127), num(P14_51113))); }) * 2.0);
return ({ double t113974 = (num(element(g_51115, o_51131)) * dx_51129); (t113974 + (num(element(g_51115, (o_51131 + 1.0))) * dy_51130)); });
}
// fall 44665
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51471 = c[0]; Value seed2_51472 = c[1]; Value ph_51473 = c[2]; 
Value r_51474 = ({ const Value t114443[] = {seed2_51472, Value(20.0)}; call(G.dice4_1202, undefined, t114443, uint32_t(2)); }); double d_51475 = ({ call(r_51474, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_51476 = (num(W6_51471) * num(((d_51475 > 0.0) ? ({ const Value t114444[] = {Value(0.5), Value(0.62)}; call(r_51474, undefined, t114444, uint32_t(2)); }) : ({ const Value t114445[] = {Value(0.38), Value(0.5)}; call(r_51474, undefined, t114445, uint32_t(2)); })))); double wide3_51477 = (num(W6_51471) * num(({ const Value t114446[] = {Value(0.16), Value(0.23)}; call(r_51474, undefined, t114446, uint32_t(2)); }))); Value top2_51478 = ({ const Value t114447[] = {Value(0.72), Value(0.84)}; call(r_51474, undefined, t114447, uint32_t(2)); }); Value long3_51479 = ({ const Value t114448[] = {Value(0.46), Value(0.62)}; call(r_51474, undefined, t114448, uint32_t(2)); }); Value slant_51480 = ({ const Value t114449[] = {Value(0.5), Value(0.95)}; call(r_51474, undefined, t114449, uint32_t(2)); }); Value s2_51481 = ({ const Value t114450[] = {Value(0.0), Value(9.0)}; call(r_51474, undefined, t114450, uint32_t(2)); });
return Value(function(w8146, "", 2, {s2_51481, ph_51473, top2_51478, long3_51479, Value(x02_51476), Value(d_51475), slant_51480, Value(wide3_51477)}, 2));
}
// function 44698
Value w8152(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51531 = c.fn->held_()[0]; const Value ph_51530 = c.fn->held_()[1]; const Value s22_51532 = c.fn->held_()[2]; const Value W6_51528 = c.fn->held_()[3];  Value x_51533 = c[0]; Value y_51534 = c[1]; 
Value m3_51535 = ({ const Value t114509[] = {add(Value((num(x_51533) * 0.24)), s2_51531), Value(({ double t114510 = (num(y_51534) * 0.3); (t114510 + (num(ph_51530) * 0.02)); }))}; call(G.fb_1196, undefined, t114509, uint32_t(2)); }); Value f3_51536 = ({ const Value t114511[] = {add(Value((num(x_51533) * 0.7)), s22_51532), Value(({ double t114512 = (num(y_51534) * 1.1); (t114512 + (num(ph_51530) * 0.03)); }))}; call(G.fb_1196, undefined, t114511, uint32_t(2)); }); double u_51537 = (((num(x_51533) / num(W6_51528)) - 0.5) * 2.0); double top2_51538 = ({ double t114513 = ((0.72 - ((0.45 * u_51537) * u_51537)) * (0.78 + (0.75 * num(m3_51535)))); (t114513 + (0.1 * num(f3_51536))); });
(void)(G.A_1198 = Value(({ double t114519 = ({ double t114518 = ({ double t114516 = (1.0 - num(({ const Value t114514[] = {y_51534, Value((top2_51538 * 0.35)), Value((top2_51538 + 0.1))}; call(G.ease_28, undefined, t114514, uint32_t(3)); }))); (t114516 * num(({ const Value t114515[] = {y_51534, Value((-0.02)), Value(0.16)}; call(G.ease_28, undefined, t114515, uint32_t(3)); }))); }); (t114518 * (1.0 - num(({ const Value t114517[] = {Value((std::fabs(u_51537) + (0.3 * num(m3_51535)))), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t114517, uint32_t(3)); })))); }); (t114519 * (0.82 + (0.5 * num(f3_51536)))); })));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value(({ double t114520 = (0.3 * (1.0 - num(y_51534))); (t114520 + (0.1 * num(f3_51536))); })));
return undefined;
}
// bin 46763
Value w8267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52188 = c[0]; Value e_52189 = c[1]; Value c2_52190 = c[2]; Value P14_52191 = c[3]; Value t_52192 = c[4]; 
(void)({ const Value t116354 = c2_52190; ({ const Value t116355[] = {Value(0.0), Value(0.45)}; invoke(t116354, NM(153), SITE(78588), t116355, uint32_t(2)); }); });
(void)({ const Value t116356 = c2_52190; ({ const Value t116357[] = {Value(({ double t116358 = ((-num(t_52192)) * 3.4); (t116358 * Jsign(num(get(e_52189, NM(2711), SITE(78589))))); }))}; invoke(t116356, NM(526), SITE(78590), t116357, uint32_t(1)); }); });
(void)({ const Value t116359 = self; ({ const Value t116360[] = {c2_52190, ({ const Value t116361[] = {({ Value t116362 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t116362, double(i32((num(get(e_52189, NM(958), SITE(78591))) * 4.0)) | i32(0.0))); })}; call(P14_52191, undefined, t116361, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_52192) * 8.0)))))}; invoke(t116359, NM(2716), SITE(78592), t116360, uint32_t(4)); }); });
return undefined;
}
// function 47414
Value w8321(const Call& c) { (void)c;   const double d_52476 = num(c.fn->held_()[0]); const double k_52477 = num(c.fn->held_()[1]); const double m3_52449 = num(c.fn->held_()[2]); const Value K_52439 = c.fn->held_()[3]; const Value q2_52440 = c.fn->held_()[4]; const Value time_52446 = c.fn->held_()[5]; const Value z_52448 = c.fn->held_()[6]; const double slim2_52455 = num(c.fn->held_()[7]); const double H5_52451 = num(c.fn->held_()[8]); const double tip2_52454 = num(c.fn->held_()[9]); const Value G14_52450 = c.fn->held_()[10];  Value h4_52478 = c[0]; 
return listed({({ Value t117442 = f8316(h4_52478, K_52439, q2_52440, time_52446, z_52448); add(t117442, Value((((d_52476 * k_52477) * f8318(h4_52478, q2_52440, slim2_52455, H5_52451, time_52446, tip2_52454)) * m3_52449))); }), f8317(h4_52478, K_52439, G14_52450, z_52448)});
}
// things 47668
Value w8338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52608 = c[0]; 
if (truthy(get(self, NM(1313), SITE(79630)))) {
{
(void)({ const bool t117667 = false; set(self, NM(1313), Value(t117667), SITE(79631)); t117667; });
Value W6_52609 = get(self, NM(1010), SITE(79632));
(void)({ const Value t117668 = W6_52609; ({ const Value t117669[] = {K_52608, get(self, NM(2273), SITE(79633))}; invoke(t117668, NM(370), SITE(79634), t117669, uint32_t(2)); }); });
if (truthy(lengthOf(get(W6_52609, NM(1299), SITE(79635)), SITE(79636)))) {
(void)({ const Value t117672 = ({ const Value t117671 = get(K_52608, NM(62), SITE(79639)); Value t117670 = get(t117671, NM(1299), SITE(79637)); if (!truthy(t117670)) { t117670 = Value(array()); set(t117671, NM(1299), t117670, SITE(79638)); } t117670; }); ({ Arr* t117673 = array(1); spread(t117673, ({ const Value t117674 = get(W6_52609, NM(1299), SITE(79640)); ({ const Value t117675[] = {Value(0.0)}; invoke(t117674, NM(284), SITE(79641), t117675, uint32_t(1)); }); })); const Value t117673r = invoke(t117672, NM(5), SITE(79642), t117673->a, uint32_t(t117673->n)); keep(t117673); t117673r; }); });
}
}
}
return ({ const Value t117676 = get(self, NM(1010), SITE(79643)); ({ const Value t117677[] = {K_52608}; invoke(t117676, NM(1326), SITE(79644), t117677, uint32_t(1)); }); });
}
// dress 47677
Value w8339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52610 = c[0]; Value X_52611 = c[1]; Value o_52612 = c[2]; 
return ({ const Value t117678 = get(self, NM(1010), SITE(79645)); ({ const Value t117679[] = {o_52612, X_52611, K_52610}; invoke(t117678, NM(1415), SITE(79646), t117679, uint32_t(3)); }); });
}
// look 48103
Value w8374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53013 = c[0]; 
double m3_53014 = ({ Value t118416 = get(K_53013, NM(154), SITE(80270)); (num(t118416) / num(add(Value(30.0), get(K_53013, NM(249), SITE(80271))))); }); Value X_53015 = ({ Value t118421 = get(K_53013, NM(81), SITE(80272)); add(t118421, Value((({ Value t118420 = ({ Value t118417 = get(get(K_53013, NM(204), SITE(80273)), NM(0), SITE(80274)); add(t118417, Value((num(get(get(K_53013, NM(204), SITE(80275)), NM(32), SITE(80276))) / 2.0))); }); (num(t118420) - num(({ const Value t118418 = K_53013; ({ const Value t118419[] = {get(K_53013, NM(81), SITE(80277)), Value(30.0)}; invoke(t118418, NM(260), SITE(80278), t118419, uint32_t(2)); }); }))); }) / m3_53014))); }); Value own8_53016 = ({ const Value t118422 = get(get(K_53013, NM(92), SITE(80279)), NM(141), SITE(80280)); truthy(t118422) ? t118422 : Value(0.0); }); double d_53017 = ((({ Value t118424 = get(self, NM(2733), SITE(80283)); equal(t118424, ({ 0.0; undefined; })); }) || !less(get(self, NM(2273), SITE(80284)), Value(0.002), 1)) ? 0.0 : (({ double t118423 = (num(X_53015) - num(get(self, NM(2733), SITE(80281)))); (t118423 / num(get(self, NM(2273), SITE(80282)))); }) - num(own8_53016)));
(void)({ const Value t118425 = X_53015; set(self, NM(2733), t118425, SITE(80285)); t118425; });
(void)({ const Value t118430 = ((std::fabs(d_53017) > 25.0) ? Value(0.0) : ({ Value t118429 = ({ const Value t118426 = get(self, NM(894), SITE(80286)); truthy(t118426) ? t118426 : Value(0.0); }); add(t118429, Value(({ double t118428 = (d_53017 - num(({ const Value t118427 = get(self, NM(894), SITE(80287)); truthy(t118427) ? t118427 : Value(0.0); }))); (t118428 * Jmin(1.0, (num(get(self, NM(2273), SITE(80288))) * 10.0))); }))); })); set(self, NM(894), t118430, SITE(80289)); t118430; });
return undefined;
}
// kit2 53858
Value w8514(const Call& c) { (void)c;     Value K_54013 = c[0]; Value T4_54014 = c[1]; Value o_54015 = c[2]; 
return ({ const Value t120224 = global(NM(2), SITE(81474)); ({ const Value t120225[] = {f89(K_54013, T4_54014, o_54015), made(SHAPE(399), {K_54013})}; invoke(t120224, NM(400), SITE(81475), t120225, uint32_t(2)); }); });
}
// function 54422
Value w8555(const Call& c) { (void)c;     Value __54384 = c[0]; Value e_54385 = c[1]; 
return listed({Value(((-134.0) + (num(e_54385) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_54385)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// observatory 54615
Value w8568(const Call& c) { Globals& G = *now_; (void)c;     Value K_54496 = c[0]; Value i_54497 = c[1]; Value T4_54498 = c[2]; 
Value P14_54499 = f89(K_54496, T4_54498, made(SHAPE(1143), {({ const Value t121650 = K_54496; ({ const Value t121651[] = {Value(0.8), get(T4_54498, NM(191), SITE(82324))}; invoke(t121650, NM(349), SITE(82325), t121651, uint32_t(2)); }); })}));
(void)({ const Value t121652 = P14_54499; ({ const Value t121653[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1447}; invoke(t121652, NM(203), SITE(82326), t121653, uint32_t(2)); }); });
(void)({ const Value t121654 = P14_54499; ({ const Value t121655[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t121654, NM(204), SITE(82327), t121655, uint32_t(5)); }); });
(void)({ const Value t121656 = P14_54499; ({ const Value t121657[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t121658 = P14_54499; ({ const Value t121659[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t121658, NM(209), SITE(82328), t121659, uint32_t(1)); }); })}; invoke(t121656, NM(203), SITE(82329), t121657, uint32_t(2)); }); });
(void)({ const Value t121660 = P14_54499; ({ const Value t121661[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_54497, NM(72), SITE(82330))}; invoke(t121660, NM(214), SITE(82331), t121661, uint32_t(9)); }); });
(void)({ const Value t121662 = P14_54499; ({ const Value t121663[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t121662, NM(215), SITE(82332), t121663, uint32_t(5)); }); });
Value l_54500 = Value(array());
{ double e_54501 = 0.0;
for (; (e_54501 <= 12.0); (e_54501 = (e_54501 + 1.0))) {
{
double u_54502 = ((M_PI * e_54501) / 12.0);
(void)({ const Value t121665 = l_54500; ({ const Value t121666[] = {listed({Value((12.0 + (std::cos(u_54502) * 6.6))), Value((10.0 + (std::sin(u_54502) * 6.4)))})}; invoke(t121665, NM(5), SITE(82333), t121666, uint32_t(1)); }); });
}
} }
(void)({ const Value t121667 = P14_54499; ({ const Value t121668[] = {l_54500, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t121667, NM(203), SITE(82334), t121668, uint32_t(2)); }); });
(void)({ const Value t121669 = P14_54499; ({ const Value t121670[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_54499, NM(196), SITE(82335)), Value(0.8)}; invoke(t121669, NM(205), SITE(82336), t121670, uint32_t(3)); }); });
return undefined;
}
// function 55871
Value w8724(const Call& c) { (void)c;   const Value K_55136 = c.fn->held_()[0]; const Value q2_55137 = c.fn->held_()[1];  Value X_55142 = c[0]; 
return ({ const Value t123028 = get(K_55136, NM(62), SITE(83203)); ({ const Value t123029[] = {X_55142, get(q2_55137, NM(74), SITE(83204))}; invoke(t123028, NM(6), SITE(83205), t123029, uint32_t(2)); }); });
}
// cowfight 55918
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value K_55171 = c[0]; Value q2_55172 = c[1]; Value T4_55173 = c[2]; 
if (!truthy(({ const Value t123087[] = {K_55171}; call(G.out3_1533, undefined, t123087, uint32_t(1)); }))) {
return undefined;
}
Value P14_55174 = f89(K_55171, T4_55173, undefined); double u_55175 = (0.5 * std::sin((num(get(K_55171, NM(94), SITE(83240))) * 0.5)));
(void)({ const Value t123088 = K_55171; ({ const Value t123089[] = {TX(433), Value(((num(get(q2_55172, NM(81), SITE(83241))) - 1.2) + u_55175)), get(q2_55172, NM(74), SITE(83242)), made(SHAPE(383), {Value(1.0), Value((num(get(K_55171, NM(94), SITE(83243))) * 0.8)), TX(6593), get(K_55171, NM(94), SITE(83244))})}; invoke(t123088, NM(914), SITE(83245), t123089, uint32_t(4)); }); });
(void)({ const Value t123090 = K_55171; ({ const Value t123091[] = {TX(433), add(add(get(q2_55172, NM(81), SITE(83246)), Value(1.9)), Value(u_55175)), get(q2_55172, NM(74), SITE(83247)), made(SHAPE(383), {Value((-1.0)), Value((num(get(K_55171, NM(94), SITE(83248))) * 0.8)), TX(6594), get(K_55171, NM(94), SITE(83249))})}; invoke(t123090, NM(914), SITE(83250), t123091, uint32_t(4)); }); });
(void)({ const Value t123092 = P14_55174; ({ const Value t123093[] = {({ Arr* t123094 = array(3); t123094->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t123094->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t123094, ({ const Value t123095 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t123096[] = {Value(function(w8730, "", 1, {}, 2))}; invoke(t123095, NM(41), SITE(83251), t123096, uint32_t(1)); }); })); Value{t123094}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t123092, NM(205), SITE(83252), t123093, uint32_t(3)); }); });
{ double e_55177 = 0.0;
for (; (e_55177 < 10.0); (e_55177 = (e_55177 + 1.0))) {
(void)({ const Value t123098[] = {K_55171, q2_55172, Value(((e_55177 < 5.0) ? ((-10.4) + (e_55177 * 1.1)) : (1.0 + (e_55177 * 1.05)))), made(SHAPE(1445), {Value(((e_55177 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_55177, 4.0) == 0.0) ? 2.0 : 0.0)), TX(6595)}), Value(e_55177)}; call(G.one3_1536, undefined, t123098, uint32_t(5)); });
} }
return undefined;
}
// city 57360
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value K_55710 = c[0]; Value i_55711 = c[1]; Value T4_55712 = c[2]; 
const Value t124306 = K_55710; needObject(t124306); Value c2_55713 = get(t124306, NM(99), SITE(83939)); Value css11_55714 = get(t124306, NM(188), SITE(83940)); Value mixc12_55715 = get(t124306, NM(189), SITE(83941)); Value L2_55716 = get(t124306, NM(190), SITE(83942)); Value time_55717 = get(t124306, NM(94), SITE(83943)); const Value t124307 = T4_55712; needObject(t124307); Value r_55718 = get(t124307, NM(97), SITE(83944)); double m3_55719 = Jmax((num(get(T4_55712, NM(191), SITE(83945))) * 1.1), 0.085); double y_55720 = (({ Value t124308 = get(T4_55712, NM(33), SITE(83946)); Jmin(num(t124308), num(add(get(K_55710, NM(574), SITE(83947)), Value(1.0)))); }) + 1.0); Value P14_55721 = ({ const Value t124309[] = {K_55710, get(T4_55712, NM(76), SITE(83948)), Value(y_55720), Value(m3_55719), get(T4_55712, NM(195), SITE(83949))}; call(G.pen3_1569, undefined, t124309, uint32_t(5)); }); Value n3_55722 = get(L2_55716, NM(292), SITE(83950)); Value hz_55723 = get(T4_55712, NM(337), SITE(83951));
if (less(n3_55722, Value(0.05), 1)) {
{
double R3_55726 = (1500.0 * m3_55719); Value g_55727 = ({ const Value t124310 = c2_55713; ({ const Value t124311[] = {get(T4_55712, NM(76), SITE(83952)), Value(y_55720), Value(0.0), get(T4_55712, NM(76), SITE(83953)), Value(y_55720), Value(R3_55726)}; invoke(t124310, NM(236), SITE(83954), t124311, uint32_t(6)); }); });
(void)({ const Value t124312 = g_55727; ({ const Value t124313[] = {Value(0.0), ({ const Value t124314[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_55722)))}; call(css11_55714, undefined, t124314, uint32_t(2)); })}; invoke(t124312, NM(226), SITE(83955), t124313, uint32_t(2)); }); });
(void)({ const Value t124315 = g_55727; ({ const Value t124316[] = {Value(0.35), ({ const Value t124317[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_55722)))}; call(css11_55714, undefined, t124317, uint32_t(2)); })}; invoke(t124315, NM(226), SITE(83956), t124316, uint32_t(2)); }); });
(void)({ const Value t124318 = g_55727; ({ const Value t124319[] = {Value(1.0), ({ const Value t124320[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css11_55714, undefined, t124320, uint32_t(2)); })}; invoke(t124318, NM(226), SITE(83957), t124319, uint32_t(2)); }); });
(void)({ const Value t124321 = c2_55713; invoke(t124321, NM(54), SITE(83958), nullptr, uint32_t(0)); });
(void)({ const Value t124322 = c2_55713; ({ const Value t124323[] = {Value(0.0), Value(y_55720)}; invoke(t124322, NM(153), SITE(83959), t124323, uint32_t(2)); }); });
(void)({ const Value t124324 = c2_55713; ({ const Value t124325[] = {Value(1.0), Value(0.55)}; invoke(t124324, NM(128), SITE(83960), t124325, uint32_t(2)); }); });
(void)({ const Value t124326 = c2_55713; ({ const Value t124327[] = {Value(0.0), Value((-y_55720))}; invoke(t124326, NM(153), SITE(83961), t124327, uint32_t(2)); }); });
(void)({ const Value t124328 = g_55727; set(c2_55713, NM(49), t124328, SITE(83962)); t124328; });
(void)({ const Value t124329 = c2_55713; ({ const Value t124330[] = {Value((num(get(T4_55712, NM(76), SITE(83963))) - R3_55726)), Value((y_55720 - R3_55726)), Value((2.0 * R3_55726)), Value(R3_55726)}; invoke(t124329, NM(235), SITE(83964), t124330, uint32_t(4)); }); });
(void)({ const Value t124331 = c2_55713; invoke(t124331, NM(61), SITE(83965), nullptr, uint32_t(0)); });
}
}
Value body3_55724 = ({ const Value t124332[] = {({ const Value t124333[] = {({ const Value t124334[] = {({ const Value t124335 = K_55710; ({ const Value t124336[] = {get(i_55711, NM(74), SITE(83966))}; invoke(t124335, NM(248), SITE(83967), t124336, uint32_t(1)); }); }), get(L2_55716, NM(238), SITE(83968)), Value(0.3)}; call(mixc12_55715, undefined, t124334, uint32_t(3)); }), (less(get(L2_55716, NM(223), SITE(83970)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L2_55716, NM(62), SITE(83969))), Value(0.35)}; call(mixc12_55715, undefined, t124333, uint32_t(3)); })}; call(css11_55714, undefined, t124332, uint32_t(1)); });
(void)({ const double t124337 = 0.7; set(c2_55713, NM(135), Value(t124337), SITE(83971)); t124337; });
Value win3_55725 = Value(array());
{ double j_55728 = 0.0;
for (; (j_55728 < 22.0); (j_55728 = (j_55728 + 1.0))) {
{
double a2_55729 = ({ double t124340 = ((j_55728 - 11.0) * 46.0); (t124340 + (26.0 * num(({ const Value t124339[] = {Value(1.0), Value(j_55728)}; call(r_55718, undefined, t124339, uint32_t(2)); })))); }); double mid6_55730 = (1.0 - (std::fabs((j_55728 - 11.0)) / 11.0)); double h4_55731 = ({ double t124343 = (26.0 + (40.0 * num(({ const Value t124341[] = {Value(2.0), Value(j_55728)}; call(r_55718, undefined, t124341, uint32_t(2)); })))); (t124343 + ((110.0 * mid6_55730) * num(({ const Value t124342[] = {Value(3.0), Value(j_55728)}; call(r_55718, undefined, t124342, uint32_t(2)); })))); }); double w_55732 = (30.0 + (34.0 * num(({ const Value t124344[] = {Value(4.0), Value(j_55728)}; call(r_55718, undefined, t124344, uint32_t(2)); }))));
(void)({ const Value t124345 = P14_55721; ({ const Value t124346[] = {Value(a2_55729), Value((-6.0)), Value(w_55732), Value((h4_55731 + 6.0)), body3_55724, Value(false)}; invoke(t124345, NM(204), SITE(83972), t124346, uint32_t(6)); }); });
double k_55733 = Jmax(2.0, double(i32((h4_55731 / 16.0)) | i32(0.0)));
{ double e_55734 = 0.0;
for (; (e_55734 < k_55733); (e_55734 = (e_55734 + 1.0))) {
{ double q2_55735 = 0.0;
for (; (q2_55735 < 3.0); (q2_55735 = (q2_55735 + 1.0))) {
if (less(({ const Value t124349[] = {Value(({ double t124350 = (30.0 + (e_55734 * 3.0)); (t124350 + q2_55735); })), Value(j_55728)}; call(r_55718, undefined, t124349, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t124351 = win3_55725; ({ const Value t124352[] = {listed({Value((a2_55729 + ((w_55732 * (q2_55735 + 0.5)) / 3.0))), Value(((h4_55731 * (e_55734 + 0.7)) / k_55733)), ({ const Value t124353[] = {Value(5.0), Value(j_55728)}; call(r_55718, undefined, t124353, uint32_t(2)); })})}; invoke(t124351, NM(5), SITE(83973), t124352, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_55722, Value(0.2), 1) && less(({ const Value t124354[] = {Value(6.0), Value(j_55728)}; call(r_55718, undefined, t124354, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t124359 = ({ const Value t124355[] = {({ Value t124358 = G.NEON2_1566; element(t124358, ({ Value t124357 = G.COLS2_1598; element(t124357, double(i32((num(({ const Value t124356[] = {Value(7.0), Value(j_55728)}; call(r_55718, undefined, t124356, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_55722)))}; call(css11_55714, undefined, t124355, uint32_t(2)); }); set(c2_55713, NM(49), t124359, SITE(83974)); t124359; });
(void)({ const Value t124360 = c2_55713; ({ const Value t124361[] = {({ const Value t124362 = P14_55721; ({ const Value t124363[] = {Value(a2_55729)}; invoke(t124362, NM(76), SITE(83975), t124363, uint32_t(1)); }); }), Value((num(({ const Value t124364 = P14_55721; ({ const Value t124365[] = {Value(h4_55731)}; invoke(t124364, NM(198), SITE(83976), t124365, uint32_t(1)); }); })) - 0.6)), Value((w_55732 * m3_55719)), Value(1.3)}; invoke(t124360, NM(235), SITE(83977), t124361, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t124366 = P14_55721; ({ const Value t124367[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_55724, Value(false)}; invoke(t124366, NM(203), SITE(83978), t124367, uint32_t(3)); }); });
(void)({ const Value t124368 = P14_55721; ({ const Value t124369[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t124368, NM(205), SITE(83979), t124369, uint32_t(1)); }); });
(void)({ const Value t124370 = T4_55712; ({ const Value t124371[] = {Value(94.0), Value(302.0)}; invoke(t124370, NM(1067), SITE(83980), t124371, uint32_t(2)); }); });
if (less(n3_55722, Value(0.1), 1)) {
{
(void)({ const Value t124373 = ({ const Value t124372[] = {G.WARM8_1563, Value((0.8 * num(n3_55722)))}; call(css11_55714, undefined, t124372, uint32_t(2)); }); set(c2_55713, NM(49), t124373, SITE(83981)); t124373; });
for (Walk t124374(win3_55725); t124374.next();) { const Value t124375 = listOf(t124374.now()); Value a2_55736 = element(t124375, 0.0); Value b_55737 = element(t124375, 1.0); Value q2_55738 = element(t124375, 2.0);
(void)({ const Value t124376 = c2_55713; ({ const Value t124377[] = {({ const Value t124378 = P14_55721; ({ const Value t124379[] = {a2_55736}; invoke(t124378, NM(76), SITE(83982), t124379, uint32_t(1)); }); }), ({ const Value t124380 = P14_55721; ({ const Value t124381[] = {b_55737}; invoke(t124380, NM(198), SITE(83983), t124381, uint32_t(1)); }); }), Value((less(q2_55738, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t124376, NM(235), SITE(83984), t124377, uint32_t(4)); }); });
}
(void)({ const Value t124383 = ({ const Value t124382[] = {G.WHITE9_1562, Value((0.9 * num(n3_55722)))}; call(css11_55714, undefined, t124382, uint32_t(2)); }); set(c2_55713, NM(49), t124383, SITE(83985)); t124383; });
(void)({ const Value t124384 = c2_55713; ({ const Value t124385[] = {({ const Value t124386 = P14_55721; ({ const Value t124387[] = {Value(84.0)}; invoke(t124386, NM(76), SITE(83986), t124387, uint32_t(1)); }); }), ({ const Value t124388 = P14_55721; ({ const Value t124389[] = {Value(246.0)}; invoke(t124388, NM(198), SITE(83987), t124389, uint32_t(1)); }); }), Value((20.0 * m3_55719)), Value(1.4)}; invoke(t124384, NM(235), SITE(83988), t124385, uint32_t(4)); }); });
}
}
(void)({ const Value t124390 = c2_55713; invoke(t124390, NM(132), SITE(83989), nullptr, uint32_t(0)); });
(void)({ const Value t124391 = c2_55713; ({ const Value t124392[] = {({ const Value t124393 = P14_55721; ({ const Value t124394[] = {Value((-330.0))}; invoke(t124393, NM(76), SITE(83990), t124394, uint32_t(1)); }); }), ({ const Value t124395 = P14_55721; ({ const Value t124396[] = {Value(70.0)}; invoke(t124395, NM(198), SITE(83991), t124396, uint32_t(1)); }); }), Value((66.0 * m3_55719)), Value(0.0), Value(G.TAU31_1561)}; invoke(t124391, NM(146), SITE(83992), t124392, uint32_t(5)); }); });
(void)({ const Value t124400 = (less(n3_55722, Value(0.2), 1) ? ({ const Value t124397[] = {({ Value t124399 = G.NEON2_1566; element(t124399, ({ Value t124398 = G.COLS2_1598; element(t124398, Jmod(std::floor((num(time_55717) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_55722)))}; call(css11_55714, undefined, t124397, uint32_t(2)); }) : get(T4_55712, NM(195), SITE(83993))); set(c2_55713, NM(131), t124400, SITE(83994)); t124400; });
(void)({ const double t124401 = 1.0; set(c2_55713, NM(135), Value(t124401), SITE(83995)); t124401; });
(void)({ const Value t124402 = c2_55713; invoke(t124402, NM(136), SITE(83996), nullptr, uint32_t(0)); });
{ double e_55739 = 0.0;
for (; (e_55739 < 6.0); (e_55739 = (e_55739 + 1.0))) {
{
double t_55740 = ({ double t124405 = (num(time_55717) * 0.02); (t124405 + (({ double t124404 = e_55739; (t124404 * G.TAU31_1561); }) / 12.0)); });
(void)({ const Value t124406 = c2_55713; ({ const Value t124407[] = {Value((num(({ const Value t124408 = P14_55721; ({ const Value t124409[] = {Value((-330.0))}; invoke(t124408, NM(76), SITE(83997), t124409, uint32_t(1)); }); })) - ((std::cos(t_55740) * 66.0) * m3_55719))), Value((num(({ const Value t124410 = P14_55721; ({ const Value t124411[] = {Value(70.0)}; invoke(t124410, NM(198), SITE(83998), t124411, uint32_t(1)); }); })) - ((std::sin(t_55740) * 66.0) * m3_55719)))}; invoke(t124406, NM(139), SITE(83999), t124407, uint32_t(2)); }); });
(void)({ const Value t124412 = c2_55713; ({ const Value t124413[] = {add(({ const Value t124414 = P14_55721; ({ const Value t124415[] = {Value((-330.0))}; invoke(t124414, NM(76), SITE(84000), t124415, uint32_t(1)); }); }), Value(((std::cos(t_55740) * 66.0) * m3_55719))), add(({ const Value t124416 = P14_55721; ({ const Value t124417[] = {Value(70.0)}; invoke(t124416, NM(198), SITE(84001), t124417, uint32_t(1)); }); }), Value(((std::sin(t_55740) * 66.0) * m3_55719)))}; invoke(t124412, NM(138), SITE(84002), t124413, uint32_t(2)); }); });
}
} }
(void)({ const Value t124418 = c2_55713; invoke(t124418, NM(54), SITE(84003), nullptr, uint32_t(0)); });
(void)({ const double t124419 = 0.4; set(c2_55713, NM(151), Value(t124419), SITE(84004)); t124419; });
(void)({ const Value t124420 = c2_55713; invoke(t124420, NM(136), SITE(84005), nullptr, uint32_t(0)); });
(void)({ const Value t124421 = c2_55713; invoke(t124421, NM(61), SITE(84006), nullptr, uint32_t(0)); });
(void)({ const Value t124422 = P14_55721; ({ const Value t124423[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t124422, NM(205), SITE(84007), t124423, uint32_t(1)); }); });
if (less(n3_55722, Value(0.4), 1)) {
for (Walk t124424(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t124424.next();) { const Value t124425 = listOf(t124424.now()); Value a2_55741 = element(t124425, 0.0); Value sp_55742 = element(t124425, 1.0);
{
double t_55743 = (std::sin((num(time_55717) * num(sp_55742))) * 0.5); double L1_55744 = (900.0 * m3_55719); Value x_55745 = ({ const Value t124426 = P14_55721; ({ const Value t124427[] = {a2_55741}; invoke(t124426, NM(76), SITE(84008), t124427, uint32_t(1)); }); }); Value y02_55746 = ({ const Value t124428 = P14_55721; ({ const Value t124429[] = {Value(60.0)}; invoke(t124428, NM(198), SITE(84009), t124429, uint32_t(1)); }); }); Value g_55747 = ({ const Value t124430 = c2_55713; ({ const Value t124431[] = {x_55745, y02_55746, add(x_55745, Value((std::sin(t_55743) * L1_55744))), Value((num(y02_55746) - (std::cos(t_55743) * L1_55744)))}; invoke(t124430, NM(225), SITE(84010), t124431, uint32_t(4)); }); });
(void)({ const Value t124432 = g_55747; ({ const Value t124433[] = {Value(0.0), ({ const Value t124434[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_55722)))}; call(css11_55714, undefined, t124434, uint32_t(2)); })}; invoke(t124432, NM(226), SITE(84011), t124433, uint32_t(2)); }); });
(void)({ const Value t124435 = g_55747; ({ const Value t124436[] = {Value(1.0), ({ const Value t124437[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css11_55714, undefined, t124437, uint32_t(2)); })}; invoke(t124435, NM(226), SITE(84012), t124436, uint32_t(2)); }); });
(void)({ const Value t124438 = g_55747; set(c2_55713, NM(49), t124438, SITE(84013)); t124438; });
(void)({ const Value t124439 = c2_55713; invoke(t124439, NM(132), SITE(84014), nullptr, uint32_t(0)); });
(void)({ const Value t124440 = c2_55713; ({ const Value t124441[] = {x_55745, y02_55746}; invoke(t124440, NM(139), SITE(84015), t124441, uint32_t(2)); }); });
(void)({ const Value t124442 = c2_55713; ({ const Value t124443[] = {add(x_55745, Value((std::sin((t_55743 - 0.03)) * L1_55744))), Value((num(y02_55746) - (std::cos((t_55743 - 0.03)) * L1_55744)))}; invoke(t124442, NM(138), SITE(84016), t124443, uint32_t(2)); }); });
(void)({ const Value t124444 = c2_55713; ({ const Value t124445[] = {add(x_55745, Value((std::sin((t_55743 + 0.03)) * L1_55744))), Value((num(y02_55746) - (std::cos((t_55743 + 0.03)) * L1_55744)))}; invoke(t124444, NM(138), SITE(84017), t124445, uint32_t(2)); }); });
(void)({ const Value t124446 = c2_55713; invoke(t124446, NM(134), SITE(84018), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// trailers 57493
Value w8856(const Call& c) { Globals& G = *now_; (void)c;     Value K_55791 = c[0]; Value i_55792 = c[1]; Value T4_55793 = c[2]; 
const Value t124630 = T4_55793; needObject(t124630); Value r_55794 = get(t124630, NM(97), SITE(84132)); Value P14_55795 = ({ const Value t124631[] = {K_55791, get(T4_55793, NM(76), SITE(84133)), add(get(T4_55793, NM(33), SITE(84134)), Value(1.0)), get(T4_55793, NM(191), SITE(84135)), get(T4_55793, NM(195), SITE(84136))}; call(G.pen3_1569, undefined, t124631, uint32_t(5)); }); Value mat5_55796 = ({ const Value t124632[] = {K_55791}; call(G.near5_1567, undefined, t124632, uint32_t(1)); }); const Value t124633 = K_55791; needObject(t124633); Value c2_55797 = get(t124633, NM(99), SITE(84137)); Value L2_55798 = get(t124633, NM(190), SITE(84138)); Value silver_55799 = listed({({ const Value t124634[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_55796, undefined, t124634, uint32_t(1)); }), ({ const Value t124635[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_55796, undefined, t124635, uint32_t(1)); }), ({ const Value t124636[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_55796, undefined, t124636, uint32_t(1)); })});
(void)({ const double t124637 = 1.0; set(c2_55797, NM(135), Value(t124637), SITE(84139)); t124637; });
{ double j_55804 = 0.0;
for (; (j_55804 < 3.0); (j_55804 = (j_55804 + 1.0))) {
{
double a2_55805 = ((-17.0) + (j_55804 * 13.0)); double w_55806 = (6.6 + (1.4 * num(({ const Value t124639[] = {Value(j_55804)}; call(r_55794, undefined, t124639, uint32_t(1)); }))));
(void)({ const Value t124640 = P14_55795; ({ const Value t124641[] = {Value((a2_55805 + (w_55806 * 0.5))), Value(0.36), Value(0.36), ({ const Value t124642[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_55796, undefined, t124642, uint32_t(1)); }), Value(true)}; invoke(t124640, NM(207), SITE(84140), t124641, uint32_t(5)); }); });
(void)({ const Value t124643 = c2_55797; invoke(t124643, NM(132), SITE(84141), nullptr, uint32_t(0)); });
Value X_55807 = get(P14_55795, NM(76), SITE(84142)); Value Y_55808 = get(P14_55795, NM(198), SITE(84143));
(void)({ const Value t124644 = c2_55797; ({ const Value t124645[] = {({ const Value t124646[] = {Value(a2_55805)}; call(X_55807, undefined, t124646, uint32_t(1)); }), ({ const Value t124647[] = {Value(0.6)}; call(Y_55808, undefined, t124647, uint32_t(1)); })}; invoke(t124644, NM(139), SITE(84144), t124645, uint32_t(2)); }); });
(void)({ const Value t124648 = c2_55797; ({ const Value t124649[] = {({ const Value t124650[] = {Value((a2_55805 - 0.5))}; call(X_55807, undefined, t124650, uint32_t(1)); }), ({ const Value t124651[] = {Value(2.7)}; call(Y_55808, undefined, t124651, uint32_t(1)); }), ({ const Value t124652[] = {Value((a2_55805 + 1.5))}; call(X_55807, undefined, t124652, uint32_t(1)); }), ({ const Value t124653[] = {Value(2.85)}; call(Y_55808, undefined, t124653, uint32_t(1)); })}; invoke(t124648, NM(322), SITE(84145), t124649, uint32_t(4)); }); });
(void)({ const Value t124654 = c2_55797; ({ const Value t124655[] = {({ const Value t124656[] = {Value(((a2_55805 + w_55806) - 1.5))}; call(X_55807, undefined, t124656, uint32_t(1)); }), ({ const Value t124657[] = {Value(2.85)}; call(Y_55808, undefined, t124657, uint32_t(1)); })}; invoke(t124654, NM(138), SITE(84146), t124655, uint32_t(2)); }); });
(void)({ const Value t124658 = c2_55797; ({ const Value t124659[] = {({ const Value t124660[] = {Value(((a2_55805 + w_55806) + 0.5))}; call(X_55807, undefined, t124660, uint32_t(1)); }), ({ const Value t124661[] = {Value(2.7)}; call(Y_55808, undefined, t124661, uint32_t(1)); }), ({ const Value t124662[] = {Value((a2_55805 + w_55806))}; call(X_55807, undefined, t124662, uint32_t(1)); }), ({ const Value t124663[] = {Value(0.6)}; call(Y_55808, undefined, t124663, uint32_t(1)); })}; invoke(t124658, NM(322), SITE(84147), t124659, uint32_t(4)); }); });
(void)({ const Value t124664 = c2_55797; invoke(t124664, NM(137), SITE(84148), nullptr, uint32_t(0)); });
(void)({ const Value t124665 = element(silver_55799, j_55804); set(c2_55797, NM(49), t124665, SITE(84149)); t124665; });
(void)({ const Value t124666 = c2_55797; invoke(t124666, NM(134), SITE(84150), nullptr, uint32_t(0)); });
(void)({ const Value t124667 = get(T4_55793, NM(195), SITE(84151)); set(c2_55797, NM(131), t124667, SITE(84152)); t124667; });
(void)({ const Value t124668 = c2_55797; invoke(t124668, NM(136), SITE(84153), nullptr, uint32_t(0)); });
(void)({ const Value t124669 = P14_55795; ({ const Value t124670[] = {listed({listed({listed({Value((a2_55805 - 0.1)), Value(1.1)}), listed({Value(((a2_55805 + w_55806) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_55805 + (w_55806 * 0.3))), Value(0.6)}), listed({Value((a2_55805 + (w_55806 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_55805 + (w_55806 * 0.72))), Value(0.6)}), listed({Value((a2_55805 + (w_55806 * 0.72))), Value(2.8)})})}), ({ const Value t124671 = K_55791; ({ const Value t124672[] = {G.BLACK7_1564, Value(0.2)}; invoke(t124671, NM(188), SITE(84154), t124672, uint32_t(2)); }); }), Value(0.7)}; invoke(t124669, NM(205), SITE(84155), t124670, uint32_t(3)); }); });
(void)({ const Value t124673 = P14_55795; ({ const Value t124674[] = {Value((a2_55805 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t124675[] = {K_55791, ({ const Value t124676[] = {Value((10.0 + j_55804))}; call(r_55794, undefined, t124676, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124675, uint32_t(2)); })}; invoke(t124673, NM(204), SITE(84156), t124674, uint32_t(5)); }); });
(void)({ const Value t124677 = P14_55795; ({ const Value t124678[] = {Value((a2_55805 + (w_55806 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t124679[] = {({ Value t124680 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t124680, j_55804); })}; call(mat5_55796, undefined, t124679, uint32_t(1)); })}; invoke(t124677, NM(204), SITE(84157), t124678, uint32_t(5)); }); });
(void)({ const Value t124681 = P14_55795; ({ const Value t124682[] = {Value((a2_55805 + (w_55806 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t124683[] = {K_55791, ({ const Value t124684[] = {Value((14.0 + j_55804))}; call(r_55794, undefined, t124684, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124683, uint32_t(2)); })}; invoke(t124681, NM(204), SITE(84158), t124682, uint32_t(5)); }); });
(void)({ const Value t124685 = P14_55795; ({ const Value t124686[] = {Value(((a2_55805 + w_55806) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t124687[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_55796, undefined, t124687, uint32_t(1)); }), Value(false)}; invoke(t124685, NM(204), SITE(84159), t124686, uint32_t(6)); }); });
if ((j_55804 < 2.0)) {
{
(void)({ const Value t124688 = P14_55795; ({ const Value t124689[] = {listed({listed({Value((a2_55805 + (w_55806 * 0.36))), Value(2.55)}), listed({Value(((a2_55805 + (w_55806 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_55805 + w_55806) + 0.6)), Value(2.5)}), listed({Value(((a2_55805 + w_55806) + 1.0)), Value(2.15)})}), ({ const Value t124690[] = {({ Value t124691 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t124691, j_55804); })}; call(mat5_55796, undefined, t124690, uint32_t(1)); })}; invoke(t124688, NM(203), SITE(84160), t124689, uint32_t(2)); }); });
(void)({ const Value t124692 = P14_55795; ({ const Value t124693[] = {listed({listed({listed({Value(((a2_55805 + w_55806) + 0.9)), Value(2.2)}), listed({Value(((a2_55805 + w_55806) + 0.9)), Value(0.0)})})})}; invoke(t124692, NM(205), SITE(84161), t124693, uint32_t(1)); }); });
}
}
}
} }
Value l_55800 = Value(array()); Value bulbs2_55801 = Value(array());
{ double j_55809 = 0.0;
for (; (j_55809 < 3.0); (j_55809 = (j_55809 + 1.0))) {
{
double a2_55810 = ((-17.0) + (j_55809 * 13.0)); double b_55811 = (a2_55810 + 13.0);
{ double e_55812 = 0.0;
for (; (e_55812 <= 8.0); (e_55812 = (e_55812 + 1.0))) {
{
double u_55813 = (e_55812 / 8.0); double y_55814 = (4.3 - (1.1 * std::sin((u_55813 * M_PI))));
(void)({ const Value t124696 = l_55800; ({ const Value t124697[] = {listed({({ const Value t124698[] = {Value(a2_55810), Value(b_55811), Value(u_55813)}; call(G.mix_26, undefined, t124698, uint32_t(3)); }), Value(y_55814)})}; invoke(t124696, NM(5), SITE(84162), t124697, uint32_t(1)); }); });
(void)({ const Value t124699 = bulbs2_55801; ({ const Value t124700[] = {listed({({ const Value t124701[] = {Value(a2_55810), Value(b_55811), Value(u_55813)}; call(G.mix_26, undefined, t124701, uint32_t(3)); }), Value((y_55814 - 0.14)), Value(({ double t124702 = e_55812; (t124702 + (j_55809 * 9.0)); }))})}; invoke(t124699, NM(5), SITE(84163), t124700, uint32_t(1)); }); });
}
} }
(void)({ const Value t124703 = P14_55795; ({ const Value t124704[] = {listed({listed({listed({Value(a2_55810), Value(0.0)}), listed({Value(a2_55810), Value(4.3)})})})}; invoke(t124703, NM(205), SITE(84164), t124704, uint32_t(1)); }); });
}
} }
(void)({ const Value t124705 = P14_55795; ({ const Value t124706[] = {listed({l_55800}), ({ const Value t124707 = K_55791; ({ const Value t124708[] = {G.BLACK7_1564, Value(0.4)}; invoke(t124707, NM(188), SITE(84165), t124708, uint32_t(2)); }); }), Value(0.7)}; invoke(t124705, NM(205), SITE(84166), t124706, uint32_t(3)); }); });
if (less(get(L2_55798, NM(179), SITE(84167)), Value(0.01), 1)) {
for (Walk t124709(bulbs2_55801); t124709.next();) { const Value t124710 = listOf(t124709.now()); Value a2_55815 = element(t124710, 0.0); Value b_55816 = element(t124710, 1.0); Value e_55817 = element(t124710, 2.0);
{
(void)({ const Value t124714 = ({ const Value t124711 = K_55791; ({ const Value t124712[] = {({ Value t124713 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t124713, Jmod(num(e_55817), 3.0)); }), get(L2_55798, NM(179), SITE(84168))}; invoke(t124711, NM(188), SITE(84169), t124712, uint32_t(2)); }); }); set(c2_55797, NM(49), t124714, SITE(84170)); t124714; });
(void)({ const Value t124715 = c2_55797; ({ const Value t124716[] = {Value((num(({ const Value t124717 = P14_55795; ({ const Value t124718[] = {a2_55815}; invoke(t124717, NM(76), SITE(84171), t124718, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t124719 = P14_55795; ({ const Value t124720[] = {b_55816}; invoke(t124719, NM(198), SITE(84172), t124720, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t124715, NM(235), SITE(84173), t124716, uint32_t(4)); }); });
}
}
}
Value pink_55802 = ({ const Value t124721[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_55796, undefined, t124721, uint32_t(1)); });
for (Walk t124722(listed({Value(21.6), Value(23.0)})); t124722.next();) { Value a2_55818 = t124722.now();
{
(void)({ const Value t124723 = P14_55795; ({ const Value t124724[] = {listed({listed({listed({a2_55818, Value(0.0)}), listed({a2_55818, Value(0.6)})})})}; invoke(t124723, NM(205), SITE(84174), t124724, uint32_t(1)); }); });
(void)({ const Value t124725 = P14_55795; ({ const Value t124726[] = {listed({listed({Value((num(a2_55818) - 0.32)), Value(0.62)}), listed({add(a2_55818, Value(0.1)), Value(0.9)}), listed({add(a2_55818, Value(0.26)), Value(0.74)}), listed({add(a2_55818, Value(0.06)), Value(0.56)})}), pink_55802, Value(false)}; invoke(t124725, NM(203), SITE(84175), t124726, uint32_t(3)); }); });
(void)({ const Value t124727 = P14_55795; ({ const Value t124728[] = {listed({listed({listed({add(a2_55818, Value(0.2)), Value(0.74)}), listed({add(a2_55818, Value(0.34)), Value(1.02)}), listed({add(a2_55818, Value(0.22)), Value(1.18)}), listed({add(a2_55818, Value(0.4)), Value(1.12)})})}), pink_55802, Value(1.3)}; invoke(t124727, NM(205), SITE(84176), t124728, uint32_t(3)); }); });
}
}
double camp2_55803 = ({ Value t124732 = ({ const Value t124729[] = {K_55791, ({ const Value t124730[] = {Value(66.0)}; call(r_55794, undefined, t124730, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1600, undefined, t124729, uint32_t(4)); }); (num(t124732) * (1.0 - num(({ const Value t124731[] = {get(get(K_55791, NM(91), SITE(84177)), NM(69), SITE(84178)), Value(0.04), Value(0.16)}; call(G.ease_28, undefined, t124731, uint32_t(3)); })))); });
(void)({ const Value t124733[] = {K_55791, Value(camp2_55803), Value(function(w8857, "", 0, {i_55792, K_55791, P14_55795, T4_55793, L2_55798}, 2))}; call(G.shown_1601, undefined, t124733, uint32_t(3)); });
(void)({ const Value t124734[] = {K_55791, Value(((1.0 - num(({ const Value t124735[] = {K_55791, ({ const Value t124736[] = {Value(66.0)}; call(r_55794, undefined, t124736, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1600, undefined, t124735, uint32_t(4)); }))) * (1.0 - camp2_55803))), Value(function(w8858, "", 0, {K_55791, i_55792}, 2))}; call(G.shown_1601, undefined, t124734, uint32_t(3)); });
return undefined;
}
// mat5 58316
Value f8944(Value q2_56287, Value K_56275, Value T4_56278) { 
return ({ const Value t126227 = K_56275; ({ const Value t126228[] = {({ const Value t126229 = T4_56278; ({ const Value t126230[] = {q2_56287}; invoke(t126229, NM(601), SITE(85228), t126230, uint32_t(1)); }); })}; invoke(t126227, NM(188), SITE(85229), t126228, uint32_t(1)); }); });
}
// species 59660
Value w9046(const Call& c) { (void)c;     Value r_56625 = c[0]; 
return (less(r_56625, Value(0.62), 0) ? listed({TX(6942), Value(9.0), Value(18.0)}) : (less(r_56625, Value(0.82), 0) ? listed({TX(1628), Value(12.0), Value(20.0)}) : listed({TX(1684), Value(0.5), Value(1.2)})));
}
// mascots 62092
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value K_57983 = c[0]; Value q2_57984 = c[1]; Value T4_57985 = c[2]; 
if (less(get(get(K_57983, NM(91), SITE(87560)), NM(69), SITE(87561)), Value(0.3), 1)) {
return undefined;
}
Value P14_57986 = f89(K_57983, T4_57985, undefined); Value c2_57987 = ({ Value t130098 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t130098, Jmod(std::fabs(num(get(q2_57984, NM(78), SITE(87562)))), 3.0)); });
(void)({ const Value t130099 = P14_57986; ({ const Value t130100[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_57987}; invoke(t130099, NM(203), SITE(87563), t130100, uint32_t(2)); }); });
(void)({ const Value t130101 = P14_57986; ({ const Value t130102[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_57987}; invoke(t130101, NM(207), SITE(87564), t130102, uint32_t(4)); }); });
(void)({ const Value t130103 = P14_57986; ({ const Value t130104[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_57987}; invoke(t130103, NM(207), SITE(87565), t130104, uint32_t(4)); }); });
(void)({ const Value t130105 = P14_57986; ({ const Value t130106[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_57987}; invoke(t130105, NM(207), SITE(87566), t130106, uint32_t(4)); }); });
(void)({ const Value t130107 = P14_57986; ({ const Value t130108[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t130107, NM(208), SITE(87567), t130108, uint32_t(6)); }); });
(void)({ const Value t130109 = P14_57986; ({ const Value t130110[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t130109, NM(207), SITE(87568), t130110, uint32_t(5)); }); });
(void)({ const Value t130111 = P14_57986; ({ const Value t130112[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t130111, NM(204), SITE(87569), t130112, uint32_t(5)); }); });
(void)({ const Value t130113 = P14_57986; ({ const Value t130114[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t130113, NM(204), SITE(87570), t130114, uint32_t(5)); }); });
(void)({ const Value t130115 = P14_57986; ({ const Value t130116[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t130115, NM(217), SITE(87571), t130116, uint32_t(6)); }); });
(void)({ const Value t130117 = P14_57986; ({ const Value t130118[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t130117, NM(217), SITE(87572), t130118, uint32_t(6)); }); });
(void)({ const Value t130119[] = {K_57983, q2_57984, Value(0.0), made(SHAPE(1523), {Value(0.7), Value(1.0), TX(940)})}; call(G.one4_1743, undefined, t130119, uint32_t(4)); });
(void)({ const Value t130120[] = {K_57983, q2_57984, Value(3.2), made(SHAPE(198), {TX(607), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t130120, uint32_t(5)); });
return undefined;
}
// boardwalk 62648
Value w9341(const Call& c) { Globals& G = *now_; (void)c;     Value K_58313 = c[0]; Value q2_58314 = c[1]; Value T4_58315 = c[2]; 
Value P14_58316 = f89(K_58313, T4_58315, undefined); Value l_58317 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t130953 = P14_58316; ({ const Value t130954[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t130953, NM(204), SITE(88068), t130954, uint32_t(5)); }); });
{ double a2_58318 = (-9.0);
for (; (a2_58318 <= 9.0); (void)(a2_58318 = (a2_58318 + 2.25))) {
(void)({ const Value t130956 = l_58317; ({ const Value t130957[] = {listed({listed({Value(a2_58318), Value(0.0)}), listed({Value(a2_58318), Value(1.15)})})}; invoke(t130956, NM(5), SITE(88069), t130957, uint32_t(1)); }); });
} }
(void)({ const Value t130958 = P14_58316; ({ const Value t130959[] = {l_58317, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t130958, NM(205), SITE(88070), t130959, uint32_t(3)); }); });
if ((less(get(get(K_58313, NM(91), SITE(88071)), NM(69), SITE(88072)), Value(0.3), 0) && less(get(get(K_58313, NM(190), SITE(88073)), NM(321), SITE(88074)), Value((-4.0)), 1))) {
(void)({ const Value t130960 = K_58313; ({ const Value t130961[] = {({ Obj* t130962 = object(1); copyInto(t130962, q2_58314); Value{t130962}; }), Value(7.0), Value(0.8), ({ const Value t130963 = K_58313; ({ const Value t130964[] = {get(q2_58314, NM(78), SITE(88075))}; invoke(t130963, NM(323), SITE(88076), t130964, uint32_t(1)); }); }), Value(0.0), ({ const Value t130965 = K_58313; ({ const Value t130966[] = {add(get(q2_58314, NM(78), SITE(88077)), Value(2.0))}; invoke(t130965, NM(323), SITE(88078), t130966, uint32_t(1)); }); })}; invoke(t130960, NM(1444), SITE(88079), t130961, uint32_t(6)); }); });
}
(void)({ const Value t130967[] = {P14_58316, TX(7095), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_1749, undefined, t130967, uint32_t(7)); });
return undefined;
}
// cars3 62896
Value w9373(const Call& c) { (void)c;     Value K_58481 = c[0]; Value i_58482 = c[1]; Value z_58483 = c[2]; Value l_58484 = c[3]; 
for (Walk t131393(l_58484); t131393.next();) { const Value t131394 = listOf(t131393.now()); Value d_58485 = element(t131394, 0.0); Value k_58486 = element(t131394, 1.0); Value paint4_58487 = element(t131394, 2.0); Value t131395 = element(t131394, 3.0); if (t131395.undef()) t131395 = Value(1.0); Value dir_58488 = t131395; Value t131396 = element(t131394, 4.0); if (t131396.undef()) t131396 = Value(4.7); Value len_58489 = t131396;
(void)({ const Value t131397 = K_58481; ({ const Value t131398[] = {made(SHAPE(415), {k_58486, add(get(i_58482, NM(81), SITE(88370)), d_58485), dir_58488, Value(0.0), len_58489, paint4_58487, Value(0.0), Value(1.0), Value(true)}), z_58483, Value(function(w9374, "", 1, {z_58483, K_58481}, 2))}; invoke(t131397, NM(1442), SITE(88371), t131398, uint32_t(3)); }); });
}
return undefined;
}
// down 62924
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value K_58524 = c[0]; Value P14_58525 = c[1]; Value t_58526 = c[2]; Value a2_58527 = c[3]; Value top2_58528 = c[4]; Value h4_58529 = c[5]; Value col_58530 = c[6]; Value t131439 = c[7]; if (t131439.undef()) t131439 = Value(1.0); Value on13_58531 = t131439; 
{ double e_58532 = 0.0;
for (; ({ double t131441 = e_58532; less(Value(t131441), lengthOf(t_58526, SITE(88395)), 0); }); (e_58532 = (e_58532 + 1.0))) {
(void)({ const Value t131442[] = {K_58524, P14_58525, element(t_58526, e_58532), a2_58527, Value((num(top2_58528) - (((e_58532 + 1.0) * num(h4_58529)) * 1.02))), h4_58529, col_58530, on13_58531}; call(G.neonText_1572, undefined, t131442, uint32_t(8)); });
} }
return undefined;
}
// function 63184
Value w9398(const Call& c) { (void)c;     Value a2_58671 = c[0]; 
return listed({listed({a2_58671, Value(4.0)}), listed({a2_58671, Value(70.0)})});
}
// oldtower 63333
Value w9409(const Call& c) { Globals& G = *now_; (void)c;     Value K_58763 = c[0]; Value i_58764 = c[1]; Value T4_58765 = c[2]; 
Value P14_58766 = ({ const Value t132198[] = {K_58763, T4_58765}; call(G.kit4_1759, undefined, t132198, uint32_t(2)); }); double H5_58767 = 92.0; Value d_58768 = get(get(K_58763, NM(190), SITE(88834)), NM(179), SITE(88835)); Value C3_58769 = ({ Value t132200 = G.NEON2_1566; element(t132200, ({ Value t132199 = G.COLS2_1598; element(t132199, Jmod(num(get(i_58764, NM(72), SITE(88836))), 6.0)); })); });
(void)({ const Value t132201 = P14_58766; ({ const Value t132202[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H5_58767 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t132201, NM(204), SITE(88837), t132202, uint32_t(5)); }); });
(void)({ const Value t132203 = P14_58766; ({ const Value t132204[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_58764, NM(72), SITE(88838))}; invoke(t132203, NM(214), SITE(88839), t132204, uint32_t(9)); }); });
(void)({ const Value t132205 = P14_58766; ({ const Value t132206[] = {Value((-16.0)), Value((H5_58767 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t132205, NM(204), SITE(88840), t132206, uint32_t(5)); }); });
(void)({ const Value t132207[] = {K_58763, P14_58766, ({ Value t132208 = listed({TX(7121), TX(7122), TX(7123)}); element(t132208, Jmod(num(get(i_58764, NM(72), SITE(88841))), 3.0)); }), Value(0.0), Value((H5_58767 + 1.4)), Value(5.2), C3_58769}; call(G.word_1766, undefined, t132207, uint32_t(7)); });
(void)({ const Value t132209[] = {K_58763, P14_58766, listed({listed({listed({Value((-16.0)), Value((H5_58767 + 8.0))}), listed({Value(16.0), Value((H5_58767 + 8.0))})}), listed({listed({Value((-16.0)), Value((H5_58767 - 1.0))}), listed({Value(16.0), Value((H5_58767 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H5_58767 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H5_58767 - 1.0))})})}), C3_58769, Value(1.8)}; call(G.tube3_1571, undefined, t132209, uint32_t(5)); });
(void)({ const Value t132210[] = {K_58763, P14_58766, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H5_58767)}), listed({Value(15.0), Value(H5_58767)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_1764, undefined, t132210, uint32_t(5)); });
(void)({ const Value t132211 = P14_58766; ({ const Value t132212[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t132211, NM(204), SITE(88842), t132212, uint32_t(5)); }); });
{ double e_58770 = 0.0;
for (; (e_58770 < 4.0); (e_58770 = (e_58770 + 1.0))) {
(void)({ const Value t132214[] = {K_58763, P14_58766, Value((-39.0)), Value((1.6 + (e_58770 * 1.7))), Value(39.0), Value((1.6 + (e_58770 * 1.7))), Value(34.0), (truthy(double(i32(e_58770) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_1765, undefined, t132214, uint32_t(9)); });
} }
(void)({ const Value t132215 = P14_58766; ({ const Value t132216[] = {Value(0.0), Value((H5_58767 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t132215, NM(217), SITE(88843), t132216, uint32_t(5)); }); });
if (less(d_58768, Value(0.02), 1)) {
(void)({ const Value t132217 = P14_58766; ({ const Value t132218[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_262, Value(0.3)}; invoke(t132217, NM(219), SITE(88844), t132218, uint32_t(5)); }); });
}
return undefined;
}
// dryDay 63783
Value w9436(const Call& c) { Globals& G = *now_; (void)c;     Value e_58915 = c[0]; 
return ({ const Value t132587 = ({ const Value t132586[] = {e_58915}; call(G.day9_1779, undefined, t132586, uint32_t(1)); }); !truthy(t132587) ? t132587 : Value(less(get(get(e_58915, NM(91), SITE(89099)), NM(69), SITE(89100)), Value(0.1), 0)); });
}
// sackOf 64710
Value w9534(const Call& c) { (void)c;     Value P14_59306 = c[0]; Value col_59307 = c[1]; Value up6_59308 = c[2]; 
return ({ const Value t133088 = P14_59306; ({ const Value t133089[] = {listed({listed({Value((-0.3)), up6_59308}), listed({Value((-0.34)), add(up6_59308, Value(0.16))}), listed({Value((-0.24)), add(up6_59308, Value(0.3))}), listed({Value(0.24), add(up6_59308, Value(0.3))}), listed({Value(0.34), add(up6_59308, Value(0.16))}), listed({Value(0.3), up6_59308})}), col_59307}; invoke(t133088, NM(203), SITE(89248), t133089, uint32_t(2)); }); });
}
// picnic 65243
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value K_59767 = c[0]; Value q2_59768 = c[1]; Value T4_59769 = c[2]; 
Value P14_59770 = ({ const Value t134271[] = {K_59767, q2_59768, T4_59769}; call(G.straight2_1836, undefined, t134271, uint32_t(3)); }); Value stone2_59771 = ({ const Value t134272 = T4_59769; ({ const Value t134273[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t134272, NM(134), SITE(89985), t134273, uint32_t(1)); }); });
(void)({ double t134274 = (num(get(q2_59768, NM(81), SITE(89986))) - 1.4); Value t134275 = add(get(q2_59768, NM(74), SITE(89987)), Value(1.0)); Value t134276 = get(q2_59768, NM(78), SITE(89988)); f2458(K_59767, TX(1894), Value(t134274), t134275, Value(4.6), t134276, Value(function(w9630, "", 1, {T4_59769}, 2)), undefined, undefined); });
(void)({ const Value t134277 = P14_59770; ({ const Value t134278[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_59771}; invoke(t134277, NM(204), SITE(89989), t134278, uint32_t(5)); }); });
(void)({ const Value t134279 = P14_59770; ({ const Value t134280[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_59771}; invoke(t134279, NM(204), SITE(89990), t134280, uint32_t(5)); }); });
for (Walk t134281(listed({Value((-1.5)), Value(1.1)})); t134281.next();) { Value a2_59773 = t134281.now();
(void)({ const Value t134282 = P14_59770; ({ const Value t134283[] = {a2_59773, Value(0.0), Value(0.5), Value(0.42), stone2_59771}; invoke(t134282, NM(204), SITE(89991), t134283, uint32_t(5)); }); });
}
if (less(({ const Value t134284 = T4_59769; ({ const Value t134285[] = {Value(2.0)}; invoke(t134284, NM(97), SITE(89992), t134285, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t134286[] = {K_59767, ({ const Value t134287[] = {K_59767, get(q2_59768, NM(78), SITE(89993)), Value((-0.6))}; call(G.day10_1819, undefined, t134287, uint32_t(3)); }), Value(function(w9631, "", 0, {K_59767, q2_59768, T4_59769}, 2))}; call(G.show_1821, undefined, t134286, uint32_t(3)); });
}
(void)({ const Value t134288 = P14_59770; ({ const Value t134289[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t134290 = T4_59769; ({ const Value t134291[] = {listed({Value(84.0), Value(120.0), Value(88.0)})}; invoke(t134290, NM(134), SITE(89994), t134291, uint32_t(1)); }); })}; invoke(t134288, NM(204), SITE(89995), t134289, uint32_t(5)); }); });
return undefined;
}
// wheel3 65322
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value K_59787 = c[0]; Value P14_59788 = c[1]; Value x_59789 = c[2]; Value y_59790 = c[3]; Value r_59791 = c[4]; Value n3_59792 = c[5]; Value col_59793 = c[6]; 
Value t_59794 = ({ const Value t134323 = K_59787; ({ const Value t134324[] = {TX(7212), Value((num(({ const Value t134325[] = {get(get(K_59787, NM(91), SITE(90024)), NM(285), SITE(90025)), Value(0.8), Value(9.0)}; call(G.clamp_25, undefined, t134325, uint32_t(3)); })) * 0.32))}; invoke(t134323, NM(335), SITE(90026), t134324, uint32_t(2)); }); }); Value l_59795 = Value(array());
{ double j_59796 = 0.0;
for (; less(Value(j_59796), n3_59792, 0); (j_59796 = (j_59796 + 1.0))) {
{
Value a2_59797 = add(t_59794, Value((({ double t134327 = j_59796; (t134327 * G.TAU34_1823); }) / num(n3_59792))));
(void)({ const Value t134328 = l_59795; ({ const Value t134329[] = {listed({listed({add(x_59789, Value(((std::cos(num(a2_59797)) * num(r_59791)) * 0.22))), add(y_59790, Value(((std::sin(num(a2_59797)) * num(r_59791)) * 0.24)))}), listed({add(x_59789, Value((std::cos(num(a2_59797)) * num(r_59791)))), add(y_59790, Value(((std::sin(num(a2_59797)) * num(r_59791)) * 1.06)))})})}; invoke(t134328, NM(5), SITE(90027), t134329, uint32_t(1)); }); });
}
} }
(void)({ const Value t134330 = P14_59788; ({ const Value t134331[] = {l_59795, col_59793, Value(Jmax(1.1, (((0.3 * num(get(P14_59788, NM(191), SITE(90028)))) * num(r_59791)) / 1.6)))}; invoke(t134330, NM(205), SITE(90029), t134331, uint32_t(3)); }); });
(void)({ const Value t134332 = get(K_59787, NM(99), SITE(90030)); invoke(t134332, NM(132), SITE(90031), nullptr, uint32_t(0)); });
(void)({ const Value t134333 = get(K_59787, NM(99), SITE(90032)); ({ const Value t134334[] = {({ const Value t134335 = P14_59788; ({ const Value t134336[] = {x_59789}; invoke(t134335, NM(76), SITE(90033), t134336, uint32_t(1)); }); }), ({ const Value t134337 = P14_59788; ({ const Value t134338[] = {y_59790}; invoke(t134337, NM(198), SITE(90034), t134338, uint32_t(1)); }); }), Value(({ double t134339 = (num(r_59791) * 0.72); (t134339 * num(get(P14_59788, NM(191), SITE(90035)))); })), Value(({ double t134340 = (num(r_59791) * 0.76); (t134340 * num(get(P14_59788, NM(191), SITE(90036)))); })), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134333, NM(133), SITE(90037), t134334, uint32_t(7)); }); });
(void)({ const Value t134341 = get(K_59787, NM(99), SITE(90038)); invoke(t134341, NM(136), SITE(90039), nullptr, uint32_t(0)); });
return undefined;
}
// airstrip 66005
Value w9711(const Call& c) { Globals& G = *now_; (void)c;     Value K_60241 = c[0]; Value i_60242 = c[1]; Value T4_60243 = c[2]; 
if (!truthy(({ const Value t135798[] = {K_60241, i_60242, Value((-30.0)), Value(30.0)}; call(G.wide2_1857, undefined, t135798, uint32_t(4)); }))) {
return undefined;
}
Value P14_60244 = ({ const Value t135799[] = {K_60241, i_60242, T4_60243, Value((-4.0))}; call(G.at5_1856, undefined, t135799, uint32_t(4)); }); Value w_60245 = ({ const Value t135800 = T4_60243; ({ const Value t135801[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t135800, NM(197), SITE(91050), t135801, uint32_t(1)); }); }); Value r_60246 = ({ const Value t135802 = T4_60243; ({ const Value t135803[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t135802, NM(197), SITE(91051), t135803, uint32_t(1)); }); });
(void)({ const Value t135804 = P14_60244; ({ const Value t135805[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_60243, NM(195), SITE(91052)), Value(1.4)}; invoke(t135804, NM(205), SITE(91053), t135805, uint32_t(3)); }); });
for (Walk t135806(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t135806.next();) { const Value t135807 = listOf(t135806.now()); Value a2_60248 = element(t135807, 0.0); Value b_60249 = element(t135807, 1.0);
(void)({ const Value t135808 = P14_60244; ({ const Value t135809[] = {a2_60248, b_60249, Value(0.3), ({ const Value t135810 = T4_60243; ({ const Value t135811[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t135810, NM(197), SITE(91054), t135811, uint32_t(1)); }); }), Value(true)}; invoke(t135808, NM(207), SITE(91055), t135809, uint32_t(5)); }); });
}
(void)({ const Value t135812 = P14_60244; ({ const Value t135813[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_60245}; invoke(t135812, NM(203), SITE(91056), t135813, uint32_t(2)); }); });
(void)({ const Value t135814 = P14_60244; ({ const Value t135815[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t135816 = T4_60243; ({ const Value t135817[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t135816, NM(197), SITE(91057), t135817, uint32_t(1)); }); })}; invoke(t135814, NM(203), SITE(91058), t135815, uint32_t(2)); }); });
(void)({ const Value t135818 = P14_60244; ({ const Value t135819[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_60246}; invoke(t135818, NM(203), SITE(91059), t135819, uint32_t(2)); }); });
(void)({ const Value t135820 = P14_60244; ({ const Value t135821[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_60243, NM(195), SITE(91060)), Value(1.4)}; invoke(t135820, NM(205), SITE(91061), t135821, uint32_t(3)); }); });
(void)({ const Value t135822 = P14_60244; ({ const Value t135823[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_60243, NM(195), SITE(91062)), Value(1.2)}; invoke(t135822, NM(205), SITE(91063), t135823, uint32_t(3)); }); });
double s2_60247 = ({ double t135825 = Jsign(({ const double t135824 = (-num(get(get(K_60241, NM(91), SITE(91064)), NM(237), SITE(91065)))); truthy(t135824) ? t135824 : 1.0; })); (t135825 * Jmin(1.0, (num(get(get(K_60241, NM(91), SITE(91066)), NM(285), SITE(91067))) / 7.0))); });
(void)({ const Value t135826 = P14_60244; ({ const Value t135827[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_60247))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_60247)))))}), listed({Value((14.0 + (2.8 * s2_60247))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_60247)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t135828 = T4_60243; ({ const Value t135829[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t135828, NM(197), SITE(91068), t135829, uint32_t(1)); }); })}; invoke(t135826, NM(203), SITE(91069), t135827, uint32_t(2)); }); });
(void)({ const Value t135830[] = {K_60241, P14_60244, get(T4_60243, NM(197), SITE(91070)), get(i_60242, NM(72), SITE(91071)), made(SHAPE(1605), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_5503, undefined, t135830, uint32_t(5)); });
return undefined;
}
// shipwreck 66035
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     Value K_60264 = c[0]; Value i_60265 = c[1]; Value T03_60266 = c[2]; 
if (!truthy(({ const Value t135869[] = {K_60264, i_60265, Value((-46.0)), Value(46.0)}; call(G.wide2_1857, undefined, t135869, uint32_t(4)); }))) {
return undefined;
}
Value T4_60267 = ({ const Value t135870[] = {K_60264, i_60265, T03_60266, Value(12.0)}; call(G.shoreline_1869, undefined, t135870, uint32_t(4)); }); Value y_60268 = ({ Value t135873 = ({ const Value t135871 = K_60264; ({ const Value t135872[] = {Value((-0.4)), get(T4_60267, NM(74), SITE(91088))}; invoke(t135871, NM(261), SITE(91089), t135872, uint32_t(2)); }); }); add(t135873, Value((0.6 * std::sin(num(get(K_60264, NM(94), SITE(91090))))))); }); Value P14_60269 = ({ const Value t135874[] = {K_60264, get(T4_60267, NM(76), SITE(91091)), y_60268, get(T4_60267, NM(191), SITE(91092)), get(T4_60267, NM(195), SITE(91093))}; call(G.pen3_1569, undefined, t135874, uint32_t(5)); }); Value rust2_60270 = ({ const Value t135875 = T4_60267; ({ const Value t135876[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t135875, NM(197), SITE(91094), t135876, uint32_t(1)); }); }); Value dark4_60271 = ({ const Value t135877 = T4_60267; ({ const Value t135878[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t135877, NM(197), SITE(91095), t135878, uint32_t(1)); }); });
(void)({ const Value t135879 = P14_60269; ({ const Value t135880[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_60270}; invoke(t135879, NM(203), SITE(91096), t135880, uint32_t(2)); }); });
(void)({ const Value t135881 = P14_60269; ({ const Value t135882[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t135883 = T4_60267; ({ const Value t135884[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t135883, NM(197), SITE(91097), t135884, uint32_t(1)); }); })}; invoke(t135881, NM(203), SITE(91098), t135882, uint32_t(2)); }); });
(void)({ const Value t135885 = P14_60269; ({ const Value t135886[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_60267, NM(195), SITE(91099)), Value(1.0)}; invoke(t135885, NM(205), SITE(91100), t135886, uint32_t(3)); }); });
(void)({ const Value t135887 = P14_60269; ({ const Value t135888[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_60270}; invoke(t135887, NM(203), SITE(91101), t135888, uint32_t(2)); }); });
(void)({ const Value t135889 = P14_60269; ({ const Value t135890[] = {({ const Value t135891 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t135892[] = {Value(function(w9714, "", 1, {}, 2))}; invoke(t135891, NM(41), SITE(91102), t135892, uint32_t(1)); }); }), dark4_60271, Value(Jmax(1.0, (0.5 * num(get(P14_60269, NM(191), SITE(91103))))))}; invoke(t135889, NM(205), SITE(91104), t135890, uint32_t(3)); }); });
for (Walk t135893(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t135893.next();) { const Value t135894 = listOf(t135893.now()); Value a2_60273 = element(t135894, 0.0); Value b_60274 = element(t135894, 1.0); Value w_60275 = element(t135894, 2.0); Value h4_60276 = element(t135894, 3.0);
(void)({ const Value t135895 = P14_60269; ({ const Value t135896[] = {listed({listed({a2_60273, b_60274}), listed({add(a2_60273, Value(0.8)), add(b_60274, h4_60276)}), listed({add(a2_60273, w_60275), add(b_60274, Value((num(h4_60276) * 0.8)))}), listed({add(a2_60273, Value((num(w_60275) * 0.9))), Value((num(b_60274) - 0.4))})}), dark4_60271, Value(false)}; invoke(t135895, NM(203), SITE(91105), t135896, uint32_t(3)); }); });
}
{ double e_60277 = 0.0;
for (; (e_60277 < 8.0); (e_60277 = (e_60277 + 1.0))) {
{
const Value t135899 = listOf(({ Value t135898 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t135898, e_60277); })); Value a2_60278 = element(t135899, 0.0); Value b_60279 = element(t135899, 1.0);
(void)({ const Value t135900 = P14_60269; ({ const Value t135901[] = {a2_60278, add(b_60279, Value(0.35)), Value(0.32), ({ const Value t135902 = T4_60267; ({ const Value t135903[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t135902, NM(197), SITE(91106), t135903, uint32_t(1)); }); })}; invoke(t135900, NM(207), SITE(91107), t135901, uint32_t(4)); }); });
}
} }
(void)({ Value t135907 = get(K_60264, NM(99), SITE(91111)); ({ const Value t135906 = ({ const Value t135904 = K_60264; ({ const Value t135905[] = {G.WHITE10_1824, Value((0.55 * (0.35 + (0.65 * num(get(get(K_60264, NM(190), SITE(91108)), NM(223), SITE(91109)))))))}; invoke(t135904, NM(188), SITE(91110), t135905, uint32_t(2)); }); }); set(t135907, NM(131), t135906, SITE(91112)); t135906; }); });
(void)({ Value t135909 = get(K_60264, NM(99), SITE(91114)); ({ const double t135908 = Jmax(1.4, (0.5 * num(get(T4_60267, NM(191), SITE(91113))))); set(t135909, NM(135), Value(t135908), SITE(91115)); t135908; }); });
(void)({ const Value t135910 = get(K_60264, NM(99), SITE(91116)); invoke(t135910, NM(132), SITE(91117), nullptr, uint32_t(0)); });
{ double e_60280 = 0.0;
for (; (e_60280 <= 16.0); (e_60280 = (e_60280 + 1.0))) {
{
double a2_60281 = ((-38.0) + (e_60280 * 4.6));
(void)({ const Value t135912 = get(K_60264, NM(99), SITE(91118)); ({ const Value t135913[] = {({ const Value t135914 = P14_60269; ({ const Value t135915[] = {Value(a2_60281)}; invoke(t135914, NM(76), SITE(91119), t135915, uint32_t(1)); }); }), ({ const Value t135916 = P14_60269; ({ const Value t135917[] = {Value((0.5 + (0.7 * std::sin(({ double t135918 = (num(get(K_60264, NM(94), SITE(91120))) * 1.2); (t135918 + (e_60280 * 1.4)); })))))}; invoke(t135916, NM(198), SITE(91121), t135917, uint32_t(1)); }); })}; invoke(t135912, NM(138), SITE(91122), t135913, uint32_t(2)); }); });
}
} }
(void)({ const Value t135919 = get(K_60264, NM(99), SITE(91123)); invoke(t135919, NM(136), SITE(91124), nullptr, uint32_t(0)); });
return undefined;
}
// function 66753
Value w9770(const Call& c) { (void)c;   const Value P14_60471 = c.fn->held_()[0]; const Value S37_60470 = c.fn->held_()[1]; const Value mat5_60472 = c.fn->held_()[2];   

{ double e_60479 = 0.0;
for (; (e_60479 < 4.0); (e_60479 = (e_60479 + 1.0))) {
(void)({ double t136418 = ((-1.2) + (e_60479 * 0.8)); f9771(t136418, 1.2, 0.95, ((e_60479 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_60471, S37_60470, mat5_60472); });
} }
{ double e_60480 = 0.0;
for (; (e_60480 < 5.0); (e_60480 = (e_60480 + 1.0))) {
(void)({ double t136420 = ((-1.7) + (e_60480 * 0.82)); f9771(t136420, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_60480) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_60471, S37_60470, mat5_60472); });
} }
return undefined;
}
// greens 66764
Value w9772(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60481 = c[0]; 
const Value t136427 = S37_60481; needObject(t136427); Value P14_60482 = get(t136427, NM(601), SITE(91445)); Value mat5_60483 = get(t136427, NM(197), SITE(91446));
if (less(({ const Value t136428 = S37_60481; ({ const Value t136429[] = {Value(1.0)}; invoke(t136428, NM(97), SITE(91447), t136429, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t136430[] = {S37_60481, Value((-0.6)), ({ const Value t136431 = S37_60481; ({ const Value t136432[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136431, NM(887), SITE(91448), t136432, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136430, uint32_t(3)); });
}
(void)({ const Value t136433 = P14_60482; ({ const Value t136434[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t136435[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_60483, undefined, t136435, uint32_t(1)); })}; invoke(t136433, NM(203), SITE(91449), t136434, uint32_t(2)); }); });
(void)({ const Value t136436 = S37_60481; ({ const Value t136437[] = {Value(function(w9773, "", 0, {S37_60481}, 2))}; invoke(t136436, NM(1003), SITE(91450), t136437, uint32_t(1)); }); });
(void)({ const Value t136438[] = {S37_60481, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_1894, undefined, t136438, uint32_t(2)); });
return undefined;
}
// function 66878
Value w9790(const Call& c) { (void)c;     Value v_60539 = c[0]; 
return Value((num(v_60539) * 0.8));
}
// craft 66944
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60570 = c[0]; 
const Value t136743 = S37_60570; needObject(t136743); Value P14_60571 = get(t136743, NM(601), SITE(91642)); Value mat5_60572 = get(t136743, NM(197), SITE(91643)); Value r_60573 = get(t136743, NM(97), SITE(91644));
(void)({ const Value t136744[] = {S37_60570, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_5524, undefined, t136744, uint32_t(5)); });
(void)({ const Value t136745 = S37_60570; ({ const Value t136746[] = {Value(function(w9802, "", 0, {S37_60570, P14_60571, mat5_60572}, 2))}; invoke(t136745, NM(1003), SITE(91645), t136746, uint32_t(1)); }); });
(void)({ const Value t136747[] = {S37_60570, Value(0.5)}; call(G.seller_1893, undefined, t136747, uint32_t(2)); });
(void)({ const Value t136748[] = {S37_60570, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_1894, undefined, t136748, uint32_t(2)); });
(void)({ r_60573; undefined; });
return undefined;
}
// tube4 67321
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K_60730 = c[0]; Value P14_60731 = c[1]; Value l_60732 = c[2]; Value col_60733 = c[3]; Value t137181 = c[4]; if (t137181.undef()) t137181 = Value(1.3); Value w_60734 = t137181; Value t137182 = c[5]; if (t137182.undef()) t137182 = Value(1.0); Value on13_60735 = t137182; 
double n3_60736 = (num(get(get(K_60730, NM(190), SITE(91905)), NM(179), SITE(91906))) * num(on13_60735)); Value b_60737 = ({ const Value t137183[] = {Value(n3_60736), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t137183, uint32_t(3)); });
if ((n3_60736 > 0.02)) {
(void)({ const Value t137184 = P14_60731; ({ const Value t137185[] = {l_60732, ({ const Value t137186 = K_60730; ({ const Value t137187[] = {col_60733, Value((0.26 * n3_60736))}; invoke(t137186, NM(188), SITE(91907), t137187, uint32_t(2)); }); }), Value((num(w_60734) * 3.4))}; invoke(t137184, NM(205), SITE(91908), t137185, uint32_t(3)); }); });
}
(void)({ const Value t137188 = P14_60731; ({ const Value t137189[] = {l_60732, ({ const Value t137190 = K_60730; ({ const Value t137191[] = {({ const Value t137192 = K_60730; ({ const Value t137193[] = {({ const Value t137194 = K_60730; ({ const Value t137195[] = {({ const Value t137196 = get(K_60730, NM(190), SITE(91909)); ({ const Value t137197[] = {col_60733}; invoke(t137196, NM(229), SITE(91910), t137197, uint32_t(1)); }); }), get(get(K_60730, NM(190), SITE(91911)), NM(62), SITE(91912)), Value(0.28)}; invoke(t137194, NM(189), SITE(91913), t137195, uint32_t(3)); }); }), ({ const Value t137198 = K_60730; ({ const Value t137199[] = {col_60733, G.WHITE12_1906, Value(0.35)}; invoke(t137198, NM(189), SITE(91914), t137199, uint32_t(3)); }); }), b_60737}; invoke(t137192, NM(189), SITE(91915), t137193, uint32_t(3)); }); }), Value((1.0 - ((num(b_60737) * 0.65) * (1.0 - n3_60736))))}; invoke(t137190, NM(188), SITE(91916), t137191, uint32_t(2)); }); }), w_60734}; invoke(t137188, NM(205), SITE(91917), t137189, uint32_t(3)); }); });
return undefined;
}
// level 68249
Value w9896(const Call& c) { (void)c;     Value K_60993 = c[0]; 
return ({ const Value t137663 = ({ Value t137655; t137655 = ({ const Value t137662 = get((less(({ Value t137659; t137659 = ({ const Value t137661 = get(({ Value t137660 = get(K_60993, NM(344), SITE(92153)); element(t137660, get(K_60993, NM(345), SITE(92154))); }), NM(394), SITE(92155)); if (t137661.none()) goto L137658; get(t137661, NM(395), SITE(92156)); }); L137658: t137659; }), Value(1.0), 1) ? ({ Value t137656 = get(K_60993, NM(344), SITE(92149)); element(t137656, get(K_60993, NM(345), SITE(92150))); }) : ({ Value t137657 = get(K_60993, NM(344), SITE(92151)); element(t137657, get(K_60993, NM(347), SITE(92152))); })), NM(394), SITE(92157)); if (t137662.none()) goto L137654; get(t137662, NM(395), SITE(92158)); }); L137654: t137655; }); truthy(t137663) ? t137663 : Value(3.0); });
}
// P02 71625
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value K_62872 = c[0]; Value T4_62873 = c[1]; Value t143264 = c[2]; if (t143264.undef()) t143264 = Value(1.0); Value dir_62874 = t143264; Value t143265 = c[3]; if (t143265.undef()) t143265 = Value(1.0); Value up6_62875 = t143265; 
(void)({ const double t143266 = 0.9; set(get(K_62872, NM(99), SITE(95747)), NM(135), Value(t143266), SITE(95748)); t143266; });
return ({ const Value t143267[] = {K_62872, get(T4_62873, NM(76), SITE(95749)), add(get(T4_62873, NM(33), SITE(95750)), up6_62875), get(T4_62873, NM(191), SITE(95751)), get(T4_62873, NM(195), SITE(95752)), dir_62874}; call(G.pen4_1916, undefined, t143267, uint32_t(6)); });
}
// function 71953
Value w10138(const Call& c) { (void)c;   const Value raw_62986 = c.fn->held_()[0]; const Value j_62992 = c.fn->held_()[1];  Value q2_62993 = c[0]; 
return Value(less(({ const Value t143412[] = {j_62992}; call(raw_62986, undefined, t143412, uint32_t(1)); }), q2_62993, 0));
}
// function 72294
Value w10160(const Call& c) { (void)c;     Value __63154 = c[0]; Value e_63155 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_63155) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_63155) * 8.0))), Value(2.6)})});
}
// snowline 73975
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value d_63850 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t145742[] = {Value(std::fabs((Jmod(num(add(d_63850, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t145742, uint32_t(3)); })))));
}
// seaplane 76700
Value w10505(const Call& c) { Globals& G = *now_; (void)c;     Value K_64757 = c[0]; Value i_64758 = c[1]; Value T4_64759 = c[2]; 
const Value t148004 = K_64757; needObject(t148004); Value c2_64760 = get(t148004, NM(99), SITE(98434)); Value time_64761 = get(t148004, NM(94), SITE(98435)); double t_64762 = (Jmod(num(add(time_64761, Value(Jmod(num(get(i_64758, NM(72), SITE(98436))), 124.0)))), 124.0) - 34.0); double a2_64763 = ({ double t148009 = ({ double t148007 = (1.0 - num(({ const Value t148005[] = {get(get(K_64757, NM(190), SITE(98437)), NM(179), SITE(98438)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t148005, uint32_t(3)); }))); (t148007 * num(({ const Value t148006[] = {Value(t_64762), Value((-34.0)), Value((-30.0))}; call(G.ease_28, undefined, t148006, uint32_t(3)); }))); }); (t148009 * (1.0 - num(({ const Value t148008[] = {Value(t_64762), Value(80.0), Value(84.0)}; call(G.ease_28, undefined, t148008, uint32_t(3)); })))); });
if ((a2_64763 < 0.02)) {
return undefined;
}
double X_64764 = ((t_64762 < 24.0) ? ((-620.0) + (26.0 * t_64762)) : ((4.0 + ((1.0 - std::exp(((-(t_64762 - 24.0)) / 7.0))) * 90.0)) + ((t_64762 > 48.0) ? (Jpow((t_64762 - 48.0), 2.0) * 1.5) : 0.0))); double h4_64765 = ((t_64762 < 20.0) ? (Jpow((20.0 - t_64762), 1.35) * 0.55) : ((t_64762 > 56.0) ? (Jpow((t_64762 - 56.0), 1.6) * 0.9) : 0.0)); Value z_64766 = get(i_64758, NM(74), SITE(98439)); double m3_64767 = ({ Value t148010 = get(K_64757, NM(154), SITE(98440)); (num(t148010) / num(add(z_64766, get(K_64757, NM(249), SITE(98441))))); }); Value P14_64768 = ({ const Value t148011[] = {K_64757, ({ const Value t148012 = K_64757; ({ const Value t148013[] = {add(get(i_64758, NM(81), SITE(98442)), Value(X_64764)), z_64766}; invoke(t148012, NM(260), SITE(98443), t148013, uint32_t(2)); }); }), ({ const Value t148014 = K_64757; ({ const Value t148015[] = {Value(h4_64765), z_64766}; invoke(t148014, NM(261), SITE(98444), t148015, uint32_t(2)); }); }), Value((m3_64767 * 1.3)), get(T4_64759, NM(195), SITE(98445))}; call(G.pen4_1916, undefined, t148011, uint32_t(5)); });
(void)({ const Value t148016 = c2_64760; invoke(t148016, NM(54), SITE(98446), nullptr, uint32_t(0)); });
(void)({ const double t148017 = a2_64763; set(c2_64760, NM(151), Value(t148017), SITE(98447)); t148017; });
(void)({ const double t148018 = 0.9; set(c2_64760, NM(135), Value(t148018), SITE(98448)); t148018; });
if (((h4_64765 < 0.3) && ((t_64762 < 34.0) || (t_64762 > 50.0)))) {
(void)({ const Value t148019 = P14_64768; ({ const Value t148020[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t148021 = K_64757; ({ const Value t148022[] = {G.WHITE15_2142, Value(0.6)}; invoke(t148021, NM(188), SITE(98449), t148022, uint32_t(2)); }); }), Value(false)}; invoke(t148019, NM(203), SITE(98450), t148020, uint32_t(3)); }); });
}
(void)({ const Value t148023 = P14_64768; ({ const Value t148024[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t148025 = T4_64759; ({ const Value t148026[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t148025, NM(197), SITE(98451), t148026, uint32_t(1)); }); })}; invoke(t148023, NM(456), SITE(98452), t148024, uint32_t(2)); }); });
(void)({ const Value t148027 = P14_64768; ({ const Value t148028[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t148029 = K_64757; ({ const Value t148030[] = {get(K_64757, NM(195), SITE(98453)), Value(0.8)}; invoke(t148029, NM(188), SITE(98454), t148030, uint32_t(2)); }); })}; invoke(t148027, NM(205), SITE(98455), t148028, uint32_t(2)); }); });
(void)({ const Value t148031 = P14_64768; ({ const Value t148032[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t148033 = T4_64759; ({ const Value t148034[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t148033, NM(197), SITE(98456), t148034, uint32_t(1)); }); })}; invoke(t148031, NM(456), SITE(98457), t148032, uint32_t(2)); }); });
(void)({ const Value t148035 = P14_64768; ({ const Value t148036[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t148037 = T4_64759; ({ const Value t148038[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t148037, NM(197), SITE(98458), t148038, uint32_t(1)); }); })}; invoke(t148035, NM(203), SITE(98459), t148036, uint32_t(2)); }); });
(void)({ const Value t148039 = P14_64768; ({ const Value t148040[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t148041 = K_64757; ({ const Value t148042[] = {({ const Value t148043 = K_64757; ({ const Value t148044[] = {({ const Value t148045 = get(K_64757, NM(190), SITE(98460)); ({ const Value t148046[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t148045, NM(229), SITE(98461), t148046, uint32_t(1)); }); }), get(get(K_64757, NM(190), SITE(98462)), NM(62), SITE(98463)), Value(0.2)}; invoke(t148043, NM(189), SITE(98464), t148044, uint32_t(3)); }); })}; invoke(t148041, NM(188), SITE(98465), t148042, uint32_t(1)); }); }), Value(false)}; invoke(t148039, NM(203), SITE(98466), t148040, uint32_t(3)); }); });
(void)({ const Value t148047 = P14_64768; ({ const Value t148048[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t148049 = K_64757; ({ const Value t148050[] = {get(K_64757, NM(195), SITE(98467)), Value(0.5)}; invoke(t148049, NM(188), SITE(98468), t148050, uint32_t(2)); }); }), Value(1.0)}; invoke(t148047, NM(205), SITE(98469), t148048, uint32_t(3)); }); });
(void)({ const Value t148051 = c2_64760; invoke(t148051, NM(61), SITE(98470), nullptr, uint32_t(0)); });
return undefined;
}
// gator 77518
Value w10577(const Call& c) { (void)c;     Value K_65321 = c[0]; Value q2_65322 = c[1]; Value T4_65323 = c[2]; 
double n3_65324 = (1.0 + double(i32((num(({ const Value t149866 = T4_65323; ({ const Value t149867[] = {Value(1.0)}; invoke(t149866, NM(97), SITE(99603), t149867, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_65325 = 0.0;
for (; (j_65325 < n3_65324); (j_65325 = (j_65325 + 1.0))) {
(void)({ const Value t149869 = K_65321; ({ const Value t149870[] = {TX(977), ({ Value t149871 = get(q2_65322, NM(81), SITE(99604)); add(t149871, Value((j_65325 * 3.6))); }), ({ Value t149872 = get(q2_65322, NM(74), SITE(99605)); add(t149872, Value((0.5 * j_65325))); }), made(SHAPE(1669), {Value((less(({ const Value t149873 = T4_65323; ({ const Value t149874[] = {Value((3.0 + j_65325))}; invoke(t149873, NM(97), SITE(99606), t149874, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t149875 = listed({TX(7535), TX(7536), TX(7537)}); element(t149875, Jmod(j_65325, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t149876 = T4_65323; ({ const Value t149877[] = {Value((6.0 + j_65325))}; invoke(t149876, NM(97), SITE(99607), t149877, uint32_t(1)); }); })))))})}; invoke(t149869, NM(914), SITE(99608), t149870, uint32_t(4)); }); });
} }
return undefined;
}
// dunes2 78186
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value X_65655 = c[0]; Value z_65656 = c[1]; Value base9_65657 = c[2]; Value k_65658 = c[3]; Value sd_65659 = c[4]; Value w_65660 = c[5]; Value land_65661 = c[6]; 
(void)({ const Value t150752 = land_65661; ({ const Value t150753[] = {X_65655, Value(1000000000.0), Value(0.0)}; invoke(t150752, NM(311), SITE(100216), t150753, uint32_t(3)); }); });
Value shore5_65662 = ({ const Value t150754[] = {land_65661, X_65655, add(({ const Value t150755[] = {sd_65659, X_65655}; call(G.SHORE_1921, undefined, t150755, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2230, undefined, t150754, uint32_t(4)); }); Value n3_65663 = ({ const Value t150756[] = {sd_65659, k_65658, X_65655, z_65656}; call(G.roll3_2228, undefined, t150756, uint32_t(4)); });
if (less(z_65656, shore5_65662, 0)) {
{
double top2_65664 = ({ double t150766 = ({ double t150764 = (({ Value t150759 = ({ const Value t150757[] = {z_65656, Value(58.0), Value(68.0)}; call(G.ease_28, undefined, t150757, uint32_t(3)); }); (num(t150759) * (1.0 - num(({ const Value t150758[] = {z_65656, Value(76.0), Value(92.0)}; call(G.ease_28, undefined, t150758, uint32_t(3)); })))); }) * 3.4); (t150764 * num(({ const Value t150760[] = {({ Value t150763 = ({ const Value t150761[] = {sd_65659, Value(1625.0), Value((num(X_65655) / 95.0))}; call(G.noise_30, undefined, t150761, uint32_t(3)); }); add(t150763, Value((0.4 * num(({ const Value t150762[] = {sd_65659, Value(1626.0), Value((num(X_65655) / 31.0))}; call(G.noise_30, undefined, t150762, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_28, undefined, t150760, uint32_t(3)); }))); }); (t150766 * (1.0 - (0.97 * num(({ const Value t150765[] = {w_65660, X_65655}; call(G.low5_2234, undefined, t150765, uint32_t(2)); }))))); });
return ({ Value t150771 = add(({ const Value t150767[] = {Value((num(base9_65657) - 0.5)), ({ const Value t150768[] = {Value(Jmax(2.2, (num(base9_65657) - 3.2))), Value(0.9), ({ const Value t150769[] = {z_65656, Value(66.0), shore5_65662}; call(G.ease_28, undefined, t150769, uint32_t(3)); })}; call(G.mix_26, undefined, t150768, uint32_t(3)); }), ({ const Value t150770[] = {z_65656, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t150770, uint32_t(3)); })}; call(G.mix_26, undefined, t150767, uint32_t(3)); }), Value(top2_65664)); add(t150771, Value((0.2 * num(n3_65663)))); });
}
}
return Value(((less(z_65656, Value(5000.0), 1) && less(({ const Value t150772[] = {sd_65659, add(k_65658, Value(200.0)), Value((num(X_65655) / 3400.0))}; call(G.noise_30, undefined, t150772, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_65656))) : (-8.0)));
}
// function 79000
Value w10675(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65892 = c.fn->held_()[0]; const Value P14_65895 = c.fn->held_()[1];  Value l_65903 = c[0]; Value e_65904 = c[1]; 
return ({ const Value t151447[] = {K_65892, P14_65895, l_65903, Value(0.0), Value((17.6 - (num(e_65904) * 1.9))), Value(1.6), get(G.NEON3_1911, NM(775), SITE(100577))}; call(G.neonText2_1919, undefined, t151447, uint32_t(7)); });
}
// yellowbridge 79437
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value K_66203 = c[0]; Value i_66204 = c[1]; Value T4_66205 = c[2]; 
Value z_66206 = get(i_66204, NM(74), SITE(101070)); double m3_66207 = ({ Value t152413 = get(K_66203, NM(154), SITE(101071)); (num(t152413) / num(add(z_66206, get(K_66203, NM(249), SITE(101072))))); }); Value P14_66208 = ({ const Value t152414[] = {K_66203, ({ const Value t152415 = K_66203; ({ const Value t152416[] = {get(i_66204, NM(81), SITE(101073)), z_66206}; invoke(t152415, NM(260), SITE(101074), t152416, uint32_t(2)); }); }), ({ const Value t152417 = K_66203; ({ const Value t152418[] = {Value(0.0), z_66206}; invoke(t152417, NM(261), SITE(101075), t152418, uint32_t(2)); }); }), Value(m3_66207), get(T4_66205, NM(195), SITE(101076))}; call(G.pen4_1916, undefined, t152414, uint32_t(5)); }); const Value t152419 = T4_66205; needObject(t152419); Value mat5_66209 = get(t152419, NM(197), SITE(101077)); Value con_66210 = ({ const Value t152420[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_66209, undefined, t152420, uint32_t(1)); }); double E2_66212 = 3400.0; double x02_66213 = Jmax((-E2_66212), ((({ Value t152423 = get(get(K_66203, NM(204), SITE(101078)), NM(0), SITE(101079)); (num(t152423) - num(({ const Value t152421 = P14_66208; ({ const Value t152422[] = {Value(0.0)}; invoke(t152421, NM(76), SITE(101080), t152422, uint32_t(1)); }); }))); }) / m3_66207) - 60.0)); double x12_66214 = Jmin(E2_66212, ((({ Value t152426 = get(K_66203, NM(264), SITE(101081)); (num(t152426) - num(({ const Value t152424 = P14_66208; ({ const Value t152425[] = {Value(0.0)}; invoke(t152424, NM(76), SITE(101082), t152425, uint32_t(1)); }); }))); }) / m3_66207) + 60.0));
if ((x12_66214 <= x02_66213)) {
return undefined;
}
(void)({ const double t152427 = 0.7; set(get(K_66203, NM(99), SITE(101083)), NM(135), Value(t152427), SITE(101084)); t152427; });
Value l_66215 = Value(array());
{ double e_66218 = 0.0;
for (; (e_66218 <= 60.0); (e_66218 = (e_66218 + 1.0))) {
{
Value x_66219 = ({ const Value t152429[] = {Value(x02_66213), Value(x12_66214), Value((e_66218 / 60.0))}; call(G.mix_26, undefined, t152429, uint32_t(3)); });
(void)({ const Value t152430 = l_66215; ({ const Value t152431[] = {listed({x_66219, Value(f10715(x_66219))})}; invoke(t152430, NM(5), SITE(101085), t152431, uint32_t(1)); }); });
}
} }
(void)({ const Value t152432 = P14_66208; ({ const Value t152433[] = {({ const Value t152438 = ({ const Value t152436 = ({ const Value t152434 = global(NM(126), SITE(101086)); ({ const Value t152435[] = {made(SHAPE(9), {Value((std::floor(((x12_66214 - x02_66213) / 42.0)) + 1.0))}), Value(function(w10716, "", 2, {Value(x02_66213)}, 2))}; invoke(t152434, NM(127), SITE(101087), t152435, uint32_t(2)); }); }); ({ const Value t152437[] = {Value(function(w10717, "", 1, {Value(x12_66214)}, 2))}; invoke(t152436, NM(4), SITE(101088), t152437, uint32_t(1)); }); }); ({ const Value t152439[] = {Value(function(w10718, "", 1, {}, 2))}; invoke(t152438, NM(41), SITE(101089), t152439, uint32_t(1)); }); }), con_66210, Value(Jmax(1.0, (4.0 * m3_66207)))}; invoke(t152432, NM(205), SITE(101090), t152433, uint32_t(3)); }); });
(void)({ const Value t152440 = P14_66208; ({ const Value t152441[] = {({ Arr* t152442 = array(2); spread(t152442, ({ const Value t152443 = l_66215; ({ const Value t152444[] = {Value(function(w10719, "", 1, {}, 2))}; invoke(t152443, NM(41), SITE(101091), t152444, uint32_t(1)); }); })); spread(t152442, ({ const Value t152447 = ({ const Value t152446 = ({ const Value t152445 = l_66215; invoke(t152445, NM(187), SITE(101092), nullptr, uint32_t(0)); }); invoke(t152446, NM(177), SITE(101093), nullptr, uint32_t(0)); }); ({ const Value t152448[] = {Value(function(w10720, "", 1, {}, 2))}; invoke(t152447, NM(41), SITE(101094), t152448, uint32_t(1)); }); })); Value{t152442}; }), con_66210, Value(false)}; invoke(t152440, NM(203), SITE(101095), t152441, uint32_t(3)); }); });
(void)({ const Value t152449 = P14_66208; ({ const Value t152450[] = {listed({({ const Value t152451 = l_66215; ({ const Value t152452[] = {Value(function(w10721, "", 1, {}, 2))}; invoke(t152451, NM(41), SITE(101096), t152452, uint32_t(1)); }); })}), ({ const Value t152453[] = {K_66203, Value(0.25)}; call(G.dark2_2219, undefined, t152453, uint32_t(2)); }), Value(1.0)}; invoke(t152449, NM(205), SITE(101097), t152450, uint32_t(3)); }); });
for (Walk t152454(listed({Value((-1.0)), Value(1.0)})); t152454.next();) { Value d_66230 = t152454.now();
{
double x_66231 = (num(d_66230) * 183.0);
(void)({ const Value t152455 = P14_66208; ({ const Value t152456[] = {Value((x_66231 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_66210, Value(false)}; invoke(t152455, NM(204), SITE(101098), t152456, uint32_t(6)); }); });
(void)({ const Value t152457 = P14_66208; ({ const Value t152458[] = {listed({listed({Value((x_66231 - 3.6)), Value(0.0)}), listed({Value((x_66231 - 2.0)), Value(131.0)}), listed({Value((x_66231 + 2.0)), Value(131.0)}), listed({Value((x_66231 + 3.6)), Value(0.0)})}), con_66210, Value((m3_66207 > 0.5))}; invoke(t152457, NM(203), SITE(101099), t152458, uint32_t(3)); }); });
Value f3_66232 = Value(array());
{ double e_66233 = 1.0;
for (; (e_66233 <= 21.0); (e_66233 = (e_66233 + 1.0))) {
(void)({ const Value t152460 = f3_66232; ({ const Value t152461[] = {listed({listed({Value(x_66231), Value((76.0 + (e_66233 * 2.3)))}), listed({Value((x_66231 - (e_66233 * 8.2))), Value(59.0)})}), listed({listed({Value(x_66231), Value((76.0 + (e_66233 * 2.3)))}), listed({Value((x_66231 + (e_66233 * 8.2))), Value(59.0)})})}; invoke(t152460, NM(5), SITE(101100), t152461, uint32_t(2)); }); });
} }
(void)({ const Value t152462 = P14_66208; ({ const Value t152463[] = {f3_66232, ({ const Value t152464 = K_66203; ({ const Value t152465[] = {({ const Value t152466 = K_66203; ({ const Value t152467[] = {({ const Value t152468 = K_66203; ({ const Value t152469[] = {({ const Value t152470 = K_66203; ({ const Value t152471[] = {z_66206, ({ const Value t152472 = get(K_66203, NM(190), SITE(101101)); ({ const Value t152473[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t152472, NM(229), SITE(101102), t152473, uint32_t(1)); }); })}; invoke(t152470, NM(248), SITE(101103), t152471, uint32_t(2)); }); }), get(get(K_66203, NM(190), SITE(101104)), NM(62), SITE(101105)), Value((0.4 * (1.0 - num(get(get(K_66203, NM(190), SITE(101106)), NM(223), SITE(101107))))))}; invoke(t152468, NM(189), SITE(101108), t152469, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_66203, NM(190), SITE(101109)), NM(179), SITE(101110)))))}; invoke(t152466, NM(189), SITE(101111), t152467, uint32_t(3)); }); })}; invoke(t152464, NM(188), SITE(101112), t152465, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_66207)))}; invoke(t152462, NM(205), SITE(101113), t152463, uint32_t(3)); }); });
if (less(get(get(K_66203, NM(190), SITE(101114)), NM(179), SITE(101115)), Value(0.01), 1)) {
(void)({ const Value t152474[] = {K_66203, ({ const Value t152475 = P14_66208; ({ const Value t152476[] = {Value(x_66231)}; invoke(t152475, NM(76), SITE(101116), t152476, uint32_t(1)); }); }), ({ const Value t152477 = P14_66208; ({ const Value t152478[] = {Value(96.0)}; invoke(t152477, NM(198), SITE(101117), t152478, uint32_t(1)); }); }), Value((60.0 * m3_66207)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_66203, NM(190), SITE(101118)), NM(179), SITE(101119)))))}; call(G.glow2_1917, undefined, t152474, uint32_t(6)); });
}
for (Walk t152479(listed({Value((-34.0)), Value(34.0)})); t152479.next();) { Value e_66234 = t152479.now();
(void)({ const Value t152480 = P14_66208; ({ const Value t152481[] = {Value((num(add(Value(x_66231), e_66234)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_66210, Value(false)}; invoke(t152480, NM(204), SITE(101120), t152481, uint32_t(6)); }); });
}
}
}
(void)({ const Value t152482[] = {K_66203, P14_66208, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t152482, uint32_t(4)); });
(void)({ const Value t152483[] = {K_66203, P14_66208, ({ const Value t152486 = ({ const Value t152484 = global(NM(126), SITE(101121)); ({ const Value t152485[] = {made(SHAPE(9), {Value(Jmin(90.0, std::floor(((x12_66214 - x02_66213) / 45.0))))}), Value(function(w10722, "", 2, {Value(x02_66213)}, 2))}; invoke(t152484, NM(127), SITE(101122), t152485, uint32_t(2)); }); }); ({ const Value t152487[] = {Value(function(w10723, "", 1, {}, 2))}; invoke(t152486, NM(41), SITE(101123), t152487, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_1966, undefined, t152483, uint32_t(6)); });
{ double e_66238 = 0.0;
for (; (e_66238 < 7.0); (e_66238 = (e_66238 + 1.0))) {
{
double u_66239 = (Jmod((Jmod(({ double t152490 = ({ Value t152489 = get(K_66203, NM(94), SITE(101124)); (num(t152489) * (truthy(double(i32(e_66238) & i32(1.0))) ? 26.0 : (-26.0))); }); (t152490 + (e_66238 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_66239 > x02_66213) && (u_66239 < x12_66214))) {
{
(void)({ Value t152496 = get(K_66203, NM(99), SITE(101128)); ({ const Value t152495 = (less(get(get(K_66203, NM(190), SITE(101126)), NM(179), SITE(101127)), Value(0.4), 1) ? ({ const Value t152491 = K_66203; ({ const Value t152492[] = {(truthy(double(i32(e_66238) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t152491, NM(188), SITE(101125), t152492, uint32_t(2)); }); }) : ({ const Value t152493[] = {({ Value t152494 = G.SHADE_2149; element(t152494, Jmod(e_66238, 6.0)); })}; call(mat5_66209, undefined, t152493, uint32_t(1)); })); set(t152496, NM(49), t152495, SITE(101129)); t152495; }); });
(void)({ const Value t152497 = get(K_66203, NM(99), SITE(101130)); ({ const Value t152498[] = {({ const Value t152499 = P14_66208; ({ const Value t152500[] = {Value(u_66239)}; invoke(t152499, NM(76), SITE(101131), t152500, uint32_t(1)); }); }), ({ const Value t152501 = P14_66208; ({ const Value t152502[] = {Value((f10715(Value(u_66239)) + 4.6))}; invoke(t152501, NM(198), SITE(101132), t152502, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_66207))), Value(Jmax(1.2, (2.4 * m3_66207)))}; invoke(t152497, NM(235), SITE(101133), t152498, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 79482
Value w10725(const Call& c) { (void)c;     Value x_66251 = c[0]; 
return listed({listed({x_66251, Value(3.0)}), listed({x_66251, Value((less(x_66251, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// tubers 79948
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_66571 = c[0]; Value q2_66572 = c[1]; Value T4_66573 = c[2]; 
Value f3_66574 = get(T4_66573, NM(134), SITE(101726)); const Value t153652 = listOf(({ const Value t153651[] = {K_66571, T4_66573, Value(0.5), Value(30.0)}; call(G.pace3_2260, undefined, t153651, uint32_t(4)); })); Value u_66575 = element(t153652, 0.0); Value a2_66576 = element(t153652, 1.0);
(void)({ const Value t153653[] = {K_66571, a2_66576, Value(function(w10770, "", 0, {q2_66572, u_66575, K_66571, T4_66573, f3_66574}, 2))}; call(G.faded2_2261, undefined, t153653, uint32_t(3)); });
return undefined;
}
// S9 80249
Value w10802(const Call& c) { (void)c;     Value w_66797 = c[0]; Value d_66798 = c[1]; Value h4_66799 = c[2]; Value m3_66800 = restArgs(c, 3); 
return made(SHAPE(1637), {listed({w_66797, d_66798, h4_66799}), Value(1.0), m3_66800});
}
// function 80695
Value w10850(const Call& c) { (void)c;     Value q2_66967 = c[0]; 
return Value((!equal(element(q2_66967, 0.0), TX(7626)) && !equal(element(q2_66967, 0.0), TX(1002))));
}
// function 81589
Value w10915(const Call& c) { (void)c;      
return construct(global(NM(428), SITE(102431)), nullptr, uint32_t(0));
}
// twin 82220
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67351 = c[0]; Value w_67352 = c[1]; Value h4_67353 = c[2]; Value sd_67354 = c[3]; 
Value st4_67356 = ({ Value t155242 = G.STONE3_2364; element(t155242, Jmod(num(add(sd_67354, Value(1.0))), 5.0)); }); double W6_67357 = (num(w_67352) * 0.36); double k_67358 = (0.78 + (0.18 * num(f10976(1.0, sd_67354))));
for (Walk t155243(listed({listed({Value(((-num(w_67352)) * 0.32)), h4_67353, st4_67356}), listed({Value((num(w_67352) * 0.32)), Value((num(h4_67353) * k_67358)), ({ const Value t155245[] = {st4_67356, element(G.METAL2_2365, 0.0), Value(0.4)}; call(G.mixc2_2356, undefined, t155245, uint32_t(3)); })})})); t155243.next();) { const Value t155244 = listOf(t155243.now()); Value x_67360 = element(t155244, 0.0); Value hh_67361 = element(t155244, 1.0); Value q2_67362 = element(t155244, 2.0);
{
(void)({ const Value t155246 = B8_67351; ({ const Value t155247[] = {Value((num(x_67360) - (W6_67357 / 2.0))), Value(0.0), Value(W6_67357), hh_67361, q2_67362}; invoke(t155246, NM(204), SITE(102724), t155247, uint32_t(5)); }); });
(void)({ const Value t155248 = B8_67351; ({ const Value t155249[] = {Value(((num(x_67360) - (W6_67357 / 2.0)) + 0.8)), Value((num(add(x_67360, Value((W6_67357 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_67361) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_67354, Value(double(i32(num(x_67360)) | i32(0.0))))}; invoke(t155248, NM(1568), SITE(102725), t155249, uint32_t(9)); }); });
(void)({ const Value t155250 = B8_67351; ({ const Value t155251[] = {Value((num(x_67360) - (W6_67357 / 2.0))), Value(0.0), Value(W6_67357), hh_67361, Value(0.26)}; invoke(t155250, NM(40), SITE(102726), t155251, uint32_t(5)); }); });
(void)({ const Value t155252 = B8_67351; ({ const Value t155253[] = {Value((num(x_67360) - (W6_67357 / 2.0))), hh_67361, Value(W6_67357), Value(2.0), add(sd_67354, Value(4.0))}; invoke(t155252, NM(25), SITE(102727), t155253, uint32_t(5)); }); });
}
}
{ double y_67363 = (22.0 + (12.0 * num(f10976(2.0, sd_67354))));
for (; ({ double t155256 = y_67363; (t155256 < ((num(h4_67353) * k_67358) - 8.0)); }); (void)(y_67363 = ({ double t155254 = y_67363; (t155254 + (30.0 + (14.0 * num(f10976(double(i32(y_67363) | i32(0.0)), sd_67354))))); }))) {
{
(void)({ const Value t155257 = B8_67351; ({ const Value t155258[] = {Value(((-num(w_67352)) * 0.16)), Value(y_67363), Value((num(w_67352) * 0.32)), Value(4.0), element(G.STONE3_2364, 2.0)}; invoke(t155257, NM(204), SITE(102728), t155258, uint32_t(5)); }); });
(void)({ const Value t155259 = B8_67351; ({ const Value t155260[] = {Value(((-num(w_67352)) * 0.16)), Value((y_67363 + 1.0)), Value((num(w_67352) * 0.32)), Value(1.7), ({ const Value t155261 = B8_67351; ({ const Value t155262[] = {G.WARM17_2357, Value(0.95), Value(0.35)}; invoke(t155261, NM(171), SITE(102729), t155262, uint32_t(3)); }); }), Value(0.0)}; invoke(t155259, NM(204), SITE(102730), t155260, uint32_t(6)); }); });
(void)({ const Value t155263 = B8_67351; ({ const Value t155264[] = {Value(((-num(w_67352)) * 0.15)), Value((y_67363 + 4.0)), Value((num(w_67352) * 0.3)), Value(1.4), sd_67354}; invoke(t155263, NM(25), SITE(102731), t155264, uint32_t(5)); }); });
}
} }
return undefined;
}
// r 82470
Value f11009(Value i_67567, Value sd_67558) { Globals& G = *now_; 
return ({ const Value t155644[] = {sd_67558, Value(60.0), i_67567}; call(G.hash_29, undefined, t155644, uint32_t(3)); });
}
// roof 84919
Value w11156(const Call& c) { (void)c;   const Value h4_68108 = c.fn->held_()[0]; const Value w_68097 = c.fn->held_()[1];  Value X_68110 = c[0]; Value z_68111 = c[1]; 
return Value(f2872(h4_68108, X_68110, z_68111, get(w_68097, NM(72), SITE(103632))));
}
// function 84924
Value w11163(const Call& c) { (void)c;      
return undefined;
}
// c4 87402
Value w11307(const Call& c) { Globals& G = *now_; (void)c;     Value K_68847 = c[0]; Value P14_68848 = c[1]; Value x_68849 = c[2]; Value y_68850 = c[3]; Value col_68851 = c[4]; Value a2_68852 = c[5]; 
(void)({ Value t158831 = get(K_68847, NM(99), SITE(104752)); ({ const Value t158830 = ({ const Value t158828 = K_68847; ({ const Value t158829[] = {col_68851, Value((num(a2_68852) * (0.4 + (0.6 * num(get(get(K_68847, NM(190), SITE(104749)), NM(179), SITE(104750)))))))}; invoke(t158828, NM(188), SITE(104751), t158829, uint32_t(2)); }); }); set(t158831, NM(49), t158830, SITE(104753)); t158830; }); });
(void)({ const Value t158832 = get(K_68847, NM(99), SITE(104754)); ({ const Value t158833[] = {Value((num(({ const Value t158834 = P14_68848; ({ const Value t158835[] = {x_68849}; invoke(t158834, NM(76), SITE(104755), t158835, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t158836 = P14_68848; ({ const Value t158837[] = {y_68850}; invoke(t158836, NM(198), SITE(104756), t158837, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t158832, NM(235), SITE(104757), t158833, uint32_t(4)); }); });
if ((less(a2_68852, Value(0.5), 1) && less(get(get(K_68847, NM(190), SITE(104758)), NM(179), SITE(104759)), Value(0.05), 1))) {
(void)({ const Value t158838[] = {K_68847, ({ const Value t158839 = P14_68848; ({ const Value t158840[] = {x_68849}; invoke(t158839, NM(76), SITE(104760), t158840, uint32_t(1)); }); }), ({ const Value t158841 = P14_68848; ({ const Value t158842[] = {y_68850}; invoke(t158841, NM(198), SITE(104761), t158842, uint32_t(1)); }); }), Value(9.0), col_68851, Value((0.5 * num(get(get(K_68847, NM(190), SITE(104762)), NM(179), SITE(104763)))))}; call(G.glow2_1917, undefined, t158838, uint32_t(6)); });
}
return undefined;
}
// highland 88044
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value X_69230 = c[0]; Value z_69231 = c[1]; Value base9_69232 = c[2]; Value k_69233 = c[3]; Value sd_69234 = c[4]; 
double u_69235 = ({ double t159866 = ({ double t159864 = (num(({ const Value t159862[] = {sd_69234, k_69233, Value((num(X_69230) / ((num(z_69231) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t159862, uint32_t(3)); })) * 0.74); (t159864 + (num(({ const Value t159863[] = {sd_69234, add(k_69233, Value(40.0)), Value((num(X_69230) / ((num(z_69231) * 0.19) + 90.0)))}; call(G.noise_30, undefined, t159863, uint32_t(3)); })) * 0.24)); }); (t159866 + (0.03 * num(({ const Value t159865[] = {sd_69234, add(k_69233, Value(80.0)), Value((num(X_69230) / ((num(z_69231) * 0.05) + 30.0)))}; call(G.noise_30, undefined, t159865, uint32_t(3)); })))); });
return Value(({ double t159875 = ({ double t159870 = (num(base9_69232) - 0.5); (t159870 - ({ double t159869 = (5.0 * num(({ const Value t159867[] = {z_69231, Value(62.0), Value(180.0)}; call(G.ease_28, undefined, t159867, uint32_t(3)); }))); (t159869 * (1.0 - num(({ const Value t159868[] = {z_69231, Value(300.0), Value(900.0)}; call(G.ease_28, undefined, t159868, uint32_t(3)); })))); })); }); (t159875 + (({ Value t159874 = ({ const Value t159871[] = {z_69231}; call(G.upTo_2607, undefined, t159871, uint32_t(1)); }); (num(t159874) * num(({ const Value t159872[] = {({ const Value t159873[] = {Value(u_69235), Value((-0.42)), Value(0.62)}; call(G.ease_28, undefined, t159873, uint32_t(3)); })}; call(G.S11_2604, undefined, t159872, uint32_t(1)); }))); }) * 0.95)); }));
}
// koi 88321
Value w11391(const Call& c) { (void)c;     Value d_69303 = c[0]; 
return Value((less(d_69303, Value(104.0), 1) && less(d_69303, Value(127.0), 0)));
}
// localtrain 91469
Value w11547(const Call& c) { Globals& G = *now_; (void)c;     Value K_70207 = c[0]; Value i_70208 = c[1]; Value T4_70209 = c[2]; 
const Value t161533 = K_70207; needObject(t161533); Value c2_70210 = get(t161533, NM(99), SITE(106173)); Value L2_70211 = get(t161533, NM(190), SITE(106174)); Value z_70212 = get(i_70208, NM(74), SITE(106175)); double A3_70213 = 900.0; double m3_70214 = ({ Value t161534 = get(K_70207, NM(154), SITE(106176)); (num(t161534) / num(add(z_70212, get(K_70207, NM(249), SITE(106177))))); }); Value f3_70216 = get(T4_70209, NM(197), SITE(106178)); double xa_70217 = ({ double t161539 = (num(get(i_70208, NM(81), SITE(106179))) - A3_70213); Jmax(t161539, (({ Value t161538 = get(K_70207, NM(81), SITE(106180)); (num(t161538) - (({ Value t161537 = ({ const Value t161535 = K_70207; ({ const Value t161536[] = {get(K_70207, NM(81), SITE(106181)), z_70212}; invoke(t161535, NM(260), SITE(106182), t161536, uint32_t(2)); }); }); (num(t161537) - num(get(get(K_70207, NM(204), SITE(106183)), NM(0), SITE(106184)))); }) / m3_70214)); }) - 12.0)); }); double xb_70218 = ({ Value t161544 = add(get(i_70208, NM(81), SITE(106185)), Value(A3_70213)); Jmin(num(t161544), num(add(({ Value t161543 = get(K_70207, NM(81), SITE(106186)); add(t161543, Value((({ Value t161542 = get(K_70207, NM(264), SITE(106187)); (num(t161542) - num(({ const Value t161540 = K_70207; ({ const Value t161541[] = {get(K_70207, NM(81), SITE(106188)), z_70212}; invoke(t161540, NM(260), SITE(106189), t161541, uint32_t(2)); }); }))); }) / m3_70214))); }), Value(12.0)))); });
if ((xb_70218 <= xa_70217)) {
return undefined;
}
double n3_70219 = 14.0;
(void)({ const Value t161545 = c2_70210; invoke(t161545, NM(132), SITE(106190), nullptr, uint32_t(0)); });
{ double e_70225 = 0.0;
for (; (e_70225 <= n3_70219); (e_70225 = (e_70225 + 1.0))) {
(void)({ const Value t161547 = c2_70210; ({ const Value t161548[] = {f11549(({ const Value t161549[] = {Value(xa_70217), Value(xb_70218), Value((e_70225 / n3_70219))}; call(G.mix_26, undefined, t161549, uint32_t(3)); }), K_70207, z_70212), f11548(({ const Value t161550[] = {Value(xa_70217), Value(xb_70218), Value((e_70225 / n3_70219))}; call(G.mix_26, undefined, t161550, uint32_t(3)); }), K_70207, z_70212)}; invoke(t161547, NM(138), SITE(106191), t161548, uint32_t(2)); }); });
} }
{ double e_70226 = n3_70219;
for (; (e_70226 >= 0.0); (e_70226 = (e_70226 - 1.0))) {
(void)({ const Value t161552 = c2_70210; ({ const Value t161553[] = {f11549(({ const Value t161554[] = {Value(xa_70217), Value(xb_70218), Value((e_70226 / n3_70219))}; call(G.mix_26, undefined, t161554, uint32_t(3)); }), K_70207, z_70212), add(f11548(({ const Value t161555[] = {Value(xa_70217), Value(xb_70218), Value((e_70226 / n3_70219))}; call(G.mix_26, undefined, t161555, uint32_t(3)); }), K_70207, z_70212), Value((2.4 * m3_70214)))}; invoke(t161552, NM(138), SITE(106192), t161553, uint32_t(2)); }); });
} }
(void)({ const Value t161556 = c2_70210; invoke(t161556, NM(137), SITE(106193), nullptr, uint32_t(0)); });
(void)({ const Value t161558 = ({ const Value t161557[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_70216, undefined, t161557, uint32_t(1)); }); set(c2_70210, NM(49), t161558, SITE(106194)); t161558; });
(void)({ const Value t161559 = c2_70210; invoke(t161559, NM(134), SITE(106195), nullptr, uint32_t(0)); });
(void)({ const Value t161560 = c2_70210; invoke(t161560, NM(132), SITE(106196), nullptr, uint32_t(0)); });
{ double e_70227 = 0.0;
for (; (e_70227 <= n3_70219); (e_70227 = (e_70227 + 1.0))) {
(void)({ const Value t161562 = c2_70210; ({ const Value t161563[] = {f11549(({ const Value t161564[] = {Value(xa_70217), Value(xb_70218), Value((e_70227 / n3_70219))}; call(G.mix_26, undefined, t161564, uint32_t(3)); }), K_70207, z_70212), Value((num(f11548(({ const Value t161565[] = {Value(xa_70217), Value(xb_70218), Value((e_70227 / n3_70219))}; call(G.mix_26, undefined, t161565, uint32_t(3)); }), K_70207, z_70212)) - 1.0))}; invoke(t161562, NM(138), SITE(106197), t161563, uint32_t(2)); }); });
} }
(void)({ const Value t161567 = ({ const Value t161566[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_70216, undefined, t161566, uint32_t(1)); }); set(c2_70210, NM(131), t161567, SITE(106198)); t161567; });
(void)({ const double t161568 = Jmax(1.2, (0.3 * m3_70214)); set(c2_70210, NM(135), Value(t161568), SITE(106199)); t161568; });
(void)({ const Value t161569 = c2_70210; invoke(t161569, NM(136), SITE(106200), nullptr, uint32_t(0)); });
Value t_70221 = f50(i_70208, get(K_70207, NM(94), SITE(106201))); Value col_70222 = ({ Value t161571 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t161571, ({ const Value t161570[] = {get(i_70208, NM(72), SITE(106202)), Value(4.0)}; call(G.mod2_2693, undefined, t161570, uint32_t(2)); })); });
if (truthy(t_70221)) {
{ double e_70228 = 0.0;
for (; ({ double t161573 = e_70228; less(Value(t161573), get(t_70221, NM(86), SITE(106203)), 0); }); (e_70228 = (e_70228 + 1.0))) {
{
double X_70229 = ({ Value t161576 = get(t_70221, NM(0), SITE(106204)); (num(t161576) - ({ Value t161575 = get(t_70221, NM(85), SITE(106205)); (num(t161575) * (10.0 + ({ double t161574 = e_70228; (t161574 * num(get(t_70221, NM(143), SITE(106206)))); }))); })); });
if (((((X_70229 < (num(get(i_70208, NM(81), SITE(106207))) - A3_70213)) || less(Value(X_70229), add(get(i_70208, NM(81), SITE(106208)), Value(A3_70213)), 1)) || (X_70229 < (xa_70217 - 10.0))) || (X_70229 > (xb_70218 + 10.0)))) {
continue;
}
(void)({ const Value t161577 = c2_70210; invoke(t161577, NM(54), SITE(106209), nullptr, uint32_t(0)); });
(void)({ const Value t161578 = c2_70210; ({ const Value t161579[] = {f11549(Value(X_70229), K_70207, z_70212), Value((num(f11548(Value(X_70229), K_70207, z_70212)) - 1.5))}; invoke(t161578, NM(153), SITE(106210), t161579, uint32_t(2)); }); });
(void)({ const Value t161580 = c2_70210; ({ const Value t161581[] = {Value((-std::atan((({ Value t161586 = ({ const Value t161582 = get(K_70207, NM(62), SITE(106211)); ({ const Value t161583[] = {Value((X_70229 + 6.0)), z_70212}; invoke(t161582, NM(6), SITE(106212), t161583, uint32_t(2)); }); }); (num(t161586) - num(({ const Value t161584 = get(K_70207, NM(62), SITE(106213)); ({ const Value t161585[] = {Value((X_70229 - 6.0)), z_70212}; invoke(t161584, NM(6), SITE(106214), t161585, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t161580, NM(526), SITE(106215), t161581, uint32_t(1)); }); });
Value P14_70230 = ({ const Value t161587[] = {K_70207, Value(0.0), Value(0.0), Value(m3_70214), get(T4_70209, NM(195), SITE(106216))}; call(G.pen5_2630, undefined, t161587, uint32_t(5)); });
(void)({ const Value t161588 = P14_70230; ({ const Value t161589[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t161590[] = {col_70222}; call(f3_70216, undefined, t161590, uint32_t(1)); })}; invoke(t161588, NM(204), SITE(106217), t161589, uint32_t(5)); }); });
(void)({ const Value t161591 = P14_70230; ({ const Value t161592[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t161593[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_70216, undefined, t161593, uint32_t(1)); }), Value(false)}; invoke(t161591, NM(204), SITE(106218), t161592, uint32_t(6)); }); });
(void)({ const Value t161594 = P14_70230; ({ const Value t161595[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t161596[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_70216, undefined, t161596, uint32_t(1)); })}; invoke(t161594, NM(204), SITE(106219), t161595, uint32_t(5)); }); });
{ double q2_70231 = 0.0;
for (; (q2_70231 < 7.0); (q2_70231 = (q2_70231 + 1.0))) {
(void)({ const Value t161598 = P14_70230; ({ const Value t161599[] = {Value(((-7.0) + (q2_70231 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t161600 = K_70207; ({ const Value t161601[] = {({ const Value t161602 = K_70207; ({ const Value t161603[] = {({ const Value t161604 = L2_70211; ({ const Value t161605[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t161604, NM(229), SITE(106220), t161605, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t161606[] = {K_70207}; call(G.eve3_2639, undefined, t161606, uint32_t(1)); })}; invoke(t161602, NM(189), SITE(106221), t161603, uint32_t(3)); }); })}; invoke(t161600, NM(188), SITE(106222), t161601, uint32_t(1)); }); }), Value(false)}; invoke(t161598, NM(204), SITE(106223), t161599, uint32_t(6)); }); });
} }
for (Walk t161607(listed({Value((-9.0)), Value(7.8)})); t161607.next();) { Value q2_70232 = t161607.now();
(void)({ const Value t161608 = P14_70230; ({ const Value t161609[] = {q2_70232, Value(1.1), Value(1.2), Value(2.2), ({ const Value t161610[] = {({ const Value t161611 = K_70207; ({ const Value t161612[] = {col_70222, G.WHITE23_2619, Value(0.25)}; invoke(t161611, NM(189), SITE(106224), t161612, uint32_t(3)); }); })}; call(f3_70216, undefined, t161610, uint32_t(1)); })}; invoke(t161608, NM(204), SITE(106225), t161609, uint32_t(5)); }); });
}
(void)({ const Value t161613 = P14_70230; ({ const Value t161614[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t161615[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_70216, undefined, t161615, uint32_t(1)); })}; invoke(t161613, NM(204), SITE(106226), t161614, uint32_t(5)); }); });
(void)({ const Value t161616 = P14_70230; ({ const Value t161617[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t161618[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_70216, undefined, t161618, uint32_t(1)); })}; invoke(t161616, NM(204), SITE(106227), t161617, uint32_t(5)); }); });
if ((e_70228 == 0.0)) {
(void)({ const Value t161619[] = {K_70207, ({ const Value t161620 = P14_70230; ({ const Value t161621[] = {Value((num(get(t_70221, NM(85), SITE(106228))) * 9.6))}; invoke(t161620, NM(76), SITE(106229), t161621, uint32_t(1)); }); }), ({ const Value t161622 = P14_70230; ({ const Value t161623[] = {Value(1.6)}; invoke(t161622, NM(198), SITE(106230), t161623, uint32_t(1)); }); }), Value((3.0 * m3_70214)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t161624[] = {K_70207}; call(G.eve3_2639, undefined, t161624, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t161619, uint32_t(6)); });
}
(void)({ const Value t161625 = c2_70210; invoke(t161625, NM(61), SITE(106231), nullptr, uint32_t(0)); });
}
} }
}
for (Walk t161626(listed({Value((-1.0)), Value(1.0)})); t161626.next();) { Value e_70233 = t161626.now();
{
Value X_70234 = ({ Value t161627 = get(i_70208, NM(81), SITE(106232)); add(t161627, Value((num(e_70233) * A3_70213))); }); Value x_70235 = f11549(X_70234, K_70207, z_70212);
if ((less(x_70235, Value((num(get(get(K_70207, NM(204), SITE(106233)), NM(0), SITE(106234))) - (60.0 * m3_70214))), 0) || less(x_70235, add(get(K_70207, NM(264), SITE(106235)), Value((60.0 * m3_70214))), 1))) {
continue;
}
Value P14_70236 = ({ const Value t161628[] = {K_70207, x_70235, add(f11548(X_70234, K_70207, z_70212), Value((2.0 * m3_70214))), Value(m3_70214), get(T4_70209, NM(195), SITE(106236))}; call(G.pen5_2630, undefined, t161628, uint32_t(5)); });
{ double k_70237 = 0.0;
for (; (k_70237 < 14.0); (k_70237 = (k_70237 + 1.0))) {
(void)({ const Value t161630[] = {K_70207, P14_70236, Value(((-26.0) + (k_70237 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t161631 = T4_70209; ({ const Value t161632[] = {Value((70.0 + k_70237))}; invoke(t161631, NM(97), SITE(106237), t161632, uint32_t(1)); }); }))))), ({ Value t161633 = listed({TX(2187), TX(7775), TX(7776)}); element(t161633, Jmod(k_70237, 3.0)); }), ({ const Value t161634[] = {({ Value t161635 = get(i_70208, NM(72), SITE(106238)); add(t161635, Value(k_70237)); }), Value(6.0)}; call(G.mod2_2693, undefined, t161634, uint32_t(2)); })}; call(G.grow2_2680, undefined, t161630, uint32_t(6)); });
} }
}
}
return undefined;
}
// rockpair 91885
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value K_70524 = c[0]; Value i_70525 = c[1]; Value T4_70526 = c[2]; 
Value P14_70527 = ({ const Value t162501[] = {K_70524, get(T4_70526, NM(76), SITE(106656)), ({ const Value t162502 = K_70524; ({ const Value t162503[] = {Value(0.0), get(i_70525, NM(74), SITE(106657))}; invoke(t162502, NM(261), SITE(106658), t162503, uint32_t(2)); }); }), get(T4_70526, NM(191), SITE(106659)), get(T4_70526, NM(195), SITE(106660))}; call(G.pen5_2630, undefined, t162501, uint32_t(5)); }); Value q2_70528 = ({ const Value t162504 = T4_70526; ({ const Value t162505[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t162504, NM(197), SITE(106661), t162505, uint32_t(1)); }); }); Value g_70529 = ({ const Value t162506 = T4_70526; ({ const Value t162507[] = {listed({Value(92.0), Value(116.0), Value(66.0)})}; invoke(t162506, NM(197), SITE(106662), t162507, uint32_t(1)); }); });
(void)({ const Value t162508 = P14_70527; ({ const Value t162509[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_70528}; invoke(t162508, NM(203), SITE(106663), t162509, uint32_t(2)); }); });
(void)({ const Value t162510 = P14_70527; ({ const Value t162511[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_70529, Value(false)}; invoke(t162510, NM(203), SITE(106664), t162511, uint32_t(3)); }); });
(void)({ const Value t162512 = P14_70527; ({ const Value t162513[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_70528}; invoke(t162512, NM(203), SITE(106665), t162513, uint32_t(2)); }); });
(void)({ const Value t162514 = P14_70527; ({ const Value t162515[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t162516 = T4_70526; ({ const Value t162517[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t162516, NM(197), SITE(106666), t162517, uint32_t(1)); }); }), Value(1.0)}; invoke(t162514, NM(205), SITE(106667), t162515, uint32_t(3)); }); });
(void)({ const Value t162518[] = {K_70524, P14_70527, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2651, undefined, t162518, uint32_t(7)); });
(void)({ const Value t162519[] = {K_70524, P14_70527, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1762), {Value(1.0)})}; call(G.torii_2650, undefined, t162519, uint32_t(6)); });
(void)({ const Value t162520 = get(K_70524, NM(99), SITE(106668)); invoke(t162520, NM(54), SITE(106669), nullptr, uint32_t(0)); });
(void)({ const Value t162521 = get(K_70524, NM(99), SITE(106670)); ({ const Value t162522[] = {Value(0.0), Value(((-9.0) * num(get(P14_70527, NM(191), SITE(106671)))))}; invoke(t162521, NM(153), SITE(106672), t162522, uint32_t(2)); }); });
(void)({ const Value t162523 = get(K_70524, NM(99), SITE(106673)); invoke(t162523, NM(61), SITE(106674), nullptr, uint32_t(0)); });
(void)({ const Value t162524[] = {K_70524, P14_70527, Value((-10.0)), Value(11.0)}; call(G.surf_2767, undefined, t162524, uint32_t(4)); });
return undefined;
}
// goldhall 92040
Value w11597(const Call& c) { Globals& G = *now_; (void)c;     Value K_70626 = c[0]; Value i_70627 = c[1]; Value T4_70628 = c[2]; 
Value P14_70629 = ({ const Value t162881[] = {K_70626, T4_70628}; call(G.at6_2743, undefined, t162881, uint32_t(2)); }); Value f3_70630 = ({ const Value t162882[] = {K_70626}; call(G.near6_1913, undefined, t162882, uint32_t(1)); }); Value gold_70631 = ({ const Value t162883[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_70630, undefined, t162883, uint32_t(1)); }); Value dk_70632 = ({ const Value t162884[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_70630, undefined, t162884, uint32_t(1)); }); Value top2_70633 = ({ const Value t162885[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_70630, undefined, t162885, uint32_t(1)); }); double w_70634 = 14.0;
(void)({ const Value t162886 = P14_70629; ({ const Value t162887[] = {({ const Value t162888 = global(NM(126), SITE(106870)); ({ const Value t162889[] = {made(SHAPE(9), {Value(28.0)}), Value(function(w11598, "", 2, {}, 2))}; invoke(t162888, NM(127), SITE(106871), t162889, uint32_t(2)); }); }), ({ const Value t162890 = K_70626; ({ const Value t162891[] = {({ const Value t162892 = K_70626; ({ const Value t162893[] = {get(get(K_70626, NM(190), SITE(106872)), NM(238), SITE(106873)), ({ const Value t162894 = get(K_70626, NM(190), SITE(106874)); ({ const Value t162895[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t162894, NM(229), SITE(106875), t162895, uint32_t(1)); }); }), Value(0.42)}; invoke(t162892, NM(189), SITE(106876), t162893, uint32_t(3)); }); })}; invoke(t162890, NM(188), SITE(106877), t162891, uint32_t(1)); }); }), Value(false)}; invoke(t162886, NM(203), SITE(106878), t162887, uint32_t(3)); }); });
(void)({ const Value t162896[] = {K_70626, P14_70629, listed({listed({Value((-22.0)), Value(15.0), TX(2187)}), listed({Value((-16.0)), Value(13.0), TX(7775)}), listed({Value(14.0), Value(14.0), TX(2187)}), listed({Value(21.0), Value(11.0), TX(2150)}), listed({Value(26.0), Value(13.0), TX(2111)})}), get(i_70627, NM(72), SITE(106879))}; call(G.trees_2748, undefined, t162896, uint32_t(4)); });
(void)({ const Value t162897 = P14_70629; ({ const Value t162898[] = {Value((((-w_70634) / 2.0) - 0.7)), Value((-0.1)), Value((w_70634 + 1.4)), Value(0.5), ({ const Value t162899[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_70630, undefined, t162899, uint32_t(1)); })}; invoke(t162897, NM(204), SITE(106880), t162898, uint32_t(5)); }); });
(void)({ const Value t162900 = P14_70629; ({ const Value t162901[] = {Value(((-w_70634) / 2.0)), Value(0.4), Value(w_70634), Value(3.4), ({ const Value t162902[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_70630, undefined, t162902, uint32_t(1)); })}; invoke(t162900, NM(204), SITE(106881), t162901, uint32_t(5)); }); });
(void)({ const Value t162903 = P14_70629; ({ const Value t162904[] = {({ const Value t162905 = global(NM(126), SITE(106882)); ({ const Value t162906[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w11599, "", 2, {Value(w_70634)}, 2))}; invoke(t162905, NM(127), SITE(106883), t162906, uint32_t(2)); }); }), ({ const Value t162907[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70630, undefined, t162907, uint32_t(1)); }), Value(1.6)}; invoke(t162903, NM(205), SITE(106884), t162904, uint32_t(3)); }); });
(void)({ const Value t162908 = P14_70629; ({ const Value t162909[] = {Value((((-w_70634) / 2.0) - 1.2)), Value(3.8), Value((w_70634 + 2.4)), Value(0.3), gold_70631, Value(false)}; invoke(t162908, NM(204), SITE(106885), t162909, uint32_t(6)); }); });
(void)({ const Value t162910 = P14_70629; ({ const Value t162911[] = {Value(((-w_70634) / 2.0)), Value(4.1), Value(w_70634), Value(3.0), gold_70631}; invoke(t162910, NM(204), SITE(106886), t162911, uint32_t(5)); }); });
(void)({ const Value t162912 = P14_70629; ({ const Value t162913[] = {({ const Value t162914 = global(NM(126), SITE(106887)); ({ const Value t162915[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w11600, "", 2, {Value(w_70634)}, 2))}; invoke(t162914, NM(127), SITE(106888), t162915, uint32_t(2)); }); }), dk_70632, Value(1.2)}; invoke(t162912, NM(205), SITE(106889), t162913, uint32_t(3)); }); });
(void)({ const Value t162916 = P14_70629; ({ const Value t162917[] = {listed({listed({listed({Value((((-w_70634) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_70634 / 2.0) + 1.2)), Value(4.9)})})}), dk_70632, Value(1.0)}; invoke(t162916, NM(205), SITE(106890), t162917, uint32_t(3)); }); });
(void)({ const Value t162918[] = {K_70626, P14_70629, Value(0.0), Value(w_70634), Value(7.0), Value(1.7), top2_70633, made(SHAPE(526), {TX(145), Value(2.0), Value(0.6)})}; call(G.roof2_2648, undefined, t162918, uint32_t(8)); });
(void)({ const Value t162919 = P14_70629; ({ const Value t162920[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_70631}; invoke(t162919, NM(204), SITE(106891), t162920, uint32_t(5)); }); });
(void)({ const Value t162921 = P14_70629; ({ const Value t162922[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_70632, Value(1.0)}; invoke(t162921, NM(205), SITE(106892), t162922, uint32_t(3)); }); });
(void)({ const Value t162923[] = {K_70626, P14_70629, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_70633, made(SHAPE(526), {TX(145), Value(1.7), Value(0.5)})}; call(G.roof2_2648, undefined, t162923, uint32_t(8)); });
(void)({ const Value t162924 = P14_70629; ({ const Value t162925[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_70631}; invoke(t162924, NM(203), SITE(106893), t162925, uint32_t(2)); }); });
(void)({ const Value t162926[] = {K_70626, ({ const Value t162927[] = {K_70626, ({ const Value t162928 = P14_70629; ({ const Value t162929[] = {Value(0.0)}; invoke(t162928, NM(76), SITE(106894), t162929, uint32_t(1)); }); }), ({ const Value t162930 = P14_70629; ({ const Value t162931[] = {Value((-0.4))}; invoke(t162930, NM(198), SITE(106895), t162931, uint32_t(1)); }); }), get(P14_70629, NM(191), SITE(106896)), get(T4_70628, NM(195), SITE(106897))}; call(G.pen5_2630, undefined, t162927, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_2765, undefined, t162926, uint32_t(5)); });
if (less(({ const Value t162932[] = {K_70626}; call(G.eve3_2639, undefined, t162932, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t162933[] = {K_70626, P14_70629, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2644, undefined, t162933, uint32_t(8)); });
}
return undefined;
}
// g 92177
double f11614(double x_70739) { 
return (((66.0 * std::exp((-Jpow(((x_70739 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_70739 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// function 93170
Value w11716(const Call& c) { (void)c;   const Value K_71382 = c.fn->held_()[0]; const Value q2_71383 = c.fn->held_()[1];  Value X_71385 = c[0]; Value d_71386 = c[1]; Value u_71387 = c[2]; 
return ({ const Value t165027 = K_71382; ({ const Value t165028[] = {X_71385, get(q2_71383, NM(74), SITE(108067)), ({ Obj* t165029 = object(6); copyInto(t165029, ({ const Value t165030 = K_71382; ({ const Value t165031[] = {get(q2_71383, NM(78), SITE(108068))}; invoke(t165030, NM(323), SITE(108069), t165031, uint32_t(1)); }); })); t165029->put(NM(304), Value(1.0)); t165029->put(NM(103), TX(6592)); t165029->put(NM(102), ({ Value t165032 = listed({TX(7905), TX(7906), TX(7907)}); element(t165032, double(i32(Jmod(num(get(q2_71383, NM(78), SITE(108070))), 3.0)) | i32(0.0))); })); t165029->put(NM(85), d_71386); t165029->put(NM(79), Value(((num(u_71387) / 1.1) * M_PI))); Value{t165029}; })}; invoke(t165027, NM(96), SITE(108071), t165028, uint32_t(3)); }); });
}
// couple 93223
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K_71417 = c[0]; Value q2_71418 = c[1]; Value T4_71419 = c[2]; 
Value P14_71420 = ({ const Value t165152[] = {K_71417, T4_71419}; call(G.at7_2782, undefined, t165152, uint32_t(2)); });
(void)({ const Value t165153 = P14_71420; ({ const Value t165154[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t165156 = ({ const Value t165155[] = {K_71417}; call(G.near6_1913, undefined, t165155, uint32_t(1)); }); ({ const Value t165157[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t165156, undefined, t165157, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_71420, NM(191), SITE(108158))))))}; invoke(t165153, NM(205), SITE(108159), t165154, uint32_t(3)); }); });
(void)({ const Value t165158 = K_71417; ({ const Value t165159[] = {Value((num(get(q2_71418, NM(81), SITE(108160))) - 0.3)), get(q2_71418, NM(74), SITE(108161)), ({ Obj* t165160 = object(3); copyInto(t165160, ({ const Value t165161 = K_71417; ({ const Value t165162[] = {get(q2_71418, NM(78), SITE(108162))}; invoke(t165161, NM(323), SITE(108163), t165162, uint32_t(1)); }); })); t165160->put(NM(84), TX(847)); t165160->put(NM(85), Value(1.0)); Value{t165160}; })}; invoke(t165158, NM(96), SITE(108164), t165159, uint32_t(3)); }); });
(void)({ const Value t165163 = K_71417; ({ const Value t165164[] = {add(get(q2_71418, NM(81), SITE(108165)), Value(0.35)), get(q2_71418, NM(74), SITE(108166)), ({ Obj* t165165 = object(3); copyInto(t165165, ({ const Value t165166 = K_71417; ({ const Value t165167[] = {add(get(q2_71418, NM(78), SITE(108167)), Value(47.0))}; invoke(t165166, NM(323), SITE(108168), t165167, uint32_t(1)); }); })); t165165->put(NM(84), TX(847)); t165165->put(NM(85), Value((-1.0))); Value{t165165}; })}; invoke(t165163, NM(96), SITE(108169), t165164, uint32_t(3)); }); });
return undefined;
}
// ama 93283
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K_71463 = c[0]; Value q2_71464 = c[1]; Value T4_71465 = c[2]; 
Value P14_71466 = ({ const Value t165271[] = {K_71463, T4_71465}; call(G.at7_2782, undefined, t165271, uint32_t(2)); }); Value f3_71467 = ({ const Value t165272[] = {K_71463}; call(G.near6_1913, undefined, t165272, uint32_t(1)); });
(void)({ const Value t165273 = T4_71465; ({ const Value t165274[] = {get(T4_71465, NM(0), SITE(108235)), get(T4_71465, NM(33), SITE(108236)), Value(2.0)}; invoke(t165273, NM(281), SITE(108237), t165274, uint32_t(3)); }); });
(void)({ const Value t165275[] = {K_71463, P14_71466, Value(0.0), get(q2_71464, NM(78), SITE(108238))}; call(G.fire3_2768, undefined, t165275, uint32_t(4)); });
for (Walk t165276(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t165276.next();) { const Value t165277 = listOf(t165276.now()); Value a2_71468 = element(t165277, 0.0); Value d_71469 = element(t165277, 1.0);
(void)({ const Value t165278 = K_71463; ({ const Value t165279[] = {add(get(q2_71464, NM(81), SITE(108239)), a2_71468), get(q2_71464, NM(74), SITE(108240)), ({ Obj* t165280 = object(7); copyInto(t165280, ({ const Value t165281 = K_71463; ({ const Value t165282[] = {Value(double(i32(num(({ Value t165283 = get(q2_71464, NM(78), SITE(108241)); add(t165283, Value((num(a2_71468) * 10.0))); }))) | i32(0.0)))}; invoke(t165281, NM(323), SITE(108242), t165282, uint32_t(1)); }); })); t165280->put(NM(102), TX(7104)); t165280->put(NM(103), TX(7104)); t165280->put(NM(104), TX(7104)); t165280->put(NM(84), TX(847)); t165280->put(NM(512), TX(909)); t165280->put(NM(85), d_71469); Value{t165280}; })}; invoke(t165278, NM(96), SITE(108243), t165279, uint32_t(3)); }); });
}
(void)({ const Value t165284 = P14_71466; ({ const Value t165285[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t165286[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_71467, undefined, t165286, uint32_t(1)); })}; invoke(t165284, NM(204), SITE(108244), t165285, uint32_t(5)); }); });
(void)({ const Value t165287 = P14_71466; ({ const Value t165288[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t165289[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_71467, undefined, t165289, uint32_t(1)); })}; invoke(t165287, NM(207), SITE(108245), t165288, uint32_t(4)); }); });
(void)({ const Value t165290[] = {K_71463, P14_71466, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_71464, NM(78), SITE(108246)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_2688, undefined, t165290, uint32_t(9)); });
return undefined;
}
// function 93994
Value w11803(const Call& c) { (void)c;     Value i_71839 = c[0]; 
return get(i_71839, NM(81), SITE(108680));
}
// parse 94821
Value w11845(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71977 = c[0]; 
if (!equal(Value(kindOf(f3_71977)), TX(86))) {
return listed({null, Value((truthy(({ const Value t166365 = G.SOFT3_2869; ({ const Value t166366[] = {f3_71977}; invoke(t166365, NM(10), SITE(108796), t166366, uint32_t(1)); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_71977, 0.0), TX(1325))) {
return listed({({ const Value t166367 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t166368[] = {Value(function(w11846, "", 1, {f3_71977}, 2))}; invoke(t166367, NM(41), SITE(108797), t166368, uint32_t(1)); }); }), Value((less(lengthOf(f3_71977, SITE(108800)), Value(7.0), 1) ? (num(({ const Value t166369[] = {({ const Value t166370 = f3_71977; ({ const Value t166371[] = {Value(7.0), Value(9.0)}; invoke(t166370, NM(187), SITE(108799), t166371, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(108798)), undefined, t166369, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_71978 = ({ const Value t166378 = ({ const Value t166376 = ({ const Value t166372 = f3_71977; ({ const Value t166373[] = {add(({ const Value t166374 = f3_71977; ({ const Value t166375[] = {TX(1378)}; invoke(t166374, NM(328), SITE(108801), t166375, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t166372, NM(187), SITE(108802), t166373, uint32_t(2)); }); }); ({ const Value t166377[] = {TX(25)}; invoke(t166376, NM(45), SITE(108803), t166377, uint32_t(1)); }); }); ({ const Value t166379[] = {global(NM(1012), SITE(108804))}; invoke(t166378, NM(41), SITE(108805), t166379, uint32_t(1)); }); });
return listed({({ const Value t166380 = q2_71978; ({ const Value t166381[] = {Value(0.0), Value(3.0)}; invoke(t166380, NM(187), SITE(108806), t166381, uint32_t(2)); }); }), ({ const Value t166382 = element(q2_71978, 3.0); !t166382.none() ? t166382 : Value(1.0); })});
}
// function 95337
Value w11885(const Call& c) { (void)c;   const Value a2_72146 = c.fn->held_()[0]; const Value b_72147 = c.fn->held_()[1]; const Value out7_72148 = c.fn->held_()[2];  Value K_72149 = c[0]; 
for (Walk t166698(get(K_72149, NM(1140), SITE(109093))); t166698.next();) { Value q2_72150 = t166698.now();
if ((less(get(q2_72150, NM(81), SITE(109094)), a2_72146, 3) && less(get(q2_72150, NM(81), SITE(109095)), b_72147, 0))) {
(void)({ const Value t166699 = out7_72148; ({ const Value t166700[] = {q2_72150}; invoke(t166699, NM(5), SITE(109096), t166700, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// rise 95669
double f11916(double e_72300) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_72300 / 74.0), 2.0))));
}
// flower 96342
Value w11972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_72605 = c[0]; 
return ({ const Value t167339 = self; ({ const Value t167340[] = {TX(7952), pick7_72605, Value(function(w11973, "", 2, {}, 2)), Value(1.4)}; invoke(t167339, NM(1564), SITE(109543), t167340, uint32_t(4)); }); });
}
// function 96755
Value w12063(const Call& c) { (void)c;     Value f3_72997 = c[0]; 
return add(get(f3_72997, NM(1630), SITE(110049)), Value(1.36));
}
// o 96849
Value w12084(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_73131 = c.fn->held_()[0]; const Value z_73132 = c.fn->held_()[1];  Value q2_73152 = c[0]; 
return ({ const Value t168278 = self; ({ const Value t168279[] = {side7_73131, q2_73152, z_73132}; invoke(t168278, NM(367), SITE(110136), t168279, uint32_t(3)); }); });
}
// function 97132
Value w12159(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73556 = c[0]; 
return add(({ const Value t168793[] = {f3_73556}; call(o_73544, undefined, t168793, uint32_t(1)); }), Value(e_73548));
}
// work 97279
Value w12215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73809 = c[0]; Value s2_73810 = c[1]; Value budget_73811 = c[2]; 
Value t0_73812 = ({ const Value t169046 = global(NM(997), SITE(110618)); invoke(t169046, NM(907), SITE(110619), nullptr, uint32_t(0)); });
double n3_73814 = 0.0;
if ((({ Value t169047 = get(self, NM(68), SITE(110620)); equal(t169047, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t169049 = get(self, NM(68), SITE(110621)); (num(t169049) - num(({ const Value t169048 = get(get(self, NM(92), SITE(110622)), NM(68), SITE(110623)); !t169048.none() ? t169048 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t169051 = ({ const Value t169050 = get(get(self, NM(92), SITE(110624)), NM(68), SITE(110625)); !t169050.none() ? t169050 : Value(13.0); }); set(self, NM(68), t169051, SITE(110626)); t169051; });
for (Walk t169052(({ const Value t169053 = get(self, NM(2291), SITE(110627)); invoke(t169053, NM(1114), SITE(110628), nullptr, uint32_t(0)); })); t169052.next();) { Value A3_73816 = t169052.now();
(void)({ const Value t169054 = A3_73816; invoke(t169054, NM(351), SITE(110629), nullptr, uint32_t(0)); });
}
}
}
Value l_73815 = ({ const Value t169057 = ({ Arr* t169055 = array(1); spread(t169055, ({ const Value t169056 = get(self, NM(2291), SITE(110630)); invoke(t169056, NM(1114), SITE(110631), nullptr, uint32_t(0)); })); Value{t169055}; }); ({ const Value t169058[] = {Value(function(w12217, "", 2, {s2_73810}, 2))}; invoke(t169057, NM(21), SITE(110632), t169058, uint32_t(1)); }); });
for (Walk t169059(l_73815); t169059.next();) { Value A3_73819 = t169059.now();
while ((!truthy(get(A3_73819, NM(1765), SITE(110633))) && f12216(t0_73812, budget_73811))) {
{
(void)({ const Value t169060 = A3_73819; invoke(t169060, NM(370), SITE(110634), nullptr, uint32_t(0)); });
(n3_73814 = (n3_73814 + 1.0));
}
}
}
for (Walk t169061(listed({get(sc_73809, NM(173), SITE(110635)), get(sc_73809, NM(263), SITE(110636))})); t169061.next();) { Value map_73820 = t169061.now();
for (Walk t169062(({ const Value t169063 = map_73820; invoke(t169063, NM(1114), SITE(110637), nullptr, uint32_t(0)); })); t169062.next();) { Value q2_73821 = t169062.now();
for (Walk t169064(get(q2_73821, NM(413), SITE(110638))); t169064.next();) { Value i_73822 = t169064.now();
if ((!truthy(get(i_73822, NM(825), SITE(110639))) && f12216(t0_73812, budget_73811))) {
{
if (truthy(({ const bool t169065 = equal(get(i_73822, NM(9), SITE(110640)), TX(7962)); !t169065 ? Value(t169065) : get(get(i_73822, NM(1353), SITE(110641)), NM(1765), SITE(110642)); }))) {
{
(void)({ const bool t169066 = true; set(i_73822, NM(825), Value(t169066), SITE(110643)); t169066; });
Value v_73823 = ({ const Value t169067 = get(i_73822, NM(1353), SITE(110644)); ({ const Value t169068[] = {sc_73809, q2_73821, i_73822}; invoke(t169067, NM(1659), SITE(110645), t169068, uint32_t(3)); }); });
if (truthy(lengthOf(v_73823, SITE(110646)))) {
{
(void)({ const Value t169069 = made(SHAPE(1809), {get(get(i_73822, NM(1353), SITE(110647)), NM(93), SITE(110648)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w12218, "free", 0, {}, 0))}); set(i_73822, NM(1653), t169069, SITE(110649)); t169069; });
(void)({ const Value t169073 = ({ const Value t169070 = get(self, NM(278), SITE(110650)); ({ const Value t169071[] = {TX(7730), ({ const Value t169072[] = {v_73823}; construct(global(NM(485), SITE(110651)), t169072, uint32_t(1)); })}; invoke(t169070, NM(1659), SITE(110652), t169071, uint32_t(2)); }); }); set(i_73822, NM(191), t169073, SITE(110653)); t169073; });
}
}
(n3_73814 = (n3_73814 + 1.0));
}
} else {
if ((equal(get(i_73822, NM(9), SITE(110654)), TX(2549)) && equal(map_73820, get(sc_73809, NM(173), SITE(110655))))) {
{
(void)({ const Value t169074 = self; ({ const Value t169075[] = {sc_73809, q2_73821, i_73822}; invoke(t169074, NM(1463), SITE(110656), t169075, uint32_t(3)); }); });
(n3_73814 = (n3_73814 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t169076(l_73815); t169076.next();) { Value A3_73824 = t169076.now();
while (truthy(({ const Value t169081 = ({ const Value t169080 = get(A3_73824, NM(1765), SITE(110657)); !truthy(t169080) ? t169080 : ({ Value t169078; t169078 = ({ const Value t169079 = get(A3_73824, NM(1599), SITE(110658)); if (t169079.none()) goto L169077; lengthOf(t169079, SITE(110659)); }); L169077: t169078; }); }); !truthy(t169081) ? t169081 : Value(f12216(t0_73812, budget_73811)); }))) {
{
(void)({ const Value t169082 = A3_73824; invoke(t169082, NM(2912), SITE(110660), nullptr, uint32_t(0)); });
(n3_73814 = (n3_73814 + 1.0));
}
}
}
return Value(n3_73814);
}
// left 97280
bool f12216(Value t0_73812, Value budget_73811) { 
return less(Value((num(({ const Value t169083 = global(NM(997), SITE(110661)); invoke(t169083, NM(907), SITE(110662), nullptr, uint32_t(0)); })) - num(t0_73812))), budget_73811, 0);
}
// free 97296
Value w12218(const Call& c) { (void)c;      
return undefined;
}
// w 97630
double f12264(Value m3_74054, double u0_74049, double u1_74050) { 
return (u0_74049 + (((u1_74050 - u0_74049) * num(add(m3_74054, Value(1.0)))) / 2.0));
}
// stalls2 99993
Value w12369(const Call& c) { (void)c;     Value w_74428 = c[0]; Value X_74429 = c[1]; 
Value R3_74430 = ({ const Value t170255 = get(({ const Value t170253 = w_74428; ({ const Value t170254[] = {X_74429}; invoke(t170253, NM(64), SITE(111554), t170254, uint32_t(1)); }); }), NM(65), SITE(111555)); truthy(t170255) ? t170255 : Value(object()); });
return Value((equal(get(get(w_74428, NM(62), SITE(111560)), NM(1), SITE(111561)), TX(57)) ? (truthy(get(R3_74430, NM(1512), SITE(111556))) ? 5.6 : 0.0) : ((equal(get(get(w_74428, NM(62), SITE(111557)), NM(1), SITE(111558)), TX(58)) && !equal(get(R3_74430, NM(351), SITE(111559)), TX(16))) ? 7.3 : 0.0)));
}
// rise 101020
Value w12548(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_75404 = c.fn->held_()[0]; const Value out7_75396 = c.fn->held_()[1]; const double lat2_75403 = num(c.fn->held_()[2]); const Value sg_75402 = c.fn->held_()[3]; const Value i_75395 = c.fn->held_()[4];  Value X_75415 = c[0]; 
(void)(X_75415 = Value(Jround(num(X_75415))));
Value v_75416 = ({ const Value t172304 = hs_75404; ({ const Value t172305[] = {X_75415}; invoke(t172304, NM(147), SITE(113613), t172305, uint32_t(1)); }); });
if (({ Value t172306 = v_75416; equal(t172306, ({ 0.0; undefined; })); })) {
{
Value p_75417 = ({ const Value t172307 = self; ({ const Value t172308[] = {X_75415, out7_75396}; invoke(t172307, NM(199), SITE(113614), t172308, uint32_t(2)); }); }); double o_75418 = std::fabs(lat2_75403);
(void)(v_75416 = Value(({ Value t172320 = ({ const Value t172309 = self; ({ const Value t172310[] = {({ Obj* t172311 = object(2); copyInto(t172311, p_75417); t172311->put(NM(81), X_75415); Value{t172311}; }), sg_75402, Value(o_75418), ({ const Value t172312 = self; ({ const Value t172313[] = {p_75417, Value(lat2_75403)}; invoke(t172312, NM(2885), SITE(113615), t172313, uint32_t(2)); }); })}; invoke(t172309, NM(726), SITE(113616), t172310, uint32_t(4)); }); }); (num(t172320) - num(({ const Value t172314 = get(self, NM(2882), SITE(113617)); ({ const Value t172315[] = {({ Value t172319 = get(i_75395, NM(2951), SITE(113618)); add(t172319, Value(({ double t172318 = ({ double t172317 = ({ Value t172316 = X_75415; (num(t172316) - num(get(i_75395, NM(76), SITE(113619)))); }); (t172317 - (num(get(i_75395, NM(736), SITE(113620))) / 2.0)); }); (t172318 * (-num(sg_75402))); }))); }), get(i_75395, NM(74), SITE(113621))}; invoke(t172314, NM(6), SITE(113622), t172315, uint32_t(2)); }); }))); })));
(void)({ const Value t172321 = hs_75404; ({ const Value t172322[] = {X_75415, v_75416}; invoke(t172321, NM(150), SITE(113623), t172322, uint32_t(2)); }); });
}
}
return v_75416;
}
// function 101051
Value w12553(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_75413 = c.fn->held_()[0]; const Value i_75395 = c.fn->held_()[1]; const Value sg_75402 = c.fn->held_()[2]; const double lat2_75403 = num(c.fn->held_()[3]);  Value m3_75441 = c[0]; Value b_75442 = c[1]; 
Value q2_75443 = ({ const Value t172337[] = {({ const Value t172338[] = {Value(({ Value t172340 = ({ Value t172339 = get(i_75395, NM(76), SITE(113639)); add(t172339, Value((num(get(i_75395, NM(736), SITE(113640))) / 2.0))); }); (num(t172340) - (num(sg_75402) * num(m3_75441))); })), get(i_75395, NM(76), SITE(113641)), ({ Value t172341 = get(i_75395, NM(76), SITE(113642)); add(t172341, get(i_75395, NM(736), SITE(113643))); })}; call(G.clamp_25, undefined, t172338, uint32_t(3)); }), Value((lat2_75403 + (num(sg_75402) * num(b_75442))))}; call(at11_75413, undefined, t172337, uint32_t(2)); });
return listed({element(q2_75443, 0.0), element(q2_75443, 2.0), element(q2_75443, 1.0)});
}
// f 101636
Value w12617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75806 = c[0]; Value t173222 = c[1]; if (t173222.undef()) t173222 = TX(1430); Value col_75807 = t173222; Value t173223 = c[2]; if (t173223.undef()) t173223 = Value(1.0); Value a2_75808 = t173223; 
(void)({ const Value t173224 = self; ({ const Value t173225[] = {element(({ const Value t173226[] = {d_75806}; call(G.path3_3142, undefined, t173226, uint32_t(1)); }), 0.0), col_75807, a2_75808}; invoke(t173224, NM(2994), SITE(114558), t173225, uint32_t(3)); }); });
return undefined;
}
// lb 101651
Value w12621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75821 = c[0]; Value t173244 = c[1]; if (t173244.undef()) t173244 = Value(0.5); Value w_75822 = t173244; Value t173245 = c[2]; if (t173245.undef()) t173245 = TX(2299); Value col_75823 = t173245; Value t173246 = c[3]; if (t173246.undef()) t173246 = Value(0.8); Value a2_75824 = t173246; 
(void)({ const Value t173247 = self; ({ const Value t173248[] = {element(({ const Value t173249[] = {d_75821}; call(G.path3_3142, undefined, t173249, uint32_t(1)); }), 1.0), w_75822, col_75823, a2_75824}; invoke(t173247, NM(195), SITE(114566), t173248, uint32_t(4)); }); });
return undefined;
}
// inside7 102750
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76010 = c[0]; Value d_76011 = c[1]; Value draw4_76012 = c[2]; 
Value p_76013 = ({ const Value t173551 = G.clips_3168; ({ const Value t173552[] = {d_76011}; invoke(t173551, NM(147), SITE(114686), t173552, uint32_t(1)); }); });
if (!truthy(p_76013)) {
(void)({ const Value t173553 = G.clips_3168; ({ const Value t173554[] = {d_76011, (p_76013 = ({ const Value t173555[] = {d_76011}; construct(global(NM(342), SITE(114687)), t173555, uint32_t(1)); }))}; invoke(t173553, NM(150), SITE(114688), t173554, uint32_t(2)); }); });
}
(void)({ const Value t173556 = get(P14_76010, NM(99), SITE(114689)); invoke(t173556, NM(54), SITE(114690), nullptr, uint32_t(0)); });
(void)({ const Value t173557 = get(P14_76010, NM(99), SITE(114691)); ({ const Value t173558[] = {p_76013}; invoke(t173557, NM(254), SITE(114692), t173558, uint32_t(1)); }); });
(void)call(draw4_76012, undefined, nullptr, uint32_t(0));
(void)({ const Value t173559 = get(P14_76010, NM(99), SITE(114693)); invoke(t173559, NM(61), SITE(114694), nullptr, uint32_t(0)); });
return undefined;
}
// nose 104491
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76325 = c[0]; 
Value v_76326 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4056(P14_76325, v_76326, TX(32), made(SHAPE(596), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t175294 = P14_76325; ({ const Value t175295[] = {TX(8133), Value(3.0), TX(1408), Value(1.0)}; invoke(t175294, NM(156), SITE(115187), t175295, uint32_t(4)); }); });
(void)({ const Value t175296[] = {P14_76325, Value(154.0), Value(108.0)}; call(G.wipe2_3179, undefined, t175296, uint32_t(3)); });
(void)({ const Value t175297 = P14_76325; ({ const Value t175298[] = {({ const Value t175299[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3162, undefined, t175299, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175297, NM(154), SITE(115188), t175298, uint32_t(2)); }); });
(void)({ const Value t175300 = P14_76325; ({ const Value t175301[] = {({ const Value t175302[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3162, undefined, t175302, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.6)}; invoke(t175300, NM(156), SITE(115189), t175301, uint32_t(4)); }); });
Value d_76327 = ({ const Value t175303[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3162, undefined, t175303, uint32_t(5)); });
(void)({ const Value t175304[] = {P14_76325, d_76327, Value(82.0), Value(106.0)}; call(G.hole2_3187, undefined, t175304, uint32_t(4)); });
(void)({ const Value t175305[] = {P14_76325, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2336), Value(0.6), Value(1.4)}; call(G.slats_3186, undefined, t175305, uint32_t(9)); });
for (Walk t175306(listed({Value(72.0), Value(94.0)})); t175306.next();) { Value x_76328 = t175306.now();
(void)({ const Value t175307 = P14_76325; ({ const Value t175308[] = {TX(166), ({ const Value t175309[] = {Value((num(x_76328) - 9.0)), Value(84.0), add(x_76328, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175309, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t175307, NM(217), SITE(115190), t175308, uint32_t(3)); }); });
(void)({ const Value t175310 = P14_76325; ({ const Value t175311[] = {({ const Value t175312[] = {Value((num(x_76328) - 9.0)), Value(84.0), add(x_76328, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175312, uint32_t(5)); }), Value(1.4), TX(2304), Value(1.0)}; invoke(t175310, NM(1709), SITE(115191), t175311, uint32_t(4)); }); });
}
(void)({ const Value t175313 = P14_76325; ({ const Value t175314[] = {TX(1711), ({ const Value t175315[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175315, uint32_t(5)); })}; invoke(t175313, NM(217), SITE(115192), t175314, uint32_t(2)); }); });
(void)({ const Value t175316[] = {P14_76325, Value(54.0), Value(78.0), TX(2304), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_5881, undefined, t175316, uint32_t(7)); });
(void)({ const Value t175317[] = {P14_76325, Value(66.0), TX(1685)}; call(G.plate3_5882, undefined, t175317, uint32_t(3)); });
(void)({ const Value t175318 = P14_76325; ({ const Value t175319[] = {({ const Value t175320[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3162, undefined, t175320, uint32_t(5)); }), TX(1410)}; invoke(t175318, NM(169), SITE(115193), t175319, uint32_t(2)); }); });
return undefined;
}
// lid 107343
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76860 = c[0]; 
(void)f4089(P14_76860);
(void)({ const Value t178423 = P14_76860; ({ const Value t178424[] = {({ const Value t178425[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3162, undefined, t178425, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178423, NM(154), SITE(116174), t178424, uint32_t(3)); }); });
return undefined;
}
// function 108423
Value w13076(const Call& c) { (void)c;   const Value x_77088 = c.fn->held_()[0]; const Value z_77090 = c.fn->held_()[1]; const Value y_77089 = c.fn->held_()[2];  Value t_77095 = c[0]; 
Value h4_77096 = ({ const Value t180321 = t_77095; ({ const Value t180322[] = {TX(1380)}; invoke(t180321, NM(1028), SITE(116800), t180322, uint32_t(1)); }); }); const Value t180329 = listOf(({ const Value t180327 = ({ const Value t180325 = ({ const Value t180323 = t_77095; ({ const Value t180324[] = {TX(1380), TX(26)}; invoke(t180323, NM(1497), SITE(116801), t180324, uint32_t(2)); }); }); ({ const Value t180326[] = {TX(25)}; invoke(t180325, NM(45), SITE(116802), t180326, uint32_t(1)); }); }); ({ const Value t180328[] = {global(NM(1012), SITE(116803))}; invoke(t180327, NM(41), SITE(116804), t180328, uint32_t(1)); }); })); Value a2_77097 = element(t180329, 0.0); Value b_77098 = element(t180329, 1.0);
return glue({add(x_77088, Value((num(a2_77097) * num(z_77090)))), TX(25), add(y_77089, Value((num(b_77098) * num(z_77090)))), (truthy(h4_77096) ? TX(1380) : TX(26))});
}
// front 109448
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77358 = c[0]; 
(void)({ const Value t182343 = P14_77358; ({ const Value t182344[] = {({ const Value t182345[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box4_3295, undefined, t182345, uint32_t(5)); }), TX(1400)}; invoke(t182343, NM(169), SITE(117514), t182344, uint32_t(2)); }); });
(void)({ const Value t182346 = P14_77358; ({ const Value t182347[] = {({ const Value t182348[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box4_3295, undefined, t182348, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t182346, NM(1710), SITE(117515), t182347, uint32_t(4)); }); });
(void)({ const Value t182349 = P14_77358; ({ const Value t182350[] = {({ const Value t182351[] = {TX(9073)}; call(G.s_3291, undefined, t182351, uint32_t(1)); })}; invoke(t182349, NM(169), SITE(117516), t182350, uint32_t(1)); }); });
(void)({ const Value t182352 = P14_77358; ({ const Value t182353[] = {({ const Value t182354[] = {TX(9073)}; call(G.s_3291, undefined, t182354, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t182352, NM(1709), SITE(117517), t182353, uint32_t(4)); }); });
Value B8_77359 = ({ const Value t182355[] = {G.S82_3305, TX(9044)}; call(G.hull4_3293, undefined, t182355, uint32_t(2)); });
(void)({ const Value t182356 = P14_77358; ({ const Value t182357[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t182356, NM(513), SITE(117518), t182357, uint32_t(3)); }); });
(void)({ const Value t182358 = P14_77358; ({ const Value t182359[] = {({ const Value t182360[] = {TX(9074)}; call(G.m_3292, undefined, t182360, uint32_t(1)); }), TX(1408)}; invoke(t182358, NM(154), SITE(117519), t182359, uint32_t(2)); }); });
(void)({ const Value t182361 = P14_77358; ({ const Value t182362[] = {B8_77359}; invoke(t182361, NM(154), SITE(117520), t182362, uint32_t(1)); }); });
(void)({ const Value t182363[] = {P14_77358, B8_77359, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3296, undefined, t182363, uint32_t(6)); });
(void)({ const Value t182364 = P14_77358; ({ const Value t182365[] = {({ const Value t182366[] = {TX(9075)}; call(G.m_3292, undefined, t182366, uint32_t(1)); }), TX(1408)}; invoke(t182364, NM(154), SITE(117521), t182365, uint32_t(2)); }); });
Value S37_77360 = ({ const Value t182367[] = {TX(9076)}; call(G.m_3292, undefined, t182367, uint32_t(1)); });
(void)({ const Value t182368 = P14_77358; ({ const Value t182369[] = {S37_77360, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t182368, NM(192), SITE(117522), t182369, uint32_t(4)); }); });
(void)({ const Value t182370 = P14_77358; ({ const Value t182371[] = {({ const Value t182372[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box4_3295, undefined, t182372, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t182370, NM(154), SITE(117523), t182371, uint32_t(3)); }); });
(void)({ const Value t182373 = P14_77358; ({ const Value t182374[] = {TX(9077), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t182373, NM(156), SITE(117524), t182374, uint32_t(4)); }); });
(void)({ const Value t182375 = P14_77358; ({ const Value t182376[] = {TX(9078), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t182375, NM(1709), SITE(117525), t182376, uint32_t(4)); }); });
(void)({ const Value t182377 = P14_77358; ({ const Value t182378[] = {({ const Value t182379[] = {TX(9079)}; call(G.s_3291, undefined, t182379, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.3)}; invoke(t182377, NM(1709), SITE(117526), t182378, uint32_t(4)); }); });
(void)({ const Value t182380 = P14_77358; ({ const Value t182381[] = {({ const Value t182382[] = {TX(9080)}; call(G.s_3291, undefined, t182382, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t182380, NM(156), SITE(117527), t182381, uint32_t(4)); }); });
(void)({ const Value t182383 = P14_77358; ({ const Value t182384[] = {({ const Value t182385[] = {TX(9081)}; call(G.s_3291, undefined, t182385, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t182383, NM(156), SITE(117528), t182384, uint32_t(4)); }); });
(void)({ const Value t182386 = P14_77358; ({ const Value t182387[] = {({ const Value t182388[] = {TX(9082)}; call(G.s_3291, undefined, t182388, uint32_t(1)); }), TX(1408)}; invoke(t182386, NM(169), SITE(117529), t182387, uint32_t(2)); }); });
(void)({ const Value t182389 = P14_77358; ({ const Value t182390[] = {({ const Value t182391[] = {TX(9083)}; call(G.s_3291, undefined, t182391, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t182389, NM(1709), SITE(117530), t182390, uint32_t(4)); }); });
Value K_77361 = ({ const Value t182392[] = {TX(9084)}; call(G.m_3292, undefined, t182392, uint32_t(1)); });
(void)({ const Value t182393 = P14_77358; ({ const Value t182394[] = {K_77361, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182393, NM(192), SITE(117531), t182394, uint32_t(4)); }); });
(void)({ const Value t182395 = P14_77358; ({ const Value t182396[] = {({ const Value t182397[] = {TX(9085)}; call(G.s_3291, undefined, t182397, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t182395, NM(1709), SITE(117532), t182396, uint32_t(4)); }); });
(void)({ const Value t182398 = P14_77358; ({ const Value t182399[] = {({ const Value t182400[] = {TX(9086)}; call(G.s_3291, undefined, t182400, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.28)}; invoke(t182398, NM(1709), SITE(117533), t182399, uint32_t(4)); }); });
(void)({ const Value t182401 = P14_77358; ({ const Value t182402[] = {({ const Value t182403[] = {TX(9087)}; call(G.s_3291, undefined, t182403, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t182401, NM(154), SITE(117534), t182402, uint32_t(2)); }); });
{ double x_77369 = (-39.0);
for (; (x_77369 < (-24.0)); (void)(x_77369 = (x_77369 + 1.4))) {
(void)({ const Value t182405 = P14_77358; ({ const Value t182406[] = {glue({TX(2295), Value(x_77369), TX(9088), Value((x_77369 + 0.5)), TX(9089)}), Value(0.3), TX(1408), Value(0.6)}; invoke(t182405, NM(156), SITE(117535), t182406, uint32_t(4)); }); });
} }
(void)({ const Value t182407 = P14_77358; ({ const Value t182408[] = {({ const Value t182409[] = {TX(9090)}; call(G.s_3291, undefined, t182409, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t182407, NM(169), SITE(117536), t182408, uint32_t(2)); }); });
(void)({ const Value t182410 = P14_77358; ({ const Value t182411[] = {({ const Value t182412[] = {TX(9090)}; call(G.s_3291, undefined, t182412, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t182410, NM(1709), SITE(117537), t182411, uint32_t(4)); }); });
{ double x_77370 = 8.0;
for (; (x_77370 < 22.0); (void)(x_77370 = (x_77370 + 1.4))) {
(void)({ const Value t182414 = P14_77358; ({ const Value t182415[] = {glue({TX(2295), Value(x_77370), TX(9091), Value(x_77370), TX(25), Value(((x_77370 < 13.6) ? (84.5 + ((x_77370 - 5.4) * 0.48)) : (88.2 - ((x_77370 - 13.6) * 0.36))))}), Value(0.3), TX(1408), Value(0.5)}; invoke(t182414, NM(1709), SITE(117538), t182415, uint32_t(4)); }); });
} }
(void)({ const Value t182416 = P14_77358; ({ const Value t182417[] = {({ const Value t182418[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box4_3295, undefined, t182418, uint32_t(5)); }), TX(2336)}; invoke(t182416, NM(169), SITE(117539), t182417, uint32_t(2)); }); });
(void)({ const Value t182419 = P14_77358; ({ const Value t182420[] = {({ const Value t182421[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box4_3295, undefined, t182421, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t182419, NM(1709), SITE(117540), t182420, uint32_t(4)); }); });
Value F6_77362 = ({ const Value t182422[] = {TX(9092)}; call(G.s_3291, undefined, t182422, uint32_t(1)); });
(void)({ const Value t182423 = P14_77358; ({ const Value t182424[] = {F6_77362}; invoke(t182423, NM(169), SITE(117541), t182424, uint32_t(1)); }); });
(void)({ const Value t182425 = P14_77358; ({ const Value t182426[] = {F6_77362, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1400), Value(0.55)}), listed({Value(0.4), TX(1400), Value(0.16)}), listed({Value(0.8), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182425, NM(1710), SITE(117542), t182426, uint32_t(4)); }); });
(void)({ const Value t182427 = P14_77358; ({ const Value t182428[] = {({ const Value t182429[] = {TX(9093)}; call(G.s_3291, undefined, t182429, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t182427, NM(1709), SITE(117543), t182428, uint32_t(4)); }); });
(void)({ const Value t182430 = P14_77358; ({ const Value t182431[] = {({ const Value t182432[] = {TX(9094)}; call(G.s_3291, undefined, t182432, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t182430, NM(1709), SITE(117544), t182431, uint32_t(4)); }); });
for (Walk t182433(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t182433.next();) { const Value t182434 = listOf(t182433.now()); Value x_77371 = element(t182434, 0.0); Value y_77372 = element(t182434, 1.0);
(void)({ const Value t182435 = P14_77358; ({ const Value t182436[] = {({ const Value t182437[] = {x_77371, y_77372, Value(0.55)}; call(G.ring3_3294, undefined, t182437, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182435, NM(169), SITE(117545), t182436, uint32_t(3)); }); });
}
Value H5_77363 = ({ const Value t182438[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box4_3295, undefined, t182438, uint32_t(5)); });
(void)({ const Value t182439 = P14_77358; ({ const Value t182440[] = {H5_77363, TX(1408)}; invoke(t182439, NM(154), SITE(117546), t182440, uint32_t(2)); }); });
(void)({ const Value t182441 = P14_77358; ({ const Value t182442[] = {H5_77363, Value(0.5), TX(2299), Value(0.8)}; invoke(t182441, NM(156), SITE(117547), t182442, uint32_t(4)); }); });
{ double y_77373 = 58.8;
for (; (y_77373 < 74.0); (void)(y_77373 = (y_77373 + 2.0))) {
{
(void)({ const Value t182444 = P14_77358; ({ const Value t182445[] = {glue({TX(2313), Value(y_77373), TX(9095), Value(y_77373)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t182444, NM(1709), SITE(117548), t182445, uint32_t(4)); }); });
(void)({ const Value t182446 = P14_77358; ({ const Value t182447[] = {glue({TX(2313), Value((y_77373 + 0.4)), TX(9095), Value((y_77373 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t182446, NM(1709), SITE(117549), t182447, uint32_t(4)); }); });
}
} }
(void)({ const Value t182448 = P14_77358; ({ const Value t182449[] = {({ const Value t182450[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box4_3295, undefined, t182450, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t182448, NM(1709), SITE(117550), t182449, uint32_t(4)); }); });
Value L2_77364 = ({ const Value t182451[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box4_3295, undefined, t182451, uint32_t(5)); });
(void)({ const Value t182452 = P14_77358; ({ const Value t182453[] = {TX(166), L2_77364}; invoke(t182452, NM(217), SITE(117551), t182453, uint32_t(2)); }); });
(void)({ const Value t182454 = P14_77358; ({ const Value t182455[] = {L2_77364, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.02)}), listed({Value(0.75), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t182454, NM(1710), SITE(117552), t182455, uint32_t(4)); }); });
{ double x_77374 = 60.0;
for (; (x_77374 < 77.0); (void)(x_77374 = (x_77374 + 1.7))) {
(void)({ const Value t182457 = P14_77358; ({ const Value t182458[] = {glue({TX(2295), Value(x_77374), TX(9096), Value(x_77374), TX(9097)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t182457, NM(1709), SITE(117553), t182458, uint32_t(4)); }); });
} }
(void)({ const Value t182459 = P14_77358; ({ const Value t182460[] = {L2_77364, Value(0.6), TX(2336), Value(0.9)}; invoke(t182459, NM(1709), SITE(117554), t182460, uint32_t(4)); }); });
Value N8_77365 = ({ const Value t182461[] = {TX(9098)}; call(G.m_3292, undefined, t182461, uint32_t(1)); });
(void)({ const Value t182462 = P14_77358; ({ const Value t182463[] = {N8_77365, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.55), TX(1339), Value(0.03)}), listed({Value(1.0), TX(1339), Value(0.38)})})}; invoke(t182462, NM(192), SITE(117555), t182463, uint32_t(4)); }); });
(void)({ const Value t182464 = P14_77358; ({ const Value t182465[] = {TX(9099), Value(0.4), TX(2299), Value(0.7)}; invoke(t182464, NM(156), SITE(117556), t182465, uint32_t(4)); }); });
(void)({ const Value t182466 = P14_77358; ({ const Value t182467[] = {({ const Value t182468[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box4_3295, undefined, t182468, uint32_t(5)); }), TX(1408)}; invoke(t182466, NM(154), SITE(117557), t182467, uint32_t(2)); }); });
{ double x_77375 = 1.0;
for (; (x_77375 < 32.0); (void)(x_77375 = (x_77375 + 1.5))) {
(void)({ const Value t182470 = P14_77358; ({ const Value t182471[] = {glue({TX(2295), Value(x_77375), TX(9100), Value(x_77375), TX(9101)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t182470, NM(1709), SITE(117558), t182471, uint32_t(4)); }); });
} }
{ double y_77376 = 44.6;
for (; (y_77376 < 51.0); (void)(y_77376 = (y_77376 + 1.3))) {
(void)({ const Value t182473 = P14_77358; ({ const Value t182474[] = {glue({TX(9102), Value(y_77376), TX(9103), Value(y_77376)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t182473, NM(156), SITE(117559), t182474, uint32_t(4)); }); });
} }
Value I2_77366 = ({ const Value t182475[] = {TX(9104)}; call(G.s_3291, undefined, t182475, uint32_t(1)); });
(void)({ const Value t182476 = P14_77358; ({ const Value t182477[] = {TX(1711), I2_77366}; invoke(t182476, NM(217), SITE(117560), t182477, uint32_t(2)); }); });
{ double x_77377 = 72.6;
for (; (x_77377 < 80.0); (void)(x_77377 = (x_77377 + 1.2))) {
(void)({ const Value t182479 = P14_77358; ({ const Value t182480[] = {glue({TX(2295), Value(x_77377), TX(9105), Value(x_77377), TX(9106)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t182479, NM(1709), SITE(117561), t182480, uint32_t(4)); }); });
} }
(void)({ const Value t182481 = P14_77358; ({ const Value t182482[] = {I2_77366, Value(0.5), TX(1408), Value(0.7)}; invoke(t182481, NM(1709), SITE(117562), t182482, uint32_t(4)); }); });
Value A3_77367 = ({ const Value t182483[] = {TX(9107)}; call(G.m_3292, undefined, t182483, uint32_t(1)); });
(void)({ const Value t182484 = P14_77358; ({ const Value t182485[] = {A3_77367}; invoke(t182484, NM(154), SITE(117563), t182485, uint32_t(1)); }); });
(void)({ const Value t182486 = P14_77358; ({ const Value t182487[] = {A3_77367, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t182486, NM(192), SITE(117564), t182487, uint32_t(4)); }); });
(void)({ const Value t182488 = P14_77358; ({ const Value t182489[] = {TX(9108), Value(0.35), TX(2299), Value(0.4)}; invoke(t182488, NM(156), SITE(117565), t182489, uint32_t(4)); }); });
Value D9_77368 = ({ const Value t182490[] = {TX(9109)}; call(G.m_3292, undefined, t182490, uint32_t(1)); });
(void)({ const Value t182491 = P14_77358; ({ const Value t182492[] = {D9_77368}; invoke(t182491, NM(154), SITE(117566), t182492, uint32_t(1)); }); });
(void)({ const Value t182493 = P14_77358; ({ const Value t182494[] = {D9_77368, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t182493, NM(192), SITE(117567), t182494, uint32_t(4)); }); });
(void)({ const Value t182495 = P14_77358; ({ const Value t182496[] = {TX(9110), Value(0.4), TX(2299), Value(0.6)}; invoke(t182495, NM(156), SITE(117568), t182496, uint32_t(4)); }); });
for (Walk t182497(listed({Value(40.0), Value(83.0)})); t182497.next();) { Value x_77378 = t182497.now();
(void)({ const Value t182498 = P14_77358; ({ const Value t182499[] = {({ const Value t182500[] = {x_77378, Value(20.4), Value(0.6)}; call(G.ring3_3294, undefined, t182500, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182498, NM(169), SITE(117569), t182499, uint32_t(3)); }); });
}
(void)({ const Value t182501 = P14_77358; ({ const Value t182502[] = {({ const Value t182503[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3294, undefined, t182503, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182501, NM(154), SITE(117570), t182502, uint32_t(3)); }); });
(void)({ const Value t182504 = P14_77358; ({ const Value t182505[] = {TX(9111), Value(1.2), TX(2318), Value(1.0)}; invoke(t182504, NM(1709), SITE(117571), t182505, uint32_t(4)); }); });
for (Walk t182506(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t182506.next();) { const Value t182507 = listOf(t182506.now()); Value x_77379 = element(t182507, 0.0); Value y_77380 = element(t182507, 1.0);
{
(void)({ const Value t182508 = P14_77358; ({ const Value t182509[] = {({ const Value t182510[] = {add(x_77379, Value(0.3)), Value((num(y_77380) - 1.4)), Value(10.8)}; call(G.ring3_3294, undefined, t182510, uint32_t(3)); }), TX(1621), Value(0.3)}; invoke(t182508, NM(169), SITE(117572), t182509, uint32_t(3)); }); });
(void)({ const Value t182511 = P14_77358; ({ const Value t182512[] = {({ const Value t182513[] = {x_77379, y_77380, Value(10.4)}; call(G.ring3_3294, undefined, t182513, uint32_t(3)); }), TX(1408)}; invoke(t182511, NM(169), SITE(117573), t182512, uint32_t(2)); }); });
(void)({ const Value t182514 = P14_77358; ({ const Value t182515[] = {TX(166), ({ const Value t182516[] = {x_77379, y_77380, Value(9.3)}; call(G.ring3_3294, undefined, t182516, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t182514, NM(217), SITE(117574), t182515, uint32_t(3)); }); });
(void)({ const Value t182517 = P14_77358; ({ const Value t182518[] = {({ const Value t182519[] = {x_77379, y_77380, Value(9.3)}; call(G.ring3_3294, undefined, t182519, uint32_t(3)); }), Value((num(y_77380) - 9.3)), add(y_77380, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1551), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t182517, NM(1710), SITE(117575), t182518, uint32_t(4)); }); });
{ double q2_77381 = (-8.0);
for (; (q2_77381 < 8.4); (void)(q2_77381 = (q2_77381 + 1.15))) {
{
double e_77382 = std::sqrt(((9.0 * 9.0) - ({ double t182521 = q2_77381; (t182521 * q2_77381); })));
(void)({ const Value t182522 = P14_77358; ({ const Value t182523[] = {glue({TX(2295), add(x_77379, Value(q2_77381)), TX(25), Value((num(y_77380) - e_77382)), TX(2296), add(x_77379, Value(q2_77381)), TX(25), add(y_77380, Value(e_77382))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t182522, NM(1709), SITE(117576), t182523, uint32_t(4)); }); });
}
} }
(void)({ const Value t182524 = P14_77358; ({ const Value t182525[] = {({ const Value t182526[] = {x_77379, y_77380, Value(2.3)}; call(G.ring3_3294, undefined, t182526, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t182524, NM(1709), SITE(117577), t182525, uint32_t(4)); }); });
(void)({ const Value t182527 = P14_77358; ({ const Value t182528[] = {({ const Value t182529[] = {x_77379, y_77380, Value(9.7)}; call(G.ring3_3294, undefined, t182529, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t182527, NM(1709), SITE(117578), t182528, uint32_t(4)); }); });
}
}
return undefined;
}
// rim2 109992
Value w13143(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77580 = c[0]; Value r_77581 = c[1]; Value w_77582 = c[2]; Value col_77583 = c[3]; Value t183438 = c[4]; if (t183438.undef()) t183438 = Value(1.0); Value a2_77584 = t183438; 
Value e_77585 = ({ const Value t183439[] = {Value(0.0), Value(0.0), r_77581}; call(G.ov2_3320, undefined, t183439, uint32_t(3)); });
(void)({ const Value t183440 = P14_77580; ({ const Value t183441[] = {e_77585, w_77582, col_77583, Value(1.0)}; invoke(t183440, NM(156), SITE(117874), t183441, uint32_t(4)); }); });
(void)({ const Value t183442 = P14_77580; ({ const Value t183443[] = {e_77585, Value((num(w_77582) * 0.5)), TX(1551), Value((0.035 * num(a2_77584)))}; invoke(t183442, NM(156), SITE(117875), t183443, uint32_t(4)); }); });
(void)({ const Value t183444 = P14_77580; ({ const Value t183445[] = {glue({TX(2295), ({ const Value t183446[] = {Value(((-num(r_77581)) * 0.94))}; call(G.R_3312, undefined, t183446, uint32_t(1)); }), TX(25), ({ const Value t183447[] = {Value((num(r_77581) * 0.42))}; call(G.R_3312, undefined, t183447, uint32_t(1)); }), TX(9255), Value((num(r_77581) * 1.03)), TX(25), Value((num(r_77581) * 1.03)), TX(6189), ({ const Value t183448[] = {Value((num(r_77581) * 0.94))}; call(G.R_3312, undefined, t183448, uint32_t(1)); }), TX(25), ({ const Value t183449[] = {Value((num(r_77581) * 0.42))}; call(G.R_3312, undefined, t183449, uint32_t(1)); })}), Value((num(w_77582) * 0.22)), TX(1551), Value((0.2 * num(a2_77584)))}; invoke(t183444, NM(156), SITE(117876), t183445, uint32_t(4)); }); });
(void)({ const Value t183450 = P14_77580; ({ const Value t183451[] = {({ const Value t183452[] = {Value(0.0), Value(0.0), Value((num(r_77581) - (num(w_77582) / 2.0)))}; call(G.ov2_3320, undefined, t183452, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t183450, NM(156), SITE(117877), t183451, uint32_t(4)); }); });
(void)({ const Value t183453 = P14_77580; ({ const Value t183454[] = {({ const Value t183455[] = {Value(0.0), Value(0.0), add(r_77581, Value((num(w_77582) / 2.0)))}; call(G.ov2_3320, undefined, t183455, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t183453, NM(156), SITE(117878), t183454, uint32_t(4)); }); });
return undefined;
}
// pane7 113931
Value w13313(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78498 = c[0]; Value frame5_78499 = c[1]; Value glass3_78500 = c[2]; Value y02_78501 = c[3]; Value y12_78502 = c[4]; Value seats2_78503 = c[5]; 
(void)({ const Value t190858 = P14_78498; ({ const Value t190859[] = {frame5_78499, TX(1408)}; invoke(t190858, NM(154), SITE(120532), t190859, uint32_t(2)); }); });
(void)({ const Value t190860 = P14_78498; ({ const Value t190861[] = {glass3_78500, y02_78501, y12_78502, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t190860, NM(192), SITE(120533), t190861, uint32_t(4)); }); });
for (Walk t190862(({ const Value t190864 = seats2_78503; truthy(t190864) ? t190864 : Value(array()); })); t190862.next();) { const Value t190863 = listOf(t190862.now()); Value x_78504 = element(t190863, 0.0); Value y_78505 = element(t190863, 1.0); Value w_78506 = element(t190863, 2.0); Value h4_78507 = element(t190863, 3.0);
(void)({ const Value t190865 = P14_78498; ({ const Value t190866[] = {({ const Value t190867[] = {x_78504, y_78505, w_78506, h4_78507, Value(3.0)}; call(G.rr_3402, undefined, t190867, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t190865, NM(169), SITE(120534), t190866, uint32_t(3)); }); });
}
return undefined;
}
// front 117758
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79481 = c[0]; 
(void)({ const Value t197611 = P14_79481; ({ const Value t197612[] = {({ const Value t197613[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t197613, uint32_t(4)); }), TX(1408)}; invoke(t197611, NM(154), SITE(123107), t197612, uint32_t(2)); }); });
(void)({ const Value t197614 = P14_79481; ({ const Value t197615[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t197614, NM(513), SITE(123108), t197615, uint32_t(3)); }); });
(void)({ const Value t197616 = P14_79481; ({ const Value t197617[] = {({ const Value t197618[] = {G.E55f_3457}; call(G.half2_3316, undefined, t197618, uint32_t(1)); })}; invoke(t197616, NM(154), SITE(123109), t197617, uint32_t(1)); }); });
(void)({ const Value t197619 = P14_79481; ({ const Value t197620[] = {({ const Value t197621[] = {G.E55f_3457}; call(G.half2_3316, undefined, t197621, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(1.0), TX(1621), Value(0.08)})})}; invoke(t197619, NM(192), SITE(123110), t197620, uint32_t(4)); }); });
(void)({ const Value t197622[] = {P14_79481, get(get(P14_79481, NM(80), SITE(123111)), NM(1025), SITE(123112)), Value(function(w13456, "", 0, {P14_79481}, 2))}; call(G.dress5_3326, undefined, t197622, uint32_t(3)); });
if (truthy(({ const Value t197623[] = {P14_79481}; call(G.LIT4_3331, undefined, t197623, uint32_t(1)); }))) {
{
(void)({ const Value t197624 = P14_79481; ({ const Value t197625[] = {({ const Value t197626[] = {TX(12046)}; call(G.shut_3318, undefined, t197626, uint32_t(1)); }), TX(1408)}; invoke(t197624, NM(169), SITE(123113), t197625, uint32_t(2)); }); });
(void)({ const Value t197627[] = {P14_79481, get(get(P14_79481, NM(80), SITE(123114)), NM(1025), SITE(123115)), Value(function(w13457, "", 0, {P14_79481}, 2))}; call(G.dress5_3326, undefined, t197627, uint32_t(3)); });
(void)({ const Value t197628 = P14_79481; ({ const Value t197629[] = {TX(166), ({ const Value t197630[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box5_3321, undefined, t197630, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t197628, NM(217), SITE(123116), t197629, uint32_t(3)); }); });
(void)({ const Value t197631 = P14_79481; ({ const Value t197632[] = {({ const Value t197633[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box5_3321, undefined, t197633, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.9)}; invoke(t197631, NM(1709), SITE(123117), t197632, uint32_t(4)); }); });
}
} else {
(void)({ Value t197635; t197635 = ({ const Value t197636 = get(get(P14_79481, NM(80), SITE(123118)), NM(451), SITE(123119)); if (t197636.none()) goto L197634; ({ const Value t197637[] = {made(SHAPE(1861), {TX(166), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t197636, NM(5), SITE(123120), t197637, uint32_t(1)); }); }); L197634: t197635; });
}
(void)({ const Value t197638 = P14_79481; ({ const Value t197639[] = {({ const Value t197640[] = {TX(12047)}; call(G.half2_3316, undefined, t197640, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t197638, NM(154), SITE(123121), t197639, uint32_t(2)); }); });
for (Walk t197641(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t197641.next();) { Value y_79482 = t197641.now();
(void)({ const Value t197642 = P14_79481; ({ const Value t197643[] = {glue({TX(12048), y_79482, TX(12049)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t197642, NM(156), SITE(123122), t197643, uint32_t(4)); }); });
}
(void)({ const Value t197644[] = {P14_79481, get(get(P14_79481, NM(80), SITE(123123)), NM(1025), SITE(123124)), Value(function(w13458, "", 0, {P14_79481}, 2))}; call(G.dress5_3326, undefined, t197644, uint32_t(3)); });
(void)({ const Value t197645 = P14_79481; ({ const Value t197646[] = {TX(1711), ({ const Value t197647[] = {TX(12050)}; call(G.shut_3318, undefined, t197647, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t197645, NM(217), SITE(123125), t197646, uint32_t(3)); }); });
(void)({ const Value t197648 = P14_79481; ({ const Value t197649[] = {({ const Value t197650[] = {TX(12050)}; call(G.shut_3318, undefined, t197650, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t197648, NM(1710), SITE(123126), t197649, uint32_t(4)); }); });
(void)({ const Value t197651 = P14_79481; ({ const Value t197652[] = {({ const Value t197653[] = {TX(12051)}; call(G.run4_3319, undefined, t197653, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t197651, NM(1709), SITE(123127), t197652, uint32_t(4)); }); });
(void)({ const Value t197654 = P14_79481; ({ const Value t197655[] = {({ const Value t197656[] = {TX(12052)}; call(G.half2_3316, undefined, t197656, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t197654, NM(192), SITE(123128), t197655, uint32_t(4)); }); });
(void)({ const Value t197657[] = {P14_79481, get(get(P14_79481, NM(80), SITE(123129)), NM(1025), SITE(123130)), Value(function(w13459, "", 0, {P14_79481}, 2))}; call(G.dress5_3326, undefined, t197657, uint32_t(3)); });
(void)({ const Value t197658 = P14_79481; ({ const Value t197659[] = {({ const Value t197660[] = {TX(12053)}; call(G.half2_3316, undefined, t197660, uint32_t(1)); }), TX(1408)}; invoke(t197658, NM(154), SITE(123131), t197659, uint32_t(2)); }); });
for (Walk t197661(listed({Value(47.2), Value(49.8), Value(52.4)})); t197661.next();) { Value y_79485 = t197661.now();
(void)({ const Value t197662 = P14_79481; ({ const Value t197663[] = {glue({TX(10303), y_79485, TX(12054)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t197662, NM(156), SITE(123132), t197663, uint32_t(4)); }); });
}
(void)({ const Value t197664 = P14_79481; ({ const Value t197665[] = {TX(1711), ({ const Value t197666[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box5_3321, undefined, t197666, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t197664, NM(217), SITE(123133), t197665, uint32_t(3)); }); });
(void)({ const Value t197667 = P14_79481; ({ const Value t197668[] = {({ const Value t197669[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box5_3321, undefined, t197669, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t197667, NM(1710), SITE(123134), t197668, uint32_t(4)); }); });
(void)({ const Value t197670 = P14_79481; ({ const Value t197671[] = {({ const Value t197672[] = {TX(12053)}; call(G.half2_3316, undefined, t197672, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t197670, NM(156), SITE(123135), t197671, uint32_t(4)); }); });
(void)({ const Value t197673 = P14_79481; ({ const Value t197674[] = {({ const Value t197675[] = {TX(12055)}; call(G.half2_3316, undefined, t197675, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.7), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.24)})})}; invoke(t197673, NM(192), SITE(123136), t197674, uint32_t(4)); }); });
(void)({ const Value t197676 = P14_79481; ({ const Value t197677[] = {({ const Value t197678[] = {TX(12056)}; call(G.half2_3316, undefined, t197678, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t197676, NM(154), SITE(123137), t197677, uint32_t(3)); }); });
for (Walk t197679(listed({Value((-43.0)), Value(43.0)})); t197679.next();) { Value x_79486 = t197679.now();
{
(void)({ const Value t197680 = P14_79481; ({ const Value t197681[] = {({ const Value t197682[] = {Value((num(x_79486) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box5_3321, undefined, t197682, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t197680, NM(154), SITE(123138), t197681, uint32_t(2)); }); });
(void)({ const Value t197683 = P14_79481; ({ const Value t197684[] = {({ const Value t197685[] = {Value((num(x_79486) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box5_3321, undefined, t197685, uint32_t(5)); }), Value(0.4), TX(2318), Value(0.5)}; invoke(t197683, NM(156), SITE(123139), t197684, uint32_t(4)); }); });
}
}
(void)({ const Value t197686 = P14_79481; ({ const Value t197687[] = {({ const Value t197688[] = {TX(12057)}; call(G.half2_3316, undefined, t197688, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t197686, NM(192), SITE(123140), t197687, uint32_t(4)); }); });
(void)({ const Value t197689 = P14_79481; ({ const Value t197690[] = {({ const Value t197691[] = {TX(12058)}; call(G.arch_3317, undefined, t197691, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t197689, NM(156), SITE(123141), t197690, uint32_t(4)); }); });
(void)({ const Value t197692 = P14_79481; ({ const Value t197693[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t197692, NM(542), SITE(123142), t197693, uint32_t(4)); }); });
(void)({ const Value t197694 = P14_79481; ({ const Value t197695[] = {({ const Value t197696[] = {TX(12059)}; call(G.run4_3319, undefined, t197696, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197694, NM(1709), SITE(123143), t197695, uint32_t(4)); }); });
return undefined;
}
// draw 118603
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79659 = c[0]; 
(void)({ const Value t199349[] = {P14_79659, Value(3.6), Value(25.0)}; call(G.stalks_3330, undefined, t199349, uint32_t(3)); });
Value c2_79660 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t199350(listed({Value((-1.0)), Value(1.0)})); t199350.next();) { Value k_79662 = t199350.now();
(void)({ const Value t199351[] = {P14_79659, listed({listed({Value((num(k_79662) * 5.0)), Value(1.4)}), listed({Value((num(k_79662) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_79660}; call(G.spoke2_3328, undefined, t199351, uint32_t(5)); });
}
(void)({ const Value t199352[] = {P14_79659, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_79660}; call(G.spoke2_3328, undefined, t199352, uint32_t(5)); });
(void)({ const Value t199353[] = {P14_79659, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_79660}; call(G.spoke2_3328, undefined, t199353, uint32_t(5)); });
(void)({ const Value t199354[] = {P14_79659, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3327, undefined, t199354, uint32_t(4)); });
Value h4_79661 = ({ const Value t199355[] = {TX(12361)}; call(G.half2_3316, undefined, t199355, uint32_t(1)); });
(void)({ const Value t199356 = P14_79659; ({ const Value t199357[] = {h4_79661, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t199356, NM(192), SITE(123689), t199357, uint32_t(4)); }); });
(void)({ const Value t199358 = P14_79659; ({ const Value t199359[] = {h4_79661, Value(0.45), TX(1408), Value(0.8)}; invoke(t199358, NM(156), SITE(123690), t199359, uint32_t(4)); }); });
(void)({ const Value t199360 = P14_79659; ({ const Value t199361[] = {({ const Value t199362[] = {TX(12362)}; call(G.arch_3317, undefined, t199362, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t199360, NM(156), SITE(123691), t199361, uint32_t(4)); }); });
return undefined;
}
// draw 119523
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80069 = c[0]; Value L2_80070 = c[1]; Value X_80071 = c[2]; 
(void)({ const Value t201010[] = {P14_80069, L2_80070, X_80071, made(SHAPE(1904), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3494, undefined, t201010, uint32_t(4)); });
return undefined;
}
// beam 121760
Value w13761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_81221 = c[0]; Value A3_81222 = c[1]; Value K_81223 = c[2]; Value L2_81224 = c[3]; 
return (truthy(({ const Value t204126 = ({ const Value t204125[] = {o_81221}; call(G.unlit_3572, undefined, t204125, uint32_t(1)); }); truthy(t204126) ? t204126 : Value((less(get(o_81221, NM(93), SITE(126696)), Value(2.0), 1) && !truthy(get(o_81221, NM(896), SITE(126697))))); })) ? Value(0.0) : ({ const Value t204123[] = {L2_81224, ({ const Value t204124[] = {get(get(A3_81222, NM(32), SITE(126692)), NM(72), SITE(126693)), Value(991.0), Value(double(i32(num(get(o_81221, NM(1), SITE(126694)))) | i32(0.0)))}; call(G.hash_29, undefined, t204124, uint32_t(3)); }), get(K_81223, NM(1336), SITE(126695))}; call(G.driver2_1352, undefined, t204123, uint32_t(3)); }));
}
// function 123764
Value w13971(const Call& c) { (void)c;     Value t_82430 = c[0]; 
const Value t207074 = listOf(({ const Value t207072 = ({ const Value t207070 = ({ const Value t207068 = t_82430; ({ const Value t207069[] = {TX(1380), TX(26)}; invoke(t207068, NM(1497), SITE(129401), t207069, uint32_t(2)); }); }); ({ const Value t207071[] = {TX(25)}; invoke(t207070, NM(45), SITE(129402), t207071, uint32_t(1)); }); }); ({ const Value t207073[] = {global(NM(1012), SITE(129403))}; invoke(t207072, NM(41), SITE(129404), t207073, uint32_t(1)); }); })); Value x_82431 = element(t207074, 0.0); Value y_82432 = element(t207074, 1.0);
return listed({x_82431, y_82432, ({ const Value t207075 = t_82430; ({ const Value t207076[] = {TX(1380)}; invoke(t207075, NM(1028), SITE(129405), t207076, uint32_t(1)); }); })});
}
// at 123808
Value w13978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_82468 = c[0]; Value h4_82469 = c[1]; Value t207137 = c[2]; if (t207137.undef()) t207137 = Value(0.0); Value o_82470 = t207137; 
double z_82471 = Jmax(8.0, (num(get(self, NM(74), SITE(129427))) - num(b_82468))); double u0_82472 = (({ double t207138 = G.F4_3637; (t207138 * num(get(self, NM(32), SITE(129428)))); }) / z_82471);
return listed({Value((({ double t207139 = G.F4_3637; (t207139 * (num(get(self, NM(32), SITE(129429))) - num(o_82470))); }) / z_82471)), Value(({ Value t207142 = ({ const Value t207140 = self; ({ const Value t207141[] = {Value(u0_82472)}; invoke(t207140, NM(38), SITE(129430), t207141, uint32_t(1)); }); }); (num(t207142) - ((G.F4_3637 * num(h4_82469)) / z_82471)); }))});
}
// door 124264
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82726 = c[0]; 
Value I2_82727 = TX(12791);
(void)({ const Value t207848 = D9_82726; ({ const Value t207849[] = {I2_82727, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t207848, NM(154), SITE(129796), t207849, uint32_t(2)); }); });
(void)({ const Value t207850 = D9_82726; ({ const Value t207851[] = {I2_82727, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207850, NM(192), SITE(129797), t207851, uint32_t(2)); }); });
(void)({ const Value t207852 = D9_82726; ({ const Value t207853[] = {I2_82727, Value(0.4), TX(1408), Value(0.8)}; invoke(t207852, NM(306), SITE(129798), t207853, uint32_t(4)); }); });
(void)({ const Value t207854 = D9_82726; ({ const Value t207855[] = {({ const Value t207856 = D9_82726; ({ const Value t207857[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t207856, NM(204), SITE(129799), t207857, uint32_t(5)); }); }), TX(1408)}; invoke(t207854, NM(154), SITE(129800), t207855, uint32_t(2)); }); });
(void)({ const Value t207858 = D9_82726; ({ const Value t207859[] = {({ const Value t207860 = D9_82726; ({ const Value t207861[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t207860, NM(204), SITE(129801), t207861, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t207858, NM(306), SITE(129802), t207859, uint32_t(4)); }); });
(void)({ const Value t207862 = D9_82726; ({ const Value t207863[] = {({ const Value t207864 = D9_82726; ({ const Value t207865[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t207864, NM(204), SITE(129803), t207865, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t207862, NM(154), SITE(129804), t207863, uint32_t(4)); }); });
(void)({ const Value t207866 = D9_82726; ({ const Value t207867[] = {TX(12792), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t207866, NM(154), SITE(129805), t207867, uint32_t(4)); }); });
(void)({ const Value t207868 = D9_82726; ({ const Value t207869[] = {TX(12793), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t207868, NM(156), SITE(129806), t207869, uint32_t(5)); }); });
for (Walk t207870(listed({Value(14.0), Value(18.0), Value(22.0)})); t207870.next();) { Value b_82728 = t207870.now();
(void)({ const Value t207871 = D9_82726; ({ const Value t207872[] = {({ const Value t207873 = D9_82726; ({ const Value t207874[] = {b_82728, Value(17.3), add(b_82728, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t207873, NM(204), SITE(129807), t207874, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t207871, NM(154), SITE(129808), t207872, uint32_t(4)); }); });
}
(void)({ const Value t207875 = D9_82726; ({ const Value t207876[] = {TX(12794), Value(0.45), TX(1408), Value(0.7)}; invoke(t207875, NM(156), SITE(129809), t207876, uint32_t(4)); }); });
(void)({ const Value t207877[] = {D9_82726, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_3649, undefined, t207877, uint32_t(4)); });
return undefined;
}
// pan2 126911
Value w14338(const Call& c) { (void)c;     Value p_83551 = c[0]; Value t210847 = c[1]; if (t210847.undef()) t210847 = Value(object()); Value s2_83552 = t210847; 
(void)({ const Value t210848 = p_83551; ({ const Value t210849[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t210848, NM(281), SITE(131569), t210849, uint32_t(3)); }); });
(void)({ const Value t210850 = p_83551; ({ const Value t210851[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(2397)}; invoke(t210850, NM(571), SITE(131570), t210851, uint32_t(2)); }); });
if (truthy(get(s2_83552, NM(2056), SITE(131571)))) {
(void)({ const Value t210852 = p_83551; ({ const Value t210853[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(13158), Value(0.0)}; invoke(t210852, NM(586), SITE(131572), t210853, uint32_t(6)); }); });
}
return undefined;
}
// exhale 128541
Value w14486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_84088 = c[0]; Value life_84089 = c[1]; Value size2_84090 = c[2]; Value t212125 = c[3]; if (t212125.undef()) t212125 = Value(1.0); Value push_84091 = t212125; 
if (truthy(get(self, NM(1203), SITE(132424)))) {
{
double f3_84096 = (1.0 - num(({ const Value t212126[] = {Value(((num(({ const Value t212127 = get(self, NM(1997), SITE(132425)); truthy(t212127) ? t212127 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_3810, undefined, t212126, uint32_t(1)); })));
if (((f3_84096 <= 0.0) || less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(f3_84096), 1))) {
return undefined;
}
(void)(life_84089 = Value((num(life_84089) * (0.3 + (0.25 * f3_84096)))));
(void)(size2_84090 = Value((num(size2_84090) * (0.5 + (0.25 * f3_84096)))));
(void)(push_84091 = Value(1.6));
}
}
Value g_84092 = get(self, NM(2927), SITE(132426)); Value x_84093 = get(self, NM(297), SITE(132427)); bool up6_84094 = equal(get(self, NM(9), SITE(132428)), TX(1268)); Value n3_84095 = lengthOf(get(g_84092, NM(1648), SITE(132429)), SITE(132430));
{ double i_84097 = (less(n3_84095, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * num(n3_84095))) | i32(0.0)) : 0.0); double k_84098 = 0.0;
for (; (k_84098 < Jmin(num(n3_84095), 2.0)); (k_84098 = (k_84098 + 1.0)), (void)(i_84097 = Jmod((i_84097 + 1.0), num(n3_84095)))) {
{
Value q2_84099 = ({ Value t212129 = get(g_84092, NM(1648), SITE(132431)); element(t212129, i_84097); });
(void)({ const Value t212130 = self; ({ const Value t212131[] = {get(q2_84099, NM(0), SITE(132432)), get(q2_84099, NM(33), SITE(132433))}; invoke(t212130, NM(897), SITE(132434), t212131, uint32_t(2)); }); });
(void)({ const Value t212132 = self; ({ const Value t212133[] = {type_84088, add(x_84093, get(self, NM(1723), SITE(132435))), get(self, NM(3163), SITE(132436)), Value(({ Value t212136 = get(self, NM(141), SITE(132437)); (num(t212136) - ({ Value t212135 = (up6_84094 ? Value(0.3) : ({ const Value t212134[] = {Value(0.6), Value(1.6)}; call(G.between3_3053, undefined, t212134, uint32_t(2)); })); (num(t212135) * num(push_84091)); })); })), (up6_84094 ? Value(({ Value t212138 = ({ const Value t212137[] = {Value(1.2), Value(2.4)}; call(G.between3_3053, undefined, t212137, uint32_t(2)); }); (num(t212138) * num(push_84091)); })) : ({ const Value t212139[] = {Value(0.0), Value(0.35)}; call(G.between3_3053, undefined, t212139, uint32_t(2)); })), Value(({ Value t212141 = life_84089; (num(t212141) * num(({ const Value t212140[] = {Value(0.8), Value(1.2)}; call(G.between3_3053, undefined, t212140, uint32_t(2)); }))); })), size2_84090}; invoke(t212132, NM(762), SITE(132438), t212133, uint32_t(7)); }); });
}
} }
return undefined;
}
// leaves 128671
Value w14500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_84158 = c[0]; Value t_84159 = c[1]; 
if (!truthy(get(self, NM(395), SITE(132625)))) {
return undefined;
}
Value g_84160 = get(self, NM(2927), SITE(132626)); Value X_84161 = get(self, NM(297), SITE(132627)); Value c2_84162 = get(self, NM(2003), SITE(132628)); Value hot3_84163 = ({ const Value t212357 = ({ const Value t212355 = self; ({ const Value t212356[] = {t_84159}; invoke(t212355, NM(3212), SITE(132629), t212356, uint32_t(1)); }); }); truthy(t212357) ? t212357 : Value(less(get(t_84159, NM(1211), SITE(132630)), Value(0.02), 1)); }); double w_84164 = (truthy(hot3_84163) ? 1.35 : (truthy(({ const Value t212358 = c2_84162; !truthy(t212358) ? t212358 : Value(equal(get(c2_84162, NM(1838), SITE(132631)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_84166 = get(self, NM(826), SITE(132632)); bool wing2_84167 = equal(get(get(self, NM(99), SITE(132633)), NM(892), SITE(132634)), TX(1399)); const Value t212361 = listOf((wing2_84167 ? ({ const Value t212359 = self; ({ const Value t212360[] = {element(get(self, NM(512), SITE(132635)), 0.0), element(get(self, NM(512), SITE(132636)), 1.0)}; invoke(t212359, NM(607), SITE(132637), t212360, uint32_t(2)); }); }) : get(self, NM(512), SITE(132638)))); Value sx_84168 = element(t212361, 0.0); Value sy_84169 = element(t212361, 1.0); Value how_84170 = (truthy(({ const Value t212367 = ({ const Value t212366 = ({ const Value t212365 = ({ const bool t212364 = equal(get(get(self, NM(99), SITE(132641)), NM(892), SITE(132642)), TX(6440)); !t212364 ? Value(t212364) : ({ const Value t212362 = G.LOOSE_3822; ({ const Value t212363[] = {get(self, NM(78), SITE(132643))}; invoke(t212362, NM(10), SITE(132644), t212363, uint32_t(1)); }); }); }); !truthy(t212365) ? t212365 : Value(less(get(self, NM(395), SITE(132645)), Value(1.0), 1)); }); !truthy(t212366) ? t212366 : Value(!truthy(c2_84162)); }); !truthy(t212367) ? t212367 : Value(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(668) : get(get(self, NM(99), SITE(132639)), NM(892), SITE(132640))); Value q2_84171 = Value(array()); Value F6_84172 = listed({Value(0.0), Value(G.AN_3825), Value(0.0)}); Value loose3_84173 = ({ const Value t212374 = ({ const Value t212373 = ({ const Value t212372 = ({ const Value t212371 = ({ const Value t212370 = ({ const Value t212368 = G.LOOSE_3822; ({ const Value t212369[] = {get(self, NM(78), SITE(132646))}; invoke(t212368, NM(10), SITE(132647), t212369, uint32_t(1)); }); }); !truthy(t212370) ? t212370 : Value(less(get(self, NM(395), SITE(132648)), Value(1.0), 1)); }); !truthy(t212371) ? t212371 : Value(!truthy(c2_84162)); }); !truthy(t212372) ? t212372 : Value(!truthy(hot3_84163)); }); !truthy(t212373) ? t212373 : Value(!equal(how_84170, TX(6440))); }); !truthy(t212374) ? t212374 : Value(!!truthy(get(self, NM(841), SITE(132649)))); }); bool jam_84174 = (equal(how_84170, TX(2112)) || (((!!truthy(c2_84162) && equal(get(c2_84162, NM(1838), SITE(132650)), Value(2.0))) && (equal(how_84170, TX(6440)) || equal(how_84170, TX(668)))) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far6_84175 = (equal(how_84170, TX(6440)) && !jam_84174);
Value a2_84176 = ({ const Value t212375 = self; ({ const Value t212376[] = {add(X_84161, sx_84168), Value((((equal(how_84170, TX(12647)) || equal(how_84170, TX(1399))) || far6_84175) ? 0.0 : 1.0))}; invoke(t212375, NM(1072), SITE(132651), t212376, uint32_t(2)); }); });
(void)({ const bool t212377 = false; set(get(self, NM(2268), SITE(132652)), NM(1072), Value(t212377), SITE(132653)); t212377; });
double floor9_84177 = Jmax(0.1, (num(sy_84169) - 0.34));
if (equal(how_84170, TX(3597))) {
(void)({ const Value t212378 = q2_84171; ({ const Value t212379[] = {({ const Value t212380[] = {X_84161, listed({({ const Value t212381[] = {Value(0.0), sx_84168, sy_84169, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_84169) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_84169) - 0.06)), Value(20.0)}), TX(7212), TX(7212), Value(0.0)}; call(G.key3_3854, undefined, t212381, uint32_t(10)); }), ({ const Value t212382[] = {Value(f14501(0.5, w_84164)), add(sx_84168, Value(0.05)), add(sy_84169, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13228), TX(13228), Value(0.0)}; call(G.key3_3854, undefined, t212382, uint32_t(10)); }), ({ const Value t212383[] = {Value(f14501(1.1, w_84164)), add(sx_84168, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13226), TX(13226), Value(20.0)}; call(G.key3_3854, undefined, t212383, uint32_t(10)); }), ({ const Value t212384[] = {Value(f14501(1.7, w_84164)), add(sx_84168, Value(0.1)), Value((G.STAND2_3829 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(1968), TX(1968), Value(60.0)}; call(G.key3_3854, undefined, t212384, uint32_t(10)); }), ({ const Value t212385[] = {Value(f14501(2.05, w_84164)), add(sx_84168, Value(0.04)), Value((G.STAND2_3829 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2563), TX(2563), Value(90.0)}; call(G.key3_3854, undefined, t212385, uint32_t(10)); }), ({ const Value t212386[] = {Value(f14501(2.4, w_84164)), sx_84168, Value(G.STAND2_3829), Value(0.0), Value(5.0), F6_84172, F6_84172, TX(1968), TX(1968), Value(90.0)}; call(G.key3_3854, undefined, t212386, uint32_t(10)); })}), Value(true)}; call(G.clip_3869, undefined, t212380, uint32_t(3)); })}; invoke(t212378, NM(5), SITE(132654), t212379, uint32_t(1)); }); });
} else {
if (equal(how_84170, TX(12647))) {
{
double fl_84179 = Jmax(0.08, (num(sy_84169) - 0.22)); Value e_84180 = get(get(self, NM(99), SITE(132655)), NM(38), SITE(132656)); Value st4_84181 = add(sx_84168, Value(0.3));
(void)({ const Value t212387 = q2_84171; ({ const Value t212388[] = {({ const Value t212389[] = {X_84161, listed({({ const Value t212390[] = {Value(0.0), sx_84168, sy_84169, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_84179 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_84179 + 0.14)), Value(20.0)}), TX(7212), TX(7212), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212390, uint32_t(11)); }), ({ const Value t212391[] = {Value(f14501(0.8, w_84164)), add(sx_84168, Value(0.08)), add(sy_84169, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_84179 + G.AN_3825)), Value(0.0)}), listed({Value(0.36), Value((fl_84179 + G.AN_3825)), Value(0.0)}), TX(13228), TX(13228), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212391, uint32_t(11)); }), ({ const Value t212392[] = {Value(f14501(1.5, w_84164)), add(sx_84168, Value(0.25)), Value((fl_84179 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_84179 + G.AN_3825)), Value(0.0)}), listed({Value(0.08), Value((fl_84179 + G.AN_3825)), Value(0.0)}), TX(13226), TX(13226), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212392, uint32_t(11)); }), ({ const Value t212393[] = {Value(f14501(2.0, w_84164)), add(sx_84168, Value(0.29)), Value((fl_84179 + G.STAND2_3829)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_84179 + G.AN_3825)), Value(0.0)}), listed({Value(0.0), Value((fl_84179 + G.AN_3825)), Value(0.0)}), TX(1968), TX(1968), Value(20.0), Value(0.0)}; call(G.key3_3854, undefined, t212393, uint32_t(11)); }), ({ const Value t212394[] = {Value(f14501(2.6, w_84164)), add(sx_84168, Value(0.26)), add(e_84180, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_84180) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_84180) - 0.2)), Value(0.0)}), TX(13228), TX(13228), Value(88.0)}; call(G.key3_3854, undefined, t212394, uint32_t(10)); }), ({ const Value t212395[] = {Value(f14501(3.1, w_84164)), st4_84181, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_3825), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(643), TX(643), Value(90.0)}; call(G.key3_3854, undefined, t212395, uint32_t(10)); }), ({ const Value t212396[] = {Value(f14501(3.7, w_84164)), st4_84181, Value(G.STAND2_3829), Value(0.0), Value(4.0), F6_84172, F6_84172, TX(1968), TX(1968), Value(90.0)}; call(G.key3_3854, undefined, t212396, uint32_t(10)); })}), Value(true)}; call(G.clip_3869, undefined, t212389, uint32_t(3)); })}; invoke(t212387, NM(5), SITE(132657), t212388, uint32_t(1)); }); });
}
} else {
if ((equal(how_84170, TX(2360)) || equal(how_84170, TX(1399)))) {
{
const Value t212400 = listOf((wing2_84167 ? ({ const Value t212397 = self; ({ const Value t212398[] = {Value((num(element(d_84166, 0.0)) - 0.35)), element(d_84166, 2.0)}; invoke(t212397, NM(607), SITE(132658), t212398, uint32_t(2)); }); }) : listed({Value((num(({ Value t212399 = element(d_84166, 0.0); add(t212399, element(d_84166, 1.0)); })) / 2.0)), element(d_84166, 2.0)}))); Value wx_84182 = element(t212400, 0.0); Value wy_84183 = element(t212400, 1.0); Value f3_84184 = wy_84183; double n3_84185 = Jmax(1.0, Jround(((num(f3_84184) - 0.1) / 0.4))); Value x_84186 = wx_84182; Value k0_84187 = (equal(how_84170, TX(1399)) ? listed({({ const Value t212401[] = {Value(0.0), sx_84168, add(sy_84169, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_84184, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84184, Value(0.1)), Value(0.0)}), TX(7212), TX(7212), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212401, uint32_t(11)); }), ({ const Value t212402[] = {Value(f14501(0.7, w_84164)), sx_84168, add(sy_84169, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_84184, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84184, Value(0.1)), Value(0.0)}), TX(2064), TX(2064), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212402, uint32_t(11)); }), ({ const Value t212403[] = {Value(f14501(1.5, w_84164)), Value((num(sx_84168) - 0.05)), add(add(f3_84184, Value(G.STAND2_3829)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_84184, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_84184, Value(0.19)), Value(0.0)}), TX(13226), TX(13226), Value(0.0), Value(0.0)}; call(G.key3_3854, undefined, t212403, uint32_t(11)); }), ({ const Value t212404[] = {Value(f14501(2.1, w_84164)), Value((num(sx_84168) - 0.1)), add(add(f3_84184, Value(G.STAND2_3829)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_84184, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_84184, Value(0.32)), Value(0.0)}), TX(1968), TX(1968), Value(60.0), Value(0.0)}; call(G.key3_3854, undefined, t212404, uint32_t(11)); }), ({ const Value t212405[] = {Value(f14501(2.7, w_84164)), Value((num(sx_84168) - 0.12)), Value((num(add(f3_84184, Value(G.STAND2_3829))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), listed({Value(0.05), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), TX(2563), TX(2563), Value(90.0), Value(1.0)}; call(G.key3_3854, undefined, t212405, uint32_t(11)); }), ({ const Value t212406[] = {Value(f14501(3.4, w_84164)), x_84186, Value((num(add(f3_84184, Value(G.STAND2_3829))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), TX(2563), TX(2563), Value(180.0), Value(1.0)}; call(G.key3_3854, undefined, t212406, uint32_t(11)); }), ({ const Value t212407[] = {Value(f14501(3.9, w_84164)), x_84186, Value((num(add(f3_84184, Value(G.STAND2_3829))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), TX(2563), TX(2563), Value(268.0), Value(1.0)}; call(G.key3_3854, undefined, t212407, uint32_t(11)); })}) : listed({({ const Value t212408[] = {Value(0.0), sx_84168, sy_84169, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_84184, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_84184, Value(0.1)), Value(0.0)}), TX(7212), TX(7212), Value(0.0)}; call(G.key3_3854, undefined, t212408, uint32_t(10)); }), ({ const Value t212409[] = {Value(f14501(0.8, w_84164)), add(sx_84168, Value(0.05)), sy_84169, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_84184, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84184, Value(0.1)), Value(0.0)}), TX(668), TX(668), Value(45.0)}; call(G.key3_3854, undefined, t212409, uint32_t(10)); }), ({ const Value t212410[] = {Value(f14501(1.5, w_84164)), x_84186, add(f3_84184, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), listed({Value(0.06), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), TX(2064), TX(2563), Value(180.0)}; call(G.key3_3854, undefined, t212410, uint32_t(10)); }), ({ const Value t212411[] = {Value(f14501(2.0, w_84164)), x_84186, Value((num(add(f3_84184, Value(G.STAND2_3829))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), listed({Value(0.0), add(f3_84184, Value(G.AN_3825)), Value(0.0)}), TX(2064), TX(2064), Value(268.0)}; call(G.key3_3854, undefined, t212411, uint32_t(10)); })}));
double tt_84188 = (equal(how_84170, TX(1399)) ? 3.9 : 2.0);
{ double i_84189 = 1.0;
for (; (i_84189 <= n3_84185); (i_84189 = (i_84189 + 1.0))) {
{
double y_84190 = (num(f3_84184) * (1.0 - (i_84189 / n3_84185))); double yy_84191 = (num(f3_84184) * (1.0 - ((i_84189 - 1.0) / n3_84185))); Value dn_84192 = listed({Value(0.0), Value((y_84190 + G.AN_3825)), Value((-8.0))}); Value st4_84193 = listed({Value(0.12), Value((yy_84191 + G.AN_3825)), Value((-8.0))}); double o_84194 = Jmod(i_84189, 2.0);
(void)(tt_84188 = (tt_84188 + 0.42));
(void)({ const Value t212413 = k0_84187; ({ const Value t212414[] = {({ const Value t212415[] = {Value(f14501(tt_84188, w_84164)), x_84186, Value(((y_84190 + G.STAND2_3829) - 0.1)), Value(9.0), Value(18.0), (truthy(o_84194) ? dn_84192 : st4_84193), (truthy(o_84194) ? st4_84193 : dn_84192), (truthy(o_84194) ? TX(2064) : TX(761)), (truthy(o_84194) ? TX(761) : TX(2064)), Value(270.0)}; call(G.key3_3854, undefined, t212415, uint32_t(10)); })}; invoke(t212413, NM(5), SITE(132659), t212414, uint32_t(1)); }); });
(void)(tt_84188 = (tt_84188 + 0.32));
(void)({ const Value t212416 = k0_84187; ({ const Value t212417[] = {({ const Value t212418[] = {Value(f14501(tt_84188, w_84164)), x_84186, Value(((y_84190 + G.STAND2_3829) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_84190 + G.AN_3825)), Value(0.0)}), listed({Value(0.0), Value((y_84190 + G.AN_3825)), Value(0.0)}), TX(2064), TX(2064), Value(270.0)}; call(G.key3_3854, undefined, t212418, uint32_t(10)); })}; invoke(t212416, NM(5), SITE(132660), t212417, uint32_t(1)); }); });
}
} }
(void)({ const Value t212419 = k0_84187; ({ const Value t212420[] = {({ const Value t212421[] = {Value(f14501((tt_84188 + 0.5), w_84164)), x_84186, Value(G.STAND2_3829), Value(0.0), Value(4.0), F6_84172, F6_84172, TX(1968), TX(1968), Value(270.0)}; call(G.key3_3854, undefined, t212421, uint32_t(10)); })}; invoke(t212419, NM(5), SITE(132661), t212420, uint32_t(1)); }); });
(void)({ const Value t212422 = q2_84171; ({ const Value t212423[] = {({ const Value t212424[] = {X_84161, k0_84187, Value(true)}; call(G.clip_3869, undefined, t212424, uint32_t(3)); }), ({ const Value t212425[] = {Value(180.0), Value(0.5)}; call(G.turn3_3866, undefined, t212425, uint32_t(2)); })}; invoke(t212422, NM(5), SITE(132662), t212423, uint32_t(2)); }); });
if (equal(how_84170, TX(2360))) {
(void)({ const double t212426 = 1.0; set(self, NM(3186), Value(t212426), SITE(132663)); t212426; });
} else {
(void)({ const bool t212427 = true; set(self, NM(425), Value(t212427), SITE(132664)); t212427; });
}
(void)({ const double t212428 = 0.25; set(a2_84176, NM(3170), Value(t212428), SITE(132665)); t212428; });
}
} else {
if (equal(how_84170, TX(1209))) {
{
Value S37_84195 = sy_84169; Value x_84196 = sx_84168; Value l_84197 = get(get(self, NM(99), SITE(132666)), NM(607), SITE(132667)); Value W6_84198 = get(get(self, NM(99), SITE(132668)), NM(174), SITE(132669));
(void)({ const Value t212429 = q2_84171; ({ const Value t212430[] = {({ const Value t212431[] = {X_84161, listed({({ const Value t212432[] = {Value(0.0), x_84196, S37_84195, l_84197, Value(((-num(l_84197)) * 0.4)), listed({Value(0.2), Value((num(S37_84195) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_84195) - 0.53)), Value((-10.0))}), W6_84198, W6_84198, Value(0.0)}; call(G.key3_3854, undefined, t212432, uint32_t(10)); }), ({ const Value t212433[] = {Value(0.6), add(x_84196, Value(0.06)), S37_84195, Value((num(l_84197) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_3825), Value((-10.0))}), listed({Value(0.08), Value(G.AN_3825), Value((-10.0))}), TX(7212), TX(7212), Value(0.0)}; call(G.key3_3854, undefined, t212433, uint32_t(10)); }), ({ const Value t212434[] = {Value(1.2), add(x_84196, Value(0.1)), Value(({ double t212435 = G.STAND2_3829; Jmax(t212435, num(add(S37_84195, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_3825 + 0.1)), Value((-30.0))}), TX(7212), TX(13228), Value(0.0)}; call(G.key3_3854, undefined, t212434, uint32_t(10)); }), ({ const Value t212436[] = {Value(1.75), add(x_84196, Value(0.08)), Value((G.STAND2_3829 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7212), TX(13228), Value(0.0)}; call(G.key3_3854, undefined, t212436, uint32_t(10)); }), ({ const Value t212437[] = {Value(2.25), add(x_84196, Value(0.04)), Value((G.STAND2_3829 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7212), TX(1968), Value(0.0)}; call(G.key3_3854, undefined, t212437, uint32_t(10)); }), ({ const Value t212438[] = {Value(2.7), add(x_84196, Value(0.02)), Value(G.STAND2_3829), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_3825), Value(0.0)}), F6_84172, TX(1968), TX(1968), Value(0.0)}; call(G.key3_3854, undefined, t212438, uint32_t(10)); })}), Value(true)}; call(G.clip_3869, undefined, t212431, uint32_t(3)); })}; invoke(t212429, NM(5), SITE(132670), t212430, uint32_t(1)); }); });
}
} else {
if (jam_84174) {
{
double y_84199 = ({ Value t212439 = element(d_84166, 3.0); (num(t212439) - (equal(how_84170, TX(2112)) ? 0.18 : 0.3)); }); double m3_84200 = ((num(({ Value t212440 = element(d_84166, 0.0); add(t212440, element(d_84166, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t212441 = q2_84171; ({ const Value t212442[] = {({ const Value t212443[] = {TX(48), Value(0.7)}; call(G.act_3867, undefined, t212443, uint32_t(2)); }), ({ const Value t212444[] = {X_84161, listed({({ const Value t212445[] = {Value(0.0), Value(m3_84200), Value(y_84199), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_84199 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_84199 + 0.04)), Value(60.0)}), TX(13228), TX(13228), Value(90.0)}; call(G.key3_3854, undefined, t212445, uint32_t(10)); }), ({ const Value t212446[] = {Value(f14501(0.6, w_84164)), Value(m3_84200), Value((y_84199 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_84199 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_84199 - 0.18)), Value(20.0)}), TX(13228), TX(13228), Value(90.0)}; call(G.key3_3854, undefined, t212446, uint32_t(10)); }), ({ const Value t212447[] = {Value(f14501(1.3, w_84164)), Value(m3_84200), Value((y_84199 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_84199 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_84199 - 0.48))), Value(0.0)}), TX(13228), TX(13228), Value(90.0)}; call(G.key3_3854, undefined, t212447, uint32_t(10)); }), ({ const Value t212448[] = {Value(f14501(1.75, w_84164)), Value(m3_84200), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_3825), Value(0.0)}), listed({Value(0.02), Value(G.AN_3825), Value(0.0)}), TX(2563), TX(2563), Value(90.0)}; call(G.key3_3854, undefined, t212448, uint32_t(10)); }), ({ const Value t212449[] = {Value(f14501(2.4, w_84164)), Value(m3_84200), Value(G.STAND2_3829), Value(0.0), Value(4.0), F6_84172, F6_84172, TX(1968), TX(1968), Value(90.0)}; call(G.key3_3854, undefined, t212449, uint32_t(10)); })}), Value(true)}; call(G.clip_3869, undefined, t212444, uint32_t(3)); })}; invoke(t212441, NM(5), SITE(132671), t212442, uint32_t(2)); }); });
(void)({ const double t212450 = 0.7; set(a2_84176, NM(822), Value(t212450), SITE(132672)); t212450; });
(void)({ const double t212451 = 0.35; set(a2_84176, NM(3170), Value(t212451), SITE(132673)); t212451; });
}
} else {
{
double f3_84201 = (far6_84175 ? (-90.0) : 90.0); double L2_84202 = (far6_84175 ? 0.0 : 1.0); Value x_84203 = add(element(d_84166, 0.0), Value(0.42)); Value fe_84204 = listed({Value(0.62), Value(floor9_84177), Value(20.0)}); Value fr_84205 = listed({Value(0.56), Value(floor9_84177), Value(20.0)});
(void)({ const Value t212452 = q2_84171; ({ const Value t212453[] = {({ const Value t212454[] = {X_84161, listed({({ const Value t212455[] = {Value(0.0), sx_84168, sy_84169, Value((-16.0)), Value(6.0), fe_84204, fr_84205, TX(7212), TX(7212), Value(0.0), Value(L2_84202)}; call(G.key3_3854, undefined, t212455, uint32_t(11)); }), ({ const Value t212456[] = {Value(f14501(0.6, w_84164)), sx_84168, sy_84169, Value((-10.0)), Value(4.0), fe_84204, fr_84205, TX(7212), TX(668), Value((f3_84201 * 0.17)), Value(L2_84202)}; call(G.key3_3854, undefined, t212456, uint32_t(11)); }), ({ const Value t212457[] = {Value(f14501(1.3, w_84164)), add(sx_84168, Value(0.04)), sy_84169, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_3825 + 0.02)), Value(0.0)}), TX(668), TX(668), Value((f3_84201 * 0.9)), Value(L2_84202)}; call(G.key3_3854, undefined, t212457, uint32_t(11)); }), ({ const Value t212458[] = {Value(f14501(1.9, w_84164)), ({ const Value t212459[] = {sx_84168, x_84203, Value(0.4)}; call(G.mix13_3811, undefined, t212459, uint32_t(3)); }), add(sy_84169, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_3825), Value(0.0)}), listed({Value(0.32), Value(G.AN_3825), Value(0.0)}), TX(13225), TX(13228), Value(f3_84201), Value(L2_84202)}; call(G.key3_3854, undefined, t212458, uint32_t(11)); }), ({ const Value t212460[] = {Value(f14501(2.45, w_84164)), x_84203, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_3825), Value(0.0)}), listed({Value(0.1), Value(G.AN_3825), Value(0.0)}), TX(13225), TX(2563), Value(f3_84201), Value(L2_84202)}; call(G.key3_3854, undefined, t212460, uint32_t(11)); }), ({ const Value t212461[] = {Value(f14501(3.0, w_84164)), x_84203, Value(G.STAND2_3829), Value(0.0), Value(4.0), F6_84172, F6_84172, TX(1968), TX(1968), Value(f3_84201), Value(L2_84202)}; call(G.key3_3854, undefined, t212461, uint32_t(11)); })}), Value(true)}; call(G.clip_3869, undefined, t212454, uint32_t(3)); })}; invoke(t212452, NM(5), SITE(132674), t212453, uint32_t(1)); }); });
(void)({ const double t212462 = f14501(1.25, w_84164); set(a2_84176, NM(949), Value(t212462), SITE(132675)); t212462; });
if (!far6_84175) {
(void)({ const double t212463 = 1.0; set(self, NM(3186), Value(t212463), SITE(132676)); t212463; });
} else {
{
Value end_84206 = (truthy(({ const Value t212464 = c2_84162; truthy(t212464) ? t212464 : Value(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_84160, NM(509), SITE(132677))) - 0.55)) : add(get(g_84160, NM(507), SITE(132678)), Value(0.55)));
(void)({ const Value t212465 = q2_84171; ({ const Value t212466[] = {({ const Value t212467[] = {Value(function(w14502, "", 1, {}, 2))}; call(G.call2_3868, undefined, t212467, uint32_t(1)); }), (truthy(hot3_84163) ? ({ const Value t212468[] = {add(X_84161, end_84206), Value(3.2)}; call(G.run5_3865, undefined, t212468, uint32_t(2)); }) : ({ const Value t212469[] = {add(X_84161, end_84206)}; call(G.walk2_3863, undefined, t212469, uint32_t(1)); })), ({ const Value t212470[] = {Value(function(w14503, "", 1, {}, 2))}; call(G.call2_3868, undefined, t212470, uint32_t(1)); })}; invoke(t212465, NM(5), SITE(132679), t212466, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_84173)) {
{
(void)({ const bool t212471 = true; set(self, NM(1379), Value(t212471), SITE(132680)); t212471; });
(void)({ const Value t212472 = q2_84171; ({ const Value t212473[] = {({ const Value t212474[] = {TX(48), Value(0.5)}; call(G.act_3867, undefined, t212474, uint32_t(2)); }), ({ const Value t212475[] = {TX(1278), Value(1.3)}; call(G.act_3867, undefined, t212475, uint32_t(2)); }), ({ const Value t212476[] = {(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13233) : TX(969)), Value(1.5)}; call(G.act_3867, undefined, t212476, uint32_t(2)); })}; invoke(t212472, NM(5), SITE(132681), t212473, uint32_t(3)); }); });
}
}
(void)({ const Value t212477 = a2_84176; ({ const Value t212478[] = {({ Arr* t212479 = array(2); spread(t212479, q2_84171); spread(t212479, ({ const Value t212480 = self; ({ const Value t212481[] = {why_84158, t_84159, hot3_84163}; invoke(t212480, NM(1290), SITE(132682), t212481, uint32_t(3)); }); })); Value{t212479}; })}; invoke(t212477, NM(3214), SITE(132683), t212478, uint32_t(1)); }); });
if (truthy(hot3_84163)) {
(void)({ const Value t212482 = self; ({ const Value t212483[] = {X_84161}; invoke(t212482, NM(3215), SITE(132684), t212483, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t212485 = ({ const Value t212484 = c2_84162; !truthy(t212484) ? t212484 : Value(equal(get(c2_84162, NM(1838), SITE(132685)), Value(2.0))); }); !truthy(t212485) ? t212485 : Value(less(get(self, NM(395), SITE(132686)), Value(1.0), 1)); }))) {
(void)({ const Value t212486 = self; ({ const Value t212487[] = {X_84161, Value(true)}; invoke(t212486, NM(3215), SITE(132687), t212487, uint32_t(2)); }); });
}
}
return undefined;
}
// function 129227
Value w14535(const Call& c) { (void)c;     Value h4_84449 = c[0]; 
return h4_84449;
}
// save 131565
Value w14719(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216893[] = {G.G13_3925, G.D7_3933}; call(G.write_3927, undefined, t216893, uint32_t(2)); });
}
// open 131853
Value w14754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85752 = c[0]; 
(void)({ const Value t217125 = i_85752; set(self, NM(78), t217125, SITE(136987)); t217125; });
const Value t217126 = get(self, NM(3283), SITE(136988)); needObject(t217126); Value cars6_85753 = get(t217126, NM(1363), SITE(136989)); Value best2_85754 = get(t217126, NM(1908), SITE(136990));
Value by2_85755 = ({ const Value t217127 = get(get(self, NM(3283), SITE(136991)), NM(1479), SITE(136992)); ({ const Value t217128[] = {TX(13330), TX(2528)}; invoke(t217127, NM(147), SITE(136993), t217128, uint32_t(2)); }); });
(void)({ Value t217144 = get(self, NM(83), SITE(137000)); ({ const Value t217143 = ({ Value t217142 = glue({TX(13338), ({ const Value t217131 = ({ const Value t217129 = G.SORTS_3922; ({ const Value t217130[] = {Value(function(w14755, "", 1, {by2_85755}, 2))}; invoke(t217129, NM(41), SITE(136994), t217130, uint32_t(1)); }); }); ({ const Value t217132[] = {TX(26)}; invoke(t217131, NM(42), SITE(136995), t217132, uint32_t(1)); }); }), TX(4392)}); add(t217142, ({ const Value t217140 = ({ const Value t217138 = f4192(({ const Value t217137 = ({ Value t217134; t217134 = ({ const Value t217135 = get(self, NM(3283), SITE(136996)); const Value t217136 = get(t217135, NM(83), SITE(136997)); if (t217136.none()) goto L217133; call(t217136, t217135, nullptr, uint32_t(0)); }); L217133: t217134; }); truthy(t217137) ? t217137 : cars6_85753; }), by2_85755); ({ const Value t217139[] = {Value(function(w14756, "", 1, {best2_85754, i_85752, self}, 2))}; invoke(t217138, NM(41), SITE(136998), t217139, uint32_t(1)); }); }); ({ const Value t217141[] = {TX(26)}; invoke(t217140, NM(42), SITE(136999), t217141, uint32_t(1)); }); })); }); set(t217144, NM(2214), t217143, SITE(137001)); t217143; }); });
(void)({ const Value t217147 = ({ const Value t217145 = get(self, NM(83), SITE(137002)); ({ const Value t217146[] = {TX(13339)}; invoke(t217145, NM(2234), SITE(137003), t217146, uint32_t(1)); }); }); ({ const Value t217148[] = {Value(function(w14758, "", 1, {i_85752}, 2))}; invoke(t217147, NM(12), SITE(137004), t217148, uint32_t(1)); }); });
(void)({ const Value t217149 = G.U_107; ({ const Value t217150[] = {null, element(cars6_85753, i_85752)}; invoke(t217149, NM(150), SITE(137005), t217150, uint32_t(2)); }); });
(void)({ Value t217152; t217152 = ({ const Value t217155 = ({ const Value t217153 = get(self, NM(83), SITE(137006)); ({ const Value t217154[] = {TX(13340)}; invoke(t217153, NM(2232), SITE(137007), t217154, uint32_t(1)); }); }); if (t217155.none()) goto L217151; ({ const Value t217156[] = {made(SHAPE(2058), {TX(13341), TX(34)})}; invoke(t217155, NM(3309), SITE(137008), t217156, uint32_t(1)); }); }); L217151: t217152; });
Value c2_85756 = element(cars6_85753, i_85752); Value s2_85757 = get(c2_85756, NM(1175), SITE(137009)); Value t_85758 = ({ const Value t217159 = ({ const Value t217157 = get(self, NM(3283), SITE(137010)); ({ const Value t217158[] = {i_85752}; invoke(t217157, NM(3310), SITE(137011), t217158, uint32_t(1)); }); }); set(self, NM(93), t217159, SITE(137012)); t217159; }); Value b_85759 = ({ const Value t217160[] = {i_85752}; call(best2_85754, undefined, t217160, uint32_t(1)); }); bool na_85760 = equal(get(s2_85757, NM(1884), SITE(137013)), TX(2798));
Value open10_85761 = get(get(get(get(self, NM(3283), SITE(137014)), NM(3301), SITE(137015)), NM(2184), SITE(137016)), NM(1983), SITE(137017)); Value fuel2_85762 = get(get(get(get(self, NM(3283), SITE(137018)), NM(3301), SITE(137019)), NM(2184), SITE(137020)), NM(414), SITE(137021));
(void)({ Value t217223 = get(self, NM(204), SITE(137090)); ({ const Value t217222 = glue({TX(13342), ({ const Value t217163 = ({ const Value t217161 = element(G.PAINTS_1068, i_85752); ({ const Value t217162[] = {Value(function(w14760, "", 2, {i_85752}, 2))}; invoke(t217161, NM(41), SITE(137022), t217162, uint32_t(1)); }); }); ({ const Value t217164[] = {TX(26)}; invoke(t217163, NM(42), SITE(137023), t217164, uint32_t(1)); }); }), TX(13343), ({ const Value t217165[] = {get(({ const Value t217166[] = {i_85752}; call(G.worn_1078, undefined, t217166, uint32_t(1)); }), NM(86), SITE(137024))}; call(G.h_3943, undefined, t217165, uint32_t(1)); }), TX(13344), ({ const Value t217167[] = {({ const Value t217168[] = {c2_85756}; call(G.called_3940, undefined, t217168, uint32_t(1)); })}; call(G.h_3943, undefined, t217167, uint32_t(1)); }), TX(13345), ({ const Value t217169[] = {({ const Value t217170[] = {c2_85756}; call(G.called_3940, undefined, t217170, uint32_t(1)); })}; call(G.h_3943, undefined, t217169, uint32_t(1)); }), TX(13346), (truthy(({ const Value t217172[] = {i_85752}; call(G.own6_3939, undefined, t217172, uint32_t(1)); })) ? glue({TX(13347), ({ const Value t217171[] = {get(s2_85757, NM(18), SITE(137025))}; call(G.h_3943, undefined, t217171, uint32_t(1)); }), TX(13348)}) : TX(26)), ({ const Value t217173[] = {get(s2_85757, NM(2173), SITE(137026))}; call(G.h_3943, undefined, t217173, uint32_t(1)); }), TX(13349), ({ const Value t217174 = G.U_107; ({ const Value t217175[] = {TX(4351), get(c2_85756, NM(1741), SITE(137027))}; invoke(t217174, NM(81), SITE(137028), t217175, uint32_t(2)); }); }), TX(13350), ({ const Value t217176 = G.U_107; ({ const Value t217177[] = {TX(7962), get(s2_85757, NM(2382), SITE(137029))}; invoke(t217176, NM(81), SITE(137030), t217177, uint32_t(2)); }); }), TX(13351), get(({ Value t217178 = G.DIST2_110; element(t217178, get(get(get(self, NM(3283), SITE(137031)), NM(3301), SITE(137032)), NM(1300), SITE(137033))); }), NM(18), SITE(137034)), TX(4404), ({ const Value t217180 = get(({ Value t217179 = get(c2_85756, NM(1300), SITE(137035)); element(t217179, get(get(get(self, NM(3283), SITE(137036)), NM(3301), SITE(137037)), NM(1300), SITE(137038))); }), NM(1774), SITE(137039)); ({ const Value t217181[] = {Value(2.0)}; invoke(t217180, NM(145), SITE(137040), t217181, uint32_t(1)); }); }), TX(13352), (truthy(b_85759) ? add(({ const Value t217182 = get(b_85759, NM(1919), SITE(137041)); ({ const Value t217183[] = {Value(2.0)}; invoke(t217182, NM(145), SITE(137042), t217183, uint32_t(1)); }); }), TX(2638)) : TX(13353)), TX(13354), (truthy(open10_85761) ? TX(26) : glue({TX(13355)})), TX(13356), (na_85760 ? TX(26) : f14759(TX(4501), (equal(get(s2_85757, NM(1884), SITE(137043)), TX(2546)) ? TX(13357) : TX(13358)), 0.6, Value(1.8), 0.01, TX(13359), open10_85761)), TX(13360), f14759(TX(4230), TX(13361), 0.0, Value(0.8), 0.05, TX(13362), open10_85761), TX(13360), f14759(TX(13363), TX(13364), 0.9, Value(1.2), 0.01, TX(13365), open10_85761), TX(13360), (!truthy(fuel2_85762) ? TX(26) : ({ Value t217189 = get(({ const Value t217184[] = {s2_85757}; call(G.tankOf_112, undefined, t217184, uint32_t(1)); }), NM(252), SITE(137044)); f14759(TX(17), TX(13366), 0.1, t217189, 0.1, glue({(!equal(({ const Value t217187 = G.U_107; ({ const Value t217188[] = {TX(4683)}; invoke(t217187, NM(18), SITE(137046), t217188, uint32_t(1)); }); }), TX(1751)) ? glue({TX(13367), (equal(({ const Value t217185 = G.U_107; ({ const Value t217186[] = {TX(7962)}; invoke(t217185, NM(18), SITE(137045), t217186, uint32_t(1)); }); }), TX(8006)) ? TX(13368) : TX(13369))}) : TX(13370)), TX(13371)}), open10_85761); })), TX(13360), f14759(TX(2019), TX(13372), 0.1, Value(0.8), 0.01, TX(13373), open10_85761), TX(13360), (truthy(get(s2_85757, NM(895), SITE(137050))) ? TX(26) : glue({TX(13374), ({ const Value t217192 = ({ const Value t217190 = G.TYRES_3944; ({ const Value t217191[] = {Value(function(w14761, "", 2, {t_85758, open10_85761}, 2))}; invoke(t217190, NM(41), SITE(137047), t217191, uint32_t(1)); }); }); ({ const Value t217193[] = {TX(26)}; invoke(t217192, NM(42), SITE(137048), t217193, uint32_t(1)); }); }), TX(13375), element(({ Value t217195 = G.TYRES_3944; element(t217195, ({ const Value t217194 = get(t_85758, NM(716), SITE(137049)); truthy(t217194) ? t217194 : Value(0.0); })); }), 1.0), TX(13376), f14759(TX(4245), TX(13377), 0.7, Value(1.5), 0.05, TX(13378), open10_85761)})), TX(13379), (truthy(open10_85761) ? TX(13380) : TX(26)), TX(13381), f14759(TX(4246), TX(13382), 0.6, Value(1.8), 0.01, TX(13383), open10_85761), ({ const Value t217198 = ({ const Value t217196 = get(s2_85757, NM(1750), SITE(137051)); ({ const Value t217197[] = {Value(function(w14762, "", 2, {open10_85761}, 2))}; invoke(t217196, NM(41), SITE(137052), t217197, uint32_t(1)); }); }); ({ const Value t217199[] = {TX(26)}; invoke(t217198, NM(42), SITE(137053), t217199, uint32_t(1)); }); }), TX(13384), ({ const Value t217200 = G.U_107; ({ const Value t217201[] = {TX(7962), get(s2_85757, NM(2382), SITE(137054))}; invoke(t217200, NM(81), SITE(137055), t217201, uint32_t(2)); }); }), TX(13351), get(({ Value t217202 = G.DIST2_110; element(t217202, get(get(get(self, NM(3283), SITE(137056)), NM(3301), SITE(137057)), NM(1300), SITE(137058))); }), NM(18), SITE(137059)), TX(4404), ({ const Value t217204 = get(({ Value t217203 = get(c2_85756, NM(1300), SITE(137060)); element(t217203, get(get(get(self, NM(3283), SITE(137061)), NM(3301), SITE(137062)), NM(1300), SITE(137063))); }), NM(1774), SITE(137064)); ({ const Value t217205[] = {Value(3.0)}; invoke(t217204, NM(145), SITE(137065), t217205, uint32_t(1)); }); }), TX(13385), ({ const Value t217206 = G.U_107; ({ const Value t217207[] = {get(({ Value t217208 = get(c2_85756, NM(1300), SITE(137066)); element(t217208, get(get(get(self, NM(3283), SITE(137067)), NM(3301), SITE(137068)), NM(1300), SITE(137069))); }), NM(1871), SITE(137070))}; invoke(t217206, NM(141), SITE(137071), t217207, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(137072)), TX(13386), ({ const Value t217209 = get(self, NM(3283), SITE(137073)); invoke(t217209, NM(3311), SITE(137074), nullptr, uint32_t(0)); }), TX(4404), (truthy(b_85759) ? ({ Value t217215 = add(({ Value t217214 = add(({ const Value t217210 = get(b_85759, NM(1919), SITE(137075)); ({ const Value t217211[] = {Value(3.0)}; invoke(t217210, NM(145), SITE(137076), t217211, uint32_t(1)); }); }), TX(13385)); add(t217214, ({ const Value t217212 = G.U_107; ({ const Value t217213[] = {get(b_85759, NM(1871), SITE(137077))}; invoke(t217212, NM(141), SITE(137078), t217213, uint32_t(1)); }); })); }), TX(183)); add(t217215, get(G.U_107, NM(86), SITE(137079))); }) : TX(13353)), TX(13387), ({ const Value t217216 = G.U_107; ({ const Value t217217[] = {TX(2270), get(({ Value t217218 = get(c2_85756, NM(1300), SITE(137080)); element(t217218, get(get(get(self, NM(3283), SITE(137081)), NM(3301), SITE(137082)), NM(1300), SITE(137083))); }), NM(2203), SITE(137084))}; invoke(t217216, NM(81), SITE(137085), t217217, uint32_t(2)); }); }), TX(13388), (truthy(get(c2_85756, NM(2251), SITE(137089))) ? ({ Value t217221 = add(add(TX(13389), ({ const Value t217219 = G.U_107; ({ const Value t217220[] = {get(c2_85756, NM(2251), SITE(137086))}; invoke(t217219, NM(141), SITE(137087), t217220, uint32_t(1)); }); })), TX(183)); add(t217221, get(G.U_107, NM(86), SITE(137088))); }) : TX(189)), TX(13390)}); set(t217223, NM(2214), t217222, SITE(137091)); t217222; }); });
(void)({ const Value t217224 = self; invoke(t217224, NM(77), SITE(137092), nullptr, uint32_t(0)); });
{
Value t2_85782 = ({ const Value t217225 = get(self, NM(204), SITE(137093)); ({ const Value t217226[] = {TX(13333)}; invoke(t217225, NM(2232), SITE(137094), t217226, uint32_t(1)); }); });
Box* was_85783 = box(({ Value t217227 = add(get(t2_85782, NM(3272), SITE(137095)), TX(2288)); add(t217227, get(t2_85782, NM(3312), SITE(137096))); }));
(void)({ Value t217229; t217229 = ({ const Value t217230 = get(self, NM(772), SITE(137097)); if (t217230.none()) goto L217228; invoke(t217230, NM(3313), SITE(137098), nullptr, uint32_t(0)); }); L217228: t217229; });
(void)({ const Value t217232 = ({ const Value t217231[] = {Value(function(w14763, "", 0, {t2_85782, Value(reinterpret_cast<uint64_t>(was_85783), 0), self}, 2))}; construct(global(NM(2398), SITE(137099)), t217231, uint32_t(1)); }); set(self, NM(772), t217232, SITE(137100)); t217232; });
(void)({ const Value t217233 = get(self, NM(772), SITE(137101)); ({ const Value t217234[] = {t2_85782}; invoke(t217233, NM(2399), SITE(137102), t217234, uint32_t(1)); }); });
}
(void)({ const Value t217238 = ({ const Value t217235[] = {({ const Value t217236 = get(self, NM(204), SITE(137103)); ({ const Value t217237[] = {TX(13391)}; invoke(t217236, NM(2232), SITE(137104), t217237, uint32_t(1)); }); })}; construct(G.Curve_154, t217235, uint32_t(1)); }); set(self, NM(456), t217238, SITE(137105)); t217238; });
(void)({ const Value t217242 = ({ const Value t217239[] = {({ const Value t217240 = get(self, NM(204), SITE(137106)); ({ const Value t217241[] = {TX(13392)}; invoke(t217240, NM(2232), SITE(137107), t217241, uint32_t(1)); }); })}; construct(G.Gears_155, t217239, uint32_t(1)); }); set(self, NM(2168), t217242, SITE(137108)); t217242; });
(void)({ Value t217244 = get(get(self, NM(2168), SITE(137109)), NM(81), SITE(137110)); ({ const Value t217243 = Value(function(w14764, "", 0, {self}, 2)); set(t217244, NM(2397), t217243, SITE(137111)); t217243; }); });
(void)({ const Value t217247 = ({ const Value t217245 = get(self, NM(204), SITE(137112)); ({ const Value t217246[] = {TX(13393)}; invoke(t217245, NM(2234), SITE(137113), t217246, uint32_t(1)); }); }); ({ const Value t217248[] = {Value(function(w14765, "", 1, {t_85758, self}, 2))}; invoke(t217247, NM(12), SITE(137114), t217248, uint32_t(1)); }); });
(void)({ Value t217250 = get(self, NM(204), SITE(137115)); ({ const Value t217249 = Value(function(w14767, "", 1, {i_85752, t_85758, self}, 2)); set(t217250, NM(3297), t217249, SITE(137116)); t217249; }); });
(void)({ const Value t217251 = self; invoke(t217251, NM(3302), SITE(137117), nullptr, uint32_t(0)); });
(void)({ const Value t217252 = self; ({ const Value t217253[] = {i_85752, t_85758}; invoke(t217252, NM(1812), SITE(137118), t217253, uint32_t(2)); }); });
return undefined;
}
// function 131904
Value w14767(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_85752 = c.fn->held_()[0]; const Value t_85758 = c.fn->held_()[1];  Value e_85788 = c[0]; 
Value u_85789 = ({ const Value t217302 = get(e_85788, NM(3299), SITE(137172)); ({ const Value t217303[] = {TX(13422)}; invoke(t217302, NM(3300), SITE(137173), t217303, uint32_t(1)); }); });
if (truthy(u_85789)) {
{
(void)({ const Value t217304 = get(self, NM(3283), SITE(137174)); ({ const Value t217305[] = {i_85752, Value(num(get(get(u_85789, NM(2224), SITE(137175)), NM(958), SITE(137176))))}; invoke(t217304, NM(229), SITE(137177), t217305, uint32_t(2)); }); });
(void)({ const Value t217308 = ({ const Value t217306 = get(self, NM(204), SITE(137178)); ({ const Value t217307[] = {TX(13422)}; invoke(t217306, NM(2234), SITE(137179), t217307, uint32_t(1)); }); }); ({ const Value t217309[] = {Value(function(w14768, "", 1, {u_85789}, 2))}; invoke(t217308, NM(12), SITE(137180), t217309, uint32_t(1)); }); });
(void)({ Value t217314 = ({ const Value t217311 = get(self, NM(204), SITE(137182)); ({ const Value t217312[] = {TX(13423)}; invoke(t217311, NM(2232), SITE(137183), t217312, uint32_t(1)); }); }); ({ const Value t217313 = get(({ const Value t217310[] = {i_85752}; call(G.worn_1078, undefined, t217310, uint32_t(1)); }), NM(86), SITE(137181)); set(t217314, NM(2172), t217313, SITE(137184)); t217313; }); });
(void)({ const Value t217315 = self; invoke(t217315, NM(77), SITE(137185), nullptr, uint32_t(0)); });
Value c3_85792 = ({ const Value t217316 = get(self, NM(83), SITE(137186)); ({ const Value t217317[] = {glue({TX(13424), i_85752, TX(13425)})}; invoke(t217316, NM(2232), SITE(137187), t217317, uint32_t(1)); }); });
if (truthy(c3_85792)) {
(void)f4207(c3_85792, i_85752, made(SHAPE(613), {Value(17.0), get(G.C_113, NM(60), SITE(137188))}));
}
return undefined;
}
}
Value k_85790 = ({ Value t217319; t217319 = ({ const Value t217320 = get(get(e_85788, NM(3299), SITE(137189)), NM(2224), SITE(137190)); if (t217320.none()) goto L217318; get(t217320, NM(93), SITE(137191)); }); L217318: t217319; });
if (!looseEqual(k_85790, null)) {
{
(void)({ const double t217321 = num(k_85790); set(t_85758, NM(716), Value(t217321), SITE(137192)); t217321; });
(void)({ const Value t217322 = self; invoke(t217322, NM(54), SITE(137193), nullptr, uint32_t(0)); });
(void)({ const Value t217325 = ({ const Value t217323 = get(self, NM(204), SITE(137194)); ({ const Value t217324[] = {TX(13426)}; invoke(t217323, NM(2234), SITE(137195), t217324, uint32_t(1)); }); }); ({ const Value t217326[] = {Value(function(w14769, "", 1, {k_85790}, 2))}; invoke(t217325, NM(12), SITE(137196), t217326, uint32_t(1)); }); });
(void)({ Value t217330 = ({ const Value t217327 = get(self, NM(204), SITE(137197)); ({ const Value t217328[] = {TX(13427)}; invoke(t217327, NM(2232), SITE(137198), t217328, uint32_t(1)); }); }); ({ const Value t217329 = element(element(G.TYRES_3944, k_85790), 1.0); set(t217330, NM(2172), t217329, SITE(137199)); t217329; }); });
return undefined;
}
}
Value x_85791 = ({ Value t217332; t217332 = get(({ const Value t217336 = ({ const Value t217333 = get(e_85788, NM(3299), SITE(137200)); const Value t217334 = get(t217333, NM(3300), SITE(137201)); if (t217334.none()) goto L217331; ({ const Value t217335[] = {TX(13428)}; call(t217334, t217333, t217335, uint32_t(1)); }); }); if (t217336.none()) goto L217331; get(t217336, NM(2224), SITE(137202)); }), NM(0), SITE(137203)); L217331: t217332; });
if (!truthy(x_85791)) {
return undefined;
}
if (equal(x_85791, TX(7970))) {
return ({ const Value t217337 = self; invoke(t217337, NM(3316), SITE(137204), nullptr, uint32_t(0)); });
}
if (((equal(x_85791, TX(2058)) || equal(x_85791, TX(2607))) || equal(x_85791, TX(15)))) {
(void)({ const Value t217338 = get(self, NM(3283), SITE(137205)); ({ const Value t217339[] = {x_85791}; invoke(t217338, NM(886), SITE(137206), t217339, uint32_t(1)); }); });
}
if (equal(x_85791, TX(13429))) {
{
(void)({ const Value t217340 = get(self, NM(3283), SITE(137207)); invoke(t217340, NM(2116), SITE(137208), nullptr, uint32_t(0)); });
(void)({ const Value t217341 = TX(13430); set(get(e_85788, NM(3299), SITE(137209)), NM(2172), t217341, SITE(137210)); t217341; });
}
}
if (equal(x_85791, TX(4415))) {
{
(void)({ const Value t217342 = get(get(self, NM(3283), SITE(137211)), NM(1479), SITE(137212)); ({ const Value t217343[] = {add(TX(13431), i_85752), null}; invoke(t217342, NM(150), SITE(137213), t217343, uint32_t(2)); }); });
(void)({ const Value t217344 = get(get(self, NM(3283), SITE(137214)), NM(1479), SITE(137215)); ({ const Value t217345[] = {add(TX(13331), i_85752), null}; invoke(t217344, NM(150), SITE(137216), t217345, uint32_t(2)); }); });
(void)({ const Value t217346 = get(self, NM(3283), SITE(137217)); invoke(t217346, NM(3303), SITE(137218), nullptr, uint32_t(0)); });
(void)({ const Value t217347 = self; ({ const Value t217348[] = {i_85752}; invoke(t217347, NM(425), SITE(137219), t217348, uint32_t(1)); }); });
}
}
if (equal(x_85791, TX(4433))) {
(void)({ const Value t217349 = get(self, NM(3283), SITE(137220)); ({ const Value t217350[] = {TX(4433)}; invoke(t217349, NM(3317), SITE(137221), t217350, uint32_t(1)); }); });
}
return undefined;
}
// expect 132208
Value w14793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85873 = c[0]; 
return ({ const bool t217522 = ({ Value t217520 = get(c2_85873, NM(2361), SITE(137440)); less(t217520, Value(G.RUN2_3953), 0); }); !t217522 ? Value(t217522) : Value(({ Value t217521 = get(get(get(c2_85873, NM(907), SITE(137441)), NM(2201), SITE(137442)), NM(900), SITE(137443)); double(i32(num(t217521)) | i32(num(get(get(c2_85873, NM(907), SITE(137444)), NM(1937), SITE(137445))))); })); });
}
// function 133350
Value w15003(const Call& c) { (void)c;     Value e_86310 = c[0]; 
return Value((({ Value t219781 = ({ Value t219779 = ({ const Value t219775 = e_86310; ({ const Value t219776[] = {TX(7380)}; invoke(t219775, NM(6), SITE(139265), t219776, uint32_t(1)); }); }); add(t219779, Value((0.4 * num(({ const Value t219777 = e_86310; ({ const Value t219778[] = {TX(168)}; invoke(t219777, NM(6), SITE(139266), t219778, uint32_t(1)); }); }))))); }); (num(t219781) * num(({ Value t219780 = get(e_86310, NM(292), SITE(139267)); add(t219780, Value((0.7 * num(get(e_86310, NM(3415), SITE(139268)))))); }))); }) * 0.7));
}
// function 133430
Value w15077(const Call& c) { (void)c;     Value e_86384 = c[0]; 
return Value(((equal(get(e_86384, NM(392), SITE(139526)), TX(138)) || equal(get(e_86384, NM(392), SITE(139527)), TX(1394))) ? 0.35 : 0.0));
}
// function 133584
Value w15172(const Call& c) { (void)c;     Value e_86487 = c[0]; 
return Value((({ Value t220874 = ({ Value t220871 = ({ Value t220870 = get(e_86487, NM(3415), SITE(139779)); add(t220870, Value((0.5 * num(get(e_86487, NM(3414), SITE(139780)))))); }); add(t220871, Value((0.3 * num(get(e_86487, NM(292), SITE(139781)))))); }); (num(t220874) * num(({ const Value t220872 = e_86487; ({ const Value t220873[] = {Value(125.0), Value(250.0)}; invoke(t220872, NM(368), SITE(139782), t220873, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133617
Value w15202(const Call& c) { (void)c;     Value e_86517 = c[0]; 
return Value(({ Value t221058 = ({ const Value t221053 = e_86517; ({ const Value t221054[] = {TX(13171), TX(168), TX(97), TX(7380), TX(44)}; invoke(t221053, NM(6), SITE(139887), t221054, uint32_t(5)); }); }); (num(t221058) * ({ double t221057 = ({ double t221056 = ({ double t221055 = (num(get(e_86517, NM(3414), SITE(139888))) * 2.0); (t221055 + (0.5 * num(get(e_86517, NM(223), SITE(139889))))); }); (t221056 + (0.7 * num(get(e_86517, NM(3415), SITE(139890))))); }); (t221057 + (0.08 * num(get(e_86517, NM(292), SITE(139891))))); })); }));
}
// function 133664
Value w15247(const Call& c) { (void)c;     Value e_86562 = c[0]; 
return Value((truthy(({ const Value t221371 = e_86562; ({ const Value t221372[] = {TX(137)}; invoke(t221371, NM(6), SITE(140065), t221372, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// step 133792
Value w15288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86636 = c[0]; Value dt_86637 = c[1]; 
(void)({ const Value t221733 = self; const Value t221735 = get(t221733, NM(93), SITE(140313)); const Value t221736 = add(t221735, dt_86637); set(t221733, NM(93), t221736, SITE(140314)); t221736; });
Value t_86638 = get(self, NM(93), SITE(140315));
(void)({ const Value t221740 = ({ const Value t221739 = get(o_86636, NM(1680), SITE(140316)); !t221739.none() ? t221739 : ({ Value t221738 = get(self, NM(1680), SITE(140317)); add(t221738, Value(((num(({ const Value t221737 = get(o_86636, NM(1739), SITE(140318)); truthy(t221737) ? t221737 : Value(0.0); })) / 3.6) * num(dt_86637)))); }); }); set(self, NM(1680), t221740, SITE(140319)); t221740; });
double kmh_86639 = std::fabs(num(({ const Value t221741 = get(o_86636, NM(1739), SITE(140320)); truthy(t221741) ? t221741 : Value(0.0); })));
(void)({ const Value t221742 = o_86636; set(self, NM(2675), t221742, SITE(140321)); t221742; });
Value room7_86640 = (equal(get(o_86636, NM(62), SITE(140327)), TX(1553)) ? ({ const Value t221749 = ({ Value t221744; t221744 = ({ const Value t221746 = ({ const Value t221745 = get(o_86636, NM(90), SITE(140322)); if (t221745.none()) goto L221743; get(t221745, NM(62), SITE(140323)); }); if (t221746.none()) goto L221743; const Value t221747 = get(t221746, NM(1753), SITE(140324)); if (t221747.none()) goto L221743; ({ const Value t221748[] = {get(o_86636, NM(90), SITE(140325)), get(self, NM(1680), SITE(140326))}; call(t221747, t221746, t221748, uint32_t(2)); }); }); L221743: t221744; }); truthy(t221749) ? t221749 : TX(26); }) : null);
if ((!truthy(get(o_86636, NM(62), SITE(140328))) || equal(room7_86640, TX(26)))) {
{
(void)({ const Value t221750 = Value(array()); set(self, NM(757), t221750, SITE(140329)); t221750; });
(void)({ const Value t221751 = get(self, NM(3418), SITE(140330)); invoke(t221751, NM(149), SITE(140331), nullptr, uint32_t(0)); });
(void)({ const Value t221752 = Value(array()); set(self, NM(3419), t221752, SITE(140332)); t221752; });
(void)({ const Value t221753 = ((kmh_86639 < 3.0) ? add(get(self, NM(497), SITE(140333)), dt_86637) : Value(0.0)); set(self, NM(497), t221753, SITE(140334)); t221753; });
if (truthy(get(o_86636, NM(62), SITE(140335)))) {
(void)({ const Value t221754 = self; ({ const Value t221755[] = {o_86636}; invoke(t221754, NM(3430), SITE(140336), t221755, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t221756 = get(self, NM(3431), SITE(140337)); !equal(t221756, get(o_86636, NM(62), SITE(140338))); })) {
{
if (truthy(get(self, NM(3431), SITE(140339)))) {
{
Value p_86643 = get(self, NM(1680), SITE(140340));
(void)({ const Value t221757 = self; invoke(t221757, NM(149), SITE(140341), nullptr, uint32_t(0)); });
(void)({ const Value t221758 = p_86643; set(self, NM(1680), t221758, SITE(140342)); t221758; });
}
}
(void)({ const Value t221759 = get(o_86636, NM(62), SITE(140343)); set(self, NM(3431), t221759, SITE(140344)); t221759; });
}
}
if ((((num(t_86638) - num(get(self, NM(351), SITE(140345)))) > 1.0) || !truthy(get(self, NM(586), SITE(140346))))) {
{
(void)({ const Value t221760 = t_86638; set(self, NM(351), t221760, SITE(140347)); t221760; });
(void)({ const Value t221761 = self; ({ const Value t221762[] = {o_86636}; invoke(t221761, NM(3432), SITE(140348), t221762, uint32_t(1)); }); });
(void)({ const Value t221765 = ({ const Value t221763 = self; ({ const Value t221764[] = {o_86636}; invoke(t221763, NM(2363), SITE(140349), t221764, uint32_t(1)); }); }); set(self, NM(586), t221765, SITE(140350)); t221765; });
(void)({ const Value t221766 = self; ({ const Value t221767[] = {Value(kmh_86639)}; invoke(t221766, NM(1004), SITE(140351), t221767, uint32_t(1)); }); });
(void)({ const Value t221768 = self; invoke(t221768, NM(430), SITE(140352), nullptr, uint32_t(0)); });
}
}
Value e_86641 = get(self, NM(586), SITE(140353));
(void)({ const double t221769 = kmh_86639; set(e_86641, NM(1739), Value(t221769), SITE(140354)); t221769; });
(void)({ const Value t221770 = self; const Value t221772 = get(t221770, NM(3411), SITE(140355)); const Value t221773 = add(t221772, Value(({ double t221777 = ({ Value t221775 = ({ const Value t221774 = get(o_86636, NM(3433), SITE(140356)); truthy(t221774) ? t221774 : Value(0.0); }); (num(t221775) - num(get(self, NM(3411), SITE(140357)))); }); (t221777 * num(({ const Value t221776[] = {Value((num(dt_86637) * 5.0))}; call(G.lim4_3994, undefined, t221776, uint32_t(1)); }))); }))); set(t221770, NM(3411), t221773, SITE(140358)); t221773; });
double open10_86642 = ((kmh_86639 > 45.0) ? 0.0 : (truthy(get(o_86636, NM(2178), SITE(140360))) ? (0.3 * num(({ const Value t221778[] = {Value((1.0 - (num(get(self, NM(3411), SITE(140359))) * 3.0)))}; call(G.lim4_3994, undefined, t221778, uint32_t(1)); }))) : 1.0));
(void)({ const Value t221779 = self; const Value t221781 = get(t221779, NM(764), SITE(140361)); const Value t221782 = add(t221781, Value(({ double t221784 = (open10_86642 - num(get(self, NM(764), SITE(140362)))); (t221784 * num(({ const Value t221783[] = {Value((num(dt_86637) * (less(Value(open10_86642), get(self, NM(764), SITE(140363)), 0) ? 2.5 : 0.075)))}; call(G.lim4_3994, undefined, t221783, uint32_t(1)); }))); }))); set(t221779, NM(764), t221782, SITE(140364)); t221782; });
(void)({ const Value t221785 = ((kmh_86639 < 3.0) ? add(get(self, NM(497), SITE(140365)), dt_86637) : Value(0.0)); set(self, NM(497), t221785, SITE(140366)); t221785; });
if ((less(get(self, NM(3411), SITE(140367)), Value(0.33), 1) && less(t_86638, ({ const Value t221786 = get(get(self, NM(1868), SITE(140368)), NM(3411), SITE(140369)); !t221786.none() ? t221786 : Value((-9.0)); }), 1))) {
{
(void)({ Value t221788 = get(self, NM(1868), SITE(140370)); ({ const Value t221787 = add(t_86638, Value(1.5)); set(t221788, NM(3411), t221787, SITE(140371)); t221787; }); });
(void)({ const Value t221789 = self; ({ const Value t221790[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t221789, NM(921), SITE(140372), t221790, uint32_t(3)); }); });
if (less(({ const Value t221791 = self; invoke(t221791, NM(1274), SITE(140373), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t221792 = self; ({ const Value t221793[] = {Value(1.2), Value(0.7)}; invoke(t221792, NM(1567), SITE(140374), t221793, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t221796 = ({ const Value t221794 = get(o_86636, NM(753), SITE(140375)); !truthy(t221794) ? t221794 : Value(!truthy(get(self, NM(3434), SITE(140376)))); }); !truthy(t221796) ? t221796 : Value(less(t_86638, ({ const Value t221795 = get(get(self, NM(1868), SITE(140377)), NM(753), SITE(140378)); !t221795.none() ? t221795 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t221798 = get(self, NM(1868), SITE(140379)); ({ const Value t221797 = add(t_86638, Value(7.0)); set(t221798, NM(753), t221797, SITE(140380)); t221797; }); });
(void)({ const Value t221799 = self; ({ const Value t221800[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t221799, NM(921), SITE(140381), t221800, uint32_t(3)); }); });
(void)({ const Value t221801 = self; ({ const Value t221802[] = {Value(0.9), Value(0.85)}; invoke(t221801, NM(1567), SITE(140382), t221802, uint32_t(2)); }); });
}
}
(void)({ const bool t221803 = !!truthy(get(o_86636, NM(753), SITE(140383))); set(self, NM(3434), Value(t221803), SITE(140384)); t221803; });
if (truthy(({ const Value t221805 = get(o_86636, NM(547), SITE(140385)); !truthy(t221805) ? t221805 : Value(less(t_86638, ({ const Value t221804 = get(get(self, NM(1868), SITE(140386)), NM(547), SITE(140387)); !t221804.none() ? t221804 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t221807 = get(self, NM(1868), SITE(140388)); ({ const Value t221806 = add(t_86638, Value(75.0)); set(t221807, NM(547), t221806, SITE(140389)); t221806; }); });
(void)({ const Value t221808 = self; ({ const Value t221809[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t221808, NM(1567), SITE(140390), t221809, uint32_t(3)); }); });
}
}
(void)({ const Value t221810 = self; ({ const Value t221811[] = {o_86636, dt_86637}; invoke(t221810, NM(3435), SITE(140391), t221811, uint32_t(2)); }); });
(void)({ const Value t221812 = self; ({ const Value t221813[] = {o_86636}; invoke(t221812, NM(2457), SITE(140392), t221813, uint32_t(1)); }); });
(void)({ const Value t221814 = self; ({ const Value t221815[] = {o_86636}; invoke(t221814, NM(1133), SITE(140393), t221815, uint32_t(1)); }); });
(void)({ const Value t221816 = self; ({ const Value t221817[] = {o_86636, dt_86637}; invoke(t221816, NM(3056), SITE(140394), t221817, uint32_t(2)); }); });
(void)({ const Value t221818 = self; ({ const Value t221819[] = {o_86636}; invoke(t221818, NM(3436), SITE(140395), t221819, uint32_t(1)); }); });
{ Value i_86644 = lengthOf(get(self, NM(1837), SITE(140396)), SITE(140397));
for (; truthy(({ const double t221821 = num(i_86644); i_86644 = Value((t221821 - 1.0)); t221821; })); ) {
if (less(get(({ Value t221822 = get(self, NM(1837), SITE(140398)); element(t221822, i_86644); }), NM(6), SITE(140399)), t_86638, 2)) {
(void)({ const Value t221825 = element(({ const Value t221823 = get(self, NM(1837), SITE(140400)); ({ const Value t221824[] = {i_86644, Value(1.0)}; invoke(t221823, NM(284), SITE(140401), t221824, uint32_t(2)); }); }), 0.0); invoke(t221825, NM(890), SITE(140402), nullptr, uint32_t(0)); });
}
} }
if (less(t_86638, get(self, NM(3097), SITE(140403)), 1)) {
{
(void)({ const Value t221826 = add(t_86638, get(self, NM(433), SITE(140404))); set(self, NM(3097), t221826, SITE(140405)); t221826; });
(void)({ const Value t221829 = add(t_86638, Value((less(get(e_86641, NM(292), SITE(140408)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t221827 = self; invoke(t221827, NM(1274), SITE(140406), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t221828 = self; invoke(t221828, NM(1274), SITE(140407), nullptr, uint32_t(0)); }))))))); set(self, NM(1971), t221829, SITE(140409)); t221829; });
(void)({ const double t221832 = ({ double t221831 = ((num(get(self, NM(1971), SITE(140410))) - num(t_86638)) + 28.0); (t221831 + (45.0 * num(({ const Value t221830 = self; invoke(t221830, NM(1274), SITE(140411), nullptr, uint32_t(0)); })))); }); set(self, NM(433), Value(t221832), SITE(140412)); t221832; });
}
}
if (((kmh_86639 < 62.0) && !truthy(get(e_86641, NM(427), SITE(140413))))) {
{
for (Walk t221833(get(self, NM(757), SITE(140414))); t221833.next();) { Value r_86645 = t221833.now();
if (less(t_86638, get(r_86645, NM(469), SITE(140415)), 3)) {
(void)({ const Value t221834 = self; ({ const Value t221835[] = {r_86645}; invoke(t221834, NM(272), SITE(140416), t221835, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t221836 = self; ({ const Value t221837[] = {Value(kmh_86639)}; invoke(t221836, NM(3437), SITE(140417), t221837, uint32_t(1)); }); });
for (Walk t221838(get(self, NM(757), SITE(140418))); t221838.next();) { Value r_86646 = t221838.now();
(void)({ const Value t221839 = r_86646; const Value t221841 = get(t221839, NM(0), SITE(140419)); const Value t221842 = add(t221841, Value((num(get(r_86646, NM(2365), SITE(140420))) * num(dt_86637)))); set(t221839, NM(0), t221842, SITE(140421)); t221842; });
}
return undefined;
}
// function 133976
Value w15311(const Call& c) { (void)c;     Value p_86724 = c[0]; Value q2_86725 = c[1]; 
return Value(({ Value t222170 = element(q2_86725, 0.0); (num(t222170) - num(element(p_86724, 0.0))); }));
}
// scare 134033
Value w15317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86753 = c[0]; Value b_86754 = c[1]; Value t222231 = c[2]; if (t222231.undef()) t222231 = Value(1.0); Value k_86755 = t222231; 
(void)({ const Value t222233 = ({ Value t222232 = get(self, NM(93), SITE(140801)); add(t222232, Value((num(a2_86753) * num(k_86755)))); }); set(self, NM(2615), t222233, SITE(140802)); t222233; });
for (Walk t222234(get(self, NM(757), SITE(140803))); t222234.next();) { Value r_86756 = t222234.now();
{
double s2_86757 = (num(({ const Value t222235 = get(element(get(r_86756, NM(2067), SITE(140804)), 7.0), NM(3439), SITE(140805)); truthy(t222235) ? t222235 : Value(0.0); })) * num(k_86755));
if (!truthy(s2_86757)) {
continue;
}
double d_86758 = ({ double t222237 = ({ Value t222236 = get(r_86756, NM(0), SITE(140806)); (num(t222236) - num(get(self, NM(1680), SITE(140807)))); }); Jhypot(t222237, num(get(r_86756, NM(74), SITE(140808)))); }); Value near11_86759 = ({ const Value t222238[] = {Value((1.25 - (d_86758 / 520.0)))}; call(G.lim4_3994, undefined, t222238, uint32_t(1)); });
if (less(near11_86759, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t222240 = get(r_86756, NM(1322), SITE(140809)); !truthy(t222240) ? t222240 : Value(({ Value t222239 = get(get(r_86756, NM(1322), SITE(140810)), NM(479), SITE(140811)); less(t222239, get(self, NM(93), SITE(140812)), 1); })); }))) {
(void)({ const Value t222241 = get(self, NM(80), SITE(140813)); ({ const Value t222242[] = {get(r_86756, NM(1322), SITE(140814)), Value((0.25 + (0.5 * num(({ const Value t222243 = self; invoke(t222243, NM(1274), SITE(140815), nullptr, uint32_t(0)); })))))}; invoke(t222241, NM(912), SITE(140816), t222242, uint32_t(2)); }); });
}
(void)({ const double t222244 = 0.0; set(r_86756, NM(86), Value(t222244), SITE(140817)); t222244; });
(void)({ const double t222250 = ({ Value t222249 = get(r_86756, NM(469), SITE(140818)); Jmax(num(t222249), num(add(({ Value t222248 = get(self, NM(93), SITE(140819)); add(t222248, Value(({ double t222247 = (num(near11_86759) * s2_86757); (t222247 * num(add(a2_86753, Value(({ double t222246 = (num(b_86754) - num(a2_86753)); (t222246 * num(({ const Value t222245 = self; invoke(t222245, NM(1274), SITE(140820), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_86756, NM(469), Value(t222250), SITE(140821)); t222250; });
}
}
return undefined;
}
// function 134076
Value w15325(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_86789 = c[0]; 
return ({ const Value t222336 = ({ Value t222333 = G.CHURCH2_4004; element(t222333, get(i_86789, NM(140), SITE(140888))); }); !truthy(t222336) ? t222336 : Value((({ double t222335 = ({ Value t222334 = get(i_86789, NM(81), SITE(140889)); (num(t222334) - num(get(self, NM(1680), SITE(140890)))); }); Jhypot(t222335, num(get(i_86789, NM(74), SITE(140891)))); }) < 2400.0)); });
}
// function 135750
Value w15502(const Call& c) { (void)c;   const Value files_87510 = c.fn->held_()[0]; const Value n3_87515 = c.fn->held_()[1];  Value e_87516 = c[0]; 
return ({ const Value t224830 = global(NM(2151), SITE(143295)); ({ const Value t224831[] = {TX(13611), element(files_87510, n3_87515), e_87516}; invoke(t224830, NM(58), SITE(143296), t224831, uint32_t(3)); }); });
}
// function 135807
Value w15519(const Call& c) { (void)c;     Value w_87570 = c[0]; 
return Value(equal(Value(kindOf(w_87570)), TX(86)));
}
// line8 136548
Value f15591(Value l_87896, Value n3_87897, Value c2_87898, double lw_87899, Value x_87864, Value P14_87879) { 
(void)({ const Value t225951 = c2_87898; set(x_87864, NM(131), t225951, SITE(144257)); t225951; });
(void)({ const double t225952 = lw_87899; set(x_87864, NM(135), Value(t225952), SITE(144258)); t225952; });
(void)({ const Value t225953 = TX(70); set(x_87864, NM(129), t225953, SITE(144259)); t225953; });
(void)({ const Value t225954 = x_87864; invoke(t225954, NM(132), SITE(144260), nullptr, uint32_t(0)); });
bool on13_87900 = false;
for (Walk t225955(l_87896); t225955.next();) { const Value t225956 = listOf(t225955.now()); Value r_87901 = element(t225956, 0.0); Value q2_87902 = element(t225956, 1.0);
{
Value p_87903 = ({ const Value t225957[] = {r_87901, (truthy(n3_87897) ? Value(f15590(q2_87902, r_87901)) : q2_87902), n3_87897}; call(P14_87879, undefined, t225957, uint32_t(3)); });
if (on13_87900) { (void)({ const Value t225958 = x_87864; ({ Arr* t225959 = array(1); spread(t225959, p_87903); const Value t225959r = invoke(t225958, NM(138), SITE(144261), t225959->a, uint32_t(t225959->n)); keep(t225959); t225959r; }); });
 } else { (void)({ const Value t225960 = x_87864; ({ Arr* t225961 = array(1); spread(t225961, p_87903); const Value t225961r = invoke(t225960, NM(139), SITE(144262), t225961->a, uint32_t(t225961->n)); keep(t225961); t225961r; }); });
 }
(void)(on13_87900 = true);
}
}
(void)({ const Value t225962 = x_87864; invoke(t225962, NM(136), SITE(144263), nullptr, uint32_t(0)); });
return undefined;
}
// save 137904
Value w15690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_88518 = c[0]; 
Value t_88519 = ({ const Value t227716 = global(NM(997), SITE(145875)); invoke(t227716, NM(907), SITE(145876), nullptr, uint32_t(0)); });
if ((!truthy(now3_88518) && ((num(t_88519) - num(({ const Value t227717 = get(self, NM(3323), SITE(145877)); truthy(t227717) ? t227717 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t227718 = t_88519; set(self, NM(3323), t227718, SITE(145878)); t227718; });
(void)({ const Value t227722 = made(SHAPE(2187), {(truthy(get(self, NM(90), SITE(145882))) ? get(self, NM(72), SITE(145879)) : get(get(self, NM(606), SITE(145880)), NM(72), SITE(145881))), Value(Jround(num(get(self, NM(1680), SITE(145883))))), Value(Jround(num(get(self, NM(3140), SITE(145884))))), (truthy(({ const Value t227721 = get(self, NM(90), SITE(145890)); truthy(t227721) ? t227721 : Value(looseEqual(get(get(self, NM(606), SITE(145891)), NM(81), SITE(145892)), null)); })) ? ({ const Value t227720 = get(({ Value t227719 = G.LANDS_2858; element(t227719, get(get(self, NM(150), SITE(145885)), NM(62), SITE(145886))); }), NM(41), SITE(145887)); truthy(t227720) ? t227720 : Value(1.0); }) : get(get(self, NM(606), SITE(145888)), NM(41), SITE(145889)))}); set(self, NM(606), t227722, SITE(145893)); t227722; });
(void)({ const Value t227724 = ({ Obj* t227723 = object(2); copyInto(t227723, (truthy(get(get(self, NM(1344), SITE(145896)), NM(72), SITE(145897))) ? made(SHAPE(2188), {get(self, NM(1344), SITE(145894))}) : get(self, NM(1344), SITE(145895)))); { const Name k_ = nameOf(get(self, NM(1), SITE(145898))); t227723->put(k_, get(self, NM(606), SITE(145899))); } Value{t227723}; }); set(self, NM(1344), t227724, SITE(145900)); t227724; });
(void)({ const Value t227725 = get(get(self, NM(3283), SITE(145901)), NM(1479), SITE(145902)); ({ const Value t227726[] = {TX(13687), get(self, NM(1344), SITE(145903))}; invoke(t227725, NM(150), SITE(145904), t227726, uint32_t(2)); }); });
return undefined;
}
// guests 138105
Value w15719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(90), SITE(146159))) ? ({ const Value t227921 = ({ Value t227918; t227918 = ({ const Value t227920 = get(({ const Value t227919[] = {get(self, NM(90), SITE(146156))}; call(G.liveOf_1422, undefined, t227919, uint32_t(1)); }), NM(1370), SITE(146157)); if (t227920.none()) goto L227917; get(t227920, NM(156), SITE(146158)); }); L227917: t227918; }); truthy(t227921) ? t227921 : Value(array()); }) : Value(array()));
}
// function 138725
Value w15796(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_88849 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_88853 = c[0]; Value i_88854 = c[1]; 
if ((!truthy(hit2_88849->v) && (std::fabs((num(v_88853) - num(element(get(get(self, NM(799), SITE(147401)), NM(100), SITE(147402)), i_88854)))) > 0.6))) {
(void)(hit2_88849->v = ({ Value t228935 = add(TX(1417), i_88854); add(t228935, (less(v_88853, element(get(get(self, NM(799), SITE(147403)), NM(100), SITE(147404)), i_88854), 1) ? TX(4405) : TX(1356))); }));
}
return undefined;
}
// rumble 138809
Value w15803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_88876 = c[0]; Value t228987 = c[1]; if (t228987.undef()) t228987 = Value(0.7); Value strong_88877 = t228987; Value t228988 = c[2]; if (t228988.undef()) t228988 = Value(0.5); Value weak2_88878 = t228988; 
if (!truthy(get(self, NM(171), SITE(147458)))) {
return undefined;
}
Value p_88879 = ({ const Value t228989 = self; invoke(t228989, NM(326), SITE(147459), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t228992; t228992 = ({ const Value t228997 = ({ const Value t228994 = ({ const Value t228993 = p_88879; if (t228993.none()) goto L228991; get(t228993, NM(3584), SITE(147460)); }); if (t228994.none()) goto L228991; const Value t228995 = get(t228994, NM(3585), SITE(147461)); if (t228995.none()) goto L228991; ({ const Value t228996[] = {TX(13784), made(SHAPE(2218), {Value(Jmin(1500.0, num(ms_88876))), strong_88877, weak2_88878})}; call(t228995, t228994, t228996, uint32_t(2)); }); }); if (t228997.none()) goto L228991; const Value t228998 = get(t228997, NM(2311), SITE(147462)); if (t228998.none()) goto L228991; ({ const Value t228999[] = {Value(function(w15804, "", 0, {}, 2))}; call(t228998, t228997, t228999, uint32_t(1)); }); }); L228991: t228992; });
}
 catch (Thrown& t228990) { (void)t228990; 
} }
return undefined;
}
// still 138863
Value w15810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229030 = Value(array()); set(self, NM(2586), t229030, SITE(147493)); t229030; });
if (truthy(({ const Value t229031 = element(get(self, NM(2288), SITE(147494)), 0.0); truthy(t229031) ? t229031 : element(get(self, NM(2288), SITE(147495)), 1.0); }))) {
{
(void)({ const double t229032 = 0.0; set(self, NM(107), Value(t229032), SITE(147496)); t229032; });
(void)({ const Value t229033 = self; ({ const Value t229034[] = {Value(0.0), Value(0.0)}; invoke(t229033, NM(2174), SITE(147497), t229034, uint32_t(2)); }); });
}
}
return undefined;
}
// jobsNow 140038
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89155 = c[0]; 
Value j_89156 = (truthy(({ const Value t229539[] = {s2_89155, Value(Jmin(0.75, ({ double t229541 = (0.36 + (num(get(s2_89155, NM(18), SITE(147842))) / 400.0)); (t229541 + (0.03 * num(({ const Value t229540 = get(s2_89155, NM(1944), SITE(147843)); truthy(t229540) ? t229540 : Value(0.0); })))); })))}; call(G.hit_4139, undefined, t229539, uint32_t(2)); })) ? f4402(s2_89155, undefined) : null);
return (truthy(j_89156) ? listed({j_89156}) : Value(array()));
}
// ok 140398
Value w16031(const Call& c) { (void)c;     Value s2_89232 = c[0]; 
return Value(less(get(s2_89232, NM(852), SITE(147974)), Value(5.0), 3));
}
// function 140601
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89297 = c[0]; 
return Value(less(get(element(G.FAULTS_4159, f3_89297), NM(500), SITE(148110)), Value(0.1), 1));
}
// winter 141275
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89509 = c[0]; Value k_89510 = c[1]; 
(void)({ const Value t230812[] = {({ const Value t230813 = get(s2_89509, NM(454), SITE(148827)); !truthy(t230813) ? t230813 : Value(!truthy(get(s2_89509, NM(1900), SITE(148828)))); }), TX(14072)}; call(G.need2_4289, undefined, t230812, uint32_t(2)); });
(void)f4543(s2_89509, k_89510);
return undefined;
}
// gain 141536
Value w16159(const Call& c) { (void)c;     Value s2_89562 = c[0]; Value e_89563 = c[1]; Value id_89564 = c[2]; Value p_89565 = c[3]; 
Value l_89566 = ({ Value t230897; t230897 = ({ const Value t230899 = ({ Value t230898 = get(s2_89562, NM(1895), SITE(148911)); element(t230898, get(e_89563, NM(1925), SITE(148912))); }); if (t230899.none()) goto L230896; element(t230899, id_89564); }); L230896: t230897; }); double k_89567 = (std::ceil((num(get(s2_89562, NM(1789), SITE(148913))) / 2.0)) - 1.0);
if (truthy(l_89566)) {
(void)({ const Value t230901 = add(({ const Value t230900 = element(l_89566, k_89567); truthy(t230900) ? t230900 : Value(0.0); }), p_89565); put(l_89566, Value(k_89567), t230901); t230901; });
}
return undefined;
}
// function 142330
Value w16200(const Call& c) { (void)c;   const Value s2_89630 = c.fn->held_()[0]; const Value x_89651 = c.fn->held_()[1];  Value r_89652 = c[0]; 
return f4474(s2_89630, get(x_89651, NM(107), SITE(149218)), r_89652);
}
// function 142341
Value w16212(const Call& c) { (void)c;     Value c2_89669 = c[0]; 
return get(c2_89669, NM(1), SITE(149391));
}
// function 142464
Value w16288(const Call& c) { (void)c;   const Value c2_89819 = c.fn->held_()[0]; const Value now3_89820 = c.fn->held_()[1]; const Value s2_89817 = c.fn->held_()[2];  const Value t231977 = listOf(c[0]); Value k_89826 = element(t231977, 0.0); Value p_89827 = element(t231977, 1.0); 
return ({ Value t231978 = add(TX(4174), k_89826); f16286(t231978, get(p_89827, NM(86), SITE(150052)), c2_89819, now3_89820, s2_89817); });
}
// function 143355
Value w16403(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90060 = c.fn->held_()[0]; const Value B8_90062 = c.fn->held_()[1]; const Value on13_90061 = c.fn->held_()[2];  Value m3_90063 = c[0]; Value n3_90064 = c[1]; 
return ({ const Value t232704 = get(c2_90060, NM(571), SITE(150991)); ({ const Value t232705[] = {({ const Value t232706 = c2_90060; ({ const Value t232707[] = {m3_90063}; invoke(t232706, NM(76), SITE(150992), t232707, uint32_t(1)); }); }), Value((num(B8_90062) - ({ double t232708 = (G.HIGH4_4371 - 0.34); (t232708 * num(get(get(c2_90060, NM(2067), SITE(150993)), NM(107), SITE(150994)))); }))), Value(function(w16404, "", 1, {on13_90061, n3_90064}, 2))}; invoke(t232704, NM(6), SITE(150995), t232705, uint32_t(3)); }); });
}
// DIM 144040
Value w16514(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4432;
}
// lies2 144099
Value w16552(const Call& c) { (void)c;     Value t_90383 = c[0]; Value who4_90384 = c[1]; Value x_90385 = c[2]; Value d_90386 = c[3]; Value t233460 = c[4]; if (t233460.undef()) t233460 = Value(object()); Value o_90387 = t233460; 
return ({ Obj* t233461 = object(7); t233461->put(NM(877), who4_90384); t233461->put(NM(0), x_90385); t233461->put(NM(85), d_90386); t233461->put(NM(84), TX(14594)); t233461->put(NM(93), t_90383); t233461->put(NM(1108), Value(1.0)); copyInto(t233461, o_90387); Value{t233461}; });
}
// things16 144947
Value w16641(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_90662 = c[0]; 
Value V3_90663 = get(shop2_90662, NM(2067), SITE(152233)); Value P14_90664 = get(shop2_90662, NM(418), SITE(152234)); Value s2_90665 = ({ const Value t234184 = get(shop2_90662, NM(150), SITE(152235)); truthy(t234184) ? t234184 : Value(object()); }); Value l_90666 = listed({made(SHAPE(2339), {TX(14713), ({ const Value t234185 = V3_90663; ({ const Value t234186[] = {Value((num(get(P14_90664, NM(2062), SITE(152236))) - 0.36))}; invoke(t234185, NM(76), SITE(152237), t234186, uint32_t(1)); }); }), ({ Value t234187 = get(V3_90663, NM(33), SITE(152238)); add(t234187, Value((0.14 * num(get(V3_90663, NM(107), SITE(152239)))))); }), Value((0.74 * num(get(V3_90663, NM(107), SITE(152240))))), Value((0.4 * num(get(V3_90663, NM(107), SITE(152241)))))}), made(SHAPE(2339), {TX(778), ({ const Value t234188 = V3_90663; ({ const Value t234189[] = {Value((num(get(P14_90664, NM(2016), SITE(152242))) - 0.8))}; invoke(t234188, NM(76), SITE(152243), t234189, uint32_t(1)); }); }), Value(({ Value t234191 = get(V3_90663, NM(799), SITE(152244)); (num(t234191) - ({ double t234190 = (G.HIGH5_4430 - 0.3); (t234190 * num(get(V3_90663, NM(107), SITE(152245)))); })); })), Value((1.6 * num(get(V3_90663, NM(107), SITE(152246))))), Value((0.4 * num(get(V3_90663, NM(107), SITE(152247)))))})});
(void)({ const Value t234192 = get(P14_90664, NM(218), SITE(152248)); ({ const Value t234193[] = {Value(function(w16642, "", 2, {l_90666, V3_90663}, 2))}; invoke(t234192, NM(12), SITE(152249), t234193, uint32_t(1)); }); });
if (truthy(({ const bool t234194 = equal(get(s2_90665, NM(2071), SITE(152250)), TX(1090)); !t234194 ? Value(t234194) : get(s2_90665, NM(1703), SITE(152251)); }))) {
(void)({ const Value t234195 = l_90666; ({ const Value t234196[] = {made(SHAPE(2339), {TX(891), ({ const Value t234197 = V3_90663; ({ const Value t234198[] = {Value((num(element(get(s2_90665, NM(1703), SITE(152252)), 0.0)) - 0.28))}; invoke(t234197, NM(76), SITE(152253), t234198, uint32_t(1)); }); }), Value(({ Value t234201 = get(V3_90663, NM(33), SITE(152254)); (num(t234201) - ({ Value t234200 = add(({ Value t234199 = element(get(s2_90665, NM(1703), SITE(152255)), 1.0); add(t234199, Value(G.DECK3_4434)); }), Value(0.3)); (num(t234200) * num(get(V3_90663, NM(107), SITE(152256)))); })); })), Value((0.56 * num(get(V3_90663, NM(107), SITE(152257))))), Value((0.34 * num(get(V3_90663, NM(107), SITE(152258)))))})}; invoke(t234195, NM(5), SITE(152259), t234196, uint32_t(1)); }); });
}
return l_90666;
}
// function 145204
Value w16693(const Call& c) { (void)c;     Value p3_90781 = c[0]; 
return ({ const Value t234496 = p3_90781; ({ const Value t234497[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(2464), Value(0.0)}; invoke(t234496, NM(97), SITE(152453), t234497, uint32_t(6)); }); });
}
// function 145244
Value w16703(const Call& c) { (void)c;      
return Value(1.0);
}
// plan 145277
Value w16730(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6055;
}
// function 146373
Value w16833(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91015 = c.fn->held_()[0]; const Value h4_91016 = c.fn->held_()[1]; const Value up6_91022 = c.fn->held_()[2]; const Value d_91019 = c.fn->held_()[3]; const Value wet6_91020 = c.fn->held_()[4]; const Value s2_91017 = c.fn->held_()[5]; const Value t_91018 = c.fn->held_()[6];  Value p2_91026 = c[0]; 
(void)({ const Value t235247 = p2_91026; ({ const Value t235248[] = {Value(0.0), Value(0.0), w_91015, h4_91016, ({ const Value t235249[] = {up6_91022}; call(G.css10_4500, undefined, t235249, uint32_t(1)); }), Value(0.0)}; invoke(t235247, NM(97), SITE(153004), t235248, uint32_t(6)); }); });
if ((less(d_91019, Value(0.35), 0) && !truthy(wet6_91020))) {
{
{ double n3_91031 = 0.0;
for (; (n3_91031 < 7.0); (n3_91031 = (n3_91031 + 1.0))) {
(void)({ const Value t235251 = p2_91026; ({ const Value t235252[] = {Value(((Jmod((n3_91031 * 37.0), 100.0) / 100.0) * num(w_91015))), Value((num(h4_91016) * (0.62 + (Jmod((n3_91031 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(14846), Value(0.0)}; invoke(t235251, NM(97), SITE(153005), t235252, uint32_t(6)); }); });
} }
if (truthy(get(s2_91017, NM(1038), SITE(153006)))) {
{
double u_91032 = Jmod(num(t_91018), 5.0);
if ((u_91032 < 0.5)) {
(void)({ const Value t235253 = p2_91026; ({ const Value t235254[] = {listed({listed({Value(({ double t235255 = (num(w_91015) * 0.1); (t235255 + (u_91032 * num(w_91015))); })), Value(((num(h4_91016) * 0.95) - (u_91032 * 0.2)))}), listed({Value((({ double t235256 = (num(w_91015) * 0.1); (t235256 + (u_91032 * num(w_91015))); }) - 0.12)), Value((((num(h4_91016) * 0.95) - (u_91032 * 0.2)) + 0.05))})}), TX(252), Value(0.008)}; invoke(t235253, NM(156), SITE(153007), t235254, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t235257 = p2_91026; ({ const Value t235258[] = {listed({listed({Value((num(w_91015) * 0.3)), Value((num(h4_91016) * 0.62))}), listed({Value((num(w_91015) * 0.72)), Value((num(h4_91016) * 0.92))}), listed({Value((num(w_91015) * 1.2)), Value((num(h4_91016) * 0.62))})}), f16830((equal(wet6_91020, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_91019), Value(0.0)}; invoke(t235257, NM(571), SITE(153008), t235258, uint32_t(3)); }); });
(void)({ const Value t235259 = p2_91026; ({ const Value t235260[] = {Value((num(w_91015) * 0.36)), Value(0.0), w_91015, Value((num(h4_91016) * 0.63)), f16830(listed({Value(196.0), Value(180.0), Value(150.0)}), d_91019), Value(0.0)}; invoke(t235259, NM(97), SITE(153009), t235260, uint32_t(6)); }); });
(void)({ const Value t235261 = p2_91026; ({ const Value t235262[] = {Value((num(w_91015) * 0.8)), Value((num(h4_91016) * 0.74)), Value(0.07), Value(0.2), f16830(listed({Value(128.0), Value(78.0), Value(62.0)}), d_91019), Value(0.0)}; invoke(t235261, NM(97), SITE(153010), t235262, uint32_t(6)); }); });
bool lit6_91027 = less(d_91019, Value(0.5), 0);
(void)({ const Value t235263 = p2_91026; ({ const Value t235264[] = {Value((num(w_91015) * 0.5)), Value((num(h4_91016) * 0.2)), Value(0.3), Value(0.28), (lit6_91027 ? TX(14847) : f16830(listed({Value(90.0), Value(106.0), Value(116.0)}), d_91019)), f16830(listed({Value(240.0), Value(236.0), Value(224.0)}), d_91019), Value(0.0), Value(0.02)}; invoke(t235263, NM(97), SITE(153011), t235264, uint32_t(8)); }); });
double a2_91028 = (0.5 + (0.5 * std::sin((num(t_91018) * 0.17)))); Value there2_91029 = ({ const Value t235265 = get(s2_91017, NM(3218), SITE(153012)); truthy(t235265) ? t235265 : Value(((Jmod(num(t_91018), 47.0) > 20.0) && (Jmod(num(t_91018), 47.0) < 34.0))); });
if (truthy(there2_91029)) {
{
(void)({ const Value t235266 = p2_91026; ({ const Value t235267[] = {Value((((num(w_91015) * 0.5) + 0.1) + (a2_91028 * 0.08))), Value(((num(h4_91016) * 0.2) + 0.1)), Value(0.042), (lit6_91027 ? TX(14848) : f16830(listed({Value(190.0), Value(150.0), Value(124.0)}), d_91019)), Value(0.0)}; invoke(t235266, NM(80), SITE(153013), t235267, uint32_t(5)); }); });
(void)({ const Value t235268 = p2_91026; ({ const Value t235269[] = {Value((((num(w_91015) * 0.5) + 0.04) + (a2_91028 * 0.08))), Value((num(h4_91016) * 0.2)), Value(0.12), Value(0.07), (lit6_91027 ? TX(14848) : f16830(listed({Value(110.0), Value(96.0), Value(120.0)}), d_91019)), Value(0.0)}; invoke(t235268, NM(97), SITE(153014), t235269, uint32_t(6)); }); });
}
}
(void)({ const Value t235270 = p2_91026; ({ const Value t235271[] = {listed({listed({Value((num(w_91015) * 0.5)), Value(((num(h4_91016) * 0.2) + 0.28))}), listed({Value((num(w_91015) * 0.5)), Value((num(h4_91016) * 0.2))}), listed({Value(({ double t235272 = (num(w_91015) * 0.5); (t235272 + (truthy(there2_91029) ? 0.03 : 0.07)); })), Value(((num(h4_91016) * 0.2) + 0.28))})}), f16830(listed({Value(222.0), Value(214.0), Value(196.0)}), d_91019), Value(0.0)}; invoke(t235270, NM(571), SITE(153015), t235271, uint32_t(3)); }); });
(void)({ const Value t235273 = p2_91026; ({ const Value t235274[] = {glue({TX(14849), Value((num(h4_91016) * 0.26)), TX(1501), Value((num(w_91015) * 0.08)), TX(183), Value((num(h4_91016) * 0.36)), TX(183), Value((num(w_91015) * 0.16)), TX(183), Value((num(h4_91016) * 0.27)), TX(1501), Value((num(w_91015) * 0.26)), TX(183), Value((num(h4_91016) * 0.34)), TX(183), Value((num(w_91015) * 0.34)), TX(183), Value((num(h4_91016) * 0.24)), TX(14850)}), f16830((equal(wet6_91020, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_91017, NM(1309), SITE(153016)), TX(3770)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_91019), Value(0.0)}; invoke(t235273, NM(755), SITE(153017), t235274, uint32_t(3)); }); });
double sw_91030 = (std::sin((num(t_91018) * 1.2)) * 0.06);
(void)({ const Value t235275 = p2_91026; ({ const Value t235276[] = {listed({listed({Value(0.0), Value((num(h4_91016) * 0.58))}), listed({Value((num(w_91015) * 0.36)), Value((num(h4_91016) * 0.56))})}), f16830(listed({Value(210.0), Value(210.0), Value(206.0)}), d_91019), Value(0.005)}; invoke(t235275, NM(156), SITE(153018), t235276, uint32_t(3)); }); });
if (!truthy(wet6_91020)) {
for (Walk t235277(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(14851)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(14852)})})); t235277.next();) { const Value t235278 = listOf(t235277.now()); Value x_91033 = element(t235278, 0.0); Value c2_91034 = element(t235278, 1.0); Value q2_91035 = element(t235278, 2.0);
(void)({ const Value t235279 = p2_91026; ({ const Value t235280[] = {x_91033, Value((num(h4_91016) * 0.57)), Value(function(w16834, "", 1, {q2_91035, c2_91034, d_91019}, 2)), Value(sw_91030)}; invoke(t235279, NM(404), SITE(153019), t235280, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t235281 = get(s2_91017, NM(3678), SITE(153020)); !truthy(t235281) ? t235281 : Value(!truthy(wet6_91020)); }))) {
{
double u_91037 = Jmod((num(t_91018) * 0.012), 1.0);
(void)({ const Value t235282 = p2_91026; ({ const Value t235283[] = {Value((num(w_91015) * (0.1 + (u_91037 * 0.3)))), Value((num(h4_91016) * 0.27)), Value(function(w16835, "", 1, {d_91019}, 2))}; invoke(t235282, NM(404), SITE(153021), t235283, uint32_t(3)); }); });
}
}
if (equal(wet6_91020, Value(1.0))) {
{ double n3_91039 = 0.0;
for (; (n3_91039 < 24.0); (n3_91039 = (n3_91039 + 1.0))) {
{
double a3_91040 = ((Jmod((n3_91039 * 61.0), 100.0) / 100.0) * num(w_91015)); double b_91041 = (num(h4_91016) - Jmod(({ double t235285 = ((Jmod((n3_91039 * 37.0), 100.0) / 100.0) * num(h4_91016)); (t235285 + (num(t_91018) * 2.6)); }), num(h4_91016)));
(void)({ const Value t235286 = p2_91026; ({ const Value t235287[] = {listed({listed({Value(a3_91040), Value(b_91041)}), listed({Value((a3_91040 - 0.008)), Value((b_91041 - 0.05))})}), TX(3483), Value(0.004)}; invoke(t235286, NM(156), SITE(153022), t235287, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_91020, Value(2.0))) {
{ double n3_91042 = 0.0;
for (; (n3_91042 < 24.0); (n3_91042 = (n3_91042 + 1.0))) {
(void)({ const Value t235289 = p2_91026; ({ const Value t235290[] = {Value(Jmod(({ double t235292 = ((Jmod((n3_91042 * 61.0), 100.0) / 100.0) * num(w_91015)); (t235292 + (0.03 * std::sin(({ double t235291 = (num(t_91018) * 0.8); (t235291 + n3_91042); })))); }), num(w_91015))), Value((num(h4_91016) - Jmod(({ double t235293 = ((Jmod((n3_91042 * 37.0), 100.0) / 100.0) * num(h4_91016)); (t235293 + (num(t_91018) * 0.22)); }), num(h4_91016)))), Value(0.012), Value(0.012), TX(3484), Value(0.0)}; invoke(t235289, NM(97), SITE(153023), t235290, uint32_t(6)); }); });
} }
}
if (equal(wet6_91020, Value(3.0))) {
(void)({ const Value t235294 = p2_91026; ({ const Value t235295[] = {Value(0.0), Value(0.0), w_91015, h4_91016, ({ const Value t235296[] = {({ const Value t235297[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_91019}; call(G.mixc11_4499, undefined, t235297, uint32_t(3)); }), Value(0.55)}; call(G.css10_4500, undefined, t235296, uint32_t(2)); }), Value(0.0)}; invoke(t235294, NM(97), SITE(153024), t235295, uint32_t(6)); }); });
}
return undefined;
}
// answer2 146533
Value w16873(const Call& c) { (void)c;     Value shop2_91126 = c[0]; Value id_91127 = c[1]; Value n3_91128 = c[2]; Value S37_91129 = c[3]; 
if (equal(id_91127, TX(3896))) {
{
(void)({ const Value t235518[] = {TX(965), Value((-6.0))}; call(S37_91129, undefined, t235518, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_91127, TX(619))) {
{
(void)({ const Value t235519[] = {TX(912)}; call(S37_91129, undefined, t235519, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91127, TX(1318))) {
{
(void)({ const Value t235520[] = {TX(283)}; call(S37_91129, undefined, t235520, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91127, TX(3491))) {
{
(void)({ const Value t235521[] = {TX(1048)}; call(S37_91129, undefined, t235521, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91127, TX(911))) {
{
(void)({ const Value t235522[] = {TX(3647), Value((-8.0))}; call(S37_91129, undefined, t235522, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_91127, TX(3898))) {
{
(void)({ const Value t235523[] = {TX(1113), Value((-6.0))}; call(S37_91129, undefined, t235523, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 146658
Value w16884(const Call& c) { (void)c;   const Value a2_91152 = c.fn->held_()[0]; const Value t_91149 = c.fn->held_()[1]; const Value run9_91151 = c.fn->held_()[2]; const Value t1_91148 = c.fn->held_()[3];  Value p_91153 = c[0]; 
return ({ const Value t235582 = p_91153; ({ const Value t235583[] = {a2_91152, Value(0.0), Value(function(w16885, "", 1, {t_91149, run9_91151}, 2)), Value(0.0), Value((less(t_91149, t1_91148, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t235582, NM(404), SITE(153289), t235583, uint32_t(6)); }); });
}
// still 146923
Value w16944(const Call& c) { Globals& G = *now_; (void)c;     Value x_91272 = c[0]; Value V3_91273 = c[1]; Value P14_91274 = c[2]; Value s2_91275 = c[3]; Value shop2_91276 = c[4]; 
const Value t235936 = V3_91273; needObject(t235936); Value k_91277 = get(t235936, NM(107), SITE(153514)); Value X_91278 = get(t235936, NM(76), SITE(153515)); Value g_91279 = get(t235936, NM(33), SITE(153516)); Value w_91280 = get(t235936, NM(32), SITE(153517)); Value h4_91281 = get(t235936, NM(155), SITE(153518)); Value B8_91282 = get(V3_91273, NM(799), SITE(153519)); Value R3_91283 = ({ const Value t235937[] = {Value(23.0)}; call(G.rng6_4566, undefined, t235937, uint32_t(1)); }); Value p_91284 = ({ const Value t235938[] = {x_91272, k_91277}; construct(G.Pen4_3708, t235938, uint32_t(2)); }); double L2_91285 = ({ Value t235939 = get(P14_91274, NM(99), SITE(153520)); (num(t235939) - G.HALL3_4572); }); Value E2_91286 = ({ Value t235940 = get(P14_91274, NM(99), SITE(153521)); add(t235940, Value(G.HALL3_4572)); }); Value day17_91287 = ({ const Value t235941[] = {get(s2_91275, NM(68), SITE(153522))}; call(G.dayOf4_4364, undefined, t235941, uint32_t(1)); }); bool truck3_91288 = equal(get(get(shop2_91276, NM(524), SITE(153523)), NM(1818), SITE(153524)), TX(1268)); Value out7_91289 = glue({TX(2251), Value(double(i32(num(({ const Value t235942[] = {Value(16.0), Value(150.0), day17_91287}; call(G.mix24_4559, undefined, t235942, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t235943[] = {Value(22.0), Value(178.0), day17_91287}; call(G.mix24_4559, undefined, t235943, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t235944[] = {Value(34.0), Value(190.0), day17_91287}; call(G.mix24_4559, undefined, t235944, uint32_t(3)); }))) | i32(0.0))), TX(74)});
(void)({ const Value t235945 = TX(14898); set(x_91272, NM(49), t235945, SITE(153525)); t235945; });
(void)({ const Value t235946 = x_91272; ({ const Value t235947[] = {Value(0.0), Value(0.0), w_91280, h4_91281}; invoke(t235946, NM(235), SITE(153526), t235947, uint32_t(4)); }); });
(void)({ const Value t235948 = out7_91289; set(x_91272, NM(49), t235948, SITE(153527)); t235948; });
(void)({ const Value t235949 = x_91272; ({ const Value t235950[] = {Value(({ Value t235952 = ({ const Value t235951[] = {Value(L2_91285)}; call(X_91278, undefined, t235951, uint32_t(1)); }); (num(t235952) - (0.6 * num(k_91277))); })), Value(0.0), Value((((num(E2_91286) - L2_91285) + 1.2) * num(k_91277))), B8_91282}; invoke(t235949, NM(235), SITE(153528), t235950, uint32_t(4)); }); });
(void)({ const Value t235953 = p_91284; ({ const Value t235954[] = {({ const Value t235955[] = {Value(L2_91285)}; call(X_91278, undefined, t235955, uint32_t(1)); }), B8_91282, Value(function(w16945, "", 1, {E2_91286, Value(L2_91285), R3_91283, Value(truck3_91288), day17_91287, shop2_91276}, 2))}; invoke(t235953, NM(6), SITE(153529), t235954, uint32_t(3)); }); });
(void)({ const Value t235956 = p_91284; ({ const Value t235957[] = {({ const Value t235958[] = {get(P14_91274, NM(99), SITE(153530))}; call(X_91278, undefined, t235958, uint32_t(1)); }), B8_91282, Value(function(w16951, "", 1, {Value(truck3_91288), shop2_91276}, 2))}; invoke(t235956, NM(6), SITE(153531), t235957, uint32_t(3)); }); });
Value G14_91290 = ({ const Value t235959 = x_91272; ({ const Value t235960[] = {Value(0.0), B8_91282, Value(0.0), g_91279}; invoke(t235959, NM(225), SITE(153532), t235960, uint32_t(4)); }); });
(void)({ const Value t235961 = G14_91290; ({ const Value t235962[] = {Value(0.0), TX(14899)}; invoke(t235961, NM(226), SITE(153533), t235962, uint32_t(2)); }); });
(void)({ const Value t235963 = G14_91290; ({ const Value t235964[] = {Value(1.0), TX(14900)}; invoke(t235963, NM(226), SITE(153534), t235964, uint32_t(2)); }); });
(void)({ const Value t235965 = G14_91290; set(x_91272, NM(49), t235965, SITE(153535)); t235965; });
(void)({ const Value t235966 = x_91272; ({ const Value t235967[] = {({ const Value t235968[] = {Value(L2_91285)}; call(X_91278, undefined, t235968, uint32_t(1)); }), B8_91282, Value(((num(E2_91286) - L2_91285) * num(k_91277))), Value((num(g_91279) - num(B8_91282)))}; invoke(t235966, NM(235), SITE(153536), t235967, uint32_t(4)); }); });
{ double n3_91327 = 0.0;
for (; (n3_91327 < 160.0); (n3_91327 = (n3_91327 + 1.0))) {
{
(void)({ const Value t235970 = (less(call(R3_91283, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14901) : TX(14902)); set(x_91272, NM(49), t235970, SITE(153537)); t235970; });
(void)({ const Value t235971 = x_91272; ({ const Value t235972[] = {({ Value t235975 = ({ const Value t235973[] = {Value(L2_91285)}; call(X_91278, undefined, t235973, uint32_t(1)); }); add(t235975, Value((({ Value t235974 = call(R3_91283, undefined, nullptr, uint32_t(0)); (num(t235974) * (num(E2_91286) - L2_91285)); }) * num(k_91277)))); }), add(B8_91282, Value(({ Value t235976 = call(R3_91283, undefined, nullptr, uint32_t(0)); (num(t235976) * (num(g_91279) - num(B8_91282))); }))), Value(5.0), Value(1.2)}; invoke(t235971, NM(235), SITE(153538), t235972, uint32_t(4)); }); });
}
} }
(void)({ const Value t235977 = TX(14903); set(x_91272, NM(49), t235977, SITE(153539)); t235977; });
(void)({ const Value t235978 = x_91272; ({ const Value t235979[] = {Value(0.0), g_91279, w_91280, Value((num(h4_91281) - num(g_91279)))}; invoke(t235978, NM(235), SITE(153540), t235979, uint32_t(4)); }); });
(void)({ const Value t235980 = TX(14904); set(x_91272, NM(49), t235980, SITE(153541)); t235980; });
(void)({ const Value t235981 = x_91272; ({ const Value t235982[] = {({ const Value t235983[] = {Value(L2_91285)}; call(X_91278, undefined, t235983, uint32_t(1)); }), g_91279, Value(((num(E2_91286) - L2_91285) * num(k_91277))), Value(1.0)}; invoke(t235981, NM(235), SITE(153542), t235982, uint32_t(4)); }); });
(void)({ const Value t235984 = p_91284; ({ const Value t235985[] = {({ const Value t235986[] = {get(P14_91274, NM(99), SITE(153543))}; call(X_91278, undefined, t235986, uint32_t(1)); }), g_91279, Value(function(w16959, "", 1, {shop2_91276, Value(truck3_91288)}, 2))}; invoke(t235984, NM(6), SITE(153544), t235985, uint32_t(3)); }); });
return undefined;
}
// still 147120
Value w16975(const Call& c) { Globals& G = *now_; (void)c;     Value x_91360 = c[0]; Value V3_91361 = c[1]; Value P14_91362 = c[2]; Value s2_91363 = c[3]; 
const Value t236252 = V3_91361; needObject(t236252); Value k_91364 = get(t236252, NM(107), SITE(153704)); Value X_91365 = get(t236252, NM(76), SITE(153705)); Value g_91366 = get(t236252, NM(33), SITE(153706)); Value w_91367 = get(t236252, NM(32), SITE(153707)); Value h4_91368 = get(t236252, NM(155), SITE(153708)); Value B8_91369 = get(V3_91361, NM(799), SITE(153709)); Value R3_91370 = ({ const Value t236253[] = {Value(31.0)}; call(G.rng6_4566, undefined, t236253, uint32_t(1)); }); Value p_91371 = ({ const Value t236254[] = {x_91360, k_91364}; construct(G.Pen4_3708, t236254, uint32_t(2)); }); double L2_91372 = (num(w_91367) / num(k_91364));
Value G14_91373 = ({ const Value t236255 = x_91360; ({ const Value t236256[] = {Value(0.0), Value(0.0), Value(0.0), B8_91369}; invoke(t236255, NM(225), SITE(153710), t236256, uint32_t(4)); }); });
(void)({ const Value t236257 = G14_91373; ({ const Value t236258[] = {Value(0.0), TX(14956)}; invoke(t236257, NM(226), SITE(153711), t236258, uint32_t(2)); }); });
(void)({ const Value t236259 = G14_91373; ({ const Value t236260[] = {Value(1.0), TX(14957)}; invoke(t236259, NM(226), SITE(153712), t236260, uint32_t(2)); }); });
(void)({ const Value t236261 = G14_91373; set(x_91360, NM(49), t236261, SITE(153713)); t236261; });
(void)({ const Value t236262 = x_91360; ({ const Value t236263[] = {Value(0.0), Value(0.0), w_91367, B8_91369}; invoke(t236262, NM(235), SITE(153714), t236263, uint32_t(4)); }); });
(void)({ const Value t236264 = p_91371; ({ const Value t236265[] = {Value(0.0), B8_91369, Value(function(w16976, "", 1, {Value(L2_91372), R3_91370}, 2))}; invoke(t236264, NM(6), SITE(153715), t236265, uint32_t(3)); }); });
(void)(G14_91373 = ({ const Value t236266 = x_91360; ({ const Value t236267[] = {Value(0.0), B8_91369, Value(0.0), g_91366}; invoke(t236266, NM(225), SITE(153716), t236267, uint32_t(4)); }); }));
(void)({ const Value t236268 = G14_91373; ({ const Value t236269[] = {Value(0.0), TX(14958)}; invoke(t236268, NM(226), SITE(153717), t236269, uint32_t(2)); }); });
(void)({ const Value t236270 = G14_91373; ({ const Value t236271[] = {Value(1.0), TX(14959)}; invoke(t236270, NM(226), SITE(153718), t236271, uint32_t(2)); }); });
(void)({ const Value t236272 = G14_91373; set(x_91360, NM(49), t236272, SITE(153719)); t236272; });
(void)({ const Value t236273 = x_91360; ({ const Value t236274[] = {Value(0.0), B8_91369, w_91367, Value((num(h4_91368) - num(B8_91369)))}; invoke(t236273, NM(235), SITE(153720), t236274, uint32_t(4)); }); });
{ double n3_91379 = 0.0;
for (; (n3_91379 < (L2_91372 * 110.0)); (n3_91379 = (n3_91379 + 1.0))) {
{
(void)({ const Value t236276 = (less(call(R3_91370, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14960) : TX(14961)); set(x_91360, NM(49), t236276, SITE(153721)); t236276; });
(void)({ const Value t236277 = x_91360; ({ const Value t236278[] = {Value((num(call(R3_91370, undefined, nullptr, uint32_t(0))) * num(w_91367))), add(B8_91369, Value(({ Value t236279 = call(R3_91370, undefined, nullptr, uint32_t(0)); (num(t236279) * (num(h4_91368) - num(B8_91369))); }))), Value(2.2), Value(1.5)}; invoke(t236277, NM(235), SITE(153722), t236278, uint32_t(4)); }); });
}
} }
(void)({ const Value t236280 = TX(14962); set(x_91360, NM(131), t236280, SITE(153723)); t236280; });
for (Walk t236281(listed({Value(0.2), Value(0.04)})); t236281.next();) { Value y_91380 = t236281.now();
{
(void)({ const double t236282 = (0.11 * num(k_91364)); set(x_91360, NM(135), Value(t236282), SITE(153724)); t236282; });
(void)({ const Value t236283 = x_91360; invoke(t236283, NM(132), SITE(153725), nullptr, uint32_t(0)); });
(void)({ const Value t236284 = x_91360; ({ const Value t236285[] = {({ const Value t236286[] = {add(get(P14_91362, NM(310), SITE(153726)), Value(0.3))}; call(X_91365, undefined, t236286, uint32_t(1)); }), Value((num(g_91366) - (num(y_91380) * num(k_91364))))}; invoke(t236284, NM(139), SITE(153727), t236285, uint32_t(2)); }); });
(void)({ const Value t236287 = x_91360; ({ const Value t236288[] = {({ const Value t236289[] = {add(get(P14_91362, NM(99), SITE(153728)), Value(1.0))}; call(X_91365, undefined, t236289, uint32_t(1)); }), Value((num(g_91366) - ((num(y_91380) - 0.05) * num(k_91364)))), add(w_91367, Value(9.0)), Value((num(g_91366) - ((num(y_91380) - 0.16) * num(k_91364))))}; invoke(t236287, NM(322), SITE(153729), t236288, uint32_t(4)); }); });
(void)({ const Value t236290 = x_91360; invoke(t236290, NM(136), SITE(153730), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t236291 = TX(14773); set(x_91360, NM(49), t236291, SITE(153731)); t236291; });
(void)({ const Value t236292 = x_91360; ({ const Value t236293[] = {Value(0.0), B8_91369, w_91367, Value((0.03 * num(k_91364)))}; invoke(t236292, NM(235), SITE(153732), t236293, uint32_t(4)); }); });
return undefined;
}
// amends 147340
Value w17029(const Call& c) { (void)c;     Value d_91530 = c[0]; 
return made(SHAPE(2372), {TX(15000), listed({({ Obj* t236670 = object(8); copyInto(t236670, d_91530); t236670->put(NM(392), TX(2058)); t236670->put(NM(897), TX(3796)); t236670->put(NM(78), Value(19.0)); t236670->put(NM(990), TX(2578)); t236670->put(NM(68), Value(9.2)); t236670->put(NM(463), Value(0.0)); t236670->put(NM(857), Value(function(w17030, "play", 1, {d_91530}, 2))); Value{t236670}; })})});
}
// function 147428
Value w17035(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91534 = c.fn->held_()[0]; const Value G14_91535 = c.fn->held_()[1]; const Value pitch_91536 = c.fn->held_()[2]; const Value j_91538 = c.fn->held_()[3]; const Value o_91539 = c.fn->held_()[4];  Value p2_91541 = c[0]; 
return ({ const Value t236683 = G.outside3_3785; const Value t236684 = element(t236683, get(d_91534, NM(107), SITE(153947))); ({ const Value t236685[] = {p2_91541, made(SHAPE(610), {get(G14_91535, NM(507), SITE(153948)), get(G14_91535, NM(509), SITE(153949)), get(get(G14_91535, NM(508), SITE(153950)), NM(97), SITE(153951))}), pitch_91536, j_91538, o_91539}; call(t236684, t236683, t236685, uint32_t(5)); }); });
}
// on9 148804
Value w17099(const Call& c) { (void)c;     Value t_91723 = c[0]; Value a2_91724 = c[1]; Value b_91725 = c[2]; 
return Value((less(t_91723, a2_91724, 3) && less(t_91723, b_91725, 0)));
}
// at 148897
Value w17125(const Call& c) { (void)c;   const Value w_91783 = c.fn->held_()[0];  Value t_91784 = c[0]; 
return made(SHAPE(2345), {({ const Value t237078 = w_91783; ({ const Value t237079[] = {t_91784}; invoke(t237078, NM(6), SITE(154214), t237079, uint32_t(1)); }); })});
}
// function 149169
Value w17206(const Call& c) { (void)c;     Value q2_92030 = c[0]; 
return listed({q2_92030, TX(3642), Value((-3.0)), Value(0.15)});
}
// echoOf 149286
Value w17235(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_92059 = c[0]; 
return (truthy(element(G.ROOMS3_4666, kind3_92059)) ? kind3_92059 : ({ const Value t237729 = element(G.SAME2_4664, kind3_92059); truthy(t237729) ? t237729 : TX(2669); }));
}
// function 150018
Value w17317(const Call& c) { (void)c;     Value l_92307 = c[0]; 
return element(l_92307, 2.0);
}
// settle 150148
Value w17337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_92351 = ({ const Value t238898 = get(self, NM(479), SITE(155863)); truthy(t238898) ? t238898 : made(SHAPE(2417), {Value(1.0), Value(({ const double t238896 = (num(get(get(self, NM(1305), SITE(155864)), NM(32), SITE(155865))) / 2.0); truthy(t238896) ? t238896 : 0.0; })), Value(({ const double t238897 = (num(get(get(self, NM(1305), SITE(155866)), NM(155), SITE(155867))) / 2.0); truthy(t238897) ? t238897 : 0.0; }))}); });
if (truthy(get(get(self, NM(1305), SITE(155868)), NM(32), SITE(155869)))) {
(void)({ const Value t238899 = global(NM(2), SITE(155870)); ({ const Value t238900[] = {get(self, NM(1305), SITE(155871)), made(SHAPE(2423), {get(g_92351, NM(74), SITE(155872)), get(g_92351, NM(0), SITE(155873)), get(g_92351, NM(33), SITE(155874)), Value(true)})}; invoke(t238899, NM(400), SITE(155875), t238900, uint32_t(2)); }); });
}
return undefined;
}
// function 150363
Value w17377(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92488 = c[0]; 
(void)({ const Value t239494 = p3_92488; ({ const Value t239495[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t239494, NM(281), SITE(156445), t239495, uint32_t(3)); }); });
(void)({ const Value t239496[] = {p3_92488, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156446)))}; call(G.boxstand_3719, undefined, t239496, uint32_t(2)); });
return undefined;
}
// function 150893
Value w17485(const Call& c) { (void)c;     Value p3_92778 = c[0]; 
(void)({ const Value t240209 = p3_92778; ({ const Value t240210[] = {Value(0.0), Value(0.1), Value(0.13), TX(2477)}; invoke(t240209, NM(80), SITE(157152), t240210, uint32_t(4)); }); });
(void)({ const Value t240211 = p3_92778; ({ const Value t240212[] = {Value(0.0), Value(0.1), Value(0.06), TX(2464)}; invoke(t240211, NM(80), SITE(157153), t240212, uint32_t(4)); }); });
return undefined;
}
// function 150899
Value w17486(const Call& c) { (void)c;   const Value c2_92765 = c.fn->held_()[0];  Value p_92779 = c[0]; 
Value G14_92780 = get(c2_92765, NM(398), SITE(157154));
for (Walk t240213(listed({get(G14_92780, NM(508), SITE(157155)), get(G14_92780, NM(330), SITE(157156))})); t240213.next();) { Value w_92781 = t240213.now();
{ double n3_92782 = 0.0;
for (; (n3_92782 < 22.0); (n3_92782 = (n3_92782 + 1.0))) {
{
double a2_92783 = ({ double t240217 = ({ Value t240215 = get(w_92781, NM(0), SITE(157157)); (num(t240215) - (num(get(w_92781, NM(97), SITE(157158))) * 1.15)); }); (t240217 + ((({ double t240216 = n3_92782; (t240216 * num(get(w_92781, NM(97), SITE(157159)))); }) * 2.3) / 21.0)); }); double h4_92784 = (0.1 + (0.16 * std::fabs(std::sin((n3_92782 * 7.3)))));
(void)({ const Value t240218 = p_92779; ({ const Value t240219[] = {listed({listed({Value(a2_92783), Value(0.0)}), listed({Value((a2_92783 + (0.03 * std::sin((n3_92782 * 5.0))))), Value(h4_92784)})}), (truthy(Jmod(n3_92782, 3.0)) ? TX(15153) : TX(15154)), Value(0.012)}; invoke(t240218, NM(156), SITE(157160), t240219, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 150925
Value w17494(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_92799 = c.fn->held_()[0]; const Value m3_92800 = c.fn->held_()[1]; const Value u_92802 = c.fn->held_()[2];  Value p_92803 = c[0]; 
return ({ const Value t240244[] = {p_92803, G14_92799, m3_92800, u_92802}; call(G.floor8_4712, undefined, t240244, uint32_t(4)); });
}
// function 151362
Value w17554(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_92929 = c.fn->held_()[0];  Value id_92936 = c[0]; 
(void)({ Value t240536 = get(self, NM(1956), SITE(157399)); ({ const Value t240535 = ({ const Value t240534 = ({ Value t240532; t240532 = ({ const Value t240533 = element(G.BY_4643, id_92936); if (t240533.none()) goto L240531; element(t240533, 3.0); }); L240531: t240532; }); truthy(t240534) ? t240534 : TX(26); }); set(t240536, NM(2172), t240535, SITE(157400)); t240535; }); });
(void)({ Value t240538; t240538 = ({ const Value t240539 = app_92929; const Value t240540 = get(t240539, NM(2193), SITE(157401)); if (t240540.none()) goto L240537; ({ const Value t240541[] = {get(self, NM(484), SITE(157402)), id_92936}; call(t240540, t240539, t240541, uint32_t(2)); }); }); L240537: t240538; });
return undefined;
}
// fore 154057
Value w17913(const Call& c) { Globals& G = *now_; (void)c;     Value p_94483 = c[0]; Value w_94484 = c[1]; Value h4_94485 = c[2]; Value t244448 = c[3]; if (t244448.undef()) t244448 = Value(object()); Value o_94486 = t244448; 
(void)({ const Value t244449[] = {p_94483, w_94484, h4_94485, TX(15628), TX(15629)}; call(G.night9_4905, undefined, t244449, uint32_t(5)); });
{ double i_94488 = 0.0;
for (; (i_94488 < 14.0); (i_94488 = (i_94488 + 1.0))) {
(void)({ const Value t244451 = p_94483; ({ const Value t244452[] = {Value(({ double t244454 = ((i_94488 * 0.9) - 0.2); (t244454 + (0.4 * num(({ const Value t244453[] = {Value(6.0), Value(i_94488)}; call(G.hash_29, undefined, t244453, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t244455[] = {Value(7.0), Value(i_94488)}; call(G.hash_29, undefined, t244455, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t244456[] = {Value(8.0), Value(i_94488)}; call(G.hash_29, undefined, t244456, uint32_t(2)); }))))), TX(15630), Value(0.0)}; invoke(t244451, NM(80), SITE(160192), t244452, uint32_t(5)); }); });
} }
Value a2_94487 = ({ const Value t244457 = get(o_94486, NM(331), SITE(160193)); !t244457.none() ? t244457 : Value(6.2); });
(void)({ const Value t244458 = p_94483; ({ const Value t244459[] = {a2_94487, Value(0.0), Value(((num(w_94484) - num(a2_94487)) + 0.2)), h4_94485, TX(14546), G.INK21_4886}; invoke(t244458, NM(97), SITE(160194), t244459, uint32_t(6)); }); });
(void)({ const Value t244460 = p_94483; ({ const Value t244461[] = {a2_94487, Value(0.0), Value(((num(w_94484) - num(a2_94487)) + 0.2)), Value(0.5), TX(15631), Value(0.0)}; invoke(t244460, NM(97), SITE(160195), t244461, uint32_t(6)); }); });
(void)({ const Value t244462 = p_94483; ({ const Value t244463[] = {add(a2_94487, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(15632), G.INK21_4886}; invoke(t244462, NM(97), SITE(160196), t244463, uint32_t(6)); }); });
for (Walk t244464(listed({Value(0.6), Value(1.0), Value(1.4)})); t244464.next();) { Value y_94489 = t244464.now();
{
(void)({ const Value t244465 = p_94483; ({ const Value t244466[] = {add(a2_94487, Value(0.34)), y_94489, Value(2.82), Value(0.03), TX(3785), Value(0.0)}; invoke(t244465, NM(97), SITE(160197), t244466, uint32_t(6)); }); });
{ double i_94490 = 0.0;
for (; (i_94490 < 17.0); (i_94490 = (i_94490 + 1.0))) {
(void)({ const Value t244468 = p_94483; ({ const Value t244469[] = {({ Value t244470 = add(a2_94487, Value(0.38)); add(t244470, Value((i_94490 * 0.163))); }), add(y_94489, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t244471[] = {Value(double(i32((num(y_94489) * 9.0)) | i32(0.0))), Value(i_94490)}; call(G.hash_29, undefined, t244471, uint32_t(2)); }))))), ({ Value t244473 = listed({TX(15633), TX(15634), TX(14892), TX(15635), TX(3565), TX(15636)}); element(t244473, double(i32((num(({ const Value t244472[] = {Value(i_94490), Value(double(i32((num(y_94489) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t244472, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t244468, NM(97), SITE(160198), t244469, uint32_t(6)); }); });
} }
}
}
for (Walk t244474(listed({Value(1.0), Value(2.0)})); t244474.next();) { Value b_94491 = t244474.now();
(void)({ const Value t244475 = p_94483; ({ const Value t244476[] = {add(add(a2_94487, Value(0.3)), b_94491), Value(0.55), Value(0.05), Value(1.5), TX(15637), Value(0.0)}; invoke(t244475, NM(97), SITE(160199), t244476, uint32_t(6)); }); });
}
(void)({ const Value t244477 = p_94483; ({ const Value t244478[] = {add(a2_94487, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(15638), G.INK21_4886}; invoke(t244477, NM(97), SITE(160200), t244478, uint32_t(6)); }); });
(void)({ const Value t244479 = p_94483; ({ const Value t244480[] = {add(a2_94487, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(15639), Value(0.0)}; invoke(t244479, NM(97), SITE(160201), t244480, uint32_t(6)); }); });
(void)({ const Value t244481 = p_94483; ({ const Value t244482[] = {add(a2_94487, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(15640), Value(0.0)}; invoke(t244481, NM(97), SITE(160202), t244482, uint32_t(6)); }); });
(void)({ const Value t244483 = p_94483; ({ const Value t244484[] = {TX(6977), add(a2_94487, Value(3.92)), Value(1.6), Value(0.16), TX(15207)}; invoke(t244483, NM(93), SITE(160203), t244484, uint32_t(5)); }); });
(void)({ const Value t244485[] = {p_94483, w_94484, TX(15641)}; call(G.tarmac2_4907, undefined, t244485, uint32_t(3)); });
for (Walk t244486(({ const Value t244487 = get(o_94486, NM(848), SITE(160204)); truthy(t244487) ? t244487 : listed({Value(2.05), Value(5.9)}); })); t244486.next();) { Value b_94492 = t244486.now();
{
(void)({ const Value t244488 = p_94483; ({ const Value t244489[] = {Value((num(b_94492) - 0.1)), Value((G.BACK5_4890 - 0.04)), Value(0.2), h4_94485, ({ const Value t244490 = p_94483; ({ const Value t244491[] = {Value((num(b_94492) - 0.1)), Value(0.0), add(b_94492, Value(0.1)), Value(0.0), listed({Value(0.0), TX(15642)}), listed({Value(0.4), TX(15643)}), listed({Value(1.0), TX(15644)})}; invoke(t244490, NM(192), SITE(160205), t244491, uint32_t(7)); }); }), G.INK21_4886}; invoke(t244488, NM(97), SITE(160206), t244489, uint32_t(6)); }); });
(void)({ const Value t244492 = p_94483; ({ const Value t244493[] = {Value((num(b_94492) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(15207), Value(0.0)}; invoke(t244492, NM(97), SITE(160207), t244493, uint32_t(6)); }); });
}
}
for (Walk t244494(({ const Value t244496 = get(o_94486, NM(845), SITE(160208)); truthy(t244496) ? t244496 : listed({listed({Value(3.0), Value(3.3)})}); })); t244494.next();) { const Value t244495 = listOf(t244494.now()); Value n3_94493 = element(t244495, 0.0); Value b_94494 = element(t244495, 1.0);
(void)({ const Value t244497[] = {p_94483, b_94494, n3_94493}; call(G.pumpAt_4909, undefined, t244497, uint32_t(3)); });
}
return undefined;
}
// function 154826
Value w18031(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94832 = c[0]; 
(void)({ const Value t245401 = p2_94832; ({ const Value t245402[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t245401, NM(281), SITE(160578), t245402, uint32_t(3)); }); });
(void)({ const Value t245403[] = {p2_94832, Value(1.0)}; call(G.lying2_3717, undefined, t245403, uint32_t(2)); });
return undefined;
}
// back 155097
Value w18079(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_94943 = truthy(c.fn->held_()[0]);  Value p_94950 = c[0]; Value w_94951 = c[1]; Value h4_94952 = c[2]; 
(void)({ const Value t245790 = p_94950; ({ const Value t245791[] = {Value((-0.1)), Value((-0.1)), add(w_94951, Value(0.2)), add(h4_94952, Value(0.2)), TX(15835), Value(0.0)}; invoke(t245790, NM(97), SITE(160707), t245791, uint32_t(6)); }); });
{ double a2_94953 = 0.0; double n3_94954 = 0.0;
for (; less(Value(a2_94953), w_94951, 0); (n3_94954 = (n3_94954 + 1.0))) {
{
double b_94955 = (0.15 + (num(({ const Value t245793[] = {Value(n3_94954), Value(1.0)}; call(G.hash_29, undefined, t245793, uint32_t(2)); })) * 0.06));
(void)({ const Value t245794 = p_94950; ({ const Value t245795[] = {Value(a2_94953), Value(0.0), Value((b_94955 - 0.008)), h4_94952, glue({TX(2251), Value(double(i32((92.0 + (num(({ const Value t245796[] = {Value(n3_94954), Value(2.0)}; call(G.hash_29, undefined, t245796, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(({ const Value t245797[] = {Value(n3_94954), Value(2.0)}; call(G.hash_29, undefined, t245797, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(25), Value(double(i32((50.0 + (num(({ const Value t245798[] = {Value(n3_94954), Value(2.0)}; call(G.hash_29, undefined, t245798, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t245794, NM(97), SITE(160708), t245795, uint32_t(6)); }); });
(void)(a2_94953 = (a2_94953 + b_94955));
}
} }
(void)({ const Value t245799 = p_94950; ({ const Value t245800[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_94952, TX(3720), Value(0.0)}; invoke(t245799, NM(97), SITE(160709), t245800, uint32_t(6)); }); });
for (Walk t245801(listed({Value(0.5), Value(1.5)})); t245801.next();) { Value y_94956 = t245801.now();
(void)({ const Value t245802 = p_94950; ({ const Value t245803[] = {Value((-0.1)), y_94956, add(w_94951, Value(0.2)), Value(0.08), TX(15836), Value(0.0)}; invoke(t245802, NM(97), SITE(160710), t245803, uint32_t(6)); }); });
}
if (T4_94943) {
{
(void)({ const Value t245804 = p_94950; ({ const Value t245805[] = {Value(0.25), Value(0.0), Value(1.5), h4_94952, TX(15837), G.INK21_4886}; invoke(t245804, NM(97), SITE(160711), t245805, uint32_t(6)); }); });
(void)({ const Value t245806 = p_94950; ({ const Value t245807[] = {Value(0.25), Value(0.7), Value(1.5), h4_94952, TX(15838), Value(0.0)}; invoke(t245806, NM(97), SITE(160712), t245807, uint32_t(6)); }); });
(void)({ const Value t245808 = p_94950; ({ const Value t245809[] = {Value(0.2), Value(0.0), Value(0.1), h4_94952, TX(13047)}; invoke(t245808, NM(97), SITE(160713), t245809, uint32_t(5)); }); });
(void)({ const Value t245810 = p_94950; ({ const Value t245811[] = {Value(1.72), Value(0.0), Value(0.1), h4_94952, TX(13047)}; invoke(t245810, NM(97), SITE(160714), t245811, uint32_t(5)); }); });
{ double i_94957 = 0.0;
for (; (i_94957 < 26.0); (i_94957 = (i_94957 + 1.0))) {
(void)({ const Value t245813 = p_94950; ({ const Value t245814[] = {listed({listed({Value((0.3 + (num(({ const Value t245815[] = {Value(i_94957), Value(3.0)}; call(G.hash_29, undefined, t245815, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t245816[] = {Value(i_94957), Value(3.0)}; call(G.hash_29, undefined, t245816, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t245817[] = {Value(i_94957), Value(4.0)}; call(G.hash_29, undefined, t245817, uint32_t(2)); })))))})}), TX(14911), Value(0.012)}; invoke(t245813, NM(156), SITE(160715), t245814, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t245818 = p_94950; ({ const Value t245819[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(13047)}; invoke(t245818, NM(97), SITE(160716), t245819, uint32_t(5)); }); });
{ double i_94958 = 0.0;
for (; (i_94958 < 6.0); (i_94958 = (i_94958 + 1.0))) {
{
(void)({ const Value t245821 = p_94950; ({ const Value t245822[] = {Value((4.76 + (i_94958 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4051), G.INK21_4886, Value(0.01)}; invoke(t245821, NM(97), SITE(160717), t245822, uint32_t(7)); }); });
(void)({ const Value t245823 = p_94950; ({ const Value t245824[] = {Value((4.8 + (i_94958 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(14920), Value(0.0)}; invoke(t245823, NM(97), SITE(160718), t245824, uint32_t(6)); }); });
}
} }
(void)({ const Value t245825[] = {p_94950, w_94951, TX(15839), Value(0.06)}; call(G.tarmac2_4907, undefined, t245825, uint32_t(4)); });
return undefined;
}
// function 155121
Value w18081(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94942 = c.fn->held_()[0]; const bool T4_94943 = truthy(c.fn->held_()[1]); const Value y02_94945 = c.fn->held_()[2]; const Value draw4_94944 = c.fn->held_()[3]; const Value big3_94946 = c.fn->held_()[4]; const Value t_94960 = c.fn->held_()[5]; const double foot7_94949 = num(c.fn->held_()[6]); const Value bw_94947 = c.fn->held_()[7]; const Value bh_94948 = c.fn->held_()[8];  Value p2_94961 = c[0]; 
(void)({ const Value t245837 = p2_94961; ({ const Value t245838[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t245837, NM(281), SITE(160720), t245838, uint32_t(3)); }); });
if (equal(get(q2_94942, NM(1818), SITE(160721)), TX(4092))) {
{
(void)({ const Value t245839 = p2_94961; ({ const Value t245840[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(15815)}; invoke(t245839, NM(571), SITE(160722), t245840, uint32_t(2)); }); });
(void)({ const Value t245841 = p2_94961; ({ const Value t245842[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(15815)}; invoke(t245841, NM(571), SITE(160723), t245842, uint32_t(2)); }); });
}
} else {
{
for (Walk t245843(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t245843.next();) { Value a2_94962 = t245843.now();
(void)({ const Value t245844 = p2_94961; ({ const Value t245845[] = {a2_94962, Value(0.0), Value(0.14), Value(0.09), TX(15815)}; invoke(t245844, NM(97), SITE(160724), t245845, uint32_t(5)); }); });
}
(void)({ const Value t245846 = p2_94961; ({ const Value t245847[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(14947)}; invoke(t245846, NM(97), SITE(160725), t245847, uint32_t(5)); }); });
}
}
if (T4_94943) {
(void)({ const Value t245848 = p2_94961; ({ const Value t245849[] = {Value(0.0), Value(0.13), Value(function(w18082, "", 1, {}, 2))}; invoke(t245848, NM(404), SITE(160726), t245849, uint32_t(3)); }); });
} else {
{
(void)({ const Value t245850 = p2_94961; ({ const Value t245851[] = {Value(0.0), y02_94945, Value(function(w18083, "", 1, {draw4_94944}, 2)), Value(0.0), big3_94946}; invoke(t245850, NM(404), SITE(160727), t245851, uint32_t(5)); }); });
Value u_94964 = ({ const Value t245852[] = {Value(((num(t_94960) - 2.4) / 2.0))}; call(G.clamp49_4887, undefined, t245852, uint32_t(1)); });
if (less(u_94964, Value(1.0), 0)) {
(void)({ const Value t245853 = p2_94961; ({ const Value t245854[] = {Value(0.0), Value(foot7_94949), Value(function(w18084, "", 1, {bw_94947, bh_94948, u_94964, big3_94946, t_94960}, 2)), Value(0.0), big3_94946}; invoke(t245853, NM(404), SITE(160728), t245854, uint32_t(5)); }); });
} else {
(void)({ const Value t245855 = p2_94961; ({ const Value t245856[] = {Value(1.35), Value(0.0), Value(function(w18085, "", 1, {}, 2))}; invoke(t245855, NM(404), SITE(160729), t245856, uint32_t(3)); }); });
}
}
}
return undefined;
}
// facts 155807
Value w18209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95219 = c[0]; 
return glue({TX(15967), ({ const Value t246819 = ({ const Value t246817 = l_95219; ({ const Value t246818[] = {Value(function(w18210, "", 1, {}, 2))}; invoke(t246817, NM(41), SITE(161709), t246818, uint32_t(1)); }); }); ({ const Value t246820[] = {TX(26)}; invoke(t246819, NM(42), SITE(161710), t246820, uint32_t(1)); }); }), TX(4392)});
}
// function 155899
Value w18259(const Call& c) { Globals& G = *now_; (void)c;   const Value keys3_95322 = c.fn->held_()[0];  Value x_95327 = c[0]; 
return glue({TX(16049), ({ const Value t247181[] = {element(keys3_95322, x_95327)}; call(G.h3_4931, undefined, t247181, uint32_t(1)); }), TX(16050)});
}
// table 155951
Value w18288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95394 = c[0]; 
return made(SHAPE(2552), {TX(14461), listed({TX(2713)}), glue({TX(15989), ({ const Value t247327[] = {get(v_95394, NM(60), SITE(162230))}; call(G.h3_4931, undefined, t247327, uint32_t(1)); }), TX(4446), ({ const Value t247330 = ({ const Value t247328 = get(v_95394, NM(1508), SITE(162231)); ({ const Value t247329[] = {Value(function(w18289, "", 1, {}, 2))}; invoke(t247328, NM(41), SITE(162232), t247329, uint32_t(1)); }); }); ({ const Value t247331[] = {TX(26)}; invoke(t247330, NM(42), SITE(162233), t247331, uint32_t(1)); }); }), ({ const Value t247334 = ({ const Value t247332 = get(v_95394, NM(1847), SITE(162234)); ({ const Value t247333[] = {Value(function(w18291, "", 1, {self}, 2))}; invoke(t247332, NM(41), SITE(162235), t247333, uint32_t(1)); }); }); ({ const Value t247335[] = {TX(26)}; invoke(t247334, NM(42), SITE(162236), t247335, uint32_t(1)); }); })})});
}
// curveOf 156081
Value w18315(const Call& c) { Globals& G = *now_; (void)c;     Value i_95435 = c[0]; 
Value t_95436 = ({ const Value t247529[] = {i_95435}; call(G.tuneOf_4970, undefined, t247529, uint32_t(1)); }); Value k_95437 = glue({get(t_95436, NM(1803), SITE(162432)), TX(470), get(t_95436, NM(2160), SITE(162433))});
Value s2_95438 = ({ const Value t247530 = G.store4_3934; ({ const Value t247531[] = {add(TX(13331), i_95435), null}; invoke(t247530, NM(147), SITE(162434), t247531, uint32_t(2)); }); });
return (truthy(({ const Value t247532 = s2_95438; !truthy(t247532) ? t247532 : Value(equal(get(s2_95438, NM(167), SITE(162436)), k_95437)); })) ? get(s2_95438, NM(1812), SITE(162435)) : null);
}
// function 156974
Value w18416(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248088[] = {Value((-1.0))}; call(G.next2_5059, undefined, t248088, uint32_t(1)); });
}
// raceLine 157224
Value w18450(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_4966, NM(2158), SITE(163098)), NM(385), SITE(163099))) ? TX(16234) : glue({get(({ Value t248247 = G.DIST2_110; element(t248247, get(G.S36_4966, NM(1300), SITE(163096))); }), NM(18), SITE(163097)), TX(16235)}));
}
// function 157349
Value w18531(const Call& c) { Globals& G = *now_; (void)c;     Value k_95663 = c[0]; 
return ({ const Value t248680 = ({ const Value t248677 = G.TOUCH_5118; ({ const Value t248678[] = {k_95663}; invoke(t248677, NM(241), SITE(163524), t248678, uint32_t(1)); }); }); truthy(t248680) ? t248680 : Value(({ Value t248679 = element(get(G.S36_4966, NM(2222), SITE(163525)), k_95663); equal(t248679, element(G.CONTROLS_4964, k_95663)); })); });
}
// hear 157792
Value w18586(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95715 = c[0]; Value broke_95716 = c[1]; 
return ({ const Value t248987 = G.runs3_5135; ({ const Value t248988[] = {car3_95715, broke_95716}; invoke(t248987, NM(1859), SITE(163803), t248988, uint32_t(2)); }); });
}
// point 157879
Value w18608(const Call& c) { Globals& G = *now_; (void)c;     Value e_95731 = c[0]; 
(void)({ Value t249086; t249086 = ({ const Value t249088 = ({ const Value t249087 = G.focusOn_5142; if (t249087.none()) goto L249085; get(t249087, NM(43), SITE(163872)); }); ({ const Value t249089[] = {TX(82)}; invoke(t249088, NM(2240), SITE(163873), t249089, uint32_t(1)); }); }); L249085: t249086; });
(void)(G.focusOn_5142 = e_95731);
if (truthy(e_95731)) {
{
(void)({ const Value t249090 = get(e_95731, NM(43), SITE(163874)); ({ const Value t249091[] = {TX(82)}; invoke(t249090, NM(432), SITE(163875), t249091, uint32_t(1)); }); });
(void)({ const Value t249092 = e_95731; ({ const Value t249093[] = {made(SHAPE(2458), {Value(true)})}; invoke(t249092, NM(3173), SITE(163876), t249093, uint32_t(1)); }); });
(void)({ const Value t249094 = e_95731; ({ const Value t249095[] = {made(SHAPE(2058), {TX(13341), TX(13341)})}; invoke(t249094, NM(3309), SITE(163877), t249095, uint32_t(1)); }); });
}
}
return undefined;
}
// back 157998
Value w18659(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_4966, NM(2198), SITE(163951))) && !truthy(G.sheet8_5089))) {
return undefined;
}
if (truthy(G.sheet8_5089)) {
(void)f5406(G.sheet8_5089, undefined);
} else {
if (truthy(call(G.open8_5138, undefined, nullptr, uint32_t(0)))) {
(void)f5391();
} else {
if (truthy(({ const bool t249205 = equal(get(G.S36_4966, NM(288), SITE(163952)), TX(4414)); !t249205 ? Value(t249205) : ({ const Value t249204 = G.career_5136; invoke(t249204, NM(508), SITE(163953), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t249206[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249206, uint32_t(1)); });
} else {
(void)f5414(get(G.S36_4966, NM(988), SITE(163954)));
}
}
}
(void)({ const Value t249207[] = {null}; call(G.point_5143, undefined, t249207, uint32_t(1)); });
return undefined;
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)w14, "roadshape.js:74 function"},
{(const void*)f132, "form.js:56 done"},
{(const void*)f171, "germanyview.js:120 y"},
{(const void*)w246, "germanyland.js:142 function"},
{(const void*)f264, "road.js:76 hold4"},
{(const void*)f464, "lampmap.js:16 at11"},
{(const void*)w572, "figure.js:200 pan"},
{(const void*)f669, "wildkin.js:119 legs"},
{(const void*)w718, "stationroom.js:97 function"},
{(const void*)w745, "roadstop.js:37 function"},
{(const void*)f750, "roadstop.js:48 shopFront"},
{(const void*)w873, "stationlocal.js:80 function"},
{(const void*)g885, "stationlocal.js:88 function"}, {(const void*)w885, "stationlocal.js:88 function"},
{(const void*)w930, "stationlocal.js:120 function"},
{(const void*)g1015, "stationlocal.js:168 function"}, {(const void*)w1015, "stationlocal.js:168 function"},
{(const void*)w1120, "stationwild.js:55 function"},
{(const void*)g1142, "stationwild.js:61 function"}, {(const void*)w1142, "stationwild.js:61 function"},
{(const void*)g1154, "stationwild.js:63 function"}, {(const void*)w1154, "stationwild.js:63 function"},
{(const void*)w1204, "stationrest.js:58 function"},
{(const void*)w1206, "stationrest.js:58 function"},
{(const void*)w1289, "stationmoonrest.js:41 function"},
{(const void*)w1431, "africabeasts.js:102 function"},
{(const void*)w1436, "africabeasts.js:106 function"},
{(const void*)f1442, "roadherd.js:73 board2"},
{(const void*)f1444, "carlines.js:75 lean"},
{(const void*)f1560, "carart.js:1338 pen7"},
{(const void*)f1569, "carart.js:1345 hatOf"},
{(const void*)f1597, "carart.js:1411 grad"},
{(const void*)f1877, "roadview.js:208 top2"},
{(const void*)w1882, "roadview.js:221 function"},
{(const void*)f1889, "roadview.js:302 show3"},
{(const void*)f1926, "roadview.js:358 r"},
{(const void*)f1974, "roadview.js:440 h5"},
{(const void*)f2097, "roadview.js:150 toSun"},
{(const void*)w2125, "roadview.js:172 get"},
{(const void*)f2257, "nevadaview.js:74 tint4"},
{(const void*)f2294, "nevadaview.js:306 h4"},
{(const void*)f2343, "nevadaland.js:103 hotel"},
{(const void*)w2554, "asiaview.js:83 function"},
{(const void*)w2792, "floridaview.js:343 function"},
{(const void*)f2807, "floridaplaces.js:70 state4"},
{(const void*)f2878, "moontown.js:138 col"}, {(const void*)w2878, "moontown.js:138 col"},
{(const void*)f2894, "mooncity.js:29 towers"},
{(const void*)f2903, "mooncity.js:42 floor6"},
{(const void*)f2910, "mooncity.js:50 avenue2"},
{(const void*)f2974, "mooncity.js:118 robots"},
{(const void*)w3037, "mooncity.js:193 function"},
{(const void*)f3055, "mooncity.js:214 want"},
{(const void*)w3087, "moonsky.js:16 function"},
{(const void*)w3090, "moonsky.js:16 function"},
{(const void*)f3228, "japankit.js:127 rim4"},
{(const void*)w3278, "japantokyo.js:57 function"},
{(const void*)f3339, "japantokyo.js:173 hh"},
{(const void*)f3341, "japantokyo.js:173 top2"},
{(const void*)w3569, "form3.js:24 function"},
{(const void*)f3658, "form3.js:117 yy"},
{(const void*)f3666, "form3.js:151 box10"},
{(const void*)f3718, "houses.js:33 up6"},
{(const void*)w3803, "meet.js:75 function"},
{(const void*)f3845, "skin.js:26 add9"},
{(const void*)f3903, "solid.js:39 wideH"}, {(const void*)w3903, "solid.js:39 wideH"},
{(const void*)f3946, "solid.js:69 fore2"},
{(const void*)w4029, "traffic.js:27 function"},
{(const void*)w4042, "traffic.js:51 function"},
{(const void*)f4060, "traffic.js:336 tail2"},
{(const void*)f4237, "stage.js:18 print"},
{(const void*)w4445, "career.js:401 function"},
{(const void*)w4492, "career.js:664 function"},
{(const void*)f4495, "career.js:670 othersRun"},
{(const void*)w4585, "career.js:848 function"},
{(const void*)w4615, "shopyard.js:29 function"},
{(const void*)f4617, "shoprudy.js:10 put5"},
{(const void*)w4655, "shoprudy.js:40 function"},
{(const void*)w4666, "shoprudy.js:49 function"},
{(const void*)w4773, "shopollie.js:89 function"},
{(const void*)w4787, "shopollie.js:129 function"},
{(const void*)w4908, "shophome.js:68 function"},
{(const void*)w4945, "shopshed.js:123 function"},
{(const void*)f5055, "shopshed.js:257 landed"}, {(const void*)w5055, "shopshed.js:257 landed"},
{(const void*)w5158, "shopacts.js:46 at"},
{(const void*)w5183, "shopacts.js:76 function"},
{(const void*)w5239, "shoplines.js:39 function"},
{(const void*)w5320, "shopbig.js:34 function"},
{(const void*)w5347, "shopfilm.js:52 function"},
{(const void*)w5477, "report.js:32 stop"},
{(const void*)w5481, "report.js:37 function"},
{(const void*)w5526, "roadshape.js:35 marksOf"},
{(const void*)w5554, "motion.js:92 pools"},
{(const void*)w5635, "draw.js:159 function"},
{(const void*)w5737, "dials2.js:109 back"},
{(const void*)w5745, "dials2.js:138 function"},
{(const void*)w5809, "dials2.js:307 live"},
{(const void*)w5855, "dials2.js:404 function"},
{(const void*)w5882, "dials.js:24 text"},
{(const void*)w5908, "dials.js:73 wood"},
{(const void*)w6008, "dials.js:313 live"},
{(const void*)w6114, "dials.js:473 lamps"},
{(const void*)w6175, "form.js:40 ellipse"},
{(const void*)w6279, "germanchurches.js:7 cross"},
{(const void*)w6360, "germanydom.js:105 species"},
{(const void*)w6419, "alpsview.js:89 dam"},
{(const void*)w6479, "germanysights.js:9 hull2"},
{(const void*)w6531, "germanysights.js:116 brickchurch"},
{(const void*)w6593, "germanyland.js:47 court"},
{(const void*)w6725, "germanylittles.js:105 bonfire"},
{(const void*)w6758, "road.js:7 function"},
{(const void*)w6767, "edgelight.js:7 from"},
{(const void*)w6795, "roadcars.js:82 bikes"},
{(const void*)w6796, "roadcars.js:83 tree"},
{(const void*)w6822, "roadhorn.js:57 function"},
{(const void*)w6840, "roadfast.js:9 constructor"},
{(const void*)w6974, "roadhand.js:41 near"},
{(const void*)w7105, "figure.js:69 cry"},
{(const void*)w7113, "figure.js:77 shove"},
{(const void*)w7254, "roadside.js:59 up"},
{(const void*)w7281, "roadyard.js:14 verge"},
{(const void*)w7283, "roadyard.js:21 width"},
{(const void*)w7359, "roadstop.js:97 function"},
{(const void*)w7407, "roadstop.js:183 function"},
{(const void*)g7546, "stationplays.js:108 function"}, {(const void*)w7546, "stationplays.js:108 function"},
{(const void*)g7549, "stationplays.js:111 function"}, {(const void*)w7549, "stationplays.js:111 function"},
{(const void*)w7616, "stationlife.js:89 pet"},
{(const void*)w7634, "stationlife.js:105 back"},
{(const void*)w7646, "stationlife.js:111 function"},
{(const void*)w7720, "stationlife.js:206 function"},
{(const void*)w7897, "paint.js:72 hills"},
{(const void*)w7898, "paint.js:73 cloudy"},
{(const void*)f8112, "cloudpaint.js:10 q2"},
{(const void*)w8145, "cloudpaint.js:147 fall"},
{(const void*)w8152, "cloudpaint.js:157 function"},
{(const void*)w8267, "wild.js:66 bin"},
{(const void*)w8321, "wild.js:146 function"},
{(const void*)w8338, "weatherview.js:55 things"},
{(const void*)w8339, "weatherview.js:56 dress"},
{(const void*)w8374, "weatherview.js:127 look"},
{(const void*)w8514, "alpssights.js:19 kit2"},
{(const void*)w8555, "alpssights.js:82 function"},
{(const void*)w8568, "alpssights.js:104 observatory"},
{(const void*)w8724, "alpslittles.js:40 function"},
{(const void*)w8729, "alpslittles.js:49 cowfight"},
{(const void*)w8849, "nevadaview.js:188 city"},
{(const void*)w8856, "nevadaview.js:207 trailers"},
{(const void*)f8944, "nevadaview.js:341 mat5"},
{(const void*)w9046, "nevadaregions.js:65 species"},
{(const void*)w9279, "nevadalittles.js:86 mascots"},
{(const void*)w9341, "nevadalittles.js:156 boardwalk"},
{(const void*)w9373, "nevadacity.js:8 cars3"},
{(const void*)w9380, "nevadacity.js:13 down"},
{(const void*)w9398, "nevadacity.js:58 function"},
{(const void*)w9409, "nevadacity.js:82 oldtower"},
{(const void*)w9436, "nevada.js:4 dryDay"},
{(const void*)w9534, "africalittles.js:18 sackOf"},
{(const void*)w9629, "africalittles.js:98 picnic"},
{(const void*)w9637, "africaview.js:7 wheel3"},
{(const void*)w9711, "africaview.js:74 airstrip"},
{(const void*)w9713, "africaview.js:78 shipwreck"},
{(const void*)w9770, "africamarket.js:12 function"},
{(const void*)w9772, "africamarket.js:13 greens"},
{(const void*)w9790, "africamarket.js:27 function"},
{(const void*)w9801, "africamarket.js:35 craft"},
{(const void*)w9846, "asiaview.js:19 tube4"},
{(const void*)w9896, "asiaview.js:200 level"},
{(const void*)w10114, "africaplaces.js:7 P02"},
{(const void*)w10138, "africaplaces.js:90 function"},
{(const void*)w10160, "africaplaces.js:138 function"},
{(const void*)w10293, "africa.js:139 snowline"},
{(const void*)w10505, "floridaview.js:178 seaplane"},
{(const void*)w10577, "floridaview.js:261 gator"},
{(const void*)w10639, "floridaplaces.js:30 dunes2"},
{(const void*)w10675, "floridaplaces.js:165 function"},
{(const void*)w10714, "floridaplaces.js:209 yellowbridge"},
{(const void*)w10725, "floridaplaces.js:211 function"},
{(const void*)w10769, "floridaplaces.js:258 tubers"},
{(const void*)w10802, "floridaplaces.js:300 S9"},
{(const void*)w10850, "florida.js:33 function"},
{(const void*)w10915, "moonlock.js:28 function"},
{(const void*)w10975, "moonstamp.js:62 twin"},
{(const void*)f11009, "moontown.js:25 r"},
{(const void*)w11156, "mooncity.js:241 roof"},
{(const void*)w11163, "mooncity.js:244 function"},
{(const void*)w11307, "dreamview.js:97 c4"},
{(const void*)w11365, "dream.js:12 highland"},
{(const void*)w11391, "japankit.js:16 koi"},
{(const void*)w11547, "japanplaces.js:25 localtrain"},
{(const void*)w11585, "japanplaces.js:59 rockpair"},
{(const void*)w11597, "japanplaces.js:73 goldhall"},
{(const void*)f11614, "japanplaces.js:84 g"},
{(const void*)w11716, "japanlittles.js:107 function"},
{(const void*)w11721, "japanlittles.js:113 couple"},
{(const void*)w11727, "japanlittles.js:119 ama"},
{(const void*)w11803, "japan.js:18 function"},
{(const void*)w11845, "mould.js:8 parse"},
{(const void*)w11885, "stamps.js:69 function"},
{(const void*)f11916, "rails.js:42 rise"},
{(const void*)w11972, "close.js:16 flower"},
{(const void*)w12063, "moon.js:69 function"},
{(const void*)w12084, "moon.js:89 o"},
{(const void*)w12159, "moon.js:143 function"},
{(const void*)w12215, "moon.js:160 work"},
{(const void*)f12216, "moon.js:161 left"},
{(const void*)w12218, "moon.js:163 free"},
{(const void*)f12264, "moon.js:226 w"},
{(const void*)w12369, "scene.js:16 stalls2"},
{(const void*)w12548, "scene.js:213 rise"},
{(const void*)w12553, "scene.js:217 function"},
{(const void*)w12617, "pen.js:21 f"},
{(const void*)w12621, "pen.js:23 lb"},
{(const void*)w12667, "traffic.js:16 inside7"},
{(const void*)w12791, "traffic.js:280 nose"},
{(const void*)w13003, "traffic.js:648 lid"},
{(const void*)w13076, "eight.js:276 function"},
{(const void*)w13106, "eight.js:606 front"},
{(const void*)w13143, "young.js:24 rim2"},
{(const void*)w13313, "icons.js:11 pane7"},
{(const void*)w13455, "cars2.js:168 front"},
{(const void*)w13483, "cars2.js:442 draw"},
{(const void*)w13549, "hoods.js:68 draw"},
{(const void*)w13761, "others.js:56 beam"},
{(const void*)w13971, "room.js:10 function"},
{(const void*)w13978, "room.js:23 at"},
{(const void*)w14039, "street.js:18 door"},
{(const void*)w14338, "shopthings.js:136 pan2"},
{(const void*)w14486, "scene.js:310 exhale"},
{(const void*)w14500, "scene.js:355 leaves"},
{(const void*)w14535, "scene.js:519 function"},
{(const void*)w14719, "profile.js:12 save"},
{(const void*)w14754, "garage.js:46 open"},
{(const void*)w14767, "garage.js:68 function"},
{(const void*)w14793, "crowd.js:28 expect"},
{(const void*)w15003, "surroundlife.js:114 function"},
{(const void*)w15077, "surroundlife.js:193 function"},
{(const void*)w15172, "surround.js:81 function"},
{(const void*)w15202, "surround.js:113 function"},
{(const void*)w15247, "surround.js:160 function"},
{(const void*)w15288, "surround.js:198 step"},
{(const void*)w15311, "surround.js:231 function"},
{(const void*)w15317, "surround.js:245 scare"},
{(const void*)w15325, "surround.js:252 function"},
{(const void*)w15502, "announcer.js:36 function"},
{(const void*)w15519, "announcer.js:55 function"},
{(const void*)f15591, "stage.js:117 line8"},
{(const void*)w15690, "tour.js:30 save"},
{(const void*)w15719, "tour.js:72 guests"},
{(const void*)w15796, "pad.js:37 function"},
{(const void*)w15803, "pad.js:54 rumble"},
{(const void*)w15810, "rumble.js:12 still"},
{(const void*)w15942, "career.js:325 jobsNow"},
{(const void*)w16031, "career.js:464 ok"},
{(const void*)w16064, "career.js:518 function"},
{(const void*)w16127, "career.js:591 winter"},
{(const void*)w16159, "career.js:671 gain"},
{(const void*)w16200, "career.js:876 function"},
{(const void*)w16212, "career.js:883 function"},
{(const void*)w16288, "career.js:939 function"},
{(const void*)w16403, "shoprudy.js:63 function"},
{(const void*)w16514, "shopollie.js:1 DIM"},
{(const void*)w16552, "shopunder.js:14 lies2"},
{(const void*)w16641, "shopollie.js:125 things16"},
{(const void*)w16693, "shopollie.js:184 function"},
{(const void*)w16703, "shopollie.js:191 function"},
{(const void*)w16730, "shophome.js:1 plan"},
{(const void*)w16833, "shophome.js:77 function"},
{(const void*)w16873, "shophome.js:105 answer2"},
{(const void*)w16884, "shophome.js:130 function"},
{(const void*)w16944, "shopshed.js:41 still"},
{(const void*)w16975, "shopshed.js:67 still"},
{(const void*)w17029, "shopshed.js:116 amends"},
{(const void*)w17035, "shopshed.js:155 function"},
{(const void*)w17099, "shoplife.js:4 on9"},
{(const void*)w17125, "shoplife.js:24 at"},
{(const void*)w17206, "shoplife.js:49 function"},
{(const void*)w17235, "shopvoice.js:28 echoOf"},
{(const void*)w17317, "shop.js:30 function"},
{(const void*)w17337, "shop.js:52 settle"},
{(const void*)w17377, "shop.js:92 function"},
{(const void*)w17485, "shopdeal.js:54 function"},
{(const void*)w17486, "shopdeal.js:55 function"},
{(const void*)w17494, "shopdeal.js:60 function"},
{(const void*)w17554, "shopfilm.js:37 function"},
{(const void*)w17913, "weekcard.js:38 fore"},
{(const void*)w18031, "weekcard.js:140 function"},
{(const void*)w18079, "weekcard.js:174 back"},
{(const void*)w18081, "weekcard.js:175 function"},
{(const void*)w18209, "careerview.js:160 facts"},
{(const void*)w18259, "careerview.js:207 function"},
{(const void*)w18288, "careerview.js:240 table"},
{(const void*)w18315, "main.js:39 curveOf"},
{(const void*)w18416, "main.js:238 function"},
{(const void*)w18450, "main.js:285 raceLine"},
{(const void*)w18531, "main.js:337 function"},
{(const void*)w18586, "main.js:407 hear"},
{(const void*)w18608, "main.js:421 point"},
{(const void*)w18659, "main.js:433 back"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
