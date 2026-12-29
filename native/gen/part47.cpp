#include "game.hpp"
// function 7826
Value w65(const Call& c) { (void)c;   const Value D9_6620 = c.fn->held_()[0]; const Value ground4_6623 = c.fn->held_()[1]; const Value o_6622 = c.fn->held_()[2]; const Value z_6624 = c.fn->held_()[3]; const double high4_6632 = num(c.fn->held_()[4]); const Value prof_6627 = c.fn->held_()[5]; const double near11_6628 = num(c.fn->held_()[6]); const double reach5_6629 = num(c.fn->held_()[7]); const Value q2_6631 = c.fn->held_()[8]; const double k_6630 = num(c.fn->held_()[9]); const Value S37_6621 = c.fn->held_()[10];  Value e_6637 = c[0]; 
return ({ Value t594 = get(o_6622, NM(76), SITE(483)); Value t595 = get(o_6622, NM(176), SITE(484)); double t596 = ((num(e_6637) * num(get(S37_6621, NM(160), SITE(485)))) * 0.5); f61(D9_6620, ground4_6623, t594, t595, z_6624, high4_6632, prof_6627, near11_6628, reach5_6629, q2_6631, k_6630, t596, ((num(e_6637) * num(get(S37_6621, NM(161), SITE(486)))) / 2.0)); });
}
// function 9797
Value w158(const Call& c) { (void)c;     Value R3_7530 = c[0]; 
return Value((truthy(get(R3_7530, NM(17), SITE(1426))) ? 1.0 : 0.0));
}
// function 9809
Value w159(const Call& c) { (void)c;   const Value c2_7513 = c.fn->held_()[0];  const Value t2151 = listOf(c[0]); Value x_7538 = element(t2151, 0.0); Value y_7539 = element(t2151, 1.0); Value e_7540 = c[1]; 
return ({ const Value t2152 = c2_7513; const Value t2153 = element(t2152, (truthy(e_7540) ? TX(87) : TX(88))); ({ const Value t2154[] = {x_7538, y_7539}; call(t2153, t2152, t2154, uint32_t(2)); }); });
}
// by2 10226
Value f177(Value q2_7663, Value world_7640, Value dom_7651, Value c2_7648) { 
return ({ const Value t2356 = q2_7663; ({ const Value t2357[] = {Value(function(w178, "", 2, {world_7640, dom_7651, c2_7648}, 2))}; invoke(t2356, NM(21), SITE(1541), t2357, uint32_t(1)); }); });
}
// r 10446
Value f188(double n4_7736, double i_7728) { Globals& G = *now_; 
return ({ const Value t2521[] = {Value(i_7728), Value(n4_7736), Value(31.0)}; call(G.hash_29, undefined, t2521, uint32_t(3)); });
}
// Y 10993
double f197(Value b_7824, Value y_7789, Value m3_7790) { 
return (num(y_7789) - (num(b_7824) * num(m3_7790)));
}
// r 12680
Value f214(double n3_7971, Value world_7947, Box* i_7961) { Globals& G = *now_; 
return ({ const Value t3144[] = {get(world_7947, NM(72), SITE(2030)), Value((940.0 + n3_7971)), i_7961->v}; call(G.hash_29, undefined, t3144, uint32_t(3)); });
}
// pressure 17109
double f377(Value h4_8821) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_8821)) / 288.15)), 5.25588));
}
// function 17180
Value w387(const Call& c) { (void)c;   const Value s2_8848 = c.fn->held_()[0];  Value i_8853 = c[0]; 
return Value(less(get(i_8853, NM(81), SITE(3135)), s2_8848, 1));
}
// corn 22339
Value w511(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7035 = (num(x_9750) - 0.02); double t7036 = (num(y_9751) - 0.02); f494(Value(t7035), Value(t7036), 0.05, 0.2, ({ const Value t7034[] = {TX(339)}; call(tint4_9742, undefined, t7034, uint32_t(1)); }), undefined, area5_9745); });
}
// ball 22434
Value w538(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4];   
return ({ const Value t7138[] = {add(x_9750, Value(0.06)), add(y_9751, Value(0.02)), Value(0.11), ({ const Value t7139[] = {({ const Value t7140 = get(o_9748, NM(121), SITE(4825)); truthy(t7140) ? t7140 : TX(366); })}; call(tint4_9742, undefined, t7139, uint32_t(1)); })}; call(disc_9746, undefined, t7138, uint32_t(4)); });
}
// veil 24608
Value w647(const Call& c) { (void)c;   const bool fine_10376 = truthy(c.fn->held_()[0]); Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_10385 = c[0]; Value t9743 = c[1]; if (t9743.undef()) t9743 = Value(0.26); Value low9_10386 = t9743; Value t9744 = c[2]; if (t9744.undef()) t9744 = Value(0.0); Value hi_10387 = t9744; 
if (!fine_10376) {
return undefined;
}
Value g_10388 = ({ const Value t9745 = c2_10363->v; ({ const Value t9746[] = {Value(0.0), top2_10385, Value(0.0), Value(0.0)}; invoke(t9745, NM(225), SITE(6293), t9746, uint32_t(4)); }); });
(void)({ const Value t9747 = g_10388; ({ const Value t9748[] = {Value(0.0), glue({TX(549), hi_10387, TX(74)})}; invoke(t9747, NM(226), SITE(6294), t9748, uint32_t(2)); }); });
(void)({ const Value t9749 = g_10388; ({ const Value t9750[] = {Value(0.34), TX(482)}; invoke(t9749, NM(226), SITE(6295), t9750, uint32_t(2)); }); });
(void)({ const Value t9751 = g_10388; ({ const Value t9752[] = {Value(0.45), TX(444)}; invoke(t9751, NM(226), SITE(6296), t9752, uint32_t(2)); }); });
(void)({ const Value t9753 = g_10388; ({ const Value t9754[] = {Value(1.0), glue({TX(550), low9_10386, TX(74)})}; invoke(t9753, NM(226), SITE(6297), t9754, uint32_t(2)); }); });
(void)({ const Value t9755 = g_10388; set(c2_10363->v, NM(49), t9755, SITE(6298)); t9755; });
(void)({ const Value t9756 = c2_10363->v; invoke(t9756, NM(134), SITE(6299), nullptr, uint32_t(0)); });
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
// quad 26469
Value f701(Value l_10933, Value f3_10934, Value c2_10877) { 
(void)({ const Value t11699 = c2_10877; invoke(t11699, NM(132), SITE(7496), nullptr, uint32_t(0)); });
(void)({ const Value t11700 = l_10933; ({ const Value t11701[] = {Value(function(w702, "", 2, {c2_10877}, 2))}; invoke(t11700, NM(12), SITE(7497), t11701, uint32_t(1)); }); });
(void)({ const Value t11702 = c2_10877; invoke(t11702, NM(137), SITE(7498), nullptr, uint32_t(0)); });
(void)({ const Value t11703 = f3_10934; set(c2_10877, NM(49), t11703, SITE(7499)); t11703; });
(void)({ const Value t11704 = c2_10877; invoke(t11704, NM(134), SITE(7500), nullptr, uint32_t(0)); });
return undefined;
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
// function 28250
Value w867(const Call& c) { (void)c;     Value S37_11647 = c[0]; 
return ({ Obj* t13593 = object(3); copyInto(t13593, ({ const Value t13594 = S37_11647; ({ const Value t13595[] = {TX(653)}; invoke(t13594, NM(877), SITE(8639), t13595, uint32_t(1)); }); })); t13593->put(NM(631), Value(1.0)); t13593->put(NM(102), ({ const Value t13596 = S37_11647; ({ const Value t13597[] = {TX(943), TX(944)}; invoke(t13596, NM(887), SITE(8640), t13597, uint32_t(2)); }); })); Value{t13593}; });
}
// function 28295
static Sleeper g876(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11657 = c.fn->held_()[0]; Box* i_11669 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t13699 = S37_11657; ({ const Value t13700[] = {Value((num(i_11669->v) * 4.0))}; invoke(t13699, NM(822), SITE(8712), t13700, uint32_t(1)); }); })});
Value b_11670 = ({ const Value t13701 = S37_11657; ({ const Value t13702[] = {TX(665), TX(32)}; invoke(t13701, NM(888), SITE(8713), t13702, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13703 = b_11670; ({ const Value t13704[] = {({ Value t13705 = add(get(S37_11657, NM(0), SITE(8714)), Value(2.2)); add(t13705, Value((num(i_11669->v) * 0.7))); }), get(S37_11657, NM(74), SITE(8715))}; invoke(t13703, NM(886), SITE(8716), t13704, uint32_t(2)); }); })});
(void)({ const double t13706 = (-1.0); set(b_11670, NM(85), Value(t13706), SITE(8717)); t13706; });
(void)(co_await Each{({ const Value t13707 = b_11670; ({ const Value t13708[] = {({ const Value t13709 = S37_11657; ({ const Value t13710[] = {TX(954), TX(955), TX(956), TX(957)}; invoke(t13709, NM(887), SITE(8718), t13710, uint32_t(4)); }); }), ({ const Value t13711 = S37_11657; ({ const Value t13712[] = {Value(22.0), Value(34.0)}; invoke(t13711, NM(86), SITE(8719), t13712, uint32_t(2)); }); })}; invoke(t13707, NM(890), SITE(8720), t13708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13713 = b_11670; ({ const Value t13714[] = {TX(955), Value(3.0)}; invoke(t13713, NM(890), SITE(8721), t13714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13715 = b_11670; ({ const Value t13716[] = {Value(1.0)}; invoke(t13715, NM(892), SITE(8722), t13716, uint32_t(1)); }); })});
co_return undefined;
}
Value w876(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g876(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28314
static Sleeper g882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11675 = c[0]; 
Value o_11676 = ({ const Value t13724 = S37_11675; ({ const Value t13725[] = {TX(740), TX(35)}; invoke(t13724, NM(888), SITE(8728), t13725, uint32_t(2)); }); }); Value h4_11677 = ({ const Value t13726 = S37_11675; ({ const Value t13727[] = {TX(958), o_11676, made(SHAPE(183), {({ const Value t13728 = S37_11675; ({ const Value t13729[] = {TX(959), TX(960), TX(961)}; invoke(t13728, NM(887), SITE(8729), t13729, uint32_t(3)); }); }), TX(962)})}; invoke(t13726, NM(889), SITE(8730), t13727, uint32_t(3)); }); });
(void)({ const double t13730 = (-1.6); set(h4_11677, NM(906), Value(t13730), SITE(8731)); t13730; });
(void)(co_await Each{({ const Value t13731 = o_11676; ({ const Value t13732[] = {add(get(S37_11675, NM(0), SITE(8732)), Value(1.8)), get(S37_11675, NM(74), SITE(8733)), made(SHAPE(169), {Value(1.0)})}; invoke(t13731, NM(886), SITE(8734), t13732, uint32_t(3)); }); })});
(void)({ const double t13733 = (-1.0); set(o_11676, NM(85), Value(t13733), SITE(8735)); t13733; });
Value b_11678 = ({ const Value t13734 = S37_11675; ({ const Value t13735[] = {TX(963), add(get(S37_11675, NM(0), SITE(8736)), Value(0.9)), Value((num(get(S37_11675, NM(74), SITE(8737))) - 0.05))}; invoke(t13734, NM(895), SITE(8738), t13735, uint32_t(3)); }); });
(void)({ const Value t13736 = S37_11675; ({ const Value t13737[] = {TX(964), Value((-22.0)), b_11678}; invoke(t13736, NM(870), SITE(8739), t13737, uint32_t(3)); }); });
(void)({ const bool t13738 = true; set(h4_11677, NM(891), Value(t13738), SITE(8740)); t13738; });
(void)(co_await Each{({ const Value t13739 = h4_11677; ({ const Value t13740[] = {Value((num(get(S37_11675, NM(0), SITE(8741))) - 0.35)), Value((num(get(S37_11675, NM(74), SITE(8742))) - 0.08)), made(SHAPE(169), {Value(0.7)})}; invoke(t13739, NM(886), SITE(8743), t13740, uint32_t(3)); }); })});
(void)({ const double t13741 = 1.0; set(h4_11677, NM(85), Value(t13741), SITE(8744)); t13741; });
(void)({ const double t13742 = 1.0; set(h4_11677, NM(727), Value(t13742), SITE(8745)); t13742; });
(void)(co_await Each{({ const Value t13743 = o_11676; ({ const Value t13744[] = {TX(743), ({ const Value t13745 = S37_11675; ({ const Value t13746[] = {Value(8.0), Value(14.0)}; invoke(t13745, NM(86), SITE(8746), t13746, uint32_t(2)); }); })}; invoke(t13743, NM(890), SITE(8747), t13744, uint32_t(2)); }); })});
if (truthy(({ const Value t13747 = S37_11675; ({ const Value t13748[] = {Value(0.6)}; invoke(t13747, NM(571), SITE(8748), t13748, uint32_t(1)); }); }))) {
(void)({ const Value t13749 = S37_11675; ({ const Value t13750[] = {TX(958), Value((-14.0)), h4_11677}; invoke(t13749, NM(870), SITE(8749), t13750, uint32_t(3)); }); });
}
(void)({ const double t13751 = 0.0; set(h4_11677, NM(727), Value(t13751), SITE(8750)); t13751; });
if (truthy(({ const Value t13752 = S37_11675; ({ const Value t13753[] = {Value(0.5)}; invoke(t13752, NM(571), SITE(8751), t13753, uint32_t(1)); }); }))) {
{
Value p_11679 = ({ const Value t13754 = S37_11675; ({ const Value t13755[] = {TX(5), Value((num(get(h4_11677, NM(0), SITE(8752))) - 1.0)), get(S37_11675, NM(74), SITE(8753)), Value(160.0), made(SHAPE(184), {Value(2.2)})}; invoke(t13754, NM(901), SITE(8754), t13755, uint32_t(5)); }); });
(void)({ p_11679; undefined; });
(void)({ const Value t13756 = S37_11675; ({ const Value t13757[] = {TX(965), Value((-26.0)), h4_11677}; invoke(t13756, NM(870), SITE(8755), t13757, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13758 = o_11676; ({ const Value t13759[] = {TX(773), Value(2.0)}; invoke(t13758, NM(890), SITE(8756), t13759, uint32_t(2)); }); })});
}
}
(void)({ const bool t13760 = true; set(b_11678, NM(896), Value(t13760), SITE(8757)); t13760; });
(void)({ const bool t13761 = false; set(h4_11677, NM(891), Value(t13761), SITE(8758)); t13761; });
(void)(co_await Each{({ const Value t13762 = o_11676; ({ const Value t13763[] = {Value(1.0), made(SHAPE(169), {Value(1.0)})}; invoke(t13762, NM(892), SITE(8759), t13763, uint32_t(2)); }); })});
co_return undefined;
}
Value w882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28390
Value w890(const Call& c) { (void)c;     Value a2_11696 = c[0]; 
return ({ const Value t13870 = a2_11696; ({ const Value t13871[] = {Value(1.0)}; invoke(t13870, NM(892), SITE(8831), t13871, uint32_t(1)); }); });
}
// function 28679
Value w937(const Call& c) { (void)c;   const Value S37_11784 = c.fn->held_()[0];  Value h4_11791 = c[0]; Value i_11792 = c[1]; 
return ({ const Value t14519 = h4_11791; ({ const Value t14520[] = {({ Value t14521 = add(get(S37_11784, NM(0), SITE(9290)), Value(2.0)); add(t14521, Value((num(i_11792) * 1.3))); }), Value((num(get(S37_11784, NM(74), SITE(9291))) - 0.05)), made(SHAPE(169), {Value(2.4)})}; invoke(t14519, NM(886), SITE(9292), t14520, uint32_t(3)); }); });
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
// deepOurs 33539
Value f1407(Value x_13095, Value z_13096, Value L2_13046, Value w_13059, Value d_13060) { Globals& G = *now_; 
return ({ const Value t22543[] = {L2_13046, x_13095, z_13096, Value((num(w_13059) * 0.5)), Value((num(d_13060) * 0.6))}; call(G.deepIn_969, undefined, t22543, uint32_t(5)); });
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
// function 37341
Value w1455(const Call& c) { (void)c;     Value p_13416 = c[0]; 
return element(p_13416, 0.0);
}
// disc 41980
Value f1599(Value m3_14520, bool fine_14525, Value base9_14283, Value ctx_14255, Value line8_14524, Value lv_14268, Value tone3_14273, double fin2_14270, Value blur3_14518, double turn4_14519, double u_14281) { Globals& G = *now_; 
if ((!truthy(get(m3_14520, NM(207), SITE(17339))) || !fine_14525)) {
return undefined;
}
const Value t26143 = listOf(get(m3_14520, NM(207), SITE(17340))); Value A3_14535 = element(t26143, 0.0); Value B8_14536 = element(t26143, 1.0); Value H5_14537 = element(t26143, 3.0);
(void)f1595(Value(function(w1600, "", 0, {A3_14535, B8_14536, base9_14283, ctx_14255, line8_14524, tone3_14273, Value(u_14281)}, 2)), ctx_14255, turn4_14519);
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t26145 = ({ const Value t26144[] = {TX(204)}; call(tone3_14273, undefined, t26144, uint32_t(1)); }); set(ctx_14255, NM(49), t26145, SITE(17341)); t26145; });
(void)({ const double t26147 = ({ double t26146 = (num(base9_14283) * fin2_14270); (t26146 * (1.0 - num(blur3_14518))); }); set(ctx_14255, NM(151), Value(t26147), SITE(17342)); t26147; });
(void)({ const Value t26148 = ctx_14255; invoke(t26148, NM(132), SITE(17343), nullptr, uint32_t(0)); });
{ double k2_14538 = 0.0;
for (; ({ double t26150 = k2_14538; (t26150 < (num(H5_14537) * 3.0)); }); (k2_14538 = (k2_14538 + 1.0))) {
{
double t_14539 = ({ double t26152 = ({ double t26151 = k2_14538; (t26151 * G.TAU21_1091); }); (t26152 / (num(H5_14537) * 3.0)); }); Value q2_14540 = add(B8_14536, Value(({ double t26154 = (num(A3_14535) - num(B8_14536)); (t26154 * num(({ Value t26153 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t26153, Jmod(k2_14538, 3.0)); }))); }))); double x2_14541 = (num(q2_14540) * std::cos(t_14539)); double y2_14542 = (num(q2_14540) * std::sin(t_14539));
(void)({ const Value t26155 = ctx_14255; ({ const Value t26156[] = {Value((x2_14541 + 0.42)), Value(y2_14542)}; invoke(t26155, NM(139), SITE(17344), t26156, uint32_t(2)); }); });
(void)({ const Value t26157 = ctx_14255; ({ const Value t26158[] = {Value(x2_14541), Value(y2_14542), Value(0.42), Value(0.0), Value(G.TAU21_1091)}; invoke(t26157, NM(146), SITE(17345), t26158, uint32_t(5)); }); });
}
} }
(void)({ const Value t26159 = ctx_14255; invoke(t26159, NM(134), SITE(17346), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26160 = base9_14283; set(ctx_14255, NM(151), t26160, SITE(17347)); t26160; });
(void)({ const Value t26162 = ({ const Value t26161[] = {TX(1527)}; call(tone3_14273, undefined, t26161, uint32_t(1)); }); set(ctx_14255, NM(131), t26162, SITE(17348)); t26162; });
(void)({ const double t26163 = 1.3; set(ctx_14255, NM(135), Value(t26163), SITE(17349)); t26163; });
(void)({ const Value t26164 = ctx_14255; invoke(t26164, NM(132), SITE(17350), nullptr, uint32_t(0)); });
{ double k2_14543 = 0.0;
for (; (k2_14543 < 6.0); (k2_14543 = (k2_14543 + 1.0))) {
{
double t_14544 = (({ double t26166 = k2_14543; (t26166 * G.TAU21_1091); }) / 6.0);
(void)({ const Value t26167 = ctx_14255; ({ const Value t26168[] = {Value(((num(get(m3_14520, NM(1043), SITE(17351))) * 0.7) * std::cos((t_14544 - 0.3)))), Value(((num(get(m3_14520, NM(1043), SITE(17352))) * 0.7) * std::sin((t_14544 - 0.3))))}; invoke(t26167, NM(139), SITE(17353), t26168, uint32_t(2)); }); });
(void)({ const Value t26169 = ctx_14255; ({ const Value t26170[] = {Value((num(add(B8_14536, Value(0.5))) * std::cos(t_14544))), Value((num(add(B8_14536, Value(0.5))) * std::sin(t_14544)))}; invoke(t26169, NM(138), SITE(17354), t26170, uint32_t(2)); }); });
}
} }
(void)({ const Value t26171 = ctx_14255; invoke(t26171, NM(136), SITE(17355), nullptr, uint32_t(0)); });
return undefined;
}
// range 44414
Value f1771(Value l_15737, Value r_15738, double x_15739, double foot7_15740, Value tall_15741, double wa_15742, double n3_15743, Value lean5_15744, Value W6_15745, double steep2_15746) { Globals& G = *now_; if (missing(steep2_15746)) steep2_15746 = 0.0; 
(void)f1770(l_15737, r_15738, Value(x_15739), Value(foot7_15740), tall_15741, wa_15742, add(({ const Value t28242[] = {Value(1.5), Value(2.6)}; call(r_15738, undefined, t28242, uint32_t(2)); }), Value(steep2_15746)), lean5_15744, undefined);
{ double i_15747 = 0.0;
for (; (i_15747 < n3_15743); (i_15747 = (i_15747 + 1.0))) {
{
double d_15748 = (less(call(r_15738, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_15749 = ({ Value t28245 = ({ const Value t28244[] = {Value(0.25), Value(0.82)}; call(r_15738, undefined, t28244, uint32_t(2)); }); (num(t28245) * (1.0 - (0.1 * i_15747))); }); double off3_15750 = (wa_15742 * num(({ const Value t28246[] = {Value(0.45), Value(1.25)}; call(r_15738, undefined, t28246, uint32_t(2)); })));
(void)({ Value t28252 = ({ const Value t28247[] = {Value((x_15739 + (d_15748 * off3_15750))), Value((num(W6_15745) * 0.14)), Value((num(W6_15745) * 0.86))}; call(G.clamp_25, undefined, t28247, uint32_t(3)); }); double t28253 = ((num(tall_15741) * k_15749) * (1.0 - ((0.35 * off3_15750) / wa_15742))); double t28254 = (wa_15742 * num(({ const Value t28248[] = {Value(0.32), Value(0.62)}; call(r_15738, undefined, t28248, uint32_t(2)); }))); Value t28255 = ({ const Value t28249[] = {Value(1.3), Value(2.4)}; call(r_15738, undefined, t28249, uint32_t(2)); }); double t28256 = (num(lean5_15744) * num(({ const Value t28250[] = {Value(0.6), Value(1.3)}; call(r_15738, undefined, t28250, uint32_t(2)); }))); f1770(l_15737, r_15738, t28252, Value(foot7_15740), Value(t28253), t28254, t28255, Value(t28256), ({ const Value t28251[] = {Value((-0.04)), Value(0.12)}; call(r_15738, undefined, t28251, uint32_t(2)); })); });
}
} }
return undefined;
}
// edge2 47537
Value f1826(Value shapes9_16562, Value mid6_16563) { 
Value best2_16564 = null;
for (Walk t29649(shapes9_16562); t29649.next();) { Value P14_16565 = t29649.now();
{
double top2_16566 = num(({ const Value t29650 = global(NM(39), SITE(19402)); ({ Arr* t29651 = array(1); spread(t29651, ({ const Value t29652 = P14_16565; ({ const Value t29653[] = {Value(function(w1827, "", 1, {}, 2))}; invoke(t29652, NM(41), SITE(19403), t29653, uint32_t(1)); }); })); const Value t29651r = invoke(t29650, NM(252), SITE(19404), t29651->a, uint32_t(t29651->n)); keep(t29651); t29651r; }); })); Value foot7_16567 = ({ const Value t29654 = P14_16565; ({ const Value t29655[] = {Value(function(w1828, "", 2, {}, 2))}; invoke(t29654, NM(473), SITE(19405), t29655, uint32_t(1)); }); });
if (truthy(({ const Value t29657 = best2_16564; !truthy(t29657) ? t29657 : Value(({ Value t29656 = element(foot7_16567, 0.0); less(t29656, element(element(best2_16564, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16564 = listed({foot7_16567, ({ const Value t29660 = ({ const Value t29658 = P14_16565; ({ const Value t29659[] = {Value(function(w1829, "", 1, {Value(top2_16566)}, 2))}; invoke(t29658, NM(4), SITE(19406), t29659, uint32_t(1)); }); }); ({ const Value t29661[] = {Value(function(w1830, "", 2, {}, 2))}; invoke(t29660, NM(473), SITE(19407), t29661, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t29663 = best2_16564; !truthy(t29663) ? t29663 : Value((({ Value t29662 = element(element(best2_16564, 1.0), 1.0); (num(t29662) - num(element(element(best2_16564, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16564, 0.0), 0.0)) - num(mid6_16563))), element(element(best2_16564, 0.0), 1.0), Value((num(element(element(best2_16564, 1.0), 0.0)) - num(mid6_16563))), element(element(best2_16564, 1.0), 1.0)}) : null);
}
// edge6 50284
Value f1886(double dir_17472, Value own__17467, Box* s2_17116, double wide3_17466) { 
double q2_17473 = 0.0;
{ double i_17476 = 1.0;
for (; (i_17476 <= 8.0); (i_17476 = (i_17476 + 1.0))) {
if (({ Value t32231 = ({ const Value t32229[] = {add(s2_17116->v, Value((((dir_17472 * wide3_17466) * i_17476) / 8.0)))}; call(own__17467, undefined, t32229, uint32_t(1)); }); !equal(t32231, ({ const Value t32230[] = {s2_17116->v}; call(own__17467, undefined, t32230, uint32_t(1)); })); })) {
{
(void)(q2_17473 = i_17476);
break;
}
}
} }
if (!truthy(q2_17473)) {
return null;
}
double lo_17474 = ((wide3_17466 * (q2_17473 - 1.0)) / 8.0); double hi_17475 = ((wide3_17466 * q2_17473) / 8.0);
{ double i_17477 = 0.0;
for (; (i_17477 < 9.0); (i_17477 = (i_17477 + 1.0))) {
{
double m3_17478 = (({ double t32233 = lo_17474; (t32233 + hi_17475); }) / 2.0);
if (({ Value t32236 = ({ const Value t32234[] = {add(s2_17116->v, Value((dir_17472 * m3_17478)))}; call(own__17467, undefined, t32234, uint32_t(1)); }); !equal(t32236, ({ const Value t32235[] = {s2_17116->v}; call(own__17467, undefined, t32235, uint32_t(1)); })); })) { (void)(hi_17475 = m3_17478);
 } else { (void)(lo_17474 = m3_17478);
 }
}
} }
return add(s2_17116->v, Value((dir_17472 * hi_17475)));
}
// put5 51328
Value f1947(Value pick7_17948, Value col_17949, double al_17950, double from3_17951, Box* c2_17093, Value l_17919, Value name_17920, Box* WX_17147, Value line_2_17929, Value move__17928) { Globals& G = *now_; if (missing(from3_17951)) from3_17951 = 0.0; 
if ((al_17950 < 0.02)) {
return undefined;
}
bool any2_17952 = false;
(void)({ const Value t33522 = c2_17093->v; invoke(t33522, NM(132), SITE(21690), nullptr, uint32_t(0)); });
{ double i_17953 = 0.0;
for (; ({ double t33524 = i_17953; less(Value(t33524), lengthOf(l_17919, SITE(21691)), 0); }); (void)(i_17953 = (i_17953 + 5.0))) {
{
Value T5_17954 = element(l_17919, (i_17953 + 3.0));
if (less(T5_17954, Value((28.0 + from3_17951)), 0)) {
continue;
}
Value w2_17955 = ({ const Value t33525[] = {name_17920, element(l_17919, i_17953)}; call(G.workOf_259, undefined, t33525, uint32_t(2)); });
if (!truthy(w2_17955)) {
return undefined;
}
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33526 = WX_17147->v; ({ const Value t33527[] = {element(l_17919, (i_17953 + 1.0)), element(l_17919, (i_17953 + 4.0)), name_17920}; invoke(t33526, NM(411), SITE(21692), t33527, uint32_t(3)); }); }));
}
for (Walk t33528(({ const Value t33529[] = {w2_17955}; call(pick7_17948, undefined, t33529, uint32_t(1)); })); t33528.next();) { Value q2_17956 = t33528.now();
{
Value X_17957 = element(l_17919, (i_17953 + 1.0)); Value Y2_17958 = element(l_17919, (i_17953 + 2.0));
(void)(any2_17952 = true);
if (equal(get(c2_17093->v, NM(278), SITE(21693)), Value(true))) {
{
(void)({ const Value t33530 = c2_17093->v; ({ const Value t33531[] = {q2_17956, X_17957, Y2_17958, T5_17954, Value(1.0), G.BEND_1423}; invoke(t33530, NM(1311), SITE(21694), t33531, uint32_t(6)); }); });
continue;
}
}
{ double e_17959 = 0.0;
for (; ({ double t33533 = e_17959; less(Value(t33533), lengthOf(q2_17956, SITE(21695)), 0); }); (e_17959 = (e_17959 + 1.0))) {
{
Value y_17960 = element(element(q2_17956, e_17959), 1.0); Value x_17961 = add(X_17957, Value((num(({ Value t33534 = element(element(q2_17956, e_17959), 0.0); add(t33534, Value(((num(G.BEND_1423) * num(y_17960)) * num(y_17960)))); })) * num(T5_17954))));
if (truthy(e_17959)) { (void)({ const Value t33535 = line_2_17929; ({ const Value t33536[] = {c2_17093->v, x_17961, Value((num(Y2_17958) - (num(y_17960) * num(T5_17954))))}; invoke(t33535, NM(272), SITE(21696), t33536, uint32_t(3)); }); });
 } else { (void)({ const Value t33537 = move__17928; ({ const Value t33538[] = {c2_17093->v, x_17961, Value((num(Y2_17958) - (num(y_17960) * num(T5_17954))))}; invoke(t33537, NM(272), SITE(21697), t33538, uint32_t(3)); }); });
 }
}
} }
(void)(any2_17952 = true);
}
}
}
} }
if (any2_17952) {
{
(void)({ Value t33542 = c2_17093->v; ({ const Value t33541 = ({ const Value t33539[] = {col_17949, ({ const Value t33540[] = {Value(al_17950)}; call(G.clamp_25, undefined, t33540, uint32_t(1)); })}; call(G.css_1312, undefined, t33539, uint32_t(2)); }); set(t33542, NM(49), t33541, SITE(21698)); t33541; }); });
(void)({ const Value t33543[] = {Value(function(w1948, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33543, uint32_t(1)); });
}
}
return undefined;
}
// function 51531
Value w1970(const Call& c) { Globals& G = *now_; (void)c;   const double m3_18049 = num(c.fn->held_()[0]); const Value lit6_18059 = c.fn->held_()[1]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18052 = c.fn->held_()[6]; Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18053 = num(c.fn->held_()[8]); const Value i_18048 = c.fn->held_()[9];  const Value t34321 = listOf(c[0]); Value a2_18090 = element(t34321, 0.0); Value b_18091 = element(t34321, 1.0); Value j_18092 = c[1]; 
Value q2_18093 = ({ const Value t34322[] = {Value((m3_18049 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp_25, undefined, t34322, uint32_t(3)); });
(void)({ Value t34324 = c2_17093->v; ({ const Value t34323 = f1966(Value(0.9), j_18092, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34324, NM(49), t34323, SITE(22150)); t34323; }); });
(void)({ const Value t34325 = c2_17093->v; ({ const Value t34326[] = {({ Value t34327 = X_18050->v; add(t34327, Value((num(a2_18090) * m3_18049))); }), Value(({ Value t34328 = y_18051->v; (num(t34328) - (num(b_18091) * m3_18049)); })), q2_18093, q2_18093}; invoke(t34325, NM(235), SITE(22151), t34326, uint32_t(4)); }); });
return undefined;
}
// fade 49886
double f2113(Value z_19099, Box* airy2_17184, Box* L2_17146, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
return ({ double t36717 = (f2112(z_19099, st4_17096, here3_17117) * 0.92); (t36717 + ({ double t36716 = ({ double t36715 = (0.2 * num(get(L2_17146->v, NM(223), SITE(23529)))); (t36715 * num(({ const Value t36714[] = {z_19099, Value(200.0), Value(9000.0)}; call(G.ease_28, undefined, t36714, uint32_t(3)); }))); }); (t36716 * (1.0 - f2112(z_19099, st4_17096, here3_17117))); })); });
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
// back 64505
Value w2455(const Call& c) { (void)c;   const double x_21196 = num(c.fn->held_()[0]); const double r_21197 = num(c.fn->held_()[1]); const Value s2_21198 = c.fn->held_()[2]; const Value P14_21194 = c.fn->held_()[3]; const Value wood4_21199 = c.fn->held_()[4];   
return f2454(0.9, 3.0, x_21196, r_21197, s2_21198, P14_21194, wood4_21199);
}
// function 66603
Value w2514(const Call& c) { (void)c;   const Value area5_21698 = c.fn->held_()[0]; const Value P14_21694 = c.fn->held_()[1]; const double m3_21691 = num(c.fn->held_()[2]);  Value l_21703 = c[0]; Value f3_21704 = c[1]; Value t41881 = c[2]; if (t41881.undef()) t41881 = Value(true); Value s2_21705 = t41881; 
Value a2_21706 = Value(1000000000.0); Value b_21707 = Value((-1000000000.0)); Value c2_21708 = Value(1000000000.0); Value d_21709 = Value((-1000000000.0));
if (truthy(s2_21705)) {
for (Walk t41882(l_21703); t41882.next();) { Value p_21710 = t41882.now();
{
if (({ Value t41883 = element(p_21710, 0.0); less(t41883, a2_21706, 0); })) {
(void)(a2_21706 = element(p_21710, 0.0));
}
if (({ Value t41884 = element(p_21710, 0.0); less(t41884, b_21707, 1); })) {
(void)(b_21707 = element(p_21710, 0.0));
}
if (({ Value t41885 = element(p_21710, 1.0); less(t41885, c2_21708, 0); })) {
(void)(c2_21708 = element(p_21710, 1.0));
}
if (({ Value t41886 = element(p_21710, 1.0); less(t41886, d_21709, 1); })) {
(void)(d_21709 = element(p_21710, 1.0));
}
}
}
}
(void)({ const Value t41887 = area5_21698; ({ const Value t41888[] = {P14_21694, l_21703, f3_21704, ({ const Value t41892 = s2_21705; !truthy(t41892) ? t41892 : Value(((({ double t41891 = ({ Value t41889 = b_21707; (num(t41889) - num(a2_21706)); }); Jmax(t41891, ({ Value t41890 = d_21709; (num(t41890) - num(c2_21708)); })); }) * m3_21691) > 8.0)); })}; invoke(t41887, NM(272), SITE(26848), t41888, uint32_t(4)); }); });
return undefined;
}
// out7 67640
Value f2563(Value c2_22003, Value l_22011) { 
(void)({ const Value t42519 = c2_22003; invoke(t42519, NM(132), SITE(27230), nullptr, uint32_t(0)); });
(void)({ const Value t42520 = l_22011; ({ const Value t42521[] = {Value(function(w2564, "", 2, {c2_22003}, 2))}; invoke(t42520, NM(12), SITE(27231), t42521, uint32_t(1)); }); });
(void)({ const Value t42522 = c2_22003; invoke(t42522, NM(137), SITE(27232), nullptr, uint32_t(0)); });
return undefined;
}
// r 67966
Value f2595(double e_22298, Value sd_22283, Value n3_22267, Box* i_22287) { Globals& G = *now_; 
return ({ const Value t43021[] = {sd_22283, Value(((1960.0 + (num(n3_22267) * 10.0)) + e_22298)), i_22287->v}; call(G.hash_29, undefined, t43021, uint32_t(3)); });
}
// ok2 69683
Value f2629(double X_22610, Value K_22594) { 
return ({ const Value t43827 = ({ const Value t43823 = get(K_22594, NM(173), SITE(27987)); ({ const Value t43824[] = {Value(function(w2630, "", 1, {Value(X_22610)}, 2))}; invoke(t43823, NM(8), SITE(27988), t43824, uint32_t(1)); }); }); !truthy(t43827) ? t43827 : ({ const Value t43825 = K_22594; ({ const Value t43826[] = {Value(X_22610), Value(14.0)}; invoke(t43825, NM(269), SITE(27989), t43826, uint32_t(2)); }); }); });
}
// function 81715
Value w2865(const Call& c) { (void)c;   const Value q2_24692 = c.fn->held_()[0]; Box* k_24775 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_24776 = c[0]; 
return Value(({ double t48629 = ({ double t48626 = ({ double t48625 = ({ Value t48624 = ({ Value t48623 = get(q2_24692, NM(1547), SITE(30701)); element(t48623, k_24775->v); }); (num(t48624) - num(get(o_24776, NM(81), SITE(30702)))); }); (t48625 * num(get(o_24776, NM(85), SITE(30703)))); }); (t48626 - (num(get(o_24776, NM(11), SITE(30704))) / 2.0)); }); (t48629 < ({ double t48628 = (14.0 + (num(get(o_24776, NM(141), SITE(30705))) * 2.0)); (t48628 + (({ Value t48627 = get(o_24776, NM(141), SITE(30706)); (num(t48627) * num(get(o_24776, NM(141), SITE(30707)))); }) / 3.0)); })); }));
}
// make6 82094
Value f2874(double n3_24847, double W6_24844, double H5_24845, Value q2_24841, Value lo_24837, Value paint4_24840) { Globals& G = *now_; 
Value el2_24848 = ({ const Value t48688 = global(NM(30), SITE(30746)); ({ const Value t48689[] = {TX(303)}; invoke(t48688, NM(591), SITE(30747), t48689, uint32_t(1)); }); });
(void)({ const double t48690 = W6_24844; set(el2_24848, NM(51), Value(t48690), SITE(30748)); t48690; });
(void)({ const double t48691 = H5_24845; set(el2_24848, NM(338), Value(t48691), SITE(30749)); t48691; });
Value c2_24849 = ({ const Value t48692 = el2_24848; ({ const Value t48693[] = {TX(304)}; invoke(t48692, NM(592), SITE(30750), t48693, uint32_t(1)); }); });
if (!truthy(c2_24849)) {
return null;
}
(void)({ const Value t48694 = c2_24849; ({ const Value t48695[] = {q2_24841, Value(0.0), Value(0.0), Value((-num(q2_24841))), Value((W6_24844 / 2.0)), Value(((H5_24845 - 1.0) + (num(lo_24837) * num(q2_24841))))}; invoke(t48694, NM(1008), SITE(30751), t48695, uint32_t(6)); }); });
(void)({ const Value t48696[] = {({ const Value t48697[] = {c2_24849, Value(n3_24847), Value(({ double t48698 = (1.0 / num(q2_24841)); (t48698 * num(call(G.dpr_2371, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2367, t48697, uint32_t(3)); })}; call(paint4_24840, undefined, t48696, uint32_t(1)); });
return el2_24848;
}
// function 84013
Value w2980(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_25476 = c.fn->held_()[0]; const double X_25481 = num(c.fn->held_()[1]); const Value r_25480 = c.fn->held_()[2];   
return ({ const Value t50118 = U2_25476; ({ const Value t50119[] = {TX(1995), Value(X_25481), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t50120[] = {Value(1.0)}; call(r_25480, undefined, t50120, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2374, NM(1580), SITE(31672))}; invoke(t50118, NM(904), SITE(31673), t50119, uint32_t(7)); }); });
}
// function 84929
Value w3081(const Call& c) { (void)c;     Value q2_26137 = c[0]; 
return q2_26137;
}
// function 87144
Value w3181(const Call& c) { (void)c;     Value R4_26983 = c[0]; 
return Value((truthy(get(R4_26983, NM(66), SITE(33803))) ? 1.0 : 0.0));
}
// function 87701
Value w3206(const Call& c) { (void)c;   const Value x_27164 = c.fn->held_()[0]; const double C3_27176 = num(c.fn->held_()[1]); const double S37_27177 = num(c.fn->held_()[2]); const double R3_27166 = num(c.fn->held_()[3]); const double y_27165 = num(c.fn->held_()[4]);  const Value t53985 = listOf(c[0]); Value u_27179 = element(t53985, 0.0); Value v_27180 = element(t53985, 1.0); 
return listed({add(x_27164, Value((({ double t53986 = (num(u_27179) * C3_27176); (t53986 - (num(v_27180) * S37_27177)); }) * R3_27166))), Value((y_27165 + (({ double t53987 = (num(u_27179) * S37_27177); (t53987 + (num(v_27180) * C3_27176)); }) * R3_27166)))});
}
// function 89380
Value w3281(const Call& c) { (void)c;   const Value c2_27711 = c.fn->held_()[0];   
return ({ const Value t55128 = c2_27711; invoke(t55128, NM(134), SITE(34796), nullptr, uint32_t(0)); });
}
// back4 89955
double f3346(double Zf_28138) { 
return Zf_28138;
}
Value w3346(const Call& c) { (void)c; const double Zf_28138 = num(c.fn->held_()[0]); return Value(f3346(Zf_28138)); }
// behindTown 90606
Value f3403(Value K_28616) { Globals& G = *now_; 
if (truthy(({ const Value t57390[] = {K_28616, listed({TX(2125)})}; call(G.looksAt_2741, undefined, t57390, uint32_t(2)); }))) {
(void)({ double t57391 = G.FZ_2692; Value t57392 = listed({TX(2125)}); f3264(K_28616, t57391, 13.0, t57392, Value(function(w3404, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t57393[] = {K_28616, listed({TX(1317)})}; call(G.looksAt_2741, undefined, t57393, uint32_t(2)); }))) {
(void)({ double t57394 = G.FZ_2692; Value t57395 = listed({TX(1317)}); f3264(K_28616, t57394, 9.4, t57395, Value(function(w3405, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t57396[] = {K_28616, listed({TX(139)})}; call(G.looksAt_2741, undefined, t57396, uint32_t(2)); }))) {
(void)({ double t57397 = G.FZ_2692; Value t57398 = listed({TX(139)}); f3264(K_28616, t57397, 15.0, t57398, Value(function(w3407, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// lineTo 94878
Value w3493(const Call& c) { (void)c; Value self = c.self;  const Value own8_29342 = c.fn->held_()[0]; Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29380 = c[0]; Value y_29381 = c[1]; 
(void)f3489(self, x_29380, y_29381, undefined, cur_29345, subs_29344, M6_29343);
(void)({ const Value t59588 = get(own8_29342, NM(138), SITE(36917)); ({ const Value t59589[] = {self, x_29380, y_29381}; invoke(t59588, NM(272), SITE(36918), t59589, uint32_t(3)); }); });
return undefined;
}
// function 98397
Value w3661(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_30390 = num(c.fn->held_()[2]);  Value q2_30419 = c[0]; 
return listed({element(q2_30419, 0.0), element(q2_30419, 1.0), add(add(B8_30124->v, D9_30125->v), Value(o_30390))});
}
// function 98447
Value w3678(const Call& c) { (void)c;   const Value p_30471 = c.fn->held_()[0];  Value e_30473 = c[0]; 
return Value(equal(element(e_30473, 0.0), p_30471));
}
// V3 99954
Value f3806(Value p_31360, double u_31361, double v_31362, Value b_31354, Value e_31352) { 
return ({ const Value t63006 = b_31354; ({ const Value t63007[] = {Value(({ Value t63008 = element(p_31360, 0.0); (num(t63008) - num(element(e_31352, 0.0))); })), Value(({ Value t63009 = element(p_31360, 1.0); (num(t63009) - num(element(e_31352, 1.0))); })), Value(({ Value t63010 = element(p_31360, 2.0); (num(t63010) - num(element(e_31352, 2.0))); })), Value(u_31361), Value(v_31362)}; invoke(t63006, NM(5), SITE(39403), t63007, uint32_t(5)); }); });
}
// function 102228
Value w3909(const Call& c) { (void)c;   const double n3_31878 = num(c.fn->held_()[0]); Box* a2_31879 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_31898 = c[0]; Value i_31899 = c[1]; 
double r_31900 = Jmin(Jmin(9.0, num(i_31899)), (n3_31878 - num(i_31899)));
double s2_31901 = 0.0; double g_31902 = 0.0;
{ double e_31903 = (-r_31900);
for (; (e_31903 <= r_31900); (e_31903 = (e_31903 + 1.0))) {
{
double q2_31904 = ((r_31900 + 1.0) - std::fabs(e_31903));
(void)(s2_31901 = ({ double t64206 = s2_31901; (t64206 + (q2_31904 * num(({ Value t64205 = a2_31879->v; element(t64205, add(i_31899, Value(e_31903))); })))); }));
(void)(g_31902 = (g_31902 + q2_31904));
}
} }
return Value(({ double t64207 = s2_31901; (t64207 / g_31902); }));
}
// P14 102497
Value f3978(double t_32236, double x_32237, Value sx_32228, Value r_32226, Value a2_32211) { 
return listed({Value((num(sx_32228) * x_32237)), add(r_32226, Value((num(r_32226) * std::sin(t_32236)))), ({ Value t64507 = get(a2_32211, NM(0), SITE(40190)); add(t64507, Value((num(r_32226) * std::cos(t_32236)))); })});
}
// function 102906
Value w4046(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32603 = c.fn->held_()[0]; const Value v_32604 = c.fn->held_()[1]; const Value q2_32587 = c.fn->held_()[2]; const double at11_32608 = num(c.fn->held_()[3]);   
(void)({ const Value t64898[] = {P14_32603, Value((num(element(v_32604, 1.0)) * 0.5)), add(element(v_32604, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3173, undefined, t64898, uint32_t(5)); });
if (truthy(get(q2_32587, NM(1718), SITE(40369)))) { (void)({ const Value t64899 = q2_32587; ({ const Value t64900[] = {P14_32603}; invoke(t64899, NM(1718), SITE(40370), t64900, uint32_t(1)); }); });
 } else { (void)({ Value t64902 = ({ const Value t64901[] = {element(v_32604, 0.0), element(v_32604, 2.0), Value(0.62)}; call(G.I_3160, undefined, t64901, uint32_t(3)); }); Value t64903 = ({ 0.0; undefined; }); f4049(P14_32603, Value((at11_32608 * 1.06)), t64902, 1.0, TX(2304), t64903, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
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
// function 104974
Value w4064(const Call& c) { (void)c;     Value v_32677 = c[0]; 
return Value((num(v_32677) * 0.7));
}
// d 107723
double f4094(Value a2_32846, Value b_32847) { 
return ({ const double t65771 = ({ double t65770 = ({ Value t65768 = get(b_32847, NM(0), SITE(40732)); (num(t65768) - num(get(a2_32846, NM(0), SITE(40733)))); }); Jhypot(t65770, ({ Value t65769 = get(b_32847, NM(33), SITE(40734)); (num(t65769) - num(get(a2_32846, NM(33), SITE(40735)))); })); }); truthy(t65771) ? t65771 : 0.000001; });
}
// function 120663
Value w4108(const Call& c) { (void)c;     Value h4_32939 = c[0]; 
return Value(equal(get(h4_32939, NM(9), SITE(40840)), TX(138)));
}
// P14 130718
Value w4173(const Call& c) { (void)c;   const Value cx_33447 = c.fn->held_()[0]; const Value k_33446 = c.fn->held_()[1]; const Value cy_33448 = c.fn->held_()[2];  Value X_33462 = c[0]; Value Y_33463 = c[1]; 
return listed({add(cx_33447, Value((num(X_33462) * num(k_33446)))), Value((num(cy_33448) - (num(Y_33463) * num(k_33446))))});
}
// untilStop 132117
Value f4217(Value ghost2_33677, Value finish2_33678, Value end_33679) { 
Value n3_33680 = ({ const Value t67529 = ghost2_33677; ({ const Value t67530[] = {Value(function(w4218, "", 1, {finish2_33678}, 2))}; invoke(t67529, NM(475), SITE(41733), t67530, uint32_t(1)); }); });
if (less(n3_33680, Value(0.0), 0)) {
(void)(n3_33680 = Value((num(lengthOf(ghost2_33677, SITE(41734))) - 1.0)));
}
Value pos_33681 = ({ const Value t67531 = ghost2_33677; ({ const Value t67532[] = {Value(0.0), add(n3_33680, Value(1.0))}; invoke(t67531, NM(187), SITE(41735), t67532, uint32_t(2)); }); });
Value p_33682 = element(pos_33681, n3_33680); double v_33683 = (({ Value t67533 = element(pos_33681, n3_33680); (num(t67533) - num(element(pos_33681, Jmax(0.0, (num(n3_33680) - 1.0))))); }) * 10.0);
double dec_33684 = Jmax(6.9, ({ double t67536 = ({ double t67534 = v_33683; (t67534 * v_33683); }); (t67536 / (2.0 * Jmax(5.0, ({ double t67535 = (num(end_33679) - 12.0); (t67535 - num(p_33682)); })))); }));
while (((v_33683 > 0.0) && less(lengthOf(pos_33681, SITE(41736)), Value(2400.0), 0))) {
{
(void)(v_33683 = Jmax(0.0, (v_33683 - (dec_33684 * 0.1))));
(void)(p_33682 = ({ Value t67537 = p_33682; add(t67537, Value((v_33683 * 0.1))); }));
(void)({ const Value t67538 = pos_33681; ({ const Value t67539[] = {p_33682}; invoke(t67538, NM(5), SITE(41737), t67539, uint32_t(1)); }); });
}
}
return pos_33681;
}
// luck 139407
Value f4265(Value n3_33974, Box* die2_33842, Value s2_33968, Value now3_33969) { 
return ({ const Value t68028[] = {({ const Value t68029 = get(s2_33968, NM(72), SITE(42260)); truthy(t68029) ? t68029 : Value(1.0); }), now3_33969, n3_33974}; call(die2_33842->v, undefined, t68028, uint32_t(3)); });
}
// function 139474
Value w4278(const Call& c) { (void)c;     Value f3_34018 = c[0]; 
return get(f3_34018, NM(452), SITE(42358));
}
// function 139485
Value w4281(const Call& c) { (void)c;   const Value k_34025 = c.fn->held_()[0];  Value e_34032 = c[0]; 
return Value(equal(get(e_34032, NM(107), SITE(42384)), k_34025));
}
// function 141358
Value w4472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34616 = c[0]; 
return ({ const Value t69991 = get(get(G.GROUPS2_4171, NM(1883), SITE(44008)), NM(1363), SITE(44009)); ({ const Value t69992[] = {get(c2_34616, NM(78), SITE(44010))}; invoke(t69991, NM(241), SITE(44011), t69992, uint32_t(1)); }); });
}
// swap3 142204
Value f4552(Value c2_34918) { Globals& G = *now_; 
if ((!truthy(c2_34918) || !truthy(({ const Value t71387 = G.GONE_3916; ({ const Value t71388[] = {get(c2_34918, NM(78), SITE(45509))}; invoke(t71387, NM(10), SITE(45510), t71388, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t71389 = 14.0; set(c2_34918, NM(78), Value(t71389), SITE(45511)); t71389; });
for (Walk t71390(listed({TX(2552), TX(2553), TX(2554), TX(2232), TX(3334)})); t71390.next();) { Value k_34919 = t71390.now();
(void)eraseAt(c2_34918, k_34919);
}
(void)({ const Value t71391 = Value(array()); set(c2_34918, NM(1802), t71391, SITE(45512)); t71391; });
(void)({ const double t71392 = 1.0; set(c2_34918, NM(1811), Value(t71392), SITE(45513)); t71392; });
return undefined;
}
Value w4552(const Call& c) { (void)c;  return Value(f4552(c[0])); }
// function 142238
Value w4559(const Call& c) { (void)c;   const Value car3_34925 = c.fn->held_()[0];  Value l_34928 = c[0]; 
return f4558(get(l_34928, NM(898), SITE(45549)));
}
// page 142841
Value f4595(Value p_34998, Value m3_34999, Value o_35000) { Globals& G = *now_; if (missing(o_35000)) o_35000 = Value(object()); 
const Value t71662 = listOf(element(G.PAGES_4360, m3_34999)); Value i_35001 = element(t71662, 0.0); Value coat3_35002 = element(t71662, 1.0); Value words2_35003 = element(t71662, 2.0); Value A3_35004 = element(G.ART_1119, i_35001); double S37_35005 = ({ double t71663 = (0.33 / num(lengthOf(A3_35004, SITE(45774)))); Jmin(t71663, (0.17 / num(get(A3_35004, NM(338), SITE(45775))))); }); double W6_35006 = 0.374; double H5_35007 = 0.285; double x02_35008 = 0.023; double y02_35009 = 0.3;
(void)({ const Value t71664 = p_34998; ({ const Value t71665[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3389)}; invoke(t71664, NM(97), SITE(45776), t71665, uint32_t(5)); }); });
{ double n4_35013 = 0.0;
for (; (n4_35013 < 9.0); (n4_35013 = (n4_35013 + 1.0))) {
(void)({ const Value t71667 = p_34998; ({ const Value t71668[] = {Value((0.05 + (n4_35013 * 0.04))), Value(0.607), Value(0.006), TX(2404), Value(0.0)}; invoke(t71667, NM(80), SITE(45777), t71668, uint32_t(5)); }); });
} }
(void)({ const Value t71669 = p_34998; ({ const Value t71670[] = {Value(0.21), Value(0.632), Value(0.009), TX(2464)}; invoke(t71669, NM(80), SITE(45778), t71670, uint32_t(4)); }); });
(void)({ const Value t71671 = p_34998; ({ const Value t71672[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), Value(function(w4596, "", 1, {A3_35004, Value(x02_35008), Value(W6_35006), Value(S37_35005), Value(y02_35009), Value(H5_35007), i_35001, coat3_35002, m3_34999}, 2))}; invoke(t71671, NM(254), SITE(45779), t71672, uint32_t(5)); }); });
(void)({ const Value t71673 = p_34998; ({ const Value t71674[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), Value(0.0), TX(3390), Value(0.0), Value(0.003)}; invoke(t71673, NM(97), SITE(45780), t71674, uint32_t(8)); }); });
(void)({ const Value t71675 = p_34998; ({ const Value t71676[] = {add(TX(3391), ({ const Value t71677 = element(G.MONTHS_4359, m3_34999); invoke(t71677, NM(1525), SITE(45781), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3392)}; invoke(t71675, NM(93), SITE(45782), t71676, uint32_t(5)); }); });
(void)({ const Value t71678 = p_34998; ({ const Value t71679[] = {words2_35003, Value(0.21), Value(0.222), Value(0.0235), TX(3393), TX(34), Value(500.0)}; invoke(t71678, NM(93), SITE(45783), t71679, uint32_t(7)); }); });
Value n3_35010 = element(G.DAYS_4361, m3_34999); double first3_35011 = Jmod(num(add(({ const Value t71682 = ({ const Value t71680[] = {({ const Value t71681 = get(o_35000, NM(368), SITE(45784)); truthy(t71681) ? t71681 : Value(2026.0); }), m3_34999, Value(1.0)}; construct(global(NM(486), SITE(45785)), t71680, uint32_t(3)); }); invoke(t71682, NM(2024), SITE(45786), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_35012 = ({ const Value t71683 = get(o_35000, NM(223), SITE(45787)); truthy(t71683) ? t71683 : Value(12.0); });
{ double d_35067 = 1.0;
for (; less(Value(d_35067), n3_35010, 2); (d_35067 = (d_35067 + 1.0))) {
{
double q2_35068 = ((d_35067 + first3_35011) - 1.0); double a2_35069 = (0.057 + (Jmod(q2_35068, 7.0) * 0.051)); double b_35070 = (0.178 - (double(i32((q2_35068 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t71685 = p_34998; ({ const Value t71686[] = {Value(toStr(Value(d_35067))), Value(a2_35069), Value(b_35070), Value(0.022), ((Jmod(q2_35068, 7.0) == 6.0) ? TX(3394) : TX(3395)), TX(34), Value(600.0)}; invoke(t71685, NM(93), SITE(45788), t71686, uint32_t(7)); }); });
if (less(Value(d_35067), t_35012, 0)) {
(void)({ const Value t71687 = p_34998; ({ const Value t71688[] = {listed({listed({Value((a2_35069 - 0.012)), Value((b_35070 - 0.001))}), listed({Value((a2_35069 + 0.012)), Value((b_35070 + 0.016))})}), TX(3396), Value(0.0025)}; invoke(t71687, NM(156), SITE(45789), t71688, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// car3 142847
Value f4599(Value more7_35027, Value p2_35014, Value i_35001, double at11_35016, double g_35017, double S37_35005, Value coat3_35002, Value A3_35004) { if (missing(more7_35027)) more7_35027 = Value(object()); 
return ({ const Value t71832 = p2_35014; ({ const Value t71833[] = {i_35001, Value(at11_35016), Value(g_35017), Value(S37_35005), ({ Obj* t71834 = object(3); t71834->put(NM(990), coat3_35002); t71834->put(NM(1056), Value((((({ Value t71835 = get(p2_35014, NM(107), SITE(45872)); (num(t71835) * num(lengthOf(A3_35004, SITE(45873)))); }) * S37_35005) > 90.0) ? 2.0 : 1.0))); copyInto(t71834, more7_35027); Value{t71834}; })}; invoke(t71832, NM(898), SITE(45874), t71833, uint32_t(5)); }); });
}
// function 143223
Value w4639(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35218 = c[0]; 
return ({ const Value t72160 = p2_35218; ({ const Value t72161[] = {Value(0.26), Value(0.06), G.jacket_3752, Value(0.0), Value(0.88)}; invoke(t72160, NM(404), SITE(46062), t72161, uint32_t(5)); }); });
}
// function 143260
Value w4659(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35238 = c[0]; 
(void)({ const Value t72216[] = {p2_35238, made(SHAPE(753), {Value(1.0), ({ const Value t72217 = get(s2_35158, NM(2037), SITE(46089)); !t72217.none() ? t72217 : Value(3.0); })})}; call(G.pizza_3746, undefined, t72216, uint32_t(2)); });
return undefined;
}
// bury 143287
Value f4662(Value m3_35258, double y_35259, Value f3_35260, double rot_35261, double sc_35262, Value p_35244, Value X_35247, Value g_35248, Value k_35246) { if (missing(rot_35261)) rot_35261 = 0.0; if (missing(sc_35262)) sc_35262 = 1.0; 
return ({ const Value t72275 = p_35244; ({ const Value t72276[] = {({ const Value t72277[] = {m3_35258}; call(X_35247, undefined, t72277, uint32_t(1)); }), add(g_35248, Value((y_35259 * num(k_35246)))), Value(function(w4663, "", 1, {f3_35260, Value(rot_35261), Value(sc_35262)}, 2))}; invoke(t72275, NM(6), SITE(46121), t72276, uint32_t(3)); }); });
}
// function 144147
Value w4714(const Call& c) { (void)c;   const Value c2_35461 = c.fn->held_()[0];  const Value t72684 = listOf(c[0]); Value t_35472 = element(t72684, 0.0); Value q2_35473 = element(t72684, 2.0); 
return listed({t_35472, ({ const Value t72685 = get(c2_35461, NM(1322), SITE(46419)); truthy(t72685) ? t72685 : get(c2_35461, NM(877), SITE(46420)); }), q2_35473});
}
// function 144537
Value w4753(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35621 = c[0]; 
(void)({ const Value t73002 = p2_35621; ({ const Value t73003[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3705)}; invoke(t73002, NM(97), SITE(46585), t73003, uint32_t(5)); }); });
{ double r_35622 = 0.0;
for (; (r_35622 < 4.0); (r_35622 = (r_35622 + 1.0))) {
{ double c2_35623 = 0.0;
for (; (c2_35623 < 6.0); (c2_35623 = (c2_35623 + 1.0))) {
{
double n3_35624 = ({ double t73006 = (r_35622 * 6.0); (t73006 + c2_35623); }); double a2_35625 = (0.01 + (c2_35623 * 0.198)); double b_35626 = (0.5 - (r_35622 * 0.163)); bool out7_35627 = equal(Value(n3_35624), ({ const Value t73007 = get(s2_35558, NM(425), SITE(46586)); !t73007.none() ? t73007 : Value(9.0); }));
(void)({ const Value t73008 = p2_35621; ({ const Value t73009[] = {Value(a2_35625), Value(b_35626), Value(0.186), Value(0.15), ({ const Value t73010 = p2_35621; ({ const Value t73011[] = {Value(0.0), Value(b_35626), Value(0.0), Value((b_35626 + 0.15)), listed({Value(0.0), TX(3706)}), listed({Value(1.0), TX(3707)})}; invoke(t73010, NM(192), SITE(46587), t73011, uint32_t(6)); }); })}; invoke(t73008, NM(97), SITE(46588), t73009, uint32_t(5)); }); });
(void)({ const Value t73012 = p2_35621; ({ const Value t73013[] = {Value((a2_35625 + 0.025)), Value((b_35626 + 0.075)), Value(0.136), Value(0.048), TX(3708), TX(3709), Value(0.005)}; invoke(t73012, NM(97), SITE(46589), t73013, uint32_t(7)); }); });
(void)({ const Value t73014 = p2_35621; ({ const Value t73015[] = {element(G.LABEL_4456, n3_35624), Value((a2_35625 + 0.093)), Value((b_35626 + 0.087)), Value((less(lengthOf(element(G.LABEL_4456, n3_35624), SITE(46590)), Value(8.0), 1) ? 0.024 : 0.031)), TX(3710)}; invoke(t73014, NM(93), SITE(46591), t73015, uint32_t(5)); }); });
(void)({ const Value t73016 = p2_35621; ({ const Value t73017[] = {Value((a2_35625 + 0.093)), Value((b_35626 + 0.035)), Value(0.012), G.BRASS_4438}; invoke(t73016, NM(80), SITE(46592), t73017, uint32_t(4)); }); });
if (out7_35627) {
{
(void)({ const Value t73018 = p2_35621; ({ const Value t73019[] = {Value((a2_35625 - 0.006)), Value((b_35626 - 0.012)), Value(0.198), Value(0.03), TX(3711)}; invoke(t73018, NM(97), SITE(46593), t73019, uint32_t(5)); }); });
(void)({ const Value t73020 = p2_35621; ({ const Value t73021[] = {Value(a2_35625), Value((b_35626 + 0.138)), Value(0.186), Value(0.02), TX(3712), Value(0.0)}; invoke(t73020, NM(97), SITE(46594), t73021, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// at 147369
Value w4952(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36241 = c.fn->held_()[0]; const Value y_36242 = c.fn->held_()[1]; const Value X_36240 = c.fn->held_()[2];  Value t_36244 = c[0]; 
Value u_36245 = ({ const Value t74958[] = {t_36244, Value(3.0), Value(4.2)}; call(G.S19_4564, undefined, t74958, uint32_t(3)); }); Value M6_36246 = listed({({ const Value t74959 = r_36241; ({ const Value t74960[] = {t_36244}; invoke(t74959, NM(6), SITE(47592), t74960, uint32_t(1)); }); }), ({ const Value t74961 = y_36242; ({ const Value t74962[] = {t_36244}; invoke(t74961, NM(6), SITE(47593), t74962, uint32_t(1)); }); })});
if (truthy(({ const Value t74963[] = {t_36244, Value(3.0), Value(4.2)}; call(G.on6_4565, undefined, t74963, uint32_t(3)); }))) {
(void)({ Value t74966 = element(M6_36246, 0.0); Value t74967 = ({ const Value t74964[] = {add(X_36240, Value(0.75)), add(X_36240, Value(1.0)), u_36245}; call(G.mix24_4559, undefined, t74964, uint32_t(3)); }); Value t74968 = ({ const Value t74965[] = {Value(1.0), Value(0.95), u_36245}; call(G.mix24_4559, undefined, t74965, uint32_t(3)); }); f4698(t74966, t74967, t74968, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t74969[] = {t_36244, Value(4.2), Value(10.6)}; call(G.on6_4565, undefined, t74969, uint32_t(3)); }))) {
(void)({ Value t74970 = element(M6_36246, 0.0); Value t74971 = add(X_36240, Value(1.02)); f4698(t74970, t74971, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t74972[] = {t_36244, Value(10.7), Value(12.4)}; call(G.on6_4565, undefined, t74972, uint32_t(3)); }))) {
{
(void)({ const Value t74973 = TX(997); set(element(M6_36246, 1.0), NM(84), t74973, SITE(47594)); t74973; });
(void)({ Value t74975 = element(M6_36246, 1.0); ({ const double t74974 = (num(t_36244) - 10.7); set(t74975, NM(93), Value(t74974), SITE(47595)); t74974; }); });
}
} else {
if (less(t_36244, Value(12.4), 1)) {
(void)({ const Value t74976 = TX(969); set(element(M6_36246, 1.0), NM(84), t74976, SITE(47596)); t74976; });
}
}
return made(SHAPE(796), {Value(1.0), M6_36246, listed({Value(function(w4953, "", 1, {X_36240}, 2))}), listed({Value(function(w4955, "", 1, {t_36244, X_36240, u_36245}, 2))})});
}
// function 148150
Value w5141(const Call& c) { (void)c;     Value p2_36895 = c[0]; 
return ({ const Value t76182 = p2_36895; ({ const Value t76183[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t76182, NM(281), SITE(48406), t76183, uint32_t(3)); }); });
}
// function 148465
Value w5222(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_37173 = c.fn->held_()[0]; const bool a2_37170 = truthy(c.fn->held_()[1]); const Value i1_37155 = c.fn->held_()[2]; const Value t_37169 = c.fn->held_()[3]; const Value i2_37156 = c.fn->held_()[4]; const Value H1_37157 = c.fn->held_()[5]; const Value H22_37161 = c.fn->held_()[6]; const Value c2_37153 = c.fn->held_()[7]; const Value G14_37154 = c.fn->held_()[8];  Value p_37180 = c[0]; 
return ({ const Value t76666 = h4_37173; ({ const Value t76667[] = {p_37180, (a2_37170 ? i1_37155 : (less(t_37169, Value(7.15), 0) ? i2_37156 : ({ 0.0; undefined; }))), made(SHAPE(898), {Value((0.04 * std::sin((num(t_37169) * 4.0)))), (a2_37170 ? H1_37157 : H22_37161), Value(((a2_37170 && equal(get(c2_37153, NM(877), SITE(48674)), TX(2705))) && equal(i1_37155, ({ const Value t76668[] = {get(G14_37154, NM(78), SITE(48675))}; call(G.bodyOf_158, undefined, t76668, uint32_t(1)); }))))})}; invoke(t76666, NM(271), SITE(48676), t76667, uint32_t(3)); }); });
}
// street8 151090
Value f5305(Value c2_37543, Value d_37544) { Globals& G = *now_; 
const Value t77350 = c2_37543; needObject(t77350); Value P14_37545 = get(t77350, NM(601), SITE(49196)); Value G14_37546 = get(t77350, NM(398), SITE(49197)); Value e_37547 = ({ const Value t77355 = ({ Value t77352; t77352 = ({ const Value t77354 = get(({ Value t77353 = G.ART_1119; element(t77353, get(G14_37546, NM(78), SITE(49198))); }), NM(1018), SITE(49199)); if (t77354.none()) goto L77351; element(t77354, 0.0); }); L77351: t77352; }); truthy(t77355) ? t77355 : made(SHAPE(70), {get(G14_37546, NM(509), SITE(49200)), Value(0.3)}); }); Value a2_37548 = ({ const Value t77356[] = {P14_37545, Value(1.9)}; call(G.spot5_4740, undefined, t77356, uint32_t(2)); }); Value b_37549 = ({ const Value t77358 = get(d_37544, NM(522), SITE(49201)); truthy(t77358) ? t77358 : ({ const Value t77357[] = {get(d_37544, NM(392), SITE(49202))}; call(G.HOST_4695, undefined, t77357, uint32_t(1)); }); }); double cut3_37550 = 1.9; double len_37551 = 6.4;
return made(SHAPE(804), {Value(len_37551), listed({Value(cut3_37550)}), listed({Value(0.62)}), Value((len_37551 - 0.1)), Value(function(w5306, "view", 1, {Value(cut3_37550), e_37547, G14_37546, a2_37548}, 2)), listed({listed({Value((cut3_37550 + 0.9)), TX(4050), TX(4123)})}), listed({listed({Value((cut3_37550 + 0.3)), TX(4090), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(946), Value(0.0), Value(0.1)})}), Value(function(w5307, "at", 1, {a2_37548, b_37549, Value(cut3_37550), e_37547}, 0))});
}
// function 151205
Value w5338(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37658 = c.fn->held_()[0]; const double B8_37654 = num(c.fn->held_()[1]); const Value d_37647 = c.fn->held_()[2];  Value p3_37679 = c[0]; 
return ({ const Value t77500[] = {p3_37679, Value(0.46), made(SHAPE(932), {Value(less(t_37658, Value(B8_37654), 1)), Value(toStr(get(d_37647, NM(86), SITE(49287))))})}; call(G.trophy_4738, undefined, t77500, uint32_t(3)); });
}
// function 151452
Value w5351(const Call& c) { (void)c;   const Value f3_37715 = c.fn->held_()[0];  Value c3_37718 = c[0]; 
return Value(({ Value t77601 = get(c3_37718, NM(78), SITE(49396)); equal(t77601, get(get(f3_37715, NM(755), SITE(49397)), NM(78), SITE(49398))); }));
}
// function 158524
Value w5435(const Call& c) { Globals& G = *now_; (void)c;   Box* t_38017 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t79257 = G.stage_4959; ({ const Value t79258[] = {t_38017->v}; invoke(t79257, NM(271), SITE(51261), t79258, uint32_t(1)); }); });
}
// getElementById 11
Value w5445(const Call& c) { (void)c;      
return null;
}
// push 138
Value w5474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_38068 = c[0]; 
(void)({ const Value t79444 = get(self, NM(573), SITE(51417)); ({ const Value t79445[] = {({ Obj* t79446 = object(3); t79446->put(NM(78), Value(({ const Value t79447 = self; const Value t79449 = get(t79447, NM(86), SITE(51418)); const double t79450 = (num(t79449) + 1.0); set(t79447, NM(86), Value(t79450), SITE(51419)); t79450; }))); t79446->put(NM(93), ({ const Value t79451 = global(NM(486), SITE(51420)); invoke(t79451, NM(907), SITE(51421), nullptr, uint32_t(0)); })); copyInto(t79446, o_38068); Value{t79446}; })}; invoke(t79444, NM(5), SITE(51422), t79445, uint32_t(1)); }); });
if (({ Value t79452 = lengthOf(get(self, NM(573), SITE(51423)), SITE(51424)); less(t79452, Value(G.MOST_6), 1); })) {
(void)({ const Value t79453 = get(self, NM(573), SITE(51425)); ({ const Value t79454[] = {Value(0.0), Value(({ Value t79455 = lengthOf(get(self, NM(573), SITE(51426)), SITE(51427)); (num(t79455) - G.MOST_6); }))}; invoke(t79453, NM(284), SITE(51428), t79454, uint32_t(2)); }); });
}
return undefined;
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
// span6 984
Value f5565(double z_38516, Value s2_38485, Value PX_38482, Value box10_38490, Value dz_38481, Value f3_38480, Value right_38491) { 
return listed({Value(((num(s2_38485) - (({ double t80537 = ({ Value t80536 = ({ const Value t80535[] = {s2_38485, Value(z_38516)}; call(PX_38482, undefined, t80535, uint32_t(2)); }); (num(t80536) - num(get(box10_38490, NM(0), SITE(52349)))); }); (t80537 * num(add(Value(z_38516), dz_38481))); }) / num(f3_38480))) - 2.0)), add(add(s2_38485, Value((({ double t80539 = (num(right_38491) - num(({ const Value t80538[] = {s2_38485, Value(z_38516)}; call(PX_38482, undefined, t80538, uint32_t(2)); }))); (t80539 * num(add(Value(z_38516), dz_38481))); }) / num(f3_38480)))), Value(2.0))});
}
// num 1155
Value w5576(const Call& c) { (void)c; Value self = c.self;    Value kind3_38645 = c[0]; Value v_38646 = c[1]; Value t80679 = c[2]; if (t80679.undef()) t80679 = Value(0.0); Value d_38647 = t80679; 
return ({ const Value t80682 = ({ const Value t80680 = self; ({ const Value t80681[] = {kind3_38645, v_38646}; invoke(t80680, NM(266), SITE(52474), t80681, uint32_t(2)); }); }); ({ const Value t80683[] = {({ const Value t80684 = self; ({ const Value t80685[] = {kind3_38645, d_38647}; invoke(t80684, NM(2379), SITE(52475), t80685, uint32_t(2)); }); })}; invoke(t80682, NM(145), SITE(52476), t80683, uint32_t(1)); }); });
}
// X 1903
double f5667(double i_39017, double a2_39003, double b_39004, Value w_39000) { 
return (((i_39017 - a2_39003) / ((b_39004 - 1.0) - a2_39003)) * num(w_39000));
}
// Y 1953
Value w5678(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_39048 = num(c.fn->held_()[0]); const Value k_39047 = c.fn->held_()[1]; const double H5_39036 = num(c.fn->held_()[2]);  Value v_39054 = c[0]; 
return Value((y02_39048 - (num(({ const Value t81701[] = {Value((num(v_39054) / num(element(get(self, NM(38), SITE(53422)), k_39047))))}; call(G.clamp2_117, undefined, t81701, uint32_t(1)); })) * (H5_39036 - 20.0))));
}
// bend 2131
Value w5706(const Call& c) { (void)c;     Value r_39212 = c[0]; 
double m3_39213 = ((std::ceil(((num(r_39212) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_39213), Value(118.0)})});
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
// function 3047
Value w5775(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value p_39676 = c.fn->held_()[2]; const Value N8_39681 = c.fn->held_()[3]; const Value l_39682 = c.fn->held_()[4]; const Value q2_39684 = c.fn->held_()[5]; const Value m3_39683 = c.fn->held_()[6];  const Value t83272 = listOf(c[0]); Value f3_39691 = element(t83272, 0.0); Value s2_39692 = element(t83272, 1.0); 
Value w_39693 = ({ const Value t83273[] = {add(s2_39692, Value((76.0 * num(({ const Value t83274[] = {f3_39691, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83274, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83273, uint32_t(1)); });
(void)({ const Value t83275 = p_39676; ({ const Value t83276[] = {N8_39681, Value(2.4), add(l_39682, Value(((std::cos(num(w_39693)) * num(q2_39684)) * 0.7))), add(m3_39683, Value(((std::sin(num(w_39693)) * num(q2_39684)) * 0.7))), add(l_39682, Value((std::cos(num(w_39693)) * (num(q2_39684) - 3.0)))), add(m3_39683, Value((std::sin(num(w_39693)) * (num(q2_39684) - 3.0))))}; invoke(t83275, NM(195), SITE(54367), t83276, uint32_t(6)); }); });
return undefined;
}
// max 3110
Value w5780(const Call& c) { (void)c;      
return Value(11000.0);
}
// cap 4694
Value w5883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_40412 = c[0]; Value px3_40413 = c[1]; Value py2_40414 = c[2]; Value size2_40415 = c[3]; Value color_40416 = c[4]; Value t84980 = c[5]; if (t84980.undef()) t84980 = Value(object()); Value o_40417 = t84980; 
if (({ double t84982 = (num(size2_40415) * num(get(self, NM(107), SITE(55352)))); less(Value(t84982), ({ const Value t84981 = get(o_40417, NM(127), SITE(55353)); truthy(t84981) ? t84981 : Value(7.4); }), 1); })) {
(void)({ const Value t84983 = self; ({ const Value t84984[] = {s2_40412, px3_40413, py2_40414, size2_40415, color_40416, ({ Obj* t84985 = object(2); t84985->put(NM(32), Value(500.0)); copyInto(t84985, o_40417); Value{t84985}; })}; invoke(t84983, NM(60), SITE(55354), t84984, uint32_t(6)); }); });
}
return undefined;
}
// rnd5 4965
double f5911(Box* s2_40647) { 
return (num((s2_40647->v = Value(Jmod((num(s2_40647->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// pos 6520
Value w6042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41343 = c[0]; Value r_41344 = c[1]; 
Value f3_41345 = ({ const Value t87610[] = {Value((num(r_41344) / num(get(S37_41343, NM(252), SITE(57014)))))}; call(G.clamp3_167, undefined, t87610, uint32_t(1)); });
return listed({({ const Value t87611 = self; ({ const Value t87612[] = {f3_41345}; invoke(t87611, NM(76), SITE(57015), t87612, uint32_t(1)); }); }), Value((num(({ const Value t87613 = self; ({ const Value t87614[] = {f3_41345}; invoke(t87613, NM(798), SITE(57016), t87614, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// function 7013
Value w6104(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_41591 = c[0]; 
return Value(({ Value t88358 = get(e_41591, NM(1), SITE(57528)); equal(t88358, get(self, NM(534), SITE(57529))); }));
}
// restore 8796
Value w6189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
if (truthy(lengthOf(G.stack_286, SITE(58074)))) {
{
(void)(G.ky_285 = ({ const Value t88997 = G.stack_286; invoke(t88997, NM(178), SITE(58075), nullptr, uint32_t(0)); }));
(void)(G.kx_284 = ({ const Value t88998 = G.stack_286; invoke(t88998, NM(178), SITE(58076), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t88999 = get(G.P_274, NM(61), SITE(58077)); ({ const Value t89000[] = {self}; invoke(t88999, NM(272), SITE(58078), t89000, uint32_t(1)); }); });
return undefined;
}
// function 9103
Value w6216(const Call& c) { (void)c;     Value q2_42097 = c[0]; 
return Value(less(get(q2_42097, NM(173), SITE(58325)), Value(1200.0), 0));
}
// function 9727
Value w6267(const Call& c) { (void)c;   const Value c2_42371 = c.fn->held_()[0];   
return ({ const Value t90160 = c2_42371; invoke(t90160, NM(134), SITE(58929), nullptr, uint32_t(0)); });
}
// function 9790
Value w6270(const Call& c) { Globals& G = *now_; (void)c;   const Value world_42373 = c.fn->held_()[0];  Value q2_42458 = c[0]; 
return ({ const Value t90165[] = {world_42373, element(q2_42458, 2.0)}; call(G.far2_345, undefined, t90165, uint32_t(2)); });
}
// function 10065
Value w6290(const Call& c) { (void)c;     Value __42563 = c[0]; Value e_42564 = c[1]; 
return listed({Value((14.0 + (num(e_42564) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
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
// brassband 15645
Value w6694(const Call& c) { Globals& G = *now_; (void)c;     Value K_45194 = c[0]; Value q2_45195 = c[1]; Value T4_45196 = c[2]; 
if ((!truthy(({ const Value t97716[] = {K_45194}; call(G.out_496, undefined, t97716, uint32_t(1)); })) || !truthy(({ const Value t97717[] = {K_45194}; call(G.warm2_497, undefined, t97717, uint32_t(1)); })))) {
return undefined;
}
Value P14_45197 = f89(K_45194, T4_45196, undefined);
(void)({ const Value t97718 = P14_45197; ({ const Value t97719[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t97718, NM(204), SITE(63873), t97719, uint32_t(5)); }); });
{ double e_45198 = 0.0;
for (; (e_45198 < 7.0); (e_45198 = (e_45198 + 1.0))) {
{
double a2_45199 = ((-4.2) + (e_45198 * 1.4)); const Value t97723 = listOf(({ const Value t97721 = T4_45196; ({ const Value t97722[] = {add(get(q2_45195, NM(81), SITE(63874)), Value(a2_45199))}; invoke(t97721, NM(6), SITE(63875), t97722, uint32_t(1)); }); })); Value x_45200 = element(t97723, 0.0); Value y_45201 = element(t97723, 1.0);
(void)({ const Value t97724 = K_45194; ({ const Value t97725[] = {get(P14_45197, NM(99), SITE(63876)), x_45200, Value((num(y_45201) - (0.55 * num(get(T4_45196, NM(191), SITE(63877)))))), get(T4_45196, NM(191), SITE(63878)), ({ Obj* t97726 = object(9); copyInto(t97726, ({ const Value t97727 = K_45194; ({ const Value t97728[] = {({ Value t97729 = get(q2_45195, NM(78), SITE(63879)); add(t97729, Value(e_45198)); })}; invoke(t97727, NM(323), SITE(63880), t97728, uint32_t(1)); }); })); t97726->put(NM(102), ({ const Value t97730 = T4_45196; ({ const Value t97731[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t97730, NM(134), SITE(63881), t97731, uint32_t(1)); }); })); t97726->put(NM(103), ({ const Value t97732 = T4_45196; ({ const Value t97733[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t97732, NM(134), SITE(63882), t97733, uint32_t(1)); }); })); t97726->put(NM(105), ({ const Value t97734 = T4_45196; ({ const Value t97735[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t97734, NM(134), SITE(63883), t97735, uint32_t(1)); }); })); t97726->put(NM(115), Value(2.0)); t97726->put(NM(116), ({ const Value t97736 = T4_45196; ({ const Value t97737[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t97736, NM(134), SITE(63884), t97737, uint32_t(1)); }); })); t97726->put(NM(10), TX(606)); t97726->put(NM(195), get(T4_45196, NM(196), SITE(63885))); t97726->put(NM(94), ({ Value t97738 = get(K_45194, NM(94), SITE(63886)); add(t97738, Value(e_45198)); })); Value{t97726}; })}; invoke(t97724, NM(1452), SITE(63887), t97725, uint32_t(5)); }); });
(void)({ const Value t97739 = P14_45197; ({ const Value t97740[] = {Value((a2_45199 + 0.45)), Value(1.95), Value(((e_45198 == 3.0) ? 0.5 : 0.26)), ((e_45198 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t97739, NM(207), SITE(63888), t97740, uint32_t(4)); }); });
}
} }
{ double e_45202 = 0.0;
for (; (e_45202 < 6.0); (e_45202 = (e_45202 + 1.0))) {
(void)({ const Value t97742[] = {P14_45197, Value(((-5.0) + (e_45202 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_500, undefined, t97742, uint32_t(9)); });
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
// function 20186
Value w6988(const Call& c) { (void)c;   const Value o_46557 = c.fn->held_()[0]; const Value a2_46562 = c.fn->held_()[1]; const Value z_46563 = c.fn->held_()[2]; const Value h4_46561 = c.fn->held_()[3];  Value e2_46570 = c[0]; 
return Value(((({ Value t101257 = get(get(e2_46570, NM(524), SITE(67029)), NM(85), SITE(67030)); !equal(t101257, get(o_46557, NM(85), SITE(67031))); }) && !(({ double t101258 = (Jmin(num(a2_46562), num(z_46563)) - num(h4_46561)); less(Value(t101258), add(get(e2_46570, NM(169), SITE(67032)), Value(0.05)), 1); }) || ({ Value t101259 = add(Value(Jmax(num(a2_46562), num(z_46563))), h4_46561); less(t101259, Value((num(get(e2_46570, NM(100), SITE(67033))) - 0.05)), 0); }))) && !(({ double t101260 = (num(a2_46562) - num(h4_46561)); less(Value(t101260), get(e2_46570, NM(169), SITE(67034)), 1); }) || ({ Value t101261 = add(a2_46562, h4_46561); less(t101261, get(e2_46570, NM(100), SITE(67035)), 0); }))));
}
// function 20186
Value w6989(const Call& c) { (void)c;     Value p_46571 = c[0]; Value q3_46572 = c[1]; 
return Value(({ Value t101262 = get(p_46571, NM(1145), SITE(67036)); (num(t101262) - num(get(q3_46572, NM(1145), SITE(67037)))); }));
}
// harp 21744
Value w7099(const Call& c) { Globals& G = *now_; (void)c;     Value t_47136 = c[0]; 
return made(SHAPE(1250), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t103069[] = {Value((num(t_47136) * 5.0))}; call(G.sin2_668, undefined, t103069, uint32_t(1)); })))), Value((0.03 * num(({ const Value t103070[] = {Value((num(t_47136) * 2.5))}; call(G.sin2_668, undefined, t103070, uint32_t(1)); }))))});
}
// inner 25931
Value w7277(const Call& c) { Globals& G = *now_; (void)c;     Value d_47698 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t104079[] = {({ const Value t104080[] = {d_47698}; call(G.abs4_808, undefined, t104080, uint32_t(1)); }), get(G.STOP_527, NM(479), SITE(69636)), add(get(G.STOP_527, NM(479), SITE(69637)), Value(30.0))}; call(G.ease_28, undefined, t104079, uint32_t(3)); })))));
}
// function 27904
Value w7437(const Call& c) { (void)c;     Value q2_48246 = c[0]; 
return get(q2_48246, NM(825), SITE(71422));
}
// shut3 34125
Value f7648(Value x_48875, Value z_48876, Value L2_48864, Value a2_48861, Value w_48865, Value h4_48866) { Globals& G = *now_; 
return ({ const Value t109384 = ({ const Value t109382[] = {L2_48864, a2_48861, x_48875, z_48876, made(SHAPE(1305), {Value(false)})}; call(G.touch_5361, undefined, t109382, uint32_t(5)); }); truthy(t109384) ? t109384 : ({ const Value t109383[] = {L2_48864, x_48875, z_48876, Value((num(w_48865) * 0.8)), h4_48866}; call(G.deepIn_969, undefined, t109383, uint32_t(5)); }); });
}
// ball 34849
Value w7780(const Call& c) { Globals& G = *now_; (void)c;     Value K_49442 = c[0]; Value a2_49443 = c[1]; Value x_49444 = c[2]; Value y_49445 = c[3]; Value m3_49446 = c[4]; Value t_49447 = c[5]; Value line8_49448 = c[6]; 
return ({ const Value t110508 = ({ const Value t110507[] = {K_49442, a2_49443, x_49444, y_49445, m3_49446, line8_49448}; call(G.pen2_997, undefined, t110507, uint32_t(6)); }); ({ const Value t110509[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t110510[] = {({ const Value t110511 = get(a2_49443, NM(121), SITE(74794)); truthy(t110511) ? t110511 : TX(68); })}; call(t_49447, undefined, t110510, uint32_t(1)); })}; invoke(t110508, NM(207), SITE(74795), t110509, uint32_t(4)); }); });
}
// arc 36620
Value w7882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50070 = c[0]; Value y_50071 = c[1]; Value r_50072 = c[2]; Value s2_50073 = c[3]; Value e_50074 = c[4]; Value back4_50075 = c[5]; 
double d_50076 = (num(e_50074) - num(s2_50073));
if (truthy(back4_50075)) {
{
while ((d_50076 > 0.0)) {
(void)(d_50076 = (d_50076 - (2.0 * M_PI)));
}
}
} else {
while ((d_50076 < 0.0)) {
(void)(d_50076 = (d_50076 + (2.0 * M_PI)));
}
}
double n3_50077 = Jmax(6.0, std::ceil(((std::fabs(d_50076) * num(r_50072)) / 2.0)));
{ double k_50078 = 0.0;
for (; (k_50078 <= n3_50077); (k_50078 = (k_50078 + 1.0))) {
{
Value p_50079 = listed({add(x_50070, Value((num(r_50072) * std::cos(num(add(s2_50073, Value((({ double t111979 = d_50076; (t111979 * k_50078); }) / n3_50077)))))))), add(y_50071, Value((num(r_50072) * std::sin(num(add(s2_50073, Value((({ double t111980 = d_50076; (t111980 * k_50078); }) / n3_50077))))))))});
if (!truthy(get(self, NM(524), SITE(75921)))) {
(void)({ const Value t111981 = self; ({ Arr* t111982 = array(1); spread(t111982, p_50079); const Value t111982r = invoke(t111981, NM(139), SITE(75922), t111982->a, uint32_t(t111982->n)); keep(t111982); t111982r; }); });
} else {
(void)({ const Value t111983 = get(self, NM(524), SITE(75923)); ({ const Value t111984[] = {p_50079}; invoke(t111983, NM(5), SITE(75924), t111984, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// formsOf 37328
Value w7885(const Call& c) { Globals& G = *now_; (void)c;     Value i_50081 = c[0]; 
return ({ const Value t111994 = G.kept2_1041; const Value t111995 = i_50081; Value t111993 = element(t111994, t111995); if (t111993.none()) { t111993 = ({ const Value t111997 = ({ const Value t111996 = element(G.FORMS_1040, i_50081); truthy(t111996) ? t111996 : Value(array()); }); ({ const Value t111998[] = {Value(function(w7886, "", 1, {i_50081}, 2))}; invoke(t111997, NM(41), SITE(75930), t111998, uint32_t(1)); }); }); put(t111994, t111995, t111993); } t111993; });
}
// function 41274
Value w7973(const Call& c) { (void)c;     Value a2_50449 = c[0]; Value b2_50450 = c[1]; 
return add(a2_50449, element(b2_50450, 0.0));
}
// wisp 44621
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51407 = c[0]; Value seed2_51408 = c[1]; Value ph_51409 = c[2]; 
Value r_51410 = ({ const Value t114377[] = {seed2_51408, Value(18.0)}; call(G.dice4_1202, undefined, t114377, uint32_t(2)); }); Value l_51411 = Value(array()); double n3_51412 = (3.0 + double(i32((num(call(r_51410, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_51413 = ({ const Value t114378[] = {Value((-0.42)), Value(0.42)}; call(r_51410, undefined, t114378, uint32_t(2)); }); Value q0_51414 = ({ const Value t114379[] = {Value(0.0), Value(9.0)}; call(r_51410, undefined, t114379, uint32_t(2)); });
{ double i_51415 = 0.0;
for (; (i_51415 < n3_51412); (i_51415 = (i_51415 + 1.0))) {
(void)({ const Value t114381 = l_51411; ({ const Value t114382[] = {listed({Value((num(W6_51407) * num(({ const Value t114383[] = {Value(0.28), Value(0.72)}; call(r_51410, undefined, t114383, uint32_t(2)); })))), ({ const Value t114384[] = {Value(0.3), Value(0.7)}; call(r_51410, undefined, t114384, uint32_t(2)); }), Value((num(W6_51407) * num(({ const Value t114385[] = {Value(0.22), Value(0.42)}; call(r_51410, undefined, t114385, uint32_t(2)); })))), ({ const Value t114386[] = {Value(0.07), Value(0.17)}; call(r_51410, undefined, t114386, uint32_t(2)); }), add(ang_51413, ({ const Value t114387[] = {Value((-0.16)), Value(0.16)}; call(r_51410, undefined, t114387, uint32_t(2)); })), ({ const Value t114388[] = {Value((-0.6)), Value(0.6)}; call(r_51410, undefined, t114388, uint32_t(2)); }), ({ const Value t114389[] = {Value(0.55), Value(1.0)}; call(r_51410, undefined, t114389, uint32_t(2)); }), ({ const Value t114390[] = {Value(0.0), Value(9.0)}; call(r_51410, undefined, t114390, uint32_t(2)); }), ({ const Value t114391[] = {Value((-0.5)), Value(0.5)}; call(r_51410, undefined, t114391, uint32_t(2)); })})}; invoke(t114381, NM(5), SITE(76994), t114382, uint32_t(1)); }); });
} }
return Value(function(w8142, "", 2, {q0_51414, ph_51409, l_51411}, 2));
}
// eye 46188
Value w8222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(907), SITE(77839)), TX(6427)) ? ({ Value t115539 = ({ const Value t115537[] = {get(self, NM(1143), SITE(77837)), Value(G.EYE3_1281), Value((G.EYE3_1281 + 20.0))}; call(G.ease_28, undefined, t115537, uint32_t(3)); }); (num(t115539) * (1.0 - num(({ const Value t115538[] = {get(self, NM(1143), SITE(77838)), Value((G.EYE3_1281 + 170.0)), Value((G.EYE3_1281 + 185.0))}; call(G.ease_28, undefined, t115538, uint32_t(3)); })))); }) : 0.0));
}
// when 46527
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52075 = c[0]; 
return ({ const Value t115998[] = {get(q2_52075, NM(92), SITE(78288)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t115998, uint32_t(3)); });
}
// when 46530
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52078 = c[0]; 
return ({ const Value t116002[] = {get(q2_52078, NM(92), SITE(78292)), Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t116002, uint32_t(3)); });
}
// yAt 47412
Value f8317(Value h4_52472, Value K_52439, Value G14_52450, Value z_52448) { 
return ({ const Value t117430 = K_52439; ({ const Value t117431[] = {add(G14_52450, h4_52472), z_52448}; invoke(t117430, NM(261), SITE(79420), t117431, uint32_t(2)); }); });
}
// palm 53838
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_53984 = c[0]; Value a2_53985 = c[1]; Value b_53986 = c[2]; Value h4_53987 = c[3]; Value t120189 = c[4]; if (t120189.undef()) t120189 = Value(0.0); Value n3_53988 = t120189; 
double lean5_53989 = ((num(({ const Value t120190[] = {n3_53988, Value(71.0)}; call(G.hash_29, undefined, t120190, uint32_t(2)); })) - 0.5) * 0.5); Value X_53990 = add(a2_53985, Value(lean5_53989)); Value Y_53991 = add(b_53986, h4_53987); bool near11_53992 = less(get(P14_53984, NM(191), SITE(81460)), Value(3.0), 1); Value bark2_53993 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t120191 = P14_53984; ({ const Value t120192[] = {listed({listed({Value((num(a2_53985) - 0.27)), b_53986}), listed({Value((num(add(a2_53985, Value((lean5_53989 * 0.5)))) - 0.19)), add(b_53986, Value((num(h4_53987) * 0.5)))}), listed({Value((num(X_53990) - 0.17)), Y_53991}), listed({add(X_53990, Value(0.17)), Y_53991}), listed({add(add(a2_53985, Value((lean5_53989 * 0.5))), Value(0.19)), add(b_53986, Value((num(h4_53987) * 0.5)))}), listed({add(a2_53985, Value(0.27)), b_53986})}), bark2_53993, Value(near11_53992)}; invoke(t120191, NM(203), SITE(81461), t120192, uint32_t(3)); }); });
if (less(get(P14_53984, NM(191), SITE(81462)), Value(9.0), 1)) {
(void)({ const Value t120193 = P14_53984; ({ const Value t120194[] = {({ const Value t120195 = global(NM(126), SITE(81463)); ({ const Value t120196[] = {made(SHAPE(9), {Value(double(i32((num(h4_53987) * 2.2)) | i32(0.0)))}), Value(function(w8512, "", 2, {h4_53987, a2_53985, Value(lean5_53989), b_53986}, 2))}; invoke(t120195, NM(127), SITE(81464), t120196, uint32_t(2)); }); }), ({ const Value t120197 = get(P14_53984, NM(956), SITE(81465)); ({ const Value t120198[] = {G.BLACK2_263, Value(0.28)}; invoke(t120197, NM(188), SITE(81466), t120198, uint32_t(2)); }); }), Value(0.8)}; invoke(t120193, NM(205), SITE(81467), t120194, uint32_t(3)); }); });
}

{ double e_54011 = 0.0;
for (; (e_54011 < 8.0); (e_54011 = (e_54011 + 1.0))) {
(void)({ double t120203 = ((-0.2) + ((1.4 * ({ double t120201 = e_54011; (t120201 + (0.5 * num(({ const Value t120200[] = {n3_53988, Value(e_54011), Value(3.0)}; call(G.hash_29, undefined, t120200, uint32_t(3)); })))); })) / 7.5)); double t120204 = (1.7 + (0.35 * num(({ const Value t120202[] = {n3_53988, Value(e_54011)}; call(G.hash_29, undefined, t120202, uint32_t(2)); })))); f8513(t120203, t120204, listed({Value(58.0), Value(84.0), Value(50.0)}), X_53990, Y_53991, P14_53984); });
} }
(void)({ const Value t120205 = P14_53984; ({ const Value t120206[] = {listed({listed({Value((num(X_53990) - 0.18)), Value((num(Y_53991) - 1.05))}), listed({Value((num(X_53990) - 0.42)), Value((num(Y_53991) - 0.3))}), listed({Value((num(X_53990) - 0.3)), add(Y_53991, Value(0.12))}), listed({add(X_53990, Value(0.3)), add(Y_53991, Value(0.12))}), listed({add(X_53990, Value(0.42)), Value((num(Y_53991) - 0.3))}), listed({add(X_53990, Value(0.18)), Value((num(Y_53991) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near11_53992)}; invoke(t120205, NM(203), SITE(81468), t120206, uint32_t(3)); }); });
{ double e_54012 = 0.0;
for (; (e_54012 < 9.0); (e_54012 = (e_54012 + 1.0))) {
(void)({ double t120211 = ((-0.12) + ((1.24 * ({ double t120209 = e_54012; (t120209 + (0.5 * num(({ const Value t120208[] = {n3_53988, Value(e_54012), Value(4.0)}; call(G.hash_29, undefined, t120208, uint32_t(3)); })))); })) / 8.5)); double t120212 = (1.9 + (0.4 * num(({ const Value t120210[] = {n3_53988, Value(e_54012), Value(1.0)}; call(G.hash_29, undefined, t120210, uint32_t(3)); })))); f8513(t120211, t120212, listed({Value(78.0), Value(108.0), Value(62.0)}), X_53990, Y_53991, P14_53984); });
} }
return undefined;
}
// function 54723
Value w8594(const Call& c) { (void)c;     Value a2_54606 = c[0]; Value b_54607 = c[1]; 
return Value(({ Value t121899 = element(b_54607, 0.0); (num(t121899) - num(element(a2_54606, 0.0))); }));
}
// z 54912
double f8610(double u_54676) { 
return (96.0 + (280.0 * u_54676));
}
// species 55439
Value w8685(const Call& c) { (void)c;     Value r_54987 = c[0]; 
return (less(r_54987, Value(0.5), 0) ? listed({TX(70), Value(6.0), Value(12.0)}) : (less(r_54987, Value(0.85), 0) ? listed({TX(6575), Value(9.0), Value(16.0)}) : listed({TX(77), Value(1.2), Value(2.4)})));
}
// open4 56137
Value w8755(const Call& c) { Globals& G = *now_; (void)c;     Value e_55301 = c[0]; 
return ({ const Value t123391 = ({ const Value t123389[] = {e_55301}; call(G.warm6_1544, undefined, t123389, uint32_t(1)); }); !truthy(t123391) ? t123391 : ({ const Value t123390[] = {e_55301}; call(G.day3_1546, undefined, t123390, uint32_t(1)); }); });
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
// stem 58409
Value w8968(const Call& c) { (void)c;     Value x02_56402 = c[0]; Value y02_56403 = c[1]; Value x12_56404 = c[2]; Value y12_56405 = c[3]; Value w0_56406 = c[4]; Value w1_56407 = c[5]; 
return listed({listed({Value((num(x02_56402) - num(w0_56406))), y02_56403}), listed({Value((num(x12_56404) - num(w1_56407))), y12_56405}), listed({add(x12_56404, w1_56407), y12_56405}), listed({add(x02_56402, w0_56406), y02_56403})});
}
// jeffrey 58421
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56417 = c[0]; 
double lean5_56418 = ((num(({ const Value t126335[] = {s2_56417, Value(1.0)}; call(G.hash_29, undefined, t126335, uint32_t(2)); })) - 0.5) * 0.03); Value m3_56419 = listed({({ const Value t126336[] = {Value(0.0), Value(0.0), Value(lean5_56418), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1635, undefined, t126336, uint32_t(6)); })});
{ double e_56421 = 0.0;
for (; (e_56421 < 9.0); (e_56421 = (e_56421 + 1.0))) {
{
double u_56422 = (e_56421 / 8.0); double w_56423 = ((0.155 - (0.115 * u_56422)) * (0.75 + (0.5 * num(({ const Value t126338[] = {s2_56417, Value(e_56421), Value(3.0)}; call(G.hash_29, undefined, t126338, uint32_t(3)); }))))); double d_56424 = (truthy(double(i32(e_56421) & i32(1.0))) ? 1.0 : (-1.0)); double y_56425 = (0.36 + (0.6 * u_56422));
(void)({ const Value t126339 = m3_56419; ({ const Value t126340[] = {({ const Value t126341 = listed({listed({Value(((d_56424 * w_56423) * 0.06)), Value((y_56425 + 0.045))}), listed({Value(((d_56424 * w_56423) * 0.6)), Value((y_56425 + 0.05))}), listed({Value(((d_56424 * w_56423) * 1.02)), Value((y_56425 + 0.012))}), listed({Value(((d_56424 * w_56423) * 0.84)), Value((y_56425 - 0.028))}), listed({Value(((d_56424 * w_56423) * 0.3)), Value((y_56425 - 0.034))}), listed({Value((((-d_56424) * w_56423) * 0.5)), Value((y_56425 - 0.02))}), listed({Value((((-d_56424) * w_56423) * 0.62)), Value((y_56425 + 0.014))}), listed({Value((((-d_56424) * w_56423) * 0.3)), Value((y_56425 + 0.04))})}); ({ const Value t126342[] = {Value(function(w8972, "", 1, {Value(lean5_56418), Value(y_56425)}, 2))}; invoke(t126341, NM(41), SITE(85246), t126342, uint32_t(1)); }); })}; invoke(t126339, NM(5), SITE(85247), t126340, uint32_t(1)); }); });
}
} }
(void)({ const Value t126343 = m3_56419; ({ const Value t126344[] = {listed({listed({Value(((-0.03) + lean5_56418)), Value(0.93)}), listed({Value(lean5_56418), Value(1.0)}), listed({Value((0.03 + lean5_56418)), Value(0.93)})})}; invoke(t126343, NM(5), SITE(85248), t126344, uint32_t(1)); }); });
Value g_56420 = ({ const Value t126345[] = {m3_56419}; call(G.group5_1636, undefined, t126345, uint32_t(1)); });
(void)({ const Value t126348 = listed({({ const Value t126346[] = {Value(0.0), Value(0.0), Value((lean5_56418 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1635, undefined, t126346, uint32_t(6)); }), ({ const Value t126347[] = {Value((lean5_56418 * 0.5)), Value(0.51), Value(lean5_56418), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1635, undefined, t126347, uint32_t(6)); })}); set(g_56420, NM(583), t126348, SITE(85249)); t126348; });
return g_56420;
}
// greatsOf 58982
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value world_56547 = c[0]; Value t_56548 = c[1]; 
return (truthy(get(t_56548, NM(1115), SITE(85373))) ? Value(array()) : ({ const Value t126556[] = {made(SHAPE(1483), {world_56547}), t_56548}; call(G.greats_1659, undefined, t126556, uint32_t(2)); }));
}
// species 59546
Value w9042(const Call& c) { (void)c;     Value r_56621 = c[0]; 
return (less(r_56621, Value(0.8), 0) ? listed({TX(6761), Value(0.8), Value(1.8)}) : listed({TX(6940), Value(3.0), Value(6.0)}));
}
// tent 61706
Value w9234(const Call& c) { (void)c;     Value P14_57734 = c[0]; Value a2_57735 = c[1]; Value w_57736 = c[2]; Value h4_57737 = c[3]; Value q2_57738 = c[4]; 
(void)({ const Value t129545 = P14_57734; ({ const Value t129546[] = {listed({listed({Value((num(a2_57735) - (num(w_57736) / 2.0))), Value(0.0)}), listed({Value((num(a2_57735) - (num(w_57736) * 0.14))), h4_57737}), listed({add(a2_57735, Value((num(w_57736) * 0.16))), h4_57737}), listed({add(a2_57735, Value((num(w_57736) / 2.0))), Value(0.0)})}), q2_57738}; invoke(t129545, NM(203), SITE(87196), t129546, uint32_t(2)); }); });
(void)({ const Value t129547 = P14_57734; ({ const Value t129548[] = {listed({listed({Value((num(a2_57735) - (num(w_57736) * 0.12))), Value(0.0)}), listed({a2_57735, Value((num(h4_57737) * 0.8))}), listed({add(a2_57735, Value((num(w_57736) * 0.14))), Value(0.0)})}), ({ const Value t129549 = q2_57738; ({ const Value t129550[] = {Value(function(w9235, "", 1, {}, 2))}; invoke(t129549, NM(41), SITE(87197), t129550, uint32_t(1)); }); }), Value(false)}; invoke(t129547, NM(203), SITE(87198), t129548, uint32_t(3)); }); });
return undefined;
}
// fire 61729
Value w9239(const Call& c) { (void)c;     Value K_57763 = c[0]; Value P14_57764 = c[1]; Value a2_57765 = c[2]; Value b_57766 = c[3]; Value t129588 = c[4]; if (t129588.undef()) t129588 = Value(1.0); Value k_57767 = t129588; 
(void)({ const Value t129589 = P14_57764; ({ const Value t129590[] = {listed({listed({listed({Value((num(a2_57765) - (0.5 * num(k_57767)))), b_57766}), listed({add(a2_57765, Value((0.5 * num(k_57767)))), add(b_57766, Value((0.2 * num(k_57767))))})}), listed({listed({add(a2_57765, Value((0.5 * num(k_57767)))), b_57766}), listed({Value((num(a2_57765) - (0.5 * num(k_57767)))), add(b_57766, Value((0.2 * num(k_57767))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t129589, NM(205), SITE(87224), t129590, uint32_t(3)); }); });
if (less(get(get(K_57763, NM(91), SITE(87225)), NM(69), SITE(87226)), Value(0.4), 1)) {
return undefined;
}
double f3_57768 = (num(get(K_57763, NM(94), SITE(87227))) * 7.0);
(void)({ const Value t129591 = P14_57764; ({ const Value t129592[] = {a2_57765, add(b_57766, Value(0.5)), Value((4.5 * num(k_57767))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_57763, NM(190), SITE(87228)), NM(179), SITE(87229)))))) * (1.0 + (0.1 * std::sin(f3_57768)))))}; invoke(t129591, NM(219), SITE(87230), t129592, uint32_t(5)); }); });
(void)({ const Value t129593 = P14_57764; ({ const Value t129594[] = {listed({listed({Value((num(a2_57765) - (0.36 * num(k_57767)))), add(b_57766, Value(0.1))}), listed({Value((num(a2_57765) - (0.18 * num(k_57767)))), add(b_57766, Value(((0.7 + (0.1 * std::sin(f3_57768))) * num(k_57767))))}), listed({a2_57765, add(b_57766, Value(((0.45 + (0.1 * std::sin((f3_57768 * 1.3)))) * num(k_57767))))}), listed({add(a2_57765, Value((0.12 * num(k_57767)))), add(b_57766, Value(((0.95 + (0.14 * std::sin((f3_57768 * 0.8)))) * num(k_57767))))}), listed({add(a2_57765, Value((0.36 * num(k_57767)))), add(b_57766, Value(0.1))})}), ({ const Value t129595 = K_57763; ({ const Value t129596[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t129595, NM(188), SITE(87231), t129596, uint32_t(2)); }); }), Value(false)}; invoke(t129593, NM(203), SITE(87232), t129594, uint32_t(3)); }); });
(void)({ const Value t129597 = P14_57764; ({ const Value t129598[] = {a2_57765, add(b_57766, Value((1.1 * num(k_57767)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t129597, NM(220), SITE(87233), t129598, uint32_t(7)); }); });
return undefined;
}
// h4 63469
Value f9422(double q2_58867, Value i_58843, Box* e_58863, Value z_58849) { Globals& G = *now_; 
return ({ const Value t132484[] = {get(i_58843, NM(72), SITE(89002)), e_58863->v, add(add(Value(q2_58867), z_58849), Value(40.0))}; call(G.hash_29, undefined, t132484, uint32_t(3)); });
}
// h4 64283
Value f9469(double n4_59080, Value s2_59075) { Globals& G = *now_; 
return ({ const Value t132776[] = {s2_59075, Value(n4_59080)}; call(G.hash_29, undefined, t132776, uint32_t(2)); });
}
// pupils 64942
Value w9590(const Call& c) { Globals& G = *now_; (void)c;     Value K_59545 = c[0]; Value q2_59546 = c[1]; Value T4_59547 = c[2]; 
const Value t133496 = listOf(({ const Value t133495[] = {K_59545, q2_59546, T4_59547, Value(40.0), Value(1.1)}; call(G.walkOf_1844, undefined, t133495, uint32_t(5)); })); Value X_59548 = element(t133496, 0.0); Value dir_59549 = element(t133496, 1.0); Value walk4_59550 = element(t133496, 2.0); Value col_59551 = ({ Value t133499 = listed({listed({TX(7185), TX(7186)}), listed({TX(7187), TX(7188)}), listed({TX(539), TX(7189)})}); element(t133499, double(i32((num(({ const Value t133497 = T4_59547; ({ const Value t133498[] = {Value(3.0)}; invoke(t133497, NM(97), SITE(89500), t133498, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_59552 = ({ const Value t133500[] = {T4_59547, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_1837, undefined, t133500, uint32_t(4)); });
{ double j_59553 = 0.0;
for (; less(Value(j_59553), n3_59552, 0); (j_59553 = (j_59553 + 1.0))) {
(void)({ const Value t133502 = K_59545; ({ const Value t133503[] = {Value((num(X_59548) - (num(dir_59549) * ({ double t133505 = (j_59553 * 0.95); (t133505 + (({ double t133504 = j_59553; (t133504 == (num(n3_59552) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_59545, NM(94), SITE(89501))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t133506 = get(q2_59546, NM(74), SITE(89502)); add(t133506, Value((0.5 * Jmod(j_59553, 3.0)))); })) - 0.4)), ({ Obj* t133507 = object(8); copyInto(t133507, ({ const Value t133508 = K_59545; ({ const Value t133509[] = {({ Value t133510 = get(q2_59546, NM(78), SITE(89503)); add(t133510, Value(j_59553)); })}; invoke(t133508, NM(323), SITE(89504), t133509, uint32_t(1)); }); })); t133507->put(NM(102), element(col_59551, 0.0)); t133507->put(NM(103), element(col_59551, 1.0)); t133507->put(NM(107), Value((0.66 + (0.18 * num(({ const Value t133511 = T4_59547; ({ const Value t133512[] = {Value((10.0 + j_59553))}; invoke(t133511, NM(97), SITE(89505), t133512, uint32_t(1)); }); })))))); t133507->put(NM(85), dir_59549); t133507->put(NM(79), Value(({ double t133513 = (num(walk4_59550) * 1.35); (t133513 + (j_59553 * 2.0)); }))); t133507->put(NM(10), (truthy(double(i32(j_59553) & i32(1.0))) ? TX(60) : ({ 0.0; undefined; }))); t133507->put(NM(119), TX(7190)); Value{t133507}; })}; invoke(t133502, NM(96), SITE(89506), t133503, uint32_t(3)); }); });
} }
return undefined;
}
// function 65445
Value w9652(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_59893 = c.fn->held_()[0]; const Value T4_59886 = c.fn->held_()[1]; const Value i_59885 = c.fn->held_()[2];   
(void)({ const Value t134583 = W6_59893; ({ const Value t134584[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_59886, NM(195), SITE(90191)), Value(0.7)}; invoke(t134583, NM(205), SITE(90192), t134584, uint32_t(3)); }); });
{ double e_59902 = 0.0;
for (; (e_59902 < 5.0); (e_59902 = (e_59902 + 1.0))) {
(void)({ const Value t134586 = W6_59893; ({ const Value t134587[] = {Value(((-1.8) + (e_59902 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t134588 = T4_59886; ({ const Value t134589[] = {({ Value t134591 = G.STRONG_1827; element(t134591, Jmod(num(({ Value t134590 = get(i_59885, NM(72), SITE(90193)); add(t134590, Value((e_59902 * 3.0))); })), 9.0)); })}; invoke(t134588, NM(197), SITE(90194), t134589, uint32_t(1)); }); }), Value(false)}; invoke(t134586, NM(204), SITE(90195), t134587, uint32_t(6)); }); });
} }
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
// function 66478
Value w9726(const Call& c) { (void)c;     Value a2_60327 = c[0]; 
return listed({listed({a2_60327, Value(0.0)}), listed({a2_60327, Value(2.4)})});
}
// mid3 67518
Value w9870(const Call& c) { (void)c;     Value f3_60900 = c[0]; 
return Value(function(w9871, "", 1, {f3_60900}, 2));
}
// waterlights 69288
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value K_61767 = c[0]; Value q2_61768 = c[1]; Value T4_61769 = c[2]; 
const Value t140062 = K_61767; needObject(t140062); Value c2_61770 = get(t140062, NM(99), SITE(93740)); Value css11_61771 = get(t140062, NM(188), SITE(93741)); Value L2_61772 = get(t140062, NM(190), SITE(93742)); Value lev_61773 = ({ const Value t140063[] = {K_61767}; call(G.level_1965, undefined, t140063, uint32_t(1)); }); double full_61774 = (less(get(get(get(K_61767, NM(287), SITE(93743)), NM(291), SITE(93744)), NM(180), SITE(93745)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_61775 = 0.0;
for (; (j_61775 < 44.0); (j_61775 = (j_61775 + 1.0))) {
{
double z_61776 = (82.0 + (90.0 * num(({ const Value t140065[] = {get(q2_61768, NM(78), SITE(93746)), Value(j_61775)}; call(G.hash_29, undefined, t140065, uint32_t(2)); })))); double X_61777 = (num(({ Value t140068 = get(q2_61768, NM(81), SITE(93747)); add(t140068, Value(Jmod(({ double t140067 = (num(({ const Value t140066[] = {get(q2_61768, NM(78), SITE(93748)), Value(j_61775), Value(1.0)}; call(G.hash_29, undefined, t140066, uint32_t(3)); })) * 150.0); (t140067 + (num(get(K_61767, NM(94), SITE(93749))) * 0.5)); }), 150.0))); })) - 75.0); Value x_61778 = ({ const Value t140069 = K_61767; ({ const Value t140070[] = {Value(X_61777), Value(z_61776)}; invoke(t140069, NM(260), SITE(93750), t140070, uint32_t(2)); }); }); Value y_61779 = ({ const Value t140071 = K_61767; ({ const Value t140072[] = {lev_61773, Value(z_61776)}; invoke(t140071, NM(261), SITE(93751), t140072, uint32_t(2)); }); }); double w_61780 = (1.4 + (100.0 / z_61776));
if (((less(x_61778, get(get(K_61767, NM(204), SITE(93752)), NM(0), SITE(93753)), 0) || less(x_61778, get(K_61767, NM(264), SITE(93754)), 1)) || less(({ const Value t140073[] = {get(q2_61768, NM(78), SITE(93755)), Value(j_61775), Value(2.0)}; call(G.hash_29, undefined, t140073, uint32_t(3)); }), Value(full_61774), 1))) {
continue;
}
double p_61781 = (0.75 + (0.25 * std::sin(({ double t140074 = (num(get(K_61767, NM(94), SITE(93756))) * 5.0); (t140074 + (j_61775 * 3.0)); })))); Value col_61782 = ({ Value t140075 = listed({G.WARM11_1907, get(G.NEON3_1911, NM(775), SITE(93757)), get(G.NEON3_1911, NM(864), SITE(93758)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t140075, double(i32(j_61775) & i32(3.0))); });
(void)({ const Value t140077 = ({ const Value t140076[] = {col_61782, Value(((0.16 * num(get(L2_61772, NM(179), SITE(93759)))) * p_61781))}; call(css11_61771, undefined, t140076, uint32_t(2)); }); set(c2_61770, NM(49), t140077, SITE(93760)); t140077; });
(void)({ const Value t140078 = c2_61770; ({ const Value t140079[] = {Value((num(x_61778) - (w_61780 * 1.7))), Value((num(y_61779) - (w_61780 * 1.6))), Value((w_61780 * 3.4)), Value((w_61780 * 2.6))}; invoke(t140078, NM(235), SITE(93761), t140079, uint32_t(4)); }); });
(void)({ const Value t140083 = ({ const Value t140080[] = {({ const Value t140081 = K_61767; ({ const Value t140082[] = {col_61782, G.WHITE12_1906, Value(0.3)}; invoke(t140081, NM(189), SITE(93762), t140082, uint32_t(3)); }); }), Value(((0.95 * num(get(L2_61772, NM(179), SITE(93763)))) * p_61781))}; call(css11_61771, undefined, t140080, uint32_t(2)); }); set(c2_61770, NM(49), t140083, SITE(93764)); t140083; });
(void)({ const Value t140084 = c2_61770; ({ const Value t140085[] = {Value((num(x_61778) - (w_61780 / 2.0))), Value((num(y_61779) - w_61780)), Value(w_61780), Value(w_61780)}; invoke(t140084, NM(235), SITE(93765), t140085, uint32_t(4)); }); });
(void)({ const Value t140087 = ({ const Value t140086[] = {col_61782, Value((0.3 * num(get(L2_61772, NM(179), SITE(93766)))))}; call(css11_61771, undefined, t140086, uint32_t(2)); }); set(c2_61770, NM(49), t140087, SITE(93767)); t140087; });
(void)({ const Value t140088 = c2_61770; ({ const Value t140089[] = {Value((num(x_61778) - (w_61780 * 0.3))), add(y_61779, Value(0.8)), Value((w_61780 * 0.6)), Value((w_61780 * 2.4))}; invoke(t140088, NM(235), SITE(93768), t140089, uint32_t(4)); }); });
}
} }
(void)({ T4_61769; undefined; });
return undefined;
}
// PT 69856
Value w10004(const Call& c) { Globals& G = *now_; (void)c;     Value K_61977 = c[0]; Value i_61978 = c[1]; Value T4_61979 = c[2]; 
(void)({ const double t140667 = 0.9; set(get(K_61977, NM(99), SITE(94197)), NM(135), Value(t140667), SITE(94198)); t140667; });
return ({ const Value t140668[] = {K_61977, get(T4_61979, NM(76), SITE(94199)), add(({ const Value t140669 = K_61977; ({ const Value t140670[] = {({ const Value t140671 = get(K_61977, NM(90), SITE(94200)); ({ const Value t140672[] = {get(i_61978, NM(81), SITE(94201))}; invoke(t140671, NM(338), SITE(94202), t140672, uint32_t(1)); }); }), get(i_61978, NM(74), SITE(94203))}; invoke(t140669, NM(261), SITE(94204), t140670, uint32_t(2)); }); }), Value(2.0)), get(T4_61979, NM(191), SITE(94205)), get(T4_61979, NM(195), SITE(94206))}; call(G.pen4_1916, undefined, t140668, uint32_t(5)); });
}
// function 70546
Value w10026(const Call& c) { (void)c;   const double b_62109 = num(c.fn->held_()[0]);  Value e_62110 = c[0]; 
return listed({listed({listed({Value((b_62109 + (num(e_62110) * 4.0))), Value(0.3)}), listed({Value((b_62109 + (num(e_62110) * 4.0))), Value(0.9)})}), listed({listed({Value(b_62109), Value((0.4 + (double(i32(num(e_62110)) & i32(1.0)) * 0.4)))}), listed({Value((b_62109 + 12.0)), Value((0.4 + (double(i32(num(e_62110)) & i32(1.0)) * 0.4)))})})});
}
// function 70626
Value w10031(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_62132 = c.fn->held_()[0]; const Value K_62128 = c.fn->held_()[1]; const Value T4_62130 = c.fn->held_()[2];  const Value t141104 = listOf(c[0]); Value a2_62161 = element(t141104, 0.0); Value b_62162 = element(t141104, 1.0); Value e_62163 = c[1]; 
return ({ const Value t141110 = e_62163; !truthy(t141110) ? t141110 : ({ const Value t141105 = P14_62132; ({ const Value t141106[] = {listed({listed({Value((num(a2_62161) - 0.3)), b_62162}), listed({add(a2_62161, Value(0.3)), b_62162}), listed({add(a2_62161, Value((0.04 * std::sin(num(add(Value((num(get(K_62128, NM(94), SITE(94438))) * 3.0)), e_62163)))))), Value((num(b_62162) - 0.6))})}), ({ const Value t141107 = T4_62130; ({ const Value t141108[] = {({ Value t141109 = G.FRUIT3_1968; element(t141109, Jmod(num(e_62163), 5.0)); })}; invoke(t141107, NM(197), SITE(94439), t141108, uint32_t(1)); }); }), Value(false)}; invoke(t141105, NM(203), SITE(94440), t141106, uint32_t(3)); }); }); });
}
// S7 71570
Value w10113(const Call& c) { (void)c;     Value w_62867 = c[0]; Value d_62868 = c[1]; Value h4_62869 = c[2]; Value at11_62870 = c[3]; Value m3_62871 = restArgs(c, 4); 
return made(SHAPE(1637), {listed({w_62867, d_62868, h4_62869}), at11_62870, m3_62871});
}
// function 74800
Value w10373(const Call& c) { (void)c;   const double x_64109 = num(c.fn->held_()[0]); const double y_64111 = num(c.fn->held_()[1]);  Value __64114 = c[0]; Value k_64115 = c[1]; 
return listed({listed({Value((x_64109 + (num(k_64115) * 0.52))), Value(y_64111)}), listed({Value((x_64109 + (num(k_64115) * 0.52))), Value((y_64111 + 2.2))})});
}
// planted2 76190
Value w10465(const Call& c) { Globals& G = *now_; (void)c;     Value K_64407 = c[0]; Value X_64408 = c[1]; Value z_64409 = c[2]; 
return Value(less(({ const Value t146930[] = {get(get(K_64407, NM(90), SITE(97807)), NM(72), SITE(97808)), Value((1740.0 + (less(z_64409, Value(400.0), 1) ? 3.0 : (less(z_64409, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_64408) / ((num(z_64409) * 0.8) + 150.0)))}; call(G.noise_30, undefined, t146930, uint32_t(3)); }), Value((-0.12)), 1));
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
// bonfire 77340
Value w10557(const Call& c) { Globals& G = *now_; (void)c;     Value K_65193 = c[0]; Value q2_65194 = c[1]; Value T4_65195 = c[2]; 
Value P14_65196 = ({ const Value t149451[] = {K_65193, T4_65195}; call(G.small5_2154, undefined, t149451, uint32_t(2)); }); Value t_65197 = get(K_65193, NM(94), SITE(99320)); double f3_65198 = (0.8 + ({ double t149452 = (0.2 * std::sin((num(t_65197) * 9.0))); (t149452 * std::sin((num(t_65197) * 5.3))); }));
(void)({ const Value t149453[] = {K_65193, ({ const Value t149454 = P14_65196; ({ const Value t149455[] = {Value(0.0)}; invoke(t149454, NM(76), SITE(99321), t149455, uint32_t(1)); }); }), ({ const Value t149456 = P14_65196; ({ const Value t149457[] = {Value(0.6)}; invoke(t149456, NM(198), SITE(99322), t149457, uint32_t(1)); }); }), Value((4.4 * num(get(T4_65195, NM(191), SITE(99323))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_65198) * num(get(get(K_65193, NM(190), SITE(99324)), NM(179), SITE(99325)))))}; call(G.glow2_1917, undefined, t149453, uint32_t(6)); });
for (Walk t149458(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t149458.next();) { const Value t149459 = listOf(t149458.now()); Value a2_65199 = element(t149459, 0.0); Value h4_65200 = element(t149459, 1.0); Value col_65201 = element(t149459, 2.0);
(void)({ const Value t149460 = P14_65196; ({ const Value t149461[] = {listed({listed({Value((num(a2_65199) - 0.4)), Value(0.05)}), listed({Value((num(a2_65199) - 0.35)), Value((0.5 * num(h4_65200))), add(a2_65199, Value((0.1 * std::sin(({ double t149462 = (num(t_65197) * 7.0); (t149462 + (num(a2_65199) * 9.0)); }))))), Value(((1.3 * num(h4_65200)) * f3_65198))}), listed({add(a2_65199, Value(0.4)), Value((0.5 * num(h4_65200))), add(a2_65199, Value(0.4)), Value(0.05)})}), ({ const Value t149463 = K_65193; ({ const Value t149464[] = {col_65201, Value(0.92)}; invoke(t149463, NM(188), SITE(99326), t149464, uint32_t(2)); }); }), Value(false)}; invoke(t149460, NM(456), SITE(99327), t149461, uint32_t(3)); }); });
}
(void)({ const Value t149465 = P14_65196; ({ const Value t149466[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t149467 = T4_65195; ({ const Value t149468[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t149467, NM(134), SITE(99328), t149468, uint32_t(1)); }); }), Value(2.0)}; invoke(t149465, NM(205), SITE(99329), t149466, uint32_t(3)); }); });
for (Walk t149469(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t149469.next();) { const Value t149470 = listOf(t149469.now()); Value a2_65202 = element(t149470, 0.0); Value d_65203 = element(t149470, 1.0);
(void)({ const Value t149471 = K_65193; ({ const Value t149472[] = {add(get(q2_65194, NM(81), SITE(99330)), a2_65202), get(q2_65194, NM(74), SITE(99331)), ({ Obj* t149473 = object(4); copyInto(t149473, ({ const Value t149474 = K_65193; ({ const Value t149475[] = {Value(({ double t149476 = (double(i32((num(a2_65202) * 7.0)) | i32(0.0)) + 50.0); (t149476 + double(i32(num(get(q2_65194, NM(78), SITE(99332)))) & i32(7.0))); }))}; invoke(t149474, NM(323), SITE(99333), t149475, uint32_t(1)); }); })); t149473->put(NM(84), TX(847)); t149473->put(NM(512), TX(1833)); t149473->put(NM(85), d_65203); Value{t149473}; })}; invoke(t149471, NM(96), SITE(99334), t149472, uint32_t(3)); }); });
}
return undefined;
}
// whale 77347
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_65204 = c[0]; Value q2_65205 = c[1]; Value T4_65206 = c[2]; 
double m3_65207 = ({ Value t149478 = get(K_65204, NM(154), SITE(99335)); (num(t149478) / num(({ Value t149477 = get(q2_65205, NM(74), SITE(99336)); add(t149477, get(K_65204, NM(249), SITE(99337))); }))); }); Value P14_65208 = ({ const Value t149479[] = {K_65204, ({ const Value t149480 = K_65204; ({ const Value t149481[] = {get(q2_65205, NM(81), SITE(99338)), get(q2_65205, NM(74), SITE(99339))}; invoke(t149480, NM(260), SITE(99340), t149481, uint32_t(2)); }); }), ({ const Value t149482 = K_65204; ({ const Value t149483[] = {Value(0.0), get(q2_65205, NM(74), SITE(99341))}; invoke(t149482, NM(261), SITE(99342), t149483, uint32_t(2)); }); }), Value(m3_65207), get(T4_65206, NM(196), SITE(99343))}; call(G.pen4_1916, undefined, t149479, uint32_t(5)); }); double t_65209 = Jmod(num(get(K_65204, NM(94), SITE(99344))), 16.0); double a2_65210 = std::sin((M_PI * num(({ const Value t149484[] = {Value((t_65209 / 5.0))}; call(G.clamp_25, undefined, t149484, uint32_t(1)); })))); double b_65211 = std::sin((M_PI * num(({ const Value t149485[] = {Value(((t_65209 - 7.0) / 4.0))}; call(G.clamp_25, undefined, t149485, uint32_t(1)); }))));
if ((a2_65210 > 0.02)) {
{
(void)({ const Value t149486 = P14_65208; ({ const Value t149487[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_65210)), Value(1.0), Value((1.6 * a2_65210))}), listed({Value(5.0), Value((1.4 * a2_65210)), Value(7.0), Value(0.0)})}), ({ const Value t149488 = T4_65206; ({ const Value t149489[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t149488, NM(134), SITE(99345), t149489, uint32_t(1)); }); })}; invoke(t149486, NM(456), SITE(99346), t149487, uint32_t(2)); }); });
{ double e_65212 = 0.0;
for (; (e_65212 < 6.0); (e_65212 = (e_65212 + 1.0))) {
{
const Value t149493 = listOf(({ Value t149491 = get(K_65204, NM(94), SITE(99347)); double t149492 = e_65212; f46(t149491, Value(2.0), Value(t149492), get(q2_65205, NM(78), SITE(99348))); })); Value w_65213 = element(t149493, 0.0);
(void)({ Value t149501 = get(K_65204, NM(99), SITE(99349)); Value t149502 = ({ const Value t149494 = P14_65208; ({ const Value t149495[] = {Value(({ double t149496 = (4.0 + ((0.5 * std::sin((e_65212 * 2.4))) * num(w_65213))); (t149496 - (num(w_65213) * 0.8)); }))}; invoke(t149494, NM(76), SITE(99350), t149495, uint32_t(1)); }); }); Value t149503 = ({ const Value t149497 = P14_65208; ({ const Value t149498[] = {Value(((1.2 * a2_65210) + ((4.0 * a2_65210) * std::sin((num(w_65213) * 2.0)))))}; invoke(t149497, NM(198), SITE(99351), t149498, uint32_t(1)); }); }); double t149504 = ((0.3 + (0.9 * num(w_65213))) * m3_65207); Value t149505 = ({ const Value t149499 = K_65204; ({ const Value t149500[] = {get(get(K_65204, NM(190), SITE(99352)), NM(238), SITE(99353)), G.WHITE15_2142, Value((0.5 * num(get(get(K_65204, NM(190), SITE(99354)), NM(223), SITE(99355)))))}; invoke(t149499, NM(189), SITE(99356), t149500, uint32_t(3)); }); }); double t149506 = ((0.42 * a2_65210) * (1.0 - num(w_65213))); f52(t149501, t149502, t149503, t149504, t149505, Value(t149506), Value(e_65212)); });
}
} }
}
}
if ((b_65211 > 0.02)) {
(void)({ const Value t149507 = P14_65208; ({ const Value t149508[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_65211))}), listed({Value((-3.4)), Value((3.4 * b_65211)), Value((-3.8)), Value((3.9 * b_65211))}), listed({Value((-1.6)), Value((4.1 * b_65211)), Value(0.0), Value((3.2 * b_65211))}), listed({Value(1.6), Value((4.1 * b_65211)), Value(3.8), Value((3.9 * b_65211))}), listed({Value(3.4), Value((3.2 * b_65211)), Value(0.6), Value((2.0 * b_65211))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t149509 = T4_65206; ({ const Value t149510[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t149509, NM(134), SITE(99357), t149510, uint32_t(1)); }); })}; invoke(t149507, NM(456), SITE(99358), t149508, uint32_t(2)); }); });
}
return undefined;
}
// mailbox 77488
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_65309 = c[0]; Value q2_65310 = c[1]; Value T4_65311 = c[2]; 
Value P14_65312 = ({ const Value t149803[] = {K_65309, T4_65311}; call(G.small5_2154, undefined, t149803, uint32_t(2)); }); Value f3_65313 = get(T4_65311, NM(134), SITE(99565)); double k_65314 = (truthy(({ const Value t149810 = get(({ Value t149808 = get(K_65309, NM(344), SITE(99568)); element(t149808, get(K_65309, NM(345), SITE(99569))); }), NM(434), SITE(99570)); truthy(t149810) ? t149810 : get(({ Value t149809 = get(K_65309, NM(344), SITE(99571)); element(t149809, get(K_65309, NM(345), SITE(99572))); }), NM(2821), SITE(99573)); })) ? double(i32((num(({ const Value t149804 = T4_65311; ({ const Value t149805[] = {Value(1.0)}; invoke(t149804, NM(97), SITE(99566), t149805, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t149806 = T4_65311; ({ const Value t149807[] = {Value(1.0)}; invoke(t149806, NM(97), SITE(99567), t149807, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t149811 = P14_65312; ({ const Value t149812[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t149813[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_65313, undefined, t149813, uint32_t(1)); }), Value(1.8)}; invoke(t149811, NM(205), SITE(99574), t149812, uint32_t(3)); }); });
if ((k_65314 == 0.0)) {
{
Value g_65315 = ({ const Value t149814[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_65313, undefined, t149814, uint32_t(1)); });
(void)({ const Value t149815 = P14_65312; ({ const Value t149816[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_65315}; invoke(t149815, NM(203), SITE(99575), t149816, uint32_t(2)); }); });
(void)({ const Value t149817 = P14_65312; ({ const Value t149818[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_65315}; invoke(t149817, NM(456), SITE(99576), t149818, uint32_t(2)); }); });
(void)({ const Value t149819 = P14_65312; ({ const Value t149820[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t149821 = K_65309; ({ const Value t149822[] = {G.BLACK13_2144}; invoke(t149821, NM(188), SITE(99577), t149822, uint32_t(1)); }); }), Value(false)}; invoke(t149819, NM(207), SITE(99578), t149820, uint32_t(5)); }); });
}
} else {
if ((k_65314 == 1.0)) {
{
(void)({ const Value t149823 = P14_65312; ({ const Value t149824[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t149825[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_65313, undefined, t149825, uint32_t(1)); })}; invoke(t149823, NM(207), SITE(99579), t149824, uint32_t(4)); }); });
(void)({ const Value t149826 = P14_65312; ({ const Value t149827[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t149828[] = {listed({Value(92.0), Value(134.0), Value(70.0)})}; call(f3_65313, undefined, t149828, uint32_t(1)); })}; invoke(t149826, NM(203), SITE(99580), t149827, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t149829 = P14_65312; ({ const Value t149830[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t149831[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_65313, undefined, t149831, uint32_t(1)); })}; invoke(t149829, NM(456), SITE(99581), t149830, uint32_t(2)); }); });
(void)({ const Value t149832 = P14_65312; ({ const Value t149833[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t149834[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_65313, undefined, t149834, uint32_t(1)); }), Value(false)}; invoke(t149832, NM(204), SITE(99582), t149833, uint32_t(6)); }); });
}
}
}
return undefined;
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
// function 79784
Value w10749(const Call& c) { Globals& G = *now_; (void)c;   const double H5_66449 = num(c.fn->held_()[0]); const double a0_66451 = num(c.fn->held_()[1]); const double R3_66448 = num(c.fn->held_()[2]);  Value __66457 = c[0]; Value e_66458 = c[1]; 
return listed({listed({Value(0.0), Value(H5_66449)}), f10748((a0_66451 + ({ double t153310 = (num(e_66458) / 24.0); (t153310 * G.TAU40_2208); })), MISSING, R3_66448, H5_66449)});
}
// pace3 79910
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value K_66534 = c[0]; Value T4_66535 = c[1]; Value v_66536 = c[2]; Value far6_66537 = c[3]; Value t153588 = c[4]; if (t153588.undef()) t153588 = Value(3.0); Value n3_66538 = t153588; 
double u_66539 = (({ double t153595 = ({ double t153594 = ({ double t153593 = ({ double t153592 = (num(get(K_66534, NM(94), SITE(101694))) * num(v_66536)); (t153592 + ({ double t153591 = (num(far6_66537) * 2.0); (t153591 * num(({ const Value t153589 = T4_66535; ({ const Value t153590[] = {n3_66538}; invoke(t153589, NM(97), SITE(101695), t153590, uint32_t(1)); }); }))); })); }); Jmod(t153593, (num(far6_66537) * 2.0)); }); (t153594 + (num(far6_66537) * 2.0)); }); Jmod(t153595, (num(far6_66537) * 2.0)); }) - num(far6_66537));
return listed({Value(u_66539), ({ const Value t153596[] = {Value(std::fabs(u_66539)), far6_66537, Value((num(far6_66537) * 0.85))}; call(G.ease_28, undefined, t153596, uint32_t(3)); })});
}
// species 81216
Value w10881(const Call& c) { (void)c;     Value r_66998 = c[0]; 
return (less(r_66998, Value(0.7), 0) ? listed({TX(1907), Value(11.0), Value(18.0)}) : (less(r_66998, Value(0.86), 0) ? listed({TX(7629), Value(14.0), Value(22.0)}) : listed({TX(1916), Value(6.0), Value(10.0)})));
}
// species 81391
Value w10891(const Call& c) { (void)c;     Value r_67008 = c[0]; 
return (less(r_67008, Value(0.4), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : (less(r_67008, Value(0.64), 0) ? listed({TX(7629), Value(8.0), Value(15.0)}) : (less(r_67008, Value(0.84), 0) ? listed({TX(7627), Value(3.0), Value(5.0)}) : listed({TX(7625), Value(1.0), Value(2.0)}))));
}
// ends3 81583
Value w10909(const Call& c) { (void)c;     Value q2_67067 = c[0]; 
return (less(get(q2_67067, NM(77), SITE(102403)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_67067, NM(77), SITE(102402)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// stateOf 81590
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value w_67074 = c[0]; Value q2_67075 = c[1]; 
return ({ const Value t154773 = ({ Value t154767; t154767 = ({ const Value t154771 = ({ const Value t154770 = ({ const Value t154768 = G.all3_2327; ({ const Value t154769[] = {w_67074}; invoke(t154768, NM(147), SITE(102432), t154769, uint32_t(1)); }); }); if (t154770.none()) goto L154766; get(t154770, NM(616), SITE(102433)); }); ({ const Value t154772[] = {get(q2_67075, NM(1), SITE(102434))}; invoke(t154771, NM(147), SITE(102435), t154772, uint32_t(1)); }); }); L154766: t154767; }); truthy(t154773) ? t154773 : null; });
}
// r 82149
Value f10963(double i_67297, Value sd_67295) { Globals& G = *now_; 
return ({ const Value t155142[] = {sd_67295, Value(61.0), Value(i_67297)}; call(G.hash_29, undefined, t155142, uint32_t(3)); });
}
// low 82286
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67401 = c[0]; Value w_67402 = c[1]; Value h4_67403 = c[2]; Value sd_67404 = c[3]; 
double x_67405 = ((-num(w_67402)) / 2.0); Box* i_67406 = box(Value(0.0));
while (({ double t155335 = x_67405; (t155335 < ((num(w_67402) / 2.0) - 5.0)); })) {
{
double W6_67408 = ({ double t155337 = (7.0 + (7.0 * num(f10984(1.0, sd_67404, i_67406)))); Jmin(t155337, ({ double t155336 = (num(w_67402) / 2.0); (t155336 - x_67405); })); }); double hh_67409 = (num(h4_67403) * (0.4 + (0.6 * num(f10984(2.0, sd_67404, i_67406))))); Value st4_67410 = ({ Value t155338 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t155338, double(i32((num(f10984(3.0, sd_67404, i_67406)) * 4.0)) | i32(0.0))); });
if (less(f10984(4.0, sd_67404, i_67406), Value(0.22), 0)) {
{
(void)({ const Value t155339 = B8_67401; ({ const Value t155340[] = {listed({listed({Value(x_67405), Value(0.0)}), listed({Value(x_67405), Value((hh_67409 * 0.3))}), listed({Value(x_67405), Value((hh_67409 * 0.8)), Value((x_67405 + (W6_67408 / 2.0))), Value((hh_67409 * 0.8))}), listed({Value((x_67405 + W6_67408)), Value((hh_67409 * 0.8)), Value((x_67405 + W6_67408)), Value((hh_67409 * 0.3))}), listed({Value((x_67405 + W6_67408)), Value(0.0)})}), st4_67410}; invoke(t155339, NM(203), SITE(102764), t155340, uint32_t(2)); }); });
(void)({ const Value t155341 = B8_67401; ({ const Value t155342[] = {Value((x_67405 + 1.0)), Value(((x_67405 + W6_67408) - 1.0)), Value(1.0), Value((hh_67409 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_67404, i_67406->v), Value(0.7)}; invoke(t155341, NM(1568), SITE(102765), t155342, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t155343 = B8_67401; ({ const Value t155344[] = {Value(x_67405), Value(0.0), Value(W6_67408), Value(hh_67409), st4_67410}; invoke(t155343, NM(204), SITE(102766), t155344, uint32_t(5)); }); });
(void)({ const Value t155345 = B8_67401; ({ const Value t155346[] = {Value((x_67405 + 0.6)), Value(((x_67405 + W6_67408) - 0.6)), Value(0.6), Value((hh_67409 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_67404, i_67406->v), Value(0.68)}; invoke(t155345, NM(1568), SITE(102767), t155346, uint32_t(10)); }); });
(void)({ const Value t155347 = B8_67401; ({ const Value t155348[] = {Value(x_67405), Value(hh_67409), Value(W6_67408), Value(1.6), add(sd_67404, i_67406->v)}; invoke(t155347, NM(25), SITE(102768), t155348, uint32_t(5)); }); });
}
}
(void)(x_67405 = (x_67405 + (W6_67408 + 0.4)));
(i_67406->v = Value((num(i_67406->v) + 1.0)));
}
}
return undefined;
}
// r 82289
Value f10984(double q2_67411, Value sd_67404, Box* i_67406) { Globals& G = *now_; 
return ({ const Value t155349[] = {sd_67404, Value((9.0 + q2_67411)), i_67406->v}; call(G.hash_29, undefined, t155349, uint32_t(3)); });
}
// function 83291
Value w11103(const Call& c) { (void)c;   const double q2_67975 = num(c.fn->held_()[0]); const Value h4_67973 = c.fn->held_()[1];  Value z_67976 = c[0]; 
return (truthy(q2_67975) ? Value(({ double t156633 = (num(get(h4_67973, NM(169), SITE(103442))) - 5.0); (t156633 - (less(z_67976, Value(40.0), 1) ? (num(z_67976) * 0.02) : 0.0)); })) : ({ Value t156634 = add(get(h4_67973, NM(100), SITE(103443)), Value(5.0)); add(t156634, Value((less(z_67976, Value(40.0), 1) ? (num(z_67976) * 0.02) : 0.0))); }));
}
// lockHull 86073
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value i_68322 = c[0]; Value B8_68323 = c[1]; 
return ({ const Value t157335[] = {B8_68323, Value(12.0), Value(3.2), i_68322}; call(G.ROOF2_2507, undefined, t157335, uint32_t(4)); });
}
// function 86188
Value w11232(const Call& c) { (void)c;   const Value x_68399 = c.fn->held_()[0]; const double w_68400 = num(c.fn->held_()[1]);  Value __68402 = c[0]; Value e_68403 = c[1]; 
return listed({listed({Value((num(x_68399) - w_68400)), Value((0.6 + (num(e_68403) * 0.6)))}), listed({add(x_68399, Value(w_68400)), Value((0.6 + (num(e_68403) * 0.6)))})});
}
// soft6 88376
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value K_69344 = c[0]; Value r_69345 = c[1]; Value q2_69346 = c[2]; Value a2_69347 = c[3]; 
Value key7_69348 = ({ const Value t160033 = ({ const Value t160031 = q2_69346; ({ const Value t160032[] = {Value(function(w11408, "", 1, {}, 2))}; invoke(t160031, NM(41), SITE(105446), t160032, uint32_t(1)); }); }); invoke(t160033, NM(42), SITE(105447), nullptr, uint32_t(0)); });
Value t_69349 = ({ const Value t160034 = G.SOFT2_2642; ({ const Value t160035[] = {key7_69348}; invoke(t160034, NM(147), SITE(105448), t160035, uint32_t(1)); }); });
if (({ Value t160036 = t_69349; equal(t160036, ({ 0.0; undefined; })); })) {
{
(void)(t_69349 = null);
Value o_69353 = (equal(Value(kindOf(globalOr(NM(30)))), TX(24)) ? null : ({ const Value t160037 = global(NM(30), SITE(105449)); ({ const Value t160038[] = {TX(303)}; invoke(t160037, NM(591), SITE(105450), t160038, uint32_t(1)); }); }));
if (truthy(o_69353)) {
{
(void)({ const double t160040 = ({ const double t160039 = 48.0; set(o_69353, NM(338), Value(t160039), SITE(105451)); t160039; }); set(o_69353, NM(51), Value(t160040), SITE(105452)); t160040; });
Value g2_69354 = ({ Value t160042; t160042 = ({ const Value t160043 = o_69353; const Value t160044 = get(t160043, NM(592), SITE(105453)); if (t160044.none()) goto L160041; ({ const Value t160045[] = {TX(304)}; call(t160044, t160043, t160045, uint32_t(1)); }); }); L160041: t160042; }); Value l_69355 = ({ Value t160047; t160047 = ({ const Value t160048 = g2_69354; if (t160048.none()) goto L160046; const Value t160049 = get(t160048, NM(236), SITE(105454)); if (t160049.none()) goto L160046; ({ const Value t160050[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t160049, t160048, t160050, uint32_t(6)); }); }); L160046: t160047; });
if (truthy(({ const Value t160054 = ({ Value t160052; t160052 = ({ const Value t160053 = l_69355; if (t160053.none()) goto L160051; get(t160053, NM(226), SITE(105455)); }); L160051: t160052; }); !truthy(t160054) ? t160054 : get(get(K_69344, NM(99), SITE(105456)), NM(2741), SITE(105457)); }))) {
{
for (Walk t160055(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t160055.next();) { const Value t160056 = listOf(t160055.now()); Value u_69356 = element(t160056, 0.0); Value v_69357 = element(t160056, 1.0);
(void)({ const Value t160057 = l_69355; ({ const Value t160058[] = {u_69356, ({ const Value t160059 = K_69344; ({ const Value t160060[] = {q2_69346, v_69357}; invoke(t160059, NM(188), SITE(105458), t160060, uint32_t(2)); }); })}; invoke(t160057, NM(226), SITE(105459), t160058, uint32_t(2)); }); });
}
(void)({ const Value t160061 = l_69355; set(g2_69354, NM(49), t160061, SITE(105460)); t160061; });
(void)({ const Value t160062 = g2_69354; ({ const Value t160063[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t160062, NM(235), SITE(105461), t160063, uint32_t(4)); }); });
(void)(t_69349 = o_69353);
}
}
}
}
if (less(get(G.SOFT2_2642, NM(148), SITE(105462)), Value(60.0), 1)) {
(void)({ const Value t160064 = G.SOFT2_2642; invoke(t160064, NM(149), SITE(105463), nullptr, uint32_t(0)); });
}
(void)({ const Value t160065 = G.SOFT2_2642; ({ const Value t160066[] = {key7_69348, t_69349}; invoke(t160065, NM(150), SITE(105464), t160066, uint32_t(2)); }); });
}
}
if (!truthy(t_69349)) {
return ({ const Value t160067[] = {K_69344, Value(0.0), Value(0.0), r_69345, q2_69346, a2_69347}; call(G.glow2_1917, undefined, t160067, uint32_t(6)); });
}
const Value t160068 = K_69344; needObject(t160068); Value c2_69350 = get(t160068, NM(99), SITE(105465)); Value g_69351 = get(c2_69350, NM(151), SITE(105466));
(void)({ const double t160069 = (num(g_69351) * Jmin(1.0, num(a2_69347))); set(c2_69350, NM(151), Value(t160069), SITE(105467)); t160069; });
(void)({ const Value t160070 = c2_69350; ({ const Value t160071[] = {t_69349, Value((-num(r_69345))), Value((-num(r_69345))), Value((2.0 * num(r_69345))), Value((2.0 * num(r_69345)))}; invoke(t160070, NM(152), SITE(105468), t160071, uint32_t(5)); }); });
(void)({ const Value t160072 = g_69351; set(c2_69350, NM(151), t160072, SITE(105469)); t160072; });
return undefined;
}
// function 88563
Value w11433(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_69548 = c.fn->held_()[0]; const Value n3_69546 = c.fn->held_()[1]; const Value wide3_69547 = c.fn->held_()[2]; const Value lay2_69552 = c.fn->held_()[3]; const Value high4_69549 = c.fn->held_()[4]; const Value rx_69550 = c.fn->held_()[5]; const Value ry_69551 = c.fn->held_()[6];  Value s2_69553 = c[0]; 
Value fork2_69554 = add(low9_69548, Value(0.06)); Value m3_69555 = listed({({ const Value t160410[] = {Value(0.0), Value(0.0), Value(0.0), fork2_69554, Value(0.03), Value(0.022)}; call(G.stick3_1927, undefined, t160410, uint32_t(6)); })}); Value bark2_69556 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_69554}), listed({Value((-0.008)), add(fork2_69554, Value(0.1))}), listed({Value(0.008), add(fork2_69554, Value(0.1))}), listed({Value(0.022), fork2_69554}), listed({Value(0.034), Value(0.0)})});
{ double i_69559 = 0.0;
for (; less(Value(i_69559), n3_69546, 0); (i_69559 = (i_69559 + 1.0))) {
{
Value a2_69560 = add(Value((i_69559 * 2.4)), s2_69553); double q2_69561 = std::sqrt(((i_69559 + 0.5) / num(n3_69546))); double x_69562 = ({ double t160412 = ((std::cos(num(a2_69560)) * num(wide3_69547)) * q2_69561); (t160412 * (truthy(lay2_69552) ? 1.0 : 0.92)); }); Value y_69563 = ({ const Value t160413[] = {add(low9_69548, Value(0.1)), high4_69549, Value((0.5 + ((0.5 * std::sin(num(a2_69560))) * q2_69561)))}; call(G.mix_26, undefined, t160413, uint32_t(3)); });
(void)({ const Value t160414 = m3_69555; ({ const Value t160415[] = {({ const Value t160416[] = {Value(({ double t160417 = (num(s2_69553) * 13.0); (t160417 + i_69559); })), Value(x_69562), y_69563, Value((num(rx_69550) * (0.8 + (0.5 * num(({ const Value t160418[] = {s2_69553, Value(i_69559)}; call(G.hash_29, undefined, t160418, uint32_t(2)); })))))), Value((num(ry_69551) * (0.8 + (0.5 * num(({ const Value t160419[] = {s2_69553, Value(i_69559), Value(2.0)}; call(G.hash_29, undefined, t160419, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_1930, undefined, t160416, uint32_t(7)); })}; invoke(t160414, NM(5), SITE(105629), t160415, uint32_t(1)); }); });
}
} }
{ double i_69564 = 0.0;
for (; (i_69564 < 5.0); (i_69564 = (i_69564 + 1.0))) {
{
double x_69565 = (((((i_69564 / 4.0) * 2.0) - 1.0) * num(wide3_69547)) * 0.62);
(void)({ const Value t160421 = m3_69555; ({ const Value t160422[] = {({ const Value t160423[] = {Value(0.0), Value((num(low9_69548) * 0.8)), Value(x_69565), ({ const Value t160424[] = {low9_69548, high4_69549, Value(0.5)}; call(G.mix_26, undefined, t160424, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_1927, undefined, t160423, uint32_t(6)); })}; invoke(t160421, NM(5), SITE(105630), t160422, uint32_t(1)); }); });
}
} }
Value g_69557 = ({ const Value t160425[] = {m3_69555}; call(G.many3_1926, undefined, t160425, uint32_t(1)); }); Value f3_69558 = Value(array());
{ double i_69566 = 0.0;
for (; (i_69566 <= 14.0); (i_69566 = (i_69566 + 1.0))) {
{
double a2_69567 = ((-0.25) + (((M_PI + 0.5) * i_69566) / 14.0));
(void)({ const Value t160427 = f3_69558; ({ const Value t160428[] = {listed({Value(({ double t160430 = (std::cos(a2_69567) * num(add(wide3_69547, Value((num(rx_69550) * 0.6))))); (t160430 * (1.0 - (0.1 * num(({ const Value t160429[] = {s2_69553, Value(i_69566), Value(5.0)}; call(G.hash_29, undefined, t160429, uint32_t(3)); }))))); })), Value(({ double t160433 = (num(add(low9_69548, high4_69549)) / 2.0); (t160433 + ({ double t160432 = (std::sin(a2_69567) * num(add(Value(((num(high4_69549) - num(low9_69548)) / 2.0)), ry_69551))); (t160432 * (1.0 - (0.08 * num(({ const Value t160431[] = {s2_69553, Value(i_69566), Value(6.0)}; call(G.hash_29, undefined, t160431, uint32_t(3)); }))))); })); }))})}; invoke(t160427, NM(5), SITE(105631), t160428, uint32_t(1)); }); });
}
} }
(void)({ const Value t160434 = bark2_69556; set(g_69557, NM(185), t160434, SITE(105632)); t160434; });
(void)({ const double t160435 = 22.0; set(g_69557, NM(1392), Value(t160435), SITE(105633)); t160435; });
(void)({ const Value t160437 = ({ Arr* t160436 = array(5); t160436->push(listed({Value(0.025), Value(0.0)})); t160436->push(listed({Value(0.02), low9_69548})); spread(t160436, f3_69558); t160436->push(listed({Value((-0.02)), low9_69548})); t160436->push(listed({Value((-0.025)), Value(0.0)})); Value{t160436}; }); set(g_69557, NM(305), t160437, SITE(105634)); t160437; });
return g_69557;
}
// pencil 89629
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value l_69884 = restArgs(c, 0); 
return ({ Arr* t160955 = array(3); t160955->push(TX(4342)); t160955->push(G.pencil__5751); spread(t160955, l_69884); const Value t160955r = call(G.whole_2697, undefined, t160955->a, uint32_t(t160955->n)); keep(t160955); t160955r; });
}
// function 89821
Value w11494(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69893 = c.fn->held_()[0]; const Value P14_69894 = c.fn->held_()[1]; const Value G14_69897 = c.fn->held_()[2]; const double w_69903 = num(c.fn->held_()[3]); const double n3_69900 = num(c.fn->held_()[4]); const Value X_69898 = c.fn->held_()[5];   
return ({ const Value t160968[] = {K_69893, P14_69894, Value(0.0), Value((num(G14_69897) * w_69903)), Value((n3_69900 + 1.0)), X_69898, f11493(1.0, n3_69900)}; call(G.pencil_2716, undefined, t160968, uint32_t(7)); });
}
// pick7 90759
Value f11537(double q2_70131, Value seed2_70119) { Globals& G = *now_; 
return ({ Value t161367 = G.BAND_2626; element(t161367, ({ const Value t161366[] = {add(Value((q2_70131 * 5.0)), seed2_70119), Value(8.0)}; call(G.mod2_2693, undefined, t161366, uint32_t(2)); })); });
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
// plain6 92302
Value w11624(const Call& c) { (void)c;     Value q2_70825 = c[0]; 
return Value((((less(get(q2_70825, NM(523), SITE(107127)), Value(0.5), 1) && less(get(q2_70825, NM(86), SITE(107128)), Value(1.02), 0)) && less(get(q2_70825, NM(191), SITE(107129)), Value(1.02), 0)) && equal(get(q2_70825, NM(32), SITE(107130)), Value(0.0))));
}
// stonelantern 92687
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K_71013 = c[0]; Value q2_71014 = c[1]; Value T4_71015 = c[2]; 
Value P14_71016 = ({ const Value t163891[] = {K_71013, T4_71015}; call(G.at7_2782, undefined, t163891, uint32_t(2)); }); double n3_71017 = (1.0 + double(i32((num(({ const Value t163892 = T4_71015; ({ const Value t163893[] = {Value(1.0)}; invoke(t163892, NM(97), SITE(107384), t163893, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t163894 = T4_71015; ({ const Value t163895[] = {get(T4_71015, NM(0), SITE(107385)), get(T4_71015, NM(33), SITE(107386)), Value(0.6)}; invoke(t163894, NM(281), SITE(107387), t163895, uint32_t(3)); }); });
{ double e_71018 = 0.0;
for (; (e_71018 < n3_71017); (e_71018 = (e_71018 + 1.0))) {
(void)({ const Value t163897[] = {K_71013, P14_71016, Value(((e_71018 - ((n3_71017 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t163898[] = {get(q2_71014, NM(78), SITE(107388)), Value(e_71018)}; call(G.hash_29, undefined, t163898, uint32_t(2)); })))))}; call(G.lantern_2737, undefined, t163897, uint32_t(4)); });
} }
return undefined;
}
// function 92925
Value w11687(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71197 = c.fn->held_()[0]; const Value q2_71198 = c.fn->held_()[1]; const Value T4_71199 = c.fn->held_()[2];  Value X_71200 = c[0]; Value j_71201 = c[1]; Value dir_71202 = c[2]; Value u_71203 = c[3]; 
(void)({ Value t164447 = get(q2_71198, NM(74), SITE(107721)); Value t164448 = add(get(q2_71198, NM(78), SITE(107722)), j_71201); f3476(K_71197, X_71200, t164447, t164448, made(SHAPE(1769), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_71202, add(({ const Value t164446[] = {u_71203}; call(G.step2_2787, undefined, t164446, uint32_t(1)); }), j_71201), made(SHAPE(92), {TX(915)})})); });
Value P14_71204 = ({ const Value t164449[] = {K_71197, ({ const Value t164450 = K_71197; ({ const Value t164451[] = {X_71200, get(q2_71198, NM(74), SITE(107723))}; invoke(t164450, NM(260), SITE(107724), t164451, uint32_t(2)); }); }), ({ const Value t164452 = K_71197; ({ const Value t164453[] = {({ const Value t164454 = get(K_71197, NM(90), SITE(107725)); ({ const Value t164455[] = {X_71200}; invoke(t164454, NM(338), SITE(107726), t164455, uint32_t(1)); }); }), get(q2_71198, NM(74), SITE(107727))}; invoke(t164452, NM(261), SITE(107728), t164453, uint32_t(2)); }); }), get(T4_71199, NM(191), SITE(107729)), get(T4_71199, NM(196), SITE(107730)), dir_71202}; call(G.pen5_2630, undefined, t164449, uint32_t(6)); });
(void)({ const Value t164456 = P14_71204; ({ const Value t164457[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t164459 = ({ const Value t164458[] = {K_71197}; call(G.near6_1913, undefined, t164458, uint32_t(1)); }); ({ const Value t164460[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t164459, undefined, t164460, uint32_t(1)); }); })}; invoke(t164456, NM(203), SITE(107731), t164457, uint32_t(2)); }); });
(void)({ const Value t164461 = P14_71204; ({ const Value t164462[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t164464 = ({ const Value t164463[] = {K_71197}; call(G.near6_1913, undefined, t164463, uint32_t(1)); }); ({ const Value t164465[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t164464, undefined, t164465, uint32_t(1)); }); }), Value(false)}; invoke(t164461, NM(204), SITE(107732), t164462, uint32_t(6)); }); });
return undefined;
}
// deers 93378
Value w11737(const Call& c) { (void)c;     Value K_71532 = c[0]; Value q2_71533 = c[1]; Value T4_71534 = c[2]; 
double n3_71535 = (2.0 + double(i32((num(({ const Value t165467 = T4_71534; ({ const Value t165468[] = {Value(1.0)}; invoke(t165467, NM(97), SITE(108314), t165468, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_71536 = 0.0;
for (; (j_71536 < n3_71535); (j_71536 = (j_71536 + 1.0))) {
(void)({ const Value t165470 = K_71532; ({ const Value t165471[] = {TX(7920), ({ Value t165475 = ({ Value t165472 = get(q2_71533, NM(81), SITE(108315)); add(t165472, Value(((j_71536 - (n3_71535 / 2.0)) * 2.0))); }); add(t165475, ({ const Value t165473 = T4_71534; ({ const Value t165474[] = {Value((3.0 + j_71536))}; invoke(t165473, NM(97), SITE(108316), t165474, uint32_t(1)); }); })); }), Value(({ Value t165476 = get(q2_71533, NM(74), SITE(108317)); (num(t165476) - (0.6 * double(i32(j_71536) & i32(1.0)))); })), made(SHAPE(1775), {Value((less(({ const Value t165477 = T4_71534; ({ const Value t165478[] = {Value((8.0 + j_71536))}; invoke(t165477, NM(97), SITE(108318), t165478, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t165479 = (num(get(K_71532, NM(94), SITE(108319))) * 0.23); (t165479 + (j_71536 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(7921), TX(7922), Value(((j_71536 == (n3_71535 - 1.0)) ? 0.7 : 1.0)), Value(({ double t165480 = (num(get(K_71532, NM(94), SITE(108320))) * 3.0); (t165480 + j_71536); }))})}; invoke(t165470, NM(914), SITE(108321), t165471, uint32_t(4)); }); });
} }
return undefined;
}
// function 96010
Value w11945(const Call& c) { (void)c;   const Value s2_72496 = c.fn->held_()[0];  Value a2_72503 = c[0]; Value b_72504 = c[1]; 
return Value(({ double t167205 = std::fabs((num(get(a2_72503, NM(76), SITE(109445))) - num(s2_72496))); (t167205 - std::fabs((num(get(b_72504, NM(76), SITE(109446))) - num(s2_72496)))); }));
}
// paint 96021
Value w11947(const Call& c) { (void)c;   const Value K_72494 = c.fn->held_()[0]; const Value B8_72522 = c.fn->held_()[1]; const Value kind3_72511 = c.fn->held_()[2]; const Value v_72506 = c.fn->held_()[3]; const Value o_72514 = c.fn->held_()[4];   
(void)({ const double t167207 = 1.0; set(get(K_72494, NM(99), SITE(109449)), NM(151), Value(t167207), SITE(109450)); t167207; });
if (truthy(B8_72522)) { (void)({ const Value t167208 = K_72494; ({ const Value t167209[] = {kind3_72511, get(K_72494, NM(81), SITE(109451)), get(v_72506, NM(74), SITE(109452)), o_72514}; invoke(t167208, NM(914), SITE(109453), t167209, uint32_t(4)); }); });
 } else { (void)({ const Value t167210 = K_72494; ({ const Value t167211[] = {get(K_72494, NM(81), SITE(109454)), get(v_72506, NM(74), SITE(109455)), o_72514}; invoke(t167210, NM(96), SITE(109456), t167211, uint32_t(3)); }); });
 }
return undefined;
}
// at11 96454
Value f11991(Value d_72708, double f3_72709, Value sc_72660, Value s2_72692, Value out7_72661, Box* p_72704, Value side7_72690, Value D9_72662) { Globals& G = *now_; 
(void)({ Value t167596 = p_72704->v; if (!truthy(t167596)) { t167596 = ({ const Value t167597 = sc_72660; ({ const Value t167598[] = {s2_72692, out7_72661}; invoke(t167597, NM(199), SITE(109721), t167598, uint32_t(2)); }); }); p_72704->v = t167596; } t167596; });
if ((less(side7_72690, Value(0.0), 1) && less(get(p_72704->v, NM(1655), SITE(109722)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_72710 = add(s2_72692, Value(f3_72709)); Value h4_72711 = f11988(p_72704->v, side7_72690, d_72708, sc_72660, D9_72662);
if ((less(side7_72690, Value(0.0), 0) && !equal(({ const Value t167599 = sc_72660; ({ const Value t167600[] = {X_72710, add(add(Value(30.0), get(p_72704->v, NM(1628), SITE(109723))), d_72708), h4_72711}; invoke(t167599, NM(1439), SITE(109724), t167600, uint32_t(3)); }); }), null))) {
return null;
}
Value o_72712 = ({ const Value t167601[] = {p_72704->v, Value((num(side7_72690) * num(add((less(side7_72690, Value(0.0), 0) ? get(p_72704->v, NM(1628), SITE(109725)) : get(p_72704->v, NM(1655), SITE(109726))), d_72708))))}; call(G.bow2_2864, undefined, t167601, uint32_t(2)); });
return listed({({ Value t167603 = ({ Value t167602 = get(p_72704->v, NM(0), SITE(109727)); add(t167602, Value((num(get(p_72704->v, NM(99), SITE(109728))) * num(o_72712)))); }); add(t167603, Value((num(get(p_72704->v, NM(86), SITE(109729))) * f3_72709))); }), Value(((num(h4_72711) - num(get(out7_72661, NM(33), SITE(109730)))) - 0.03)), Value(({ Value t167605 = ({ Value t167604 = get(p_72704->v, NM(74), SITE(109731)); add(t167604, Value((num(get(p_72704->v, NM(86), SITE(109732))) * num(o_72712)))); }); (num(t167605) - (num(get(p_72704->v, NM(99), SITE(109733))) * f3_72709)); })), d_72708});
}
// narrow 96591
Value w12009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72801 = c[0]; 
if (truthy(({ const Value t167703 = ({ const Value t167702[] = {get(self, NM(32), SITE(109816)), Value((num(s2_72801) - 2.0)), add(s2_72801, Value(2.0))}; call(G.locksNear_2323, undefined, t167702, uint32_t(3)); }); ({ const Value t167704[] = {Value(function(w12010, "", 1, {s2_72801}, 2))}; invoke(t167703, NM(8), SITE(109817), t167704, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_72802 = get(({ const Value t167705 = get(self, NM(32), SITE(109818)); ({ const Value t167706[] = {s2_72801}; invoke(t167705, NM(64), SITE(109819), t167706, uint32_t(1)); }); }), NM(1108), SITE(109820));
return ({ const bool t167713 = (((!!truthy(t_72802) && less(s2_72801, get(t_72802, NM(81), SITE(109821)), 1)) && less(s2_72801, get(t_72802, NM(82), SITE(109822)), 0)) && !truthy(({ const Value t167707 = get(t_72802, NM(1348), SITE(109823)); ({ const Value t167708[] = {Value(function(w12011, "", 1, {s2_72801}, 2))}; invoke(t167707, NM(8), SITE(109824), t167708, uint32_t(1)); }); }))); t167713 ? Value(t167713) : ({ const Value t167711 = ({ const Value t167709 = get(self, NM(32), SITE(109825)); ({ const Value t167710[] = {Value((num(s2_72801) - 1.0)), add(s2_72801, Value(1.0)), TX(42)}; invoke(t167709, NM(83), SITE(109826), t167710, uint32_t(3)); }); }); ({ const Value t167712[] = {Value(function(w12012, "", 1, {s2_72801}, 2))}; invoke(t167711, NM(8), SITE(109827), t167712, uint32_t(1)); }); }); });
}
// function 96882
Value w12092(const Call& c) { (void)c;     Value f3_73200 = c[0]; 
return Value((-num(get(f3_73200, NM(1628), SITE(110183)))));
}
// stopNear 96978
Value f12109(Value s2_73317, Value stops2_73304) { 
return ({ const Value t168534 = stops2_73304; ({ const Value t168535[] = {Value(function(w12110, "", 1, {s2_73317}, 2))}; invoke(t168534, NM(8), SITE(110263), t168535, uint32_t(1)); }); });
}
Value w12109(const Call& c) { (void)c; const Value stops2_73304 = c.fn->held_()[0]; return Value(f12109(c[0], stops2_73304)); }
// function 97149
Value w12171(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0];  Value f3_73589 = c[0]; 
return add(({ const Value t168829[] = {f3_73589}; call(o_73579, undefined, t168829, uint32_t(1)); }), Value(0.7));
}
// function 97644
Value w12268(const Call& c) { (void)c;   const Value put5_74033 = c.fn->held_()[0]; const Value q2_74027 = c.fn->held_()[1]; const Value sc_74023 = c.fn->held_()[2]; const Value out7_74024 = c.fn->held_()[3]; const double a2_74028 = num(c.fn->held_()[4]); const double b_74029 = num(c.fn->held_()[5]);  Value s2_74075 = c[0]; Value n3_74076 = c[1]; 
Value f3_74077 = f12261(Value((num(s2_74075) - 0.66)), sc_74023, out7_74024);
if (f12265(s2_74075, a2_74028, b_74029)) {
{
(void)f12269(add(TX(7974), n3_74076), (-5.9), 1.5, 5.64, 0.52, put5_74033, f3_74077, out7_74024);
if (equal(n3_74076, Value(0.0))) {
(void)f12269(TX(7971), (-3.1), 3.6, 5.64, 0.52, put5_74033, f3_74077, out7_74024);
}
if (((equal(n3_74076, Value(0.0)) && equal(get(q2_74027, NM(9), SITE(111131)), TX(1394))) && less(get(q2_74027, NM(77), SITE(111132)), Value(0.0), 1))) {
{
Value g_74084 = f12261(Value((num(s2_74075) - 1.56)), sc_74023, out7_74024);
(void)({ const Value t169524[] = {TX(7970), f12262(g_74084, Value((-5.8)), Value(10.2), out7_74024), f12262(g_74084, Value(0.6), Value(10.2), out7_74024), f12262(g_74084, Value(0.6), Value(11.25), out7_74024), f12262(g_74084, Value((-5.8)), Value(11.25), out7_74024)}; call(put5_74033, undefined, t169524, uint32_t(5)); });
}
}
}
}
return undefined;
}
// travel 99327
Value w12351(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74313 = c[0]; Value u_74314 = c[1]; 
if (less(u_74314, get(c2_74313, NM(798), SITE(111381)), 0)) {
{
double s2_74315 = std::sin((((num(u_74314) / num(get(c2_74313, NM(798), SITE(111382)))) * M_PI) / 2.0));
(void)({ const double t169889 = (num(get(c2_74313, NM(232), SITE(111383))) * s2_74315); set(c2_74313, NM(193), Value(t169889), SITE(111384)); t169889; });
(void)({ const double t169890 = (num(get(c2_74313, NM(1738), SITE(111385))) * s2_74315); set(c2_74313, NM(154), Value(t169890), SITE(111386)); t169890; });
(void)({ const double t169891 = (num(get(c2_74313, NM(2513), SITE(111387))) * s2_74315); set(c2_74313, NM(192), Value(t169891), SITE(111388)); t169891; });
}
} else {
{
double w_74316 = (num(u_74314) - num(get(c2_74313, NM(798), SITE(111389)))); double tb_74317 = std::sqrt(({ double t169892 = (2.0 * num(get(c2_74313, NM(508), SITE(111390)))); (t169892 / (0.55 * G.G9_3047)); })); double q2_74318 = Jmin(w_74316, tb_74317);
(void)({ const double t169893 = (num(get(c2_74313, NM(1738), SITE(111391))) * 0.93); set(c2_74313, NM(154), Value(t169893), SITE(111392)); t169893; });
(void)({ const Value t169895 = ({ const Value t169894[] = {get(c2_74313, NM(2513), SITE(111393)), get(c2_74313, NM(882), SITE(111394)), Value((1.0 - std::exp(((-w_74316) * 5.0))))}; call(G.mix6_3049, undefined, t169894, uint32_t(3)); }); set(c2_74313, NM(192), t169895, SITE(111395)); t169895; });
(void)({ const double t169897 = ({ Value t169896 = get(c2_74313, NM(232), SITE(111396)); (num(t169896) - ((0.55 * G.G9_3047) * ((tb_74317 * q2_74318) - ((q2_74318 * q2_74318) / 2.0)))); }); set(c2_74313, NM(193), Value(t169897), SITE(111397)); t169897; });
}
}
return c2_74313;
}
// f0 100159
Value w12392(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_74502 = c.fn->held_()[0]; const Value z_74504 = c.fn->held_()[1];  Value X_74516 = c[0]; 
return (less(side7_74502, Value(0.0), 0) ? ({ const Value t170488 = self; ({ const Value t170489[] = {X_74516, z_74504}; invoke(t170488, NM(37), SITE(111773), t170489, uint32_t(2)); }); }) : ({ const Value t170490 = self; ({ const Value t170491[] = {X_74516, z_74504}; invoke(t170490, NM(264), SITE(111774), t170491, uint32_t(2)); }); }));
}
// function 100312
Value w12425(const Call& c) { (void)c;   const Value sm_74688 = c.fn->held_()[0];  Value t_74713 = c[0]; 
return Value((less(sm_74688, add(get(t_74713, NM(81), SITE(112178)), Value(40.0)), 1) && less(sm_74688, Value((num(get(t_74713, NM(82), SITE(112179))) - 40.0)), 0)));
}
// function 100507
Value w12464(const Call& c) { (void)c;   Box* X_74886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74888 = c[0]; 
return Value((({ Value t171287 = X_74886->v; less(t171287, Value((num(get(i_74888, NM(81), SITE(112471))) - 5.0)), 1); }) && ({ Value t171288 = X_74886->v; less(t171288, add(get(i_74888, NM(82), SITE(112472)), Value(5.0)), 0); })));
}
// function 100862
Value w12529(const Call& c) { (void)c;   const Value w_75181 = c.fn->held_()[0]; const Value X2_75237 = c.fn->held_()[1]; const Value H6_75240 = c.fn->held_()[2];  Value x_75245 = c[0]; 
return Value((num(({ const Value t172086 = w_75181; ({ const Value t172087[] = {add(X2_75237, x_75245)}; invoke(t172086, NM(338), SITE(113367), t172087, uint32_t(1)); }); })) - num(H6_75240)));
}
// function 101967
Value w12643(const Call& c) { (void)c;   const Value s2_75908 = c.fn->held_()[0];  Value i_75909 = c[0]; 
return ({ const Value t173397[] = {({ const Value t173398 = s2_75908; ({ const Value t173399[] = {i_75909, add(i_75909, Value(2.0))}; invoke(t173398, NM(187), SITE(114644), t173399, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(114643)), undefined, t173397, uint32_t(2)); });
}
// stand4 102684
Value w12647(const Call& c) { (void)c;     Value h4_75916 = c[0]; Value low9_75917 = c[1]; 
Value y02_75918 = element(get(h4_75916, NM(377), SITE(114650)), 0.0); Value F6_75919 = ({ Value t173413 = get(h4_75916, NM(377), SITE(114651)); element(t173413, ({ double t173412 = (num(lengthOf(get(h4_75916, NM(377), SITE(114652)), SITE(114653))) - 1.0); Jmin(t173412, Jmax(0.0, Jround((num(get(h4_75916, NM(161), SITE(114654))) * 20.0)))); })); });
Value b_75921 = get(h4_75916, NM(508), SITE(114655)); Value a2_75922 = Value(0.3);
{ double i_75927 = 0.0;
for (; (i_75927 < 9.0); (i_75927 = (i_75927 + 1.0))) {
{
(void)(a2_75922 = ({ double t173417 = ({ double t173415 = Jmin(Jmax(0.15, f12648(0.37, b_75921, h4_75916, y02_75918)), 0.34); double t173416 = f12648(0.13, b_75921, h4_75916, y02_75918); Jmax(Jmax(t173415, t173416), ((0.15 * num(low9_75917)) + 0.02)); }); add(Value(t173417), get(h4_75916, NM(603), SITE(114656))); }));
(void)(b_75921 = Value(({ Value t173419 = get(h4_75916, NM(508), SITE(114657)); Jmin(num(t173419), (({ double t173418 = ((num(add(a2_75922, y02_75918)) - num(F6_75919)) / num(low9_75917)); (t173418 - num(get(h4_75916, NM(161), SITE(114658)))); }) - 0.05)); })));
}
} }
return listed({({ Value t173420 = get(h4_75916, NM(74), SITE(114659)); add(t173420, b_75921); }), add(y02_75918, a2_75922)});
}
// bigear 103527
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76154 = c[0]; Value x_76155 = c[1]; Value y_76156 = c[2]; Value w_76157 = c[3]; Value h4_76158 = c[4]; Value back4_76159 = c[5]; Value t174106 = c[6]; if (t174106.undef()) t174106 = Value(6.0); Value arm3_76160 = t174106; 
(void)({ const Value t174107 = P14_76154; ({ const Value t174108[] = {glue({TX(2295), Value((num(x_76155) - 6.0)), TX(25), add(y_76156, Value((num(h4_76158) * 0.42))), TX(2296), add(add(x_76155, arm3_76160), Value(3.0)), TX(25), add(y_76156, Value((num(h4_76158) * 0.42)))}), Value(2.6), TX(2304), Value(1.0)}; invoke(t174107, NM(1709), SITE(114861), t174108, uint32_t(4)); }); });
(void)({ const Value t174109 = P14_76154; ({ const Value t174110[] = {glue({TX(2295), Value((num(x_76155) - 6.0)), TX(25), Value((num(y_76156) - (num(h4_76158) * 0.42))), TX(2296), add(add(x_76155, arm3_76160), Value(3.0)), TX(25), Value((num(y_76156) - (num(h4_76158) * 0.4)))}), Value(2.2), TX(2304), Value(1.0)}; invoke(t174109, NM(1709), SITE(114862), t174110, uint32_t(4)); }); });
Value d_76161 = ({ const Value t174111[] = {add(x_76155, arm3_76160), Value((num(y_76156) - (num(h4_76158) / 2.0))), add(add(x_76155, arm3_76160), w_76157), add(y_76156, Value((num(h4_76158) / 2.0))), Value(4.0)}; call(G.bx_3162, undefined, t174111, uint32_t(5)); });
(void)({ const Value t174112 = P14_76154; ({ const Value t174113[] = {d_76161, TX(2304)}; invoke(t174112, NM(169), SITE(114863), t174113, uint32_t(2)); }); });
if (truthy(back4_76159)) {
{
(void)({ const Value t174114 = P14_76154; ({ const Value t174115[] = {({ const Value t174116[] = {add(add(x_76155, arm3_76160), Value(2.0)), Value((num(y_76156) - (num(h4_76158) * 0.12))), Value((num(add(add(x_76155, arm3_76160), w_76157)) - 2.0)), Value((num(add(y_76156, Value((num(h4_76158) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3162, undefined, t174116, uint32_t(5)); }), Value((num(y_76156) - (num(h4_76158) * 0.12))), add(y_76156, Value((num(h4_76158) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t174114, NM(1710), SITE(114864), t174115, uint32_t(4)); }); });
(void)({ const Value t174117 = P14_76154; ({ const Value t174118[] = {({ const Value t174119[] = {add(add(x_76155, arm3_76160), Value(2.0)), Value(((num(y_76156) - (num(h4_76158) / 2.0)) + 2.4)), Value((num(add(add(x_76155, arm3_76160), w_76157)) - 2.0)), Value((num(y_76156) - (num(h4_76158) * 0.16))), Value(2.0)}; call(G.bx_3162, undefined, t174119, uint32_t(5)); }), Value((num(y_76156) - (num(h4_76158) / 2.0))), Value((num(y_76156) - (num(h4_76158) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t174117, NM(1710), SITE(114865), t174118, uint32_t(4)); }); });
}
} else {
(void)({ const Value t174120 = P14_76154; ({ const Value t174121[] = {d_76161, Value((num(y_76156) - (num(h4_76158) / 2.0))), add(y_76156, Value((num(h4_76158) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t174120, NM(1710), SITE(114866), t174121, uint32_t(4)); }); });
}
return undefined;
}
// first 103960
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76238 = c[0]; Value back4_76239 = c[1]; 
if (truthy(back4_76239)) {
(void)({ const Value t174627[] = {P14_76238, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2304), Value(true)}; call(G.ears2_3178, undefined, t174627, uint32_t(7)); });
}
double y_76240 = 211.0;
(void)({ const Value t174628 = P14_76238; ({ const Value t174629[] = {({ const Value t174630[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3162, undefined, t174630, uint32_t(5)); }), TX(2304)}; invoke(t174628, NM(154), SITE(114999), t174629, uint32_t(2)); }); });
(void)({ const Value t174631 = P14_76238; ({ const Value t174632[] = {({ const Value t174633[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3162, undefined, t174633, uint32_t(4)); }), TX(2304)}; invoke(t174631, NM(169), SITE(115000), t174632, uint32_t(2)); }); });
Value t_76241 = ({ const Value t174634[] = {Value(y_76240), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t174634, uint32_t(7)); });
(void)({ const Value t174635 = P14_76238; ({ const Value t174636[] = {t_76241, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t174635, NM(154), SITE(115001), t174636, uint32_t(2)); }); });
(void)({ const Value t174637 = P14_76238; ({ const Value t174638[] = {t_76241, Value(y_76240), Value(248.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174637, NM(192), SITE(115002), t174638, uint32_t(4)); }); });
(void)({ const Value t174639 = P14_76238; ({ const Value t174640[] = {glue({TX(8093)}), Value(1.0), TX(1408), Value(0.5)}; invoke(t174639, NM(156), SITE(115003), t174640, uint32_t(4)); }); });
for (Walk t174641(listed({Value(36.0)})); t174641.next();) { Value x_76243 = t174641.now();
(void)({ const Value t174642 = P14_76238; ({ const Value t174643[] = {glue({TX(2295), x_76243, TX(25), Value(y_76240), TX(2296), x_76243, TX(8094)}), Value(1.8), TX(2304), Value(1.0)}; invoke(t174642, NM(1709), SITE(115004), t174643, uint32_t(4)); }); });
}
double sd_76242 = (truthy(back4_76239) ? 1.0 : (-1.0));
(void)({ const Value t174644 = P14_76238; ({ const Value t174645[] = {({ const Value t174646[] = {Value((82.0 * sd_76242)), Value(208.0), Value(6.4)}; call(G.ov_3163, undefined, t174646, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t174644, NM(154), SITE(115005), t174645, uint32_t(2)); }); });
(void)({ const Value t174647 = P14_76238; ({ const Value t174648[] = {({ const Value t174649[] = {Value((82.0 * sd_76242)), Value(208.0), Value(6.4)}; call(G.ov_3163, undefined, t174649, uint32_t(3)); }), Value(0.6), TX(1408), Value(0.6)}; invoke(t174647, NM(156), SITE(115006), t174648, uint32_t(4)); }); });
return undefined;
}
// back 104030
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76249 = c[0]; 
(void)({ const Value t174739 = P14_76249; ({ const Value t174740[] = {({ const Value t174741[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3162, undefined, t174741, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.4)}; invoke(t174739, NM(156), SITE(115034), t174740, uint32_t(4)); }); });
(void)({ const Value t174742[] = {P14_76249, Value((-30.0)), Value(176.0), Value(40.0), TX(2318)}; call(G.spare_3208, undefined, t174742, uint32_t(5)); });
(void)({ const Value t174743[] = {P14_76249, ({ const Value t174744[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3162, undefined, t174744, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one5_3205, undefined, t174743, uint32_t(5)); });
(void)({ const Value t174745 = P14_76249; ({ const Value t174746[] = {({ const Value t174747[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3162, undefined, t174747, uint32_t(4)); }), TX(2349), Value(0.55)}; invoke(t174745, NM(154), SITE(115035), t174746, uint32_t(3)); }); });
(void)({ const Value t174748[] = {P14_76249, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3206, undefined, t174748, uint32_t(6)); });
(void)({ const Value t174749 = P14_76249; ({ const Value t174750[] = {({ const Value t174751[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3162, undefined, t174751, uint32_t(5)); }), TX(2304)}; invoke(t174749, NM(154), SITE(115036), t174750, uint32_t(2)); }); });
(void)({ const Value t174752 = P14_76249; ({ const Value t174753[] = {({ const Value t174754[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3162, undefined, t174754, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174752, NM(192), SITE(115037), t174753, uint32_t(4)); }); });
(void)({ const Value t174755[] = {P14_76249, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8100), Value(false), Value(1.2), TX(2304)}; call(G.lam_5878, undefined, t174755, uint32_t(6)); });
(void)({ const Value t174756 = P14_76249; ({ const Value t174757[] = {({ const Value t174758[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3162, undefined, t174758, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t174756, NM(169), SITE(115038), t174757, uint32_t(2)); }); });
(void)({ const Value t174759[] = {P14_76249, Value(73.0), TX(1685)}; call(G.plate3_5882, undefined, t174759, uint32_t(3)); });
(void)({ const Value t174760 = P14_76249; ({ const Value t174761[] = {({ const Value t174762[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3162, undefined, t174762, uint32_t(5)); }), TX(22)}; invoke(t174760, NM(169), SITE(115039), t174761, uint32_t(2)); }); });
(void)({ const Value t174763[] = {P14_76249, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3177, undefined, t174763, uint32_t(4)); });
return undefined;
}
// nose 104305
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76284 = c[0]; 
Value d_76285 = ({ const Value t175029[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3162, undefined, t175029, uint32_t(5)); });
(void)({ const Value t175030[] = {P14_76284, d_76285, Value(74.0), Value(92.0)}; call(G.hole2_3187, undefined, t175030, uint32_t(4)); });
(void)({ const Value t175031[] = {P14_76284, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2318), Value(0.8), Value(1.2)}; call(G.slats_3186, undefined, t175031, uint32_t(9)); });
(void)({ const Value t175032 = P14_76284; ({ const Value t175033[] = {d_76285, Value(1.0), TX(2336), Value(0.7)}; invoke(t175032, NM(156), SITE(115108), t175033, uint32_t(4)); }); });
(void)({ const Value t175034 = P14_76284; ({ const Value t175035[] = {TX(166), ({ const Value t175036[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3162, undefined, t175036, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t175034, NM(217), SITE(115109), t175035, uint32_t(3)); }); });
(void)({ const Value t175037 = P14_76284; ({ const Value t175038[] = {({ const Value t175039[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3162, undefined, t175039, uint32_t(5)); }), Value(1.0), TX(2304), Value(0.9)}; invoke(t175037, NM(1709), SITE(115110), t175038, uint32_t(4)); }); });
(void)({ const Value t175040 = P14_76284; ({ const Value t175041[] = {TX(1711), ({ const Value t175042[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3162, undefined, t175042, uint32_t(5)); })}; invoke(t175040, NM(217), SITE(115111), t175041, uint32_t(2)); }); });
for (Walk t175043(listed({Value(70.0), Value(84.0), Value(97.0)})); t175043.next();) { Value y_76286 = t175043.now();
(void)({ const Value t175044 = P14_76284; ({ const Value t175045[] = {glue({TX(8120), y_76286, TX(8121), y_76286}), Value(3.0), TX(2304), Value(1.0)}; invoke(t175044, NM(156), SITE(115112), t175045, uint32_t(4)); }); });
}
for (Walk t175046(listed({Value(50.0), Value(26.0)})); t175046.next();) { Value x_76287 = t175046.now();
(void)({ const Value t175047 = P14_76284; ({ const Value t175048[] = {glue({TX(2295), x_76287, TX(8122), x_76287, TX(8123)}), Value(3.2), TX(2304), Value(1.0)}; invoke(t175047, NM(1709), SITE(115113), t175048, uint32_t(4)); }); });
}
for (Walk t175049(listed({Value(70.6), Value(84.6), Value(97.6)})); t175049.next();) { Value y_76288 = t175049.now();
(void)({ const Value t175050 = P14_76284; ({ const Value t175051[] = {glue({TX(8120), y_76288, TX(8121), y_76288}), Value(0.6), TX(2318), Value(0.6)}; invoke(t175050, NM(156), SITE(115114), t175051, uint32_t(4)); }); });
}
return undefined;
}
// first 105088
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76423 = c[0]; 
(void)({ const Value t175899[] = {P14_76423, Value(118.0), Value(122.0)}; call(G.deck2_3246, undefined, t175899, uint32_t(3)); });
(void)({ const Value t175900 = P14_76423; ({ const Value t175901[] = {({ const Value t175902[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175902, uint32_t(5)); }), TX(2318)}; invoke(t175900, NM(169), SITE(115349), t175901, uint32_t(2)); }); });
(void)({ const Value t175903 = P14_76423; ({ const Value t175904[] = {({ const Value t175905[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175905, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175903, NM(1710), SITE(115350), t175904, uint32_t(4)); }); });
return undefined;
}
// function 106201
Value w12928(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76631 = c.fn->held_()[0];   
return ({ const Value t177013 = P14_76631; ({ const Value t177014[] = {({ const Value t177015[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3161, undefined, t177015, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t177013, NM(169), SITE(115699), t177014, uint32_t(3)); }); });
}
// nose 107451
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76878 = c[0]; 
Value d_76879 = ({ const Value t178538[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3162, undefined, t178538, uint32_t(5)); });
(void)({ const Value t178539 = P14_76878; ({ const Value t178540[] = {d_76879, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t178539, NM(154), SITE(116202), t178540, uint32_t(2)); }); });
(void)({ const Value t178541 = P14_76878; ({ const Value t178542[] = {d_76879, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178541, NM(192), SITE(116203), t178542, uint32_t(4)); }); });
(void)({ const Value t178543 = P14_76878; ({ const Value t178544[] = {d_76879, Value(0.6), TX(1408), Value(0.8)}; invoke(t178543, NM(156), SITE(116204), t178544, uint32_t(4)); }); });
(void)({ const Value t178545 = P14_76878; ({ const Value t178546[] = {({ const Value t178547[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3163, undefined, t178547, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t178545, NM(169), SITE(116205), t178546, uint32_t(2)); }); });
(void)({ const Value t178548 = P14_76878; ({ const Value t178549[] = {({ const Value t178550[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3163, undefined, t178550, uint32_t(3)); }), TX(1551), Value(0.8)}; invoke(t178548, NM(169), SITE(116206), t178549, uint32_t(3)); }); });
(void)({ const Value t178551[] = {P14_76878, TX(166), ({ const Value t178552[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3162, undefined, t178552, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178551, uint32_t(3)); });
(void)({ const Value t178553[] = {P14_76878, TX(1711), ({ const Value t178554[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3162, undefined, t178554, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178553, uint32_t(3)); });
return undefined;
}
// bonnet 108637
Value w13081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77156 = c[0]; 
Value d_77157 = ({ const Value t180713[] = {TX(8781)}; call(G.s_3291, undefined, t180713, uint32_t(1)); });
(void)({ const Value t180714 = P14_77156; ({ const Value t180715[] = {d_77157}; invoke(t180714, NM(154), SITE(116925), t180715, uint32_t(1)); }); });
(void)({ const Value t180716 = P14_77156; ({ const Value t180717[] = {d_77157, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180716, NM(192), SITE(116926), t180717, uint32_t(4)); }); });
return undefined;
}
// draw 108934
Value w13091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77232 = c[0]; 
(void)({ const Value t181351 = P14_77232; ({ const Value t181352[] = {({ const Value t181353[] = {TX(8908)}; call(G.s_3291, undefined, t181353, uint32_t(1)); }), TX(1408), Value(0.0)}; invoke(t181351, NM(169), SITE(117150), t181352, uint32_t(3)); }); });
(void)({ const Value t181354 = P14_77232; ({ const Value t181355[] = {({ const Value t181356[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3294, undefined, t181356, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t181354, NM(156), SITE(117151), t181355, uint32_t(4)); }); });
(void)({ const Value t181357 = P14_77232; ({ const Value t181358[] = {({ const Value t181359[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3294, undefined, t181359, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t181357, NM(156), SITE(117152), t181358, uint32_t(4)); }); });
(void)({ const Value t181360 = P14_77232; ({ const Value t181361[] = {({ const Value t181362[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3294, undefined, t181362, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t181360, NM(156), SITE(117153), t181361, uint32_t(4)); }); });
(void)({ const Value t181363 = P14_77232; ({ const Value t181364[] = {({ const Value t181365[] = {TX(8909)}; call(G.s_3291, undefined, t181365, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t181363, NM(169), SITE(117154), t181364, uint32_t(2)); }); });
(void)({ const Value t181366 = P14_77232; ({ const Value t181367[] = {({ const Value t181368[] = {TX(8910)}; call(G.m_3292, undefined, t181368, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t181366, NM(154), SITE(117155), t181367, uint32_t(2)); }); });
(void)({ const Value t181369 = P14_77232; ({ const Value t181370[] = {({ const Value t181371[] = {TX(8911)}; call(G.m_3292, undefined, t181371, uint32_t(1)); }), TX(1408)}; invoke(t181369, NM(154), SITE(117156), t181370, uint32_t(2)); }); });
(void)({ const Value t181372 = P14_77232; ({ const Value t181373[] = {({ const Value t181374[] = {TX(8912)}; call(G.s_3291, undefined, t181374, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t181372, NM(1709), SITE(117157), t181373, uint32_t(4)); }); });
Value H5_77233 = ({ const Value t181375[] = {TX(8913)}; call(G.m_3292, undefined, t181375, uint32_t(1)); });
(void)({ const Value t181376 = P14_77232; ({ const Value t181377[] = {H5_77233, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t181376, NM(154), SITE(117158), t181377, uint32_t(2)); }); });
(void)({ const Value t181378 = P14_77232; ({ const Value t181379[] = {H5_77233, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t181378, NM(192), SITE(117159), t181379, uint32_t(4)); }); });
(void)({ const Value t181380 = P14_77232; ({ const Value t181381[] = {H5_77233, Value(0.35), TX(1408), Value(0.8)}; invoke(t181380, NM(156), SITE(117160), t181381, uint32_t(4)); }); });
(void)({ const Value t181382 = P14_77232; ({ const Value t181383[] = {({ const Value t181384[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3294, undefined, t181384, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t181382, NM(156), SITE(117161), t181383, uint32_t(4)); }); });
return undefined;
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
// function 109946
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77518 = c[0]; 
Value a2_77519 = ({ const Value t183373[] = {s2_77518}; call(G.list_3313, undefined, t183373, uint32_t(1)); }); Value m3_77520 = ({ const Value t183374[] = {a2_77519}; call(G.flip2_3315, undefined, t183374, uint32_t(1)); });
if (equal(element(element(m3_77520, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t183375 = m3_77520; invoke(t183375, NM(200), SITE(117858), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_77520, (num(lengthOf(m3_77520, SITE(117859))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t183376 = m3_77520; invoke(t183376, NM(178), SITE(117860), nullptr, uint32_t(0)); });
}
return ({ const Value t183377[] = {({ Arr* t183378 = array(2); spread(t183378, a2_77519); spread(t183378, m3_77520); Value{t183378}; }), Value(true)}; call(G.curve2_3314, undefined, t183377, uint32_t(2)); });
}
// bonnet 110843
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77810 = c[0]; 
Value b_77811 = ({ const Value t185244[] = {TX(9592)}; call(G.shut_3318, undefined, t185244, uint32_t(1)); });
(void)({ const Value t185245 = P14_77810; ({ const Value t185246[] = {b_77811, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t185245, NM(192), SITE(118487), t185246, uint32_t(4)); }); });
(void)({ const Value t185247 = P14_77810; ({ const Value t185248[] = {({ const Value t185249[] = {TX(9593)}; call(G.run4_3319, undefined, t185249, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185247, NM(156), SITE(118488), t185248, uint32_t(4)); }); });
(void)({ const Value t185250 = P14_77810; ({ const Value t185251[] = {({ const Value t185252[] = {TX(9594)}; call(G.run4_3319, undefined, t185252, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185250, NM(156), SITE(118489), t185251, uint32_t(4)); }); });
(void)({ const Value t185253 = P14_77810; ({ const Value t185254[] = {({ const Value t185255[] = {TX(9595)}; call(G.run4_3319, undefined, t185255, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.35)}; invoke(t185253, NM(156), SITE(118490), t185254, uint32_t(4)); }); });
(void)({ const Value t185256 = P14_77810; ({ const Value t185257[] = {({ const Value t185258[] = {TX(9596)}; call(G.run4_3319, undefined, t185258, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.35)}; invoke(t185256, NM(156), SITE(118491), t185257, uint32_t(4)); }); });
return undefined;
}
// dash 114130
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78603 = c[0]; 
(void)({ const Value t191211[] = {P14_78603, TX(10776), Value((-27.0)), Value((-14.4))}; call(G.lid3_3414, undefined, t191211, uint32_t(4)); });
(void)({ const Value t191212 = P14_78603; ({ const Value t191213[] = {TX(10777), TX(1408)}; invoke(t191212, NM(154), SITE(120667), t191213, uint32_t(2)); }); });
(void)({ const Value t191214 = P14_78603; ({ const Value t191215[] = {TX(10778), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t191214, NM(192), SITE(120668), t191215, uint32_t(4)); }); });
(void)({ const Value t191216[] = {P14_78603, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_3411, undefined, t191216, uint32_t(6)); });
(void)({ const Value t191217 = P14_78603; ({ const Value t191218[] = {TX(10779), Value(0.5), TX(1408), Value(0.8)}; invoke(t191217, NM(156), SITE(120669), t191218, uint32_t(4)); }); });
(void)({ const Value t191219[] = {P14_78603, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3412, undefined, t191219, uint32_t(4)); });
(void)({ const Value t191220 = P14_78603; ({ const Value t191221[] = {TX(10780), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t191220, NM(154), SITE(120670), t191221, uint32_t(2)); }); });
(void)({ const Value t191222 = P14_78603; ({ const Value t191223[] = {TX(10781), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t191222, NM(156), SITE(120671), t191223, uint32_t(4)); }); });
(void)({ const Value t191224[] = {P14_78603, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3411, undefined, t191224, uint32_t(6)); });
(void)({ const Value t191225[] = {P14_78603, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3411, undefined, t191225, uint32_t(6)); });
(void)({ const Value t191226 = P14_78603; ({ const Value t191227[] = {({ const Value t191228[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3402, undefined, t191228, uint32_t(5)); }), TX(1408)}; invoke(t191226, NM(154), SITE(120672), t191227, uint32_t(2)); }); });
(void)({ const Value t191229 = P14_78603; ({ const Value t191230[] = {({ const Value t191231[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3402, undefined, t191231, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t191229, NM(154), SITE(120673), t191230, uint32_t(3)); }); });
(void)({ const Value t191232 = P14_78603; ({ const Value t191233[] = {({ const Value t191234[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3402, undefined, t191234, uint32_t(5)); }), TX(1408)}; invoke(t191232, NM(154), SITE(120674), t191233, uint32_t(2)); }); });
for (Walk t191235(listed({Value(53.0), Value(55.6), Value(58.2)})); t191235.next();) { Value x_78604 = t191235.now();
for (Walk t191236(listed({Value((-37.8)), Value((-35.6))})); t191236.next();) { Value y_78605 = t191236.now();
(void)({ const Value t191237 = P14_78603; ({ const Value t191238[] = {({ const Value t191239[] = {x_78604, y_78605, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3402, undefined, t191239, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t191237, NM(154), SITE(120675), t191238, uint32_t(2)); }); });
}
}
for (Walk t191240(listed({Value(33.6), Value(45.0), Value(56.4)})); t191240.next();) { Value x_78606 = t191240.now();
(void)({ const Value t191241[] = {P14_78603, x_78606, Value((-44.6)), Value(2.8)}; call(G.knob_3412, undefined, t191241, uint32_t(4)); });
}
(void)({ const Value t191242 = P14_78603; ({ const Value t191243[] = {TX(10782), Value(0.5), TX(1408), Value(0.8)}; invoke(t191242, NM(156), SITE(120676), t191243, uint32_t(4)); }); });
(void)({ const Value t191244[] = {P14_78603, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_3411, undefined, t191244, uint32_t(6)); });
(void)({ const Value t191245[] = {P14_78603, Value((-50.0)), Value((-23.0)), Value((-72.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3416, undefined, t191245, uint32_t(7)); });
(void)({ const Value t191246[] = {P14_78603, Value(106.0), Value((-24.0)), Value(130.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t191246, uint32_t(7)); });
(void)({ const Value t191247[] = {P14_78603, Value(34.0), Value(17.6)}; call(G.mirror8_3415, undefined, t191247, uint32_t(3)); });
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
// draw 119372
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79965 = c[0]; Value L2_79966 = c[1]; Value X_79967 = c[2]; 
const Value t200759 = listOf(({ const Value t200758[] = {P14_79965, L2_79966, X_79967, made(SHAPE(1895), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200758, uint32_t(4)); })); Value x_79968 = element(t200759, 0.0); Value y_79969 = element(t200759, 1.0);
Value d_79970 = ({ const Value t200760[] = {Value(((-num(x_79968)) * 0.62)), Value((num(y_79969) - 48.0)), Value((num(x_79968) * 0.62)), Value((num(y_79969) - 31.0)), Value(2.0)}; call(G.box7_3488, undefined, t200760, uint32_t(5)); });
(void)({ const Value t200761 = P14_79965; ({ const Value t200762[] = {d_79970, TX(1408), Value(0.94)}; invoke(t200761, NM(154), SITE(124167), t200762, uint32_t(3)); }); });
{ double i_79971 = 0.0;
for (; (i_79971 < 4.0); (i_79971 = (i_79971 + 1.0))) {
(void)({ const Value t200764 = P14_79965; ({ const Value t200765[] = {glue({TX(2295), ({ const Value t200766[] = {Value(((-num(x_79968)) * 0.6))}; call(G.N5_3479, undefined, t200766, uint32_t(1)); }), TX(25), ({ const Value t200767[] = {Value(({ double t200768 = (num(y_79969) - 45.6); (t200768 + (i_79971 * 4.0)); }))}; call(G.N5_3479, undefined, t200767, uint32_t(1)); }), TX(2296), ({ const Value t200769[] = {Value((num(x_79968) * 0.6))}; call(G.N5_3479, undefined, t200769, uint32_t(1)); }), TX(25), ({ const Value t200770[] = {Value(({ double t200771 = (num(y_79969) - 45.6); (t200771 + (i_79971 * 4.0)); }))}; call(G.N5_3479, undefined, t200770, uint32_t(1)); })}), Value(1.1), TX(1430), Value(0.8)}; invoke(t200764, NM(156), SITE(124168), t200765, uint32_t(4)); }); });
} }
(void)({ const Value t200772[] = {P14_79965, Value((num(x_79968) * 0.55)), Value((num(y_79969) * 0.2)), Value((num(y_79969) * 0.38)), Value(11.0), Value(5.0), Value(false)}; call(G.slits_3487, undefined, t200772, uint32_t(7)); });
for (Walk t200773(listed({Value(0.8)})); t200773.next();) { Value e_79972 = t200773.now();
{
(void)({ const Value t200774 = P14_79965; ({ const Value t200775[] = {({ const Value t200776[] = {Value(((num(x_79968) * num(e_79972)) - 2.0)), Value((num(y_79969) - 9.0)), Value(((num(x_79968) * num(e_79972)) + 2.0)), Value((num(y_79969) - 5.0)), Value(1.9)}; call(G.box7_3488, undefined, t200776, uint32_t(5)); }), TX(1407)}; invoke(t200774, NM(169), SITE(124169), t200775, uint32_t(2)); }); });
(void)({ const Value t200777 = P14_79965; ({ const Value t200778[] = {glue({TX(2295), ({ const Value t200779[] = {Value(((num(x_79968) * num(e_79972)) - 1.4))}; call(G.N5_3479, undefined, t200779, uint32_t(1)); }), TX(25), ({ const Value t200780[] = {Value((num(y_79969) - 7.0))}; call(G.N5_3479, undefined, t200780, uint32_t(1)); }), TX(12577)}), Value(0.5), TX(1408), Value(0.9)}; invoke(t200777, NM(1709), SITE(124170), t200778, uint32_t(4)); }); });
}
}
(void)({ const Value t200781[] = {P14_79965, ({ const Value t200782[] = {Value((num(x_79968) * 0.8)), Value(0.0), Value((num(x_79968) * 0.78)), Value((num(y_79969) - 12.0))}; call(G.two5_3491, undefined, t200782, uint32_t(4)); }), Value(0.18)}; call(G.fold_3485, undefined, t200781, uint32_t(3)); });
return undefined;
}
// draw 119552
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80087 = c[0]; Value L2_80088 = c[1]; Value X_80089 = c[2]; 
const Value t201052 = listOf(({ const Value t201051[] = {P14_80087, L2_80088, X_80089, made(SHAPE(1895), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3483, undefined, t201051, uint32_t(4)); })); Value x_80090 = element(t201052, 0.0); Value y_80091 = element(t201052, 1.0); Value d_80092 = ({ const Value t201053[] = {Value((num(x_80090) * 0.2)), Value(0.0), Value((num(x_80090) * 0.05)), Value((num(L2_80088) * 0.72)), Value(3.0)}; call(G.between4_3493, undefined, t201053, uint32_t(5)); });
(void)({ const Value t201054[] = {P14_80087, d_80092, Value(0.0), Value((num(L2_80088) * 0.72)), Value(0.16)}; call(G.raise_3486, undefined, t201054, uint32_t(5)); });
(void)({ const Value t201055[] = {P14_80087, ({ const Value t201056[] = {Value((num(x_80090) * 0.2)), Value(0.0), Value((num(x_80090) * 0.05)), Value((num(L2_80088) * 0.72)), Value(3.0)}; call(G.two5_3491, undefined, t201056, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3485, undefined, t201055, uint32_t(4)); });
(void)({ const Value t201057[] = {P14_80087, ({ const Value t201058[] = {Value((num(x_80090) * 0.24)), Value(0.0), Value((num(x_80090) * 0.08)), Value((num(L2_80088) * 0.72)), Value(3.0)}; call(G.two5_3491, undefined, t201058, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim5_3482, undefined, t201057, uint32_t(4)); });
(void)({ const Value t201059[] = {P14_80087, Value((num(x_80090) * 1.0)), Value((num(x_80090) * 0.92)), Value(0.0), add(L2_80088, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1892), {Value(5.0)})}; call(G.wing_3481, undefined, t201059, uint32_t(8)); });
(void)({ const Value t201060[] = {P14_80087, Value((num(x_80090) * 0.22)), Value((num(x_80090) * 0.08)), Value(0.0), Value((num(L2_80088) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1906), {Value(3.0), Value(24.0)})}; call(G.swell_3480, undefined, t201060, uint32_t(8)); });
(void)({ const Value t201061[] = {P14_80087, ({ const Value t201062[] = {Value((num(x_80090) * 0.7)), Value((num(L2_80088) * 0.04)), Value((num(x_80090) * 0.56)), Value((num(L2_80088) * 0.7)), Value(6.0)}; call(G.two5_3491, undefined, t201062, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3485, undefined, t201061, uint32_t(4)); });
(void)({ const Value t201063[] = {P14_80087, Value((num(x_80090) * 0.47)), Value((num(L2_80088) * 0.07)), Value((num(L2_80088) * 0.21)), Value((num(x_80090) * 0.115)), Value(9.0)}; call(G.slits_3487, undefined, t201063, uint32_t(6)); });
return undefined;
}
// draw 119655
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80153 = c[0]; Value L2_80154 = c[1]; Value X_80155 = c[2]; 
const Value t201253 = listOf(({ const Value t201252[] = {P14_80153, L2_80154, X_80155, made(SHAPE(1895), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3483, undefined, t201252, uint32_t(4)); })); Value x_80156 = element(t201253, 0.0); Value y_80157 = element(t201253, 1.0);
(void)({ const Value t201254[] = {P14_80153, ({ const Value t201255[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_80157) - 3.0)), Value(0.0)}; call(G.two5_3491, undefined, t201255, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3485, undefined, t201254, uint32_t(4)); });
(void)({ const Value t201256 = P14_80153; ({ const Value t201257[] = {glue({TX(2313), ({ const Value t201258[] = {Value((num(L2_80154) * 0.13))}; call(G.N5_3479, undefined, t201258, uint32_t(1)); }), TX(12587), ({ const Value t201259[] = {Value((num(L2_80154) * 0.13))}; call(G.N5_3479, undefined, t201259, uint32_t(1)); }), TX(11703), ({ const Value t201260[] = {Value((num(y_80157) - 4.0))}; call(G.N5_3479, undefined, t201260, uint32_t(1)); }), TX(2316), ({ const Value t201261[] = {Value((num(y_80157) - 4.0))}; call(G.N5_3479, undefined, t201261, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.7)}; invoke(t201256, NM(1709), SITE(124229), t201257, uint32_t(4)); }); });
Value q2_80158 = ({ const Value t201262[] = {Value((num(L2_80154) - 40.0))}; call(X_80155, undefined, t201262, uint32_t(1)); });
(void)({ const Value t201263[] = {P14_80153, Value((num(q2_80158) * 0.52)), Value((num(q2_80158) * 0.9)), Value((num(L2_80154) - 76.0)), Value((num(L2_80154) - 44.0))}; call(G.lid4_3489, undefined, t201263, uint32_t(5)); });
(void)({ x_80156; undefined; });
return undefined;
}
// draw 119758
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80240 = c[0]; Value L2_80241 = c[1]; Value X_80242 = c[2]; 
const Value t201454 = listOf(({ const Value t201453[] = {P14_80240, L2_80241, X_80242, made(SHAPE(1895), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201453, uint32_t(4)); })); Value x_80243 = element(t201454, 0.0); Value y_80244 = element(t201454, 1.0);
if (truthy(get(get(P14_80240, NM(80), SITE(124256)), NM(355), SITE(124257)))) {
(void)({ const Value t201455[] = {P14_80240, Value(0.0), Value(0.0), Value(0.0), add(L2_80241, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing_3481, undefined, t201455, uint32_t(7)); });
} else {
(void)({ const Value t201456 = P14_80240; ({ const Value t201457[] = {glue({TX(12578), ({ const Value t201458[] = {add(y_80244, Value(4.0))}; call(G.N5_3479, undefined, t201458, uint32_t(1)); })}), Value(2.4), TX(1551), Value(0.22)}; invoke(t201456, NM(156), SITE(124258), t201457, uint32_t(4)); }); });
}
(void)({ const Value t201459[] = {P14_80240, ({ const Value t201460[] = {Value((num(x_80243) * 0.86)), Value(0.0), Value((num(x_80243) * 0.84)), Value((num(y_80244) - 14.0))}; call(G.two5_3491, undefined, t201460, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3485, undefined, t201459, uint32_t(4)); });
return undefined;
}
// at 120178
Value w13622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80355 = c[0]; 
(void)({ const Value t201823 = q2_80355; set(self, NM(1276), t201823, SITE(124703)); t201823; });
if (truthy(get(q2_80355, NM(2869), SITE(124704)))) {
(void)({ const Value t201824 = get(q2_80355, NM(2869), SITE(124705)); set(self, NM(1714), t201824, SITE(124706)); t201824; });
}
if (truthy(get(self, NM(107), SITE(124707)))) {
(void)({ const Value t201825 = get(self, NM(107), SITE(124708)); ({ const Value t201826[] = {made(SHAPE(236), {q2_80355})}; invoke(t201825, NM(2300), SITE(124709), t201826, uint32_t(1)); }); });
} else {
(void)({ const Value t201827 = get(self, NM(191), SITE(124710)); ({ const Value t201828[] = {q2_80355}; invoke(t201827, NM(6), SITE(124711), t201828, uint32_t(1)); }); });
}
return undefined;
}
// spot6 120914
Value w13709(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_80815 = c.fn->held_()[0]; const Value e_80818 = c.fn->held_()[1];  Value s1_80824 = c[0]; Value o_80825 = c[1]; Value h4_80826 = c[2]; Value r_80827 = c[3]; Value c2_80828 = c[4]; Value a2_80829 = c[5]; 
Value p_80830 = ({ const Value t202950 = self; ({ const Value t202951[] = {s1_80824, o_80825, h4_80826}; invoke(t202950, NM(6), SITE(125619), t202951, uint32_t(3)); }); });
(void)({ const Value t202952 = A3_80815; ({ const Value t202953[] = {listed({({ Value t202954 = element(p_80830, 0.0); add(t202954, element(e_80818, 0.0)); }), ({ Value t202955 = element(p_80830, 1.0); add(t202955, element(e_80818, 1.0)); }), ({ Value t202956 = element(p_80830, 2.0); add(t202956, element(e_80818, 2.0)); })}), r_80827, listed({Value((num(element(c2_80828, 0.0)) / 255.0)), Value((num(element(c2_80828, 1.0)) / 255.0)), Value((num(element(c2_80828, 2.0)) / 255.0))}), a2_80829}; invoke(t202952, NM(794), SITE(125620), t202953, uint32_t(4)); }); });
return undefined;
}
// function 121510
Value w13737(const Call& c) { (void)c;   const Value from3_81072 = c.fn->held_()[0]; const Value to_81073 = c.fn->held_()[1];  Value q2_81088 = c[0]; 
return Value((less(add(get(q2_81088, NM(81), SITE(126288)), Value(100.0)), from3_81072, 1) && less(get(q2_81088, NM(81), SITE(126289)), to_81073, 0)));
}
// stands2 121621
Value w13741(const Call& c) { (void)c;     Value o_81109 = c[0]; Value H5_81110 = c[1]; 
return (truthy(get(o_81109, NM(1365), SITE(126301))) ? listed({made(SHAPE(1935), {get(o_81109, NM(81), SITE(126293)), ({ const Value t203701[] = {get(o_81109, NM(81), SITE(126294))}; call(H5_81110, undefined, t203701, uint32_t(1)); }), Value(std::atan((({ Value t203704 = ({ const Value t203702[] = {add(get(o_81109, NM(81), SITE(126295)), Value(1.0))}; call(H5_81110, undefined, t203702, uint32_t(1)); }); (num(t203704) - num(({ const Value t203703[] = {Value((num(get(o_81109, NM(81), SITE(126296))) - 1.0))}; call(H5_81110, undefined, t203703, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t203706 = get(o_81109, NM(107), SITE(126297)); Value t203707 = get(o_81109, NM(525), SITE(126298)); Value t203708 = get(o_81109, NM(81), SITE(126299)); f420(t203706, t203707, t203708, ({ const Value t203705 = get(o_81109, NM(85), SITE(126300)); truthy(t203705) ? t203705 : Value(1.0); }), H5_81110); }));
}
// base9 123894
Value w14004(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value vf_82578 = c.fn->held_()[0]; const Value uf_82577 = c.fn->held_()[1]; const Value wf_82581 = c.fn->held_()[2];  Value u_82595 = c[0]; 
return Value((num(({ const Value t207361[] = {vf_82578, ({ const Value t207362 = self; ({ const Value t207363[] = {u_82595}; invoke(t207362, NM(38), SITE(129538), t207363, uint32_t(1)); }); }), Value(Jmin(1.0, Jmax(0.0, ((num(u_82595) - num(uf_82577)) / num(wf_82581)))))}; call(G.mix9_3640, undefined, t207361, uint32_t(3)); })) - 0.4));
}
// function 123894
Value w14006(const Call& c) { (void)c;   const double k_82596 = num(c.fn->held_()[0]); const Value o_82597 = c.fn->held_()[1]; const Value base9_82587 = c.fn->held_()[2]; const Value uf_82577 = c.fn->held_()[3]; const Value ut_82579 = c.fn->held_()[4]; const Value wf_82581 = c.fn->held_()[5]; const Value wt_82582 = c.fn->held_()[6]; const Value bow4_82584 = c.fn->held_()[7]; const Value vf_82578 = c.fn->held_()[8]; const double H5_82585 = num(c.fn->held_()[9]);  Value t_82598 = c[0]; 
Value e_82599 = f14003(t_82598, k_82596, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585);
return listed({add(element(e_82599, 0.0), o_82597), (truthy(t_82598) ? element(e_82599, 1.0) : ({ const Value t207366[] = {add(element(e_82599, 0.0), o_82597)}; call(base9_82587, undefined, t207366, uint32_t(1)); }))});
}
// door 124065
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82687 = c[0]; 
(void)({ const Value t207605 = D9_82687; ({ const Value t207606[] = {({ const Value t207607 = D9_82687; ({ const Value t207608[] = {Value(0.0), Value(60.0)}; invoke(t207607, NM(1175), SITE(129681), t207608, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207605, NM(192), SITE(129682), t207606, uint32_t(2)); }); });
(void)({ const Value t207609 = D9_82687; ({ const Value t207610[] = {TX(12756), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t207609, NM(154), SITE(129683), t207610, uint32_t(2)); }); });
(void)({ const Value t207611 = D9_82687; ({ const Value t207612[] = {TX(12757), Value(0.4), TX(1408), Value(0.7)}; invoke(t207611, NM(156), SITE(129684), t207612, uint32_t(4)); }); });
(void)({ const Value t207613 = D9_82687; ({ const Value t207614[] = {({ const Value t207615 = D9_82687; ({ const Value t207616[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t207615, NM(204), SITE(129685), t207616, uint32_t(5)); }); }), TX(1408)}; invoke(t207613, NM(154), SITE(129686), t207614, uint32_t(2)); }); });
(void)({ const Value t207617 = D9_82687; ({ const Value t207618[] = {({ const Value t207619 = D9_82687; ({ const Value t207620[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t207619, NM(204), SITE(129687), t207620, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.3)}; invoke(t207617, NM(154), SITE(129688), t207618, uint32_t(4)); }); });
Value I2_82688 = TX(12758);
(void)({ const Value t207621 = D9_82687; ({ const Value t207622[] = {I2_82688, Value(0.4), TX(1408), Value(0.6)}; invoke(t207621, NM(306), SITE(129689), t207622, uint32_t(4)); }); });
(void)({ const Value t207623 = D9_82687; ({ const Value t207624[] = {I2_82688, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t207623, NM(192), SITE(129690), t207624, uint32_t(2)); }); });
(void)({ const Value t207625 = D9_82687; ({ const Value t207626[] = {TX(12759), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t207625, NM(154), SITE(129691), t207626, uint32_t(4)); }); });
(void)({ const Value t207627 = D9_82687; ({ const Value t207628[] = {TX(12760), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t207627, NM(156), SITE(129692), t207628, uint32_t(5)); }); });
(void)({ const Value t207629 = D9_82687; ({ const Value t207630[] = {TX(12761), Value(0.5), TX(1408), Value(0.6)}; invoke(t207629, NM(156), SITE(129693), t207630, uint32_t(4)); }); });
(void)({ const Value t207631[] = {D9_82687, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_3645, undefined, t207631, uint32_t(5)); });
return undefined;
}
// door 124235
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82717 = c[0]; 
(void)({ const Value t207819 = D9_82717; ({ const Value t207820[] = {TX(12787), Value(0.5), TX(1408), Value(0.7)}; invoke(t207819, NM(156), SITE(129783), t207820, uint32_t(4)); }); });
Value I2_82718 = TX(12788);
(void)({ const Value t207821 = D9_82717; ({ const Value t207822[] = {I2_82718, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t207821, NM(154), SITE(129784), t207822, uint32_t(2)); }); });
(void)({ const Value t207823 = D9_82717; ({ const Value t207824[] = {I2_82718, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207823, NM(192), SITE(129785), t207824, uint32_t(2)); }); });
(void)({ const Value t207825 = D9_82717; ({ const Value t207826[] = {I2_82718, Value(0.4), TX(1408), Value(0.7)}; invoke(t207825, NM(306), SITE(129786), t207826, uint32_t(4)); }); });
(void)({ const Value t207827[] = {D9_82717, Value(5.0), Value(10.0)}; call(G.opener_3650, undefined, t207827, uint32_t(3)); });
(void)({ const Value t207828 = D9_82717; ({ const Value t207829[] = {TX(12789), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t207828, NM(154), SITE(129787), t207829, uint32_t(4)); }); });
(void)({ const Value t207830 = D9_82717; ({ const Value t207831[] = {TX(12790), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t207830, NM(156), SITE(129788), t207831, uint32_t(5)); }); });
(void)({ const Value t207832 = D9_82717; ({ const Value t207833[] = {({ const Value t207834 = D9_82717; ({ const Value t207835[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t207834, NM(204), SITE(129789), t207835, uint32_t(5)); }); }), TX(1408), Value(0.8), Value(5.4)}; invoke(t207832, NM(154), SITE(129790), t207833, uint32_t(4)); }); });
(void)({ const Value t207836[] = {D9_82717, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_3649, undefined, t207836, uint32_t(4)); });
return undefined;
}
// door 124803
Value w14076(const Call& c) { (void)c;     Value D9_82842 = c[0]; 
(void)({ const Value t208543 = D9_82842; ({ const Value t208544[] = {({ const Value t208545 = D9_82842; ({ const Value t208546[] = {Value(0.0), Value(60.0)}; invoke(t208545, NM(1175), SITE(130124), t208546, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208543, NM(192), SITE(130125), t208544, uint32_t(2)); }); });
Value I2_82843 = TX(12888);
(void)({ const Value t208547 = D9_82842; ({ const Value t208548[] = {I2_82843, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t208547, NM(154), SITE(130126), t208548, uint32_t(2)); }); });
(void)({ const Value t208549 = D9_82842; ({ const Value t208550[] = {I2_82843, listed({listed({Value(0.0), TX(1551), Value(0.1)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t208549, NM(192), SITE(130127), t208550, uint32_t(2)); }); });
(void)({ const Value t208551 = D9_82842; ({ const Value t208552[] = {I2_82843, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t208551, NM(306), SITE(130128), t208552, uint32_t(4)); }); });
(void)({ const Value t208553 = D9_82842; ({ const Value t208554[] = {TX(12889), Value(0.5), TX(1408), Value(0.7)}; invoke(t208553, NM(156), SITE(130129), t208554, uint32_t(4)); }); });
(void)({ const Value t208555 = D9_82842; ({ const Value t208556[] = {TX(12890), Value(0.5), TX(1408), Value(0.5)}; invoke(t208555, NM(156), SITE(130130), t208556, uint32_t(4)); }); });
(void)({ const Value t208557 = D9_82842; ({ const Value t208558[] = {TX(12891), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t208557, NM(156), SITE(130131), t208558, uint32_t(4)); }); });
(void)({ const Value t208559 = D9_82842; ({ const Value t208560[] = {({ const Value t208561 = D9_82842; ({ const Value t208562[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t208561, NM(40), SITE(130132), t208562, uint32_t(3)); }); }), TX(2317), Value(1.0), Value(1.0)}; invoke(t208559, NM(154), SITE(130133), t208560, uint32_t(4)); }); });
(void)({ const Value t208563 = D9_82842; ({ const Value t208564[] = {TX(12892), Value(1.1), TX(2317), Value(1.0), Value(2.0)}; invoke(t208563, NM(156), SITE(130134), t208564, uint32_t(5)); }); });
for (Walk t208565(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t208565.next();) { const Value t208566 = listOf(t208565.now()); Value b_82844 = element(t208566, 0.0); Value h4_82845 = element(t208566, 1.0);
(void)({ const Value t208567 = D9_82842; ({ const Value t208568[] = {({ const Value t208569 = D9_82842; ({ const Value t208570[] = {b_82844, h4_82845, Value(0.55)}; invoke(t208569, NM(40), SITE(130135), t208570, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t208567, NM(154), SITE(130136), t208568, uint32_t(2)); }); });
}
return undefined;
}
// door 124924
Value w14083(const Call& c) { (void)c;     Value D9_82862 = c[0]; 
(void)({ const Value t208681 = D9_82862; ({ const Value t208682[] = {TX(12905), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t208681, NM(154), SITE(130189), t208682, uint32_t(2)); }); });
(void)({ const Value t208683 = D9_82862; ({ const Value t208684[] = {TX(12906), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t208683, NM(156), SITE(130190), t208684, uint32_t(4)); }); });
(void)({ const Value t208685 = D9_82862; ({ const Value t208686[] = {TX(12905), Value(0.35), TX(1408), Value(0.8)}; invoke(t208685, NM(306), SITE(130191), t208686, uint32_t(4)); }); });
(void)({ const Value t208687 = D9_82862; ({ const Value t208688[] = {({ const Value t208689 = D9_82862; ({ const Value t208690[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t208689, NM(204), SITE(130192), t208690, uint32_t(5)); }); }), TX(1408)}; invoke(t208687, NM(154), SITE(130193), t208688, uint32_t(2)); }); });
(void)({ const Value t208691 = D9_82862; ({ const Value t208692[] = {TX(12907), TX(1407), Value(0.85), Value(1.6)}; invoke(t208691, NM(154), SITE(130194), t208692, uint32_t(4)); }); });
(void)({ const Value t208693 = D9_82862; ({ const Value t208694[] = {TX(12908), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t208693, NM(154), SITE(130195), t208694, uint32_t(4)); }); });
(void)({ const Value t208695 = D9_82862; ({ const Value t208696[] = {TX(12909), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t208695, NM(156), SITE(130196), t208696, uint32_t(5)); }); });
(void)({ const Value t208697 = D9_82862; ({ const Value t208698[] = {TX(12910), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t208697, NM(154), SITE(130197), t208698, uint32_t(4)); }); });
(void)({ const Value t208699 = D9_82862; ({ const Value t208700[] = {TX(12911), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t208699, NM(156), SITE(130198), t208700, uint32_t(5)); }); });
return undefined;
}
// door 125121
Value w14092(const Call& c) { (void)c;     Value D9_82890 = c[0]; 
Value I2_82891 = TX(12947);
(void)({ const Value t208920 = D9_82890; ({ const Value t208921[] = {I2_82891, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t208920, NM(154), SITE(130302), t208921, uint32_t(2)); }); });
(void)({ const Value t208922 = D9_82890; ({ const Value t208923[] = {I2_82891, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t208922, NM(192), SITE(130303), t208923, uint32_t(2)); }); });
(void)({ const Value t208924 = D9_82890; ({ const Value t208925[] = {TX(12948), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t208924, NM(156), SITE(130304), t208925, uint32_t(4)); }); });
(void)({ const Value t208926 = D9_82890; ({ const Value t208927[] = {TX(12949), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t208926, NM(154), SITE(130305), t208927, uint32_t(4)); }); });
(void)({ const Value t208928 = D9_82890; ({ const Value t208929[] = {TX(12950), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t208928, NM(156), SITE(130306), t208929, uint32_t(5)); }); });
(void)({ const Value t208930 = D9_82890; ({ const Value t208931[] = {TX(12951), TX(1408), Value(1.0), Value(1.0)}; invoke(t208930, NM(154), SITE(130307), t208931, uint32_t(4)); }); });
(void)({ const Value t208932 = D9_82890; ({ const Value t208933[] = {TX(12952), Value(0.8), TX(2336), Value(0.9), Value(2.0)}; invoke(t208932, NM(156), SITE(130308), t208933, uint32_t(5)); }); });
(void)({ const Value t208934 = D9_82890; ({ const Value t208935[] = {({ const Value t208936 = D9_82890; ({ const Value t208937[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t208936, NM(40), SITE(130309), t208937, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t208934, NM(154), SITE(130310), t208935, uint32_t(4)); }); });
(void)({ const Value t208938 = D9_82890; ({ const Value t208939[] = {({ const Value t208940 = D9_82890; ({ const Value t208941[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t208940, NM(40), SITE(130311), t208941, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4), Value(2.0)}; invoke(t208938, NM(306), SITE(130312), t208939, uint32_t(5)); }); });
return undefined;
}
// door 125185
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82906 = c[0]; 
(void)({ const Value t209003 = D9_82906; ({ const Value t209004[] = {TX(12958), TX(1430)}; invoke(t209003, NM(154), SITE(130342), t209004, uint32_t(2)); }); });
(void)({ const Value t209005 = D9_82906; ({ const Value t209006[] = {TX(12959), Value(0.5), TX(1408), Value(0.7)}; invoke(t209005, NM(156), SITE(130343), t209006, uint32_t(4)); }); });
Value I2_82907 = TX(12960);
(void)({ const Value t209007 = D9_82906; ({ const Value t209008[] = {I2_82907, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209007, NM(154), SITE(130344), t209008, uint32_t(2)); }); });
(void)({ const Value t209009 = D9_82906; ({ const Value t209010[] = {I2_82907, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t209009, NM(306), SITE(130345), t209010, uint32_t(4)); }); });
for (Walk t209011(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t209011.next();) { const Value t209012 = listOf(t209011.now()); Value b_82908 = element(t209012, 0.0); Value h4_82909 = element(t209012, 1.0);
{
(void)({ const Value t209013 = D9_82906; ({ const Value t209014[] = {({ const Value t209015 = D9_82906; ({ const Value t209016[] = {b_82908, h4_82909, Value(1.0)}; invoke(t209015, NM(40), SITE(130346), t209016, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(1.0)}; invoke(t209013, NM(154), SITE(130347), t209014, uint32_t(4)); }); });
(void)({ const Value t209017 = D9_82906; ({ const Value t209018[] = {({ const Value t209019 = D9_82906; ({ const Value t209020[] = {b_82908, h4_82909, Value(1.0)}; invoke(t209019, NM(40), SITE(130348), t209020, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.6), Value(1.0)}; invoke(t209017, NM(306), SITE(130349), t209018, uint32_t(5)); }); });
}
}
(void)({ const Value t209021[] = {D9_82906, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_3662, undefined, t209021, uint32_t(6)); });
(void)({ const Value t209022 = D9_82906; ({ const Value t209023[] = {({ const Value t209024 = D9_82906; ({ const Value t209025[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t209024, NM(204), SITE(130350), t209025, uint32_t(5)); }); }), TX(1408)}; invoke(t209022, NM(154), SITE(130351), t209023, uint32_t(2)); }); });
(void)({ const Value t209026 = D9_82906; ({ const Value t209027[] = {({ const Value t209028 = D9_82906; ({ const Value t209029[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t209028, NM(204), SITE(130352), t209029, uint32_t(5)); }); }), TX(2336), Value(0.8), Value(1.0)}; invoke(t209026, NM(154), SITE(130353), t209027, uint32_t(4)); }); });
(void)({ const Value t209030 = D9_82906; ({ const Value t209031[] = {TX(12961), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t209030, NM(154), SITE(130354), t209031, uint32_t(2)); }); });
(void)({ const Value t209032 = D9_82906; ({ const Value t209033[] = {TX(12962), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t209032, NM(156), SITE(130355), t209033, uint32_t(4)); }); });
(void)({ const Value t209034 = D9_82906; ({ const Value t209035[] = {TX(12963), Value(0.4), TX(1408), Value(0.6)}; invoke(t209034, NM(156), SITE(130356), t209035, uint32_t(4)); }); });
return undefined;
}
// place 125499
Value w14118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_82967 = get(self, NM(755), SITE(130524)); Value w_82968 = get(get(self, NM(81), SITE(130525)), NM(32), SITE(130526)); Value S37_82969 = get(self, NM(616), SITE(130527)); bool round13_82970 = ({ const bool t209342 = ((!truthy(get(self, NM(605), SITE(130528))) && !truthy(get(D9_82967, NM(1680), SITE(130529)))) && !truthy(get(D9_82967, NM(1845), SITE(130530)))); set(self, NM(40), Value(t209342), SITE(130531)); t209342; }); double k_82971 = (round13_82970 ? ({ double t209343 = (num(w_82968) / 2.0); (t209343 / (num(get(S37_82969, NM(97), SITE(130532))) * 1.17)); }) : (num(w_82968) / (200.0 * Jmax(1.0, num(get(D9_82967, NM(2424), SITE(130533)))))));
return made(SHAPE(1097), {Value(({ double t209344 = (num(w_82968) / 2.0); (t209344 - (round13_82970 ? (num(get(S37_82969, NM(0), SITE(130534))) * k_82971) : 0.0)); })), Value(({ double t209345 = (num(w_82968) / 2.0); (t209345 - (round13_82970 ? (num(get(S37_82969, NM(33), SITE(130535))) * k_82971) : 0.0)); })), Value(k_82971), Value((200.0 * k_82971)), Value((num(w_82968) / 2.0)), Value(0.0), w_82968, w_82968});
}
// blown 126001
Value w14166(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_5925;
}
// pan 126062
Value w14222(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_3765;
}
// function 126588
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83398 = c[0]; 
{ double n3_83399 = 0.0;
for (; (n3_83399 < 4.0); (n3_83399 = (n3_83399 + 1.0))) {
(void)({ const Value t210315 = p3_83398; ({ const Value t210316[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t210317 = n3_83399; (t210317 * G.TAU58_3700); }) / 4.0)) * 0.11)), Value((std::sin((({ double t210318 = n3_83399; (t210318 * G.TAU58_3700); }) / 4.0)) * 0.11))})}), TX(2396), Value(0.02)}; invoke(t210315, NM(156), SITE(131275), t210316, uint32_t(3)); }); });
} }
return undefined;
}
// pizza 126670
Value w14302(const Call& c) { (void)c;     Value p_83427 = c[0]; Value t210442 = c[1]; if (t210442.undef()) t210442 = Value(object()); Value s2_83428 = t210442; 
(void)({ const Value t210443 = p_83427; ({ const Value t210444[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(13057)}; invoke(t210443, NM(97), SITE(131339), t210444, uint32_t(5)); }); });
if (truthy(get(s2_83428, NM(425), SITE(131340)))) {
{
(void)({ const Value t210445 = p_83427; ({ const Value t210446[] = {Value(0.33), Value(0.036), Value(function(w14303, "", 1, {}, 2)), Value(1.92)}; invoke(t210445, NM(404), SITE(131341), t210446, uint32_t(4)); }); });
Value n3_83429 = ({ const Value t210447 = get(s2_83428, NM(37), SITE(131342)); !t210447.none() ? t210447 : Value(3.0); });
{ double i_83431 = 0.0;
for (; less(Value(i_83431), n3_83429, 0); (i_83431 = (i_83431 + 1.0))) {
{
(void)({ const Value t210449 = p_83427; ({ const Value t210450[] = {listed({listed({Value((0.03 + (i_83431 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_83431 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_83431 * 0.09))), Value(0.055)})}), TX(13058)}; invoke(t210449, NM(571), SITE(131343), t210450, uint32_t(2)); }); });
(void)({ const Value t210451 = p_83427; ({ const Value t210452[] = {Value((0.075 + (i_83431 * 0.09))), Value(0.046), Value(0.007), TX(13059), Value(0.0)}; invoke(t210451, NM(80), SITE(131344), t210452, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t210453 = p_83427; ({ const Value t210454[] = {TX(6984), Value(0.165), Value(0.008), Value(0.026), TX(3392)}; invoke(t210453, NM(93), SITE(131345), t210454, uint32_t(5)); }); });
}
return undefined;
}
// function 126870
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83529 = c[0]; 
return ({ const Value t210780[] = {p2_83529, Value(0.14), TX(3466)}; call(G.spanner_3742, undefined, t210780, uint32_t(3)); });
}
// function 126952
Value w14354(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_83572 = c.fn->held_()[0]; const Value r_83569 = c.fn->held_()[1];  Value p2_83573 = c[0]; 
if (equal(n3_83572, Value(0.0))) {
(void)({ const Value t210897 = p2_83573; ({ const Value t210898[] = {({ const Value t210899[] = {r_83569}; call(G.hex9_3780, undefined, t210899, uint32_t(1)); }), TX(2428), G.INK6_3773, Value(0.003)}; invoke(t210897, NM(571), SITE(131593), t210898, uint32_t(4)); }); });
}
if (equal(n3_83572, Value(1.0))) {
{
(void)({ const Value t210900 = p2_83573; ({ const Value t210901[] = {Value(0.0), Value(0.0), r_83569, TX(2403), G.INK6_3773, Value(0.003)}; invoke(t210900, NM(80), SITE(131594), t210901, uint32_t(6)); }); });
(void)({ const Value t210902 = p2_83573; ({ const Value t210903[] = {({ const Value t210904[] = {Value((num(r_83569) * 0.48))}; call(G.hex9_3780, undefined, t210904, uint32_t(1)); }), TX(4060), Value(0.0)}; invoke(t210902, NM(571), SITE(131595), t210903, uint32_t(3)); }); });
}
}
if (equal(n3_83572, Value(2.0))) {
{
(void)({ const Value t210905 = p2_83573; ({ const Value t210906[] = {Value(0.0), Value(0.0), r_83569, TX(2427), G.INK6_3773, Value(0.003)}; invoke(t210905, NM(80), SITE(131596), t210906, uint32_t(6)); }); });
(void)({ const Value t210907 = p2_83573; ({ const Value t210908[] = {listed({listed({Value(((-num(r_83569)) * 0.7)), Value(((-num(r_83569)) * 0.3))}), listed({Value((num(r_83569) * 0.7)), Value((num(r_83569) * 0.3))})}), TX(4063), Value((num(r_83569) * 0.34))}; invoke(t210907, NM(156), SITE(131597), t210908, uint32_t(3)); }); });
}
}
if (equal(n3_83572, Value(3.0))) {
{
(void)({ const Value t210909 = p2_83573; ({ const Value t210910[] = {Value(0.0), Value(0.0), Value((num(r_83569) * 0.6)), TX(4061), G.INK6_3773, Value(0.003)}; invoke(t210909, NM(80), SITE(131598), t210910, uint32_t(6)); }); });
for (Walk t210911(listed({Value((-1.0)), Value(1.0)})); t210911.next();) { Value d_83574 = t210911.now();
(void)({ const Value t210912 = p2_83573; ({ const Value t210913[] = {Value(((num(d_83574) * num(r_83569)) * 1.12)), Value((num(r_83569) * 0.3)), Value((num(r_83569) * 0.7)), Value((num(r_83569) * 0.45)), TX(4062), G.INK6_3773, Value(0.003)}; invoke(t210912, NM(586), SITE(131599), t210913, uint32_t(7)); }); });
}
}
}
return undefined;
}
// wipe 128434
Value w14478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t211941 = 0.0; set(self, NM(29), Value(t211941), SITE(132231)); t211941; });
(void)({ const Value t211942 = get(self, NM(1122), SITE(132232)); ({ const Value t211943[] = {Value(0.0)}; invoke(t211942, NM(134), SITE(132233), t211943, uint32_t(1)); }); });
return undefined;
}
// hit 128584
Value w14489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_84114 = c[0]; 
if (truthy(({ const Value t212197 = get(self, NM(82), SITE(132486)); !truthy(t212197) ? t212197 : Value((std::fabs(({ Value t212196 = get(self, NM(82), SITE(132487)); (num(t212196) - num(get(self, NM(507), SITE(132488)))); })) < 6.0)); }))) {
(void)({ const Value t212198 = get(self, NM(82), SITE(132489)); set(self, NM(507), t212198, SITE(132490)); t212198; });
}
bool bike_84115 = equal(get(self, NM(9), SITE(132491)), TX(1209));
(void)({ const Value t212201 = ({ Obj* t212199 = object(7); copyInto(t212199, ({ const Value t212200[] = {kmh_84114, get(self, NM(9), SITE(132492))}; call(G.blow_3065, undefined, t212200, uint32_t(2)); })); t212199->put(NM(2693), Value(0.0)); t212199->put(NM(72), listed({call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0))})); t212199->put(NM(2654), Value(false)); t212199->put(NM(730), Value(false)); t212199->put(NM(565), Value((-1.0))); t212199->put(NM(59), Value((bike_84115 || equal(get(self, NM(9), SITE(132493)), TX(3597))))); Value{t212199}; }); set(self, NM(2003), t212201, SITE(132494)); t212201; });
if (truthy(({ const bool t212202 = bike_84115; !t212202 ? Value(t212202) : get(get(self, NM(2003), SITE(132495)), NM(1838), SITE(132496)); }))) {
(void)({ const Value t212203 = self; invoke(t212203, NM(3209), SITE(132497), nullptr, uint32_t(0)); });
}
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
// rest 128920
Value w14521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84287 = c[0]; 
bool fun_84288 = less(get(self, NM(395), SITE(132990)), Value(1.0), 1);
if ((less(get(t_84287, NM(1780), SITE(132991)), Value(0.0), 2) || less(get(t_84287, NM(1211), SITE(132992)), Value(0.03), 1))) {
return ({ const Value t212941 = self; ({ const Value t212942[] = {TX(1091), t_84287}; invoke(t212941, NM(2725), SITE(132993), t212942, uint32_t(2)); }); });
}
if (less(get(t_84287, NM(1800), SITE(132994)), Value(0.0), 2)) {
return ({ const Value t212943 = self; ({ const Value t212944[] = {TX(235), t_84287}; invoke(t212943, NM(2725), SITE(132995), t212944, uint32_t(2)); }); });
}
if (less(get(t_84287, NM(1939), SITE(132996)), Value(0.0), 1)) {
return ({ const Value t212945 = self; ({ const Value t212946[] = {TX(6238), t_84287}; invoke(t212945, NM(2725), SITE(132997), t212946, uint32_t(2)); }); });
}
if (truthy(({ const Value t212947 = get(self, NM(319), SITE(132998)); truthy(t212947) ? t212947 : Value(less(get(t_84287, NM(2243), SITE(132999)), Value(0.0), 2)); }))) {
return ({ const Value t212948 = self; ({ const Value t212949[] = {TX(13244), t_84287}; invoke(t212948, NM(2725), SITE(133000), t212949, uint32_t(2)); }); });
}
if (truthy(get(self, NM(1908), SITE(133001)))) {
(void)({ const Value t212950 = made(SHAPE(1999), {Value(0.0), TX(13232)}); set(self, NM(3180), t212950, SITE(133002)); t212950; });
} else {
if (((less(get(self, NM(3194), SITE(133003)), Value(2.5), 0) && fun_84288) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t212951 = self; ({ const Value t212952[] = {TX(4585), t_84287}; invoke(t212951, NM(2725), SITE(133004), t212952, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t212954 = fun_84288; !t212954 ? Value(t212954) : ({ const Value t212953 = get(self, NM(1905), SITE(133005)); truthy(t212953) ? t212953 : Value(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t212955 = made(SHAPE(1999), {Value(0.0), TX(940)}); set(self, NM(3180), t212955, SITE(133006)); t212955; });
}
}
}
return undefined;
}
// Y 129952
double f14575(Value q2_84805, Value y_84798, Value k_84797) { 
return (num(y_84798) - (num(q2_84805) * num(k_84797)));
}
// wants 130868
Value w14635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(93), SITE(135555)), NM(892), SITE(135556))));
}
// showing 130942
Value w14645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(1353), SITE(135651))) && less(get(self, NM(107), SITE(135652)), Value(0.5), 1)));
}
// function 131520
Value w14702(const Call& c) { (void)c;   const Value c2_85651 = c.fn->held_()[0];  Value h4_85652 = c[0]; 
return ({ const Value t216841 = h4_85652; const Value t216842 = element(t216841, Value(1.0)); ({ const Value t216843[] = {c2_85651}; call(t216842, t216841, t216843, uint32_t(1)); }); });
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
// function 133389
Value w15038(const Call& c) { Globals& G = *now_; (void)c;     Value e_86345 = c[0]; 
return Value((({ double t220047 = ({ Value t220045 = ({ Value t220043 = ({ const Value t220039 = e_86345; ({ const Value t220040[] = {Value(1800.0)}; invoke(t220039, NM(173), SITE(139383), t220040, uint32_t(1)); }); }); add(t220043, Value((0.5 * num(({ const Value t220041 = e_86345; ({ const Value t220042[] = {TX(97)}; invoke(t220041, NM(6), SITE(139384), t220042, uint32_t(1)); }); }))))); }); (num(t220045) * num(({ const Value t220044[] = {e_86345}; call(G.work_3978, undefined, t220044, uint32_t(1)); }))); }); (t220047 * num(({ const Value t220046[] = {get(e_86345, NM(70), SITE(139385)), Value((-4.0)), Value(3.0)}; call(G.up3_3973, undefined, t220046, uint32_t(3)); }))); }) * 0.3));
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
// function 133921
Value w15303(const Call& c) { (void)c;   const Value g_86701 = c.fn->held_()[0];  Value r4_86702 = c[0]; 
return Value(equal(get(r4_86702, NM(877), SITE(140603)), g_86701));
}
// takes_ 134101
Value w15330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86803 = c[0]; 
return ({ const Value t222355 = get(self, NM(80), SITE(140913)); ({ const Value t222356[] = {k_86803}; invoke(t222355, NM(3438), SITE(140914), t222356, uint32_t(1)); }); });
}
// function 134579
Value w15379(const Call& c) { (void)c;   const Value name_87010 = c.fn->held_()[0];  Value k_87012 = c[0]; 
return ({ const bool t223178 = equal(k_87012, name_87010); t223178 ? Value(t223178) : ({ const Value t223177 = ({ const Value t223171 = k_87012; ({ const Value t223172[] = {name_87010}; invoke(t223171, NM(325), SITE(141683), t223172, uint32_t(1)); }); }); !truthy(t223177) ? t223177 : ({ const Value t223173 = regex(TX(13592), ""); ({ const Value t223174[] = {({ const Value t223175 = k_87012; ({ const Value t223176[] = {lengthOf(name_87010, SITE(141684))}; invoke(t223175, NM(187), SITE(141685), t223176, uint32_t(1)); }); })}; invoke(t223173, NM(186), SITE(141686), t223174, uint32_t(1)); }); }); }); });
}
// function 135814
Value w15524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value car3_87566 = c.fn->held_()[0];  Value q2_87575 = c[0]; 
return ({ const Value t224988 = car3_87566; ({ const Value t224989[] = {Value(function(w15525, "", 1, {q2_87575, self}, 2))}; invoke(t224988, NM(268), SITE(143410), t224989, uint32_t(1)); }); });
}
// function 136560
Value w15593(const Call& c) { (void)c;     Value q2_87905 = c[0]; Value n3_87906 = c[1]; 
return listed({Value((num(n3_87906) * 100.0)), q2_87905});
}
// box10 136911
Value f15613(Value a2_88057, double b_88058, double c2_88059, double d_88060, Value f3_88061, double lw_88062, Value x_88046) { Globals& G = *now_; if (missing(lw_88062)) lw_88062 = 0.9; 
(void)({ const Value t226412 = x_88046; invoke(t226412, NM(132), SITE(144607), nullptr, uint32_t(0)); });
(void)({ const Value t226413 = x_88046; ({ const Value t226414[] = {a2_88057, Value(b_88058), Value(c2_88059), Value(d_88060)}; invoke(t226413, NM(227), SITE(144608), t226414, uint32_t(4)); }); });
(void)({ const Value t226415 = f3_88061; set(x_88046, NM(49), t226415, SITE(144609)); t226415; });
(void)({ const Value t226416 = x_88046; invoke(t226416, NM(134), SITE(144610), nullptr, uint32_t(0)); });
if (truthy(lw_88062)) {
{
(void)({ const Value t226417 = G.INK8_4047; set(x_88046, NM(131), t226417, SITE(144611)); t226417; });
(void)({ const double t226418 = lw_88062; set(x_88046, NM(135), Value(t226418), SITE(144612)); t226418; });
(void)({ const Value t226419 = x_88046; invoke(t226419, NM(136), SITE(144613), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// PX 137183
Value f15634(Value X_88200, Value z_88201, Value b_88161, Value at11_88166, Value own8_88175, double f3_88172, double dz_88173) { 
return ({ Value t226890 = ({ Value t226888 = get(b_88161, NM(0), SITE(145064)); add(t226888, Value((num(get(b_88161, NM(32), SITE(145065))) * num(at11_88166)))); }); add(t226890, Value(({ double t226889 = ((num(X_88200) - num(own8_88175)) * f3_88172); (t226889 / num(add(z_88201, Value(dz_88173)))); }))); });
}
Value w15634(const Call& c) { (void)c; const Value b_88161 = c.fn->held_()[0]; const Value at11_88166 = c.fn->held_()[1]; const Value own8_88175 = c.fn->held_()[2]; const double f3_88172 = num(c.fn->held_()[3]); const double dz_88173 = num(c.fn->held_()[4]); return Value(f15634(c[0], c[1], b_88161, at11_88166, own8_88175, f3_88172, dz_88173)); }
// event 138114
Value w15721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_88567 = c[0]; Value a2_88568 = c[1]; Value b_88569 = c[2]; 
(void)({ const Value t227926 = get(self, NM(2108), SITE(146165)); ({ const Value t227927[] = {e_88567, a2_88568, b_88569}; invoke(t227926, NM(1899), SITE(146166), t227927, uint32_t(3)); }); });
(void)({ const Value t227928 = get(self, NM(1302), SITE(146167)); ({ const Value t227929[] = {e_88567, a2_88568, b_88569}; invoke(t227928, NM(1899), SITE(146168), t227929, uint32_t(3)); }); });
return undefined;
}
// drink 138119
Value w15722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88570 = c[0]; Value dt_88571 = c[1]; Value i_88572 = c[2]; 
double v_88573 = ({ const double t227931 = std::fabs(num(({ const Value t227930 = get(t_88570, NM(1373), SITE(146169)); !t227930.none() ? t227930 : Value((num(get(t_88570, NM(1739), SITE(146170))) / 3.6)); }))); truthy(t227931) ? t227931 : 0.0; }); Value l_88574 = get(t_88570, NM(3537), SITE(146171));
if (!truthy(({ const Value t227932 = global(NM(1012), SITE(146172)); ({ const Value t227933[] = {l_88574}; invoke(t227932, NM(1227), SITE(146173), t227933, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_88575 = get(self, NM(3538), SITE(146174));
if ((!truthy(q2_88575) || !equal(get(q2_88575, NM(78), SITE(146175)), i_88572))) {
(void)(q2_88575 = ({ const Value t227934 = made(SHAPE(2195), {i_88572, l_88574, Value(v_88573), l_88574, Value(v_88573), Value(0.0), Value(false), TX(26)}); set(self, NM(3538), t227934, SITE(146176)); t227934; }));
}
double k_88576 = (1.0 - std::exp(((-num(dt_88571)) / 3.2)));
(void)({ const Value t227935 = q2_88575; const Value t227937 = get(t227935, NM(156), SITE(146177)); const Value t227938 = add(t227937, Value(((num(l_88574) - num(get(q2_88575, NM(156), SITE(146178)))) * k_88576))); set(t227935, NM(156), t227938, SITE(146179)); t227938; });
(void)({ const Value t227939 = q2_88575; const Value t227941 = get(t227939, NM(141), SITE(146180)); const Value t227942 = add(t227941, Value(((v_88573 - num(get(q2_88575, NM(141), SITE(146181)))) * k_88576))); set(t227939, NM(141), t227942, SITE(146182)); t227942; });
(void)({ const Value t227943 = q2_88575; const Value t227945 = get(t227943, NM(191), SITE(146183)); const Value t227946 = add(t227945, Value((({ Value t227947 = get(q2_88575, NM(156), SITE(146184)); (num(t227947) - num(get(q2_88575, NM(191), SITE(146185)))); }) * k_88576))); set(t227943, NM(191), t227946, SITE(146186)); t227946; });
(void)({ const Value t227948 = q2_88575; const Value t227950 = get(t227948, NM(32), SITE(146187)); const Value t227951 = add(t227950, Value((({ Value t227952 = get(q2_88575, NM(141), SITE(146188)); (num(t227952) - num(get(q2_88575, NM(32), SITE(146189)))); }) * k_88576))); set(t227948, NM(32), t227951, SITE(146190)); t227951; });
bool way2_88577 = (truthy(get(q2_88575, NM(1204), SITE(146191))) ? ((v_88573 * 3.6) > 6.0) : ((v_88573 * 3.6) > 12.0));
if (!equal(Value(way2_88577), get(q2_88575, NM(1204), SITE(146192)))) {
{
(void)({ const bool t227953 = way2_88577; set(q2_88575, NM(1204), Value(t227953), SITE(146193)); t227953; });
(void)({ const double t227954 = 0.0; set(q2_88575, NM(469), Value(t227954), SITE(146194)); t227954; });
}
}
if ((({ const Value t227955 = q2_88575; const Value t227957 = get(t227955, NM(469), SITE(146195)); const double t227958 = (num(t227957) - num(dt_88571)); set(t227955, NM(469), Value(t227958), SITE(146196)); t227958; }) > 0.0)) {
return undefined;
}
(void)({ const double t227959 = 1.0; set(q2_88575, NM(469), Value(t227959), SITE(146197)); t227959; });
(void)({ Value t227966 = q2_88575; ({ const Value t227965 = (way2_88577 ? ({ const Value t227960 = G.U_107; ({ const Value t227961[] = {Value(Jmin(99.9, (less(get(q2_88575, NM(191), SITE(146200)), Value(0.02), 0) ? 0.0 : (({ Value t227962 = get(q2_88575, NM(191), SITE(146198)); (num(t227962) / Jmax(1.5, (num(get(q2_88575, NM(32), SITE(146199))) * 3.6))); }) * 100.0))))}; invoke(t227960, NM(414), SITE(146201), t227961, uint32_t(1)); }); }) : (less(get(t_88570, NM(2178), SITE(146204)), Value(0.0), 1) ? glue({({ const Value t227963 = G.U_107; ({ const Value t227964[] = {TX(4683), get(q2_88575, NM(191), SITE(146202)), Value(1.0)}; invoke(t227963, NM(81), SITE(146203), t227964, uint32_t(3)); }); }), TX(13692)}) : TX(26))); set(t227966, NM(60), t227965, SITE(146205)); t227965; }); });
return undefined;
}
// beats 139935
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89091 = c[0]; Value x_89092 = c[1]; Value y_89093 = c[2]; Value bracket_89094 = c[3]; 
return (truthy(get(({ const Value t229391[] = {({ const Value t229392[] = {s2_89091, x_89092, Value(2.0), made(SHAPE(2227), {bracket_89094})}; call(G.theirRun_5969, undefined, t229392, uint32_t(4)); }), ({ const Value t229393[] = {s2_89091, y_89093, Value(2.0), made(SHAPE(2227), {bracket_89094})}; call(G.theirRun_5969, undefined, t229393, uint32_t(4)); }), made(SHAPE(2227), {bracket_89094})}; call(G.decide_5968, undefined, t229391, uint32_t(3)); }), NM(231), SITE(147759))) ? x_89092 : y_89093);
}
// function 139966
Value w15910(const Call& c) { (void)c;     const Value t229406 = listOf(c[0]); Value n3_89104 = element(t229406, 0.0); Value name_89105 = element(t229406, 1.0); Value note2_89106 = element(t229406, 2.0); Value price2_89107 = element(t229406, 3.0); Value joke_89108 = element(t229406, 4.0); Value too_89109 = element(t229406, 5.0); 
return made(SHAPE(2228), {n3_89104, name_89105, note2_89106, price2_89107, Value(!!truthy(joke_89108)), listed({TX(2311), too_89109}), Value(true)});
}
// plain10 139996
Value w15928(const Call& c) { (void)c;     Value car3_89130 = c[0]; Value x_89131 = c[1]; 
return Value(({ Value t229465 = ({ const Value t229463 = get(x_89131, NM(192), SITE(147797)); !t229463.none() ? t229463 : Value(1.0); }); less(t229465, Value((0.35 - ((0.3 * num(({ const Value t229464 = get(car3_89130, NM(1863), SITE(147798)); truthy(t229464) ? t229464 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 140391
Value w16006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89217 = c.fn->held_()[0];  Value c2_89218 = c[0]; 
return ({ const Value t229642 = ({ const Value t229641[] = {s2_89217, c2_89218}; call(G.fit_4281, undefined, t229641, uint32_t(2)); }); !truthy(t229642) ? t229642 : Value(!truthy(get(c2_89218, NM(1809), SITE(147937)))); });
}
// function 142409
Value w16239(const Call& c) { (void)c;   const Value p_89739 = c.fn->held_()[0];  const Value t231582 = listOf(c[0]); Value k_89742 = element(t231582, 0.0); Value n3_89743 = element(t231582, 1.0); 
return listed({n3_89743, ({ const Value t231583 = get(p_89739, NM(1791), SITE(149666)); ({ const Value t231584[] = {k_89742}; invoke(t231583, NM(241), SITE(149667), t231584, uint32_t(1)); }); })});
}
// function 142434
Value w16267(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0]; const Value j_89784 = c.fn->held_()[1];  const Value t231897 = c[0]; needObject(t231897); Value h4_89790 = get(t231897, NM(155), SITE(149951)); Value q2_89791 = get(t231897, NM(524), SITE(149952)); 
return ({ const Value t231898[] = {get(element(G.HANDS_4167, h4_89790), NM(18), SITE(149953)), listed({TX(608), get(c2_89767, NM(1), SITE(149954)), j_89784, h4_89790}), made(SHAPE(643), {get(q2_89791, NM(500), SITE(149955)), get(q2_89791, NM(1849), SITE(149956)), Value(1.0), get(q2_89791, NM(820), SITE(149957)), (equal(h4_89790, TX(2701)) ? glue({get(q2_89791, NM(1849), SITE(149958)), TX(2772), (less(get(q2_89791, NM(1849), SITE(149959)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14378), Value(Jround((num(get(q2_89791, NM(884), SITE(149960))) * 100.0))), TX(14379)}) : glue({get(element(G.HANDS_4167, h4_89790), NM(195), SITE(149961)), (less(get(q2_89791, NM(1853), SITE(149962)), Value(1.0), 1) ? TX(14380) : TX(26))}))})}; call(G.ch_4341, undefined, t231898, uint32_t(3)); });
}
// diary 142494
Value w16318(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89877 = c[0]; 
return made(SHAPE(2310), {TX(3362), TX(3364), TX(26), G.SCREENS_4344, get(s2_89877, NM(1901), SITE(150298)), Value(array())});
}
// hit2 142640
Value w16350(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_89939 = c.fn->held_()[0];  Value k_89954 = c[0]; 
if (truthy(({ const Value t232431 = get(r_89939, NM(1791), SITE(150610)); ({ const Value t232432[] = {k_89954}; invoke(t232431, NM(10), SITE(150611), t232432, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t232433 = get(r_89939, NM(1791), SITE(150612)); ({ const Value t232434[] = {k_89954}; invoke(t232433, NM(432), SITE(150613), t232434, uint32_t(1)); }); });
Value x_89955 = ({ Value t232436; t232436 = ({ const Value t232437 = get(get(r_89939, NM(1577), SITE(150614)), NM(1831), SITE(150615)); if (t232437.none()) goto L232435; ({ const Value t232438[] = {Value(function(w16351, "", 1, {k_89954}, 2))}; invoke(t232437, NM(326), SITE(150616), t232438, uint32_t(1)); }); }); L232435: t232436; });
if (truthy(x_89955)) {
{
(void)({ const bool t232439 = true; set(x_89955, NM(2201), Value(t232439), SITE(150617)); t232439; });
(void)({ const Value t232440 = get(self, NM(3283), SITE(150618)); ({ const Value t232441[] = {get(x_89955, NM(93), SITE(150619)), TX(4563), Value(6000.0)}; invoke(t232440, NM(935), SITE(150620), t232441, uint32_t(3)); }); });
}
}
return undefined;
}
// pumping 142833
Value w16386(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4377;
}
// function 143003
Value w16389(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90042 = c.fn->held_()[0]; const Value u_90043 = c.fn->held_()[1];  Value q2_90044 = c[0]; Value i_90045 = c[1]; 
return Value(double(i32(num(({ const Value t232680[] = {q2_90044, element(b_90042, i_90045), u_90043}; call(G.mix11_3702, undefined, t232680, uint32_t(3)); }))) | i32(0.0)));
}
// lampOf2 143345
Value w16395(const Call& c) { Globals& G = *now_; (void)c;     Value t_90052 = c[0]; Value s2_90053 = c[1]; 
return listed({({ const Value t232685 = get(s2_90053, NM(3646), SITE(150972)); !t232685.none() ? t232685 : ({ const Value t232684[] = {t_90052}; call(G.dying_4374, undefined, t232684, uint32_t(1)); }); }), ({ const Value t232686 = get(s2_90053, NM(3647), SITE(150973)); !t232686.none() ? t232686 : Value(1.0); })});
}
// function 143417
Value w16424(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90102 = c.fn->held_()[0];  Value p2_90104 = c[0]; 
return ({ const Value t232813[] = {p2_90104, made(SHAPE(2328), {get(c2_90102, NM(93), SITE(151106)), ({ const Value t232814 = get(get(c2_90102, NM(81), SITE(151107)), NM(3650), SITE(151108)); truthy(t232814) ? t232814 : Value((Jmod(num(get(c2_90102, NM(93), SITE(151109))), 14.0) > 12.6)); }), ({ const Value t232815 = get(get(c2_90102, NM(81), SITE(151110)), NM(3651), SITE(151111)); truthy(t232815) ? t232815 : Value(0.0); }), (truthy(get(get(c2_90102, NM(81), SITE(151112)), NM(3652), SITE(151113))) ? TX(771) : ({ 0.0; undefined; })), get(get(c2_90102, NM(81), SITE(151114)), NM(3650), SITE(151115)), Value(equal(get(get(c2_90102, NM(81), SITE(151116)), NM(2030), SITE(151117)), TX(495)))})}; call(G.dog2_3758, undefined, t232813, uint32_t(2)); });
}
// line8 143674
Value f16460(Value P14_90240, Value u2_90241, Value dk_90233, Value x_90222) { Globals& G = *now_; 
if (less(u2_90241, Value(0.0), 2)) {
return undefined;
}
for (Walk t233202(listed({listed({({ const Value t233204 = dk_90233; truthy(t233204) ? t233204 : TX(196); }), Value(6.4)}), listed({({ const Value t233205 = dk_90233; truthy(t233205) ? t233205 : TX(14582); }), Value(4.0)})})); t233202.next();) { const Value t233203 = listOf(t233202.now()); Value c2_90242 = element(t233203, 0.0); Value w_90243 = element(t233203, 1.0);
{
(void)({ const Value t233206 = c2_90242; set(x_90222, NM(131), t233206, SITE(151472)); t233206; });
(void)({ const Value t233207 = w_90243; set(x_90222, NM(135), t233207, SITE(151473)); t233207; });
(void)({ const Value t233208 = x_90222; invoke(t233208, NM(132), SITE(151474), nullptr, uint32_t(0)); });
(void)({ const Value t233209 = x_90222; ({ Arr* t233210 = array(1); spread(t233210, element(P14_90240, 0.0)); const Value t233210r = invoke(t233209, NM(139), SITE(151475), t233210->a, uint32_t(t233210->n)); keep(t233210); t233210r; }); });
(void)({ const Value t233211 = x_90222; ({ const Value t233212[] = {({ const Value t233213[] = {element(element(P14_90240, 0.0), 0.0), element(element(P14_90240, 1.0), 0.0), u2_90241}; call(G.mix17_4379, undefined, t233213, uint32_t(3)); }), ({ const Value t233214[] = {element(element(P14_90240, 0.0), 1.0), element(element(P14_90240, 1.0), 1.0), u2_90241}; call(G.mix17_4379, undefined, t233214, uint32_t(3)); })}; invoke(t233211, NM(138), SITE(151476), t233212, uint32_t(2)); }); });
(void)({ const Value t233215 = x_90222; invoke(t233215, NM(136), SITE(151477), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 144873
Value w16627(const Call& c) { (void)c;     Value c2_90598 = c[0]; 
return ({ const Value t234057 = get(c2_90598, NM(571), SITE(152118)); ({ const Value t234058[] = {({ const Value t234059 = c2_90598; ({ const Value t234060[] = {get(get(c2_90598, NM(601), SITE(152119)), NM(2062), SITE(152120))}; invoke(t234059, NM(76), SITE(152121), t234060, uint32_t(1)); }); }), ({ Value t234061 = get(get(c2_90598, NM(2067), SITE(152122)), NM(33), SITE(152123)); add(t234061, Value((0.47 * num(get(get(c2_90598, NM(2067), SITE(152124)), NM(107), SITE(152125)))))); }), Value(function(w16628, "", 1, {c2_90598}, 2))}; invoke(t234057, NM(6), SITE(152126), t234058, uint32_t(3)); }); });
}
// light3 145351
Value w16759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90821 = c[0]; 
Value d_90822 = ({ const Value t234614[] = {({ const Value t234615 = get(s2_90821, NM(68), SITE(152542)); !t234615.none() ? t234615 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t234614, uint32_t(1)); }); Value dusk4_90823 = ({ const Value t234616[] = {Value((1.0 - (std::fabs((num(d_90822) - 0.45)) * 2.6)))}; call(G.clamp35_4491, undefined, t234616, uint32_t(1)); }); double grey_90824 = (truthy(get(s2_90821, NM(463), SITE(152543))) ? 0.7 : 0.0);
return made(SHAPE(2355), {d_90822, dusk4_90823, Value(function(w16760, "dim", 1, {d_90822, dusk4_90823}, 2)), ({ const Value t234617[] = {({ const Value t234618[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_90822}; call(G.mixc11_4499, undefined, t234618, uint32_t(3)); }), ({ const Value t234619 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t234620[] = {Value(function(w16762, "", 1, {d_90822}, 2))}; invoke(t234619, NM(41), SITE(152544), t234620, uint32_t(1)); }); }), Value(grey_90824)}; call(G.mixc11_4499, undefined, t234617, uint32_t(3)); }), ({ const Value t234621[] = {({ const Value t234622[] = {({ const Value t234623[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_90822}; call(G.mixc11_4499, undefined, t234623, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_90823) * (1.0 - grey_90824)))}; call(G.mixc11_4499, undefined, t234622, uint32_t(3)); }), ({ const Value t234624 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t234625[] = {Value(function(w16763, "", 1, {d_90822}, 2))}; invoke(t234624, NM(41), SITE(152545), t234625, uint32_t(1)); }); }), Value(grey_90824)}; call(G.mixc11_4499, undefined, t234621, uint32_t(3)); })});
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
// hired 146634
Value w16879(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91137 = c[0]; Value H5_91138 = c[1]; 
return (truthy(({ const Value t235536[] = {H5_91138, TX(2012)}; call(G.has7_4528, undefined, t235536, uint32_t(2)); })) ? a2_91137 : ({ Obj* t235535 = object(2); copyInto(t235535, a2_91137); t235535->put(NM(6), Value(function(w16880, "at", 1, {a2_91137}, 2))); Value{t235535}; }));
}
// function 146707
Value w16898(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91188 = c[0]; 
const Value t235694 = c2_91188; needObject(t235694); Value P14_91189 = get(t235694, NM(601), SITE(153360)); Value G14_91190 = get(t235694, NM(398), SITE(153361)); Value x_91191 = add(get(P14_91189, NM(156), SITE(153362)), Value(0.16)); Value w_91192 = ({ const Value t235695[] = {TX(2701), get(P14_91189, NM(420), SITE(153363))}; construct(G.Way2_4405, t235695, uint32_t(2)); });
(void)({ const Value t235698 = ({ const Value t235696 = w_91192; ({ const Value t235697[] = {Value((num(x_91191) - 0.4)), Value(1.0)}; invoke(t235696, NM(886), SITE(153364), t235697, uint32_t(2)); }); }); ({ const Value t235699[] = {Value(1.0)}; invoke(t235698, NM(613), SITE(153365), t235699, uint32_t(1)); }); });
Value t0_91193 = get(w_91192, NM(93), SITE(153366));
(void)({ const Value t235706 = ({ const Value t235704 = ({ const Value t235702 = ({ const Value t235700 = w_91192; ({ const Value t235701[] = {TX(847), Value(9.6), made(SHAPE(793), {made(SHAPE(817), {Value(0.04)})})}; invoke(t235700, NM(890), SITE(153367), t235701, uint32_t(3)); }); }); ({ const Value t235703[] = {TX(711), Value(2.0)}; invoke(t235702, NM(890), SITE(153368), t235703, uint32_t(2)); }); }); ({ const Value t235705[] = {get(P14_91189, NM(420), SITE(153369)), Value(1.0)}; invoke(t235704, NM(886), SITE(153370), t235705, uint32_t(2)); }); }); invoke(t235706, NM(82), SITE(153371), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91192, NM(93), SITE(153372)), Value(array()), Value(array()), Value(function(w16899, "at", 1, {w_91192, t0_91193, x_91191}, 2))});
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
// function 147027
Value w16957(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91323 = c[0]; 
(void)({ const Value t236158 = p3_91323; ({ const Value t236159[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t236158, NM(281), SITE(153626), t236159, uint32_t(3)); }); });
(void)({ const Value t236160 = p3_91323; ({ const Value t236161[] = {TX(14941), TX(2487), G.INK14_4563, Value(0.012)}; invoke(t236160, NM(755), SITE(153627), t236161, uint32_t(4)); }); });
{ double n3_91324 = 0.0;
for (; (n3_91324 < 11.0); (n3_91324 = (n3_91324 + 1.0))) {
(void)({ const Value t236163 = p3_91323; ({ const Value t236164[] = {glue({TX(2295), Value(((-0.42) + (n3_91324 * 0.08))), TX(14942), Value((0.05 * std::sin((n3_91324 * 3.0)))), TX(14943), Value((0.1 * std::cos((n3_91324 * 2.0)))), TX(183), Value((0.24 + (0.08 * std::sin(n3_91324))))}), Value(0.0), (truthy(double(i32(n3_91324) & i32(1.0))) ? TX(14944) : TX(2486)), Value(0.014)}; invoke(t236163, NM(755), SITE(153628), t236164, uint32_t(4)); }); });
} }
(void)({ const Value t236165 = p3_91323; ({ const Value t236166[] = {TX(14945), Value(0.0), TX(2486), Value(0.02)}; invoke(t236165, NM(755), SITE(153629), t236166, uint32_t(4)); }); });
return undefined;
}
// plan 147075
Value w16961(const Call& c) { (void)c;     Value i_91333 = c[0]; Value wide3_91334 = c[1]; Value G14_91335 = c[2]; Value q2_91336 = c[3]; 
Value c2_91337 = get(G14_91335, NM(99), SITE(153650));
return made(SHAPE(2370), {Value(array()), Value(object()), Value((num(c2_91337) - 1.6)), add(c2_91337, Value(1.6)), c2_91337, add(c2_91337, Value(1.2)), Value((num(c2_91337) - 1.6))});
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
// function 147429
Value w17037(const Call& c) { (void)c;     Value p3_91543 = c[0]; 
return f4935(p3_91543, made(SHAPE(2375), {Value(0.0)}));
}
// function 149181
Value w17213(const Call& c) { (void)c;      
return Value(1.0);
}
// ctx 149630
Value w17266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_92148 = get(self, NM(92), SITE(155047));
return (truthy(({ Value t238066; t238066 = ({ const Value t238067 = s2_92148; if (t238067.none()) goto L238065; const Value t238068 = get(t238067, NM(757), SITE(155050)); if (t238068.none()) goto L238065; call(t238068, t238067, nullptr, uint32_t(0)); }); L238065: t238066; })) ? get(get(s2_92148, NM(155), SITE(155048)), NM(3375), SITE(155049)) : null);
}
// hang 150309
Value w17368(const Call& c) { (void)c;   const Value P14_92428 = c.fn->held_()[0]; const Value p_92447 = c.fn->held_()[1]; const Value X_92448 = c.fn->held_()[2]; const Value B8_92446 = c.fn->held_()[3]; const Value k_92429 = c.fn->held_()[4];  Value id_92459 = c[0]; Value f3_92460 = c[1]; 
Value q2_92461 = element(get(P14_92428, NM(6), SITE(156433)), id_92459);
if (truthy(q2_92461)) {
(void)({ const Value t239474 = p_92447; ({ const Value t239475[] = {({ const Value t239476[] = {get(q2_92461, NM(0), SITE(156434))}; call(X_92448, undefined, t239476, uint32_t(1)); }), Value((num(B8_92446) - (num(get(q2_92461, NM(33), SITE(156435))) * num(k_92429)))), f3_92460}; invoke(t239474, NM(6), SITE(156436), t239475, uint32_t(3)); }); });
}
return undefined;
}
// function 150363
Value w17376(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92487 = c[0]; 
return ({ const Value t239492 = p2_92487; ({ const Value t239493[] = {get(G14_92437, NM(1805), SITE(156443)), Value(0.0), Value(function(w17377, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239492, NM(404), SITE(156444), t239493, uint32_t(3)); }); });
}
// make6 150443
Value w17391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_92522 = c.fn->held_()[0]; const Value d_92524 = c.fn->held_()[1]; const Value h4_92523 = c.fn->held_()[2]; const Value s2_92528 = c.fn->held_()[3];  Value z2_92533 = c[0]; Value ox2_92534 = c[1]; Value oy2_92535 = c[2]; 
Value c2_92536 = ((!equal(Value(kindOf(globalOr(NM(2286)))), TX(24)) && !truthy(get(self, NM(2474), SITE(156533)))) ? ({ const Value t239557[] = {Value(Jround((num(w_92522) * num(d_92524)))), Value(Jround((num(h4_92523) * num(d_92524))))}; construct(global(NM(2286), SITE(156528)), t239557, uint32_t(2)); }) : ({ const Value t239558 = global(NM(2), SITE(156529)); ({ const Value t239559[] = {({ const Value t239560 = global(NM(30), SITE(156530)); ({ const Value t239561[] = {TX(303)}; invoke(t239560, NM(591), SITE(156531), t239561, uint32_t(1)); }); }), made(SHAPE(569), {Value(Jround((num(w_92522) * num(d_92524)))), Value(Jround((num(h4_92523) * num(d_92524))))})}; invoke(t239558, NM(400), SITE(156532), t239559, uint32_t(2)); }); })); Value b_92537 = ({ const Value t239562 = c2_92536; ({ const Value t239563[] = {TX(304)}; invoke(t239562, NM(592), SITE(156534), t239563, uint32_t(1)); }); });
(void)({ const Value t239564 = b_92537; ({ const Value t239565[] = {Value((num(d_92524) * num(z2_92533))), Value(0.0), Value(0.0), Value((num(d_92524) * num(z2_92533))), Value((num(d_92524) * num(ox2_92534))), Value((num(d_92524) * num(oy2_92535)))}; invoke(t239564, NM(1008), SITE(156535), t239565, uint32_t(6)); }); });
if (truthy(get(s2_92528, NM(2031), SITE(156536)))) {
(void)({ const Value t239566[] = {b_92537}; call(G.readable_4698, undefined, t239566, uint32_t(1)); });
}
Value was_92538 = get(G.Pen4_3708, NM(74), SITE(156537));
(void)({ const Value t239567 = z2_92533; set(G.Pen4_3708, NM(74), t239567, SITE(156538)); t239567; });
if (truthy(({ Value t239568 = G.PLACE3_4605; element(t239568, get(self, NM(392), SITE(156539))); }))) {
(void)({ const Value t239570 = ({ Value t239569 = G.PLACE3_4605; element(t239569, get(self, NM(392), SITE(156540))); }); ({ const Value t239571[] = {b_92537, get(self, NM(2067), SITE(156541)), get(self, NM(418), SITE(156542)), s2_92528, self}; invoke(t239570, NM(497), SITE(156543), t239571, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(392), SITE(156544)), TX(2705))) {
(void)({ Value t239572 = get(self, NM(2067), SITE(156545)); f4619(b_92537, t239572, get(self, NM(418), SITE(156546)), s2_92528); });
} else {
(void)({ Value t239573 = get(self, NM(2067), SITE(156547)); Value t239574 = get(self, NM(418), SITE(156548)); f4683(b_92537, t239573, t239574, s2_92528, get(self, NM(1546), SITE(156549))); });
}
}
(void)({ const Value t239575 = was_92538; set(G.Pen4_3708, NM(74), t239575, SITE(156550)); t239575; });
return c2_92536;
}
// function 151956
Value w17643(const Call& c) { (void)c;   const Value a2_93313 = c.fn->held_()[0];  Value p2_93317 = c[0]; 
for (Walk t241454(listed({Value((-0.6)), Value(0.6)})); t241454.next();) { Value s2_93318 = t241454.now();
(void)({ const Value t241455 = p2_93317; ({ const Value t241456[] = {add(a2_93313, s2_93318), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t241455, NM(280), SITE(157912), t241456, uint32_t(6)); }); });
}
return undefined;
}
// box10 152589
Value f17717(Value a2_93587, Value b_93588, Value c3_93589, Value d_93590, Value col_93591, Value x_93569) { Globals& G = *now_; 
(void)({ const Value t242375 = col_93591; set(x_93569, NM(49), t242375, SITE(158723)); t242375; });
(void)({ const Value t242376 = x_93569; ({ const Value t242377[] = {a2_93587, b_93588, c3_93589, d_93590}; invoke(t242376, NM(235), SITE(158724), t242377, uint32_t(4)); }); });
(void)({ const Value t242378 = G.INK18_4814; set(x_93569, NM(131), t242378, SITE(158725)); t242378; });
(void)({ const double t242379 = 1.0; set(x_93569, NM(135), Value(t242379), SITE(158726)); t242379; });
(void)({ const Value t242380 = x_93569; ({ const Value t242381[] = {a2_93587, b_93588, c3_93589, d_93590}; invoke(t242380, NM(332), SITE(158727), t242381, uint32_t(4)); }); });
return undefined;
}
// key 152970
Value w17747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_93827 = ({ const Value t242950 = get(get(self, NM(3342), SITE(159227)), NM(1886), SITE(159228)); truthy(t242950) ? t242950 : Value(0.0); }); double turn4_93828 = (truthy(get(self, NM(3738), SITE(159229))) ? 1.0 : 0.0);
(void)({ const Value t242954 = (truthy(get(self, NM(497), SITE(159232))) ? Value(0.0) : ({ Value t242953 = ({ const Value t242951 = get(self, NM(3156), SITE(159230)); truthy(t242951) ? t242951 : Value(0.0); }); add(t242953, Value(((turn4_93828 - num(({ const Value t242952 = get(self, NM(3156), SITE(159231)); truthy(t242952) ? t242952 : Value(0.0); }))) * 0.3))); })); set(self, NM(3156), t242954, SITE(159233)); t242954; });
Value q2_93829 = get(self, NM(3156), SITE(159234)); double z_93830 = (0.012 * num(a2_93827));
(void)({ const Value t242955 = self; ({ const Value t242956[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t242955, NM(3752), SITE(159235), t242956, uint32_t(6)); }); });
(void)({ const Value t242957 = self; ({ const Value t242958[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t242957, NM(3752), SITE(159236), t242958, uint32_t(6)); }); });
for (Walk t242959(listed({Value(0.0), Value(0.004), Value(0.008)})); t242959.next();) { Value e_93831 = t242959.now();
(void)({ const Value t242960 = self; ({ const Value t242961[] = {Value(0.0), add(e_93831, Value(z_93830)), Value(function(w17748, "", 1, {e_93831, q2_93829}, 2))}; invoke(t242960, NM(1198), SITE(159237), t242961, uint32_t(3)); }); });
}
(void)({ const Value t242962 = self; ({ const Value t242963[] = {Value(0.0), Value((0.006 + z_93830)), Value(function(w17750, "", 1, {}, 2))}; invoke(t242962, NM(1198), SITE(159238), t242963, uint32_t(3)); }); });
(void)({ const Value t242964 = self; ({ const Value t242965[] = {Value(0.0), Value((0.007 + z_93830)), Value(function(w17751, "", 1, {q2_93829}, 2))}; invoke(t242964, NM(1198), SITE(159239), t242965, uint32_t(3)); }); });
return undefined;
}
// function 153044
Value w17768(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const double mouth_93862 = num(c.fn->held_()[2]); const double rot_93860 = num(c.fn->held_()[3]);  Value p_93891 = c[0]; 
return ({ const Value t243098 = p_93891; ({ const Value t243099[] = {Value(0.0), Value(0.0), Value(function(w17769, "", 1, {Value(w_93858), Value(h4_93859), Value(mouth_93862)}, 2)), Value(rot_93860)}; invoke(t243098, NM(404), SITE(159293), t243099, uint32_t(4)); }); });
}
// function 153072
Value w17778(const Call& c) { (void)c;   const double w_93916 = num(c.fn->held_()[0]); const double h4_93917 = num(c.fn->held_()[1]); const Value col_93946 = c.fn->held_()[2]; const Value more7_93948 = c.fn->held_()[3];  Value p2_93950 = c[0]; 
(void)({ const Value t243160 = p2_93950; ({ const Value t243161[] = {Value(((-w_93916) / 2.0)), Value(((-h4_93917) / 2.0)), Value(w_93916), Value(h4_93917), col_93946, Value(1.0), Value(0.0), Value(0.001)}; invoke(t243160, NM(97), SITE(159324), t243161, uint32_t(8)); }); });
(void)({ Value t243163; t243163 = ({ const Value t243164 = more7_93948; if (t243164.none()) goto L243162; ({ const Value t243165[] = {p2_93950}; call(t243164, undefined, t243165, uint32_t(1)); }); }); L243162: t243163; });
return undefined;
}
// skip 153248
Value w17804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(891), SITE(159393)))) {
return Value(false);
}
(void)({ Value t243271; t243271 = ({ const Value t243272 = get(get(self, NM(3283), SITE(159394)), NM(870), SITE(159395)); if (t243272.none()) goto L243270; invoke(t243272, NM(3701), SITE(159396), nullptr, uint32_t(0)); }); L243270: t243271; });
(void)({ const Value t243273 = get(get(self, NM(601), SITE(159397)), NM(82), SITE(159398)); set(self, NM(93), t243273, SITE(159399)); t243273; });
(void)({ const bool t243274 = true; set(self, NM(1313), Value(t243274), SITE(159400)); t243274; });
(void)({ const Value t243275 = self; invoke(t243275, NM(2147), SITE(159401), nullptr, uint32_t(0)); });
return Value(true);
}
// function 153495
Value w17834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_94104 = c.fn->held_()[0]; const Value h4_94105 = c.fn->held_()[1]; const Value i_94099 = c.fn->held_()[2]; const Value what_94097 = c.fn->held_()[3]; const Value size2_94095 = c.fn->held_()[4]; const Value v_94098 = c.fn->held_()[5];  Value p2_94108 = c[0]; 
(void)({ const Value t243639 = p2_94108; ({ const Value t243640[] = {({ Arr* t243641 = array(5); t243641->push(listed({Value(((-num(w_94104)) / 2.0)), Value(0.006)})); t243641->push(listed({Value((num(w_94104) / 2.0)), Value(0.006)})); t243641->push(listed({Value((num(w_94104) / 2.0)), Value(((-num(h4_94105)) + 0.004))})); spread(t243641, ({ const Value t243642 = global(NM(126), SITE(159709)); ({ const Value t243643[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w17835, "", 2, {w_94104, h4_94105}, 2))}; invoke(t243642, NM(127), SITE(159710), t243643, uint32_t(2)); }); })); t243641->push(listed({Value(((-num(w_94104)) / 2.0)), Value(((-num(h4_94105)) + 0.004))})); Value{t243641}; }), ({ Value t243644 = listed({TX(15557), TX(15558), TX(15559)}); element(t243644, Jmod(num(i_94099), 3.0)); }), G.INK19_4839, Value(0.0014)}; invoke(t243639, NM(571), SITE(159711), t243640, uint32_t(4)); }); });
(void)({ const Value t243645 = self; ({ const Value t243646[] = {p2_94108, (equal(what_94097, TX(15555)) ? TX(15560) : ({ const Value t243647 = get(self, NM(755), SITE(159712)); ({ const Value t243648[] = {what_94097}; invoke(t243647, NM(1625), SITE(159713), t243648, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_94095, Value((num(w_94104) * 0.92)), TX(15561), Value(600.0)}; invoke(t243645, NM(60), SITE(159714), t243646, uint32_t(8)); }); });
(void)({ const Value t243649 = self; ({ const Value t243650[] = {p2_94108, ({ Value t243653 = (less(v_94098, Value(0.0), 1) ? TX(4405) : (equal(what_94097, TX(15555)) ? TX(26) : TX(4406))); add(t243653, ({ const Value t243651 = get(self, NM(755), SITE(159715)); ({ const Value t243652[] = {Value(std::fabs(num(v_94098)))}; invoke(t243651, NM(852), SITE(159716), t243652, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_94095) * 1.12)), Value((num(w_94104) * 0.92)), (less(v_94098, Value(0.0), 1) ? TX(15562) : TX(15563)), Value(700.0)}; invoke(t243649, NM(60), SITE(159717), t243650, uint32_t(8)); }); });
for (Walk t243654(listed({Value((-0.004)), Value(0.004)})); t243654.next();) { Value d_94111 = t243654.now();
(void)({ const Value t243655 = p2_94108; ({ const Value t243656[] = {Value((num(d_94111) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_94111, Value(0.0), 0) ? TX(15564) : TX(15565)), G.INK19_4839, Value(0.002), Value(0.0012)}; invoke(t243655, NM(97), SITE(159718), t243656, uint32_t(8)); }); });
}
(void)({ const Value t243657 = p2_94108; ({ const Value t243658[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(13028), Value(0.0)}; invoke(t243657, NM(97), SITE(159719), t243658, uint32_t(6)); }); });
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
// live 155080
Value w18077(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94932 = c.fn->held_()[0];  Value p_94939 = c[0]; Value t_94940 = c[1]; 
Value u_94941 = ({ const Value t245775[] = {t_94940, Value(0.3), Value(1.2)}; call(G.st3_4843, undefined, t245775, uint32_t(3)); });
(void)({ const Value t245776[] = {p_94939, get(q2_94932, NM(815), SITE(160701)), Value((6.6 + (num(({ const Value t245777[] = {get(q2_94932, NM(815), SITE(160702))}; call(G.long2_4898, undefined, t245777, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_4900, undefined, t245776, uint32_t(4)); });
if (equal(get(q2_94932, NM(1752), SITE(160703)), TX(2596))) {
(void)({ const Value t245778[] = {p_94939, t_94940, TX(2596), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t245779 = object(2); t245779->put(NM(84), TX(922)); copyInto(t245779, (less(t_94940, Value(4.6), 1) ? made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245780[] = {Value(0.2), Value(0.4), ({ const Value t245781[] = {t_94940, Value(4.6), Value(5.1)}; call(G.st3_4843, undefined, t245781, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245780, uint32_t(3)); }), ({ const Value t245782[] = {Value((-0.22)), Value((-0.14)), ({ const Value t245783[] = {t_94940, Value(4.6), Value(5.1)}; call(G.st3_4843, undefined, t245783, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245782, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t245784[] = {Value((num(t_94940) * 3.0))}; call(G.sin9_4891, undefined, t245784, uint32_t(1)); }))))})}) : Value(0.0))); Value{t245779}; })}; call(G.walk3_4897, undefined, t245778, uint32_t(5)); });
} else {
(void)({ const Value t245785[] = {p_94939, t_94940, TX(2615), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(532), {TX(45)})}; call(G.walk3_4897, undefined, t245785, uint32_t(5)); });
}
(void)({ const Value t245786[] = {p_94939, Value(4.45), TX(2701), made(SHAPE(2491), {add(t_94940, Value(2.0)), Value((-1.0)), (less(t_94940, Value(4.0), 0) ? TX(48) : TX(922)), (less(t_94940, Value(4.0), 0) ? TX(762) : Value(0.0))})}; call(G.man2_4896, undefined, t245786, uint32_t(4)); });
return undefined;
}
// live 155157
Value w18088(const Call& c) { Globals& G = *now_; (void)c;     Value p_94970 = c[0]; Value t_94971 = c[1]; 
Value u_94972 = ({ const Value t245869[] = {t_94971, Value(3.0), Value(3.7)}; call(G.st3_4843, undefined, t245869, uint32_t(3)); });
if (less(t_94971, Value(2.2), 0)) {
(void)({ const Value t245870[] = {p_94970, t_94971, TX(2596), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_4897, undefined, t245870, uint32_t(4)); });
} else {
(void)({ const Value t245871[] = {p_94970, Value(2.0), TX(2596), made(SHAPE(2518), {t_94971, made(SHAPE(1258), {listed({({ const Value t245872[] = {Value(0.08), Value(0.46), u_94972}; call(G.mix37_4888, undefined, t245872, uint32_t(3)); }), ({ const Value t245873[] = {Value((-0.46)), Value((-0.16)), u_94972}; call(G.mix37_4888, undefined, t245873, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_94972)))), Value(0.03)})})}; call(G.man2_4896, undefined, t245871, uint32_t(4)); });
}
(void)({ const Value t245874[] = {p_94970, Value(3.35), TX(2701), made(SHAPE(2502), {add(t_94971, Value(1.0)), Value((-1.0)), TX(922)})}; call(G.man2_4896, undefined, t245874, uint32_t(4)); });
if (less(u_94972, Value(0.2), 1)) {
(void)({ const Value t245875 = p_94970; ({ const Value t245876[] = {add(Value((2.0 + 0.03)), ({ const Value t245877[] = {Value(0.08), Value(0.46), u_94972}; call(G.mix37_4888, undefined, t245877, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t245878[] = {Value((-0.46)), Value((-0.16)), u_94972}; call(G.mix37_4888, undefined, t245878, uint32_t(3)); }))) - 0.03)), Value(function(w18089, "", 1, {t_94971}, 2))}; invoke(t245875, NM(404), SITE(160735), t245876, uint32_t(3)); }); });
}
return undefined;
}
// leave 155457
Value w18149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246261 = get(self, NM(3757), SITE(161061)); invoke(t246261, NM(901), SITE(161062), nullptr, uint32_t(0)); });
return undefined;
}
// function 155629
Value w18171(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95132 = c[0]; 
return Value(({ Value t246520 = get(c2_95132, NM(1), SITE(161344)); equal(t246520, get(self, NM(171), SITE(161345))); }));
}
// look7 155816
Value f18213(Value c2_95229) { Globals& G = *now_; 
return made(SHAPE(2441), {get(c2_95229, NM(78), SITE(161728)), ({ const Value t246846[] = {c2_95229}; call(G.coatOf_4212, undefined, t246846, uint32_t(1)); })});
}
// function 155985
Value w18299(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_95408 = c.fn->held_()[0];   
return ({ const Value t247475 = ({ const Value t247473 = l_95408; ({ const Value t247474[] = {Value(function(w18300, "", 1, {self}, 2))}; invoke(t247473, NM(41), SITE(162373), t247474, uint32_t(1)); }); }); ({ const Value t247476[] = {TX(26)}; invoke(t247475, NM(42), SITE(162374), t247476, uint32_t(1)); }); });
}
// footer 157352
Value w18532(const Call& c) { Globals& G = *now_; (void)c;     Value k_95664 = c[0]; 
return (truthy(({ const bool t248687 = equal(k_95664, TX(4126)); t248687 ? Value(t248687) : ({ const Value t248686 = get(G.S36_4966, NM(2158), SITE(163532)); !truthy(t248686) ? t248686 : element(G.INRACE_5095, k_95664); }); })) ? glue({TX(16558)}) : (equal(k_95664, TX(4437)) ? glue({TX(16559), (truthy(({ const Value t248681 = G.isStd_5121; invoke(t248681, NM(3786), SITE(163526), nullptr, uint32_t(0)); })) ? TX(13414) : TX(26)), TX(16560)}) : glue({TX(16561), k_95664, TX(13413), (truthy(({ const Value t248682 = G.isStd_5121; const Value t248683 = element(t248682, k_95664); call(t248683, t248682, nullptr, uint32_t(0)); })) ? TX(13414) : TX(26)), TX(13420), (equal(k_95664, TX(4432)) ? add(TX(16562), get(({ Value t248684 = G.LEVELS3_3519; element(t248684, get(G.S36_4966, NM(395), SITE(163527))); }), NM(18), SITE(163528))) : TX(16563)), TX(16564), (truthy(({ const Value t248685 = get(G.S36_4966, NM(2158), SITE(163529)); truthy(t248685) ? t248685 : Value(!truthy(get(G.S36_4966, NM(2213), SITE(163530)))); })) ? TX(26) : glue({TX(16565), (truthy(G.sure2_5122) ? TX(16566) : TX(16567)), TX(4396)})), (truthy(get(G.S36_4966, NM(2213), SITE(163531))) ? TX(16568) : TX(26)), TX(4392)})));
}
// room6 157876
Value w18605(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet8_5089) ? G.shEl_5091 : (!truthy(get(G.S36_4966, NM(2198), SITE(163866))) ? ({ const Value t249074[] = {TX(4608)}; call(G.__4939, undefined, t249074, uint32_t(1)); }) : (truthy(call(G.open8_5138, undefined, nullptr, uint32_t(0))) ? ({ const Value t249075[] = {TX(4354)}; call(G.__4939, undefined, t249075, uint32_t(1)); }) : (truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))) ? ({ const Value t249076[] = {(equal(get(G.S36_4966, NM(288), SITE(163865)), TX(178)) ? TX(4481) : TX(4482))}; call(G.__4939, undefined, t249076, uint32_t(1)); }) : ({ const Value t249077[] = {TX(4480)}; call(G.__4939, undefined, t249077, uint32_t(1)); })))));
}
// again2 157906
Value w18616(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t249126 = get(G.body2_4940, NM(43), SITE(163897)); ({ const Value t249127[] = {TX(4527)}; invoke(t249126, NM(2207), SITE(163898), t249127, uint32_t(1)); }); }))) {
(void)({ const Value t249129 = ({ const Value t249128[] = {TX(4511)}; call(G.__4939, undefined, t249128, uint32_t(1)); }); invoke(t249129, NM(3759), SITE(163899), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_4966, NM(988), SITE(163900)), TX(15))) {
(void)f5391();
}
}
return undefined;
}
// function 158768
Value w18698(const Call& c) { (void)c;     Value r_95821 = c[0]; 
return ({ const Value t249443[] = {r_95821, Value(0.0)}; call(global(NM(999), SITE(164231)), undefined, t249443, uint32_t(2)); });
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)w65, "shadows.js:37 function"},
{(const void*)w158, "germanyview.js:106 function"},
{(const void*)w159, "germanyview.js:107 function"},
{(const void*)f177, "germanchurches.js:49 by2"},
{(const void*)f188, "germanydom.js:35 r"},
{(const void*)f197, "alpsview.js:14 Y"},
{(const void*)f214, "alpsview.js:172 r"},
{(const void*)f377, "road.js:194 pressure"},
{(const void*)w387, "road.js:209 function"},
{(const void*)w511, "figure.js:192 corn"},
{(const void*)w538, "figure.js:196 ball"},
{(const void*)w647, "wildkin.js:20 veil"},
{(const void*)f669, "wildkin.js:119 legs"},
{(const void*)f701, "stationroom.js:78 quad"},
{(const void*)f750, "roadstop.js:48 shopFront"},
{(const void*)w867, "stationlocal.js:71 function"},
{(const void*)g876, "stationlocal.js:80 function"}, {(const void*)w876, "stationlocal.js:80 function"},
{(const void*)g882, "stationlocal.js:83 function"}, {(const void*)w882, "stationlocal.js:83 function"},
{(const void*)w890, "stationlocal.js:91 function"},
{(const void*)w937, "stationlocal.js:121 function"},
{(const void*)g1142, "stationwild.js:61 function"}, {(const void*)w1142, "stationwild.js:61 function"},
{(const void*)f1407, "stationway.js:58 deepOurs"},
{(const void*)f1442, "roadherd.js:73 board2"},
{(const void*)f1444, "carlines.js:75 lean"},
{(const void*)w1455, "carforms.js:384 function"},
{(const void*)f1599, "carart.js:1412 disc"},
{(const void*)f1771, "cloudpaint.js:79 range"},
{(const void*)f1826, "weatherview.js:22 edge2"},
{(const void*)f1886, "roadview.js:231 edge6"},
{(const void*)f1947, "roadview.js:404 put5"},
{(const void*)w1970, "roadview.js:427 function"},
{(const void*)f2113, "roadview.js:162 fade"},
{(const void*)f2343, "nevadaland.js:103 hotel"},
{(const void*)w2455, "africahouses.js:31 back"},
{(const void*)w2514, "stalls.js:27 function"},
{(const void*)f2563, "asiaview.js:98 out7"},
{(const void*)f2595, "asiaview.js:147 r"},
{(const void*)f2629, "asiaview.js:410 ok2"},
{(const void*)w2865, "moonlock.js:59 function"},
{(const void*)f2874, "moonstamp.js:38 make6"},
{(const void*)w2980, "mooncity.js:128 function"},
{(const void*)w3081, "mooncity.js:248 function"},
{(const void*)w3181, "dreamview.js:36 function"},
{(const void*)w3206, "dreamview.js:129 function"},
{(const void*)w3281, "japantokyo.js:61 function"},
{(const void*)f3346, "japantokyo.js:175 back4"}, {(const void*)w3346, "japantokyo.js:175 back4"},
{(const void*)f3403, "japantowns.js:38 behindTown"},
{(const void*)w3493, "mould.js:14 lineTo"},
{(const void*)w3661, "form3.js:117 function"},
{(const void*)w3678, "form3.js:157 function"},
{(const void*)f3806, "meet.js:80 V3"},
{(const void*)w3909, "solid.js:46 function"},
{(const void*)f3978, "solid.js:82 P14"},
{(const void*)w4046, "traffic.js:57 function"},
{(const void*)f4060, "traffic.js:336 tail2"},
{(const void*)w4064, "traffic.js:350 function"},
{(const void*)f4094, "eight.js:6 d"},
{(const void*)w4108, "moonview.js:38 function"},
{(const void*)w4173, "crash.js:129 P14"},
{(const void*)f4217, "rival.js:22 untilStop"},
{(const void*)f4265, "builder.js:82 luck"},
{(const void*)w4278, "builder.js:111 function"},
{(const void*)w4281, "builder.js:117 function"},
{(const void*)w4472, "career.js:627 function"},
{(const void*)f4552, "career.js:824 swap3"}, {(const void*)w4552, "career.js:824 swap3"},
{(const void*)w4559, "career.js:831 function"},
{(const void*)f4595, "shopcal.js:7 page"},
{(const void*)f4599, "shopcal.js:10 car3"},
{(const void*)w4639, "shoprudy.js:35 function"},
{(const void*)w4659, "shoprudy.js:41 function"},
{(const void*)f4662, "shoprudy.js:48 bury"},
{(const void*)w4714, "shopunder.js:33 function"},
{(const void*)w4753, "shopollie.js:66 function"},
{(const void*)w4952, "shopshed.js:128 at"},
{(const void*)w5141, "shopacts.js:23 function"},
{(const void*)w5222, "shopacts.js:152 function"},
{(const void*)f5305, "shopbig.js:13 street8"},
{(const void*)w5338, "shopbig.js:54 function"},
{(const void*)w5351, "shopfilm.js:53 function"},
{(const void*)w5435, "main.js:557 function"},
{(const void*)w5445, "shim.js:2 getElementById"},
{(const void*)w5474, "report.js:25 push"},
{(const void*)w5477, "report.js:32 stop"},
{(const void*)f5565, "motion.js:121 span6"},
{(const void*)w5576, "units.js:22 num"},
{(const void*)f5667, "draw.js:213 X"},
{(const void*)w5678, "draw.js:232 Y"},
{(const void*)w5706, "dials2.js:25 bend"},
{(const void*)w5737, "dials2.js:109 back"},
{(const void*)w5775, "dials2.js:212 function"},
{(const void*)w5780, "dials2.js:225 max"},
{(const void*)w5883, "dials.js:28 cap"},
{(const void*)f5911, "dials.js:78 rnd5"},
{(const void*)w6042, "dials.js:360 pos"},
{(const void*)w6104, "dials.js:429 function"},
{(const void*)w6189, "form.js:45 restore"},
{(const void*)w6216, "water.js:84 function"},
{(const void*)w6267, "germanyview.js:93 function"},
{(const void*)w6270, "germanyview.js:101 function"},
{(const void*)w6290, "germanchurches.js:23 function"},
{(const void*)w6419, "alpsview.js:89 dam"},
{(const void*)w6531, "germanysights.js:116 brickchurch"},
{(const void*)w6694, "germanylittles.js:56 brassband"},
{(const void*)w6725, "germanylittles.js:105 bonfire"},
{(const void*)w6988, "roadhand.js:77 function"},
{(const void*)w6989, "roadhand.js:77 function"},
{(const void*)w7099, "figure.js:63 harp"},
{(const void*)w7277, "roadyard.js:12 inner"},
{(const void*)w7437, "stationlocal.js:26 function"},
{(const void*)f7648, "stationlife.js:114 shut3"},
{(const void*)w7780, "stationlife.js:256 ball"},
{(const void*)w7882, "carlines.js:71 arc"},
{(const void*)w7885, "carforms.js:378 formsOf"},
{(const void*)w7973, "carart.js:1329 function"},
{(const void*)w8141, "cloudpaint.js:137 wisp"},
{(const void*)w8222, "weather.js:86 eye"},
{(const void*)w8239, "wild.js:11 when"},
{(const void*)w8242, "wild.js:14 when"},
{(const void*)f8317, "wild.js:145 yAt"},
{(const void*)w8511, "alpssights.js:12 palm"},
{(const void*)w8594, "alpsvillage.js:24 function"},
{(const void*)f8610, "alpsvillage.js:67 z"},
{(const void*)w8685, "alpsregions.js:16 species"},
{(const void*)w8755, "alps.js:4 open4"},
{(const void*)w8849, "nevadaview.js:188 city"},
{(const void*)w8856, "nevadaview.js:207 trailers"},
{(const void*)w8968, "nevadaland.js:26 stem"},
{(const void*)w8971, "nevadaland.js:28 jeffrey"},
{(const void*)w9007, "nevadaland.js:140 greatsOf"},
{(const void*)w9042, "nevadaregions.js:50 species"},
{(const void*)w9234, "nevadalittles.js:22 tent"},
{(const void*)w9239, "nevadalittles.js:25 fire"},
{(const void*)f9422, "nevadacity.js:110 h4"},
{(const void*)f9469, "africaplants.js:18 h4"},
{(const void*)w9590, "africalittles.js:62 pupils"},
{(const void*)w9652, "africaview.js:26 function"},
{(const void*)w9711, "africaview.js:74 airstrip"},
{(const void*)w9713, "africaview.js:78 shipwreck"},
{(const void*)w9726, "africaview.js:157 function"},
{(const void*)w9870, "asiaview.js:52 mid3"},
{(const void*)w9972, "asiaview.js:346 waterlights"},
{(const void*)w10004, "asiaplaces.js:8 PT"},
{(const void*)w10026, "asiaplaces.js:151 function"},
{(const void*)w10031, "asiaplaces.js:161 function"},
{(const void*)w10113, "asiaplaces.js:260 S7"},
{(const void*)w10373, "asiabazaar.js:76 function"},
{(const void*)w10465, "floridaview.js:113 planted2"},
{(const void*)w10505, "floridaview.js:178 seaplane"},
{(const void*)w10557, "floridaview.js:240 bonfire"},
{(const void*)w10558, "floridaview.js:241 whale"},
{(const void*)w10575, "floridaview.js:258 mailbox"},
{(const void*)w10714, "floridaplaces.js:209 yellowbridge"},
{(const void*)w10749, "floridaplaces.js:238 function"},
{(const void*)w10763, "floridaplaces.js:251 pace3"},
{(const void*)w10881, "florida.js:88 species"},
{(const void*)w10891, "florida.js:108 species"},
{(const void*)w10909, "moonlock.js:24 ends3"},
{(const void*)w10916, "moonlock.js:29 stateOf"},
{(const void*)f10963, "moonstamp.js:50 r"},
{(const void*)w10983, "moonstamp.js:70 low"},
{(const void*)f10984, "moonstamp.js:70 r"},
{(const void*)w11103, "mooncity.js:15 function"},
{(const void*)w11216, "moonlockview.js:122 lockHull"},
{(const void*)w11232, "moonsights.js:15 function"},
{(const void*)w11407, "japankit.js:47 soft6"},
{(const void*)w11433, "japankit.js:93 function"},
{(const void*)w11487, "japantokyo.js:116 pencil"},
{(const void*)w11494, "japantokyo.js:152 function"},
{(const void*)f11537, "japansights.js:26 pick7"},
{(const void*)w11547, "japanplaces.js:25 localtrain"},
{(const void*)w11597, "japanplaces.js:73 goldhall"},
{(const void*)w11624, "japanroad.js:3 plain6"},
{(const void*)w11662, "japanlittles.js:58 stonelantern"},
{(const void*)w11687, "japanlittles.js:80 function"},
{(const void*)w11737, "japanlittles.js:130 deers"},
{(const void*)w11945, "alive.js:9 function"},
{(const void*)w11947, "alive.js:16 paint"},
{(const void*)f11991, "close.js:27 at11"},
{(const void*)w12009, "moon.js:26 narrow"},
{(const void*)w12092, "moon.js:100 function"},
{(const void*)f12109, "moon.js:114 stopNear"}, {(const void*)w12109, "moon.js:114 stopNear"},
{(const void*)w12171, "moon.js:145 function"},
{(const void*)w12268, "moon.js:230 function"},
{(const void*)w12351, "loose.js:28 travel"},
{(const void*)w12392, "scene.js:45 f0"},
{(const void*)w12425, "scene.js:81 function"},
{(const void*)w12464, "scene.js:111 function"},
{(const void*)w12529, "scene.js:178 function"},
{(const void*)w12643, "solid.js:4 function"},
{(const void*)w12647, "solid.js:128 stand4"},
{(const void*)w12722, "traffic.js:160 bigear"},
{(const void*)w12751, "traffic.js:226 first"},
{(const void*)w12754, "traffic.js:231 back"},
{(const void*)w12777, "traffic.js:264 nose"},
{(const void*)w12843, "traffic.js:366 first"},
{(const void*)w12928, "traffic.js:510 function"},
{(const void*)w13017, "traffic.js:658 nose"},
{(const void*)w13081, "eight.js:351 bonnet"},
{(const void*)w13091, "eight.js:439 draw"},
{(const void*)w13106, "eight.js:606 front"},
{(const void*)w13128, "young.js:12 function"},
{(const void*)w13180, "young.js:315 bonnet"},
{(const void*)w13332, "icons.js:105 dash"},
{(const void*)w13455, "cars2.js:168 front"},
{(const void*)w13529, "hoods.js:39 draw"},
{(const void*)w13552, "hoods.js:73 draw"},
{(const void*)w13564, "hoods.js:88 draw"},
{(const void*)w13579, "hoods.js:103 draw"},
{(const void*)w13622, "mirror.js:17 at"},
{(const void*)w13709, "moonview.js:95 spot6"},
{(const void*)w13737, "sunmap.js:22 function"},
{(const void*)w13741, "others.js:19 stands2"},
{(const void*)w14004, "room.js:48 base9"},
{(const void*)w14006, "room.js:48 function"},
{(const void*)w14025, "young.js:27 door"},
{(const void*)w14035, "street.js:11 door"},
{(const void*)w14076, "icons.js:22 door"},
{(const void*)w14083, "icons.js:54 door"},
{(const void*)w14092, "cars3.js:38 door"},
{(const void*)w14096, "cars2.js:9 door"},
{(const void*)w14118, "cab.js:17 place"},
{(const void*)w14166, "shopwrecks.js:1 blown"},
{(const void*)w14222, "shopthings.js:1 pan"},
{(const void*)w14292, "shopthings.js:95 function"},
{(const void*)w14302, "shopthings.js:106 pizza"},
{(const void*)w14329, "shopthings.js:130 function"},
{(const void*)w14354, "shopwrecks.js:8 function"},
{(const void*)w14478, "scene.js:278 wipe"},
{(const void*)w14489, "scene.js:325 hit"},
{(const void*)w14500, "scene.js:355 leaves"},
{(const void*)w14521, "scene.js:421 rest"},
{(const void*)f14575, "scene.js:630 Y"},
{(const void*)w14635, "ride.js:9 wants"},
{(const void*)w14645, "ride.js:24 showing"},
{(const void*)w14702, "order.js:7 function"},
{(const void*)w14754, "garage.js:46 open"},
{(const void*)w14767, "garage.js:68 function"},
{(const void*)w15038, "surroundlife.js:152 function"},
{(const void*)w15288, "surround.js:198 step"},
{(const void*)w15303, "surround.js:222 function"},
{(const void*)w15330, "surround.js:257 takes_"},
{(const void*)w15379, "station.js:85 function"},
{(const void*)w15524, "announcer.js:58 function"},
{(const void*)w15593, "stage.js:117 function"},
{(const void*)f15613, "stage.js:156 box10"},
{(const void*)f15634, "venue.js:39 PX"}, {(const void*)w15634, "venue.js:39 PX"},
{(const void*)w15721, "tour.js:75 event"},
{(const void*)w15722, "tour.js:77 drink"},
{(const void*)w15905, "career.js:265 beats"},
{(const void*)w15910, "career.js:277 function"},
{(const void*)w15928, "career.js:298 plain10"},
{(const void*)w16006, "career.js:458 function"},
{(const void*)w16239, "career.js:915 function"},
{(const void*)w16267, "career.js:925 function"},
{(const void*)w16318, "career.js:952 diary"},
{(const void*)w16350, "careerrun.js:52 hit2"},
{(const void*)w16386, "shoprudy.js:1 pumping"},
{(const void*)w16389, "shopyard.js:4 function"},
{(const void*)w16395, "shoprudy.js:59 lampOf2"},
{(const void*)w16424, "shoprudy.js:71 function"},
{(const void*)f16460, "shopcar.js:41 line8"},
{(const void*)w16627, "shopollie.js:110 function"},
{(const void*)w16759, "shopdrive.js:26 light3"},
{(const void*)w16833, "shophome.js:77 function"},
{(const void*)w16879, "shophome.js:123 hired"},
{(const void*)w16898, "shophome.js:135 function"},
{(const void*)w16944, "shopshed.js:41 still"},
{(const void*)w16957, "shopshed.js:52 function"},
{(const void*)w16961, "shopshed.js:55 plan"},
{(const void*)w16975, "shopshed.js:67 still"},
{(const void*)w17037, "shopshed.js:156 function"},
{(const void*)w17213, "shoplife.js:55 function"},
{(const void*)w17266, "shopsound.js:21 ctx"},
{(const void*)w17368, "shop.js:83 hang"},
{(const void*)w17376, "shop.js:92 function"},
{(const void*)w17391, "shop.js:102 make6"},
{(const void*)w17643, "firstplaces.js:121 function"},
{(const void*)f17717, "firstevening.js:103 box10"},
{(const void*)w17747, "firstevening.js:164 key"},
{(const void*)w17768, "firstevening.js:177 function"},
{(const void*)w17778, "firstevening.js:184 function"},
{(const void*)w17804, "tin.js:44 skip"},
{(const void*)w17834, "tin.js:98 function"},
{(const void*)w17913, "weekcard.js:38 fore"},
{(const void*)w18077, "weekcard.js:172 live"},
{(const void*)w18088, "weekcard.js:179 live"},
{(const void*)w18149, "careerview.js:75 leave"},
{(const void*)w18171, "careerview.js:110 function"},
{(const void*)f18213, "careerview.js:165 look7"},
{(const void*)w18299, "careerview.js:250 function"},
{(const void*)w18532, "main.js:339 footer"},
{(const void*)w18605, "main.js:419 room6"},
{(const void*)w18616, "main.js:426 again2"},
{(const void*)w18698, "dyno.worker.js:8 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
