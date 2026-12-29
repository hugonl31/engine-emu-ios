#include "game.hpp"
// one 7473
Value f27(Value w_6643, Value c2_6644, double f3_6645, double j_6646, Value side7_6647, Value time_6648, Value a2_6649, Value b_6650, Value q2_6651, Value out8_6652) { Globals& G = *now_; 
Value T4_6654 = ({ const Value t273[] = {c2_6644}; call(G.townOf_225, undefined, t273, uint32_t(1)); }); double s0_6655 = (f3_6645 * G.FIELD_216); double L2_6656 = (50.0 + (110.0 * Jpow(num(f28(0.0, w_6643, side7_6647, f3_6645, j_6646)), 2.0))); double x02_6657 = ((s0_6655 + ({ double t274 = G.FIELD_216; (t274 * num(f28(1.0, w_6643, side7_6647, f3_6645, j_6646))); })) - (L2_6656 / 2.0)); double x12_6658 = (x02_6657 + L2_6656);
if ((less(Value(x12_6658), a2_6649, 0) || less(Value(x02_6657), b_6650, 1))) {
return undefined;
}
if (truthy(({ const Value t275 = T4_6654; !truthy(t275) ? t275 : Value((less(Value(x02_6657), add(get(T4_6654, NM(64), SITE(224)), Value(8.0)), 0) || (x12_6658 > (num(get(T4_6654, NM(65), SITE(225))) - 8.0)))); }))) {
return undefined;
}
for (Walk t276(({ const Value t277 = w_6643; ({ const Value t278[] = {Value((x02_6657 - 150.0)), Value((x12_6658 + 150.0))}; invoke(t277, NM(73), SITE(226), t278, uint32_t(2)); }); })); t276.next();) { Value i_6676 = t276.now();
{
if ((((((equal(get(i_6676, NM(9), SITE(227)), TX(44)) || equal(get(i_6676, NM(9), SITE(228)), TX(45))) || equal(get(i_6676, NM(9), SITE(229)), TX(46))) || equal(get(i_6676, NM(9), SITE(230)), TX(47))) && less(get(i_6676, NM(64), SITE(231)), Value((x12_6658 + 6.0)), 0)) && less(({ const Value t281 = get(i_6676, NM(65), SITE(232)); !t281.none() ? t281 : ({ Value t280 = get(i_6676, NM(64), SITE(233)); add(t280, ({ const Value t279 = get(i_6676, NM(11), SITE(234)); truthy(t279) ? t279 : Value(0.0); })); }); }), Value((x02_6657 - 6.0)), 1))) {
return undefined;
}
if (((less(side7_6647, Value(0.0), 1) && (equal(get(i_6676, NM(9), SITE(235)), TX(17)) || equal(get(i_6676, NM(9), SITE(236)), TX(18)))) && (std::fabs((num(get(i_6676, NM(64), SITE(237))) - ((x02_6657 + x12_6658) / 2.0))) < ((L2_6656 / 2.0) + 95.0)))) {
return undefined;
}
}
}
Value what_6659 = f28(2.0, w_6643, side7_6647, f3_6645, j_6646); bool front6_6660 = less(f28(3.0, w_6643, side7_6647, f3_6645, j_6646), Value(0.5), 0); double id_6661 = (((f3_6645 * 16.0) + j_6646) + (less(side7_6647, Value(0.0), 1) ? 8.0 : 0.0)); double n3_6662 = std::floor(({ Value t282 = f28(4.0, w_6643, side7_6647, f3_6645, j_6646); (num(t282) * G.KINDS_215); })); bool kid3_6663 = (Jmod(n3_6662, 8.0) == 7.0);


if (less(what_6659, Value(0.2), 0)) {
{
double X2_6685 = (x02_6657 + (L2_6656 * num(f28(5.0, w_6643, side7_6647, f3_6645, j_6646))));
if ((less(Value(X2_6685), a2_6649, 0) || less(Value(X2_6685), b_6650, 1))) {
return undefined;
}
bool pair3_6686 = less(f28(6.0, w_6643, side7_6647, f3_6645, j_6646), Value(0.62), 0); Value m4_6687 = f28(7.0, w_6643, side7_6647, f3_6645, j_6646);
(void)f30(X2_6685, m4_6687, made(SHAPE(3), {(pair3_6686 ? TX(48) : ({ Value t283 = listed({TX(49), TX(50), TX(51)}); element(t283, double(i32((num(f28(8.0, w_6643, side7_6647, f3_6645, j_6646)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out8_6652, side7_6647, n3_6662, id_6661, w_6643, front6_6660, q2_6651);
if (pair3_6686) {
(void)f30((X2_6685 + 0.95), m4_6687, made(SHAPE(4), {TX(50), Value((-1.0)), Value(({ double t284 = ((n3_6662 + 3.0) + double(i32((num(f28(9.0, w_6643, side7_6647, f3_6645, j_6646)) * 9.0)) | i32(0.0))); Jmod(t284, G.KINDS_215); })), Value((id_6661 + 0.5))}), out8_6652, side7_6647, n3_6662, id_6661, w_6643, front6_6660, q2_6651);
}
return undefined;
}
}
Value v_6666 = (kid3_6663 ? Value(1.15) : ({ const Value t285[] = {Value(1.05), Value(1.6), f28(5.0, w_6643, side7_6647, f3_6645, j_6646)}; call(G.mix_26, undefined, t285, uint32_t(3)); })); double trip3_6667 = (L2_6656 / num(v_6666)); double u_6668 = Jmod(({ double t286 = (num(time_6648) / trip3_6667); (t286 + (num(f28(6.0, w_6643, side7_6647, f3_6645, j_6646)) * 2.0)); }), 2.0); double dir_6669 = ((u_6668 < 1.0) ? 1.0 : (-1.0)); double k_6670 = ((u_6668 < 1.0) ? u_6668 : (2.0 - u_6668)); double X_6671 = (x02_6657 + (L2_6656 * k_6670));
if ((less(Value(X_6671), a2_6649, 0) || less(Value(X_6671), b_6650, 1))) {
return undefined;
}
double kk_6672 = (kid3_6663 ? 0.66 : 1.0); Value m3_6673 = f28(8.0, w_6643, side7_6647, f3_6645, j_6646); double walk4_6674 = ((((Jmod(u_6668, 1.0) * L2_6656) / (0.72 * kk_6672)) * M_PI) + (num(f28(9.0, w_6643, side7_6647, f3_6645, j_6646)) * 6.0));
(void)f30(X_6671, m3_6673, made(SHAPE(5), {Value(dir_6669), Value(walk4_6674), TX(52)}), out8_6652, side7_6647, n3_6662, id_6661, w_6643, front6_6660, q2_6651);
if (less(what_6659, Value(0.86), 1)) {
(void)({ Value t287 = (less(m3_6673, Value(0.5), 1) ? Value((num(m3_6673) - 0.17)) : add(m3_6673, Value(0.17))); f30((X_6671 - (dir_6669 * 0.25)), t287, made(SHAPE(6), {Value(dir_6669), Value((walk4_6674 + 1.1)), TX(52), Value(Jmod((n3_6662 + 5.0), G.KINDS_215)), Value((id_6661 + 0.5))}), out8_6652, side7_6647, n3_6662, id_6661, w_6643, front6_6660, q2_6651); });
}
return undefined;
}
// trainAt 7723
Value f52(Value i_6815, Value time_6816) { Globals& G = *now_; 
Value k_6817 = ({ Value t455 = G.KINDS2_235; element(t455, get(i_6815, NM(149), SITE(385))); });
if (!truthy(k_6817)) {
return null;
}
Value r_6818 = Value(function(w53, "r", 1, {i_6815}, 2)); double v_6819 = ({ Value t458 = ({ Value t457 = element(get(k_6817, NM(150), SITE(386)), 0.0); add(t457, Value(({ Value t456 = element(get(k_6817, NM(150), SITE(387)), 1.0); (num(t456) * num(f53(Value(1.0), i_6815))); }))); }); (num(t458) * (less(f53(Value(2.0), i_6815), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_6820 = ({ const Value t459 = k_6817; ({ const Value t460[] = {r_6818}; invoke(t459, NM(97), SITE(388), t460, uint32_t(1)); }); }); double dir_6821 = Jsign(v_6819); Value S37_6822 = ({ Value t463 = ({ Value t461 = get(k_6817, NM(151), SITE(389)); add(t461, Value((num(n3_6820) * num(get(k_6817, NM(152), SITE(390)))))); }); add(t463, Value((num(({ const Value t462 = get(k_6817, NM(153), SITE(391)); truthy(t462) ? t462 : Value(0.0); })) * std::fabs(v_6819)))); });
return made(SHAPE(11), {get(i_6815, NM(149), SITE(392)), ({ Value t466 = get(i_6815, NM(64), SITE(393)); add(t466, Value((dir_6821 * ({ double t465 = Jmod(num(add(Value(Jmod(({ double t464 = ((dir_6821 * num(time_6816)) * v_6819); (t464 + (num(f53(Value(3.0), i_6815)) * num(S37_6822))); }), num(S37_6822))), S37_6822)), num(S37_6822)); (t465 - (num(get(k_6817, NM(151), SITE(394))) / 2.0)); })))); }), Value(v_6819), Value(dir_6821), n3_6820, get(k_6817, NM(152), SITE(395)), Value((num(n3_6820) * num(get(k_6817, NM(152), SITE(396))))), get(k_6817, NM(151), SITE(397)), get(i_6815, NM(88), SITE(398))});
}
// light 7949
Value f63(Value cast2_6893, Value most_6894) { 
double k_6895 = Jmin(1.0, (num(most_6894) / num(get(cast2_6893, NM(11), SITE(463))))); double x_6896 = (num(get(cast2_6893, NM(0), SITE(464))) * k_6895); double z_6897 = (num(get(cast2_6893, NM(88), SITE(465))) * k_6895); double l_6898 = ({ const double t561 = Jhypot(x_6896, z_6897); truthy(t561) ? t561 : 1.0; });
return made(SHAPE(14), {Value(x_6896), Value(z_6897), Value(l_6898), Value(((-z_6897) / l_6898)), Value((x_6896 / l_6898)), Value(((Jround((std::atan2(x_6896, z_6897) * 20.0)) * 1000.0) + Jround((l_6898 * 4.0))))});
}
// function 8277
Value w91(const Call& c) { (void)c;     Value q2_7164 = c[0]; 
return Value((truthy(q2_7164) ? ({ Value t901 = element(q2_7164, 1.0); (num(t901) - num(element(q2_7164, 0.0))); }) : 1.0));
}
// area5 14773
Value f243(Value l_8484, Value q2_8485, Value c2_8458, Value X_8468, Value Yb_8469, Value x_8454, Value m3_8456, Value y_8455) { 
(void)({ const Value t3604 = c2_8458; invoke(t3604, NM(141), SITE(2307), nullptr, uint32_t(0)); });
{ double i_8486 = 0.0;
for (; ({ double t3606 = i_8486; less(Value(t3606), lengthOf(l_8484, SITE(2308)), 0); }); (i_8486 = (i_8486 + 1.0))) {
(void)({ const Value t3607 = c2_8458; const Value t3608 = element(t3607, (truthy(i_8486) ? TX(89) : TX(90))); ({ const Value t3609[] = {f241(element(element(l_8484, i_8486), 0.0), x_8454, m3_8456), Value(f242(element(element(l_8484, i_8486), 1.0), y_8455, m3_8456))}; call(t3608, t3607, t3609, uint32_t(2)); }); });
} }
(void)({ const Value t3610 = c2_8458; invoke(t3610, NM(146), SITE(2309), nullptr, uint32_t(0)); });
(void)({ const Value t3611 = q2_8485; set(c2_8458, NM(49), t3611, SITE(2310)); t3611; });
(void)({ const Value t3612 = c2_8458; invoke(t3612, NM(143), SITE(2311), nullptr, uint32_t(0)); });
(void)({ const Value t3613 = c2_8458; invoke(t3613, NM(145), SITE(2312), nullptr, uint32_t(0)); });
return undefined;
}
// cut3 17256
Value f314(Value a2_8988, Value b_8989, double v_8990, Value zones_8781) { 
return ({ const Value t4659 = zones_8781; ({ const Value t4660[] = {listed({a2_8988, Value(v_8990), b_8989})}; invoke(t4659, NM(5), SITE(2926), t4660, uint32_t(1)); }); });
}
// glasses 17714
Value f421(Value c2_9412, Value q2_9413, Value T4_9414, Value o_9415) { Globals& G = *now_; 
if (!truthy(({ const Value t5227[] = {q2_9413}; call(G.glazed_578, undefined, t5227, uint32_t(1)); }))) {
return undefined;
}
const Value t5229 = listOf(({ const Value t5228 = get(q2_9413, NM(225), SITE(3369)); truthy(t5228) ? t5228 : listed({Value(0.0), Value(0.0)}); })); Value x_9416 = element(t5229, 0.0); Value y_9417 = element(t5229, 1.0); const Value t5231 = listOf(({ const Value t5230 = get(q2_9413, NM(514), SITE(3370)); truthy(t5230) ? t5230 : listed({Value(0.0), Value(0.0)}); })); Value a2_9418 = element(t5231, 0.0); Value b_9419 = element(t5231, 1.0); bool old3_9420 = less(get(q2_9413, NM(407), SITE(3371)), Value(2.2), 1); Value e_9421 = ({ const Value t5232[] = {Value(0.3), Value(((num(get(q2_9413, NM(512), SITE(3372))) - num(x_9416)) + 0.01))}; call(G.min_561, undefined, t5232, uint32_t(2)); });
(void)({ const Value t5233 = c2_9412; invoke(t5233, NM(54), SITE(3373), nullptr, uint32_t(0)); });
(void)({ const Value t5234 = c2_9412; ({ const Value t5235[] = {get(q2_9413, NM(76), SITE(3374))}; invoke(t5234, NM(262), SITE(3375), t5235, uint32_t(1)); }); });
if (truthy(get(q2_9413, NM(225), SITE(3376)))) {
{
(void)({ const Value t5237 = ({ const Value t5236[] = {TX(220)}; call(T4_9414, undefined, t5236, uint32_t(1)); }); set(c2_9412, NM(49), t5237, SITE(3377)); t5237; });
(void)({ const Value t5238 = c2_9412; invoke(t5238, NM(141), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5239 = c2_9412; ({ const Value t5240[] = {add(x_9416, e_9421), add(y_9417, Value(0.1))}; invoke(t5239, NM(148), SITE(3379), t5240, uint32_t(2)); }); });
(void)({ const Value t5241 = c2_9412; ({ const Value t5242[] = {Value((num(x_9416) - (old3_9420 ? 0.1 : 0.27))), add(y_9417, Value(0.085))}; invoke(t5241, NM(147), SITE(3380), t5242, uint32_t(2)); }); });
(void)({ const Value t5243 = c2_9412; ({ const Value t5244[] = {Value((num(x_9416) - (old3_9420 ? 0.1 : 0.16))), Value((num(y_9417) - 0.09))}; invoke(t5243, NM(147), SITE(3381), t5244, uint32_t(2)); }); });
(void)({ const Value t5245 = c2_9412; ({ const Value t5246[] = {add(x_9416, e_9421), Value((num(y_9417) - 0.1))}; invoke(t5245, NM(147), SITE(3382), t5246, uint32_t(2)); }); });
(void)({ const Value t5247 = c2_9412; invoke(t5247, NM(143), SITE(3383), nullptr, uint32_t(0)); });
(void)({ const Value t5249 = (truthy(get(o_9415, NM(214), SITE(3384))) ? TX(221) : ({ const Value t5248[] = {TX(222)}; call(T4_9414, undefined, t5248, uint32_t(1)); })); set(c2_9412, NM(49), t5249, SITE(3385)); t5249; });
(void)({ const Value t5250 = c2_9412; invoke(t5250, NM(141), SITE(3386), nullptr, uint32_t(0)); });
(void)({ const Value t5251 = c2_9412; ({ const Value t5252[] = {add(x_9416, e_9421), add(y_9417, Value(0.075))}; invoke(t5251, NM(148), SITE(3387), t5252, uint32_t(2)); }); });
(void)({ const Value t5253 = c2_9412; ({ const Value t5254[] = {Value((num(x_9416) - (old3_9420 ? 0.07 : 0.2))), add(y_9417, Value(0.06))}; invoke(t5253, NM(147), SITE(3388), t5254, uint32_t(2)); }); });
(void)({ const Value t5255 = c2_9412; ({ const Value t5256[] = {Value((num(x_9416) - (old3_9420 ? 0.07 : 0.13))), Value((num(y_9417) - 0.062))}; invoke(t5255, NM(147), SITE(3389), t5256, uint32_t(2)); }); });
(void)({ const Value t5257 = c2_9412; ({ const Value t5258[] = {add(x_9416, e_9421), Value((num(y_9417) - 0.075))}; invoke(t5257, NM(147), SITE(3390), t5258, uint32_t(2)); }); });
(void)({ const Value t5259 = c2_9412; invoke(t5259, NM(143), SITE(3391), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9413, NM(514), SITE(3392)))) {
{
(void)({ const Value t5261 = ({ const Value t5260[] = {(truthy(get(o_9415, NM(515), SITE(3393))) ? TX(223) : TX(224))}; call(T4_9414, undefined, t5260, uint32_t(1)); }); set(c2_9412, NM(49), t5261, SITE(3394)); t5261; });
(void)({ const Value t5262 = c2_9412; ({ const Value t5263[] = {Value((num(a2_9418) - 0.1)), Value((num(b_9419) - 0.14)), Value((0.1 + (old3_9420 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5262, NM(243), SITE(3395), t5263, uint32_t(4)); }); });
(void)({ const Value t5265 = ({ const Value t5264[] = {TX(225)}; call(T4_9414, undefined, t5264, uint32_t(1)); }); set(c2_9412, NM(49), t5265, SITE(3396)); t5265; });
(void)({ const Value t5266 = c2_9412; ({ const Value t5267[] = {Value((num(a2_9418) - 0.1)), add(b_9419, Value(0.06)), Value((0.1 + (old3_9420 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5266, NM(243), SITE(3397), t5267, uint32_t(4)); }); });
}
}
(void)({ const Value t5268 = c2_9412; invoke(t5268, NM(61), SITE(3398), nullptr, uint32_t(0)); });
return undefined;
}
// carton 22860
Value w519(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value it_10207 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4]; const Value S37_10202 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7]; const Value line8_10198 = c.fn->held_()[8];   
(void)({ double t7319 = (num(x_10205) - 0.035); f515(Value(t7319), Value((num(y_10206) - 0.05)), 0.085, 0.13, it_10207, undefined, area5_10200); });
(void)({ double t7321 = (num(x_10205) - 0.035); double t7322 = (num(y_10206) - 0.01); f515(Value(t7321), Value(t7322), 0.085, 0.04, ({ const Value t7320[] = {TX(330)}; call(tint4_10197, undefined, t7320, uint32_t(1)); }), Value(false), area5_10200); });
(void)({ Value t7323 = add(x_10205, Value(0.02)); f518(t7323, add(y_10206, Value(0.08)), S37_10202, tint4_10197, c2_10194, w_10195, line8_10198); });
return undefined;
}
// mane 23859
Value f629(bool far6_10521, Value other2_10304, Box* c2_10279, Value farLegs_10361, Value nearLegs_10362, bool young_10290, double bob_10324, Value eat_10318, double tilt2_10329, double drop3_10326, bool fine_10294, bool near13_10295, Value R3_10334, Value crest2_10348, Value C4_10341, Value N8_10346, Value ha_10347, double hs_10344) { Globals& G = *now_; 
(void)({ Value t8568 = c2_10279->v; ({ const Value t8567 = ({ const Value t8566[] = {other2_10304, TX(445), Value((far6_10521 ? 0.34 : 0.0))}; call(G.blend2_742, undefined, t8566, uint32_t(3)); }); set(t8568, NM(49), t8567, SITE(5544)); t8567; }); });
for (Walk t8569((far6_10521 ? farLegs_10361 : nearLegs_10362)); t8569.next();) { Value l_10522 = t8569.now();
if (!truthy(get(l_10522, NM(763), SITE(5545)))) {
{
const Value t8570 = listOf(listed({element(get(l_10522, NM(584), SITE(5546)), 0.0), element(get(l_10522, NM(584), SITE(5547)), 1.0), element(get(l_10522, NM(584), SITE(5548)), 2.0)})); Value a2_10523 = element(t8570, 0.0); Value b_10524 = element(t8570, 1.0); Value k2_10525 = element(t8570, 2.0); Value x2_10526 = ({ const Value t8571[] = {element(k2_10525, 0.0), element(element(get(l_10522, NM(584), SITE(5549)), 3.0), 0.0), Value(0.25)}; call(G.mix_26, undefined, t8571, uint32_t(3)); }); Value y2_10527 = ({ const Value t8572[] = {element(k2_10525, 1.0), element(element(get(l_10522, NM(584), SITE(5550)), 3.0), 1.0), Value(0.25)}; call(G.mix_26, undefined, t8572, uint32_t(3)); }); double w_10528 = (young_10290 ? 0.7 : 1.0);
(void)({ const Value t8573 = c2_10279->v; invoke(t8573, NM(141), SITE(5551), nullptr, uint32_t(0)); });
(void)({ const Value t8574 = c2_10279->v; ({ const Value t8575[] = {element(a2_10523, 0.0), add(element(a2_10523, 1.0), Value(0.16))}; invoke(t8574, NM(148), SITE(5552), t8575, uint32_t(2)); }); });
(void)({ const Value t8576 = c2_10279->v; ({ const Value t8577[] = {Value((num(element(a2_10523, 0.0)) - 0.13)), add(element(a2_10523, 1.0), Value(0.12)), Value((num(element(b_10524, 0.0)) - (0.13 * w_10528))), element(b_10524, 1.0), Value((num(x2_10526) - (0.08 * w_10528))), add(y2_10527, Value(0.03))}; invoke(t8576, NM(340), SITE(5553), t8577, uint32_t(6)); }); });
(void)f627(listed({listed({Value((num(x2_10526) - (0.08 * w_10528))), add(y2_10527, Value(0.03))}), listed({add(x2_10526, Value((0.075 * w_10528))), add(y2_10527, Value(0.03))})}), (0.07 * w_10528), 0.05, c2_10279);
(void)({ const Value t8578 = c2_10279->v; ({ const Value t8579[] = {add(element(b_10524, 0.0), Value((0.13 * w_10528))), element(b_10524, 1.0), add(element(a2_10523, 0.0), Value(0.13)), add(element(a2_10523, 1.0), Value(0.12)), element(a2_10523, 0.0), add(element(a2_10523, 1.0), Value(0.16))}; invoke(t8578, NM(340), SITE(5554), t8579, uint32_t(6)); }); });
(void)({ const Value t8580 = c2_10279->v; invoke(t8580, NM(146), SITE(5555), nullptr, uint32_t(0)); });
(void)({ const Value t8581 = c2_10279->v; invoke(t8581, NM(143), SITE(5556), nullptr, uint32_t(0)); });
}
}
}
if (far6_10521) {
return undefined;
}
(void)({ const Value t8582 = c2_10279->v; invoke(t8582, NM(54), SITE(5557), nullptr, uint32_t(0)); });
(void)({ const Value t8583 = c2_10279->v; ({ const Value t8584[] = {Value(0.0), Value(bob_10324)}; invoke(t8583, NM(165), SITE(5558), t8584, uint32_t(2)); }); });
(void)({ const Value t8585[] = {c2_10279->v, glue({TX(476), other2_10304, TX(477), ({ const Value t8586 = eat_10318; ({ const Value t8587[] = {Value(3.0)}; invoke(t8586, NM(157), SITE(5559), t8587, uint32_t(1)); }); }), TX(477), ({ const Value t8588 = Value(tilt2_10329); ({ const Value t8589[] = {Value(3.0)}; invoke(t8588, NM(157), SITE(5560), t8589, uint32_t(1)); }); }), TX(477), ({ const Value t8590 = Value(drop3_10326); ({ const Value t8591[] = {Value(2.0)}; invoke(t8590, NM(157), SITE(5561), t8591, uint32_t(1)); }); }), TX(477), Value(young_10290), Value(fine_10294), Value(near13_10295)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f639(Value(function(w630, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), Value(bob_10324), other2_10304, R3_10334, Value(young_10290), crest2_10348, C4_10341, Value(fine_10294), Value(drop3_10326), Value(near13_10295), N8_10346, ha_10347, Value(hs_10344)}, 2)), c2_10279)}; call(G.still3_748, undefined, t8585, uint32_t(4)); });
(void)({ const Value t8592 = c2_10279->v; invoke(t8592, NM(61), SITE(5562), nullptr, uint32_t(0)); });
return undefined;
}
// far6 27348
Value f755(Value X_11566, Value i_11542) { Globals& G = *now_; 
double d_11567 = std::fabs((num(X_11566) - num(get(i_11542, NM(64), SITE(7839)))));
return ({ const Value t12242[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t12245 = ({ const Value t12243[] = {Value(d_11567), get(G.STOP_553, NM(833), SITE(7840))}; call(G.laneZ_917, undefined, t12243, uint32_t(2)); }); add(t12245, ({ const Value t12244[] = {Value(d_11567)}; call(G.inner_866, undefined, t12244, uint32_t(1)); })); })))), ({ const Value t12246[] = {Value(d_11567), Value(54.0), Value(74.0)}; call(G.ease_28, undefined, t12246, uint32_t(3)); })}; call(G.mix_26, undefined, t12242, uint32_t(3)); });
}
Value w755(const Call& c) { (void)c; const Value i_11542 = c.fn->held_()[0]; return Value(f755(c[0], i_11542)); }
// price 27559
Value f789(Value K_11736, Value i_11737, Value B12_11738, Value T4_11739, Value x_11740) { 
(void)({ const Value t12578 = B12_11738; ({ const Value t12579[] = {Value((num(x_11740) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12580 = T4_11739; ({ const Value t12581[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12580, NM(614), SITE(8056), t12581, uint32_t(1)); }); })}; invoke(t12578, NM(235), SITE(8057), t12579, uint32_t(5)); }); });
(void)({ const Value t12582 = B12_11738; ({ const Value t12583[] = {add(x_11740, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12584 = T4_11739; ({ const Value t12585[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12584, NM(614), SITE(8058), t12585, uint32_t(1)); }); })}; invoke(t12582, NM(235), SITE(8059), t12583, uint32_t(5)); }); });
(void)({ const Value t12586 = B12_11738; ({ const Value t12587[] = {Value((num(x_11740) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t12588 = T4_11739; ({ const Value t12589[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t12588, NM(614), SITE(8060), t12589, uint32_t(1)); }); })}; invoke(t12586, NM(235), SITE(8061), t12587, uint32_t(5)); }); });
(void)({ const Value t12590 = B12_11738; ({ const Value t12591[] = {Value((num(x_11740) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t12592 = K_11736; ({ const Value t12593[] = {({ const Value t12594 = T4_11739; ({ const Value t12595[] = {get(T4_11739, NM(846), SITE(8062))}; invoke(t12594, NM(614), SITE(8063), t12595, uint32_t(1)); }); })}; invoke(t12592, NM(198), SITE(8064), t12593, uint32_t(1)); }); }), Value(false)}; invoke(t12590, NM(235), SITE(8065), t12591, uint32_t(6)); }); });
bool m3_11741 = equal(get(get(K_11736, NM(103), SITE(8066)), NM(843), SITE(8067)), TX(649)); Value l_11742 = listed({get(i_11737, NM(457), SITE(8068)), add(get(i_11737, NM(457), SITE(8069)), Value(0.09)), Value((num(get(i_11737, NM(457), SITE(8070))) - 0.08))});
(void)({ const Value t12596 = l_11742; ({ const Value t12597[] = {Value(function(w790, "", 2, {B12_11738, K_11736, Value(m3_11741), x_11740}, 2))}; invoke(t12596, NM(12), SITE(8071), t12597, uint32_t(1)); }); });
return undefined;
}
Value w789(const Call& c) { (void)c;  return Value(f789(c[0], c[1], c[2], c[3], c[4])); }
// function 28851
Value w879(const Call& c) { (void)c;   const Value v_12116 = c.fn->held_()[0]; const Value S37_12115 = c.fn->held_()[1];  Value a2_12118 = c[0]; Value i_12119 = c[1]; 
return ({ const Value t13894 = a2_12118; ({ const Value t13895[] = {({ Value t13896 = add(get(v_12116, NM(0), SITE(8812)), Value(1.0)); add(t13896, Value((num(i_12119) * 0.75))); }), Value(({ Value t13897 = get(v_12116, NM(91), SITE(8813)); (num(t13897) - (equal(get(get(S37_12115, NM(909), SITE(8814)), NM(9), SITE(8815)), TX(18)) ? 0.95 : 0.35)); })), made(SHAPE(185), {Value(less(get(a2_12118, NM(117), SITE(8816)), Value(0.8), 0))})}; invoke(t13894, NM(898), SITE(8817), t13895, uint32_t(3)); }); });
}
// function 29597
Value w1013(const Call& c) { (void)c;     Value S38_12380 = c[0]; 
return ({ Obj* t15507 = object(6); copyInto(t15507, ({ const Value t15508 = S38_12380; ({ const Value t15509[] = {({ const Value t15510 = S38_12380; ({ const Value t15511[] = {TX(662), TX(876), TX(16), TX(661)}; invoke(t15510, NM(899), SITE(9937), t15511, uint32_t(4)); }); })}; invoke(t15508, NM(889), SITE(9938), t15509, uint32_t(1)); }); })); t15507->put(NM(125), Value(2.0)); t15507->put(NM(126), TX(1038)); t15507->put(NM(112), TX(1039)); t15507->put(NM(113), TX(1040)); t15507->put(NM(123), Value(1.0)); Value{t15507}; });
}
// function 30086
static Sleeper g1085(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12541 = c[0]; 
Value r_12542 = ({ const Value t16622 = S37_12541; ({ const Value t16623[] = {TX(902), TX(35)}; invoke(t16622, NM(900), SITE(10633), t16623, uint32_t(2)); }); }); Value c2_12543 = ({ const Value t16624 = S37_12541; ({ const Value t16625[] = {TX(708), TX(35)}; invoke(t16624, NM(900), SITE(10634), t16625, uint32_t(2)); }); }); Value s2_12544 = ({ const Value t16626 = S37_12541; ({ const Value t16627[] = {TX(876), TX(35)}; invoke(t16626, NM(900), SITE(10635), t16627, uint32_t(2)); }); });
(void)({ const Value t16628 = TX(614); set(c2_12543, NM(10), t16628, SITE(10636)); t16628; });
(void)({ const Value t16629 = c2_12543; const Value t16631 = get(t16629, NM(0), SITE(10637)); const Value t16632 = add(t16631, Value(1.0)); set(t16629, NM(0), t16632, SITE(10638)); t16632; });
(void)(co_await Each{({ const Value t16633 = S37_12541; ({ const Value t16634[] = {({ const Value t16635 = r_12542; ({ const Value t16636[] = {Value((num(get(S37_12541, NM(0), SITE(10639))) - 1.2)), get(S37_12541, NM(88), SITE(10640))}; invoke(t16635, NM(898), SITE(10641), t16636, uint32_t(2)); }); }), ({ const Value t16637 = c2_12543; ({ const Value t16638[] = {add(get(S37_12541, NM(0), SITE(10642)), Value(1.2)), get(S37_12541, NM(88), SITE(10643))}; invoke(t16637, NM(898), SITE(10644), t16638, uint32_t(2)); }); }), ({ const Value t16639 = s2_12544; ({ const Value t16640[] = {add(get(S37_12541, NM(0), SITE(10645)), Value(2.1)), get(S37_12541, NM(88), SITE(10646))}; invoke(t16639, NM(898), SITE(10647), t16640, uint32_t(2)); }); })}; invoke(t16633, NM(240), SITE(10648), t16634, uint32_t(3)); }); })});
(void)({ const double t16641 = 1.0; set(r_12542, NM(96), Value(t16641), SITE(10649)); t16641; });
(void)({ const double t16643 = ({ const double t16642 = (-1.0); set(s2_12544, NM(96), Value(t16642), SITE(10650)); t16642; }); set(c2_12543, NM(96), Value(t16643), SITE(10651)); t16643; });
{ double i_12545 = 0.0;
for (; (i_12545 < 3.0); (i_12545 = (i_12545 + 1.0))) {
{
(void)({ const Value t16645 = S37_12541; ({ const Value t16646[] = {({ const Value t16647 = c2_12543; ({ const Value t16648[] = {TX(610), Value(9.0), made(SHAPE(98), {TX(614)})}; invoke(t16647, NM(902), SITE(10652), t16648, uint32_t(3)); }); })}; invoke(t16645, NM(291), SITE(10653), t16646, uint32_t(1)); }); });
(void)({ const Value t16649 = S37_12541; ({ const Value t16650[] = {({ const Value t16651 = s2_12544; ({ const Value t16652[] = {TX(909), Value(9.0)}; invoke(t16651, NM(902), SITE(10654), t16652, uint32_t(2)); }); })}; invoke(t16649, NM(291), SITE(10655), t16650, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16653 = r_12542; ({ const Value t16654[] = {TX(726), Value(6.0), made(SHAPE(98), {TX(984)})}; invoke(t16653, NM(902), SITE(10656), t16654, uint32_t(3)); }); })});
if ((i_12545 < 2.0)) {
{
Value p_12546 = ({ const Value t16655 = S37_12541; ({ const Value t16656[] = {TX(674), ({ const Value t16657 = S37_12541; ({ const Value t16658[] = {TX(35), TX(32)}; invoke(t16657, NM(899), SITE(10657), t16658, uint32_t(2)); }); })}; invoke(t16655, NM(900), SITE(10658), t16656, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16659 = p_12546; ({ const Value t16660[] = {add(get(S37_12541, NM(0), SITE(10659)), Value(0.1)), get(S37_12541, NM(88), SITE(10660)), made(SHAPE(175), {Value(1.8)})}; invoke(t16659, NM(898), SITE(10661), t16660, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16661 = p_12546; ({ const Value t16662[] = {TX(949), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t16661, NM(902), SITE(10662), t16662, uint32_t(3)); }); })});
(void)({ const Value t16663 = S37_12541; ({ const Value t16664[] = {TX(1043), Value((-16.0)), r_12542}; invoke(t16663, NM(882), SITE(10663), t16664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16665 = S37_12541; ({ const Value t16666[] = {({ const Value t16667 = r_12542; ({ const Value t16668[] = {TX(913), Value(2.4)}; invoke(t16667, NM(902), SITE(10664), t16668, uint32_t(2)); }); }), ({ const Value t16669 = c2_12543; ({ const Value t16670[] = {TX(916), Value(2.0)}; invoke(t16669, NM(902), SITE(10665), t16670, uint32_t(2)); }); })}; invoke(t16665, NM(240), SITE(10666), t16666, uint32_t(2)); }); })});
(void)({ const Value t16671 = S37_12541; ({ const Value t16672[] = {({ const Value t16673 = p_12546; invoke(t16673, NM(904), SITE(10667), nullptr, uint32_t(0)); })}; invoke(t16671, NM(291), SITE(10668), t16672, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t16674 = S37_12541; ({ const Value t16675[] = {({ const Value t16676 = r_12542; ({ const Value t16677[] = {TX(806), Value(2.0)}; invoke(t16676, NM(902), SITE(10669), t16677, uint32_t(2)); }); }), ({ const Value t16678 = c2_12543; ({ const Value t16679[] = {TX(806), Value(2.0)}; invoke(t16678, NM(902), SITE(10670), t16679, uint32_t(2)); }); }), ({ const Value t16680 = s2_12544; ({ const Value t16681[] = {TX(964), Value(2.0)}; invoke(t16680, NM(902), SITE(10671), t16681, uint32_t(2)); }); })}; invoke(t16674, NM(240), SITE(10672), t16675, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16682 = S37_12541; ({ const Value t16683[] = {({ const Value t16684 = r_12542; ({ const Value t16685[] = {Value((-1.0))}; invoke(t16684, NM(904), SITE(10673), t16685, uint32_t(1)); }); }), ({ const Value t16686 = c2_12543; ({ const Value t16687[] = {Value(1.0)}; invoke(t16686, NM(904), SITE(10674), t16687, uint32_t(1)); }); }), ({ const Value t16688 = s2_12544; ({ const Value t16689[] = {Value(1.0)}; invoke(t16688, NM(904), SITE(10675), t16689, uint32_t(1)); }); })}; invoke(t16682, NM(240), SITE(10676), t16683, uint32_t(3)); }); })});
co_return undefined;
}
Value w1085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 31191
static Sleeper g1203(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12809 = c[0]; Value l_12810 = c[1]; Value T4_12811 = c[2]; 
if (truthy(get(S37_12809, NM(946), SITE(12154)))) {
co_return undefined;
}
(void)({ const bool t18828 = true; set(S37_12809, NM(946), Value(t18828), SITE(12155)); t18828; });
Value k_12812 = (equal(get(get(S37_12809, NM(919), SITE(12160)), NM(63), SITE(12161)), TX(10)) ? TX(553) : (equal(get(get(S37_12809, NM(919), SITE(12158)), NM(63), SITE(12159)), TX(41)) ? TX(861) : (equal(get(get(S37_12809, NM(919), SITE(12156)), NM(63), SITE(12157)), TX(60)) ? TX(1018) : TX(987)))); Value b_12813 = ({ const Value t18829 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18830[] = {Value(function(w1204, "", 1, {S37_12809, k_12812, T4_12811}, 2))}; invoke(t18829, NM(41), SITE(12162), t18830, uint32_t(1)); }); });
(void)({ const Value t18831 = b_12813; ({ const Value t18832[] = {Value(function(w1205, "", 2, {S37_12809, k_12812, T4_12811}, 2))}; invoke(t18831, NM(12), SITE(12163), t18832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18833 = element(l_12810, 0.0); ({ const Value t18834[] = {TX(925), Value(1.6), made(SHAPE(98), {TX(666)})}; invoke(t18833, NM(902), SITE(12164), t18834, uint32_t(3)); }); })});
co_return undefined;
}
Value w1203(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1203(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31482
static Sleeper g1243(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12919 = c[0]; 
Value l_12920 = ({ const Value t19478 = listed({Value(0.0), Value(1.0)}); ({ const Value t19479[] = {Value(function(w1244, "", 1, {S37_12919}, 2))}; invoke(t19478, NM(41), SITE(12572), t19479, uint32_t(1)); }); }); Value b_12921 = ({ const Value t19480 = l_12920; ({ const Value t19481[] = {Value(function(w1245, "", 2, {S37_12919}, 2))}; invoke(t19480, NM(41), SITE(12573), t19481, uint32_t(1)); }); });
Box* on13_12922 = box(Value(true));
(void)({ const Value t19482 = S37_12919; ({ const Value t19483[] = {({ const Value t19484 = Value(function(w1246, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12922), 0), l_12920, b_12921}, 0)); call(t19484, undefined, nullptr, uint32_t(0)); })}; invoke(t19482, NM(291), SITE(12574), t19483, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19485 = S37_12919; ({ Arr* t19486 = array(1); spread(t19486, ({ const Value t19487 = l_12920; ({ const Value t19488[] = {Value(function(w1248, "", 2, {S37_12919}, 2))}; invoke(t19487, NM(41), SITE(12575), t19488, uint32_t(1)); }); })); const Value t19486r = invoke(t19485, NM(240), SITE(12576), t19486->a, uint32_t(t19486->n)); keep(t19486); t19486r; }); })});
(void)(on13_12922->v = Value(false));
(void)(co_await Each{({ const Value t19489 = S37_12919; ({ const Value t19490[] = {({ const Value t19491 = element(l_12920, 0.0); ({ const Value t19492[] = {TX(664), Value(6.0), made(SHAPE(98), {TX(804)})}; invoke(t19491, NM(902), SITE(12577), t19492, uint32_t(3)); }); }), ({ const Value t19493 = element(l_12920, 1.0); ({ const Value t19494[] = {TX(720), Value(6.0)}; invoke(t19493, NM(902), SITE(12578), t19494, uint32_t(2)); }); })}; invoke(t19489, NM(240), SITE(12579), t19490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19495 = S37_12919; ({ const Value t19496[] = {({ const Value t19497 = element(l_12920, 0.0); ({ const Value t19498[] = {TX(665), Value(9.0), made(SHAPE(98), {TX(1026)})}; invoke(t19497, NM(902), SITE(12580), t19498, uint32_t(3)); }); }), ({ const Value t19499 = element(l_12920, 1.0); ({ const Value t19500[] = {TX(1044), Value(9.0)}; invoke(t19499, NM(902), SITE(12581), t19500, uint32_t(2)); }); })}; invoke(t19495, NM(240), SITE(12582), t19496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19501[] = {S37_12919, element(l_12920, 0.0), element(l_12920, 1.0), Value(10.0)}; call(G.chat_5579, undefined, t19501, uint32_t(4)); })});
(void)(on13_12922->v = Value(true));
(void)({ const Value t19502 = S37_12919; ({ const Value t19503[] = {({ const Value t19504 = Value(function(w1249, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12922), 0), l_12920, b_12921}, 0)); call(t19504, undefined, nullptr, uint32_t(0)); })}; invoke(t19502, NM(291), SITE(12583), t19503, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19505 = S37_12919; ({ Arr* t19506 = array(1); spread(t19506, ({ const Value t19507 = l_12920; ({ const Value t19508[] = {Value(function(w1251, "", 1, {}, 2))}; invoke(t19507, NM(41), SITE(12584), t19508, uint32_t(1)); }); })); const Value t19506r = invoke(t19505, NM(240), SITE(12585), t19506->a, uint32_t(t19506->n)); keep(t19506); t19506r; }); })});
(void)(on13_12922->v = Value(false));
(void)({ const Value t19509 = b_12921; ({ const Value t19510[] = {Value(function(w1252, "", 1, {}, 2))}; invoke(t19509, NM(12), SITE(12586), t19510, uint32_t(1)); }); });
co_return undefined;
}
Value w1243(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1243(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31517
Value w1252(const Call& c) { (void)c;     Value q2_12934 = c[0]; 
return Value(({ const bool t19544 = true; set(q2_12934, NM(908), Value(t19544), SITE(12613)); t19544; }));
}
// function 31705
Value w1266(const Call& c) { (void)c;     Value a2_12988 = c[0]; 
return ({ const Value t19953 = a2_12988; ({ const Value t19954[] = {TX(898), Value(3.0)}; invoke(t19953, NM(902), SITE(12900), t19954, uint32_t(2)); }); });
}
// function 32129
Value w1322(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13153 = c[0]; 
return ({ const Value t20945 = a2_13153; ({ const Value t20946[] = {Value((-1.0)), G.slow_980}; invoke(t20945, NM(904), SITE(13509), t20946, uint32_t(2)); }); });
}
// function 34186
Value w1435(const Call& c) { (void)c;   const Value last3_13561 = c.fn->held_()[0];  Value q2_13588 = c[0]; 
return Value(((num(q2_13588) * num(last3_13561)) < 0.0));
}
// patch2 37986
Value f1480(Value f3_13888, double W8_13889, double H6_13890, double s2_13891, double x02_13892, Value high4_13893, Value to_13894) { 
Value P14_13895 = ({ const Value t23793 = ({ const Value t23791 = get(f3_13888, NM(213), SITE(15701)); ({ const Value t23792[] = {Value(function(w1481, "", 1, {}, 2))}; invoke(t23791, NM(4), SITE(15702), t23792, uint32_t(1)); }); }); ({ const Value t23794[] = {Value(function(w1482, "", 1, {Value(x02_13892), Value(s2_13891), high4_13893}, 2))}; invoke(t23793, NM(41), SITE(15703), t23794, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_13895, SITE(15704)))) {
return undefined;
}
double r_13896 = Jmax(0.0, Jround(((num(get(f3_13888, NM(59), SITE(15705))) * s2_13891) / 2.0))); double m3_13897 = ((3.0 * r_13896) + 2.0); Value xs_13898 = ({ const Value t23796 = ({ const Value t23795 = P14_13895; invoke(t23795, NM(618), SITE(15706), nullptr, uint32_t(0)); }); ({ const Value t23797[] = {Value(function(w1484, "", 1, {}, 2))}; invoke(t23796, NM(41), SITE(15707), t23797, uint32_t(1)); }); }); Value ys_13899 = ({ const Value t23799 = ({ const Value t23798 = P14_13895; invoke(t23798, NM(618), SITE(15708), nullptr, uint32_t(0)); }); ({ const Value t23800[] = {Value(function(w1485, "", 1, {}, 2))}; invoke(t23799, NM(41), SITE(15709), t23800, uint32_t(1)); }); }); double X02_13900 = (std::floor(num(({ const Value t23801 = global(NM(39), SITE(15710)); ({ Arr* t23802 = array(1); spread(t23802, xs_13898); const Value t23802r = invoke(t23801, NM(259), SITE(15711), t23802->a, uint32_t(t23802->n)); keep(t23802); t23802r; }); }))) - m3_13897); double Y02_13901 = (std::floor(num(({ const Value t23803 = global(NM(39), SITE(15712)); ({ Arr* t23804 = array(1); spread(t23804, ys_13899); const Value t23804r = invoke(t23803, NM(259), SITE(15713), t23804->a, uint32_t(t23804->n)); keep(t23804); t23804r; }); }))) - m3_13897); double w_13902 = ((std::ceil(num(({ const Value t23805 = global(NM(39), SITE(15714)); ({ Arr* t23806 = array(1); spread(t23806, xs_13898); const Value t23806r = invoke(t23805, NM(260), SITE(15715), t23806->a, uint32_t(t23806->n)); keep(t23806); t23806r; }); }))) + m3_13897) - X02_13900); double h4_13903 = ((std::ceil(num(({ const Value t23807 = global(NM(39), SITE(15716)); ({ Arr* t23808 = array(1); spread(t23808, ys_13899); const Value t23808r = invoke(t23807, NM(260), SITE(15717), t23808->a, uint32_t(t23808->n)); keep(t23808); t23808r; }); }))) + m3_13897) - Y02_13901);
Value A3_13904 = ({ const Value t23809[] = {Value((w_13902 * h4_13903))}; construct(global(NM(490), SITE(15718)), t23809, uint32_t(1)); }); Value B12_13905 = ({ const Value t23810[] = {Value((w_13902 * h4_13903))}; construct(global(NM(490), SITE(15719)), t23810, uint32_t(1)); });
{ double y_13912 = 0.0;
for (; (y_13912 < h4_13903); (y_13912 = (y_13912 + 1.0))) {
{ double e_13913 = 0.0;
for (; (e_13913 < 4.0); (e_13913 = (e_13913 + 1.0))) {
{
double Y_13914 = ({ double t23813 = (Y02_13901 + y_13912); (t23813 + ((e_13913 + 0.5) / 4.0)); }); Value c2_13915 = Value(array());
for (Walk t23814(P14_13895); t23814.next();) { Value l_13916 = t23814.now();
{ double n3_13917 = 0.0;
for (; ({ double t23816 = n3_13917; less(Value(t23816), lengthOf(l_13916, SITE(15720)), 0); }); (n3_13917 = (n3_13917 + 1.0))) {
{
const Value t23817 = listOf(element(l_13916, n3_13917)); Value a2_13918 = element(t23817, 0.0); Value b_13919 = element(t23817, 1.0); const Value t23819 = listOf(element(l_13916, ({ double t23818 = (n3_13917 + 1.0); Jmod(t23818, num(lengthOf(l_13916, SITE(15721)))); }))); Value u_13920 = element(t23819, 0.0); Value v_13921 = element(t23819, 1.0);
if (({ bool t23820 = less(b_13919, Value(Y_13914), 1); !(t23820 == less(v_13921, Value(Y_13914), 1)); })) {
(void)({ const Value t23821 = c2_13915; ({ const Value t23822[] = {add(a2_13918, Value(({ double t23824 = ({ double t23823 = (num(u_13920) - num(a2_13918)); (t23823 * (Y_13914 - num(b_13919))); }); (t23824 / (num(v_13921) - num(b_13919))); })))}; invoke(t23821, NM(5), SITE(15722), t23822, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t23825 = c2_13915; ({ const Value t23826[] = {Value(function(w1486, "", 2, {}, 2))}; invoke(t23825, NM(21), SITE(15723), t23826, uint32_t(1)); }); });
{ double n3_13924 = 0.0;
for (; ({ double t23828 = (n3_13924 + 1.0); less(Value(t23828), lengthOf(c2_13915, SITE(15724)), 0); }); (void)(n3_13924 = (n3_13924 + 2.0))) {
{
double a2_13925 = (num(element(c2_13915, n3_13924)) - X02_13900); double b_13926 = (num(element(c2_13915, (n3_13924 + 1.0))) - X02_13900);
{ double x_13927 = std::floor(a2_13925);
for (; ((x_13927 <= b_13926) && (x_13927 < w_13902)); (x_13927 = (x_13927 + 1.0))) {
if ((x_13927 >= 0.0)) {
(void)({ const Value t23830 = A3_13904; const Value t23831 = Value(({ double t23834 = (y_13912 * w_13902); (t23834 + x_13927); })); const Value t23832 = element(t23830, t23831); const Value t23833 = add(t23832, Value((0.25 * Jmax(0.0, ({ double t23835 = Jmin(b_13926, (x_13927 + 1.0)); (t23835 - Jmax(a2_13925, x_13927)); }))))); put(t23830, t23831, t23833); t23833; });
}
} }
}
} }
}
} }
} }
if (truthy(r_13896)) {
{ double p_13928 = 0.0;
for (; (p_13928 < 3.0); (p_13928 = (p_13928 + 1.0))) {
{
double q2_13929 = (1.0 / ((2.0 * r_13896) + 1.0));
{ double y_13931 = 0.0;
for (; (y_13931 < h4_13903); (y_13931 = (y_13931 + 1.0))) {
{
Value t2_13932 = Value(0.0);
{ double x_13933 = (-r_13896);
for (; (x_13933 < w_13902); (x_13933 = (x_13933 + 1.0))) {
{
if (((x_13933 + r_13896) < w_13902)) {
(void)(t2_13932 = ({ Value t23840 = t2_13932; add(t23840, element(A3_13904, (({ double t23839 = (y_13931 * w_13902); (t23839 + x_13933); }) + r_13896))); }));
}
if ((((x_13933 - r_13896) - 1.0) >= 0.0)) {
(void)(t2_13932 = Value(({ Value t23842 = t2_13932; (num(t23842) - num(element(A3_13904, ((({ double t23841 = (y_13931 * w_13902); (t23841 + x_13933); }) - r_13896) - 1.0)))); })));
}
if ((x_13933 >= 0.0)) {
(void)({ double t23845 = ({ double t23843 = (y_13931 * w_13902); (t23843 + x_13933); }); ({ const double t23844 = (num(t2_13932) * q2_13929); put(B12_13905, Value(t23845), Value(t23844)); t23844; }); });
}
}
} }
}
} }
Value t_13930 = ({ const Value t23846[] = {Value(w_13902)}; construct(global(NM(403), SITE(15725)), t23846, uint32_t(1)); });
{ double y_13934 = (-r_13896);
for (; (y_13934 < h4_13903); (y_13934 = (y_13934 + 1.0))) {
{
double a2_13935 = ((y_13934 + r_13896) * w_13902); double b_13936 = (((y_13934 - r_13896) - 1.0) * w_13902); double o_13937 = (y_13934 * w_13902);
if (((y_13934 + r_13896) < h4_13903)) {
{ double x_13938 = 0.0;
for (; (x_13938 < w_13902); (x_13938 = (x_13938 + 1.0))) {
(void)({ const Value t23849 = t_13930; const Value t23850 = Value(x_13938); const Value t23851 = element(t23849, t23850); const Value t23852 = add(t23851, element(B12_13905, (a2_13935 + x_13938))); put(t23849, t23850, t23852); t23852; });
} }
}
if ((((y_13934 - r_13896) - 1.0) >= 0.0)) {
{ double x_13939 = 0.0;
for (; (x_13939 < w_13902); (x_13939 = (x_13939 + 1.0))) {
(void)({ const Value t23854 = t_13930; const Value t23855 = Value(x_13939); const Value t23856 = element(t23854, t23855); const double t23857 = (num(t23856) - num(element(B12_13905, (b_13936 + x_13939)))); put(t23854, t23855, Value(t23857)); t23857; });
} }
}
if ((y_13934 >= 0.0)) {
{ double x_13940 = 0.0;
for (; (x_13940 < w_13902); (x_13940 = (x_13940 + 1.0))) {
(void)({ double t23860 = (o_13937 + x_13940); ({ const double t23859 = (num(element(t_13930, x_13940)) * q2_13929); put(A3_13904, Value(t23860), Value(t23859)); t23859; }); });
} }
}
}
} }
}
} }
}
{ double y_13941 = Jmax(0.0, (-Y02_13901));
for (; ((y_13941 < h4_13903) && ((y_13941 + Y02_13901) < H6_13890)); (y_13941 = (y_13941 + 1.0))) {
{ double x_13942 = Jmax(0.0, (-X02_13900));
for (; ((x_13942 < w_13902) && ((x_13942 + X02_13900) < W8_13889)); (x_13942 = (x_13942 + 1.0))) {
{
Value v_13943 = element(A3_13904, ({ double t23863 = (y_13941 * w_13902); (t23863 + x_13942); }));
if (less(v_13943, Value(0.002), 1)) {
{
double o_13944 = (({ double t23864 = ((y_13941 + Y02_13901) * W8_13889); (t23864 + x_13942); }) + X02_13900);
(void)({ const double t23866 = (1.0 - ({ double t23865 = (1.0 - num(element(to_13894, o_13944))); (t23865 * (1.0 - (num(get(f3_13888, NM(117), SITE(15726))) * num(v_13943)))); })); put(to_13894, Value(o_13944), Value(t23866)); t23866; });
}
}
}
} }
} }
return undefined;
}
// r 38708
double f1505(Box* s2_14201) { 
return (num((s2_14201->v = Value(Jmod((num(s2_14201->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1505(const Call& c) { (void)c; Box* s2_14201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1505(s2_14201)); }
// function 38896
Value w1513(const Call& c) { (void)c;   const double x02_14257 = num(c.fn->held_()[0]); const double x12_14258 = num(c.fn->held_()[1]); const double y02_14259 = num(c.fn->held_()[2]); const double y12_14260 = num(c.fn->held_()[3]);  const Value t24538 = listOf(c[0]); Value x_14278 = element(t24538, 0.0); Value y_14279 = element(t24538, 1.0); 
return Value((((less(x_14278, Value((x02_14257 - 7.0)), 1) && less(x_14278, Value((x12_14258 + 7.0)), 0)) && less(y_14279, Value((y02_14259 - 5.0)), 1)) && less(y_14279, Value((y12_14260 + 5.0)), 0)));
}
// function 41855
Value w1584(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14692 = c.fn->held_()[0];  Value f3_14737 = c[0]; 
Value P14_14738 = construct(G.Points_1084, nullptr, uint32_t(0));
(void)f1524(P14_14738, get(f3_14737, NM(210), SITE(16629)), ax2_14692, undefined);
return ({ Obj* t25393 = object(2); copyInto(t25393, f3_14737); t25393->put(NM(213), get(P14_14738, NM(240), SITE(16630))); Value{t25393}; });
}
// up6 50743
Value f1889(double o_17374, Value ve_17375, Value C4_17376) { Globals& G = *now_; if (missing(C4_17376)) C4_17376 = G.CO_1501; 
Value i_17377 = ({ const Value t31022[] = {G.VE_1460, ve_17375, G.W4_1482}; call(G.near4_1481, undefined, t31022, uint32_t(3)); });
double l_17378 = 0.0; double a2_17379 = 0.0; double b_17380 = 0.0;
{ double k_17381 = 0.0;
for (; (k_17381 < 4.0); (k_17381 = (k_17381 + 1.0))) {
{
Value w_17382 = ({ Value t31024 = G.W4_1482; element(t31024, k_17381); });
if (!truthy(w_17382)) {
continue;
}
double j_17383 = (o_17374 + (({ double t31025 = (num(i_17377) - 1.0); (t31025 + k_17381); }) * 3.0));
(void)(l_17378 = ({ double t31026 = l_17378; (t31026 + (num(w_17382) * num(element(C4_17376, j_17383)))); }));
(void)(a2_17379 = ({ double t31027 = a2_17379; (t31027 + (num(w_17382) * num(element(C4_17376, (j_17383 + 1.0))))); }));
(void)(b_17380 = ({ double t31028 = b_17380; (t31028 + (num(w_17382) * num(element(C4_17376, (j_17383 + 2.0))))); }));
}
} }
return listed({Value(l_17378), Value(a2_17379), Value(b_17380)});
}
// mistOf 51141
Value f1909(Value K_17529) { Globals& G = *now_; 
const Value t31220 = K_17529; needObject(t31220); Value L2_17530 = get(t31220, NM(154), SITE(20039)); Value here3_17531 = get(t31220, NM(102), SITE(20040)); Value world_17532 = get(t31220, NM(101), SITE(20041)); Value st4_17533 = get(t31220, NM(103), SITE(20042)); double die2_17534 = ((num(({ const Value t31221[] = {get(world_17532, NM(86), SITE(20043)), Value(887.0), Value(((num(get(st4_17533, NM(104), SITE(20044))) / 24.0) + 0.3))}; call(G.noise_30, undefined, t31221, uint32_t(3)); })) * 0.5) + 0.5); double still11_17535 = (1.0 - num(({ const Value t31222[] = {Value(std::fabs(num(({ const Value t31223 = get(here3_17531, NM(245), SITE(20045)); truthy(t31223) ? t31223 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t31222, uint32_t(3)); }))); double dawn_17536 = ({ Value t31226 = ({ const Value t31224[] = {get(L2_17530, NM(298), SITE(20046)), Value((-12.0)), Value((-3.0))}; call(G.ease_28, undefined, t31224, uint32_t(3)); }); (num(t31226) * (1.0 - num(({ const Value t31225[] = {get(L2_17530, NM(298), SITE(20047)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t31225, uint32_t(3)); })))); });
return ({ const Value t31227[] = {Value(({ double t31238 = ({ double t31236 = ({ double t31234 = ({ double t31232 = (({ double t31231 = (dawn_17536 * num(({ const Value t31228[] = {Value(0.2), Value(1.0), ({ const Value t31229[] = {Value((-num(get(L2_17530, NM(321), SITE(20048))))), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t31229, uint32_t(3)); })}; call(G.mix_26, undefined, t31228, uint32_t(3)); }))); (t31231 * (1.0 - (0.7 * num(({ const Value t31230[] = {get(here3_17531, NM(171), SITE(20049)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t31230, uint32_t(3)); }))))); }) * still11_17535); (t31232 * (1.0 - num(get(here3_17531, NM(83), SITE(20050))))); }); (t31234 * (1.0 - num(({ const Value t31233 = get(here3_17531, NM(175), SITE(20051)); truthy(t31233) ? t31233 : Value(0.0); })))); }); (t31236 * num(({ const Value t31235[] = {Value((die2_17534 + (0.35 * num(get(here3_17531, NM(468), SITE(20052)))))), Value(0.12), Value(0.62)}; call(G.ease_28, undefined, t31235, uint32_t(3)); }))); }); (t31238 * (truthy(get(({ Value t31237 = get(K_17529, NM(351), SITE(20053)); element(t31237, get(here3_17531, NM(355), SITE(20054))); }), NM(458), SITE(20055))) ? 0.1 : 1.0)); }))}; call(G.clamp_25, undefined, t31227, uint32_t(1)); });
}
// function 70046
Value w2649(const Call& c) { (void)c;   const Value c2_22858 = c.fn->held_()[0];  const Value t43897 = listOf(c[0]); Value x_22889 = element(t43897, 0.0); Value y_22890 = element(t43897, 1.0); Value e_22891 = c[1]; 
return ({ const Value t43898 = c2_22858; const Value t43899 = element(t43898, (truthy(e_22891) ? TX(89) : TX(90))); ({ const Value t43900[] = {x_22889, y_22890}; call(t43899, t43898, t43900, uint32_t(2)); }); });
}
// function 73959
Value w2760(const Call& c) { (void)c;     Value q2_23939 = c[0]; 
return ({ const Value t46173 = get(q2_23939, NM(1555), SITE(29313)); truthy(t46173) ? t46173 : Value(0.0); });
}
// at14 80873
Value f2892(Value X_25208, Value PY_25189, Value world_25195, double z_25196) { 
return add(({ const Value t48912[] = {({ const Value t48913 = world_25195; ({ const Value t48914[] = {X_25208}; invoke(t48913, NM(344), SITE(30744), t48914, uint32_t(1)); }); }), Value(z_25196)}; call(PY_25189, undefined, t48912, uint32_t(2)); }), Value(1.0));
}
// tone 85800
Value w2983(const Call& c) { (void)c;   const Value K_25917 = c.fn->held_()[0];  Value v_25930 = c[0]; 
return f2982(v_25930, K_25917);
}
// function 86050
Value w3007(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const Value U2_26011 = c.fn->held_()[2]; const Value st4_25998 = c.fn->held_()[3]; const double C4_26089 = num(c.fn->held_()[4]); const Value r_26083 = c.fn->held_()[5]; const Value i_26082 = c.fn->held_()[6];   
return ({ Value t50983 = get(st4_25998, NM(356), SITE(32143)); f2936(K_25996, Q_25997, U2_26011, t50983, C4_26089, 54.0, r_26083, i_26082, G.KIOSK_2600); });
}
// want 86982
bool f3115(Value p_26719, Value pass2_26680, Value K_26678, double Zc_26689, Value G15_26688) { 
return (equal(pass2_26680, TX(652)) ? (!f3110(p_26719, K_26678, Zc_26689, G15_26688) && less(element(p_26719, 1.0), Value(36.0), 1)) : (equal(pass2_26680, TX(654)) ? (f3110(p_26719, K_26678, Zc_26689, G15_26688) && less(element(p_26719, 1.0), Value(36.0), 1)) : less(element(p_26719, 1.0), Value(36.0), 2)));
}
// tint 87930
Value w3179(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27194 = c.fn->held_()[0];  Value v_27232 = c[0]; 
return ({ const Value t53599[] = {K_27194, ({ const Value t53600[] = {v_27232}; call(G.hexa_2667, undefined, t53600, uint32_t(1)); }), Value(0.92)}; call(G.lit3_2652, undefined, t53599, uint32_t(3)); });
}
// rockRoof 87980
Value f3183(Value K_27253, Value q2_27254, double a2_27255, double b_27256) { Globals& G = *now_; 
const Value t53628 = K_27253; needObject(t53628); Value c2_27257 = get(t53628, NM(110), SITE(33751)); Value f3_27258 = get(t53628, NM(166), SITE(33752)); Value dz_27259 = get(t53628, NM(257), SITE(33753)); Value PX_27260 = get(t53628, NM(268), SITE(33754)); Value PY_27261 = get(t53628, NM(269), SITE(33755)); double m3_27262 = (num(f3_27258) / num(add(G.Z0_2642, dz_27259)));
(void)({ const Value t53629 = c2_27257; invoke(t53629, NM(141), SITE(33756), nullptr, uint32_t(0)); });
(void)({ const Value t53630 = c2_27257; ({ const Value t53631[] = {({ const Value t53632[] = {Value(a2_27255), G.Z0_2642}; call(PX_27260, undefined, t53632, uint32_t(2)); }), ({ const Value t53633[] = {({ Value t53634 = f3184(a2_27255, K_27253); add(t53634, Value(G.H3_2644)); }), G.Z0_2642}; call(PY_27261, undefined, t53633, uint32_t(2)); })}; invoke(t53630, NM(148), SITE(33757), t53631, uint32_t(2)); }); });
(void)({ const Value t53635 = c2_27257; ({ const Value t53636[] = {({ const Value t53637[] = {Value(b_27256), G.Z0_2642}; call(PX_27260, undefined, t53637, uint32_t(2)); }), ({ const Value t53638[] = {({ Value t53639 = f3184(b_27256, K_27253); add(t53639, Value(G.H3_2644)); }), G.Z0_2642}; call(PY_27261, undefined, t53638, uint32_t(2)); })}; invoke(t53635, NM(147), SITE(33758), t53636, uint32_t(2)); }); });
(void)({ const Value t53640 = c2_27257; ({ const Value t53641[] = {({ const Value t53642[] = {Value(b_27256), G.Z0_2642}; call(PX_27260, undefined, t53642, uint32_t(2)); }), ({ const Value t53643[] = {add(({ Value t53644 = f3184(b_27256, K_27253); add(t53644, Value(G.H3_2644)); }), Value(1.0)), G.Z0_2642}; call(PY_27261, undefined, t53643, uint32_t(2)); })}; invoke(t53640, NM(147), SITE(33759), t53641, uint32_t(2)); }); });
(void)({ const Value t53645 = c2_27257; ({ const Value t53646[] = {({ const Value t53647[] = {Value(a2_27255), G.Z0_2642}; call(PX_27260, undefined, t53647, uint32_t(2)); }), ({ const Value t53648[] = {add(({ Value t53649 = f3184(a2_27255, K_27253); add(t53649, Value(G.H3_2644)); }), Value(1.0)), G.Z0_2642}; call(PY_27261, undefined, t53648, uint32_t(2)); })}; invoke(t53645, NM(147), SITE(33760), t53646, uint32_t(2)); }); });
(void)({ const Value t53650 = c2_27257; invoke(t53650, NM(146), SITE(33761), nullptr, uint32_t(0)); });
(void)({ const Value t53652 = ({ const Value t53651[] = {K_27253, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit3_2652, undefined, t53651, uint32_t(3)); }); set(c2_27257, NM(49), t53652, SITE(33762)); t53652; });
(void)({ const Value t53653 = c2_27257; invoke(t53653, NM(143), SITE(33763), nullptr, uint32_t(0)); });
(void)({ const Value t53656 = ({ const Value t53654 = K_27253; ({ const Value t53655[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t53654, NM(198), SITE(33764), t53655, uint32_t(2)); }); }); set(c2_27257, NM(140), t53656, SITE(33765)); t53656; });
(void)({ const double t53657 = 1.0; set(c2_27257, NM(144), Value(t53657), SITE(33766)); t53657; });
(void)({ const Value t53658 = c2_27257; invoke(t53658, NM(145), SITE(33767), nullptr, uint32_t(0)); });
(void)({ const Value t53659 = c2_27257; invoke(t53659, NM(141), SITE(33768), nullptr, uint32_t(0)); });
{ double X_27265 = (std::ceil((a2_27255 / 3.0)) * 3.0);
for (; (X_27265 < b_27256); (void)(X_27265 = (X_27265 + 3.0))) {
{
(void)({ const Value t53661 = c2_27257; ({ const Value t53662[] = {({ const Value t53663[] = {Value(X_27265), G.Z0_2642}; call(PX_27260, undefined, t53663, uint32_t(2)); }), ({ const Value t53664[] = {add(({ Value t53665 = f3184(X_27265, K_27253); add(t53665, Value(G.H3_2644)); }), Value(0.5)), G.Z0_2642}; call(PY_27261, undefined, t53664, uint32_t(2)); })}; invoke(t53661, NM(148), SITE(33769), t53662, uint32_t(2)); }); });
(void)({ const Value t53666 = c2_27257; ({ const Value t53667[] = {({ const Value t53668[] = {Value((X_27265 + 0.6)), G.Z0_2642}; call(PX_27260, undefined, t53668, uint32_t(2)); }), ({ const Value t53669[] = {add(({ Value t53670 = f3184(X_27265, K_27253); add(t53670, Value(G.H3_2644)); }), Value(2.4)), G.Z0_2642}; call(PY_27261, undefined, t53669, uint32_t(2)); })}; invoke(t53666, NM(147), SITE(33770), t53667, uint32_t(2)); }); });
}
} }
(void)({ const Value t53673 = ({ const Value t53671 = K_27253; ({ const Value t53672[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t53671, NM(198), SITE(33771), t53672, uint32_t(2)); }); }); set(c2_27257, NM(140), t53673, SITE(33772)); t53673; });
(void)({ const double t53674 = Jmax(1.0, (0.07 * m3_27262)); set(c2_27257, NM(144), Value(t53674), SITE(33773)); t53674; });
(void)({ const Value t53675 = c2_27257; invoke(t53675, NM(145), SITE(33774), nullptr, uint32_t(0)); });
return undefined;
}
// sign4 90125
Value f3278(double x_27938, double y_27939, double h4_27940, double post2_27941, Value P14_27919, Value name_27924, Value mat5_27921, Value K_27918, Value col_27931, Value L2_27925, Value r_27920) { Globals& G = *now_; if (missing(h4_27940)) h4_27940 = 1.25; if (missing(post2_27941)) post2_27941 = 1.3; 
if (truthy(post2_27941)) {
(void)({ const Value t55217 = P14_27919; ({ const Value t55218[] = {({ const Value t55219 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t55220[] = {Value(function(w3279, "", 1, {Value(x_27938), name_27924, Value(h4_27940), Value(y_27939), Value(post2_27941)}, 2))}; invoke(t55219, NM(41), SITE(34708), t55220, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t55217, NM(213), SITE(34709), t55218, uint32_t(3)); }); });
}
(void)({ const Value t55221 = P14_27919; ({ const Value t55222[] = {Value(((x_27938 - ((num(lengthOf(name_27924, SITE(34710))) * h4_27940) * 0.34)) - 0.4)), Value((y_27939 - 0.35)), Value((((num(lengthOf(name_27924, SITE(34711))) * h4_27940) * 0.68) + 0.8)), Value((h4_27940 + 0.5)), ({ const Value t55223[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_27921, undefined, t55223, uint32_t(1)); })}; invoke(t55221, NM(212), SITE(34712), t55222, uint32_t(5)); }); });
(void)({ const Value t55224[] = {K_27918, P14_27919, name_27924, Value(x_27938), Value(y_27939), Value(h4_27940), col_27931, ({ const Value t55225 = L2_27925; ({ const Value t55226[] = {({ const Value t55227[] = {Value(5.0)}; call(r_27920, undefined, t55227, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t55225, NM(81), SITE(34713), t55226, uint32_t(4)); }); })}; call(G.neonText2_2081, undefined, t55224, uint32_t(8)); });
return undefined;
}
// function 91742
Value w3352(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_28566 = c.fn->held_()[0]; const double h4_28568 = num(c.fn->held_()[1]); const double w_28567 = num(c.fn->held_()[2]); const Value s2_28569 = c.fn->held_()[3];  Value K2_28585 = c[0]; Value P15_28586 = c[1]; 
return ({ const Value t56661[] = {K2_28585, P15_28586, add(a2_28566, Value(0.1)), Value((h4_28568 - 0.85)), Value((w_28567 - 0.2)), Value(0.8), ({ const Value t56662[] = {listed({TX(2201), TX(2221), TX(2222), TX(2223), TX(2205), TX(2224)}), s2_28569}; call(G.turnOf_2853, undefined, t56662, uint32_t(2)); }), (less(({ const Value t56663[] = {s2_28569, Value(8.0)}; call(G.hash_29, undefined, t56663, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2807, undefined, t56661, uint32_t(9)); });
}
// function 92348
Value w3420(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29010 = c.fn->held_()[0]; const Value P14_29011 = c.fn->held_()[1]; const Value G15_29014 = c.fn->held_()[2]; const double n3_29017 = num(c.fn->held_()[3]); const Value X_29015 = c.fn->held_()[4]; const Value r_29012 = c.fn->held_()[5];   
return ({ const Value t57748[] = {K_29010, P14_29011, Value((num(G15_29014) * 0.5)), Value((num(G15_29014) * 0.46)), Value((n3_29017 + 1.0)), X_29015, Value((6.0 + double(i32((num(({ const Value t57749[] = {Value(4.0)}; call(r_29012, undefined, t57749, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2880, undefined, t57748, uint32_t(7)); });
}
// function 92665
Value w3454(const Call& c) { (void)c;   const double x_29225 = num(c.fn->held_()[0]); const Value d_29235 = c.fn->held_()[1]; const double w_29226 = num(c.fn->held_()[2]); const double h4_29230 = num(c.fn->held_()[3]);  Value __29236 = c[0]; Value e_29237 = c[1]; 
return listed({listed({Value(({ double t58234 = ((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - (w_29226 * 0.13)); (t58234 + (((num(e_29237) * w_29226) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t58235 = ((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - (w_29226 * 0.13)); (t58235 + (((num(e_29237) * w_29226) * 0.26) / 6.0)); })), Value(h4_29230)})});
}
// Q 98410
Value f3639(Value a2_30672, Value b_30673, Value c2_30674, Value d_30675, Value col_30676, Value L2_30627) { 
return ({ const Value t61510 = L2_30627; ({ const Value t61511[] = {a2_30672, b_30673, c2_30674, d_30675, col_30676, Value(3.0)}; invoke(t61510, NM(1605), SITE(37902), t61511, uint32_t(6)); }); });
}
// drop 98540
double f3651(Value w_30774, Value land_30775, Value X_30776, Value z_30777, Value side7_30778) { Globals& G = *now_; 
Value b_30779 = ({ const Value t61613[] = {w_30774, X_30776}; call(G.at8_3113, undefined, t61613, uint32_t(2)); });
if (!truthy(b_30779)) {
return 0.0;
}
double e_30780 = ({ double t61614 = (num(X_30776) - num(get(b_30779, NM(64), SITE(37931)))); Jmin(t61614, (num(get(b_30779, NM(65), SITE(37932))) - num(X_30776))); });
return ({ Value t61620 = ({ const Value t61615 = land_30775; ({ const Value t61616[] = {X_30776, z_30777, side7_30778}; invoke(t61615, NM(278), SITE(37933), t61616, uint32_t(3)); }); }); Jmax(num(t61620), ((e_30780 < 2.0) ? 0.0 : ({ double t61619 = ({ Value t61617 = get(b_30779, NM(430), SITE(37934)); Jmin(num(t61617), (G.HEAD2_3111 + ((e_30780 - 2.0) * 0.62))); }); (t61619 * (1.0 - num(({ const Value t61618[] = {Value(std::fabs((num(z_30777) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_28, undefined, t61618, uint32_t(3)); })))); }))); });
}
// shape8 101750
Value f3763(Value notes_31591, Value H6_31592) { Globals& G = *now_; if (missing(H6_31592)) H6_31592 = Value(object()); 
Value l_31593 = Value(array()); Value L2_31594 = ({ const Value t62889 = notes_31591; ({ const Value t62890[] = {Value(function(w3764, "", 1, {H6_31592}, 2))}; invoke(t62889, NM(4), SITE(38552), t62890, uint32_t(1)); }); });
for (Walk t62891(L2_31594); t62891.next();) { Value q2_31600 = t62891.now();
{
(void)({ const Value t62902 = ({ const bool t62901 = !truthy(get(H6_31592, NM(25), SITE(38553))); !t62901 ? Value(t62901) : ({ const Value t62900 = ({ const Value t62894 = ({ const Value t62892[] = {get(q2_31600, NM(110), SITE(38554))}; call(G.green3_3218, undefined, t62892, uint32_t(1)); }); !truthy(t62894) ? t62894 : ({ const Value t62893 = get(q2_31600, NM(40), SITE(38555)); truthy(t62893) ? t62893 : Value(less(lengthOf(get(q2_31600, NM(584), SITE(38556)), SITE(38557)), Value(14.0), 1)); }); }); truthy(t62900) ? t62900 : ({ const Value t62899 = ({ const Value t62896 = ({ const Value t62895[] = {get(q2_31600, NM(110), SITE(38558))}; call(G.leafy__3219, undefined, t62895, uint32_t(1)); }); !truthy(t62896) ? t62896 : Value(less(get(q2_31600, NM(30), SITE(38559)), Value(14.0), 0)); }); !truthy(t62899) ? t62899 : ({ const bool t62898 = less(lengthOf(get(q2_31600, NM(584), SITE(38560)), SITE(38561)), Value(5.0), 1); t62898 ? Value(t62898) : ({ const Value t62897 = get(q2_31600, NM(40), SITE(38562)); !truthy(t62897) ? t62897 : Value(less(get(q2_31600, NM(611), SITE(38563)), Value(1.0), 1)); }); }); }); }); }); set(q2_31600, NM(830), t62902, SITE(38564)); t62902; });
(void)({ const Value t62908 = ({ const Value t62907 = ({ const Value t62905 = ({ const Value t62904 = ({ const Value t62903[] = {get(q2_31600, NM(110), SITE(38565))}; call(G.green3_3218, undefined, t62903, uint32_t(1)); }); !truthy(t62904) ? t62904 : Value(less(get(q2_31600, NM(167), SITE(38566)), Value(1.2), 0)); }); !truthy(t62905) ? t62905 : Value(less(get(q2_31600, NM(611), SITE(38567)), Value(0.6), 0)); }); truthy(t62907) ? t62907 : Value(((((((({ Value t62906 = get(q2_31600, NM(30), SITE(38568)); less(t62906, Value((5.0 * num(get(q2_31600, NM(167), SITE(38569))))), 1); }) && less(get(q2_31600, NM(611), SITE(38570)), Value(0.8), 0)) && less(get(q2_31600, NM(167), SITE(38571)), Value(5.0), 0)) && less(lengthOf(get(q2_31600, NM(584), SITE(38572)), SITE(38573)), Value(9.0), 0)) && less(get(q2_31600, NM(143), SITE(38574)), Value(0.97), 0)) && less(get(q2_31600, NM(612), SITE(38575)), Value(5.0), 0)) && !truthy(get(H6_31592, NM(429), SITE(38576))))); }); set(q2_31600, NM(1255), t62908, SITE(38577)); t62908; });
Value t_31601 = ({ const Value t62909[] = {get(q2_31600, NM(584), SITE(38578)), ({ Value t62910 = get(q2_31600, NM(611), SITE(38579)); add(t62910, Value((num(get(q2_31600, NM(167), SITE(38580))) * 0.93))); })}; call(G.span5_3213, undefined, t62909, uint32_t(2)); }); Value b_31602 = ({ const Value t62911[] = {get(q2_31600, NM(584), SITE(38581)), ({ Value t62912 = get(q2_31600, NM(611), SITE(38582)); add(t62912, Value((num(get(q2_31600, NM(167), SITE(38583))) * 0.07))); })}; call(G.span5_3213, undefined, t62911, uint32_t(2)); });
(void)({ const double t62914 = (truthy(t_31601) ? ({ Value t62913 = element(t_31601, 1.0); (num(t62913) - num(element(t_31601, 0.0))); }) : 0.0); set(q2_31600, NM(38), Value(t62914), SITE(38584)); t62914; });
(void)({ const Value t62916 = (truthy(b_31602) ? Value(({ Value t62915 = element(b_31602, 1.0); (num(t62915) - num(element(b_31602, 0.0))); })) : get(q2_31600, NM(30), SITE(38585))); set(q2_31600, NM(429), t62916, SITE(38586)); t62916; });
(void)({ const double t62918 = (truthy(t_31601) ? ({ Value t62917 = element(t_31601, 0.0); (num(t62917) - num(get(q2_31600, NM(304), SITE(38587)))); }) : (num(get(q2_31600, NM(30), SITE(38588))) / 2.0)); set(q2_31600, NM(180), Value(t62918), SITE(38589)); t62918; });
(void)({ const double t62920 = (truthy(t_31601) ? ({ Value t62919 = get(q2_31600, NM(610), SITE(38590)); (num(t62919) - num(element(t_31601, 1.0))); }) : (num(get(q2_31600, NM(30), SITE(38591))) / 2.0)); set(q2_31600, NM(1673), Value(t62920), SITE(38592)); t62920; });
}
}

Value roofs_31596 = construct(global(NM(375), SITE(38593)), nullptr, uint32_t(0));
if (!truthy(get(H6_31592, NM(1674), SITE(38594)))) {
(void)({ const Value t62921 = L2_31594; ({ const Value t62922[] = {Value(function(w3766, "", 2, {notes_31591, L2_31594, roofs_31596}, 2))}; invoke(t62921, NM(12), SITE(38595), t62922, uint32_t(1)); }); });
}

for (Walk t62923(L2_31594); t62923.next();) { Value q2_31625 = t62923.now();
{
if (truthy(({ const Value t62925 = ({ const Value t62924 = get(q2_31625, NM(1675), SITE(38596)); truthy(t62924) ? t62924 : get(q2_31625, NM(830), SITE(38597)); }); truthy(t62925) ? t62925 : get(q2_31625, NM(1255), SITE(38598)); }))) {
continue;
}
Value roof4_31626 = ({ const Value t62926 = roofs_31596; ({ const Value t62927[] = {q2_31625}; invoke(t62926, NM(159), SITE(38599), t62927, uint32_t(1)); }); }); double mid6_31627 = (num(({ Value t62928 = get(q2_31625, NM(304), SITE(38600)); add(t62928, get(q2_31625, NM(610), SITE(38601))); })) / 2.0); bool foot7_31628 = ({ Value t62930 = get(q2_31625, NM(611), SITE(38602)); less(t62930, ({ const Value t62929 = get(H6_31592, NM(173), SITE(38603)); !t62929.none() ? t62929 : Value(1.35); }), 0); });
if (truthy(get(q2_31625, NM(1676), SITE(38604)))) {
{
Value s2_31632 = ({ const Value t62931[] = {q2_31625, null, TX(2375)}; call(G.make4_3222, undefined, t62931, uint32_t(3)); });
(void)({ const bool t62932 = true; set(s2_31632, NM(547), Value(t62932), SITE(38605)); t62932; });
(void)({ const Value t62933 = l_31593; ({ const Value t62934[] = {s2_31632}; invoke(t62933, NM(5), SITE(38606), t62934, uint32_t(1)); }); });
continue;
}
}
Value on13_31629 = ({ const Value t62935 = l_31593; ({ const Value t62936[] = {Value(function(w3770, "", 1, {q2_31625, Value(mid6_31627)}, 2))}; invoke(t62935, NM(1677), SITE(38607), t62936, uint32_t(1)); }); });
if (truthy(({ const Value t62939 = on13_31629; !truthy(t62939) ? t62939 : Value(!truthy(({ const Value t62938 = ({ const Value t62937 = roof4_31626; !truthy(t62937) ? t62937 : Value(foot7_31628); }); !truthy(t62938) ? t62938 : Value(less(get(q2_31625, NM(30), SITE(38608)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_31625, NM(30), SITE(38609)), Value(0.25), 1) && less(get(q2_31625, NM(30), SITE(38610)), Value(4.0), 0)) && less(get(q2_31625, NM(167), SITE(38611)), Value(0.4), 1)) && less(get(q2_31625, NM(167), SITE(38612)), Value(3.4), 0)) && less(lengthOf(get(q2_31625, NM(584), SITE(38613)), SITE(38614)), Value(7.0), 0)) && ({ Value t62940 = get(q2_31625, NM(30), SITE(38615)); less(t62940, Value((num(get(on13_31629, NM(30), SITE(38616))) * 0.6)), 0); })) && less(({ const Value t62941[] = {get(q2_31625, NM(110), SITE(38617)), get(on13_31629, NM(110), SITE(38618))}; call(G.far4_3217, undefined, t62941, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_31625, NM(143), SITE(38619)), Value(0.8), 1)) && !({ Value t62942 = get(q2_31625, NM(611), SITE(38620)); less(t62942, add(get(on13_31629, NM(611), SITE(38621)), Value(0.35)), 0); }))) {
(void)({ const Value t62943 = get(on13_31629, NM(222), SITE(38622)); ({ const Value t62944[] = {q2_31625}; invoke(t62943, NM(5), SITE(38623), t62944, uint32_t(1)); }); });
}
if (((({ Value t62945 = get(q2_31625, NM(30), SITE(38624)); less(t62945, Value((0.8 * num(get(on13_31629, NM(30), SITE(38625))))), 1); }) && ({ Value t62946 = get(q2_31625, NM(167), SITE(38626)); less(t62946, Value((0.4 * num(get(on13_31629, NM(167), SITE(38627))))), 0); })) && less(get(q2_31625, NM(143), SITE(38628)), Value(0.9), 1))) {
(void)({ const Value t62948 = add(({ const Value t62947 = get(on13_31629, NM(817), SITE(38629)); truthy(t62947) ? t62947 : Value(0.0); }), Value(1.0)); set(on13_31629, NM(817), t62948, SITE(38630)); t62948; });
}
({ const Value t62949 = on13_31629; const Value t62951 = get(t62949, NM(1561), SITE(38631)); const double t62952 = (num(t62951) + 1.0); set(t62949, NM(1561), Value(t62952), SITE(38632)); t62952; });
continue;
}
}
if (((less(get(q2_31625, NM(143), SITE(38633)), Value(0.5), 0) && less(lengthOf(get(q2_31625, NM(584), SITE(38634)), SITE(38635)), Value(4.0), 1)) && less(get(q2_31625, NM(30), SITE(38636)), Value(2.0), 1))) {
{
Value s2_31634 = ({ const Value t62953 = l_31593; ({ const Value t62954[] = {Value(function(w3771, "", 1, {q2_31625}, 2))}; invoke(t62953, NM(1677), SITE(38637), t62954, uint32_t(1)); }); });
if (truthy(({ const Value t62955 = s2_31634; !truthy(t62955) ? t62955 : Value(!truthy(get(s2_31634, NM(1150), SITE(38638)))); }))) {
{
(void)({ const Value t62956 = q2_31625; set(s2_31634, NM(1150), t62956, SITE(38639)); t62956; });
continue;
}
}
}
}
if (foot7_31628) {
{
if (!f3765(q2_31625)) {
{
if ((((less(get(q2_31625, NM(30), SITE(38640)), Value(0.9), 1) && less(get(q2_31625, NM(30), SITE(38641)), Value(2.2), 0)) && less(get(q2_31625, NM(167), SITE(38642)), Value(5.0), 1)) && less(get(q2_31625, NM(143), SITE(38643)), Value(0.5), 1))) {
(void)({ const Value t62957 = l_31593; ({ const Value t62958[] = {({ const Value t62959[] = {q2_31625, null, TX(1761)}; call(G.make4_3222, undefined, t62959, uint32_t(3)); })}; invoke(t62957, NM(5), SITE(38644), t62958, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t62960 = l_31593; ({ const Value t62961[] = {({ const Value t62962[] = {q2_31625, roof4_31626, TX(51)}; call(G.make4_3222, undefined, t62962, uint32_t(3)); })}; invoke(t62960, NM(5), SITE(38645), t62961, uint32_t(1)); }); });
continue;
}
}
Value under10_31630 = ({ const Value t62963 = l_31593; ({ const Value t62964[] = {Value(function(w3772, "", 1, {q2_31625}, 2))}; invoke(t62963, NM(1677), SITE(38646), t62964, uint32_t(1)); }); });
const Value t62965 = listOf(f3769(mid6_31627, l_31593)); Value t_31631 = element(t62965, 0.0);
if (truthy(({ const Value t62968 = ({ const Value t62967 = ({ const Value t62966 = under10_31630; !truthy(t62966) ? t62966 : Value(less(get(q2_31625, NM(30), SITE(38647)), Value(0.35), 1)); }); !truthy(t62967) ? t62967 : Value(less(get(q2_31625, NM(167), SITE(38648)), Value(0.5), 1)); }); !truthy(t62968) ? t62968 : Value(less(get(q2_31625, NM(143), SITE(38649)), Value(0.4), 1)); }))) {
{
if ((({ Value t62969 = get(q2_31625, NM(612), SITE(38650)); less(t62969, Value((num(t_31631) - 0.15)), 0); }) && !truthy(({ const Value t62974 = ({ const Value t62972 = ({ const Value t62971 = ({ const Value t62970 = get(under10_31630, NM(217), SITE(38651)); !truthy(t62970) ? t62970 : Value(less(get(q2_31625, NM(30), SITE(38652)), Value(0.8), 1)); }); !truthy(t62971) ? t62971 : Value(less(get(q2_31625, NM(30), SITE(38653)), Value(7.0), 0)); }); !truthy(t62972) ? t62972 : Value(less(get(q2_31625, NM(167), SITE(38654)), Value(0.7), 1)); }); !truthy(t62974) ? t62974 : Value(({ Value t62973 = get(q2_31625, NM(612), SITE(38655)); less(t62973, add(get(under10_31630, NM(612), SITE(38656)), Value(0.3)), 1); })); })))) {
{
({ const Value t62975 = under10_31630; const Value t62977 = get(t62975, NM(1561), SITE(38657)); const double t62978 = (num(t62977) + 1.0); set(t62975, NM(1561), Value(t62978), SITE(38658)); t62978; });
continue;
}
}
if (((((((((!truthy(get(under10_31630, NM(217), SITE(38659))) && equal(lengthOf(get(q2_31625, NM(584), SITE(38660)), SITE(38661)), Value(4.0))) && equal(lengthOf(get(under10_31630, NM(584), SITE(38662)), SITE(38663)), Value(4.0))) && less(get(q2_31625, NM(143), SITE(38664)), Value(0.97), 1)) && less(get(under10_31630, NM(143), SITE(38665)), Value(0.97), 1)) && less(({ const Value t62979[] = {Value(({ Value t62980 = get(q2_31625, NM(304), SITE(38666)); (num(t62980) - num(get(under10_31630, NM(304), SITE(38667)))); }))}; call(G.abs10_3211, undefined, t62979, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t62981[] = {Value(({ Value t62982 = get(q2_31625, NM(610), SITE(38668)); (num(t62982) - num(get(under10_31630, NM(610), SITE(38669)))); }))}; call(G.abs10_3211, undefined, t62981, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t62983[] = {Value(({ Value t62984 = get(q2_31625, NM(611), SITE(38670)); (num(t62984) - num(get(under10_31630, NM(612), SITE(38671)))); }))}; call(G.abs10_3211, undefined, t62983, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t62985[] = {get(q2_31625, NM(110), SITE(38672)), get(under10_31630, NM(110), SITE(38673))}; call(G.far4_3217, undefined, t62985, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t62986 = under10_31630; needObject(t62986); Value x02_31638 = get(t62986, NM(304), SITE(38674)); Value x12_31639 = get(t62986, NM(610), SITE(38675)); Value y02_31640 = get(t62986, NM(611), SITE(38676));
(void)({ const Value t62987 = listed({listed({x02_31638, y02_31640}), listed({x12_31639, y02_31640}), listed({x12_31639, get(q2_31625, NM(612), SITE(38677))}), listed({x02_31638, get(q2_31625, NM(612), SITE(38678))})}); set(under10_31630, NM(584), t62987, SITE(38679)); t62987; });
(void)({ const Value t62988 = get(q2_31625, NM(612), SITE(38680)); set(under10_31630, NM(612), t62988, SITE(38681)); t62988; });
(void)({ const double t62989 = (num(get(q2_31625, NM(612), SITE(38682))) - num(y02_31640)); set(under10_31630, NM(167), Value(t62989), SITE(38683)); t62989; });
(void)({ const double t62991 = ({ Value t62990 = get(under10_31630, NM(30), SITE(38684)); (num(t62990) * num(get(under10_31630, NM(167), SITE(38685)))); }); set(under10_31630, NM(575), Value(t62991), SITE(38686)); t62991; });
(void)({ const Value t62993 = add(({ const Value t62992 = get(under10_31630, NM(817), SITE(38687)); truthy(t62992) ? t62992 : Value(0.0); }), Value(1.0)); set(under10_31630, NM(817), t62993, SITE(38688)); t62993; });
if (truthy(roof4_31626)) {
(void)({ const Value t62994 = roof4_31626; set(under10_31630, NM(217), t62994, SITE(38689)); t62994; });
}
continue;
}
}
Value s2_31637 = ({ const Value t62995[] = {q2_31625, roof4_31626, TX(2376)}; call(G.make4_3222, undefined, t62995, uint32_t(3)); });
(void)({ const Value t62996 = under10_31630; set(s2_31637, NM(1271), t62996, SITE(38690)); t62996; });
(void)({ const Value t62997 = l_31593; ({ const Value t62998[] = {s2_31637}; invoke(t62997, NM(5), SITE(38691), t62998, uint32_t(1)); }); });
continue;
}
}
if (((((less(get(q2_31625, NM(167), SITE(38692)), Value(2.6), 1) && less(get(q2_31625, NM(30), SITE(38693)), Value(2.4), 1)) && ({ Value t62999 = get(q2_31625, NM(30), SITE(38694)); less(t62999, Value((1.45 * num(get(q2_31625, NM(167), SITE(38695))))), 0); })) && less(get(q2_31625, NM(143), SITE(38696)), Value(0.55), 1)) && !truthy(get(H6_31592, NM(547), SITE(38697))))) {
{
(void)({ const Value t63000 = l_31593; ({ const Value t63001[] = {({ const Value t63002[] = {q2_31625, roof4_31626, TX(2095)}; call(G.make4_3222, undefined, t63002, uint32_t(3)); })}; invoke(t63000, NM(5), SITE(38698), t63001, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t63006 = ((less(get(q2_31625, NM(30), SITE(38699)), Value(1.4), 1) && ({ Value t63003 = get(q2_31625, NM(167), SITE(38700)); less(t63003, Value((truthy(get(H6_31592, NM(547), SITE(38701))) ? 0.3 : 0.8)), 1); })) && ({ Value t63004 = get(q2_31625, NM(143), SITE(38702)); less(t63004, Value((truthy(get(H6_31592, NM(547), SITE(38703))) ? 0.3 : 0.6)), 1); })); !t63006 ? Value(t63006) : ({ const Value t63005 = get(H6_31592, NM(547), SITE(38704)); truthy(t63005) ? t63005 : Value(!truthy(get(q2_31625, NM(40), SITE(38705)))); }); }))) {
{
Value s2_31641 = ({ const Value t63007[] = {q2_31625, null, TX(2375)}; call(G.make4_3222, undefined, t63007, uint32_t(3)); });
(void)({ const bool t63008 = true; set(s2_31641, NM(547), Value(t63008), SITE(38706)); t63008; });
(void)({ const Value t63009 = l_31593; ({ const Value t63010[] = {s2_31641}; invoke(t63009, NM(5), SITE(38707), t63010, uint32_t(1)); }); });
}
}
}
}
if (({ Value t63012 = lengthOf(l_31593, SITE(38708)); less(t63012, ({ const Value t63011 = get(H6_31592, NM(941), SITE(38709)); truthy(t63011) ? t63011 : Value(64.0); }), 1); })) {
{
Value base9_31642 = ({ const Value t63013[] = {({ const Value t63014 = l_31593; ({ const Value t63015[] = {Value(function(w3773, "", 1, {}, 2))}; invoke(t63014, NM(41), SITE(38710), t63015, uint32_t(1)); }); })}; construct(global(NM(433), SITE(38711)), t63013, uint32_t(1)); }); Value k_31643 = ({ const Value t63020 = ({ const Value t63018 = ({ const Value t63016 = l_31593; ({ const Value t63017[] = {Value(function(w3774, "", 1, {base9_31642}, 2))}; invoke(t63016, NM(4), SITE(38712), t63017, uint32_t(1)); }); }); ({ const Value t63019[] = {Value(function(w3775, "", 2, {}, 2))}; invoke(t63018, NM(21), SITE(38713), t63019, uint32_t(1)); }); }); ({ const Value t63021[] = {Value(0.0), Value(({ Value t63023 = lengthOf(l_31593, SITE(38714)); (num(t63023) - num(({ const Value t63022 = get(H6_31592, NM(941), SITE(38715)); truthy(t63022) ? t63022 : Value(64.0); }))); }))}; invoke(t63020, NM(197), SITE(38716), t63021, uint32_t(2)); }); });
Value out8_31644 = ({ const Value t63024[] = {k_31643}; construct(global(NM(433), SITE(38717)), t63024, uint32_t(1)); });
{ Value i_31649 = lengthOf(l_31593, SITE(38718));
for (; truthy(({ const double t63026 = num(i_31649); i_31649 = Value((t63026 - 1.0)); t63026; })); ) {
if (truthy(({ const Value t63027 = out8_31644; ({ const Value t63028[] = {element(l_31593, i_31649)}; invoke(t63027, NM(10), SITE(38719), t63028, uint32_t(1)); }); }))) {
(void)({ const Value t63029 = l_31593; ({ const Value t63030[] = {i_31649, Value(1.0)}; invoke(t63029, NM(292), SITE(38720), t63030, uint32_t(2)); }); });
}
} }
}
}
for (Walk t63031(l_31593); t63031.next();) { Value s2_31650 = t63031.now();
(void)f3776(s2_31650, H6_31592);
}
if (!truthy(get(H6_31592, NM(840), SITE(38721)))) {
{ Value i_31651 = lengthOf(l_31593, SITE(38722));
for (; truthy(({ const double t63033 = num(i_31651); i_31651 = Value((t63033 - 1.0)); t63033; })); ) {
{
Value s2_31652 = element(l_31593, i_31651); Value u_31653 = get(s2_31652, NM(1271), SITE(38723));
if (truthy(({ const Value t63039 = ({ const Value t63038 = ({ const Value t63036 = ({ const Value t63034 = u_31653; !truthy(t63034) ? t63034 : Value(!truthy(get(u_31653, NM(217), SITE(38724)))); }); !truthy(t63036) ? t63036 : Value(({ Value t63035 = get(s2_31652, NM(840), SITE(38725)); less(t63035, get(u_31653, NM(840), SITE(38726)), 1); })); }); !truthy(t63038) ? t63038 : Value(({ Value t63037 = get(s2_31652, NM(30), SITE(38727)); less(t63037, Value((0.82 * num(get(u_31653, NM(30), SITE(38728))))), 1); })); }); !truthy(t63039) ? t63039 : Value(equal(get(u_31653, NM(9), SITE(38729)), TX(2377))); }))) {
(void)({ const Value t63040 = get(s2_31652, NM(840), SITE(38730)); set(u_31653, NM(840), t63040, SITE(38731)); t63040; });
}
}
} }
}
for (Walk t63041(l_31593); t63041.next();) { Value s2_31654 = t63041.now();
if (equal(get(s2_31654, NM(1678), SITE(38732)), TX(2376))) {
(void)f3788(s2_31654);
}
}
(void)f3789(l_31593);
for (Walk t63042(({ const Value t63043 = l_31593; invoke(t63043, NM(197), SITE(38733), nullptr, uint32_t(0)); })); t63042.next();) { Value s2_31655 = t63042.now();
{
Value a2_31656 = f3777(s2_31655);
if (truthy(a2_31656)) {
(void)({ const Value t63044 = l_31593; ({ const Value t63045[] = {a2_31656}; invoke(t63044, NM(5), SITE(38734), t63045, uint32_t(1)); }); });
}
}
}
(void)f3778(l_31593);
Value f3_31598 = made(SHAPE(587), {l_31593, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t63046(l_31593); t63046.next();) { Value s2_31657 = t63046.now();
{
(void)({ const double t63048 = ({ Value t63047 = get(f3_31598, NM(304), SITE(38735)); Jmin(num(t63047), num(get(s2_31657, NM(304), SITE(38736)))); }); set(f3_31598, NM(304), Value(t63048), SITE(38737)); t63048; });
(void)({ const double t63050 = ({ Value t63049 = get(f3_31598, NM(610), SITE(38738)); Jmax(num(t63049), num(get(s2_31657, NM(610), SITE(38739)))); }); set(f3_31598, NM(610), Value(t63050), SITE(38740)); t63050; });
(void)({ const double t63052 = ({ Value t63051 = get(f3_31598, NM(1679), SITE(38741)); Jmin(num(t63051), num(get(s2_31657, NM(76), SITE(38742)))); }); set(f3_31598, NM(1679), Value(t63052), SITE(38743)); t63052; });
(void)({ const double t63055 = ({ Value t63054 = get(f3_31598, NM(1680), SITE(38744)); Jmax(num(t63054), num(({ Value t63053 = get(s2_31657, NM(76), SITE(38745)); add(t63053, get(s2_31657, NM(840), SITE(38746))); }))); }); set(f3_31598, NM(1680), Value(t63055), SITE(38747)); t63055; });
}
}
return f3_31598;
}
// function 102228
Value w3799(const Call& c) { (void)c;     Value q2_31770 = c[0]; 
return element(q2_31770, 0.0);
}
// function 102270
Value w3814(const Call& c) { (void)c;   const Value s2_31775 = c.fn->held_()[0]; const double N8_31848 = num(c.fn->held_()[1]);  Value __31855 = c[0]; Value i_31856 = c[1]; 
return ({ Value t63778 = get(s2_31775, NM(304), SITE(39511)); add(t63778, Value(({ Value t63777 = get(s2_31775, NM(30), SITE(39512)); (num(t63777) * (0.5 - (0.5 * std::cos(((M_PI * num(i_31856)) / N8_31848))))); }))); });
}
// function 102298
Value w3825(const Call& c) { (void)c;   const Value q2_31895 = c.fn->held_()[0];  Value y2_31915 = c[0]; Value i_31916 = c[1]; Value l_31917 = c[2]; 
return Value((!truthy(i_31916) || ({ double t63826 = (num(y2_31915) - num(element(l_31917, (num(i_31916) - 1.0)))); (t63826 > ((num(get(q2_31895, NM(167), SITE(39543))) * 0.012) + 0.02)); })));
}
// n3 102311
Value f3830(Value t_31939, double sl_31933, Box* ex_31782, Box* eb_31783) { 
return f3831(Value(std::sin(num(t_31939))), sl_31933, (-std::cos(num(t_31939))), ex_31782, eb_31783);
}
// function 102473
Value w3870(const Call& c) { (void)c;     Value m3_32114 = c[0]; 
return made(SHAPE(589), {m3_32114, f3867(get(m3_32114, NM(168), SITE(39707))), get(m3_32114, NM(429), SITE(39708))});
}
// at14 102807
Value f3916(Value x_32413, Value b_32414, Value off3_32394, Value sg_32398, Value cols_32400, Value sc_32390, Value M7_32399, Value out8_32392) { Globals& G = *now_; 
Value p_32415 = f3915(x_32413, cols_32400, sc_32390, M7_32399, sg_32398, out8_32392); Value o_32416 = ({ const Value t64419[] = {p_32415, ({ Value t64421 = ({ const Value t64420[] = {p_32415}; call(off3_32394, undefined, t64420, uint32_t(1)); }); add(t64421, Value((num(sg_32398) * num(b_32414)))); })}; call(G.bow2_3027, undefined, t64419, uint32_t(2)); });
return listed({({ Value t64422 = get(p_32415, NM(0), SITE(40060)); add(t64422, Value((num(get(p_32415, NM(110), SITE(40061))) * num(o_32416)))); }), ({ Value t64423 = get(p_32415, NM(88), SITE(40062)); add(t64423, Value((num(get(p_32415, NM(97), SITE(40063))) * num(o_32416)))); })});
}
Value w3916(const Call& c) { (void)c; const Value off3_32394 = c.fn->held_()[0]; const Value sg_32398 = c.fn->held_()[1]; const Value cols_32400 = c.fn->held_()[2]; const Value sc_32390 = c.fn->held_()[3]; const Value M7_32399 = c.fn->held_()[4]; const Value out8_32392 = c.fn->held_()[5]; return Value(f3916(c[0], c[1], off3_32394, sg_32398, cols_32400, sc_32390, M7_32399, out8_32392)); }
// function 106521
Value w4123(const Call& c) { (void)c;   const Value q2_33689 = c.fn->held_()[0];  Value x_33692 = c[0]; 
return Value((Jround((num(x_33692) - num(element(get(q2_33689, NM(0), SITE(41217)), 0.0)))) * 4.0));
}
// function 106585
Value w4135(const Call& c) { (void)c;   const Value n3_33743 = c.fn->held_()[0]; const Value K_33723 = c.fn->held_()[1]; const double back4_33725 = num(c.fn->held_()[2]);  Value w_33744 = c[0]; 
return made(SHAPE(618), {Value(((num(({ Value t66374 = (truthy(n3_33743) ? element(get(element(get(K_33723, NM(511), SITE(41269)), 0.0), NM(415), SITE(41270)), 0.0) : Value(0.0)); add(t66374, element(w_33744, 0.0)); })) * 100.0) - back4_33725)), Value((num(element(w_33744, 1.0)) * 100.0))});
}
// dim10 106586
Value f4136(Value c2_33745, double k_33746) { Globals& G = *now_; 
return ({ const Value t66375[] = {({ const Value t66377 = ({ const Value t66376[] = {c2_33745}; call(G.hex6_3405, undefined, t66376, uint32_t(1)); }); ({ const Value t66378[] = {Value(function(w4137, "", 1, {Value(k_33746)}, 2))}; invoke(t66377, NM(41), SITE(41271), t66378, uint32_t(1)); }); })}; call(G.css4_3404, undefined, t66375, uint32_t(1)); });
}
// function 106600
Value w4144(const Call& c) { Globals& G = *now_; (void)c;   const double k_33760 = num(c.fn->held_()[0]); const double kS_33757 = num(c.fn->held_()[1]); const double S37_33756 = num(c.fn->held_()[2]);  Value __33770 = c[0]; Value x_33771 = c[1]; 
return ({ const Value t66438[] = {Value(std::floor(((3.0 + ((num(x_33771) - 3.5) / k_33760)) * kS_33757))), Value(0.0), Value((S37_33756 - 1.0))}; call(G.clamp_25, undefined, t66438, uint32_t(3)); });
}
// function 106713
Value w4166(const Call& c) { (void)c;   const Value c2_33836 = c.fn->held_()[0]; const double x_33878 = num(c.fn->held_()[1]); const double tw_33833 = num(c.fn->held_()[2]); const double kE_33835 = num(c.fn->held_()[3]); const double y_33879 = num(c.fn->held_()[4]); const double th_33834 = num(c.fn->held_()[5]);  const Value t67173 = listOf(c[0]); Value a2_33891 = element(t67173, 0.0); Value b_33892 = element(t67173, 1.0); Value i_33893 = c[1]; 
return ({ const Value t67174 = c2_33836; const Value t67175 = element(t67174, (truthy(i_33893) ? TX(89) : TX(90))); ({ const Value t67176[] = {Value(f4163(a2_33891, x_33878, tw_33833, kE_33835)), Value(f4164(b_33892, y_33879, th_33834, kE_33835))}; call(t67175, t67174, t67176, uint32_t(2)); }); });
}
// bare6 106764
Value f4171(Value z_33907, Value Ol_33837, Value len_33829) { Globals& G = *now_; 
return element(({ const Value t67184 = Ol_33837; ({ const Value t67185[] = {({ const Value t67186[] = {z_33907, Value(1.0), Value((num(len_33829) - 1.0))}; call(G.clamp_25, undefined, t67186, uint32_t(3)); })}; invoke(t67184, NM(6), SITE(41715), t67185, uint32_t(1)); }); }), 0.0);
}
// function 106787
Value w4175(const Call& c) { (void)c;   const Value wide0_33858 = c.fn->held_()[0];  Value __33918 = c[0]; Value i_33919 = c[1]; 
double r_33920 = Jmin(Jmin(9.0, num(i_33919)), ((num(lengthOf(wide0_33858, SITE(41719))) - 1.0) - num(i_33919)));
Value s2_33921 = Value(0.0);
{ double e_33922 = (-r_33920);
for (; (e_33922 <= r_33920); (e_33922 = (e_33922 + 1.0))) {
(void)(s2_33921 = ({ Value t67202 = s2_33921; add(t67202, element(wide0_33858, add(i_33919, Value(e_33922)))); }));
} }
return Value((num(s2_33921) / ((2.0 * r_33920) + 1.0)));
}
// function 125464
Value w4395(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35064 = c.fn->held_()[0];  Value d_35075 = c[0]; 
return listed({add(get(d_35075, NM(64), SITE(42548)), Value(40.0)), Value((num(get(d_35075, NM(65), SITE(42549))) - 40.0)), Value(3.2), get(({ const Value t69038[] = {w_35064, d_35075, Value((-1.0))}; call(G.linesOf_3205, undefined, t69038, uint32_t(3)); }), NM(1591), SITE(42550))});
}
// draw 130305
Value w4419(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_35198 = c.fn->held_()[0]; const Value far6_35199 = c.fn->held_()[1]; const Value q2_35196 = c.fn->held_()[2]; const Value P14_35194 = c.fn->held_()[3];  Value tall_35213 = c[0]; 
(void)({ const Value t69161 = tall_35213; set(near13_35198, NM(248), t69161, SITE(42615)); t69161; });
if (truthy(far6_35199)) {
(void)({ const Value t69162 = tall_35213; set(far6_35199, NM(248), t69162, SITE(42616)); t69162; });
}
(void)({ Value t69164; t69164 = ({ const Value t69165 = q2_35196; const Value t69166 = get(t69165, NM(291), SITE(42617)); if (t69166.none()) goto L69163; ({ const Value t69167[] = {P14_35194, near13_35198, far6_35199}; call(t69166, t69165, t69167, uint32_t(3)); }); }); L69163: t69164; });
if (truthy(far6_35199)) {
(void)({ const Value t69168[] = {far6_35199, q2_35196, P14_35194, Value(true)}; call(G.wall3_3931, undefined, t69168, uint32_t(4)); });
}
(void)({ const Value t69169[] = {near13_35198, q2_35196, P14_35194, Value(false)}; call(G.wall3_3931, undefined, t69169, uint32_t(4)); });
return undefined;
}
// function 139121
Value w4505(const Call& c) { (void)c;   const Value said_35789 = c.fn->held_()[0];  Value a2_35813 = c[0]; Value b_35814 = c[1]; 
return Value(({ Value t70349 = f4502(a2_35813, said_35789); (num(t70349) - num(f4502(b_35814, said_35789))); }));
}
// wonder 143801
Value f4572(Value s2_36168, Value c2_36169, Box* stamp3_35942, Box* ours3_35953, Value K_35929, Box* ch2_35949) { Globals& G = *now_; 
Value D9_36170 = ({ Value t71050 = G.DOOMED_164; element(t71050, get(c2_36169, NM(1855), SITE(44033))); }); bool dead2_36171 = (less(get(c2_36169, NM(1817), SITE(44034)), Value(0.0), 2) || less(get(c2_36169, NM(1837), SITE(44035)), Value(0.0), 2)); Value off3_36172 = (({ Value t71052 = get(c2_36169, NM(904), SITE(44036)); less(t71052, ({ const Value t71051[] = {s2_36168}; call(stamp3_35942->v, undefined, t71051, uint32_t(1)); }), 1); }) ? TX(2736) : (dead2_36171 ? TX(2737) : TX(26)));
return made(SHAPE(690), {TX(185), ({ const Value t71053[] = {get(c2_36169, NM(92), SITE(44037))}; call(ours3_35953->v, undefined, t71053, uint32_t(1)); }), get(c2_36169, NM(92), SITE(44038)), ({ const Value t71054 = K_35929; ({ const Value t71055[] = {c2_36169}; invoke(t71054, NM(1884), SITE(44039), t71055, uint32_t(1)); }); }), listed({TX(2738)}), (dead2_36171 ? glue({get(D9_36170, NM(1857), SITE(44040)), TX(2739)}) : (truthy(off3_36172) ? TX(2740) : get(D9_36170, NM(919), SITE(44041)))), (truthy(({ const bool t71058 = dead2_36171; t71058 ? Value(t71058) : off3_36172; })) ? null : ({ const Value t71056 = K_35929; ({ const Value t71057[] = {s2_36168, c2_36169}; invoke(t71056, NM(1895), SITE(44042), t71057, uint32_t(2)); }); })), (truthy(({ const bool t71059 = dead2_36171; t71059 ? Value(t71059) : off3_36172; })) ? null : get(c2_36169, NM(1), SITE(44043))), get(D9_36170, NM(1896), SITE(44044)), listed({listed({TX(2741), ((dead2_36171 && less(get(c2_36169, NM(1817), SITE(44045)), Value(0.0), 2)) ? TX(2742) : TX(2743))}), listed({TX(2744), (less(get(c2_36169, NM(1837), SITE(44046)), Value(0.0), 2) ? TX(2745) : TX(2746))}), listed({TX(2747), TX(196)})}), listed({made(SHAPE(676), {TX(26), listed({made(SHAPE(677), {TX(2748), listed({TX(2631), get(c2_36169, NM(1), SITE(44047))}), TX(2749), off3_36172}), ({ const Value t71060[] = {TX(2750), listed({TX(2577), get(c2_36169, NM(1), SITE(44048))}), made(SHAPE(691), {Value(200.0), Value(1.0), off3_36172})}; call(ch2_35949->v, undefined, t71060, uint32_t(3)); }), ({ const Value t71061[] = {TX(2751), listed({TX(2752), get(c2_36169, NM(1), SITE(44049))}), made(SHAPE(689), {TX(2753), off3_36172})}; call(ch2_35949->v, undefined, t71061, uint32_t(3)); })})}), made(SHAPE(679), {TX(2754), TX(2755), Value(array())})})});
}
Value w4572(const Call& c) { (void)c; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_35953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_35929 = c.fn->held_()[2]; Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4572(c[0], c[1], stamp3_35942, ours3_35953, K_35929, ch2_35949)); }
// function 143591
Value w4621(const Call& c) { (void)c;   const Value e_36288 = c.fn->held_()[0];  Value x_36291 = c[0]; 
return Value(!equal(x_36291, e_36288));
}
// function 144703
Value w4735(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_36653 = c.fn->held_()[0]; const Value s2_36652 = c.fn->held_()[1];  Value k2_36659 = c[0]; 
return ({ const bool t72588 = (!truthy(get(element(G.SITS2_4486, k2_36659), NM(391), SITE(45354))) && !truthy(({ const Value t72584 = seen2_36653; ({ const Value t72585[] = {k2_36659}; invoke(t72584, NM(249), SITE(45355), t72585, uint32_t(1)); }); }))); !t72588 ? Value(t72588) : ({ const Value t72586 = element(G.SITS2_4486, k2_36659); ({ const Value t72587[] = {s2_36652}; invoke(t72586, NM(1196), SITE(45356), t72587, uint32_t(1)); }); }); });
}
// function 146550
Value w4836(const Call& c) { Globals& G = *now_; (void)c;     Value l_37038 = c[0]; 
return Value(!truthy(({ const Value t74245 = G.GONE_4087; ({ const Value t74246[] = {get(get(l_37038, NM(910), SITE(47077)), NM(92), SITE(47078))}; invoke(t74245, NM(10), SITE(47079), t74246, uint32_t(1)); }); })));
}
// P14 147217
Value f4883(Value x_37146, double y_37147, double at14_37134, double S37_37123, double g_37135) { 
return listed({Value((at14_37134 + (num(x_37146) * S37_37123))), Value((g_37135 + (y_37147 * S37_37123)))});
}
// at 148568
Value w5016(const Call& c) { (void)c;   const Value at14_37635 = c.fn->held_()[0]; const Value a2_37633 = c.fn->held_()[1]; const Value c2_37619 = c.fn->held_()[2]; const double T1_37634 = num(c.fn->held_()[3]); const Value y02_37629 = c.fn->held_()[4]; const double y12_37630 = num(c.fn->held_()[5]); const bool swap3_37625 = truthy(c.fn->held_()[6]); const Value X_37628 = c.fn->held_()[7]; const double end_37631 = num(c.fn->held_()[8]); const double mx_37632 = num(c.fn->held_()[9]); const Value up6_37627 = c.fn->held_()[10]; const Value i1_37623 = c.fn->held_()[11]; const Value i2_37624 = c.fn->held_()[12];  Value t_37651 = c[0]; 
if (less(t_37651, Value(8.7), 0)) {
return f5009(t_37651, T1_37634, y02_37629, y12_37630, swap3_37625, X_37628, end_37631, c2_37619, mx_37632, up6_37627, i1_37623, i2_37624);
}
Value q2_37652 = ({ const Value t75641 = a2_37633; ({ const Value t75642[] = {t_37651}; invoke(t75641, NM(6), SITE(48033), t75642, uint32_t(1)); }); });
for (Walk t75643(get(q2_37652, NM(2084), SITE(48034))); t75643.next();) { Value m3_37653 = t75643.now();
if (equal(get(m3_37653, NM(889), SITE(48035)), TX(2726))) {
(void)({ const Value t75644 = get(c2_37619, NM(889), SITE(48036)); set(m3_37653, NM(889), t75644, SITE(48037)); t75644; });
}
}
return q2_37652;
}
// function 149007
Value w5050(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37676 = c.fn->held_()[0];  Value p2_37777 = c[0]; 
return ({ const Value t76006[] = {p2_37777, made(SHAPE(819), {get(s2_37676, NM(1761), SITE(48218))})}; call(G.under7_4661, undefined, t76006, uint32_t(2)); });
}
// function 149413
Value w5086(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_37867 = truthy(c.fn->held_()[0]); const bool fresh4_37873 = truthy(c.fn->held_()[1]);  Value p2_37880 = c[0]; 
return (clu_37867 ? ({ const Value t76227[] = {p2_37880, made(SHAPE(808), {Value(fresh4_37873)})}; call(G.clutch_1357, undefined, t76227, uint32_t(2)); }) : ({ const Value t76228[] = {p2_37880}; call(G.gears_1394, undefined, t76228, uint32_t(1)); }));
}
// function 149901
Value w5126(const Call& c) { (void)c;   const double L2_37966 = num(c.fn->held_()[0]); const Value dim10_37963 = c.fn->held_()[1]; const Value R3_37960 = c.fn->held_()[2]; const Value d_37962 = c.fn->held_()[3];  Value p2_38053 = c[0]; 
double S03_38054 = (L2_37966 * 0.1);
(void)({ const Value t76747 = p2_38053; ({ const Value t76748[] = {listed({listed({Value(S03_38054), Value(0.82)}), listed({Value((S03_38054 + 3.1)), Value(0.82)}), listed({Value((S03_38054 + 3.1)), Value(2.15)}), listed({Value((S03_38054 + 2.7)), Value(2.15)})}), ({ const Value t76749[] = {TX(3884)}; call(dim10_37963, undefined, t76749, uint32_t(1)); })}; invoke(t76747, NM(584), SITE(48608), t76748, uint32_t(2)); }); });
{ double r_38056 = 0.0;
for (; (r_38056 < 6.0); (r_38056 = (r_38056 + 1.0))) {
{
double y_38057 = (0.95 + (r_38056 * 0.2)); double a2_38058 = ((S03_38054 + 0.4) + (r_38056 * 0.42));
{ double q2_38059 = a2_38058;
for (; (q2_38059 < (S03_38054 + 3.0)); (void)(q2_38059 = (q2_38059 + 0.13))) {
if (less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t76752 = p2_38053; ({ const Value t76753[] = {Value(q2_38059), Value((y_38057 + 0.1)), Value(0.05), ({ const Value t76754[] = {({ Value t76755 = listed({TX(3885), TX(1612), TX(3596), TX(1720), TX(3886), TX(204)}); element(t76755, double(i32((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim10_37963, undefined, t76754, uint32_t(1)); }), Value(0.0)}; invoke(t76752, NM(94), SITE(48609), t76753, uint32_t(5)); }); });
(void)({ const Value t76756 = p2_38053; ({ const Value t76757[] = {Value(q2_38059), Value((y_38057 + 0.19)), Value(0.034), ({ const Value t76758[] = {({ Value t76759 = listed({TX(3887), TX(3888), TX(3578)}); element(t76759, double(i32((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim10_37963, undefined, t76758, uint32_t(1)); }), Value(0.0)}; invoke(t76756, NM(94), SITE(48610), t76757, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t76760 = p2_38053; ({ const Value t76761[] = {listed({listed({Value((S03_38054 + 2.2)), Value(2.55)}), listed({Value((S03_38054 + 3.35)), Value(2.75)}), listed({Value((S03_38054 + 3.35)), Value(2.68)}), listed({Value((S03_38054 + 2.2)), Value(2.47)})}), ({ const Value t76762[] = {TX(3567)}; call(dim10_37963, undefined, t76762, uint32_t(1)); })}; invoke(t76760, NM(584), SITE(48611), t76761, uint32_t(2)); }); });
(void)({ const Value t76763 = p2_38053; ({ const Value t76764[] = {Value((S03_38054 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t76765[] = {TX(1661)}; call(dim10_37963, undefined, t76765, uint32_t(1)); }), Value(0.0)}; invoke(t76763, NM(108), SITE(48612), t76764, uint32_t(6)); }); });
double T03_38055 = (L2_37966 * 0.56);
(void)({ const Value t76766 = p2_38053; ({ const Value t76767[] = {Value(T03_38055), Value(0.8), Value(0.9), Value(2.5), ({ const Value t76768[] = {TX(1613)}; call(dim10_37963, undefined, t76768, uint32_t(1)); })}; invoke(t76766, NM(108), SITE(48613), t76767, uint32_t(5)); }); });
(void)({ const Value t76769 = p2_38053; ({ const Value t76770[] = {Value((T03_38055 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t76771[] = {TX(1645)}; call(dim10_37963, undefined, t76771, uint32_t(1)); })}; invoke(t76769, NM(108), SITE(48614), t76770, uint32_t(5)); }); });
(void)({ const Value t76772 = p2_38053; ({ const Value t76773[] = {Value((T03_38055 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_37962, Value(0.5), 0) ? TX(3854) : ({ const Value t76774[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim10_37963, undefined, t76774, uint32_t(1)); }))}; invoke(t76772, NM(108), SITE(48615), t76773, uint32_t(5)); }); });
(void)({ const Value t76775 = p2_38053; ({ const Value t76776[] = {Value((T03_38055 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1438)}; invoke(t76775, NM(108), SITE(48616), t76776, uint32_t(5)); }); });
(void)({ const Value t76777 = p2_38053; ({ const Value t76778[] = {TX(3889), Value((T03_38055 + 0.45)), Value(2.5), Value(0.2), TX(3890), TX(34), Value(600.0)}; invoke(t76777, NM(104), SITE(48617), t76778, uint32_t(7)); }); });
(void)({ const Value t76779 = p2_38053; ({ const Value t76780[] = {TX(3891), Value((T03_38055 + 0.45)), Value(2.12), Value(0.085), ({ const Value t76781[] = {TX(3892)}; call(dim10_37963, undefined, t76781, uint32_t(1)); })}; invoke(t76779, NM(104), SITE(48618), t76780, uint32_t(5)); }); });
(void)({ const Value t76782 = p2_38053; ({ const Value t76783[] = {TX(3893), Value((T03_38055 + 0.45)), Value(2.0), Value(0.085), ({ const Value t76784[] = {TX(3892)}; call(dim10_37963, undefined, t76784, uint32_t(1)); })}; invoke(t76782, NM(104), SITE(48619), t76783, uint32_t(5)); }); });
for (Walk t76785(listed({Value((L2_37966 * 0.04)), Value((L2_37966 * 0.5)), Value((L2_37966 * 0.97))})); t76785.next();) { Value a2_38060 = t76785.now();
{
(void)({ const Value t76786 = p2_38053; ({ const Value t76787[] = {a2_38060, Value(0.8), Value(0.07), Value(3.3), ({ const Value t76788[] = {TX(1618)}; call(dim10_37963, undefined, t76788, uint32_t(1)); }), Value(0.0)}; invoke(t76786, NM(108), SITE(48620), t76787, uint32_t(6)); }); });
(void)({ const Value t76789 = p2_38053; ({ const Value t76790[] = {Value((num(a2_38060) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t76791[] = {TX(3894)}; call(dim10_37963, undefined, t76791, uint32_t(1)); })}; invoke(t76789, NM(108), SITE(48621), t76790, uint32_t(5)); }); });
for (Walk t76792(listed({Value((-0.1)), Value(0.14)})); t76792.next();) { Value q2_38061 = t76792.now();
{
(void)({ const Value t76793 = p2_38053; ({ const Value t76794[] = {add(a2_38060, q2_38061), Value(4.1), Value(0.07), (less(d_37962, Value(0.5), 0) ? TX(3895) : ({ const Value t76795[] = {TX(3896)}; call(dim10_37963, undefined, t76795, uint32_t(1)); })), Value(0.0)}; invoke(t76793, NM(94), SITE(48622), t76794, uint32_t(5)); }); });
if (less(d_37962, Value(0.5), 0)) {
(void)({ const Value t76796 = p2_38053; ({ const Value t76797[] = {add(a2_38060, q2_38061), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t76796, NM(288), SITE(48623), t76797, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t76798 = p2_38053; ({ const Value t76799[] = {Value(0.0), Value(0.0), Value(L2_37966), Value(0.86), ({ const Value t76800[] = {TX(3897)}; call(dim10_37963, undefined, t76800, uint32_t(1)); })}; invoke(t76798, NM(108), SITE(48624), t76799, uint32_t(5)); }); });
{ double a2_38062 = 0.0;
for (; (a2_38062 < L2_37966); (void)(a2_38062 = (a2_38062 + 1.2))) {
(void)({ const Value t76802 = p2_38053; ({ const Value t76803[] = {listed({listed({Value(a2_38062), Value(0.0)}), listed({Value(a2_38062), Value(0.86)})}), TX(3898), Value(0.012)}; invoke(t76802, NM(168), SITE(48625), t76803, uint32_t(3)); }); });
} }
(void)({ const Value t76804 = p2_38053; ({ const Value t76805[] = {Value(0.0), Value(0.8), Value(L2_37966), Value(0.07), ({ const Value t76806[] = {TX(3813)}; call(dim10_37963, undefined, t76806, uint32_t(1)); }), Value(0.0)}; invoke(t76804, NM(108), SITE(48626), t76805, uint32_t(6)); }); });
(void)({ const Value t76807 = p2_38053; ({ const Value t76808[] = {TX(3899), Value((L2_37966 * 0.3)), Value(0.36), Value(0.22), ({ const Value t76809[] = {TX(3900)}; call(dim10_37963, undefined, t76809, uint32_t(1)); }), TX(34), Value(600.0)}; invoke(t76807, NM(104), SITE(48627), t76808, uint32_t(7)); }); });
return undefined;
}
// view 151922
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const double x02_38453 = num(c.fn->held_()[0]); const double mid6_38455 = num(c.fn->held_()[1]);  Value t_38456 = c[0]; 
return (truthy(({ const Value t78078[] = {t_38456, Value(7.4), Value(10.6)}; call(G.on6_4774, undefined, t78078, uint32_t(3)); })) ? listed({Value((x02_38453 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t78074[] = {Value((mid6_38455 - 0.45)), Value(mid6_38455), ({ const Value t78075[] = {t_38456, Value(4.0), Value(5.4)}; call(G.S19_4773, undefined, t78075, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78074, uint32_t(3)); }), Value(1.15), ({ const Value t78076[] = {Value(1.12), Value(1.3), ({ const Value t78077[] = {t_38456, Value(4.0), Value(5.4)}; call(G.S19_4773, undefined, t78077, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78076, uint32_t(3)); })}));
}
// function 152014
Value w5302(const Call& c) { (void)c;     Value p2_38558 = c[0]; 
for (Walk t78208(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t78208.next();) { Value a2_38559 = t78208.now();
(void)({ const Value t78209 = p2_38558; ({ const Value t78210[] = {listed({listed({Value((std::sin(num(a2_38559)) * 0.1)), Value((std::cos(num(a2_38559)) * 0.1))}), listed({Value((std::sin(num(a2_38559)) * 0.19)), Value((std::cos(num(a2_38559)) * 0.19))})}), TX(1656), Value(0.016)}; invoke(t78209, NM(168), SITE(49407), t78210, uint32_t(3)); }); });
}
return undefined;
}
// function 152060
Value w5323(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38621 = c.fn->held_()[0]; const double t0_38613 = num(c.fn->held_()[1]); const double x02_38614 = num(c.fn->held_()[2]); const Value G15_38611 = c.fn->held_()[3];  Value p_38625 = c[0]; 
double u_38626 = ((num(t_38621) - t0_38613) / 0.28);
if ((u_38626 < 1.0)) {
(void)({ const Value t78289 = p_38625; ({ const Value t78290[] = {f5320(t_38621, x02_38614, G15_38611, t0_38613), Value(((0.39 * (1.0 - (u_38626 * u_38626))) - 0.03)), Value(function(w5324, "", 1, {t_38621}, 2)), Value(0.035)}; invoke(t78289, NM(410), SITE(49469), t78290, uint32_t(4)); }); });
} else {
(void)({ const Value t78291[] = {p_38625, f5320(t_38621, x02_38614, G15_38611, t0_38613), made(SHAPE(872), {Value(1.0), t_38621}), Value((0.006 * std::sin((num(t_38621) * 31.0))))}; call(G.dropped_4800, undefined, t78291, uint32_t(4)); });
}
return undefined;
}
// function 152151
Value w5357(const Call& c) { (void)c;   const Value P14_38703 = c.fn->held_()[0];  Value m3_38720 = c[0]; 
return ({ const Value t78473 = ({ const Value t78471 = m3_38720; !truthy(t78471) ? t78471 : Value(({ Value t78470 = get(m3_38720, NM(0), SITE(49610)); less(t78470, Value((num(get(P14_38703, NM(37), SITE(49611))) - 0.5)), 1); })); }); !truthy(t78473) ? t78473 : Value(({ Value t78472 = get(m3_38720, NM(0), SITE(49612)); less(t78472, add(get(P14_38703, NM(272), SITE(49613)), Value(0.4)), 0); })); });
}
// function 152191
Value w5372(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38760 = c[0]; 
(void)({ const Value t78538 = p2_38760; ({ const Value t78539[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(3886), G.INK14_4772, Value(0.03)}; invoke(t78538, NM(108), SITE(49654), t78539, uint32_t(7)); }); });
(void)({ const Value t78540 = p2_38760; ({ const Value t78541[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1643)}; invoke(t78540, NM(108), SITE(49655), t78541, uint32_t(5)); }); });
return undefined;
}
// scene3 152380
Value f5407(Value x_38909, Value V3_38910, Value X_38911, Value w_38912, Value h4_38913, Value t_38914, Value look8_38915, Value G15_38897, double high4_38905, double wx_38904, Value host4_38907) { Globals& G = *now_; 
return ({ const Value t78806[] = {x_38909, V3_38910, X_38911, w_38912, h4_38913, made(SHAPE(914), {G15_38897, Value(high4_38905), Value(wx_38904), host4_38907, t_38914, look8_38915})}; call(G.room5_6372, undefined, t78806, uint32_t(6)); });
}
Value w5407(const Call& c) { (void)c; const Value G15_38897 = c.fn->held_()[0]; const double high4_38905 = num(c.fn->held_()[1]); const double wx_38904 = num(c.fn->held_()[2]); const Value host4_38907 = c.fn->held_()[3]; return Value(f5407(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G15_38897, high4_38905, wx_38904, host4_38907)); }
// brakes 152545
Value f5431(Value c2_39030) { Globals& G = *now_; 
if (truthy(get(get(c2_39030, NM(404), SITE(49988)), NM(1114), SITE(49989)))) {
return f5428(c2_39030);
}
const Value t79072 = c2_39030; needObject(t79072); Value G15_39031 = get(t79072, NM(404), SITE(49990)); Value n3_39032 = get(G15_39031, NM(518), SITE(49991)); Value w_39033 = get(G15_39031, NM(336), SITE(49992)); Value up6_39034 = ({ const Value t79073 = get(c2_39030, NM(616), SITE(49993)); !t79073.none() ? t79073 : Value((equal(get(c2_39030, NM(889), SITE(49994)), TX(2732)) ? 0.5 : 0.2)); }); Value hx7_39035 = get(w_39033, NM(0), SITE(49995)); Value hy2_39036 = add(up6_39034, get(w_39033, NM(108), SITE(49996))); double R3_39037 = (num(get(w_39033, NM(192), SITE(49997))) * 0.72); Value mx_39038 = add(add(hx7_39035, get(w_39033, NM(108), SITE(49998))), Value(0.24)); Value pose3_39039 = (equal(get(c2_39030, NM(889), SITE(49999)), TX(2732)) ? TX(173) : TX(4243)); double fl_39040 = ((num(hx7_39035) - num(get(w_39033, NM(108), SITE(50000)))) - 0.5);
return made(SHAPE(805), {TX(3830), listed({Value((num(hx7_39035) - 0.1)), Value((0.9 + (num(up6_39034) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_39030, NM(889), SITE(50001)), TX(3830)})}), ({ Arr* t79074 = array(3); spread(t79074, ({ const Value t79075[] = {({ const Value t79076[] = {Value(0.02), Value(0.7)}; call(G.backs2_4609, undefined, t79076, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79075, uint32_t(2)); })); t79074->push(listed({Value(1.93), TX(1396)})); spread(t79074, (equal(get(c2_39030, NM(889), SITE(50002)), TX(2732)) ? listed({listed({Value(3.36), TX(4245)}), listed({Value(4.03), TX(4153)})}) : ({ const Value t79077[] = {({ const Value t79078[] = {Value(3.36), Value(4.4)}; call(G.backs2_4609, undefined, t79078, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79077, uint32_t(2)); }))); Value{t79074}; }), Value(function(w5432, "at", 1, {hx7_39035, Value(fl_39040), hy2_39036, Value(R3_39037), c2_39030, mx_39038, pose3_39039, up6_39034, n3_39032, w_39033, G15_39031}, 0))});
}
Value w5431(const Call& c) { (void)c;  return Value(f5431(c[0])); }
// function 152868
Value w5514(const Call& c) { (void)c;   const Value id_39327 = c.fn->held_()[0]; const Value q2_39331 = c.fn->held_()[1];  Value l_39333 = c[0]; 
return (equal(element(l_39333, 2.0), id_39327) ? listed({element(l_39333, 0.0), element(l_39333, 1.0), q2_39331}) : l_39333);
}
// actFor 152884
Value f5519(Value a2_39342) { 
const Value t79608 = listOf(a2_39342); Value n3_39343 = element(t79608, 0.0); Value x_39344 = element(t79608, 2.0);
if (equal(n3_39343, TX(615))) {
return ({ const Value t79609 = element(made(SHAPE(950), {TX(3675), TX(1100), TX(1100), TX(2571), TX(2572), TX(2570), TX(447), TX(3675), TX(3675), TX(1100), TX(1100), TX(1100), TX(1100), TX(2571), TX(2571), TX(2572), TX(2570), TX(3675), TX(447)}), x_39344); truthy(t79609) ? t79609 : TX(3675); });
}
if (equal(n3_39343, TX(756))) {
return TX(3928);
}
if ((equal(n3_39343, TX(2887)) || equal(n3_39343, TX(2586)))) {
return TX(2887);
}
if (equal(n3_39343, TX(2544))) {
return (truthy(({ const Value t79610 = listed({TX(2829), TX(2828), TX(2826)}); ({ const Value t79611[] = {element(a2_39342, 1.0)}; invoke(t79610, NM(249), SITE(50291), t79611, uint32_t(1)); }); })) ? TX(4265) : TX(4260));
}
if (equal(n3_39343, TX(2420))) {
return (equal(x_39344, TX(4278)) ? TX(2887) : TX(4260));
}
if (equal(n3_39343, TX(4279))) {
return TX(2571);
}
if (equal(n3_39343, TX(4280))) {
return TX(2359);
}
if (equal(n3_39343, TX(2364))) {
return TX(2364);
}
if (equal(n3_39343, TX(4281))) {
return TX(2586);
}
return null;
}
// worn3 155159
Value f5541(Value p_39480, Value G15_39481, Value m3_39482, Value t_39483) { Globals& G = *now_; 
Value L2_39484 = get(G15_39481, NM(830), SITE(50409)); Value A3_39485 = ({ Value t79815 = G.ART_1167; element(t79815, get(G15_39481, NM(92), SITE(50410))); }); Value gl_39486 = get(A3_39485, NM(236), SITE(50411)); double low9_39487 = num((truthy(({ const Value t79826 = gl_39486; !truthy(t79826) ? t79826 : L2_39484; })) ? ({ const Value t79816 = global(NM(39), SITE(50412)); ({ Arr* t79817 = array(1); spread(t79817, ({ const Value t79824 = ({ const Value t79822 = ({ const Value t79820 = (truthy(({ const Value t79818 = global(NM(136), SITE(50413)); ({ const Value t79819[] = {gl_39486}; invoke(t79818, NM(1445), SITE(50414), t79819, uint32_t(1)); }); })) ? gl_39486 : listed({gl_39486})); ({ const Value t79821[] = {Value(function(w5542, "", 1, {}, 2))}; invoke(t79820, NM(452), SITE(50415), t79821, uint32_t(1)); }); }); ({ const Value t79823[] = {Value(function(w5544, "", 1, {L2_39484}, 2))}; invoke(t79822, NM(4), SITE(50416), t79823, uint32_t(1)); }); }); ({ const Value t79825[] = {Value(function(w5545, "", 1, {}, 2))}; invoke(t79824, NM(41), SITE(50417), t79825, uint32_t(1)); }); })); const Value t79817r = invoke(t79816, NM(259), SITE(50418), t79817->a, uint32_t(t79817->n)); keep(t79817); t79817r; }); }) : Value(0.0)));
if (truthy(({ const Value t79832 = ({ const Value t79831 = ({ const Value t79830 = get(m3_39482, NM(555), SITE(50419)); !truthy(t79830) ? t79830 : ({ Value t79828; t79828 = ({ const Value t79829 = L2_39484; if (t79829.none()) goto L79827; get(t79829, NM(168), SITE(50420)); }); L79827: t79828; }); }); !truthy(t79831) ? t79831 : get(L2_39484, NM(108), SITE(50421)); }); !truthy(t79832) ? t79832 : get(G15_39481, NM(910), SITE(50422)); }))) {
{
double y12_39492 = Jmin((low9_39487 - 0.03), (num(get(G15_39481, NM(407), SITE(50423))) * 0.66)); double y02_39494 = num(add(({ const Value t79833 = global(NM(39), SITE(50424)); ({ Arr* t79834 = array(1); spread(t79834, ({ const Value t79835 = listed({get(L2_39484, NM(168), SITE(50425)), get(L2_39484, NM(108), SITE(50426))}); ({ const Value t79836[] = {Value(function(w5548, "", 1, {}, 2))}; invoke(t79835, NM(41), SITE(50427), t79836, uint32_t(1)); }); })); const Value t79834r = invoke(t79833, NM(260), SITE(50428), t79834->a, uint32_t(t79834->n)); keep(t79834); t79834r; }); }), Value(0.015))); double N8_39495 = 8.0; Value a2_39496 = Value(array()); Value b_39497 = Value(array());
{ double n3_39506 = 0.0;
for (; (n3_39506 <= N8_39495); (n3_39506 = (n3_39506 + 1.0))) {
{
Value y_39507 = ({ const Value t79838[] = {Value(y02_39494), Value(y12_39492), Value((n3_39506 / N8_39495))}; call(G.mix30_4914, undefined, t79838, uint32_t(3)); });
(void)({ const Value t79839 = a2_39496; ({ const Value t79840[] = {listed({add(f5546(get(L2_39484, NM(168), SITE(50429)), y_39507), Value(0.012)), y_39507})}; invoke(t79839, NM(5), SITE(50430), t79840, uint32_t(1)); }); });
(void)({ const Value t79841 = b_39497; ({ const Value t79842[] = {listed({Value((num(f5546(get(L2_39484, NM(108), SITE(50431)), y_39507)) - 0.012)), y_39507})}; invoke(t79841, NM(954), SITE(50432), t79842, uint32_t(1)); }); });
}
} }
(void)({ const Value t79843 = p_39480; ({ const Value t79844[] = {({ Arr* t79845 = array(2); spread(t79845, a2_39496); spread(t79845, b_39497); Value{t79845}; }), glue({TX(4294), Value((0.045 + (0.075 * num(get(m3_39482, NM(555), SITE(50433)))))), TX(76)}), Value(0.0)}; invoke(t79843, NM(584), SITE(50434), t79844, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t79846 = get(m3_39482, NM(2169), SITE(50435)); !truthy(t79846) ? t79846 : get(G15_39481, NM(910), SITE(50436)); }))) {
(void)f5537(p_39480, G15_39481, get(m3_39482, NM(2169), SITE(50437)));
}
if (truthy(({ const Value t79847 = get(m3_39482, NM(1371), SITE(50438)); !truthy(t79847) ? t79847 : get(G15_39481, NM(910), SITE(50439)); }))) {
{
Value a2_39508 = add(({ Value t79848 = get(get(G15_39481, NM(513), SITE(50440)), NM(0), SITE(50441)); add(t79848, get(get(G15_39481, NM(513), SITE(50442)), NM(108), SITE(50443))); }), Value(0.1)); double b_39509 = (({ Value t79849 = get(get(G15_39481, NM(336), SITE(50444)), NM(0), SITE(50445)); (num(t79849) - num(get(get(G15_39481, NM(336), SITE(50446)), NM(108), SITE(50447)))); }) - 0.1); Value y_39510 = get(G15_39481, NM(508), SITE(50448));
(void)({ const Value t79850 = p_39480; ({ const Value t79851[] = {a2_39508, Value((num(y_39510) - 0.045)), Value((b_39509 - num(a2_39508))), Value(0.05), TX(4295), Value(0.0)}; invoke(t79850, NM(108), SITE(50449), t79851, uint32_t(6)); }); });
(void)({ const Value t79852 = p_39480; ({ const Value t79853[] = {listed({listed({add(a2_39508, Value(0.06)), Value((num(y_39510) - 0.008))}), listed({Value((b_39509 - 0.1)), Value((num(y_39510) - 0.008))})}), TX(4296), Value(0.008)}; invoke(t79852, NM(168), SITE(50450), t79853, uint32_t(3)); }); });
{ double n3_39511 = 0.0;
for (; (n3_39511 < 6.0); (n3_39511 = (n3_39511 + 1.0))) {
{
Value x_39512 = ({ const Value t79855[] = {add(a2_39508, Value(0.1)), Value((b_39509 - 0.1)), Value((n3_39511 / 5.0))}; call(G.mix30_4914, undefined, t79855, uint32_t(3)); }); double d_39513 = (0.018 + (Jmod((n3_39511 * 7.0), 5.0) * 0.008));
(void)({ const Value t79856 = p_39480; ({ const Value t79857[] = {listed({listed({x_39512, Value((num(y_39510) - 0.04))}), listed({x_39512, Value(((num(y_39510) - 0.045) - d_39513))})}), TX(4295), Value(0.013)}; invoke(t79856, NM(168), SITE(50451), t79857, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t79858 = get(m3_39482, NM(1450), SITE(50452)); !truthy(t79858) ? t79858 : Value(!equal(get(G15_39481, NM(9), SITE(50453)), TX(1216))); }))) {
{
(void)({ const Value t79859 = p_39480; ({ const Value t79860[] = {glue({TX(1625), Value((num(get(G15_39481, NM(512), SITE(50454))) - 0.44)), TX(190), add(get(G15_39481, NM(508), SITE(50455)), Value(0.12)), TX(1507), Value((num(get(G15_39481, NM(512), SITE(50456))) - 0.42)), TX(190), get(G15_39481, NM(508), SITE(50457)), TX(190), Value((num(get(G15_39481, NM(512), SITE(50458))) - 0.45)), TX(190), Value((num(get(G15_39481, NM(508), SITE(50459))) - 0.06)), TX(1878), Value((num(get(G15_39481, NM(512), SITE(50460))) - 0.4)), TX(190), Value((num(get(G15_39481, NM(508), SITE(50461))) - 0.06)), TX(1507), Value((num(get(G15_39481, NM(512), SITE(50462))) - 0.39)), TX(190), get(G15_39481, NM(508), SITE(50463)), TX(190), Value((num(get(G15_39481, NM(512), SITE(50464))) - 0.41)), TX(190), add(get(G15_39481, NM(508), SITE(50465)), Value(0.12)), TX(3439)}), TX(4297), Value(0.0)}; invoke(t79859, NM(766), SITE(50466), t79860, uint32_t(3)); }); });
double f3_39514 = Jmod((num(t_39483) * 0.23), 1.0);
if ((f3_39514 < 0.3)) {
(void)({ const Value t79861 = p_39480; ({ const Value t79862[] = {Value((num(get(G15_39481, NM(512), SITE(50467))) - 0.42)), ({ const Value t79863[] = {Value((num(get(G15_39481, NM(508), SITE(50468))) - 0.07)), Value(0.02), Value(Jpow((f3_39514 / 0.3), 2.0))}; call(G.mix30_4914, undefined, t79863, uint32_t(3)); }), Value(0.008), TX(4298), Value(0.0)}; invoke(t79861, NM(94), SITE(50469), t79862, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_39482, NM(2170), SITE(50470)))) {
{
Value e_39515 = ({ const Value t79864[] = {G15_39481}; call(G.pipe5_4920, undefined, t79864, uint32_t(1)); });
(void)({ const Value t79865 = p_39480; ({ const Value t79866[] = {Value((num(get(e_39515, NM(0), SITE(50471))) - 0.02)), get(e_39515, NM(33), SITE(50472)), Value(0.018), Value(0.034), TX(4299), Value(0.0)}; invoke(t79865, NM(599), SITE(50473), t79866, uint32_t(6)); }); });
(void)({ const Value t79867 = p_39480; ({ const Value t79868[] = {glue({TX(1625), Value((num(get(e_39515, NM(0), SITE(50474))) - 0.02)), TX(190), add(get(e_39515, NM(33), SITE(50475)), Value(0.03)), TX(1507), add(get(e_39515, NM(0), SITE(50476)), Value(0.16)), TX(190), add(get(e_39515, NM(33), SITE(50477)), Value(0.16)), TX(190), add(get(e_39515, NM(0), SITE(50478)), Value(0.3)), TX(190), add(get(e_39515, NM(33), SITE(50479)), Value(0.06)), TX(1878), add(get(e_39515, NM(0), SITE(50480)), Value(0.3)), TX(190), Value((num(get(e_39515, NM(33), SITE(50481))) - 0.02)), TX(3439)}), TX(4300), Value(0.0)}; invoke(t79867, NM(766), SITE(50482), t79868, uint32_t(3)); }); });
(void)({ const Value t79869 = p_39480; ({ const Value t79870[] = {listed({listed({Value((num(get(e_39515, NM(0), SITE(50483))) - 0.02)), Value((num(get(e_39515, NM(33), SITE(50484))) - 0.034))}), listed({Value((num(get(e_39515, NM(0), SITE(50485))) - 0.025)), Value((num(get(e_39515, NM(33), SITE(50486))) - 0.058))})}), TX(4301), Value(0.012)}; invoke(t79869, NM(168), SITE(50487), t79870, uint32_t(3)); }); });
(void)({ const Value t79871 = p_39480; ({ const Value t79872[] = {Value((num(get(e_39515, NM(0), SITE(50488))) - 0.012)), add(get(e_39515, NM(33), SITE(50489)), Value(0.008)), Value(0.007), TX(4302), Value(0.0)}; invoke(t79871, NM(94), SITE(50490), t79872, uint32_t(5)); }); });
}
}
return undefined;
}
// function 155419
Value w5576(const Call& c) { (void)c;   const Value l2_39641 = c.fn->held_()[0];  Value q2_39642 = c[0]; 
return Value(({ Value t80182 = get(q2_39642, NM(1), SITE(50730)); equal(t80182, get(l2_39641, NM(1), SITE(50731))); }));
}
// function 155579
Value w5621(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39776 = c.fn->held_()[0]; const double B12_39772 = num(c.fn->held_()[1]); const Value d_39765 = c.fn->held_()[2];  Value p3_39797 = c[0]; 
return ({ const Value t80358[] = {p3_39797, Value(0.46), made(SHAPE(979), {Value(less(t_39776, Value(B12_39772), 1)), Value(toStr(get(d_39765, NM(97), SITE(50853))))})}; call(G.trophy_4947, undefined, t80358, uint32_t(3)); });
}
// getItem 13
Value w5732(const Call& c) { (void)c;      
return null;
}
// at 280
Value w5779(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t82566 = get(G.TICK_13, NM(2308), SITE(53264)); !t82566.none() ? t82566 : ({ const Value t82565 = global(NM(1009), SITE(53265)); invoke(t82565, NM(919), SITE(53266), nullptr, uint32_t(0)); }); });
}
// zero 674
Value w5828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t82843 = false; set(self, NM(81), Value(t82843), SITE(53455)); t82843; });
(void)({ const double t82854 = ({ const double t82853 = ({ const double t82852 = ({ const double t82851 = ({ const double t82850 = ({ const double t82849 = ({ const double t82848 = ({ const double t82847 = ({ const double t82846 = ({ const double t82845 = ({ const double t82844 = 0.0; set(self, NM(2395), Value(t82844), SITE(53456)); t82844; }); set(self, NM(150), Value(t82845), SITE(53457)); t82845; }); set(self, NM(510), Value(t82846), SITE(53458)); t82846; }); set(self, NM(5), Value(t82847), SITE(53459)); t82847; }); set(self, NM(438), Value(t82848), SITE(53460)); t82848; }); set(self, NM(1108), Value(t82849), SITE(53461)); t82849; }); set(self, NM(172), Value(t82850), SITE(53462)); t82850; }); set(self, NM(203), Value(t82851), SITE(53463)); t82851; }); set(self, NM(202), Value(t82852), SITE(53464)); t82852; }); set(self, NM(513), Value(t82853), SITE(53465)); t82853; }); set(self, NM(584), Value(t82854), SITE(53466)); t82854; });
(void)({ const double t82855 = 1.0; set(self, NM(312), Value(t82855), SITE(53467)); t82855; });
(void)({ const Value t82857 = ({ const Value t82856 = get(self, NM(2396), SITE(53468)); truthy(t82856) ? t82856 : Value(0.0); }); set(self, NM(2396), t82857, SITE(53469)); t82857; });
(void)({ const double t82858 = 9.0; set(self, NM(1117), Value(t82858), SITE(53470)); t82858; });
(void)({ const Value t82859 = null; set(self, NM(2273), t82859, SITE(53471)); t82859; });
(void)({ const double t82860 = 0.0; set(get(self, NM(168), SITE(53472)), NM(7), Value(t82860), SITE(53473)); t82860; });
return undefined;
}
// v 1142
Value w5857(const Call& c) { (void)c; Value self = c.self;    Value kmh_40764 = c[0]; Value t83560 = c[1]; if (t83560.undef()) t83560 = Value(0.0); Value d_40765 = t83560; 
return ({ const Value t83561 = Value((num(kmh_40764) * num(get(self, NM(117), SITE(54075))))); ({ const Value t83562[] = {d_40765}; invoke(t83561, NM(157), SITE(54076), t83562, uint32_t(1)); }); });
}
// function 1704
Value w5925(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_40974 = c.fn->held_()[0]; const Value all6_40975 = c.fn->held_()[1];  Value k_40982 = c[0]; 
bool na_40983 = (equal(k_40982, TX(2412)) && equal(get(car3_40974, NM(1920), SITE(54669)), TX(2822))); Value c2_40984 = element(all6_40975, (equal(k_40982, TX(2412)) ? (na_40983 ? TX(1201) : TX(4539)) : k_40982));
if (!truthy(c2_40984)) {
return null;
}
Value o_40985 = ({ Arr* t84169 = array(1); spread(t84169, c2_40984); Value{t84169}; });
(void)({ const Value t84170 = (na_40983 ? TX(4714) : element(G.SIDE_149, k_40982)); put(o_40985, Value(1.0), t84170); t84170; });
return o_40985;
}
// function 1853
Value w5946(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L2_41100 = num(c.fn->held_()[0]); const double lh_41099 = num(c.fn->held_()[1]); const Value w_41097 = c.fn->held_()[2]; const double R3_41101 = num(c.fn->held_()[3]); const double W8_41102 = num(c.fn->held_()[4]); const Value h4_41098 = c.fn->held_()[5];  Value b_41105 = c[0]; 
(void)({ const Value t84394 = get(self, NM(380), SITE(54878)); ({ const Value t84395[] = {Value(function(w5947, "", 2, {b_41105, Value(L2_41100), Value(lh_41099), w_41097, Value(R3_41101)}, 2))}; invoke(t84394, NM(12), SITE(54879), t84395, uint32_t(1)); }); });
(void)({ const Value t84396 = TX(4768); set(b_41105, NM(49), t84396, SITE(54880)); t84396; });
{ double s2_41108 = 1.0;
for (; (s2_41108 < 11.0); (s2_41108 = (s2_41108 + 1.0))) {
(void)({ const Value t84398 = b_41105; ({ const Value t84399[] = {Value((W8_41102 - ((W8_41102 * s2_41108) / 11.7))), Value(0.0), Value(1.0), h4_41098}; invoke(t84398, NM(243), SITE(54881), t84399, uint32_t(4)); }); });
} }
return undefined;
}
// X 1954
Value w5961(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_41165 = c.fn->held_()[0];  Value r_41173 = c[0]; 
return Value(((num(r_41173) / num(get(self, NM(2451), SITE(55012)))) * num(w_41165)));
}
// function 2007
Value w5971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_41168 = num(c.fn->held_()[0]); const Value w_41165 = c.fn->held_()[1]; const Value X_41169 = c.fn->held_()[2]; const Value t_41163 = c.fn->held_()[3]; const Value x_41164 = c.fn->held_()[4];  Value v_41209 = c[0]; Value k_41210 = c[1]; 
double y02_41211 = (H6_41168 * num(add(k_41210, Value(1.0)))); double py2_41212 = (y02_41211 - (num(({ const Value t84630[] = {Value((num(v_41209) / num(element(get(self, NM(38), SITE(55060)), k_41210))))}; call(G.clamp2_117, undefined, t84630, uint32_t(1)); })) * (H6_41168 - 20.0))); double px3_41213 = Jmin(num(w_41165), num(({ const Value t84631[] = {get(t_41163, NM(28), SITE(55061))}; call(X_41169, undefined, t84631, uint32_t(1)); })));
(void)({ const Value t84632 = TX(2385); set(x_41164, NM(140), t84632, SITE(55062)); t84632; });
(void)({ const double t84633 = 1.0; set(x_41164, NM(144), Value(t84633), SITE(55063)); t84633; });
(void)({ const Value t84634 = x_41164; invoke(t84634, NM(141), SITE(55064), nullptr, uint32_t(0)); });
(void)({ const Value t84635 = x_41164; ({ const Value t84636[] = {Value(px3_41213), Value(y02_41211)}; invoke(t84635, NM(148), SITE(55065), t84636, uint32_t(2)); }); });
(void)({ const Value t84637 = x_41164; ({ const Value t84638[] = {Value(px3_41213), Value(py2_41212)}; invoke(t84637, NM(147), SITE(55066), t84638, uint32_t(2)); }); });
(void)({ const Value t84639 = x_41164; invoke(t84639, NM(145), SITE(55067), nullptr, uint32_t(0)); });
(void)({ const Value t84640 = get(G.C_113, NM(60), SITE(55068)); set(x_41164, NM(49), t84640, SITE(55069)); t84640; });
(void)({ const Value t84641 = x_41164; invoke(t84641, NM(141), SITE(55070), nullptr, uint32_t(0)); });
(void)({ const Value t84642 = x_41164; ({ const Value t84643[] = {Value(px3_41213), Value(py2_41212), Value(3.5), Value(0.0), Value(G.TAU2_116)}; invoke(t84642, NM(158), SITE(55071), t84643, uint32_t(5)); }); });
(void)({ const Value t84644 = x_41164; invoke(t84644, NM(143), SITE(55072), nullptr, uint32_t(0)); });
return undefined;
}
// part 2466
Value f6016(double m3_41483, Value n3_41484, double hot3_41485, Value clk2_41242, Value p_41475, Value W8_41478, Value dim10_41479) { 
{ double k_41487 = 0.0;
for (; (k_41487 <= 4.0); (k_41487 = (k_41487 + 1.0))) {
{
Value w2_41488 = ({ const Value t85319[] = {Value(((m3_41483 - 34.0) + (k_41487 * 17.0)))}; call(clk2_41242, undefined, t85319, uint32_t(1)); }); double c2_41489 = std::cos(num(w2_41488)); double s2_41490 = std::sin(num(w2_41488));
(void)({ const Value t85320 = p_41475; ({ const Value t85321[] = {((k_41487 == hot3_41485) ? TX(5004) : W8_41478), Value((truthy(Jmod(k_41487, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_41489 * 37.0))), Value(((-38.0) + (s2_41490 * 37.0))), Value(((-108.0) + (c2_41489 * 31.5))), Value(((-38.0) + (s2_41490 * 31.5)))}; invoke(t85320, NM(204), SITE(55481), t85321, uint32_t(6)); }); });
}
} }
Value w_41486 = ({ const Value t85322[] = {Value(m3_41483)}; call(clk2_41242, undefined, t85322, uint32_t(1)); });
(void)({ const Value t85323 = p_41475; ({ const Value t85324[] = {n3_41484, Value(((-108.0) + (std::cos(num(w_41486)) * 17.0))), Value(((-38.0) + (std::sin(num(w_41486)) * 17.0))), Value(6.6), dim10_41479, made(SHAPE(1079), {Value(5.2), Value(20.0)})}; invoke(t85323, NM(570), SITE(55482), t85324, uint32_t(6)); }); });
return undefined;
}
// live 3494
Value w6095(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1];  Value p_42080 = c[0]; Value S37_42081 = c[1]; Value D9_42082 = c[2]; Value v_42083 = c[3]; 
Value t_42084 = get(v_42083, NM(104), SITE(56358)); Value I2_42085 = TX(5299); Value off3_42086 = TX(5300); Value on13_42087 = listed({({ const Value t86838 = get(v_42083, NM(81), SITE(56359)); !truthy(t86838) ? t86838 : Value((less(({ const Value t86836 = get(t_42084, NM(2471), SITE(56360)); !t86836.none() ? t86836 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t86837 = get(t_42084, NM(2453), SITE(56361)); truthy(t86837) ? t86837 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_42084, NM(2478), SITE(56362))))});
(void)({ const Value t86839 = listed({listed({Value(43.0), Value((-86.0)), TX(5301)}), listed({Value(149.0), Value((-86.0)), TX(4800)})}); ({ const Value t86840[] = {Value(function(w6096, "", 2, {p_42080, v_42083, on13_42087}, 2))}; invoke(t86839, NM(12), SITE(56363), t86840, uint32_t(1)); }); });
(void)({ const Value t86841 = p_42080; ({ const Value t86842[] = {get(v_42083, NM(879), SITE(56364)), Value(74.0), Value(56.0), Value(22.0), I2_42085, off3_42086, made(SHAPE(1100), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t86841, NM(2472), SITE(56365), t86842, uint32_t(7)); }); });
(void)({ const Value t86843 = p_42080; ({ const Value t86844[] = {get(v_42083, NM(57), SITE(56366)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t86845 = v_42083; ({ const Value t86846[] = {I2_42085, TX(5302)}; invoke(t86845, NM(205), SITE(56367), t86846, uint32_t(2)); }); }), off3_42086, made(SHAPE(1101), {Value(20.0), Value(0.08)})}; invoke(t86843, NM(2472), SITE(56368), t86844, uint32_t(7)); }); });
(void)({ const Value t86847 = p_42080; ({ const Value t86848[] = {Value(98.0), Value((-22.0)), ({ const Value t86849[] = {Value(((-120.0) + (240.0 * num(({ const Value t86850[] = {Value((num((truthy(get(v_42083, NM(81), SITE(56370))) ? ({ const Value t86851 = get(t_42084, NM(1840), SITE(56369)); truthy(t86851) ? t86851 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp51_41244, undefined, t86850, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86849, uint32_t(1)); }), TX(4837), Value(43.0), Value(4.0), TX(5303), Value(10.0)}; invoke(t86847, NM(527), SITE(56371), t86848, uint32_t(8)); }); });
(void)({ const Value t86852 = p_42080; ({ const Value t86853[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t86854 = p_42080; ({ const Value t86855[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5304), TX(4274)}; invoke(t86854, NM(1043), SITE(56372), t86855, uint32_t(6)); }); })}; invoke(t86852, NM(215), SITE(56373), t86853, uint32_t(4)); }); });
(void)({ const Value t86856 = p_42080; ({ const Value t86857[] = {Value((-66.0)), Value((-2.0)), ({ const Value t86858 = p_42080; ({ const Value t86859[] = {S37_42081, get(v_42083, NM(28), SITE(56374))}; invoke(t86858, NM(1369), SITE(56375), t86859, uint32_t(2)); }); }), TX(4837), Value(76.0), Value(5.4), TX(5303), Value(17.0)}; invoke(t86856, NM(527), SITE(56376), t86857, uint32_t(8)); }); });
(void)({ const Value t86860 = p_42080; ({ const Value t86861[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t86862 = p_42080; ({ const Value t86863[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5305), TX(4274)}; invoke(t86862, NM(1043), SITE(56377), t86863, uint32_t(6)); }); })}; invoke(t86860, NM(215), SITE(56378), t86861, uint32_t(4)); }); });
(void)({ const Value t86864 = p_42080; ({ const Value t86865[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5234)}; invoke(t86864, NM(313), SITE(56379), t86865, uint32_t(5)); }); });
return undefined;
}
// function 3675
Value w6112(const Call& c) { (void)c;   const Value p_42176 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value Y_42179 = c.fn->held_()[2];  const Value t87117 = listOf(c[0]); Value x_42200 = element(t87117, 0.0); Value y_42201 = element(t87117, 1.0); Value n4_42202 = element(t87117, 2.0); Value b_42203 = element(t87117, 3.0); Value i_42204 = c[1]; 
double r_42205 = (less(i_42204, Value(3.0), 1) ? 17.0 : (truthy(i_42204) ? 12.2 : 16.0));
(void)({ const Value t87118 = p_42176; ({ const Value t87119[] = {x_42200, y_42201, Value((r_42205 + 0.8)), TX(5209)}; invoke(t87118, NM(215), SITE(56518), t87119, uint32_t(4)); }); });
(void)({ const Value t87120 = p_42176; ({ const Value t87121[] = {x_42200, y_42201, Value(r_42205), TX(4226), TX(5331)}; invoke(t87120, NM(661), SITE(56519), t87121, uint32_t(5)); }); });
(void)({ const Value t87122 = p_42176; ({ const Value t87123[] = {x_42200, y_42201, Value((r_42205 + 0.3)), Value(0.7), TX(5332)}; invoke(t87122, NM(313), SITE(56520), t87123, uint32_t(5)); }); });
{ double k_42206 = 0.0;
for (; (k_42206 <= 8.0); (k_42206 = (k_42206 + 1.0))) {
{
Value g_42207 = ({ const Value t87125[] = {Value(((-52.0) + (k_42206 * 13.0)))}; call(clk2_41242, undefined, t87125, uint32_t(1)); }); double c2_42208 = std::cos(num(g_42207)); double s2_42209 = std::sin(num(g_42207)); bool h4_42210 = (((!equal(i_42204, Value(0.0)) && !equal(i_42204, Value(2.0))) && (k_42206 == 8.0)) || (equal(i_42204, Value(2.0)) && (k_42206 == 0.0)));
(void)({ const Value t87126 = p_42176; ({ const Value t87127[] = {(h4_42210 ? TX(5334) : Y_42179), Value((truthy(Jmod(k_42206, 4.0)) ? 1.2 : 2.0)), add(x_42200, Value((c2_42208 * (r_42205 - 1.6)))), add(y_42201, Value((s2_42209 * (r_42205 - 1.6)))), add(x_42200, Value((c2_42208 * (r_42205 - (truthy(Jmod(k_42206, 4.0)) ? 3.0 : 4.6))))), add(y_42201, Value((s2_42209 * (r_42205 - (truthy(Jmod(k_42206, 4.0)) ? 3.0 : 4.6)))))}; invoke(t87126, NM(204), SITE(56521), t87127, uint32_t(6)); }); });
}
} }
(void)({ const Value t87128 = p_42176; ({ const Value t87129[] = {n4_42202, x_42200, add(y_42201, Value((r_42205 * 0.6))), Value(((less(i_42204, Value(0.0), 1) && less(i_42204, Value(4.0), 0)) ? 4.2 : 4.8)), Y_42179, made(SHAPE(1079), {Value(3.6), Value((r_42205 * 1.4))})}; invoke(t87128, NM(570), SITE(56522), t87129, uint32_t(6)); }); });
return undefined;
}
// max 3758
Value w6120(const Call& c) { (void)c;     Value r_42259 = c[0]; 
return Value((std::ceil(((num(r_42259) * 1.1) / 1000.0)) * 1000.0));
}
// function 6916
Value w6371(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43637 = c.fn->held_()[0]; const Value S37_43635 = c.fn->held_()[1]; const Value p_43634 = c.fn->held_()[2];  Value i_43639 = c[0]; Value f4_43640 = c[1]; 
if (truthy(({ const Value t90976 = v_43637; ({ const Value t90977[] = {Value((num(f4_43640) * num(get(S37_43635, NM(260), SITE(58950)))))}; invoke(t90976, NM(190), SITE(58951), t90977, uint32_t(1)); }); }))) {
(void)({ const Value t90978 = self; ({ const Value t90979[] = {p_43634, f4_43640, (({ double t90980 = (num(f4_43640) * num(get(S37_43635, NM(260), SITE(58952)))); less(Value(t90980), get(S37_43635, NM(1079), SITE(58953)), 3); }) ? TX(5931) : TX(5932))}; invoke(t90978, NM(1581), SITE(58954), t90979, uint32_t(3)); }); });
}
return undefined;
}
// live 7079
Value w6385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43705 = c[0]; Value S37_43706 = c[1]; Value D9_43707 = c[2]; Value v_43708 = c[3]; 
(void)({ const Value t91196 = self; ({ const Value t91197[] = {p_43705, S37_43706, Value(function(w6386, "", 1, {v_43708, S37_43706}, 2))}; invoke(t91196, NM(158), SITE(59104), t91197, uint32_t(3)); }); });
(void)({ const Value t91198 = p_43705; ({ const Value t91199[] = {get(v_43708, NM(879), SITE(59105)), Value((-2.0)), Value(18.0), Value(46.0), TX(5965), TX(5964), made(SHAPE(1072), {Value(3.0), Value(96.0)})}; invoke(t91198, NM(2472), SITE(59106), t91199, uint32_t(7)); }); });
(void)({ const Value t91200 = p_43705; ({ const Value t91201[] = {get(v_43708, NM(2473), SITE(59107)), Value(80.0), Value(36.0), Value(9.4), TX(5961), made(SHAPE(1071), {Value(40.0)})}; invoke(t91200, NM(60), SITE(59108), t91201, uint32_t(6)); }); });
(void)({ const Value t91202 = p_43705; ({ const Value t91203[] = {get(v_43708, NM(57), SITE(59109)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t91204 = v_43708; ({ const Value t91205[] = {TX(5965), TX(5966)}; invoke(t91204, NM(205), SITE(59110), t91205, uint32_t(2)); }); }), TX(5964)}; invoke(t91202, NM(2472), SITE(59111), t91203, uint32_t(6)); }); });
Value t_43709 = get(v_43708, NM(104), SITE(59112));
for (Walk t91206(listed({listed({Value((-110.0)), ({ const Value t91208[] = {t_43709}; call(G.oilT_180, undefined, t91208, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t91209[] = {t_43709, D9_43707}; call(G.fuel_182, undefined, t91209, uint32_t(2)); })})})); t91206.next();) { const Value t91207 = listOf(t91206.now()); Value x_43711 = element(t91207, 0.0); Value f3_43712 = element(t91207, 1.0);
(void)({ const Value t91210[] = {Value(12.0), Value(function(w6387, "", 2, {p_43705, x_43711, v_43708, f3_43712}, 2))}; call(G.rowOf_200, undefined, t91210, uint32_t(2)); });
}
return undefined;
}
// lotOf 7367
Value w6407(const Call& c) { Globals& G = *now_; (void)c;     Value look7_43872 = c[0]; 
return ({ const Value t91603 = element(G.CELL2_209, look7_43872); truthy(t91603) ? t91603 : Value(15.0); });
}
// function 10735
Value w6633(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44949 = c.fn->held_()[0]; const Value i_44950 = c.fn->held_()[1];  Value z_44951 = c[0]; 
(void)({ const Value t93941[] = {K_44949, add(get(i_44950, NM(64), SITE(61098)), Value(40.0)), z_44951, TX(936), TX(6011)}; call(G.cab_410, undefined, t93941, uint32_t(5)); });
for (Walk t93942(listed({Value(0.0), Value(1.0)})); t93942.next();) { Value e_44952 = t93942.now();
{
Value P14_44953 = f92(K_44949, made(SHAPE(31), {({ const Value t93943 = K_44949; ({ const Value t93944[] = {Value(({ double t93945 = (num(get(i_44950, NM(64), SITE(61099))) - 40.0); (t93945 + (num(e_44952) * 26.0)); })), z_44951}; invoke(t93943, NM(268), SITE(61100), t93944, uint32_t(2)); }); }), add(({ const Value t93946 = K_44949; ({ const Value t93947[] = {({ const Value t93948 = get(K_44949, NM(63), SITE(61101)); ({ const Value t93949[] = {Value(({ double t93950 = (num(get(i_44950, NM(64), SITE(61102))) - 40.0); (t93950 + (num(e_44952) * 26.0)); })), z_44951}; invoke(t93948, NM(6), SITE(61103), t93949, uint32_t(2)); }); }), z_44951}; invoke(t93946, NM(269), SITE(61104), t93947, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t93951 = get(K_44949, NM(166), SITE(61105)); (num(t93951) / num(add(z_44951, get(K_44949, NM(257), SITE(61106))))); })), ({ const Value t93952[] = {K_44949, z_44951}; call(G.matAt_394, undefined, t93952, uint32_t(2)); }), ({ const Value t93953 = K_44949; ({ const Value t93954[] = {get(K_44949, NM(204), SITE(61107)), Value(0.5)}; invoke(t93953, NM(198), SITE(61108), t93954, uint32_t(2)); }); }), Value(function(w6634, "r", 1, {i_44950, e_44952}, 2))}), undefined);
(void)({ const Value t93955 = P14_44953; ({ const Value t93956[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t93955, NM(212), SITE(61109), t93956, uint32_t(5)); }); });
(void)({ const Value t93957 = P14_44953; ({ const Value t93958[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t93959 = K_44949; ({ const Value t93960[] = {({ const Value t93961 = K_44949; ({ const Value t93962[] = {({ const Value t93963 = get(K_44949, NM(154), SITE(61110)); ({ const Value t93964[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t93963, NM(237), SITE(61111), t93964, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t93965 = get(K_44949, NM(154), SITE(61112)); ({ const Value t93966[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t93965, NM(81), SITE(61113), t93966, uint32_t(4)); }); }))))}; invoke(t93961, NM(199), SITE(61114), t93962, uint32_t(3)); }); })}; invoke(t93959, NM(198), SITE(61115), t93960, uint32_t(1)); }); })}; invoke(t93957, NM(212), SITE(61116), t93958, uint32_t(5)); }); });
(void)({ const Value t93967 = P14_44953; ({ const Value t93968[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t93967, NM(211), SITE(61117), t93968, uint32_t(2)); }); });
(void)({ const Value t93969 = P14_44953; ({ const Value t93970[] = {(truthy(e_44952) ? TX(6012) : TX(6013)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t93969, NM(60), SITE(61118), t93970, uint32_t(4)); }); });
}
}
return undefined;
}
// snowman 12308
Value w6737(const Call& c) { Globals& G = *now_; (void)c;     Value K_45689 = c[0]; Value q2_45690 = c[1]; Value T4_45691 = c[2]; 
const Value t95989 = K_45689; needObject(t95989); Value c2_45692 = get(t95989, NM(110), SITE(62542)); Value css11_45693 = get(t95989, NM(198), SITE(62543)); Value L2_45694 = get(t95989, NM(154), SITE(62544)); const Value t95990 = T4_45691; needObject(t95990); Value x_45695 = get(t95990, NM(0), SITE(62545)); Value y_45696 = get(t95990, NM(33), SITE(62546)); Value m3_45697 = get(t95990, NM(200), SITE(62547));
(void)({ const Value t95991 = T4_45691; ({ const Value t95992[] = {x_45695, y_45696, Value(0.7)}; invoke(t95991, NM(289), SITE(62548), t95992, uint32_t(3)); }); });
(void)({ const Value t95996 = ({ const Value t95993[] = {({ const Value t95994 = K_45689; ({ const Value t95995[] = {get(L2_45694, NM(63), SITE(62549)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L2_45694, NM(231), SITE(62550))))))}; invoke(t95994, NM(199), SITE(62551), t95995, uint32_t(3)); }); })}; call(css11_45693, undefined, t95993, uint32_t(1)); }); set(c2_45692, NM(49), t95996, SITE(62552)); t95996; });
(void)({ const Value t95997 = get(T4_45691, NM(205), SITE(62553)); set(c2_45692, NM(140), t95997, SITE(62554)); t95997; });
(void)({ const double t95998 = 0.9; set(c2_45692, NM(144), Value(t95998), SITE(62555)); t95998; });
for (Walk t95999(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t95999.next();) { const Value t96000 = listOf(t95999.now()); Value b_45698 = element(t96000, 0.0); Value r_45699 = element(t96000, 1.0);
{
(void)({ const Value t96001 = c2_45692; invoke(t96001, NM(141), SITE(62556), nullptr, uint32_t(0)); });
(void)({ const Value t96002 = c2_45692; ({ const Value t96003[] = {x_45695, Value((num(y_45696) - (num(b_45698) * num(m3_45697)))), Value((num(r_45699) * num(m3_45697))), Value(0.0), Value(G.TAU10_420)}; invoke(t96002, NM(158), SITE(62557), t96003, uint32_t(5)); }); });
(void)({ const Value t96004 = c2_45692; invoke(t96004, NM(143), SITE(62558), nullptr, uint32_t(0)); });
(void)({ const Value t96005 = c2_45692; invoke(t96005, NM(145), SITE(62559), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96008 = ({ const Value t96006 = T4_45691; ({ const Value t96007[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t96006, NM(143), SITE(62560), t96007, uint32_t(1)); }); }); set(c2_45692, NM(49), t96008, SITE(62561)); t96008; });
(void)({ const Value t96009 = c2_45692; invoke(t96009, NM(141), SITE(62562), nullptr, uint32_t(0)); });
(void)({ const Value t96010 = c2_45692; ({ const Value t96011[] = {x_45695, Value((num(y_45696) - (1.86 * num(m3_45697))))}; invoke(t96010, NM(148), SITE(62563), t96011, uint32_t(2)); }); });
(void)({ const Value t96012 = c2_45692; ({ const Value t96013[] = {add(x_45695, Value((0.38 * num(m3_45697)))), Value((num(y_45696) - (1.8 * num(m3_45697))))}; invoke(t96012, NM(147), SITE(62564), t96013, uint32_t(2)); }); });
(void)({ const Value t96014 = c2_45692; ({ const Value t96015[] = {x_45695, Value((num(y_45696) - (1.77 * num(m3_45697))))}; invoke(t96014, NM(147), SITE(62565), t96015, uint32_t(2)); }); });
(void)({ const Value t96016 = c2_45692; invoke(t96016, NM(143), SITE(62566), nullptr, uint32_t(0)); });
(void)({ const Value t96017 = TX(280); set(c2_45692, NM(49), t96017, SITE(62567)); t96017; });
(void)({ const Value t96018 = c2_45692; ({ const Value t96019[] = {Value((num(x_45695) - (0.28 * num(m3_45697)))), Value((num(y_45696) - (2.14 * num(m3_45697)))), Value((0.56 * num(m3_45697))), Value((0.08 * num(m3_45697)))}; invoke(t96018, NM(243), SITE(62568), t96019, uint32_t(4)); }); });
(void)({ const Value t96020 = c2_45692; ({ const Value t96021[] = {Value((num(x_45695) - (0.2 * num(m3_45697)))), Value((num(y_45696) - (2.5 * num(m3_45697)))), Value((0.4 * num(m3_45697))), Value((0.38 * num(m3_45697)))}; invoke(t96020, NM(243), SITE(62569), t96021, uint32_t(4)); }); });
for (Walk t96022(listed({Value(1.15), Value(1.38)})); t96022.next();) { Value b_45700 = t96022.now();
(void)({ const Value t96023 = c2_45692; ({ const Value t96024[] = {add(x_45695, Value((0.02 * num(m3_45697)))), Value((num(y_45696) - (num(b_45700) * num(m3_45697)))), Value(1.5), Value(1.5)}; invoke(t96023, NM(243), SITE(62570), t96024, uint32_t(4)); }); });
}
if (less(get(get(K_45689, NM(154), SITE(62571)), NM(328), SITE(62572)), Value((-2.0)), 1)) {
{
(void)({ const Value t96025 = K_45689; ({ const Value t96026[] = {add(get(q2_45690, NM(64), SITE(62573)), Value(1.6)), get(q2_45690, NM(88), SITE(62574)), ({ const Value t96027[] = {K_45689, get(q2_45690, NM(92), SITE(62575)), made(SHAPE(3), {TX(615), Value((-1.0))})}; call(G.kid_438, undefined, t96027, uint32_t(3)); })}; invoke(t96025, NM(107), SITE(62576), t96026, uint32_t(3)); }); });
(void)({ const Value t96028 = K_45689; ({ const Value t96029[] = {Value((num(get(q2_45690, NM(64), SITE(62577))) - 1.5)), get(q2_45690, NM(88), SITE(62578)), ({ const Value t96030[] = {K_45689, add(get(q2_45690, NM(92), SITE(62579)), Value(1.0)), made(SHAPE(3), {TX(949), Value(1.0)})}; call(G.kid_438, undefined, t96030, uint32_t(3)); })}; invoke(t96028, NM(107), SITE(62580), t96029, uint32_t(3)); }); });
}
}
return undefined;
}
// market 12569
Value w6751(const Call& c) { Globals& G = *now_; (void)c;     Value K_45811 = c[0]; Value q2_45812 = c[1]; Value T4_45813 = c[2]; 
const Value t96479 = K_45811; needObject(t96479); Value c2_45814 = get(t96479, NM(110), SITE(62917)); const Value t96480 = T4_45813; needObject(t96480); Value m3_45815 = get(t96480, NM(200), SITE(62918));
{ double j_45816 = 0.0;
for (; (j_45816 < 3.0); (j_45816 = (j_45816 + 1.0))) {
{
const Value t96485 = listOf(({ const Value t96482 = T4_45813; ({ const Value t96483[] = {({ Value t96484 = get(q2_45812, NM(64), SITE(62919)); add(t96484, Value(((j_45816 - 1.0) * 4.4))); })}; invoke(t96482, NM(6), SITE(62920), t96483, uint32_t(1)); }); })); Value x_45817 = element(t96485, 0.0); Value y_45818 = element(t96485, 1.0); Value a2_45819 = ({ Value t96486 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t96486, j_45816); });
(void)({ const Value t96487 = get(T4_45813, NM(205), SITE(62921)); set(c2_45814, NM(140), t96487, SITE(62922)); t96487; });
(void)({ const double t96488 = 0.8; set(c2_45814, NM(144), Value(t96488), SITE(62923)); t96488; });
(void)({ const Value t96491 = ({ const Value t96489 = T4_45813; ({ const Value t96490[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t96489, NM(143), SITE(62924), t96490, uint32_t(1)); }); }); set(c2_45814, NM(49), t96491, SITE(62925)); t96491; });
(void)({ const Value t96492 = c2_45814; invoke(t96492, NM(141), SITE(62926), nullptr, uint32_t(0)); });
(void)({ const Value t96493 = c2_45814; ({ const Value t96494[] = {Value((num(x_45817) - (1.5 * num(m3_45815)))), Value((num(y_45818) - (0.9 * num(m3_45815)))), Value((3.0 * num(m3_45815))), Value((0.9 * num(m3_45815)))}; invoke(t96493, NM(235), SITE(62927), t96494, uint32_t(4)); }); });
(void)({ const Value t96495 = c2_45814; invoke(t96495, NM(143), SITE(62928), nullptr, uint32_t(0)); });
(void)({ const Value t96496 = c2_45814; invoke(t96496, NM(145), SITE(62929), nullptr, uint32_t(0)); });
{ double e_45820 = 0.0;
for (; (e_45820 < 6.0); (e_45820 = (e_45820 + 1.0))) {
{
(void)({ const Value t96500 = ({ const Value t96498 = T4_45813; ({ const Value t96499[] = {(truthy(double(i32(e_45820) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_45819)}; invoke(t96498, NM(143), SITE(62930), t96499, uint32_t(1)); }); }); set(c2_45814, NM(49), t96500, SITE(62931)); t96500; });
(void)({ const Value t96501 = c2_45814; invoke(t96501, NM(141), SITE(62932), nullptr, uint32_t(0)); });
(void)({ const Value t96502 = c2_45814; ({ const Value t96503[] = {add(x_45817, Value((((-1.6) + (e_45820 * 0.535)) * num(m3_45815)))), Value((num(y_45818) - (2.6 * num(m3_45815))))}; invoke(t96502, NM(148), SITE(62933), t96503, uint32_t(2)); }); });
(void)({ const Value t96504 = c2_45814; ({ const Value t96505[] = {add(x_45817, Value((((-1.6) + ((e_45820 + 1.0) * 0.535)) * num(m3_45815)))), Value((num(y_45818) - (2.6 * num(m3_45815))))}; invoke(t96504, NM(147), SITE(62934), t96505, uint32_t(2)); }); });
(void)({ const Value t96506 = c2_45814; ({ const Value t96507[] = {add(x_45817, Value((((-1.9) + ((e_45820 + 1.0) * 0.635)) * num(m3_45815)))), Value((num(y_45818) - (2.0 * num(m3_45815))))}; invoke(t96506, NM(147), SITE(62935), t96507, uint32_t(2)); }); });
(void)({ const Value t96508 = c2_45814; ({ const Value t96509[] = {add(x_45817, Value((((-1.9) + (e_45820 * 0.635)) * num(m3_45815)))), Value((num(y_45818) - (2.0 * num(m3_45815))))}; invoke(t96508, NM(147), SITE(62936), t96509, uint32_t(2)); }); });
(void)({ const Value t96510 = c2_45814; invoke(t96510, NM(143), SITE(62937), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t96511 = c2_45814; invoke(t96511, NM(141), SITE(62938), nullptr, uint32_t(0)); });
(void)({ const Value t96512 = c2_45814; ({ const Value t96513[] = {Value((num(x_45817) - (1.5 * num(m3_45815)))), Value((num(y_45818) - (2.5 * num(m3_45815))))}; invoke(t96512, NM(148), SITE(62939), t96513, uint32_t(2)); }); });
(void)({ const Value t96514 = c2_45814; ({ const Value t96515[] = {Value((num(x_45817) - (1.5 * num(m3_45815)))), y_45818}; invoke(t96514, NM(147), SITE(62940), t96515, uint32_t(2)); }); });
(void)({ const Value t96516 = c2_45814; ({ const Value t96517[] = {add(x_45817, Value((1.5 * num(m3_45815)))), Value((num(y_45818) - (2.5 * num(m3_45815))))}; invoke(t96516, NM(148), SITE(62941), t96517, uint32_t(2)); }); });
(void)({ const Value t96518 = c2_45814; ({ const Value t96519[] = {add(x_45817, Value((1.5 * num(m3_45815)))), y_45818}; invoke(t96518, NM(147), SITE(62942), t96519, uint32_t(2)); }); });
(void)({ const Value t96520 = c2_45814; invoke(t96520, NM(145), SITE(62943), nullptr, uint32_t(0)); });
{ double e_45821 = 0.0;
for (; (e_45821 < 8.0); (e_45821 = (e_45821 + 1.0))) {
{
(void)({ const Value t96526 = ({ const Value t96522 = T4_45813; ({ const Value t96523[] = {({ Value t96525 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t96525, Jmod(({ double t96524 = e_45821; (t96524 + j_45816); }), 3.0)); })}; invoke(t96522, NM(143), SITE(62944), t96523, uint32_t(1)); }); }); set(c2_45814, NM(49), t96526, SITE(62945)); t96526; });
(void)({ const Value t96527 = c2_45814; invoke(t96527, NM(141), SITE(62946), nullptr, uint32_t(0)); });
(void)({ const Value t96528 = c2_45814; ({ const Value t96529[] = {add(x_45817, Value((((-1.2) + (e_45821 * 0.34)) * num(m3_45815)))), Value((num(y_45818) - (0.98 * num(m3_45815)))), Value((0.15 * num(m3_45815))), Value(0.0), Value(G.TAU10_420)}; invoke(t96528, NM(158), SITE(62947), t96529, uint32_t(5)); }); });
(void)({ const Value t96530 = c2_45814; invoke(t96530, NM(143), SITE(62948), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t96531 = K_45811; ({ const Value t96532[] = {add(({ Value t96533 = get(q2_45812, NM(64), SITE(62949)); add(t96533, Value(((j_45816 - 1.0) * 4.4))); }), Value(2.2)), get(q2_45812, NM(88), SITE(62950)), ({ Obj* t96534 = object(3); copyInto(t96534, ({ const Value t96535 = K_45811; ({ const Value t96536[] = {({ Value t96537 = get(q2_45812, NM(92), SITE(62951)); add(t96537, Value(j_45816)); })}; invoke(t96535, NM(330), SITE(62952), t96536, uint32_t(1)); }); })); t96534->put(NM(96), Value((-1.0))); t96534->put(NM(95), (truthy(double(i32(j_45816) & i32(1.0))) ? TX(51) : TX(615))); Value{t96534}; })}; invoke(t96531, NM(107), SITE(62953), t96532, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 13090
Value w6771(const Call& c) { (void)c;   const Value a2_45946 = c.fn->held_()[0]; const double d_45957 = num(c.fn->held_()[1]); const Value w_45947 = c.fn->held_()[2];  const Value t96987 = listOf(c[0]); Value b_45958 = element(t96987, 0.0); Value q2_45959 = element(t96987, 1.0); 
return listed({add(a2_45946, Value(((d_45957 * num(q2_45959)) * num(w_45947)))), b_45958});
}
// settlement 13239
Value w6784(const Call& c) { Globals& G = *now_; (void)c;     Value K_46067 = c[0]; Value i_46068 = c[1]; Value T4_46069 = c[2]; 
double n3_46070 = (4.0 + double(i32((num(({ const Value t97240 = T4_46069; ({ const Value t97241[] = {Value(1.0)}; invoke(t97240, NM(108), SITE(63465), t97241, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_46071 = double(i32((num(({ const Value t97242 = T4_46069; ({ const Value t97243[] = {Value(2.0)}; invoke(t97242, NM(108), SITE(63466), t97243, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_46072 = 0.0;
for (; (e_46072 < n3_46070); (e_46072 = (e_46072 + 1.0))) {
{
Value P14_46073 = f92(K_46067, T4_46069, made(SHAPE(1189), {Value(((e_46072 - (n3_46070 / 2.0)) * 16.5)), Value(1.0)})); Value s2_46074 = ({ Value t97245 = get(i_46068, NM(86), SITE(63467)); add(t97245, Value((e_46072 * 7.0))); }); Value wall4_46075 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_46071);
(void)({ const Value t97246 = P14_46073; ({ const Value t97247[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_46075, G.TILE_279, Value(1.6)}; invoke(t97246, NM(133), SITE(63468), t97247, uint32_t(8)); }); });
(void)({ const Value t97248 = P14_46073; ({ const Value t97249[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_46071) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_46075)}; invoke(t97248, NM(211), SITE(63469), t97249, uint32_t(2)); }); });
(void)({ const Value t97250 = P14_46073; ({ const Value t97251[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_46074, made(SHAPE(27), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t97250, NM(222), SITE(63470), t97251, uint32_t(10)); }); });
(void)({ const Value t97252 = P14_46073; ({ const Value t97253[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_46074, Value(1.0))}; invoke(t97252, NM(222), SITE(63471), t97253, uint32_t(9)); }); });
(void)({ const Value t97254 = P14_46073; ({ const Value t97255[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t97254, NM(212), SITE(63472), t97255, uint32_t(5)); }); });
(void)({ const Value t97256 = P14_46073; ({ const Value t97257[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t97256, NM(212), SITE(63473), t97257, uint32_t(5)); }); });
if ((less(({ const Value t97258[] = {s2_46074, Value(3.0)}; call(G.hash_29, undefined, t97258, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_46067, NM(209), SITE(63474))))) {
(void)({ const Value t97259 = P14_46073; ({ const Value t97260[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t97261[] = {get(get(K_46067, NM(102), SITE(63475)), NM(84), SITE(63476)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t97261, uint32_t(3)); })))), Value(5.0)}; invoke(t97259, NM(228), SITE(63477), t97260, uint32_t(7)); }); });
}
if (less(get(T4_46069, NM(200), SITE(63478)), Value(1.6), 1)) {
(void)({ const Value t97262 = P14_46073; ({ const Value t97263[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t97262, NM(211), SITE(63479), t97263, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// containers 13255
Value w6785(const Call& c) { Globals& G = *now_; (void)c;     Value K_46076 = c[0]; Value i_46077 = c[1]; Value T4_46078 = c[2]; 
Value R3_46079 = ({ const Value t97264[] = {K_46076}; call(G.river2_452, undefined, t97264, uint32_t(1)); }); Value y_46080 = ({ const Value t97265 = K_46076; ({ const Value t97266[] = {add((truthy(R3_46079) ? get(R3_46079, NM(401), SITE(63480)) : Value(0.0)), Value(5.5)), get(i_46077, NM(88), SITE(63481))}; invoke(t97265, NM(269), SITE(63482), t97266, uint32_t(2)); }); }); Value P14_46081 = f92(K_46076, ({ Obj* t97267 = object(2); copyInto(t97267, T4_46078); t97267->put(NM(33), y_46080); Value{t97267}; }), undefined); Value BOX6_46082 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t97268 = P14_46081; ({ const Value t97269[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t97268, NM(212), SITE(63483), t97269, uint32_t(5)); }); });
{ double e_46084 = 0.0;
for (; (e_46084 < 26.0); (e_46084 = (e_46084 + 1.0))) {
{
double a2_46085 = ((-240.0) + (e_46084 * 18.5)); double hh_46086 = (1.0 + double(i32((num(({ const Value t97271 = T4_46078; ({ const Value t97272[] = {Value(5.0), Value(e_46084)}; invoke(t97271, NM(108), SITE(63484), t97272, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t97273 = T4_46078; ({ const Value t97274[] = {Value(6.0), Value(e_46084)}; invoke(t97273, NM(108), SITE(63485), t97274, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_46087 = 0.0;
for (; (q2_46087 < hh_46086); (q2_46087 = (q2_46087 + 1.0))) {
(void)({ const Value t97276 = P14_46081; ({ const Value t97277[] = {Value(a2_46085), Value((q2_46087 * 2.7)), Value(12.6), Value(2.7), element(BOX6_46082, double(i32((num(({ const Value t97278 = T4_46078; ({ const Value t97279[] = {Value(7.0), Value(({ double t97280 = (e_46084 * 7.0); (t97280 + q2_46087); }))}; invoke(t97278, NM(108), SITE(63486), t97279, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_46078, NM(200), SITE(63487)), Value(1.0), 1))}; invoke(t97276, NM(212), SITE(63488), t97277, uint32_t(6)); }); });
} }
}
} }
double n3_46083 = 4.0;
{ double e_46088 = 0.0;
for (; (e_46088 < n3_46083); (e_46088 = (e_46088 + 1.0))) {
{
double a2_46089 = ({ double t97284 = ((-170.0) + (e_46088 * 104.0)); (t97284 + (26.0 * num(({ const Value t97282 = T4_46078; ({ const Value t97283[] = {Value(8.0), Value(e_46088)}; invoke(t97282, NM(108), SITE(63489), t97283, uint32_t(2)); }); })))); }); bool up6_46090 = less(({ const Value t97285 = T4_46078; ({ const Value t97286[] = {Value(9.0), Value(e_46088)}; invoke(t97285, NM(108), SITE(63490), t97286, uint32_t(2)); }); }), Value(0.4), 0); Value q2_46091 = ({ Value t97289 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t97289, double(i32((num(({ const Value t97287 = T4_46078; ({ const Value t97288[] = {Value(10.0)}; invoke(t97287, NM(108), SITE(63491), t97288, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_46092 = Jmax(1.2, (1.7 * num(get(T4_46078, NM(200), SITE(63492)))));
(void)({ const Value t97290 = P14_46081; ({ const Value t97291[] = {listed({listed({listed({Value((a2_46089 - 10.0)), Value(0.0)}), listed({Value((a2_46089 - 8.0)), Value(48.0)}), listed({Value((a2_46089 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_46089 + 14.0)), Value(0.0)}), listed({Value((a2_46089 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_46089 - 11.0)), Value(18.0)}), listed({Value((a2_46089 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_46089 - 8.0)), Value(74.0)}), listed({Value((a2_46089 + 12.0)), Value(48.0)})})}), q2_46091, Value(w_46092)}; invoke(t97290, NM(213), SITE(63493), t97291, uint32_t(3)); }); });
(void)({ const Value t97292 = P14_46081; ({ const Value t97293[] = {Value((a2_46089 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_46091}; invoke(t97292, NM(212), SITE(63494), t97293, uint32_t(5)); }); });
if (up6_46090) {
(void)({ const Value t97294 = P14_46081; ({ const Value t97295[] = {Value((a2_46089 - 30.0)), Value(48.0), Value((a2_46089 - 52.0)), Value(108.0), Value(3.0), q2_46091}; invoke(t97294, NM(214), SITE(63495), t97295, uint32_t(6)); }); });
} else {
(void)({ const Value t97296 = P14_46081; ({ const Value t97297[] = {Value((a2_46089 - 32.0)), Value(47.6), Value((a2_46089 - 92.0)), Value(47.6), Value(3.0), q2_46091}; invoke(t97296, NM(214), SITE(63496), t97297, uint32_t(6)); }); });
}
(void)({ const Value t97298 = P14_46081; ({ const Value t97299[] = {listed({listed({listed({Value((a2_46089 - 8.0)), Value(74.0)}), (up6_46090 ? listed({Value((a2_46089 - 50.0)), Value(102.0)}) : listed({Value((a2_46089 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_46089 - 8.0)), Value(74.0)}), listed({Value((a2_46089 + 30.0)), Value(49.0)})})}), get(P14_46081, NM(205), SITE(63497)), Value(0.7)}; invoke(t97298, NM(213), SITE(63498), t97299, uint32_t(3)); }); });
Value g_46093 = ({ const Value t97300[] = {K_46076, Value(26.0), Value(1.7), Value((num(({ const Value t97301 = T4_46078; ({ const Value t97302[] = {Value(11.0), Value(e_46088)}; invoke(t97301, NM(108), SITE(63499), t97302, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_282, undefined, t97300, uint32_t(4)); });
if (!up6_46090) {
{
(void)({ const Value t97303 = P14_46081; ({ const Value t97304[] = {Value((num(add(Value((a2_46089 - 46.0)), get(g_46093, NM(0), SITE(63500)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t97303, NM(212), SITE(63501), t97304, uint32_t(5)); }); });
double d_46094 = (14.0 + (12.0 * std::sin(({ double t97305 = (num(get(K_46076, NM(105), SITE(63502))) * 0.1); (t97305 + (e_46088 * 2.0)); }))));
(void)({ const Value t97306 = P14_46081; ({ const Value t97307[] = {listed({listed({listed({add(Value((a2_46089 - 46.0)), get(g_46093, NM(0), SITE(63503))), Value(44.0)}), listed({add(Value((a2_46089 - 46.0)), get(g_46093, NM(0), SITE(63504))), Value((44.0 - d_46094))})})}), get(P14_46081, NM(205), SITE(63505)), Value(0.7)}; invoke(t97306, NM(213), SITE(63506), t97307, uint32_t(3)); }); });
(void)({ const Value t97308 = P14_46081; ({ const Value t97309[] = {add(Value((a2_46089 - 52.0)), get(g_46093, NM(0), SITE(63507))), Value((41.3 - d_46094)), Value(12.4), Value(2.7), element(BOX6_46082, Jmod(num(({ double t97310 = (e_46088 * 3.0); add(Value(t97310), get(i_46077, NM(86), SITE(63508))); })), 7.0))}; invoke(t97308, NM(212), SITE(63509), t97309, uint32_t(5)); }); });
}
}
(void)({ const Value t97311 = P14_46081; ({ const Value t97312[] = {Value(a2_46089), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97311, NM(225), SITE(63510), t97312, uint32_t(4)); }); });
{ double l_46095 = 0.0;
for (; (l_46095 < 4.0); (l_46095 = (l_46095 + 1.0))) {
(void)({ const Value t97314 = P14_46081; ({ const Value t97315[] = {Value(((a2_46089 - 24.0) + (l_46095 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t97314, NM(225), SITE(63511), t97315, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t97316 = P14_46081; ({ const Value t97317[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t97316, NM(227), SITE(63512), t97317, uint32_t(5)); }); });
(void)({ const Value t97318 = P14_46081; ({ const Value t97319[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t97318, NM(227), SITE(63513), t97319, uint32_t(5)); }); });
(void)({ const Value t97320[] = {K_46076, P14_46081, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_286, undefined, t97320, uint32_t(6)); });
return undefined;
}
// tw 13594
Value f6804(double a2_46261, double b_46262, double d_46263, double h4_46264, double c2_46265, Value P14_46257, Value w_46258, Value s2_46259) { 
(void)({ const Value t97862 = P14_46257; ({ const Value t97863[] = {Value(a2_46261), Value(b_46262), Value(d_46263), Value(h4_46264), w_46258}; invoke(t97862, NM(223), SITE(63841), t97863, uint32_t(5)); }); });
(void)({ const Value t97864 = P14_46257; ({ const Value t97865[] = {listed({listed({Value((a2_46261 - 0.7)), Value((b_46262 + h4_46264))}), listed({Value((a2_46261 + (d_46263 / 2.0))), Value(((b_46262 + h4_46264) + c2_46265))}), listed({Value(((a2_46261 + d_46263) + 0.7)), Value((b_46262 + h4_46264))})}), ({ const Value t97866 = P14_46257; ({ const Value t97867[] = {s2_46259}; invoke(t97866, NM(217), SITE(63842), t97867, uint32_t(1)); }); })}; invoke(t97864, NM(211), SITE(63843), t97865, uint32_t(2)); }); });
return undefined;
}
// function 14711
Value w6900(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_46990 = c.fn->held_()[0];  Value K_46991 = c[0]; Value n3_46992 = c[1]; Value z_46993 = c[2]; Value i0_46994 = c[3]; Value N8_46995 = c[4]; Value x02_46996 = c[5]; Value dx_46997 = c[6]; Value SP_46998 = c[7]; Value Y_46999 = c[8]; 
(void)({ const Value t99897[] = {K_46991, n3_46992, z_46993, i0_46994, N8_46995, x02_46996, dx_46997, SP_46998, Y_46999}; call(first3_46990, undefined, t99897, uint32_t(9)); });
Value sd_47000 = get(get(K_46991, NM(101), SITE(65047)), NM(86), SITE(65048));
if (truthy(({ const Value t99899 = ({ const Value t99898[] = {K_46991, TX(6111)}; call(G.has2_485, undefined, t99898, uint32_t(2)); }); !truthy(t99899) ? t99899 : Value((((equal(z_46993, Value(53.0)) || equal(z_46993, Value(68.0))) || equal(z_46993, Value(95.0))) || equal(z_46993, Value(150.0)))); }))) {
for (Walk t99900((equal(z_46993, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_46993, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_46993, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t99900.next();) { const Value t99901 = listOf(t99900.now()); Value zz_47001 = element(t99901, 0.0); Value e_47002 = element(t99901, 1.0);
(void)f126(K_46991, made(SHAPE(1202), {zz_47001, e_47002, Value(96.0), Value((less(zz_47001, Value(60.0), 0) ? 0.34 : 0.82)), zz_47001, Value(function(w6901, "has", 1, {}, 2)), ({ const Value t99902[] = {((equal(zz_47001, Value(84.0)) || equal(zz_47001, Value(61.0))) ? TX(6109) : TX(6112))}; call(G.fruit_474, undefined, t99902, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t99904 = ({ const Value t99903[] = {K_46991, TX(6113)}; call(G.has2_485, undefined, t99903, uint32_t(2)); }); !truthy(t99904) ? t99904 : Value(((equal(z_46993, Value(68.0)) || equal(z_46993, Value(95.0))) || equal(z_46993, Value(150.0)))); }))) {
for (Walk t99905((equal(z_46993, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_46993, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t99905.next();) { Value zz_47004 = t99905.now();
(void)f126(K_46991, made(SHAPE(1203), {zz_47004, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_47004, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w6902, "has", 1, {}, 2)), G.hops_475}));
}
}
for (Walk t99906(listed({listed({TX(6114), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6114), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6114), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(154), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(154), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(144), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(144), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t99906.next();) { const Value t99907 = listOf(t99906.now()); Value k_47006 = element(t99907, 0.0); Value zr_47007 = element(t99907, 1.0); Value zz_47008 = element(t99907, 2.0); Value G15_47009 = element(t99907, 3.0); Value sh3_47010 = element(t99907, 4.0);
if (truthy(({ const bool t99911 = equal(z_46993, zr_47007); !t99911 ? Value(t99911) : ({ const Value t99910 = element(({ Value t99908 = get(K_46991, NM(351), SITE(65049)); element(t99908, get(K_46991, NM(352), SITE(65050))); }), k_47006); truthy(t99910) ? t99910 : element(({ Value t99909 = get(K_46991, NM(351), SITE(65051)); element(t99909, get(K_46991, NM(354), SITE(65052))); }), k_47006); }); }))) {
(void)f126(K_46991, made(SHAPE(1159), {zz_47008, G15_47009, G15_47009, Value(0.0), sh3_47010, Value(function(w6903, "sure", 1, {K_46991, zz_47008, G15_47009}, 2)), add(Value(60.0), zz_47008), Value(60.0), Value(true), Value(function(w6904, "has", 1, {k_47006}, 2)), ({ const Value t99912[] = {k_47006}; call(G.behind_482, undefined, t99912, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t99914 = ({ const Value t99913[] = {K_46991, TX(154)}; call(G.has2_485, undefined, t99913, uint32_t(2)); }); !truthy(t99914) ? t99914 : Value(equal(z_46993, Value(53.0))); }))) {
(void)f126(K_46991, made(SHAPE(1204), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w6905, "has", 1, {}, 2)), G.quay_484}));
}
if (truthy(({ const Value t99916 = ({ const Value t99915[] = {K_46991, TX(2097)}; call(G.has2_485, undefined, t99915, uint32_t(2)); }); !truthy(t99916) ? t99916 : Value(equal(z_46993, Value(53.0))); }))) {
(void)f126(K_46991, made(SHAPE(1204), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w6906, "has", 1, {}, 2)), G.avenue_476}));
}
if (truthy(({ const Value t99919 = ({ const Value t99918 = ({ const Value t99917[] = {K_46991, TX(6115)}; call(G.has2_485, undefined, t99917, uint32_t(2)); }); !truthy(t99918) ? t99918 : Value(less(z_46993, Value(2000.0), 0)); }); !truthy(t99919) ? t99919 : Value(less(z_46993, Value(100.0), 1)); }))) {
{
Value on13_47015 = Value(function(w6907, "on13", 1, {sd_47000, K_46991}, 2)); Value col_47016 = element(made(SHAPE(419), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_46993);
if (truthy(({ const Value t99920 = col_47016; !truthy(t99920) ? t99920 : Value(f125(K_46991, z_46993, i0_46994, N8_46995, x02_46996, dx_46997, SP_46998, Y_46999, col_47016, on13_47015, 0.96)); }))) {
{
double m3_47019 = ({ Value t99921 = get(K_46991, NM(166), SITE(65053)); (num(t99921) / num(add(z_46993, get(K_46991, NM(257), SITE(65054))))); }); Value seams2_47020 = element(made(SHAPE(419), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_46993);
for (Walk t99922(seams2_47020); t99922.next();) { const Value t99923 = listOf(t99922.now()); Value b_47021 = element(t99923, 0.0); Value q2_47022 = element(t99923, 1.0); Value h4_47023 = element(t99923, 2.0);
{
const Value t99924 = K_46991; needObject(t99924); Value c2_47024 = get(t99924, NM(110), SITE(65055)); Value l_47025 = Value(array());
{ double i_47027 = 0.0;
for (; less(Value(i_47027), N8_46995, 0); (void)(i_47027 = (i_47027 + 2.0))) {
(void)({ const Value t99926 = l_47025; ({ const Value t99927[] = {listed({add(x02_46996, Value((i_47027 * num(SP_46998)))), ({ Value t99930 = element(Y_46999, i_47027); add(t99930, Value((num(add(b_47021, Value((2.2 * num(({ const Value t99928[] = {sd_47000, add(Value(1690.0), b_47021), Value(({ double t99929 = (num(add(i0_46994, Value(i_47027))) * num(dx_46997)); (t99929 / (num(z_46993) * 0.2)); }))}; call(G.noise_30, undefined, t99928, uint32_t(3)); })))))) * m3_47019))); })})}; invoke(t99926, NM(5), SITE(65056), t99927, uint32_t(1)); }); });
} }
Value g_47026 = ({ const Value t99931 = c2_47024; ({ const Value t99932[] = {x02_46996, Value(0.0), add(x02_46996, Value(((num(N8_46995) - 1.0) * num(SP_46998)))), Value(0.0)}; invoke(t99931, NM(233), SITE(65057), t99932, uint32_t(4)); }); });
{ double e_47028 = 0.0;
for (; (e_47028 <= 8.0); (e_47028 = (e_47028 + 1.0))) {
(void)({ const Value t99934 = g_47026; ({ const Value t99935[] = {Value((e_47028 / 8.0)), ({ const Value t99936 = K_46991; ({ const Value t99937[] = {({ const Value t99938 = K_46991; ({ const Value t99939[] = {z_46993, ({ const Value t99940 = K_46991; ({ const Value t99941[] = {({ const Value t99942 = get(K_46991, NM(154), SITE(65058)); ({ const Value t99943[] = {q2_47022}; invoke(t99942, NM(237), SITE(65059), t99943, uint32_t(1)); }); }), Value(0.6)}; invoke(t99940, NM(253), SITE(65060), t99941, uint32_t(2)); }); })}; invoke(t99938, NM(256), SITE(65061), t99939, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t99944[] = {Value(f6907(Value((num(add(i0_46994, Value(({ double t99945 = (e_47028 / 8.0); (t99945 * (num(N8_46995) - 1.0)); })))) * num(dx_46997))), sd_47000, K_46991))}; call(G.clamp_25, undefined, t99944, uint32_t(1)); }))))}; invoke(t99936, NM(198), SITE(65062), t99937, uint32_t(2)); }); })}; invoke(t99934, NM(234), SITE(65063), t99935, uint32_t(2)); }); });
} }
(void)({ const Value t99946 = c2_47024; invoke(t99946, NM(141), SITE(65064), nullptr, uint32_t(0)); });
(void)({ const Value t99947 = l_47025; ({ const Value t99948[] = {Value(function(w6909, "", 2, {c2_47024}, 2))}; invoke(t99947, NM(12), SITE(65065), t99948, uint32_t(1)); }); });
for (Walk t99949(({ const Value t99952 = ({ const Value t99951 = l_47025; invoke(t99951, NM(197), SITE(65066), nullptr, uint32_t(0)); }); invoke(t99952, NM(187), SITE(65067), nullptr, uint32_t(0)); })); t99949.next();) { const Value t99950 = listOf(t99949.now()); Value x_47032 = element(t99950, 0.0); Value y_47033 = element(t99950, 1.0);
(void)({ const Value t99953 = c2_47024; ({ const Value t99954[] = {x_47032, add(y_47033, Value((num(h4_47023) * m3_47019)))}; invoke(t99953, NM(147), SITE(65068), t99954, uint32_t(2)); }); });
}
(void)({ const Value t99955 = c2_47024; invoke(t99955, NM(146), SITE(65069), nullptr, uint32_t(0)); });
(void)({ const Value t99956 = g_47026; set(c2_47024, NM(49), t99956, SITE(65070)); t99956; });
(void)({ const Value t99957 = c2_47024; invoke(t99957, NM(143), SITE(65071), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t99958(G.CLIFFS_471); t99958.next();) { Value k_47034 = t99958.now();
if (truthy(({ const Value t99960 = ({ const Value t99959[] = {K_46991, k_47034}; call(G.has2_485, undefined, t99959, uint32_t(2)); }); !truthy(t99960) ? t99960 : element(get(element(G.CLIFFS_471, k_47034), NM(109), SITE(65072)), z_46993); }))) {
{
Value C4_47035 = element(G.CLIFFS_471, k_47034);
(void)f123(K_46991, n3_46992, z_46993, i0_46994, N8_46995, x02_46996, dx_46997, SP_46998, Y_46999, made(SHAPE(1205), {Value(function(w6910, "share", 2, {C4_47035, sd_47000, K_46991, k_47034}, 2)), element(get(C4_47035, NM(109), SITE(65073)), z_46993), get(C4_47035, NM(156), SITE(65074)), get(C4_47035, NM(261), SITE(65075)), element(get(C4_47035, NM(265), SITE(65076)), z_46993), get(C4_47035, NM(179), SITE(65077))}));
}
}
}
return undefined;
}
// box2 17959
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value more7_47771 = c[0]; 
return ({ Obj* t101682 = object(9); t101682->put(NM(512), Value(1.5)); t101682->put(NM(513), Value((-12.1))); t101682->put(NM(407), Value(4.0)); t101682->put(NM(76), TX(6172)); t101682->put(NM(532), G.UNDER_593); t101682->put(NM(168), TX(6173)); t101682->put(NM(30), G.BOG_592); t101682->put(NM(514), listed({Value((-12.1)), Value(1.0)})); copyInto(t101682, more7_47771); Value{t101682}; });
}
// rnd 19488
Value w7188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t102867 = get(self, NM(809), SITE(67300)); invoke(t102867, NM(1250), SITE(67301), nullptr, uint32_t(0)); });
}
// stage 19632
Value w7199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48270 = c[0]; Value v_48271 = c[1]; Value st4_48272 = c[2]; Value hit2_48273 = c[3]; Value tail3_48274 = c[4]; Value three_48275 = c[5]; 
Value T4_48276 = get(self, NM(809), SITE(67539)); Value l_48277 = get(T4_48276, NM(168), SITE(67540)); Value P14_48278 = ({ const Value t103047 = get(T4_48276, NM(1180), SITE(67541)); ({ const Value t103048[] = {add(s2_48270, Value(200.0))}; invoke(t103047, NM(6), SITE(67542), t103048, uint32_t(1)); }); }); double top2_48279 = (truthy(get(P14_48278, NM(448), SITE(67546))) ? ({ double t103049 = (num(get(P14_48278, NM(448), SITE(67543))) / 3.6); (t103049 * num(element(get(get(T4_48276, NM(809), SITE(67544)), NM(459), SITE(67545)), 0.0))); }) : 99.0); double u_48280 = Jmin(top2_48279, ({ Value t103053 = ({ const Value t103050 = T4_48276; ({ const Value t103051[] = {P14_48278}; invoke(t103050, NM(1870), SITE(67547), t103051, uint32_t(1)); }); }); (num(t103053) * (0.9 + (0.15 * num(({ const Value t103052 = self; invoke(t103052, NM(1250), SITE(67548), nullptr, uint32_t(0)); }))))); })); double at14_48281 = ({ double t103054 = (num(tail3_48274) * (truthy(three_48275) ? 0.55 : 1.0)); (t103054 + (truthy(three_48275) ? 0.0 : 0.7)); }); double tm_48282 = Jmax(at14_48281, ({ double t103055 = (G.FAR_651 + 6.0); (t103055 / num(add(v_48271, Value(u_48280)))); }));
if (truthy(({ const bool t103058 = less(Value(tm_48282), add(tail3_48274, Value((truthy(three_48275) ? (-0.4) : 1.1))), 1); t103058 ? Value(t103058) : ({ const Value t103056 = l_48277; ({ const Value t103057[] = {Value(function(w7200, "", 1, {s2_48270, v_48271}, 2))}; invoke(t103056, NM(8), SITE(67549), t103057, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_48283 = add(add(s2_48270, Value((tm_48282 * num(add(v_48271, Value(u_48280)))))), Value(5.0));
if (!truthy(({ const Value t103059 = self; ({ const Value t103060[] = {s2_48270, add(x_48283, Value(60.0)), get(P14_48278, NM(448), SITE(67550))}; invoke(t103059, NM(1523), SITE(67551), t103060, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t103067 = !truthy(({ const Value t103061 = self; ({ const Value t103062[] = {s2_48270, add(x_48283, Value(60.0))}; invoke(t103061, NM(2588), SITE(67552), t103062, uint32_t(2)); }); })); t103067 ? Value(t103067) : ({ const Value t103065 = ({ const Value t103063 = get(T4_48276, NM(30), SITE(67553)); ({ const Value t103064[] = {Value((num(x_48283) - 60.0)), add(x_48283, Value(60.0))}; invoke(t103063, NM(73), SITE(67554), t103064, uint32_t(2)); }); }); ({ const Value t103066[] = {Value(function(w7201, "", 1, {}, 2))}; invoke(t103065, NM(8), SITE(67555), t103066, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_48287 = (num(lengthOf(l_48277, SITE(67556))) - 1.0);
for (; (i_48287 >= 0.0); (i_48287 = (i_48287 - 1.0))) {
if ((((less(get(element(l_48277, i_48287), NM(96), SITE(67557)), Value(0.0), 0) && !truthy(get(element(l_48277, i_48287), NM(502), SITE(67558)))) && less(get(element(l_48277, i_48287), NM(64), SITE(67559)), s2_48270, 1)) && ({ Value t103069 = get(element(l_48277, i_48287), NM(64), SITE(67560)); less(t103069, add(x_48283, Value(90.0)), 0); }))) {
(void)({ const Value t103070 = l_48277; ({ const Value t103071[] = {Value(i_48287), Value(1.0)}; invoke(t103070, NM(292), SITE(67561), t103071, uint32_t(2)); }); });
}
} }
Value o_48284 = ({ const Value t103072 = T4_48276; ({ const Value t103073[] = {x_48283, Value((-1.0)), ({ const Value t103074 = get(T4_48276, NM(30), SITE(67562)); ({ const Value t103075[] = {x_48283, Value(0.0)}; invoke(t103074, NM(6), SITE(67563), t103075, uint32_t(2)); }); }), Value(0.0), get(st4_48272, NM(1377), SITE(67564)), null, Value(function(w7202, "", 1, {Value(u_48280)}, 2))}; invoke(t103072, NM(437), SITE(67565), t103073, uint32_t(7)); }); });
if ((!truthy(o_48284) || (u_48280 < 11.0))) {
{
if (truthy(o_48284)) {
(void)({ const Value t103076 = l_48277; ({ const Value t103077[] = {({ const Value t103078 = l_48277; ({ const Value t103079[] = {o_48284}; invoke(t103078, NM(334), SITE(67566), t103079, uint32_t(1)); }); }), Value(1.0)}; invoke(t103076, NM(292), SITE(67567), t103077, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t103080 = regex(TX(6196), ""); ({ const Value t103081[] = {get(o_48284, NM(117), SITE(67568))}; invoke(t103080, NM(196), SITE(67569), t103081, uint32_t(1)); }); }))) {
{
(void)({ const Value t103082 = l_48277; ({ const Value t103083[] = {({ const Value t103084 = l_48277; ({ const Value t103085[] = {o_48284}; invoke(t103084, NM(334), SITE(67570), t103085, uint32_t(1)); }); }), Value(1.0)}; invoke(t103082, NM(292), SITE(67571), t103083, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t103086 = u_48280; set(o_48284, NM(150), Value(t103086), SITE(67572)); t103086; });
(void)({ const Value t103087 = made(SHAPE(1248), {o_48284, hit2_48273, add(get(T4_48276, NM(105), SITE(67573)), Value(tm_48282)), Value(u_48280), three_48275, Value(top2_48279)}); set(self, NM(1127), t103087, SITE(67574)); t103087; });
({ const Value t103088 = get(self, NM(2180), SITE(67575)); const Value t103090 = get(t103088, NM(812), SITE(67576)); const double t103091 = (num(t103090) + 1.0); set(t103088, NM(812), Value(t103091), SITE(67577)); t103091; });
(void)({ const Value t103094 = ({ const Value t103092 = self; ({ const Value t103093[] = {st4_48272}; invoke(t103092, NM(276), SITE(67578), t103093, uint32_t(1)); }); }); set(self, NM(474), t103094, SITE(67579)); t103094; });
return Value(true);
}
// lean 20067
Value w7236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_48458 = c[0]; 
Value T4_48459 = get(self, NM(809), SITE(68053)); Value me_48460 = ({ const Value t103519[] = {T4_48459}; call(G.mine_664, undefined, t103519, uint32_t(1)); }); Value v_48461 = get(T4_48459, NM(150), SITE(68054));
Box* need3_48462 = box(Value(0.0)); Box* when_48463 = box(Value(9.0)); Box* who4_48464 = box(null);
if (less(v_48461, Value(3.0), 1)) {
for (Walk t103520(get(T4_48459, NM(168), SITE(68055))); t103520.next();) { Value o_48469 = t103520.now();
{
if (truthy(get(o_48469, NM(502), SITE(68056)))) {
continue;
}
double u_48470 = (num(v_48461) - ({ Value t103521 = get(o_48469, NM(150), SITE(68057)); (num(t103521) * num(get(o_48469, NM(96), SITE(68058)))); })); double d_48471 = ({ Value t103522 = get(o_48469, NM(64), SITE(68059)); (num(t103522) - num(get(T4_48459, NM(64), SITE(68060)))); }); double far6_48472 = (less(get(o_48469, NM(96), SITE(68061)), Value(0.0), 1) ? G.SOON2_668 : 1.7);
if ((((u_48470 < 0.5) || (d_48471 < ({ double t103523 = ((-num(get(o_48469, NM(11), SITE(68062)))) / 2.0); (t103523 - num(get(me_48460, NM(167), SITE(68063)))); }))) || (({ double t103524 = (d_48471 - (num(get(o_48469, NM(11), SITE(68064))) / 2.0)); (t103524 - num(get(me_48460, NM(167), SITE(68065)))); }) > (u_48470 * far6_48472)))) {
continue;
}
(void)({ const Value t103525 = f466(T4_48459, o_48469, G.B_669); ({ const Value t103526[] = {Value(function(w7237, "", 2, {me_48460, Value(u_48470), Value(far6_48472), o_48469, want_48458, T4_48459, Value(reinterpret_cast<uint64_t>(when_48463), 0), Value(reinterpret_cast<uint64_t>(need3_48462), 0), Value(reinterpret_cast<uint64_t>(who4_48464), 0), self}, 2))}; invoke(t103525, NM(12), SITE(68066), t103526, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_48464->v)) {
{
if ((({ const Value t103527 = self; const Value t103529 = get(t103527, NM(850), SITE(68067)); const double t103530 = (num(t103529) - num(get(T4_48459, NM(2602), SITE(68068)))); set(t103527, NM(850), Value(t103530), SITE(68069)); t103530; }) < 0.0)) {
(void)({ const double t103531 = 0.0; set(self, NM(2545), Value(t103531), SITE(68070)); t103531; });
}
}
} else {
{
(void)({ const Value t103532 = who4_48464->v; set(self, NM(889), t103532, SITE(68071)); t103532; });
if (!truthy(get(self, NM(2545), SITE(68072)))) {
({ const Value t103533 = self; const Value t103535 = get(t103533, NM(2600), SITE(68073)); const double t103536 = (num(t103535) + 1.0); set(t103533, NM(2600), Value(t103536), SITE(68074)); t103536; });
}
(void)({ const Value t103537 = need3_48462->v; set(self, NM(2545), t103537, SITE(68075)); t103537; });
(void)({ const double t103538 = 0.25; set(self, NM(850), Value(t103538), SITE(68076)); t103538; });
(void)({ const bool t103539 = true; set(T4_48459, NM(928), Value(t103539), SITE(68077)); t103539; });
}
}
if (!truthy(get(self, NM(2545), SITE(68078)))) {
return want_48458;
}
const Value t103542 = listOf(({ const Value t103540 = self; ({ const Value t103541[] = {(less(when_48463->v, Value(9.0), 0) ? add(when_48463->v, Value(0.1)) : Value(0.3))}; invoke(t103540, NM(398), SITE(68079), t103541, uint32_t(1)); }); })); Value lo_48465 = element(t103542, 0.0); Value hi_48466 = element(t103542, 1.0); Value y_48467 = ({ const Value t103543[] = {({ Value t103547 = (less(when_48463->v, Value(9.0), 0) ? ({ const Value t103544 = self; ({ const Value t103545[] = {when_48463->v}; invoke(t103544, NM(85), SITE(68080), t103545, uint32_t(1)); }); }) : Value((-num(({ const Value t103546[] = {get(T4_48459, NM(447), SITE(68081)), want_48458}; call(G.oursAt_41, undefined, t103546, uint32_t(2)); }))))); add(t103547, get(self, NM(2545), SITE(68082))); }), lo_48465, hi_48466}; call(G.clamp_25, undefined, t103543, uint32_t(3)); }); double a2_48468 = ({ double t103548 = (-num(y_48467)); (t103548 / G.LANE2_666); });
return ((a2_48468 < 0.0) ? Value(((-num(y_48467)) / 2.4)) : ({ const Value t103549 = get(T4_48459, NM(527), SITE(68083)); ({ const Value t103550[] = {Value(a2_48468)}; invoke(t103549, NM(904), SITE(68084), t103550, uint32_t(1)); }); }));
}
// meet 20183
Value w7247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48519 = c[0]; Value q2_48520 = c[1]; Value W8_48521 = c[2]; Value t103670 = c[3]; if (t103670.undef()) t103670 = Value(1.2); Value pad2_48522 = t103670; 
double d_48523 = ({ Value t103671 = get(q2_48520, NM(64), SITE(68206)); (num(t103671) - num(get(o_48519, NM(64), SITE(68207)))); }); double u_48524 = ({ double t103674 = ({ Value t103672 = get(q2_48520, NM(150), SITE(68208)); (num(t103672) * num(get(q2_48520, NM(96), SITE(68209)))); }); (t103674 - ({ Value t103673 = get(o_48519, NM(150), SITE(68210)); (num(t103673) * num(get(o_48519, NM(96), SITE(68211)))); })); }); Value L2_48525 = add(Value((num(({ Value t103675 = get(q2_48520, NM(11), SITE(68212)); add(t103675, get(o_48519, NM(11), SITE(68213))); })) / 2.0)), pad2_48522);
if ((std::fabs(u_48524) < 0.05)) {
return (less(Value(std::fabs(d_48523)), L2_48525, 0) ? listed({Value(0.0), W8_48521}) : null);
}
Value a2_48526 = Value((((-num(L2_48525)) - d_48523) / u_48524)); Value b_48527 = Value(((num(L2_48525) - d_48523) / u_48524));
if (({ Value t103676 = a2_48526; less(t103676, b_48527, 1); })) {
(void)({ const Value t103677 = listed({b_48527, a2_48526}); const Value t103678 = listOf(t103677); a2_48526 = element(t103678, 0.0); b_48527 = element(t103678, 1.0); t103677; });
}
return ((less(b_48527, Value(0.0), 0) || less(a2_48526, W8_48521, 1)) ? null : listed({Value(Jmax(0.0, num(a2_48526))), Value(Jmin(num(W8_48521), num(b_48527)))}));
}
// lick 22232
Value w7375(const Call& c) { Globals& G = *now_; (void)c;     Value t_49368 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t106234[] = {Value((num(t_49368) * 3.0))}; call(G.sin2_708, undefined, t106234, uint32_t(1)); })))))}), G.E_722, Value((0.08 * num(({ const Value t106235[] = {Value((num(t_49368) * 3.0))}; call(G.sin2_708, undefined, t106235, uint32_t(1)); }))))});
}
// siteat 22268
Value w7390(const Call& c) { Globals& G = *now_; (void)c;     Value t_49391 = c[0]; 
Value u_49392 = ({ const Value t106271[] = {t_49391, Value(3.6), Value(0.5)}; call(G.tog_719, undefined, t106271, uint32_t(3)); });
return made(SHAPE(1289), {Value(0.47), Value(0.06), ({ const Value t106272[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_49392}; call(G.mid2_720, undefined, t106272, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// low 22353
Value w7435(const Call& c) { Globals& G = *now_; (void)c;     Value t_49445 = c[0]; 
return made(SHAPE(1305), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t106369[] = {Value((num(t_49445) * 4.0))}; call(G.sin2_708, undefined, t106369, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// function 23417
Value w7508(const Call& c) { Globals& G = *now_; (void)c;     Value __49607 = c[0]; Value i_49608 = c[1]; 
double x_49609 = ((-0.8) + (1.45 * num(({ const Value t106636[] = {Value(5.0), i_49608}; call(G.hash_29, undefined, t106636, uint32_t(2)); })))); double y_49610 = (0.42 + (0.58 * num(({ const Value t106637[] = {Value(6.0), i_49608}; call(G.hash_29, undefined, t106637, uint32_t(2)); })))); double r_49611 = (0.016 + (0.05 * Jpow(num(({ const Value t106638[] = {Value(7.0), i_49608}; call(G.hash_29, undefined, t106638, uint32_t(2)); })), 2.0)));
return glue({TX(1625), Value((x_49609 - r_49611)), TX(190), Value(y_49610), TX(1423), Value(r_49611), TX(190), Value(r_49611), TX(2510), Value((2.0 * r_49611)), TX(6221), Value(r_49611), TX(190), Value(r_49611), TX(2510), Value(((-2.0) * r_49611)), TX(6222)});
}
// spines 25544
Value w7523(const Call& c) { Globals& G = *now_; (void)c;     Value from3_49694 = c[0]; Value to_49695 = c[1]; Value n3_49696 = c[2]; Value h4_49697 = c[3]; Value y_49698 = c[4]; 
Value s2_49699 = TX(26);
{ double i_49700 = 0.0;
for (; less(Value(i_49700), n3_49696, 0); (i_49700 = (i_49700 + 1.0))) {
{
double u_49701 = ({ double t106771 = i_49700; (t106771 / (num(n3_49696) - 1.0)); }); Value X_49702 = ({ const Value t106772[] = {from3_49694, to_49695, Value(u_49701)}; call(G.mix_26, undefined, t106772, uint32_t(3)); }); Value Y_49703 = ({ const Value t106773[] = {X_49702}; call(y_49698, undefined, t106773, uint32_t(1)); }); double H6_49704 = ({ Value t106776 = ({ const Value t106774[] = {Value(u_49701)}; call(h4_49697, undefined, t106774, uint32_t(1)); }); (num(t106776) * (0.8 + (0.4 * num(({ const Value t106775[] = {Value(i_49700), Value(77.0)}; call(G.hash_29, undefined, t106775, uint32_t(2)); }))))); }); double w_49705 = ((num(({ const Value t106777[] = {Value((num(to_49695) - num(from3_49694)))}; call(G.abs3_784, undefined, t106777, uint32_t(1)); })) / num(n3_49696)) * 0.62);
(void)(s2_49699 = ({ Value t106798 = s2_49699; add(t106798, glue({TX(1625), ({ const Value t106778 = add(X_49702, Value(w_49705)); ({ const Value t106779[] = {Value(4.0)}; invoke(t106778, NM(157), SITE(71258), t106779, uint32_t(1)); }); }), TX(190), ({ const Value t106780 = Value((num(Y_49703) - 0.008)); ({ const Value t106781[] = {Value(4.0)}; invoke(t106780, NM(157), SITE(71259), t106781, uint32_t(1)); }); }), TX(1507), ({ const Value t106782 = add(X_49702, Value(0.002)); ({ const Value t106783[] = {Value(4.0)}; invoke(t106782, NM(157), SITE(71260), t106783, uint32_t(1)); }); }), TX(190), ({ const Value t106784 = add(Y_49703, Value((H6_49704 * 0.6))); ({ const Value t106785[] = {Value(4.0)}; invoke(t106784, NM(157), SITE(71261), t106785, uint32_t(1)); }); }), TX(190), ({ const Value t106786 = Value((num(X_49702) - (H6_49704 * 0.62))); ({ const Value t106787[] = {Value(4.0)}; invoke(t106786, NM(157), SITE(71262), t106787, uint32_t(1)); }); }), TX(190), ({ const Value t106788 = add(Y_49703, Value(H6_49704)); ({ const Value t106789[] = {Value(4.0)}; invoke(t106788, NM(157), SITE(71263), t106789, uint32_t(1)); }); }), TX(1507), ({ const Value t106790 = Value((num(X_49702) - (w_49705 * 0.9))); ({ const Value t106791[] = {Value(4.0)}; invoke(t106790, NM(157), SITE(71264), t106791, uint32_t(1)); }); }), TX(190), ({ const Value t106792 = add(Y_49703, Value((H6_49704 * 0.3))); ({ const Value t106793[] = {Value(4.0)}; invoke(t106792, NM(157), SITE(71265), t106793, uint32_t(1)); }); }), TX(190), ({ const Value t106794 = Value((num(X_49702) - w_49705)); ({ const Value t106795[] = {Value(4.0)}; invoke(t106794, NM(157), SITE(71266), t106795, uint32_t(1)); }); }), TX(190), ({ const Value t106796 = Value((num(Y_49703) - 0.008)); ({ const Value t106797[] = {Value(4.0)}; invoke(t106796, NM(157), SITE(71267), t106797, uint32_t(1)); }); }), TX(3439)})); }));
}
} }
return s2_49699;
}
// knee 26252
Value w7549(const Call& c) { (void)c;     Value r_49787 = c[0]; Value k_49788 = c[1]; Value s2_49789 = c[2]; 
return (less(r_49787, k_49788, 2) ? r_49787 : add(k_49788, Value(((num(r_49787) - num(k_49788)) * num(s2_49789)))));
}
// function 26408
Value w7566(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_49851 = c.fn->held_()[0]; const Value n3_49850 = c.fn->held_()[1]; const double m3_49852 = num(c.fn->held_()[2]);  Value __49859 = c[0]; Value i_49860 = c[1]; 
return ({ const Value t107056 = self; ({ const Value t107057[] = {Value(f7565(i_49860, n3_49850, m3_49852)), side7_49851}; invoke(t107056, NM(2202), SITE(71461), t107057, uint32_t(2)); }); });
}
// flat 27567
Value w7669(const Call& c) { (void)c;     Value h4_50194 = c[0]; Value th_50195 = c[1]; Value t107988 = c[2]; if (t107988.undef()) t107988 = Value(17.0); Value w_50196 = t107988; 
return Value(function(w7670, "", 5, {w_50196, th_50195}, 2));
}
// function 28590
static Sleeper g7763(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_50562 = c.fn->held_()[0]; Value S37_50563 = c[0]; 
Value n3_50564 = ({ const Value t109468 = S37_50563; ({ const Value t109469[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t109468, NM(899), SITE(73501), t109469, uint32_t(3)); }); }); Value t_50565 = ({ const Value t109470[] = {S37_50563}; call(G.table3_966, undefined, t109470, uint32_t(1)); }); Value l_50566 = Value(array()); Value c2_50567 = ({ const Value t109471 = S37_50563; ({ const Value t109472[] = {TX(1287), Value((num(get(S37_50563, NM(0), SITE(73502))) - 1.8)), get(S37_50563, NM(88), SITE(73503)), made(SHAPE(183), {({ const Value t109473 = S37_50563; ({ const Value t109474[] = {TX(951), TX(819), TX(112)}; invoke(t109473, NM(899), SITE(73504), t109474, uint32_t(3)); }); })})}; invoke(t109471, NM(907), SITE(73505), t109472, uint32_t(4)); }); });
(void)({ const bool t109476 = ({ const bool t109475 = true; set(c2_50567, NM(931), Value(t109475), SITE(73506)); t109475; }); set(t_50565, NM(931), Value(t109476), SITE(73507)); t109476; });
{ double i_50570 = 0.0;
for (; less(Value(i_50570), n3_50564, 0); (i_50570 = (i_50570 + 1.0))) {
{
Value a2_50571 = ({ const Value t109478 = S37_50563; ({ const Value t109479[] = {({ const Value t109480 = S37_50563; ({ const Value t109481[] = {({ const Value t109482 = get(o_50562, NM(889), SITE(73508)); truthy(t109482) ? t109482 : listed({TX(662), TX(876), TX(934), TX(711), TX(16), TX(661)}); })}; invoke(t109480, NM(899), SITE(73509), t109481, uint32_t(1)); }); }), TX(35)}; invoke(t109478, NM(900), SITE(73510), t109479, uint32_t(2)); }); });
(void)({ const Value t109483 = a2_50571; const Value t109485 = get(t109483, NM(0), SITE(73511)); const double t109486 = (num(t109485) - (i_50570 * 0.9)); set(t109483, NM(0), Value(t109486), SITE(73512)); t109486; });
(void)({ const Value t109487 = l_50566; ({ const Value t109488[] = {a2_50571}; invoke(t109487, NM(5), SITE(73513), t109488, uint32_t(1)); }); });
}
} }
Value X_50568 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t109489 = S37_50563; ({ Arr* t109490 = array(1); spread(t109490, ({ const Value t109491 = l_50566; ({ const Value t109492[] = {Value(function(w7764, "", 2, {S37_50563, X_50568}, 2))}; invoke(t109491, NM(41), SITE(73514), t109492, uint32_t(1)); }); })); const Value t109490r = invoke(t109489, NM(240), SITE(73515), t109490->a, uint32_t(t109490->n)); keep(t109490); t109490r; }); })});
(void)(co_await Each{({ const Value t109493 = element(l_50566, 0.0); ({ const Value t109494[] = {TX(173), Value(2.4)}; invoke(t109493, NM(902), SITE(73516), t109494, uint32_t(2)); }); })});
(void)({ const bool t109496 = ({ const bool t109495 = false; set(c2_50567, NM(931), Value(t109495), SITE(73517)); t109495; }); set(t_50565, NM(931), Value(t109496), SITE(73518)); t109496; });
Value seats2_50569 = ({ const Value t109497 = l_50566; ({ const Value t109498[] = {Value(function(w7765, "", 2, {X_50568, S37_50563}, 2))}; invoke(t109497, NM(41), SITE(73519), t109498, uint32_t(1)); }); });
{ double r_50576 = 0.0;
for (; ({ double t109502 = r_50576; less(Value(t109502), ({ const Value t109500 = S37_50563; ({ const Value t109501[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t109500, NM(899), SITE(73520), t109501, uint32_t(3)); }); }), 0); }); (r_50576 = (r_50576 + 1.0))) {
{
(void)(co_await Each{({ const Value t109503 = S37_50563; ({ Arr* t109504 = array(1); spread(t109504, ({ const Value t109505 = l_50566; ({ const Value t109506[] = {Value(function(w7766, "", 1, {S37_50563, o_50562}, 2))}; invoke(t109505, NM(41), SITE(73521), t109506, uint32_t(1)); }); })); const Value t109504r = invoke(t109503, NM(240), SITE(73522), t109504->a, uint32_t(t109504->n)); keep(t109504); t109504r; }); })});
if (truthy(({ const Value t109507 = S37_50563; ({ const Value t109508[] = {Value(0.35)}; invoke(t109507, NM(584), SITE(73523), t109508, uint32_t(1)); }); }))) {
(void)({ const Value t109509 = S37_50563; ({ const Value t109510[] = {({ const Value t109511 = S37_50563; ({ const Value t109512[] = {TX(722), TX(1024), TX(948)}; invoke(t109511, NM(899), SITE(73524), t109512, uint32_t(3)); }); }), Value((-22.0)), element(l_50566, 0.0)}; invoke(t109509, NM(882), SITE(73525), t109510, uint32_t(3)); }); });
}
if (truthy(({ const Value t109513 = S37_50563; ({ const Value t109514[] = {Value(0.12)}; invoke(t109513, NM(584), SITE(73526), t109514, uint32_t(1)); }); }))) {
(void)({ const Value t109515 = S37_50563; ({ const Value t109516[] = {TX(926), Value((-24.0)), element(l_50566, 0.0)}; invoke(t109515, NM(882), SITE(73527), t109516, uint32_t(3)); }); });
}
if (truthy(({ const Value t109519 = get(o_50562, NM(539), SITE(73528)); !truthy(t109519) ? t109519 : ({ const Value t109517 = S37_50563; ({ const Value t109518[] = {Value(0.3)}; invoke(t109517, NM(584), SITE(73529), t109518, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t109520 = o_50562; ({ const Value t109521[] = {S37_50563, l_50566}; invoke(t109520, NM(539), SITE(73530), t109521, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t109522 = l_50566; ({ const Value t109523[] = {Value(function(w7767, "", 1, {}, 2))}; invoke(t109522, NM(12), SITE(73531), t109523, uint32_t(1)); }); });
(void)({ const Value t109524 = seats2_50569; ({ const Value t109525[] = {Value(function(w7768, "", 1, {}, 2))}; invoke(t109524, NM(12), SITE(73532), t109525, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109526 = S37_50563; ({ Arr* t109527 = array(2); t109527->push(({ const Value t109528 = element(l_50566, 0.0); ({ const Value t109529[] = {TX(173), Value(3.0)}; invoke(t109528, NM(902), SITE(73533), t109529, uint32_t(2)); }); })); spread(t109527, ({ const Value t109532 = ({ const Value t109530 = l_50566; ({ const Value t109531[] = {Value(1.0)}; invoke(t109530, NM(197), SITE(73534), t109531, uint32_t(1)); }); }); ({ const Value t109533[] = {Value(function(w7769, "", 1, {S37_50563}, 2))}; invoke(t109532, NM(41), SITE(73535), t109533, uint32_t(1)); }); })); const Value t109527r = invoke(t109526, NM(240), SITE(73536), t109527->a, uint32_t(t109527->n)); keep(t109527); t109527r; }); })});
(void)({ const bool t109535 = ({ const bool t109534 = true; set(c2_50567, NM(908), Value(t109534), SITE(73537)); t109534; }); set(t_50565, NM(908), Value(t109535), SITE(73538)); t109535; });
(void)(co_await Each{({ const Value t109536 = S37_50563; ({ Arr* t109537 = array(1); spread(t109537, ({ const Value t109538 = l_50566; ({ const Value t109539[] = {Value(function(w7770, "", 1, {}, 2))}; invoke(t109538, NM(41), SITE(73539), t109539, uint32_t(1)); }); })); const Value t109537r = invoke(t109536, NM(240), SITE(73540), t109537->a, uint32_t(t109537->n)); keep(t109537); t109537r; }); })});
co_return undefined;
}
Value w7763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28623
Value w7770(const Call& c) { (void)c;     Value a2_50583 = c[0]; 
return ({ const Value t109564 = a2_50583; ({ const Value t109565[] = {Value(1.0)}; invoke(t109564, NM(904), SITE(73559), t109565, uint32_t(1)); }); });
}
// function 28625
Value w7772(const Call& c) { (void)c;   const Value S37_50584 = c.fn->held_()[0]; const Value who4_50585 = c.fn->held_()[1]; const Value from3_50587 = c.fn->held_()[2]; const Value gap3_50588 = c.fn->held_()[3];  Value __50589 = c[0]; Value i_50590 = c[1]; 
Value a2_50591 = ({ const Value t109570 = S37_50584; ({ const Value t109571[] = {(truthy(({ const Value t109575 = global(NM(136), SITE(73563)); ({ const Value t109576[] = {who4_50585}; invoke(t109575, NM(1445), SITE(73564), t109576, uint32_t(1)); }); })) ? ({ const Value t109572 = S37_50584; ({ const Value t109573[] = {who4_50585}; invoke(t109572, NM(899), SITE(73562), t109573, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_50585)), TX(98)) ? ({ const Value t109574[] = {S37_50584, i_50590}; call(who4_50585, undefined, t109574, uint32_t(2)); }) : who4_50585)), from3_50587}; invoke(t109570, NM(900), SITE(73565), t109571, uint32_t(2)); }); });
(void)({ const Value t109577 = a2_50591; const Value t109579 = get(t109577, NM(0), SITE(73566)); const double t109580 = (num(t109579) - ((num(get(a2_50591, NM(96), SITE(73567))) * num(i_50590)) * num(gap3_50588))); set(t109577, NM(0), Value(t109580), SITE(73568)); t109580; });
return a2_50591;
}
// function 32684
static Sleeper g7812(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50694 = c[0]; 
Value o_50695 = ({ const Value t110048 = S37_50694; ({ const Value t110049[] = {TX(674), ({ const Value t110050 = S37_50694; ({ const Value t110051[] = {TX(35), TX(32)}; invoke(t110050, NM(899), SITE(73918), t110051, uint32_t(2)); }); })}; invoke(t110048, NM(900), SITE(73919), t110049, uint32_t(2)); }); }); Value d_50696 = ({ const Value t110052 = S37_50694; ({ const Value t110053[] = {({ const Value t110054[] = {S37_50694}; call(G.breed_989, undefined, t110054, uint32_t(1)); }), o_50695}; invoke(t110052, NM(901), SITE(73920), t110053, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110055 = o_50695; ({ const Value t110056[] = {Value(({ Value t110057 = get(S37_50694, NM(0), SITE(73921)); (num(t110057) - num(get(o_50695, NM(96), SITE(73922)))); })), get(S37_50694, NM(88), SITE(73923))}; invoke(t110055, NM(898), SITE(73924), t110056, uint32_t(2)); }); })});
(void)({ const Value t110060 = ({ const Value t110058 = S37_50694; ({ const Value t110059[] = {TX(49), TX(50), TX(752)}; invoke(t110058, NM(899), SITE(73925), t110059, uint32_t(3)); }); }); set(o_50695, NM(95), t110060, SITE(73926)); t110060; });
(void)({ const Value t110061 = (equal(get(o_50695, NM(95), SITE(73927)), TX(49)) ? TX(49) : ({ 0.0; undefined; })); set(o_50695, NM(10), t110061, SITE(73928)); t110061; });
(void)(co_await Each{({ const Value t110062[] = {S37_50694, d_50696, ({ const Value t110063 = S37_50694; ({ const Value t110064[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t110063, NM(899), SITE(73929), t110064, uint32_t(3)); }); })}; call(G.sniff_5573, undefined, t110062, uint32_t(3)); })});
(void)(co_await Each{({ const Value t110065[] = {S37_50694, d_50696}; call(G.pee_5574, undefined, t110065, uint32_t(2)); })});
if (truthy(({ const Value t110066 = S37_50694; ({ const Value t110067[] = {Value(0.3)}; invoke(t110066, NM(584), SITE(73930), t110067, uint32_t(1)); }); }))) {
{
(void)({ const bool t110068 = true; set(d_50696, NM(903), Value(t110068), SITE(73931)); t110068; });
(void)(co_await Each{({ const Value t110069 = d_50696; ({ const Value t110070[] = {TX(51), Value(0.5)}; invoke(t110069, NM(902), SITE(73932), t110070, uint32_t(2)); }); })});
(void)({ const double t110071 = (-num(get(d_50696, NM(96), SITE(73933)))); set(d_50696, NM(96), Value(t110071), SITE(73934)); t110071; });
(void)({ const Value t110072 = S37_50694; ({ const Value t110073[] = {TX(1776), get(d_50696, NM(0), SITE(73935)), get(d_50696, NM(88), SITE(73936)), made(SHAPE(905), {Value(1.0)})}; invoke(t110072, NM(907), SITE(73937), t110073, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t110074 = S37_50694; ({ const Value t110075[] = {Value(1.2)}; invoke(t110074, NM(835), SITE(73938), t110075, uint32_t(1)); }); })});
(void)({ const bool t110076 = false; set(d_50696, NM(903), Value(t110076), SITE(73939)); t110076; });
}
}
(void)({ const Value t110077 = TX(51); set(o_50695, NM(95), t110077, SITE(73940)); t110077; });
(void)({ const Value t110078 = ({ 0.0; undefined; }); set(o_50695, NM(10), t110078, SITE(73941)); t110078; });
(void)(co_await Each{({ const Value t110079 = o_50695; ({ const Value t110080[] = {Value((equal(get(o_50695, NM(80), SITE(73942)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t110079, NM(904), SITE(73943), t110080, uint32_t(1)); }); })});
co_return undefined;
}
Value w7812(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7812(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33332
static Sleeper g7872(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50867 = c[0]; 
Value a2_50868 = ({ const Value t111369 = S37_50867; ({ const Value t111370[] = {TX(934), TX(35)}; invoke(t111369, NM(900), SITE(74852), t111370, uint32_t(2)); }); }); Value b_50869 = ({ const Value t111371 = S37_50867; ({ const Value t111372[] = {({ const Value t111373 = S37_50867; ({ const Value t111374[] = {TX(711), TX(662), TX(708)}; invoke(t111373, NM(899), SITE(74853), t111374, uint32_t(3)); }); }), TX(32)}; invoke(t111371, NM(900), SITE(74854), t111372, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111375 = S37_50867; ({ const Value t111376[] = {({ const Value t111377 = a2_50868; ({ const Value t111378[] = {Value((num(get(S37_50867, NM(0), SITE(74855))) - 2.0)), get(S37_50867, NM(88), SITE(74856))}; invoke(t111377, NM(898), SITE(74857), t111378, uint32_t(2)); }); }), ({ const Value t111379 = b_50869; ({ const Value t111380[] = {add(get(S37_50867, NM(0), SITE(74858)), Value(2.0)), get(S37_50867, NM(88), SITE(74859))}; invoke(t111379, NM(898), SITE(74860), t111380, uint32_t(2)); }); })}; invoke(t111375, NM(240), SITE(74861), t111376, uint32_t(2)); }); })});
{ double i_50870 = 0.0;
for (; (i_50870 < 5.0); (i_50870 = (i_50870 + 1.0))) {
{
const Value t111382 = listOf((truthy(double(i32(i_50870) & i32(1.0))) ? listed({b_50869, a2_50868}) : listed({a2_50868, b_50869}))); Value p_50871 = element(t111382, 0.0); Value q2_50872 = element(t111382, 1.0);
(void)(co_await Each{({ const Value t111383 = p_50871; ({ const Value t111384[] = {TX(778), Value(1.0), made(SHAPE(177), {Value((equal(p_50871, a2_50868) ? 1.0 : (-1.0)))})}; invoke(t111383, NM(902), SITE(74862), t111384, uint32_t(3)); }); })});
Value s2_50873 = ({ const Value t111385 = S37_50867; ({ const Value t111386[] = {TX(935), get(p_50871, NM(0), SITE(74863)), get(S37_50867, NM(88), SITE(74864)), made(SHAPE(1350), {Value(true)})}; invoke(t111385, NM(907), SITE(74865), t111386, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t111387 = p_50871; ({ const Value t111388[] = {TX(925), Value(1.0)}; invoke(t111387, NM(902), SITE(74866), t111388, uint32_t(2)); }); })});
(void)({ const bool t111389 = false; set(s2_50873, NM(931), Value(t111389), SITE(74867)); t111389; });
double t_50874 = 0.0;
while ((t_50874 < 1.0)) {
{
(void)(t_50874 = ({ double t111390 = t_50874; (t111390 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t111394 = ({ Value t111393 = get(p_50871, NM(0), SITE(74868)); add(t111393, Value(({ double t111392 = ({ Value t111391 = get(q2_50872, NM(0), SITE(74869)); (num(t111391) - num(get(p_50871, NM(0), SITE(74870)))); }); (t111392 * t_50874); }))); }); set(s2_50873, NM(0), t111394, SITE(74871)); t111394; });
(void)({ const double t111397 = ({ double t111396 = (1.2 + ({ double t111395 = (1.4 * t_50874); (t111395 * (1.0 - t_50874)); })); (t111396 - (0.3 * t_50874)); }); set(s2_50873, NM(616), Value(t111397), SITE(74872)); t111397; });
}
}
(void)({ const bool t111398 = true; set(s2_50873, NM(908), Value(t111398), SITE(74873)); t111398; });
if (truthy(({ const Value t111399 = S37_50867; ({ const Value t111400[] = {Value(0.6)}; invoke(t111399, NM(584), SITE(74874), t111400, uint32_t(1)); }); }))) {
{
(void)({ const Value t111401 = S37_50867; ({ const Value t111402[] = {TX(948), Value((-18.0)), p_50871}; invoke(t111401, NM(882), SITE(74875), t111402, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111403 = q2_50872; ({ const Value t111404[] = {(truthy(({ const Value t111405 = S37_50867; ({ const Value t111406[] = {Value(0.3)}; invoke(t111405, NM(584), SITE(74876), t111406, uint32_t(1)); }); })) ? TX(995) : TX(676)), Value(1.8)}; invoke(t111403, NM(902), SITE(74877), t111404, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t111407 = S37_50867; ({ const Value t111408[] = {({ const Value t111409 = a2_50868; ({ const Value t111410[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t111409, NM(904), SITE(74878), t111410, uint32_t(2)); }); }), ({ const Value t111411 = b_50869; ({ const Value t111412[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t111411, NM(904), SITE(74879), t111412, uint32_t(2)); }); })}; invoke(t111407, NM(240), SITE(74880), t111408, uint32_t(2)); }); })});
co_return undefined;
}
Value w7872(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7872(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33533
static Sleeper g7892(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50923 = c[0]; 
Value s2_50924 = ({ const Value t111791 = S37_50923; ({ const Value t111792[] = {TX(35), TX(32)}; invoke(t111791, NM(899), SITE(75145), t111792, uint32_t(2)); }); }); Value a2_50925 = ({ const Value t111793 = S37_50923; ({ const Value t111794[] = {({ const Value t111795 = S37_50923; ({ const Value t111796[] = {TX(902), TX(876), TX(662)}; invoke(t111795, NM(899), SITE(75146), t111796, uint32_t(3)); }); }), s2_50924}; invoke(t111793, NM(900), SITE(75147), t111794, uint32_t(2)); }); });
(void)({ const Value t111797 = TX(139); set(a2_50925, NM(10), t111797, SITE(75148)); t111797; });
(void)({ const Value t111800 = ({ const Value t111798 = S37_50923; ({ const Value t111799[] = {TX(847), TX(64), TX(6275)}; invoke(t111798, NM(899), SITE(75149), t111799, uint32_t(3)); }); }); set(a2_50925, NM(131), t111800, SITE(75150)); t111800; });
(void)(co_await Each{({ const Value t111801 = a2_50925; ({ const Value t111802[] = {get(S37_50923, NM(0), SITE(75151)), get(S37_50923, NM(88), SITE(75152))}; invoke(t111801, NM(898), SITE(75153), t111802, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111803 = a2_50925; ({ const Value t111804[] = {TX(49), Value(6.0), made(SHAPE(98), {TX(49)})}; invoke(t111803, NM(902), SITE(75154), t111804, uint32_t(3)); }); })});
if (truthy(({ const Value t111805 = S37_50923; ({ const Value t111806[] = {Value(0.3)}; invoke(t111805, NM(584), SITE(75155), t111806, uint32_t(1)); }); }))) {
{
Value c2_50926 = ({ const Value t111807 = S37_50923; ({ const Value t111808[] = {TX(139), add(get(S37_50923, NM(0), SITE(75156)), Value(0.4)), get(S37_50923, NM(88), SITE(75157))}; invoke(t111807, NM(907), SITE(75158), t111808, uint32_t(3)); }); });
(void)({ const Value t111809 = S37_50923; ({ const Value t111810[] = {TX(974), Value((-18.0)), c2_50926}; invoke(t111809, NM(882), SITE(75159), t111810, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111811 = a2_50925; ({ const Value t111812[] = {TX(916), Value(1.6), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t111811, NM(902), SITE(75160), t111812, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111813 = a2_50925; ({ const Value t111814[] = {TX(779), Value(4.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t111813, NM(902), SITE(75161), t111814, uint32_t(3)); }); })});
(void)({ const bool t111815 = true; set(c2_50926, NM(908), Value(t111815), SITE(75162)); t111815; });
}
}
(void)(co_await Each{({ const Value t111816 = a2_50925; ({ const Value t111817[] = {Value((equal(s2_50924, TX(35)) ? 1.0 : (-1.0)))}; invoke(t111816, NM(904), SITE(75163), t111817, uint32_t(1)); }); })});
co_return undefined;
}
Value w7892(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7892(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 34638
static Sleeper g7941(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_51124 = c[0]; 
Value t_51125 = Value(0.0);
while (less(t_51125, secs_51124, 0)) {
(void)(t_51125 = ({ Value t112431 = t_51125; add(t112431, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7941(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7941(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35181
Value w8040(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_51409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_51408 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_51410 = c.fn->held_()[2];  const Value t113352 = listOf(c[0]); Value zb_51431 = element(t113352, 0.0); Value a3_51432 = element(t113352, 1.0); Value b_51433 = element(t113352, 2.0); 
return Value((less(({ const Value t113353[] = {Value((num(zb_51431) - num(z0_51409->v)))}; call(G.abs7_1023, undefined, t113353, uint32_t(1)); }), Value(0.85), 0) && (less(x02_51408->v, a3_51432, 2) ? (({ Value t113354 = x02_51408->v; less(t113354, Value((num(a3_51432) - 1.0)), 1); }) && less(x12_51410, a3_51432, 1)) : (({ Value t113355 = x02_51408->v; less(t113355, add(b_51433, Value(1.0)), 0); }) && less(x12_51410, b_51433, 0)))));
}
// function 35220
Value w8052(const Call& c) { (void)c;   const Value K_51460 = c.fn->held_()[0]; const Value a2_51458 = c.fn->held_()[1]; const Value X_51461 = c.fn->held_()[2]; const double m3_51462 = num(c.fn->held_()[3]);   
return ({ Value t113397 = ({ const Value t113389 = K_51460; ({ const Value t113390[] = {X_51461, get(a2_51458, NM(88), SITE(76594))}; invoke(t113389, NM(268), SITE(76595), t113390, uint32_t(2)); }); }); f1441(K_51460, a2_51458, t113397, ({ const Value t113391 = K_51460; ({ const Value t113392[] = {({ Value t113396 = ({ const Value t113393 = get(K_51460, NM(101), SITE(76596)); ({ const Value t113394[] = {X_51461}; invoke(t113393, NM(344), SITE(76597), t113394, uint32_t(1)); }); }); add(t113396, ({ const Value t113395 = get(a2_51458, NM(616), SITE(76598)); truthy(t113395) ? t113395 : Value(0.0); })); }), get(a2_51458, NM(88), SITE(76599))}; invoke(t113391, NM(269), SITE(76600), t113392, uint32_t(2)); }); }), m3_51462); });
}
// gearbox 43253
Value w8346(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1356;
}
// constructor 43345
Value w8385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52795 = c[0]; 
(void)({ const Value t116100 = w_52795; set(self, NM(30), t116100, SITE(78366)); t116100; });
(void)({ const Value t116101 = get(w_52795, NM(63), SITE(78367)); set(self, NM(63), t116101, SITE(78368)); t116101; });
(void)({ const Value t116103 = (truthy(({ Value t116102 = G.KEEP4_1193; element(t116102, get(get(w_52795, NM(63), SITE(78371)), NM(1), SITE(78372))); })) ? get(get(w_52795, NM(63), SITE(78369)), NM(1), SITE(78370)) : TX(12)); set(self, NM(1), t116103, SITE(78373)); t116103; });
(void)({ const Value t116105 = ({ Value t116104 = G.KEEP4_1193; element(t116104, get(self, NM(1), SITE(78374))); }); set(self, NM(968), t116105, SITE(78375)); t116105; });
(void)({ const Value t116110 = ({ Value t116109 = get(w_52795, NM(86), SITE(78376)); add(t116109, Value(Jmod(num(({ const Value t116107 = ({ Arr* t116106 = array(1); spread(t116106, get(get(w_52795, NM(63), SITE(78377)), NM(1), SITE(78378))); Value{t116106}; }); ({ const Value t116108[] = {Value(function(w8386, "", 2, {}, 2)), Value(7.0)}; invoke(t116107, NM(478), SITE(78379), t116108, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(86), t116110, SITE(78380)); t116110; });
(void)({ const Value t116112 = ({ Value t116111 = G.T_1191; element(t116111, get(self, NM(1), SITE(78381))); }); set(self, NM(809), t116112, SITE(78382)); t116112; });
(void)({ const Value t116113 = construct(global(NM(375), SITE(78383)), nullptr, uint32_t(0)); set(self, NM(154), t116113, SITE(78384)); t116113; });
(void)({ const Value t116114 = construct(global(NM(375), SITE(78385)), nullptr, uint32_t(0)); set(self, NM(1283), t116114, SITE(78386)); t116114; });
(void)({ const Value t116115 = construct(global(NM(375), SITE(78387)), nullptr, uint32_t(0)); set(self, NM(2462), t116115, SITE(78388)); t116115; });
(void)({ const Value t116116 = construct(global(NM(375), SITE(78389)), nullptr, uint32_t(0)); set(self, NM(614), t116116, SITE(78390)); t116116; });
(void)({ const Value t116117 = construct(global(NM(375), SITE(78391)), nullptr, uint32_t(0)); set(self, NM(777), t116117, SITE(78392)); t116117; });
return self;
}
// lane 43420
Value w8405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52853 = c[0]; Value side7_52854 = c[1]; Value l_52855 = c[2]; 
Value q2_52856 = ({ const Value t116230 = get(self, NM(30), SITE(78459)); ({ const Value t116231[] = {s2_52853}; invoke(t116230, NM(98), SITE(78460), t116231, uint32_t(1)); }); });
return (less(l_52855, Value((num((less(side7_52854, Value(0.0), 1) ? get(q2_52856, NM(97), SITE(78461)) : get(q2_52856, NM(200), SITE(78462)))) - 0.98)), 1) ? null : Value((less(side7_52854, Value(0.0), 1) ? (G.LANE_32 * num(l_52855)) : ({ double t116234 = ({ Value t116233 = ({ const Value t116232[] = {q2_52856}; call(G.base_39, undefined, t116232, uint32_t(1)); }); (num(t116233) - G.OURS_33); }); (t116234 + (G.LANE_32 * num(l_52855))); }))));
}
// bell2 44814
Value w8545(const Call& c) { (void)c;     Value x_53844 = c[0]; const Value t117725 = listOf(c[1]); Value m3_53845 = element(t117725, 0.0); Value w_53846 = element(t117725, 1.0); 
return Value(std::exp((-Jpow(((num(x_53844) - num(m3_53845)) / num(w_53846)), 2.0))));
}
// function 45647
Value w8579(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_54024 = c[0]; Value s2_54025 = c[1]; Value t_54026 = c[2]; 
return ({ const Value t118278 = self; ({ const Value t118279[] = {o_54024, s2_54025, t_54026}; invoke(t118278, NM(470), SITE(79400), t118279, uint32_t(3)); }); });
}
// function 47392
Value w8720(const Call& c) { (void)c;     Value a2_54837 = c[0]; Value b_54838 = c[1]; 
return add(a2_54837, b_54838);
}
// function 47487
Value w8730(const Call& c) { (void)c;   const Value b_54921 = c.fn->held_()[0]; const Value a2_54920 = c.fn->held_()[1];  Value q3_54930 = c[0]; 
return Value((((equal(get(q3_54930, NM(9), SITE(81737)), TX(45)) || equal(get(q3_54930, NM(9), SITE(81738)), TX(44))) && less(b_54921, get(q3_54930, NM(64), SITE(81739)), 1)) && less(a2_54920, get(q3_54930, NM(65), SITE(81740)), 0)));
}
// hub 48246
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value p_55644 = c[0]; Value t122171 = c[1]; if (t122171.undef()) t122171 = Value(object()); Value s2_55645 = t122171; 
if (truthy(get(s2_55645, NM(1053), SITE(82641)))) {
{
(void)({ const Value t122172 = p_55644; ({ const Value t122173[] = {Value(0.0), Value(0.0), Value(0.02), TX(6494), Value(0.8)}; invoke(t122172, NM(94), SITE(82642), t122173, uint32_t(5)); }); });
(void)({ const Value t122174 = p_55644; ({ const Value t122175[] = {Value(0.0), Value(0.0), Value(0.008), TX(204), Value(0.0)}; invoke(t122174, NM(94), SITE(82643), t122175, uint32_t(5)); }); });
(void)({ const Value t122176[] = {p_55644, Value(0.105), Value(0.1)}; call(G.caliper_1345, undefined, t122176, uint32_t(3)); });
return undefined;
}
}
Value R3_55646 = ({ const Value t122177 = get(s2_55645, NM(108), SITE(82644)); truthy(t122177) ? t122177 : Value(0.14); });
if (truthy(get(s2_55645, NM(1006), SITE(82645)))) {
{
(void)({ const Value t122178 = p_55644; ({ const Value t122179[] = {Value(0.0), Value(0.0), get(s2_55645, NM(1006), SITE(82646)), TX(1516), Value(0.0)}; invoke(t122178, NM(94), SITE(82647), t122179, uint32_t(5)); }); });
(void)({ const Value t122180 = get(p_55644, NM(0), SITE(82648)); invoke(t122180, NM(54), SITE(82649), nullptr, uint32_t(0)); });
(void)({ const Value t122181 = get(p_55644, NM(0), SITE(82650)); invoke(t122181, NM(141), SITE(82651), nullptr, uint32_t(0)); });
(void)({ const Value t122182 = get(p_55644, NM(0), SITE(82652)); ({ const Value t122183[] = {Value(0.0), Value(0.0), get(s2_55645, NM(1006), SITE(82653)), Value(0.0), Value(G.TAU27_1327)}; invoke(t122182, NM(158), SITE(82654), t122183, uint32_t(5)); }); });
(void)({ const Value t122184 = get(p_55644, NM(0), SITE(82655)); invoke(t122184, NM(262), SITE(82656), nullptr, uint32_t(0)); });
(void)({ const Value t122185 = p_55644; ({ const Value t122186[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_55645, NM(1006), SITE(82657))) * 1.05))})}), TX(6495), Value(0.045)}; invoke(t122185, NM(223), SITE(82658), t122186, uint32_t(3)); }); });
{ double n3_55647 = 0.0;
for (; (n3_55647 < 5.0); (n3_55647 = (n3_55647 + 1.0))) {
(void)({ const Value t122188 = p_55644; ({ const Value t122189[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_55647 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_55647 * 0.042)))})}), TX(3582), Value(0.017)}; invoke(t122188, NM(168), SITE(82659), t122189, uint32_t(3)); }); });
} }
(void)({ const Value t122190 = p_55644; ({ const Value t122191[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(6496), Value(0.035)}; invoke(t122190, NM(223), SITE(82660), t122191, uint32_t(3)); }); });
(void)({ const Value t122192 = get(p_55644, NM(0), SITE(82661)); invoke(t122192, NM(61), SITE(82662), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122193 = p_55644; ({ const Value t122194[] = {Value(0.0), Value(0.0), Value(0.075), TX(1618)}; invoke(t122193, NM(94), SITE(82663), t122194, uint32_t(4)); }); });
if (!equal(get(s2_55645, NM(215), SITE(82664)), Value(0.0))) {
(void)({ const Value t122195 = p_55644; ({ const Value t122196[] = {Value(0.0), ({ const Value t122197 = get(s2_55645, NM(1430), SITE(82665)); truthy(t122197) ? t122197 : Value(0.0); }), Value(function(w8792, "", 1, {s2_55645, R3_55646}, 2))}; invoke(t122195, NM(410), SITE(82666), t122196, uint32_t(3)); }); });
}
(void)({ const Value t122198 = p_55644; ({ const Value t122199[] = {Value(0.0), Value(0.0), Value(0.034), TX(6496)}; invoke(t122198, NM(94), SITE(82667), t122199, uint32_t(4)); }); });
{ double n3_55651 = 0.0;
for (; (n3_55651 < 5.0); (n3_55651 = (n3_55651 + 1.0))) {
(void)({ const Value t122201 = p_55644; ({ const Value t122202[] = {Value((std::cos(((({ double t122203 = n3_55651; (t122203 * G.TAU27_1327); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t122204 = n3_55651; (t122204 * G.TAU27_1327); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(6494), Value(0.6)}; invoke(t122201, NM(94), SITE(82668), t122202, uint32_t(5)); }); });
} }
if (!equal(get(s2_55645, NM(1101), SITE(82669)), null)) {
{
Value u_55652 = ({ const Value t122205 = get(s2_55645, NM(1101), SITE(82670)); truthy(t122205) ? t122205 : Value(0.0); }); Value a2_55653 = ({ const Value t122206[] = {Value(0.0), Value(1.05), u_55652}; call(G.mix5_1329, undefined, t122206, uint32_t(3)); });
(void)({ const Value t122207 = p_55644; ({ const Value t122208[] = {Value(({ double t122209 = (((-std::cos(0.35)) * num(R3_55646)) * 0.78); (t122209 - (num(u_55652) * 0.02)); })), Value(({ double t122210 = ((std::sin(0.35) * num(R3_55646)) * 0.78); (t122210 + (num(u_55652) * 0.17)); })), Value(function(w8794, "", 1, {s2_55645}, 2)), add(Value(0.35), a2_55653)}; invoke(t122207, NM(410), SITE(82671), t122208, uint32_t(4)); }); });
if (less(u_55652, Value(0.5), 1)) {
(void)({ const Value t122211 = p_55644; ({ const Value t122212[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_55646)) * 0.78)), Value(((num(R3_55646) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t122213 = get(s2_55645, NM(1006), SITE(82672)); truthy(t122213) ? t122213 : Value(0.34); })) * 0.96))})}), TX(6494), Value(0.009)}; invoke(t122211, NM(168), SITE(82673), t122212, uint32_t(3)); }); });
}
}
}
return undefined;
}
// hex3 50439
Value w8954(const Call& c) { (void)c;     Value s2_56252 = c[0]; 
return ({ const Value t123713 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t123714[] = {Value(function(w8955, "", 1, {s2_56252}, 2))}; invoke(t123713, NM(41), SITE(83599), t123714, uint32_t(1)); }); });
}
// function 57806
Value w9261(const Call& c) { Globals& G = *now_; (void)c;     Value e_57880 = c[0]; 
return ({ const Value t127500 = ({ const Value t127499[] = {e_57880}; call(G.open3_1680, undefined, t127499, uint32_t(1)); }); !truthy(t127500) ? t127500 : Value(less(get(get(e_57880, NM(102), SITE(85910)), NM(344), SITE(85911)), Value(2150.0), 0)); });
}
// applecrates 58050
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value K_58018 = c[0]; Value q2_58019 = c[1]; Value T4_58020 = c[2]; 
Value P14_58021 = f92(K_58018, T4_58020, undefined);
{ double e_58022 = 0.0;
for (; (e_58022 < 5.0); (e_58022 = (e_58022 + 1.0))) {
{ double u_58023 = 0.0;
for (; ({ double t127791 = u_58023; (t127791 < ((e_58022 < 2.0) ? 3.0 : ((e_58022 < 4.0) ? 2.0 : 1.0))); }); (u_58023 = (u_58023 + 1.0))) {
{
(void)({ const Value t127792 = P14_58021; ({ const Value t127793[] = {Value(((-3.0) + (e_58022 * 1.35))), Value((u_58023 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t127792, NM(212), SITE(86079), t127793, uint32_t(5)); }); });
(void)({ const Value t127794 = P14_58021; ({ const Value t127795[] = {Value(((-2.9) + (e_58022 * 1.35))), Value(((u_58023 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_58022) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t127794, NM(212), SITE(86080), t127795, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t127796[] = {K_58018}; call(G.out4_1694, undefined, t127796, uint32_t(1)); }))) {
{
(void)({ const Value t127797[] = {K_58018, q2_58019, Value((-4.4)), made(SHAPE(1507), {Value(1.0), TX(615), Value(2.0), TX(6138)})}; call(G.one3_1697, undefined, t127797, uint32_t(4)); });
(void)({ const Value t127798 = K_58018; ({ const Value t127799[] = {made(SHAPE(1508), {TX(1780), add(get(q2_58019, NM(64), SITE(86081)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(6883), Value(0.0)}), get(q2_58019, NM(88), SITE(86082)), Value(function(w9291, "", 1, {K_58018, q2_58019}, 2))}; invoke(t127798, NM(1454), SITE(86083), t127799, uint32_t(3)); }); });
}
}
return undefined;
}
// day3 58323
Value w9321(const Call& c) { (void)c;     Value e_58182 = c[0]; 
return Value(less(get(e_58182, NM(189), SITE(86317)), Value(0.6), 0));
}
// shape6 58326
Value w9324(const Call& c) { (void)c;     Value up6_58185 = c[0]; Value down5_58186 = c[1]; Value flat9_58187 = c[2]; Value tall_58188 = c[3]; 
return Value(function(w9325, "", 5, {up6_58185, down5_58186, flat9_58187, tall_58188}, 2));
}
// oldstation 59446
Value w9411(const Call& c) { Globals& G = *now_; (void)c;     Value K_58535 = c[0]; Value i_58536 = c[1]; Value T4_58537 = c[2]; 
const Value t128868 = T4_58537; needObject(t128868); Value r_58538 = get(t128868, NM(108), SITE(86696)); double dir_58539 = (less(({ const Value t128869[] = {Value(1.0)}; call(r_58538, undefined, t128869, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_58540 = ({ const Value t128870[] = {K_58535, get(T4_58537, NM(90), SITE(86697)), add(get(T4_58537, NM(33), SITE(86698)), Value(1.0)), get(T4_58537, NM(200), SITE(86699)), get(T4_58537, NM(204), SITE(86700)), Value(dir_58539)}; call(G.pen4_1730, undefined, t128870, uint32_t(6)); }); Value mat5_58541 = ({ const Value t128871[] = {K_58535}; call(G.near5_1728, undefined, t128871, uint32_t(1)); }); Value wall4_58542 = ({ const Value t128872[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_58541, undefined, t128872, uint32_t(1)); }); Value rust2_58543 = ({ const Value t128873[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_58541, undefined, t128873, uint32_t(1)); }); Value dark4_58544 = ({ const Value t128874[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_58541, undefined, t128874, uint32_t(1)); }); const Value t128875 = K_58535; needObject(t128875); Value c2_58545 = get(t128875, NM(110), SITE(86701));
(void)({ const double t128876 = 1.0; set(c2_58545, NM(144), Value(t128876), SITE(86702)); t128876; });
(void)({ const Value t128877 = P14_58540; ({ const Value t128878[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_58542}; invoke(t128877, NM(212), SITE(86703), t128878, uint32_t(5)); }); });
(void)({ const Value t128879 = P14_58540; ({ const Value t128880[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t128881[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_58541, undefined, t128881, uint32_t(1)); })}; invoke(t128879, NM(211), SITE(86704), t128880, uint32_t(2)); }); });
(void)({ const Value t128882 = P14_58540; ({ const Value t128883[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark4_58544}; invoke(t128882, NM(212), SITE(86705), t128883, uint32_t(5)); }); });
(void)({ const Value t128884 = P14_58540; ({ const Value t128885[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark4_58544}; invoke(t128884, NM(212), SITE(86706), t128885, uint32_t(5)); }); });
(void)({ const Value t128886 = P14_58540; ({ const Value t128887[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t128888[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_58541, undefined, t128888, uint32_t(1)); }), Value(1.6)}; invoke(t128886, NM(213), SITE(86707), t128887, uint32_t(3)); }); });
(void)({ const Value t128889 = P14_58540; ({ const Value t128890[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark4_58544}; invoke(t128889, NM(212), SITE(86708), t128890, uint32_t(5)); }); });
if (less(get(T4_58537, NM(200), SITE(86709)), Value(3.4), 1)) {
{
(void)({ const Value t128891 = P14_58540; ({ const Value t128892[] = {TX(3859), Value(6.2), Value(3.35), Value(0.72), ({ const Value t128893 = K_58535; ({ const Value t128894[] = {G.WHITE9_1723, Value(0.42)}; invoke(t128893, NM(198), SITE(86710), t128894, uint32_t(2)); }); })}; invoke(t128891, NM(60), SITE(86711), t128892, uint32_t(5)); }); });
(void)({ const Value t128895 = P14_58540; ({ const Value t128896[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t128897 = K_58535; ({ const Value t128898[] = {G.BLACK8_1725, Value(0.35)}; invoke(t128897, NM(198), SITE(86712), t128898, uint32_t(2)); }); }), Value(0.8)}; invoke(t128895, NM(213), SITE(86713), t128896, uint32_t(3)); }); });
}
}
(void)({ const Value t128899 = P14_58540; ({ const Value t128900[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_58543}; invoke(t128899, NM(211), SITE(86714), t128900, uint32_t(2)); }); });
(void)({ const Value t128901 = P14_58540; ({ const Value t128902[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t128903[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_58541, undefined, t128903, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_58537, NM(200), SITE(86715))))))}; invoke(t128901, NM(213), SITE(86716), t128902, uint32_t(3)); }); });
for (Walk t128904(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t128904.next();) { const Value t128905 = listOf(t128904.now()); Value a2_58547 = element(t128905, 0.0); Value col_58548 = element(t128905, 1.0);
{
(void)({ const Value t128906 = P14_58540; ({ const Value t128907[] = {Value((num(a2_58547) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t128908[] = {col_58548}; call(mat5_58541, undefined, t128908, uint32_t(1)); })}; invoke(t128906, NM(212), SITE(86717), t128907, uint32_t(5)); }); });
(void)({ const Value t128909 = P14_58540; ({ const Value t128910[] = {Value((num(a2_58547) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t128911[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_58541, undefined, t128911, uint32_t(1)); })}; invoke(t128909, NM(212), SITE(86718), t128910, uint32_t(5)); }); });
(void)({ const Value t128912 = P14_58540; ({ const Value t128913[] = {a2_58547, Value(2.22), Value(0.28), ({ const Value t128914[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_58541, undefined, t128914, uint32_t(1)); }), Value(true)}; invoke(t128912, NM(215), SITE(86719), t128913, uint32_t(5)); }); });
(void)({ const Value t128915 = P14_58540; ({ const Value t128916[] = {listed({listed({listed({add(a2_58547, Value(0.3)), Value(1.3)}), listed({add(a2_58547, Value(0.62)), Value(0.8)}), listed({add(a2_58547, Value(0.5)), Value(0.25)})})}), dark4_58544, Value(1.0)}; invoke(t128915, NM(213), SITE(86720), t128916, uint32_t(3)); }); });
}
}
Value Q_58546 = ({ const Value t128917[] = {K_58535, ({ const Value t128918 = P14_58540; ({ const Value t128919[] = {Value((-13.5))}; invoke(t128918, NM(90), SITE(86721), t128919, uint32_t(1)); }); }), ({ const Value t128920 = P14_58540; ({ const Value t128921[] = {Value(0.0)}; invoke(t128920, NM(207), SITE(86722), t128921, uint32_t(1)); }); }), get(T4_58537, NM(200), SITE(86723)), get(T4_58537, NM(204), SITE(86724)), Value(dir_58539)}; call(G.pen4_1730, undefined, t128917, uint32_t(6)); });
(void)({ const Value t128922 = Q_58546; ({ const Value t128923[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_58543}; invoke(t128922, NM(211), SITE(86725), t128923, uint32_t(2)); }); });
(void)({ const Value t128924 = Q_58546; ({ const Value t128925[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark4_58544}; invoke(t128924, NM(211), SITE(86726), t128925, uint32_t(2)); }); });
(void)({ const Value t128926 = Q_58546; ({ const Value t128927[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t128928[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_58541, undefined, t128928, uint32_t(1)); })}; invoke(t128926, NM(212), SITE(86727), t128927, uint32_t(5)); }); });
(void)({ const Value t128929 = Q_58546; ({ const Value t128930[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t128931[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_58541, undefined, t128931, uint32_t(1)); })}; invoke(t128929, NM(212), SITE(86728), t128930, uint32_t(5)); }); });
(void)({ const Value t128932 = P14_58540; ({ const Value t128933[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t128934[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_58541, undefined, t128934, uint32_t(1)); })}; invoke(t128932, NM(212), SITE(86729), t128933, uint32_t(5)); }); });
(void)({ const Value t128935 = P14_58540; ({ const Value t128936[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t128937[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_58541, undefined, t128937, uint32_t(1)); })}; invoke(t128935, NM(211), SITE(86730), t128936, uint32_t(2)); }); });
return undefined;
}
// function 60238
Value w9492(const Call& c) { (void)c;     const Value t130762 = listOf(c[0]); Value a2_59085 = element(t130762, 0.0); Value b_59086 = element(t130762, 1.0); 
return listed({add(a2_59085, Value((num(b_59086) * 0.2))), b_59086});
}
// cutColor 60463
Value w9501(const Call& c) { (void)c;     Value col_59137 = c[0]; 
Value q2_59138 = ({ const Value t130864 = col_59137; ({ const Value t130865[] = {regex(TX(7026), "g")}; invoke(t130864, NM(1026), SITE(88015), t130865, uint32_t(1)); }); });
return ({ const Value t130868 = q2_59138; !truthy(t130868) ? t130868 : Value((({ double t130867 = ({ double t130866 = num(element(q2_59138, 0.0)); (t130866 + num(element(q2_59138, 1.0))); }); (t130867 + num(element(q2_59138, 2.0))); }) > 330.0)); });
}
// regions6 62143
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value R3_59560 = c[0]; Value plain11_59561 = c[1]; 
const Value t131517 = R3_59560; needObject(t131517); Value basin2_59562 = get(t131517, NM(2815), SITE(88361)); Value mojave_59563 = get(t131517, NM(2816), SITE(88362)); Value town2_59564 = get(t131517, NM(79), SITE(88363)); Value interstate_59565 = get(t131517, NM(2810), SITE(88364)); Value strip4_59566 = get(t131517, NM(1150), SITE(88365)); Value suburb_59567 = get(t131517, NM(1628), SITE(88366));
return made(SHAPE(1543), {({ Obj* t131518 = object(27); copyInto(t131518, interstate_59565); t131518->put(NM(18), TX(7242)); t131518->put(NM(401), Value(640.0)); t131518->put(NM(24), Value(9000.0)); t131518->put(NM(454), Value(30.0)); t131518->put(NM(376), listed({Value(700.0), Value(1100.0)})); t131518->put(NM(455), Value(3.0)); t131518->put(NM(260), Value(4.0)); t131518->put(NM(1049), Value(false)); t131518->put(NM(420), Value(12.0)); t131518->put(NM(1518), Value(3600.0)); t131518->put(NM(1768), get(G.SHAPE3_1792, NM(368), SITE(88367))); t131518->put(NM(342), listed({Value(170.0), Value(142.0), Value(106.0)})); t131518->put(NM(829), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t131518->put(NM(62), Value(0.16)); t131518->put(NM(871), Value(0.3)); t131518->put(NM(1339), Value(0.0)); t131518->put(NM(183), listed({listed({TX(7056), Value(0.5), Value(1.0), Value(0.12)})})); t131518->put(NM(275), Value(900.0)); t131518->put(NM(435), Value(1500.0)); t131518->put(NM(562), TX(167)); t131518->put(NM(428), listed({listed({TX(44), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t131518->put(NM(872), Value(function(w9629, "species", 1, {}, 2))); t131518->put(NM(434), listed({listed({TX(7243), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7111), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7244), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7041), Value(1700.0), Value(2700.0)}), listed({TX(7245), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7243), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7110), Value(80.0), Value(110.0), Value(1.0)})})); t131518->put(NM(470), listed({listed({TX(6353), Value(3.0)}), listed({TX(6354), Value(1.6)}), listed({TX(6783), Value(1.0)}), listed({TX(6035), Value(1.0)})})); t131518->put(NM(1114), listed({listed({TX(1789), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1776), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_1865}), listed({TX(7016), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(957), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7246), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7247), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7248), Value(1.0), Value(0.0), Value(0.0)})})); t131518->put(NM(1413), listed({listed({TX(7180), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_1862})})); Value{t131518}; }), ({ Obj* t131519 = object(14); copyInto(t131519, strip4_59566); t131519->put(NM(18), TX(7249)); t131519->put(NM(425), TX(15)); t131519->put(NM(2834), Value(true)); t131519->put(NM(551), Value(false)); t131519->put(NM(2057), Value(false)); t131519->put(NM(401), Value(610.0)); t131519->put(NM(416), Value(0.9)); t131519->put(NM(436), listed({Value(350.0), Value(600.0)})); t131519->put(NM(14), Value(1.7)); t131519->put(NM(1518), Value(480.0)); t131519->put(NM(434), listed({listed({TX(7250), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(155), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7251), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7252), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7250), Value(63.0), Value(68.0), Value(1.0)})})); t131519->put(NM(1114), listed({listed({TX(4340), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7098), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6043), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7100), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7101), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7102), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7103), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1791), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7016), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(610), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6770), Value(1.4), Value(0.0), Value(0.0)})})); t131519->put(NM(1413), listed({listed({TX(7105), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7104), Value(1.0), Value(0.0), Value(0.0)})})); Value{t131519}; }), ({ Obj* t131520 = object(53); t131520->put(NM(2785), Value(true)); copyInto(t131520, basin2_59562); t131520->put(NM(18), TX(7253)); t131520->put(NM(479), Value(0.2)); t131520->put(NM(458), Value(false)); t131520->put(NM(401), Value(G.RIM2_1851)); t131520->put(NM(24), Value(5200.0)); t131520->put(NM(454), Value(9.0)); t131520->put(NM(376), listed({Value(420.0), Value(640.0)})); t131520->put(NM(455), Value(2.0)); t131520->put(NM(260), Value(4.4)); t131520->put(NM(394), Value(60.0)); t131520->put(NM(395), Value(30.0)); t131520->put(NM(108), listed({Value(320.0), Value(1900.0)})); t131520->put(NM(416), Value(0.34)); t131520->put(NM(420), Value(16.0)); t131520->put(NM(245), Value(4.4)); t131520->put(NM(326), Value((-0.1))); t131520->put(NM(1446), Value(0.0)); t131520->put(NM(1514), TX(1925)); t131520->put(NM(1768), get(G.SHAPE4_1859, NM(192), SITE(88368))); t131520->put(NM(448), Value(72.0)); t131520->put(NM(860), TX(1738)); t131520->put(NM(441), Value(false)); t131520->put(NM(1390), Value(false)); t131520->put(NM(1405), Value(true)); t131520->put(NM(1049), Value(false)); t131520->put(NM(314), Value(false)); t131520->put(NM(402), Value(1500.0)); t131520->put(NM(400), made(SHAPE(1008), {Value(600.0)})); t131520->put(NM(1404), Value(3600.0)); t131520->put(NM(442), Value(true)); t131520->put(NM(636), Value(0.0)); t131520->put(NM(1330), listed({Value(128.0), Value(118.0), Value(92.0)})); t131520->put(NM(342), listed({Value(156.0), Value(142.0), Value(108.0)})); t131520->put(NM(829), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t131520->put(NM(1392), Value(0.0)); t131520->put(NM(315), listed({Value(206.0), Value(190.0), Value(160.0)})); t131520->put(NM(63), listed({Value(0.004), Value(60.0)})); t131520->put(NM(183), listed({listed({TX(1811), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7057), Value(0.3), Value(0.6), Value(0.05)})})); t131520->put(NM(871), Value(1.15)); t131520->put(NM(62), Value(0.0)); t131520->put(NM(1339), Value(0.0)); t131520->put(NM(1389), listed({Value(170.0), Value(160.0), Value(108.0)})); t131520->put(NM(428), Value(array())); t131520->put(NM(872), Value(function(w9630, "species", 3, {}, 2))); t131520->put(NM(470), ({ const Value t131521 = listed({listed({TX(7089), Value(0.0)}), listed({TX(6783), Value(2.0)}), listed({TX(7071), Value(1.6)}), listed({TX(6035), Value(2.0)}), listed({TX(6354), Value(0.6)}), listed({TX(6034), Value(1.4)})}); ({ const Value t131522[] = {Value(1.0)}; invoke(t131521, NM(197), SITE(88369), t131522, uint32_t(1)); }); })); t131520->put(NM(434), listed({listed({TX(7254), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7255), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7254), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7256), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7254), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7257), Value(42.0), Value(43.0), Value(1.0)})})); t131520->put(NM(436), listed({Value(900.0), Value(1500.0)})); t131520->put(NM(275), Value(1100.0)); t131520->put(NM(435), Value(1300.0)); t131520->put(NM(1114), listed({listed({TX(7144), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_1862}), listed({TX(7145), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7089), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_1865}), listed({TX(610), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865}), listed({TX(7208), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865}), listed({TX(6770), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_1862}), listed({TX(1791), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7050), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_1863}), listed({TX(7248), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865}), listed({TX(7072), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865})})); t131520->put(NM(1413), listed({listed({TX(7100), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865})})); Value{t131520}; }), ({ Obj* t131523 = object(49); copyInto(t131523, mojave_59563); t131523->put(NM(18), TX(7258)); t131523->put(NM(479), Value(1.5)); t131523->put(NM(401), Value((G.RIVER_1852 + 5.4))); t131523->put(NM(24), Value(2400.0)); t131523->put(NM(454), Value(0.8)); t131523->put(NM(376), listed({Value(320.0), Value(460.0)})); t131523->put(NM(455), Value(1.6)); t131523->put(NM(260), Value(6.0)); t131523->put(NM(394), Value(50.0)); t131523->put(NM(395), Value(26.0)); t131523->put(NM(108), listed({Value(240.0), Value(1500.0)})); t131523->put(NM(416), Value(0.22)); t131523->put(NM(420), Value(20.0)); t131523->put(NM(245), Value(3.0)); t131523->put(NM(402), Value((G.RIVER_1852 + 4.5))); t131523->put(NM(326), Value((-0.5))); t131523->put(NM(400), made(SHAPE(1008), {Value(G.RIVER_1852)})); t131523->put(NM(316), G.BANK4_1860); t131523->put(NM(1514), TX(1887)); t131523->put(NM(1768), get(G.SHAPE4_1859, NM(400), SITE(88370))); t131523->put(NM(448), Value(72.0)); t131523->put(NM(860), TX(1738)); t131523->put(NM(441), Value(false)); t131523->put(NM(1049), Value(false)); t131523->put(NM(314), Value(false)); t131523->put(NM(442), Value(true)); t131523->put(NM(428), Value(array())); t131523->put(NM(161), listed({Value(50.0), Value(220.0)})); t131523->put(NM(1446), Value(0.0)); t131523->put(NM(1330), listed({Value(160.0), Value(100.0), Value(78.0)})); t131523->put(NM(1405), Value(true)); t131523->put(NM(275), Value(1000.0)); t131523->put(NM(435), Value(1500.0)); t131523->put(NM(342), listed({Value(178.0), Value(128.0), Value(98.0)})); t131523->put(NM(829), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t131523->put(NM(1392), Value(0.0)); t131523->put(NM(315), listed({Value(164.0), Value(96.0), Value(74.0)})); t131523->put(NM(63), listed({Value(0.01), Value(60.0)})); t131523->put(NM(183), listed({listed({TX(7056), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7058), Value(0.3), Value(0.7), Value(0.08)})})); t131523->put(NM(871), Value(0.5)); t131523->put(NM(62), Value(0.0)); t131523->put(NM(1339), Value(0.1)); t131523->put(NM(1389), listed({Value(170.0), Value(150.0), Value(96.0)})); t131523->put(NM(872), Value(function(w9631, "species", 1, {}, 2))); t131523->put(NM(470), listed({listed({TX(6783), Value(2.0)}), listed({TX(7071), Value(1.4)}), listed({TX(6034), Value(2.0)}), listed({TX(6035), Value(1.0)})})); t131523->put(NM(434), listed({listed({TX(7259), Value(110.0), Value(130.0)}), listed({TX(7260), Value(43.0), Value(44.0)}), listed({TX(7259), Value(110.0), Value(130.0)}), listed({TX(7260), Value(43.0), Value(44.0)})})); t131523->put(NM(1114), listed({listed({TX(7261), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_1862}), listed({TX(7069), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_1862}), listed({TX(7088), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_1865}), listed({TX(7131), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_1862}), listed({TX(7083), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(610), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865}), listed({TX(7068), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_1864}), listed({TX(7050), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_1863}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(767), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_1866})})); t131523->put(NM(1413), listed({listed({TX(7089), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_1865})})); Value{t131523}; })});
}
// function 62359
Value w9642(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59607 = c.fn->held_()[0]; const Value i_59608 = c.fn->held_()[1]; const Value z_59609 = c.fn->held_()[2];  const Value t131551 = listOf(c[0]); Value d_59611 = element(t131551, 0.0); Value o_59612 = element(t131551, 1.0); Value e_59613 = c[1]; 
if (equal(get(o_59612, NM(95), SITE(88384)), TX(856))) {
(void)({ const Value t131552[] = {K_59607, add(get(i_59608, NM(64), SITE(88385)), d_59611), z_59609, ({ const Value t131553 = get(o_59612, NM(96), SITE(88386)); truthy(t131553) ? t131553 : Value(1.0); }), add(get(i_59608, NM(86), SITE(88387)), e_59613)}; call(G.chair_1899, undefined, t131552, uint32_t(5)); });
}
(void)({ const Value t131554 = K_59607; ({ const Value t131555[] = {add(get(i_59608, NM(64), SITE(88388)), d_59611), z_59609, ({ Obj* t131556 = object(2); copyInto(t131556, ({ const Value t131557 = K_59607; ({ const Value t131558[] = {({ Value t131559 = get(i_59608, NM(86), SITE(88389)); add(t131559, Value((num(e_59613) * 7.0))); })}; invoke(t131557, NM(330), SITE(88390), t131558, uint32_t(1)); }); })); copyInto(t131556, o_59612); Value{t131556}; })}; invoke(t131554, NM(107), SITE(88391), t131555, uint32_t(3)); }); });
return undefined;
}
// feedlot 63701
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value K_60470 = c[0]; Value i_60471 = c[1]; Value T4_60472 = c[2]; 
Value P14_60473 = ({ const Value t133963[] = {K_60470, T4_60472}; call(G.kit3_1879, undefined, t133963, uint32_t(2)); });
(void)({ const Value t133964 = P14_60473; ({ const Value t133965[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t133966 = K_60470; ({ const Value t133967[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t133966, NM(253), SITE(89814), t133967, uint32_t(2)); }); }), Value(false)}; invoke(t133964, NM(211), SITE(89815), t133965, uint32_t(3)); }); });
(void)({ const Value t133968 = P14_60473; ({ const Value t133969[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t133968, NM(212), SITE(89816), t133969, uint32_t(5)); }); });
(void)({ const Value t133970 = P14_60473; ({ const Value t133971[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t133970, NM(212), SITE(89817), t133971, uint32_t(5)); }); });
{ double e_60475 = 0.0;
for (; (e_60475 < 3.0); (e_60475 = (e_60475 + 1.0))) {
{
(void)({ const Value t133973 = P14_60473; ({ const Value t133974[] = {Value((20.0 + (e_60475 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t133973, NM(223), SITE(89818), t133974, uint32_t(5)); }); });
(void)({ const Value t133975 = P14_60473; ({ const Value t133976[] = {listed({listed({Value((20.0 + (e_60475 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_60475 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_60475 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t133975, NM(211), SITE(89819), t133976, uint32_t(2)); }); });
}
} }
(void)({ const Value t133977 = P14_60473; ({ const Value t133978[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t133977, NM(213), SITE(89820), t133978, uint32_t(3)); }); });
(void)({ const Value t133979 = K_60470; ({ const Value t133980[] = {({ Obj* t133981 = object(4); copyInto(t133981, i_60471); t133981->put(NM(64), Value((num(get(i_60471, NM(64), SITE(89821))) - 22.0))); t133981->put(NM(92), get(i_60471, NM(86), SITE(89822))); t133981->put(NM(108), get(T4_60472, NM(108), SITE(89823))); Value{t133981}; }), TX(6060), made(SHAPE(1154), {Value(16.0), Value(30.0), listed({listed({TX(969)}), listed({TX(7302)}), listed({TX(943), TX(6963)}), listed({TX(7303)})})})}; invoke(t133979, NM(1429), SITE(89824), t133980, uint32_t(3)); }); });
Value l_60474 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_60476 = (-56.0);
for (; (a2_60476 <= 18.0); (void)(a2_60476 = (a2_60476 + 5.0))) {
(void)({ const Value t133983 = l_60474; ({ const Value t133984[] = {listed({listed({Value(a2_60476), Value(0.0)}), listed({Value(a2_60476), Value(1.7)})})}; invoke(t133983, NM(5), SITE(89825), t133984, uint32_t(1)); }); });
} }
(void)({ const Value t133985 = P14_60473; ({ const Value t133986[] = {l_60474, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t133985, NM(213), SITE(89826), t133986, uint32_t(3)); }); });
(void)({ const Value t133987 = P14_60473; ({ const Value t133988[] = {({ const Value t133989 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t133990[] = {Value(function(w9772, "", 1, {}, 2))}; invoke(t133989, NM(41), SITE(89827), t133990, uint32_t(1)); }); }), get(P14_60473, NM(205), SITE(89828)), Value(1.2)}; invoke(t133987, NM(213), SITE(89829), t133988, uint32_t(3)); }); });
for (Walk t133991(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t133991.next();) { Value a2_60478 = t133991.now();
{
(void)({ const Value t133992 = P14_60473; ({ const Value t133993[] = {a2_60478, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t133992, NM(225), SITE(89830), t133993, uint32_t(4)); }); });
(void)({ const Value t133994 = P14_60473; ({ const Value t133995[] = {a2_60478, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t133994, NM(227), SITE(89831), t133995, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t133996[] = {K_60470}; call(G.day6_1880, undefined, t133996, uint32_t(1)); }))) {
{ double e_60479 = 0.0;
for (; (e_60479 < 5.0); (e_60479 = (e_60479 + 1.0))) {
(void)({ Value t134008 = get(K_60470, NM(110), SITE(89832)); Value t134009 = ({ const Value t133998 = P14_60473; ({ const Value t133999[] = {Value(({ double t134001 = ((-44.0) + (e_60479 * 16.0)); (t134001 + (4.0 * std::sin(({ double t134000 = (num(get(K_60470, NM(105), SITE(89833))) * 0.1); (t134000 + e_60479); })))); }))}; invoke(t133998, NM(90), SITE(89834), t133999, uint32_t(1)); }); }); Value t134010 = ({ const Value t134002 = P14_60473; ({ const Value t134003[] = {Value((2.0 + double(i32(e_60479) & i32(1.0))))}; invoke(t134002, NM(207), SITE(89835), t134003, uint32_t(1)); }); }); double t134011 = (6.0 * num(get(P14_60473, NM(200), SITE(89836)))); Value t134012 = ({ const Value t134004 = K_60470; ({ const Value t134005[] = {get(get(K_60470, NM(154), SITE(89837)), NM(246), SITE(89838)), ({ const Value t134006 = get(K_60470, NM(154), SITE(89839)); ({ const Value t134007[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t134006, NM(237), SITE(89840), t134007, uint32_t(1)); }); }), Value(0.5)}; invoke(t134004, NM(199), SITE(89841), t134005, uint32_t(3)); }); }); f55(t134008, t134009, t134010, t134011, t134012, Value(0.1), Value(e_60479)); });
} }
}
return undefined;
}
// yardsale 64381
Value w9855(const Call& c) { Globals& G = *now_; (void)c;     Value K_60922 = c[0]; Value q2_60923 = c[1]; Value T4_60924 = c[2]; 
Value P14_60925 = f92(K_60922, T4_60924, undefined);
(void)({ const Value t135028[] = {P14_60925, Value((-3.4)), Value(2.4)}; call(G.table5_1913, undefined, t135028, uint32_t(3)); });
(void)({ const Value t135029[] = {P14_60925, Value(0.2), Value(2.4)}; call(G.table5_1913, undefined, t135029, uint32_t(3)); });
{ double e_60926 = 0.0;
for (; (e_60926 < 9.0); (e_60926 = (e_60926 + 1.0))) {
(void)({ const Value t135031 = P14_60925; ({ const Value t135032[] = {Value(({ double t135033 = ((-3.3) + (Jmod(e_60926, 5.0) * 0.46)); (t135033 + ((e_60926 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t135034[] = {Value(e_60926), get(q2_60923, NM(92), SITE(90534))}; call(G.hash_29, undefined, t135034, uint32_t(2)); }))))), ({ Value t135035 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t135035, Jmod(e_60926, 5.0)); }), Value(false)}; invoke(t135031, NM(212), SITE(90535), t135032, uint32_t(6)); }); });
} }
(void)({ const Value t135036 = P14_60925; ({ const Value t135037[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_60925, NM(205), SITE(90536)), Value(1.0)}; invoke(t135036, NM(213), SITE(90537), t135037, uint32_t(3)); }); });
{ double e_60927 = 0.0;
for (; (e_60927 < 5.0); (e_60927 = (e_60927 + 1.0))) {
(void)({ const Value t135039 = P14_60925; ({ const Value t135040[] = {Value((3.6 + (e_60927 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t135041 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t135041, e_60927); }), Value(false)}; invoke(t135039, NM(212), SITE(90538), t135040, uint32_t(6)); }); });
} }
(void)({ const Value t135042[] = {P14_60925, TX(7340), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_1911, undefined, t135042, uint32_t(7)); });
if (truthy(({ const Value t135043[] = {K_60922}; call(G.out5_1902, undefined, t135043, uint32_t(1)); }))) {
{ double e_60928 = 0.0;
for (; (e_60928 < 4.0); (e_60928 = (e_60928 + 1.0))) {
(void)({ const Value t135045[] = {K_60922, q2_60923, ({ Value t135046 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t135046, e_60928); }), made(SHAPE(1510), {Value((truthy(double(i32(e_60928) & i32(1.0))) ? (-1.0) : 1.0)), ((e_60928 == 1.0) ? TX(615) : TX(51)), ((e_60928 == 3.0) ? TX(613) : ({ 0.0; undefined; }))}), Value(e_60928)}; call(G.one4_1905, undefined, t135045, uint32_t(5)); });
} }
}
return undefined;
}
// function 66142
Value w10010(const Call& c) { (void)c;     Value q2_61830 = c[0]; 
return Value(!truthy(({ const Value t137399 = listed({TX(7121), TX(7230), TX(1794)}); ({ const Value t137400[] = {element(q2_61830, 0.0)}; invoke(t137399, NM(249), SITE(91986), t137400, uint32_t(1)); }); })));
}
// smoke2 66722
Value w10086(const Call& c) { Globals& G = *now_; (void)c;     Value K_62114 = c[0]; Value P14_62115 = c[1]; Value x_62116 = c[2]; Value y_62117 = c[3]; Value t137744 = c[4]; if (t137744.undef()) t137744 = Value(9.0); Value tall_62118 = t137744; Value t137745 = c[5]; if (t137745.undef()) t137745 = Value(0.22); Value a0_62119 = t137745; 
const Value t137746 = K_62114; needObject(t137746); Value c2_62120 = get(t137746, NM(110), SITE(92070)); double w_62121 = ((-num(get(get(K_62114, NM(102), SITE(92071)), NM(245), SITE(92072)))) * 0.25);
{ double j_62122 = 0.0;
for (; (j_62122 < 9.0); (j_62122 = (j_62122 + 1.0))) {
{
Value u_62123 = ({ Value t137748 = get(K_62114, NM(105), SITE(92073)); f47(t137748, 0.09, j_62122, Value(9.0), undefined); });
(void)({ Value t137759 = ({ const Value t137749 = P14_62115; ({ const Value t137750[] = {({ Value t137752 = add(x_62116, Value((((w_62121 * num(u_62123)) * num(u_62123)) * 2.0))); add(t137752, Value((0.3 * num(({ const Value t137751[] = {Value(j_62122), Value(3.0), Value((num(get(K_62114, NM(105), SITE(92074))) * 0.4))}; call(G.noise_30, undefined, t137751, uint32_t(3)); }))))); })}; invoke(t137749, NM(90), SITE(92075), t137750, uint32_t(1)); }); }); Value t137760 = ({ const Value t137753 = P14_62115; ({ const Value t137754[] = {add(y_62117, Value((num(u_62123) * num(tall_62118))))}; invoke(t137753, NM(207), SITE(92076), t137754, uint32_t(1)); }); }); double t137761 = ({ double t137755 = (0.2 + (num(u_62123) * 1.1)); (t137755 * num(get(P14_62115, NM(200), SITE(92077)))); }); Value t137762 = ({ const Value t137756 = K_62114; ({ const Value t137757[] = {get(get(K_62114, NM(154), SITE(92078)), NM(246), SITE(92079)), G.WHITE10_1986, Value(0.3)}; invoke(t137756, NM(199), SITE(92080), t137757, uint32_t(3)); }); }); double t137763 = ({ double t137758 = (num(a0_62119) * 1.5); (t137758 * (1.0 - num(u_62123))); }); f55(c2_62120, t137759, t137760, t137761, t137762, Value(t137763), Value(j_62122)); });
}
} }
return undefined;
}
// maizewomen 67163
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_62449 = c[0]; Value q2_62450 = c[1]; Value T4_62451 = c[2]; 
{ double j_62452 = 0.0;
for (; (j_62452 < 3.0); (j_62452 = (j_62452 + 1.0))) {
{
double X_62453 = ({ double t138365 = (num(get(q2_62450, NM(64), SITE(92428))) - 3.0); (t138365 + (j_62452 * 3.0)); });
(void)({ Value t138367 = get(q2_62450, NM(88), SITE(92429)); Value t138368 = ({ Value t138366 = get(q2_62450, NM(92), SITE(92430)); add(t138366, Value(j_62452)); }); f2530(K_62449, Value(X_62453), t138367, t138368, made(SHAPE(3), {TX(615), Value((truthy(double(i32(j_62452) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_62454 = ({ const Value t138369[] = {K_62449, Value(X_62453), get(q2_62450, NM(88), SITE(92431)), get(T4_62451, NM(205), SITE(92432)), Value((truthy(double(i32(j_62452) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_1992, undefined, t138369, uint32_t(5)); }); double a2_62455 = (std::sin(({ double t138370 = (num(get(K_62449, NM(105), SITE(92433))) * 2.2); (t138370 + (j_62452 * 2.0)); })) * 0.5);
(void)({ const Value t138371 = P14_62454; ({ const Value t138372[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_62455 * 0.6)))})})}), ({ const Value t138373 = T4_62451; ({ const Value t138374[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t138373, NM(143), SITE(92434), t138374, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_62454, NM(200), SITE(92435))))))}; invoke(t138371, NM(213), SITE(92436), t138372, uint32_t(3)); }); });
(void)({ const Value t138375 = P14_62454; ({ const Value t138376[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_62455 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_62455 * 0.6)))})})}), ({ const Value t138377 = T4_62451; ({ const Value t138378[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t138377, NM(143), SITE(92437), t138378, uint32_t(1)); }); }), Value(2.0)}; invoke(t138375, NM(213), SITE(92438), t138376, uint32_t(3)); }); });
}
} }
(void)({ Value t138379 = add(get(q2_62450, NM(64), SITE(92439)), Value(8.0)); Value t138380 = get(q2_62450, NM(88), SITE(92440)); f2526(K_62449, TX(7485), t138379, t138380, Value(2.0), Value(1.0), Value(function(w10160, "", 1, {T4_62451}, 2)), undefined, undefined); });
(void)({ double t138381 = (num(get(q2_62450, NM(64), SITE(92441))) - 8.0); Value t138382 = get(q2_62450, NM(88), SITE(92442)); f2526(K_62449, TX(7485), Value(t138381), t138382, Value(1.9), Value(2.0), Value(function(w10161, "", 1, {T4_62451}, 2)), undefined, undefined); });
return undefined;
}
// baobab 67597
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_62744 = c[0]; Value i_62745 = c[1]; Value T4_62746 = c[2]; 
if (!truthy(({ const Value t139257[] = {K_62744, i_62745, Value((-14.0)), Value(14.0)}; call(G.wide2_2019, undefined, t139257, uint32_t(4)); }))) {
return undefined;
}
Value P14_62747 = ({ const Value t139258[] = {K_62744, i_62745, T4_62746}; call(G.at5_2018, undefined, t139258, uint32_t(3)); }); double h4_62748 = (11.0 + (4.0 * num(({ const Value t139259 = T4_62746; ({ const Value t139260[] = {Value(1.0)}; invoke(t139259, NM(108), SITE(93006), t139260, uint32_t(1)); }); })))); double w_62749 = (2.1 + (0.8 * num(({ const Value t139261 = T4_62746; ({ const Value t139262[] = {Value(2.0)}; invoke(t139261, NM(108), SITE(93007), t139262, uint32_t(1)); }); })))); Value bark2_62750 = ({ const Value t139263 = T4_62746; ({ const Value t139264[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t139263, NM(206), SITE(93008), t139264, uint32_t(1)); }); }); Value ends4_62752 = Value(array());
(void)({ Value t139266; t139266 = ({ const Value t139267 = T4_62746; const Value t139268 = get(t139267, NM(289), SITE(93009)); if (t139268.none()) goto L139265; ({ const Value t139269[] = {({ const Value t139270 = P14_62747; ({ const Value t139271[] = {Value(0.0)}; invoke(t139270, NM(90), SITE(93010), t139271, uint32_t(1)); }); }), ({ const Value t139272 = P14_62747; ({ const Value t139273[] = {Value(0.0)}; invoke(t139272, NM(207), SITE(93011), t139273, uint32_t(1)); }); }), Value(4.0)}; call(t139268, t139267, t139269, uint32_t(3)); }); }); L139265: t139266; });
for (Walk t139274(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t139274.next();) { Value a2_62763 = t139274.now();
(void)f10214(((num(a2_62763) * w_62749) * 0.62), (h4_62748 * 0.56), a2_62763, ((h4_62748 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_62763))))), 0.62, 2.0, P14_62747, bark2_62750, T4_62746, ends4_62752);
}
(void)({ const Value t139275 = P14_62747; ({ const Value t139276[] = {listed({listed({Value(((-w_62749) * 1.3)), Value(0.0)}), listed({Value((-w_62749)), Value((h4_62748 * 0.06))}), listed({Value(((-w_62749) * 0.92)), Value((h4_62748 * 0.2))}), listed({Value(((-w_62749) * 0.98)), Value((h4_62748 * 0.36))}), listed({Value(((-w_62749) * 0.8)), Value((h4_62748 * 0.5))}), listed({Value(((-w_62749) * 0.5)), Value((h4_62748 * 0.6))}), listed({Value(((-w_62749) * 0.16)), Value((h4_62748 * 0.57))}), listed({Value((w_62749 * 0.2)), Value((h4_62748 * 0.61))}), listed({Value((w_62749 * 0.58)), Value((h4_62748 * 0.57))}), listed({Value((w_62749 * 0.84)), Value((h4_62748 * 0.48))}), listed({Value((w_62749 * 1.02)), Value((h4_62748 * 0.33))}), listed({Value((w_62749 * 0.94)), Value((h4_62748 * 0.16))}), listed({Value((w_62749 * 1.04)), Value((h4_62748 * 0.05))}), listed({Value((w_62749 * 1.36)), Value(0.0)})}), bark2_62750}; invoke(t139275, NM(211), SITE(93012), t139276, uint32_t(2)); }); });
(void)({ const Value t139277 = P14_62747; ({ const Value t139278[] = {listed({listed({Value((w_62749 * 0.3)), Value(0.0)}), listed({Value((w_62749 * 0.42)), Value((h4_62748 * 0.3))}), listed({Value((w_62749 * 0.34)), Value((h4_62748 * 0.59))}), listed({Value((w_62749 * 0.58)), Value((h4_62748 * 0.57))}), listed({Value((w_62749 * 0.84)), Value((h4_62748 * 0.48))}), listed({Value((w_62749 * 1.02)), Value((h4_62748 * 0.33))}), listed({Value((w_62749 * 0.94)), Value((h4_62748 * 0.16))}), listed({Value((w_62749 * 1.04)), Value((h4_62748 * 0.05))}), listed({Value((w_62749 * 1.36)), Value(0.0)})}), ({ const Value t139279 = K_62744; ({ const Value t139280[] = {G.BLACK9_1988, Value(0.14)}; invoke(t139279, NM(198), SITE(93013), t139280, uint32_t(2)); }); }), Value(false)}; invoke(t139277, NM(211), SITE(93014), t139278, uint32_t(3)); }); });
if (less(get(P14_62747, NM(200), SITE(93015)), Value(3.0), 1)) {
(void)({ const Value t139281 = P14_62747; ({ const Value t139282[] = {({ const Value t139283 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t139284[] = {Value(function(w10215, "", 1, {Value(w_62749), Value(h4_62748)}, 2))}; invoke(t139283, NM(41), SITE(93016), t139284, uint32_t(1)); }); }), ({ const Value t139285 = K_62744; ({ const Value t139286[] = {G.BLACK9_1988, Value(0.2)}; invoke(t139285, NM(198), SITE(93017), t139286, uint32_t(2)); }); }), Value(0.8)}; invoke(t139281, NM(213), SITE(93018), t139282, uint32_t(3)); }); });
}
Value g_62753 = ({ const Value t139287[] = {K_62744}; call(G.green_2028, undefined, t139287, uint32_t(1)); });
if (less(g_62753, Value(0.15), 1)) {
{
for (Walk t139288(ends4_62752); t139288.next();) { const Value t139289 = listOf(t139288.now()); Value a2_62765 = element(t139289, 0.0); Value b_62766 = element(t139289, 1.0);
if (less(b_62766, Value((h4_62748 * 0.74)), 1)) {
{
(void)({ const Value t139290 = P14_62747; ({ const Value t139291[] = {listed({listed({Value((num(a2_62765) - 1.1)), b_62766}), listed({Value((num(a2_62765) - 0.7)), add(b_62766, Value(0.7))}), listed({a2_62765, add(b_62766, Value(0.9))}), listed({add(a2_62765, Value(0.8)), add(b_62766, Value(0.6))}), listed({add(a2_62765, Value(1.1)), b_62766}), listed({a2_62765, Value((num(b_62766) - 0.3))})}), ({ const Value t139292 = T4_62746; ({ const Value t139293[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_62753)))}; invoke(t139292, NM(206), SITE(93019), t139293, uint32_t(2)); }); }), Value(false)}; invoke(t139290, NM(211), SITE(93020), t139291, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t139294 = K_62744; ({ const Value t139295[] = {Value((num(get(i_62745, NM(64), SITE(93021))) - 3.4)), Value((num(get(i_62745, NM(88), SITE(93022))) - 1.0)), ({ Obj* t139296 = object(3); copyInto(t139296, ({ const Value t139297 = K_62744; ({ const Value t139298[] = {Value(Jmod(num(get(i_62745, NM(86), SITE(93023))), 97.0))}; invoke(t139297, NM(330), SITE(93024), t139298, uint32_t(1)); }); })); t139296->put(NM(95), TX(856)); t139296->put(NM(517), TX(1960)); Value{t139296}; })}; invoke(t139294, NM(107), SITE(93025), t139295, uint32_t(3)); }); });
(void)({ const Value t139299 = K_62744; ({ const Value t139300[] = {Value((num(get(i_62745, NM(64), SITE(93026))) - 4.6)), Value((num(get(i_62745, NM(88), SITE(93027))) - 1.0)), ({ Obj* t139301 = object(4); copyInto(t139301, ({ const Value t139302 = K_62744; ({ const Value t139303[] = {Value(Jmod(num(get(i_62745, NM(86), SITE(93028))), 91.0))}; invoke(t139302, NM(330), SITE(93029), t139303, uint32_t(1)); }); })); t139301->put(NM(95), TX(856)); t139301->put(NM(517), TX(1960)); t139301->put(NM(96), Value(1.0)); Value{t139301}; })}; invoke(t139299, NM(107), SITE(93030), t139300, uint32_t(3)); }); });
return undefined;
}
// function 67956
Value w10257(const Call& c) { (void)c;   const Value K_62960 = c.fn->held_()[0]; const Value i_62961 = c.fn->held_()[1];   
{ double j_62975 = 0.0;
for (; (j_62975 < 15.0); (j_62975 = (j_62975 + 1.0))) {
{
double u_62976 = ({ double t140077 = (num(get(K_62960, NM(105), SITE(93595))) * 0.05); (t140077 + (j_62975 * 1.3)); }); bool w_62977 = (Jmod(j_62975, 3.0) == 0.0); double X_62978 = (({ double t140078 = (num(get(i_62961, NM(64), SITE(93596))) - 19.0); (t140078 + (j_62975 * 2.6)); }) + (w_62977 ? (2.6 * std::sin(u_62976)) : 0.0));
(void)({ const Value t140079 = K_62960; ({ const Value t140080[] = {Value(X_62978), Value(({ double t140081 = (num(get(i_62961, NM(88), SITE(93597))) - 1.2); (t140081 - (0.4 * Jmod(j_62975, 3.0))); })), ({ Obj* t140082 = object(6); copyInto(t140082, ({ const Value t140083 = K_62960; ({ const Value t140084[] = {Value(Jmod(num(({ Value t140085 = get(i_62961, NM(86), SITE(93598)); add(t140085, Value(j_62975)); })), 97.0))}; invoke(t140083, NM(330), SITE(93599), t140084, uint32_t(1)); }); })); t140082->put(NM(96), Value(((std::cos(u_62976) > 0.0) ? 1.0 : (-1.0)))); t140082->put(NM(93), (w_62977 ? Value(((2.6 * std::sin(u_62976)) / 0.23)) : ({ 0.0; undefined; }))); t140082->put(NM(117), Value(((Jmod(j_62975, 6.0) == 5.0) ? 0.66 : 1.0))); t140082->put(NM(125), Value(((Jmod(j_62975, 4.0) == 1.0) ? 2.0 : 0.0))); t140082->put(NM(126), TX(1961)); Value{t140082}; })}; invoke(t140079, NM(107), SITE(93600), t140080, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 67979
Value w10260(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62979 = c.fn->held_()[0]; const Value i_62980 = c.fn->held_()[1]; const Value T4_62981 = c.fn->held_()[2];   
double u_62991 = (num(get(K_62979, NM(105), SITE(93637))) * 0.12); double bx2_62992 = ((24.0 * num(({ const Value t140121[] = {get(i_62980, NM(86), SITE(93638)), Value(5.0), Value(u_62991)}; call(G.noise_30, undefined, t140121, uint32_t(3)); }))) * 1.5); double bz_62993 = (4.0 * num(({ const Value t140122[] = {get(i_62980, NM(86), SITE(93639)), Value(6.0), Value(u_62991)}; call(G.noise_30, undefined, t140122, uint32_t(3)); })));
{ double j_62994 = 0.0;
for (; (j_62994 < 13.0); (j_62994 = (j_62994 + 1.0))) {
{
bool keep4_62995 = (j_62994 < 2.0); double X_62996 = (keep4_62995 ? (truthy(j_62994) ? 30.0 : (-30.0)) : ({ double t140129 = ({ double t140126 = (bx2_62992 * (0.35 + (0.06 * j_62994))); (t140126 + ({ double t140125 = ((j_62994 - 7.0) * 4.0); (t140125 * (1.0 - (0.2 * std::fabs(num(({ const Value t140124[] = {Value(j_62994), Value(7.0), Value(u_62991)}; call(G.noise_30, undefined, t140124, uint32_t(3)); })))))); })); }); (t140129 + (3.0 * num(({ const Value t140127[] = {({ Value t140128 = get(i_62980, NM(86), SITE(93640)); add(t140128, Value(j_62994)); }), Value(8.0), Value((u_62991 * 2.4))}; call(G.noise_30, undefined, t140127, uint32_t(3)); })))); })); Value z_62997 = ({ Value t140130 = add(add(get(i_62980, NM(88), SITE(93641)), Value(3.0)), Value(bz_62993)); add(t140130, Value(((Jmod(j_62994, 5.0) - 2.0) * 2.0))); }); double d_62998 = ((X_62996 < bx2_62992) ? 1.0 : (-1.0));
if ((keep4_62995 || (std::fabs(X_62996) < 33.0))) {
(void)({ const Value t140131 = K_62979; ({ const Value t140132[] = {add(get(i_62980, NM(64), SITE(93642)), Value(X_62996)), z_62997, ({ Obj* t140133 = object(5); copyInto(t140133, ({ const Value t140134 = K_62979; ({ const Value t140135[] = {Value(Jmod(num(({ Value t140136 = get(i_62980, NM(86), SITE(93643)); add(t140136, Value(j_62994)); })), 53.0))}; invoke(t140134, NM(330), SITE(93644), t140135, uint32_t(1)); }); })); t140133->put(NM(112), (truthy(double(i32(j_62994) & i32(1.0))) ? TX(7521) : TX(7522))); t140133->put(NM(117), Value(0.86)); t140133->put(NM(96), Value(d_62998)); t140133->put(NM(93), (keep4_62995 ? ({ 0.0; undefined; }) : Value(({ double t140137 = (num(get(K_62979, NM(105), SITE(93645))) * 7.0); (t140137 + j_62994); })))); Value{t140133}; })}; invoke(t140131, NM(107), SITE(93646), t140132, uint32_t(3)); }); });
}
}
} }
{
Value P14_62999 = ({ const Value t140138[] = {K_62979, add(get(i_62980, NM(64), SITE(93647)), Value(bx2_62992)), add(add(get(i_62980, NM(88), SITE(93648)), Value(3.0)), Value(bz_62993)), get(T4_62981, NM(204), SITE(93649))}; call(G.spot_1992, undefined, t140138, uint32_t(4)); });
(void)({ const Value t140139 = P14_62999; ({ const Value t140140[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t140141[] = {get(i_62980, NM(86), SITE(93650)), Value(9.0), Value((u_62991 * 5.0))}; call(G.noise_30, undefined, t140141, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t140142 = T4_62981; ({ const Value t140143[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t140142, NM(206), SITE(93651), t140143, uint32_t(1)); }); }), Value(true)}; invoke(t140139, NM(215), SITE(93652), t140140, uint32_t(5)); }); });
}
{ double j_63000 = 0.0;
for (; (j_63000 < 9.0); (j_63000 = (j_63000 + 1.0))) {
(void)({ const Value t140145 = K_62979; ({ const Value t140146[] = {Value(({ double t140150 = ({ double t140147 = (num(get(i_62980, NM(64), SITE(93653))) - 26.0); (t140147 + (j_63000 * 6.2)); }); (t140150 + (num(({ const Value t140148 = T4_62981; ({ const Value t140149[] = {Value((j_63000 + 20.0))}; invoke(t140148, NM(108), SITE(93654), t140149, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_62980, NM(88), SITE(93655))) - 7.0)), ({ Obj* t140151 = object(2); copyInto(t140151, ({ const Value t140152 = K_62979; ({ const Value t140153[] = {Value(Jmod(num(({ Value t140154 = get(i_62980, NM(86), SITE(93656)); add(t140154, Value(j_63000)); })), 61.0))}; invoke(t140152, NM(330), SITE(93657), t140153, uint32_t(1)); }); })); t140151->put(NM(95), (truthy(Jmod(j_63000, 3.0)) ? TX(51) : TX(856))); Value{t140151}; })}; invoke(t140145, NM(107), SITE(93658), t140146, uint32_t(3)); }); });
} }
return undefined;
}
// function 68782
Value w10317(const Call& c) { (void)c;   const Value K2_63304 = c.fn->held_()[0]; const Value X_63301 = c.fn->held_()[1]; const Value z_63302 = c.fn->held_()[2]; const Value o_63303 = c.fn->held_()[3];   
return ({ const Value t141061 = K2_63304; ({ const Value t141062[] = {X_63301, z_63302, o_63303}; invoke(t141061, NM(107), SITE(94256), t141062, uint32_t(3)); }); });
}
// washing 70412
Value w10458(const Call& c) { Globals& G = *now_; (void)c;     Value K_63843 = c[0]; Value P14_63844 = c[1]; Value a2_63845 = c[2]; Value b_63846 = c[3]; Value h4_63847 = c[4]; Value seed2_63848 = c[5]; Value fill_63849 = c[6]; 
double n3_63850 = Jmax(3.0, double(i32(((num(b_63846) - num(a2_63845)) / 0.8)) | i32(0.0)));
(void)({ const Value t142379 = P14_63844; ({ const Value t142380[] = {listed({listed({listed({a2_63845, Value(0.0)}), listed({a2_63845, h4_63847})}), listed({listed({b_63846, Value(0.0)}), listed({b_63846, h4_63847})}), listed({listed({a2_63845, h4_63847}), listed({Value((num(add(a2_63845, b_63846)) / 2.0)), Value((num(h4_63847) - 0.2))}), listed({b_63846, h4_63847})})})}; invoke(t142379, NM(213), SITE(94988), t142380, uint32_t(1)); }); });
if (less(get(get(K_63843, NM(102), SITE(94989)), NM(83), SITE(94990)), Value(0.3), 1)) {
return undefined;
}
{ double e_63851 = 0.0;
for (; (e_63851 < n3_63850); (e_63851 = (e_63851 + 1.0))) {
{
Value x_63852 = ({ Value t142383 = add(a2_63845, Value(0.4)); add(t142383, Value((({ double t142382 = ((num(b_63846) - num(a2_63845)) - 0.8); (t142382 * e_63851); }) / n3_63850))); }); double s2_63853 = (0.06 * std::sin(({ double t142384 = (num(get(K_63843, NM(105), SITE(94991))) * 1.7); (t142384 + e_63851); })));
(void)({ const Value t142385 = P14_63844; ({ const Value t142386[] = {listed({listed({x_63852, Value((num(h4_63847) - 0.12))}), listed({add(x_63852, Value(0.5)), Value((num(h4_63847) - 0.12))}), listed({add(add(x_63852, Value(0.5)), Value(s2_63853)), Value(({ double t142388 = (num(h4_63847) - 0.8); (t142388 - (0.3 * num(({ const Value t142387[] = {seed2_63848, Value(e_63851)}; call(G.hash_29, undefined, t142387, uint32_t(2)); })))); }))}), listed({add(x_63852, Value(s2_63853)), Value(({ double t142390 = (num(h4_63847) - 0.8); (t142390 - (0.3 * num(({ const Value t142389[] = {seed2_63848, Value(e_63851)}; call(G.hash_29, undefined, t142389, uint32_t(2)); })))); }))})}), ({ const Value t142391[] = {({ Value t142393 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t142393, double(i32((num(({ const Value t142392[] = {seed2_63848, Value(e_63851), Value(3.0)}; call(G.hash_29, undefined, t142392, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_63849, undefined, t142391, uint32_t(1)); })}; invoke(t142385, NM(211), SITE(94992), t142386, uint32_t(2)); }); });
}
} }
return undefined;
}
// street2 70437
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value K_63869 = c[0]; Value i_63870 = c[1]; Value T4_63871 = c[2]; Value w_63872 = c[3]; Value t142416 = c[4]; if (t142416.undef()) t142416 = Value(1.0); Value dir_63873 = t142416; 
Value y_63874 = (truthy(({ const Value t142424 = get(({ const Value t142422 = get(K_63869, NM(101), SITE(95015)); ({ const Value t142423[] = {get(i_63870, NM(64), SITE(95016)), Value(12.0)}; invoke(t142422, NM(6), SITE(95017), t142423, uint32_t(2)); }); }), NM(79), SITE(95018)); !truthy(t142424) ? t142424 : Value(less(get(i_63870, NM(88), SITE(95019)), Value(90.0), 0)); })) ? Value(({ Value t142421 = get(T4_63871, NM(33), SITE(95008)); Jmin(num(t142421), num(({ const Value t142417 = K_63869; ({ const Value t142418[] = {({ const Value t142419 = get(K_63869, NM(101), SITE(95009)); ({ const Value t142420[] = {get(i_63870, NM(64), SITE(95010))}; invoke(t142419, NM(344), SITE(95011), t142420, uint32_t(1)); }); }), get(i_63870, NM(88), SITE(95012))}; invoke(t142417, NM(269), SITE(95013), t142418, uint32_t(2)); }); }))); })) : get(T4_63871, NM(33), SITE(95014))); Value P14_63875 = ({ const Value t142425[] = {K_63869, get(T4_63871, NM(90), SITE(95020)), add(y_63874, Value(1.0)), get(T4_63871, NM(200), SITE(95021)), get(T4_63871, NM(204), SITE(95022)), dir_63873}; call(G.pen5_2078, undefined, t142425, uint32_t(6)); });
if (less(y_63874, Value((num(get(T4_63871, NM(33), SITE(95023))) - 1.0)), 0)) {
(void)({ const Value t142426 = P14_63875; ({ const Value t142427[] = {Value((-num(w_63872))), Value((-7.0)), Value((num(w_63872) * 2.0)), Value(7.05), ({ const Value t142429 = ({ const Value t142428[] = {K_63869}; call(G.near6_2075, undefined, t142428, uint32_t(1)); }); ({ const Value t142430[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t142429, undefined, t142430, uint32_t(1)); }); }), Value(false)}; invoke(t142426, NM(212), SITE(95024), t142427, uint32_t(6)); }); });
}
return P14_63875;
}
// function 70881
Value w10490(const Call& c) { (void)c;     Value a2_64204 = c[0]; 
return listed({a2_64204, Value(5.8)});
}
// stall 71145
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value K_64391 = c[0]; Value q2_64392 = c[1]; Value T4_64393 = c[2]; 
const Value t144094 = T4_64393; needObject(t144094); Value r_64394 = get(t144094, NM(108), SITE(96077)); Value m3_64395 = get(t144094, NM(200), SITE(96078)); Value P14_64396 = ({ const Value t144095[] = {K_64391, get(T4_64393, NM(0), SITE(96079)), get(T4_64393, NM(33), SITE(96080)), m3_64395, get(T4_64393, NM(205), SITE(96081))}; call(G.pen5_2078, undefined, t144095, uint32_t(5)); }); Value f3_64397 = get(T4_64393, NM(143), SITE(96082)); const Value t144096 = K_64391; needObject(t144096); Value L2_64398 = get(t144096, NM(154), SITE(96083)); Value blue2_64399 = (less(({ const Value t144097[] = {Value(1.0)}; call(r_64394, undefined, t144097, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t144098 = T4_64393; ({ const Value t144099[] = {get(T4_64393, NM(0), SITE(96084)), get(T4_64393, NM(33), SITE(96085)), Value(2.0)}; invoke(t144098, NM(289), SITE(96086), t144099, uint32_t(3)); }); });
(void)({ const double t144100 = 0.9; set(get(K_64391, NM(110), SITE(96087)), NM(144), Value(t144100), SITE(96088)); t144100; });
(void)({ const Value t144101 = P14_64396; ({ const Value t144102[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t144103[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_64397, undefined, t144103, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_64395))))}; invoke(t144101, NM(213), SITE(96089), t144102, uint32_t(3)); }); });
(void)({ const Value t144104[] = {K_64391, P14_64396, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t144105[] = {blue2_64399}; call(f3_64397, undefined, t144105, uint32_t(1)); })}; call(G.tarp2_2132, undefined, t144104, uint32_t(6)); });
(void)({ const Value t144106 = K_64391; ({ const Value t144107[] = {add(get(q2_64392, NM(64), SITE(96090)), Value(0.4)), add(get(q2_64392, NM(88), SITE(96091)), Value(0.4)), ({ Obj* t144108 = object(3); copyInto(t144108, ({ const Value t144109 = K_64391; ({ const Value t144110[] = {get(q2_64392, NM(92), SITE(96092))}; invoke(t144109, NM(330), SITE(96093), t144110, uint32_t(1)); }); })); t144108->put(NM(95), TX(51)); t144108->put(NM(96), Value((-1.0))); Value{t144108}; })}; invoke(t144106, NM(107), SITE(96094), t144107, uint32_t(3)); }); });
(void)({ const Value t144111[] = {K_64391, ({ const Value t144112 = K_64391; ({ const Value t144113[] = {add(get(q2_64392, NM(64), SITE(96095)), Value(0.4)), add(get(q2_64392, NM(88), SITE(96096)), Value(0.4))}; invoke(t144112, NM(268), SITE(96097), t144113, uint32_t(2)); }); }), get(T4_64393, NM(33), SITE(96098)), m3_64395, Value(1.74), Value(0.27)}; call(G.cone4_2119, undefined, t144111, uint32_t(6)); });
(void)({ const Value t144114 = P14_64396; ({ const Value t144115[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t144116[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_64397, undefined, t144116, uint32_t(1)); })}; invoke(t144114, NM(212), SITE(96099), t144115, uint32_t(5)); }); });
{ double j_64400 = 0.0;
for (; (j_64400 < 4.0); (j_64400 = (j_64400 + 1.0))) {
for (Walk t144118(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t144118.next();) { const Value t144119 = listOf(t144118.now()); Value a2_64401 = element(t144119, 0.0); Value b_64402 = element(t144119, 1.0);
(void)({ const Value t144120 = P14_64396; ({ const Value t144121[] = {add(Value(((-1.55) + (j_64400 * 0.8))), a2_64401), add(Value(0.84), b_64402), Value(0.1), ({ const Value t144122[] = {({ Value t144124 = G.FRUIT3_2130; element(t144124, Jmod(num(({ double t144123 = j_64400; add(Value(t144123), get(q2_64392, NM(92), SITE(96100))); })), 5.0)); })}; call(f3_64397, undefined, t144122, uint32_t(1)); }), Value(less(m3_64395, Value(14.0), 1))}; invoke(t144120, NM(215), SITE(96101), t144121, uint32_t(5)); }); });
}
} }
if (less(({ const Value t144125[] = {Value(2.0)}; call(r_64394, undefined, t144125, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_64403 = 0.0;
for (; (e_64403 < 5.0); (e_64403 = (e_64403 + 1.0))) {
(void)({ const Value t144127 = P14_64396; ({ const Value t144128[] = {Value(((-2.7) + (e_64403 * 0.2))), Value((0.16 + (double(i32(e_64403) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t144129[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_64397, undefined, t144129, uint32_t(1)); }), Value(less(m3_64395, Value(14.0), 1))}; invoke(t144127, NM(215), SITE(96102), t144128, uint32_t(5)); }); });
} }
}
if (less(get(L2_64398, NM(189), SITE(96103)), Value(0.01), 1)) {
(void)({ const Value t144130[] = {K_64391, P14_64396, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM11_2069, Value(1.0), Value(1.8)}; call(G.lampRow_2128, undefined, t144130, uint32_t(6)); });
}
if (less(({ const Value t144131[] = {Value(3.0)}; call(r_64394, undefined, t144131, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t144132[] = {K_64391, add(get(q2_64392, NM(64), SITE(96104)), Value(3.6)), get(q2_64392, NM(88), SITE(96105)), get(q2_64392, NM(92), SITE(96106))}; call(G.scoot_2135, undefined, t144132, uint32_t(4)); });
}
return undefined;
}
// mat5 71943
Value f10565(Value q2_64842, Value K_64830, Value T4_64833) { 
return ({ const Value t145434 = K_64830; ({ const Value t145435[] = {({ const Value t145436 = T4_64833; ({ const Value t145437[] = {q2_64842}; invoke(t145436, NM(614), SITE(97064), t145437, uint32_t(1)); }); })}; invoke(t145434, NM(198), SITE(97065), t145435, uint32_t(1)); }); });
}
// P0 72044
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_64854 = c[0]; Value T4_64855 = c[1]; Value t145438 = c[2]; if (t145438.undef()) t145438 = Value(1.0); Value dir_64856 = t145438; Value t145439 = c[3]; if (t145439.undef()) t145439 = Value(1.0); Value up6_64857 = t145439; 
(void)({ const double t145440 = 0.9; set(get(K_64854, NM(110), SITE(97066)), NM(144), Value(t145440), SITE(97067)); t145440; });
return ({ const Value t145441[] = {K_64854, get(T4_64855, NM(90), SITE(97068)), add(get(T4_64855, NM(33), SITE(97069)), up6_64857), get(T4_64855, NM(200), SITE(97070)), get(T4_64855, NM(204), SITE(97071)), dir_64856}; call(G.pen5_2078, undefined, t145441, uint32_t(6)); });
}
// fronts8 72706
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_64967 = c[0]; 
Value t_64968 = ({ const Value t145594 = get(K_64967, NM(183), SITE(97131)); ({ const Value t145595[] = {Value(function(w10590, "", 1, {K_64967}, 2))}; invoke(t145594, NM(332), SITE(97132), t145595, uint32_t(1)); }); }); Value look7_64969 = ({ const Value t145598 = t_64968; !truthy(t145598) ? t145598 : get(({ const Value t145596[] = {K_64967, Value((num(({ Value t145597 = get(t_64968, NM(64), SITE(97133)); add(t145597, get(t_64968, NM(65), SITE(97134))); })) / 2.0))}; call(G.region_2151, undefined, t145596, uint32_t(2)); }), NM(70), SITE(97135)); });
if (equal(look7_64969, TX(16))) {
(void)f2727(K_64967);
} else {
if (equal(look7_64969, TX(144))) {
(void)f2745(K_64967);
} else {
(void)({ const Value t145599 = G.view5_2138; ({ const Value t145600[] = {K_64967}; invoke(t145599, NM(1350), SITE(97136), t145600, uint32_t(1)); }); });
}
}
return undefined;
}
// nightmarket 73351
Value w10646(const Call& c) { Globals& G = *now_; (void)c;     Value K_65443 = c[0]; Value i_65444 = c[1]; Value T4_65445 = c[2]; 
const Value t147139 = T4_65445; needObject(t147139); Value r_65446 = get(t147139, NM(108), SITE(98023)); Value P14_65447 = ({ const Value t147140[] = {K_65443, i_65444, T4_65445}; call(G.PT_2150, undefined, t147140, uint32_t(3)); }); const Value t147141 = K_65443; needObject(t147141); Value L2_65448 = get(t147141, NM(154), SITE(98024)); Value c2_65449 = get(t147141, NM(110), SITE(98025)); Value time_65450 = get(t147141, NM(105), SITE(98026)); double t_65451 = Jmod((Jmod(num(get(get(K_65443, NM(103), SITE(98027)), NM(104), SITE(98028))), 24.0) + 24.0), 24.0); Value open10_65452 = ({ Value t147144 = ({ const Value t147142[] = {Value(t_65451), Value(16.2), Value(17.6)}; call(G.ease_28, undefined, t147142, uint32_t(3)); }); add(t147144, Value(((1.0 - num(({ const Value t147143[] = {Value(t_65451), Value(1.0), Value(2.4)}; call(G.ease_28, undefined, t147143, uint32_t(3)); }))) * ((t_65451 < 12.0) ? 1.0 : 0.0)))); }); Value q2_65453 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_65454 = 2.0;
for (; (y_65454 >= 0.0); (y_65454 = (y_65454 - 1.0))) {
{ double e_65455 = 0.0;
for (; (e_65455 < 11.0); (e_65455 = (e_65455 + 1.0))) {
{
double a2_65456 = ({ double t147147 = ((-24.0) + (e_65455 * 4.4)); (t147147 + (double(i32(y_65454) & i32(1.0)) * 2.2)); }); double b_65457 = (y_65454 * 0.5);
(void)({ const Value t147148 = P14_65447; ({ const Value t147149[] = {listed({listed({Value(a2_65456), Value((b_65457 + 2.1))}), listed({Value((a2_65456 + 2.0)), Value((b_65457 + 3.3))}), listed({Value((a2_65456 + 4.0)), Value((b_65457 + 2.1))})}), ({ const Value t147150 = T4_65445; ({ const Value t147151[] = {element(q2_65453, Jmod(num(({ double t147153 = ({ double t147152 = (e_65455 * 3.0); (t147152 + y_65454); }); add(Value(t147153), get(i_65444, NM(86), SITE(98029))); })), 5.0))}; invoke(t147150, NM(206), SITE(98030), t147151, uint32_t(1)); }); })}; invoke(t147148, NM(211), SITE(98031), t147149, uint32_t(2)); }); });
(void)({ const Value t147154 = P14_65447; ({ const Value t147155[] = {listed({listed({listed({Value((a2_65456 + 0.1)), Value(b_65457)}), listed({Value((a2_65456 + 0.1)), Value((b_65457 + 2.1))})}), listed({listed({Value((a2_65456 + 3.9)), Value(b_65457)}), listed({Value((a2_65456 + 3.9)), Value((b_65457 + 2.1))})})}), ({ const Value t147156 = T4_65445; ({ const Value t147157[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t147156, NM(206), SITE(98032), t147157, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_65445, NM(200), SITE(98033))))))}; invoke(t147154, NM(213), SITE(98034), t147155, uint32_t(3)); }); });
if ((y_65454 == 0.0)) {
{
(void)({ const Value t147158 = P14_65447; ({ const Value t147159[] = {Value((a2_65456 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t147160 = T4_65445; ({ const Value t147161[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t147160, NM(206), SITE(98035), t147161, uint32_t(1)); }); })}; invoke(t147158, NM(212), SITE(98036), t147159, uint32_t(5)); }); });
if (less(open10_65452, Value(0.5), 1)) {
{ double k_65458 = 0.0;
for (; (k_65458 < 6.0); (k_65458 = (k_65458 + 1.0))) {
(void)({ const Value t147163 = P14_65447; ({ const Value t147164[] = {Value(((a2_65456 + 0.7) + (k_65458 * 0.5))), Value(1.05), Value(0.18), ({ const Value t147165 = T4_65445; ({ const Value t147166[] = {({ Value t147168 = G.FRUIT3_2130; element(t147168, Jmod(({ double t147167 = e_65455; (t147167 + k_65458); }), 5.0)); })}; invoke(t147165, NM(206), SITE(98037), t147166, uint32_t(1)); }); }), Value(false)}; invoke(t147163, NM(215), SITE(98038), t147164, uint32_t(5)); }); });
} }
}
}
}
if ((less(open10_65452, Value(0.02), 1) && less(get(L2_65448, NM(189), SITE(98039)), Value(0.01), 1))) {
{
(void)({ const Value t147172 = ({ const Value t147169 = K_65443; ({ const Value t147170[] = {G.WARM12_2145, Value(({ double t147171 = (0.34 * num(open10_65452)); (t147171 * num(get(L2_65448, NM(189), SITE(98040)))); }))}; invoke(t147169, NM(198), SITE(98041), t147170, uint32_t(2)); }); }); set(c2_65449, NM(49), t147172, SITE(98042)); t147172; });
(void)({ const Value t147173 = c2_65449; invoke(t147173, NM(141), SITE(98043), nullptr, uint32_t(0)); });
(void)({ const Value t147174 = c2_65449; ({ const Value t147175[] = {({ const Value t147176 = P14_65447; ({ const Value t147177[] = {Value(a2_65456)}; invoke(t147176, NM(90), SITE(98044), t147177, uint32_t(1)); }); }), ({ const Value t147178 = P14_65447; ({ const Value t147179[] = {Value((b_65457 + 2.1))}; invoke(t147178, NM(207), SITE(98045), t147179, uint32_t(1)); }); })}; invoke(t147174, NM(148), SITE(98046), t147175, uint32_t(2)); }); });
(void)({ const Value t147180 = c2_65449; ({ const Value t147181[] = {({ const Value t147182 = P14_65447; ({ const Value t147183[] = {Value((a2_65456 + 4.0))}; invoke(t147182, NM(90), SITE(98047), t147183, uint32_t(1)); }); }), ({ const Value t147184 = P14_65447; ({ const Value t147185[] = {Value((b_65457 + 2.1))}; invoke(t147184, NM(207), SITE(98048), t147185, uint32_t(1)); }); })}; invoke(t147180, NM(147), SITE(98049), t147181, uint32_t(2)); }); });
(void)({ const Value t147186 = c2_65449; ({ const Value t147187[] = {({ const Value t147188 = P14_65447; ({ const Value t147189[] = {Value((a2_65456 + 4.0))}; invoke(t147188, NM(90), SITE(98050), t147189, uint32_t(1)); }); }), ({ const Value t147190 = P14_65447; ({ const Value t147191[] = {Value(b_65457)}; invoke(t147190, NM(207), SITE(98051), t147191, uint32_t(1)); }); })}; invoke(t147186, NM(147), SITE(98052), t147187, uint32_t(2)); }); });
(void)({ const Value t147192 = c2_65449; ({ const Value t147193[] = {({ const Value t147194 = P14_65447; ({ const Value t147195[] = {Value(a2_65456)}; invoke(t147194, NM(90), SITE(98053), t147195, uint32_t(1)); }); }), ({ const Value t147196 = P14_65447; ({ const Value t147197[] = {Value(b_65457)}; invoke(t147196, NM(207), SITE(98054), t147197, uint32_t(1)); }); })}; invoke(t147192, NM(147), SITE(98055), t147193, uint32_t(2)); }); });
(void)({ const Value t147198 = c2_65449; invoke(t147198, NM(143), SITE(98056), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open10_65452, Value(0.3), 1)) {
{
{ double e_65459 = 0.0;
for (; (e_65459 < 9.0); (e_65459 = (e_65459 + 1.0))) {
(void)({ const Value t147200 = K_65443; ({ const Value t147201[] = {Value(({ double t147204 = ({ double t147202 = (num(get(i_65444, NM(64), SITE(98057))) - 22.0); (t147202 + (e_65459 * 5.2)); }); (t147204 + (2.0 * std::sin(({ double t147203 = (num(time_65450) * 0.15); (t147203 + (e_65459 * 2.0)); })))); })), Value((num(get(i_65444, NM(88), SITE(98058))) - 1.8)), ({ Obj* t147205 = object(5); copyInto(t147205, ({ const Value t147206 = K_65443; ({ const Value t147207[] = {Value(({ double t147208 = Jmod(num(get(i_65444, NM(86), SITE(98059))), 60.0); (t147208 + e_65459); }))}; invoke(t147206, NM(330), SITE(98060), t147207, uint32_t(1)); }); })); t147205->put(NM(96), Value(((std::cos(({ double t147209 = (num(time_65450) * 0.15); (t147209 + (e_65459 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t147205->put(NM(93), (truthy(Jmod(e_65459, 3.0)) ? Value(({ double t147210 = (num(time_65450) * 2.4); (t147210 + e_65459); })) : ({ 0.0; undefined; }))); t147205->put(NM(10), ((Jmod(e_65459, 4.0) == 0.0) ? TX(613) : ({ 0.0; undefined; }))); t147205->put(NM(117), Value(((Jmod(e_65459, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t147205}; })}; invoke(t147200, NM(107), SITE(98061), t147201, uint32_t(3)); }); });
} }
{ double j_65460 = 0.0;
for (; (j_65460 < 3.0); (j_65460 = (j_65460 + 1.0))) {
{ double e_65461 = 0.0;
for (; (e_65461 < 4.0); (e_65461 = (e_65461 + 1.0))) {
{
Value u_65462 = ({ double t147213 = e_65461; f47(time_65450, 0.2, t147213, Value(4.0), Value((j_65460 * 0.1))); });
(void)({ Value t147222 = ({ const Value t147214 = P14_65447; ({ const Value t147215[] = {add(Value(((-15.0) + (j_65460 * 14.0))), u_65462)}; invoke(t147214, NM(90), SITE(98062), t147215, uint32_t(1)); }); }); Value t147223 = ({ const Value t147216 = P14_65447; ({ const Value t147217[] = {Value((1.4 + (4.4 * num(u_65462))))}; invoke(t147216, NM(207), SITE(98063), t147217, uint32_t(1)); }); }); double t147224 = ({ double t147218 = (0.3 + (1.2 * num(u_65462))); (t147218 * num(get(T4_65445, NM(200), SITE(98064)))); }); Value t147225 = ({ const Value t147219 = K_65443; ({ const Value t147220[] = {get(L2_65448, NM(246), SITE(98065)), G.WARM12_2145, Value((0.3 * num(get(L2_65448, NM(189), SITE(98066)))))}; invoke(t147219, NM(199), SITE(98067), t147220, uint32_t(3)); }); }); double t147226 = ({ double t147221 = (0.34 * num(open10_65452)); (t147221 * (1.0 - num(u_65462))); }); f55(c2_65449, t147222, t147223, t147224, t147225, Value(t147226), Value(e_65461)); });
}
} }
} }
if (less(get(L2_65448, NM(189), SITE(98068)), Value(0.01), 1)) {
{
(void)({ const Value t147227[] = {K_65443, P14_65447, ({ const Value t147228 = global(NM(136), SITE(98069)); ({ const Value t147229[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10647, "", 2, {}, 2))}; invoke(t147228, NM(80), SITE(98070), t147229, uint32_t(2)); }); }), G.WARM12_2145, open10_65452, Value(2.2)}; call(G.lampRow_2128, undefined, t147227, uint32_t(6)); });
(void)({ const Value t147230[] = {K_65443, ({ const Value t147231 = P14_65447; ({ const Value t147232[] = {Value(0.0)}; invoke(t147231, NM(90), SITE(98071), t147232, uint32_t(1)); }); }), ({ const Value t147233 = P14_65447; ({ const Value t147234[] = {Value(3.0)}; invoke(t147233, NM(207), SITE(98072), t147234, uint32_t(1)); }); }), Value((27.0 * num(get(T4_65445, NM(200), SITE(98073))))), G.WARM12_2145, Value(((0.3 * num(get(L2_65448, NM(189), SITE(98074)))) * num(open10_65452)))}; call(G.glow2_2079, undefined, t147230, uint32_t(6)); });
}
}
}
}
(void)({ r_65446; undefined; });
return undefined;
}
// longhorns 75120
Value w10792(const Call& c) { Globals& G = *now_; (void)c;     Value K_66492 = c[0]; Value q2_66493 = c[1]; Value T4_66494 = c[2]; 
double dir_66495 = (less(({ const Value t150148 = T4_66494; ({ const Value t150149[] = {Value(1.0)}; invoke(t150148, NM(108), SITE(99852), t150149, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t150151 = listOf(({ const Value t150150[] = {K_66492, T4_66494, Value(0.7), Value(36.0)}; call(G.pace2_2214, undefined, t150150, uint32_t(4)); })); Value u_66496 = element(t150151, 0.0); Value a2_66497 = element(t150151, 1.0); double n3_66498 = (4.0 + double(i32((num(({ const Value t150152 = T4_66494; ({ const Value t150153[] = {Value(2.0)}; invoke(t150152, NM(108), SITE(99853), t150153, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t150154[] = {K_66492, a2_66497, Value(function(w10793, "", 0, {Value(n3_66498), K_66492, q2_66493, Value(dir_66495), u_66496, T4_66494}, 2))}; call(G.faded_2215, undefined, t150154, uint32_t(3)); });
return undefined;
}
// species 75419
Value w10833(const Call& c) { (void)c;     Value r_66704 = c[0]; Value d_66705 = c[1]; 
return (less(r_66704, Value(0.3), 0) ? listed({TX(63), Value(5.0), Value(10.0)}) : (less(r_66704, Value(0.5), 0) ? listed({TX(2021), Value(3.0), Value(6.5)}) : (less(r_66704, Value(0.56), 0) ? listed({TX(7510), Value(6.0), Value(11.0)}) : (less(r_66704, Value((0.6 + (num(d_66705) * 0.02))), 0) ? listed({TX(7641), Value(6.0), Value(10.0)}) : (less(r_66704, Value(0.84), 0) ? listed({TX(1724), Value(0.5), Value(1.2)}) : listed({TX(7642), Value(1.6), Value(3.6)}))))));
}
// softly 77053
Value w10955(const Call& c) { (void)c;     Value z_67055 = c[0]; Value f3_67056 = c[1]; 
if (less(z_67055, Value(100.0), 0)) {
return ({ const Value t151359[] = {Value(0.0)}; call(f3_67056, undefined, t151359, uint32_t(1)); });
}
double r_67057 = Jmin((num(z_67055) * 0.42), 520.0);
return Value((num(({ Value t151370 = ({ Value t151368 = ({ Value t151366 = ({ Value t151364 = ({ Value t151362 = ({ const Value t151360[] = {Value((-r_67057))}; call(f3_67056, undefined, t151360, uint32_t(1)); }); add(t151362, ({ const Value t151361[] = {Value(((-r_67057) * 0.6))}; call(f3_67056, undefined, t151361, uint32_t(1)); })); }); add(t151364, ({ const Value t151363[] = {Value(((-r_67057) * 0.2))}; call(f3_67056, undefined, t151363, uint32_t(1)); })); }); add(t151366, ({ const Value t151365[] = {Value((r_67057 * 0.2))}; call(f3_67056, undefined, t151365, uint32_t(1)); })); }); add(t151368, ({ const Value t151367[] = {Value((r_67057 * 0.6))}; call(f3_67056, undefined, t151367, uint32_t(1)); })); }); add(t151370, ({ const Value t151369[] = {Value(r_67057)}; call(f3_67056, undefined, t151369, uint32_t(1)); })); })) / 6.0));
}
// seagrape 78072
Value w11020(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151681[] = {Value(5.0), ({ const Value t151682[] = {G.seagrape_2329}; call(G.mid3_2103, undefined, t151682, uint32_t(1)); })}; call(G.set6_2086, undefined, t151681, uint32_t(2)); });
}
// function 78110
Value w11026(const Call& c) { (void)c;     Value x_67282 = c[0]; 
return glue({TX(1625), Value((num(x_67282) - 0.18)), TX(7735), x_67282, TX(7736), add(x_67282, Value(0.18)), TX(7737), add(x_67282, Value(0.13)), TX(7738), add(x_67282, Value(0.13)), TX(7739)});
}
// function 79149
Value w11091(const Call& c) { (void)c;   const Value time_67793 = c.fn->held_()[0]; const double R3_67801 = num(c.fn->held_()[1]);  Value __67811 = c[0]; Value e_67812 = c[1]; 
double a2_67813 = ({ double t153542 = ((num(e_67812) / 8.0) * M_PI); (t153542 + (num(time_67793) * 0.06)); });
return listed({listed({Value((50.0 - (R3_67801 * std::cos(a2_67813)))), Value((27.0 - (R3_67801 * std::sin(a2_67813))))}), listed({Value((50.0 + (R3_67801 * std::cos(a2_67813)))), Value((27.0 + (R3_67801 * std::sin(a2_67813))))})});
}
// boards 79409
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value K_67966 = c[0]; Value q2_67967 = c[1]; Value T4_67968 = c[2]; 
Value P14_67969 = ({ const Value t153977[] = {K_67966, T4_67968}; call(G.small5_2316, undefined, t153977, uint32_t(2)); }); const Value t153978 = T4_67968; needObject(t153978); Value r_67970 = get(t153978, NM(108), SITE(102008));
{ double j_67971 = 0.0;
for (; (j_67971 < 7.0); (j_67971 = (j_67971 + 1.0))) {
{
double a2_67972 = ((-3.0) + (j_67971 * 0.85)); double h4_67973 = (2.0 + (0.7 * num(({ const Value t153980[] = {Value(j_67971)}; call(r_67970, undefined, t153980, uint32_t(1)); })))); double t_67974 = (0.18 * (num(({ const Value t153981[] = {Value((20.0 + j_67971))}; call(r_67970, undefined, t153981, uint32_t(1)); })) - 0.3));
(void)({ const Value t153982 = P14_67969; ({ const Value t153983[] = {listed({listed({Value((a2_67972 - 0.16)), Value(0.0)}), listed({Value(((a2_67972 - 0.34) + (t_67974 * 0.5))), Value((h4_67973 * 0.5)), Value((a2_67972 + t_67974)), Value(h4_67973)}), listed({Value(((a2_67972 + 0.34) + (t_67974 * 0.5))), Value((h4_67973 * 0.5)), Value((a2_67972 + 0.16)), Value(0.0)})}), ({ const Value t153984 = T4_67968; ({ const Value t153985[] = {({ Value t153988 = G.SHADE_2311; element(t153988, Jmod(({ double t153987 = j_67971; (t153987 + double(i32((num(({ const Value t153986[] = {Value(9.0)}; call(r_67970, undefined, t153986, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t153984, NM(143), SITE(102009), t153985, uint32_t(1)); }); })}; invoke(t153982, NM(461), SITE(102010), t153983, uint32_t(2)); }); });
(void)({ const Value t153989 = P14_67969; ({ const Value t153990[] = {listed({listed({listed({Value(a2_67972), Value(0.1)}), listed({Value((a2_67972 + t_67974)), Value((h4_67973 - 0.1))})})}), ({ const Value t153991 = K_67966; ({ const Value t153992[] = {G.WHITE15_2304, Value(0.55)}; invoke(t153991, NM(198), SITE(102011), t153992, uint32_t(2)); }); }), Value(0.8)}; invoke(t153989, NM(213), SITE(102012), t153990, uint32_t(3)); }); });
}
} }
(void)({ const Value t153993 = P14_67969; ({ const Value t153994[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t153995 = T4_67968; ({ const Value t153996[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t153995, NM(143), SITE(102013), t153996, uint32_t(1)); }); })}; invoke(t153993, NM(212), SITE(102014), t153994, uint32_t(5)); }); });
if (less(get(get(K_67966, NM(154), SITE(102015)), NM(189), SITE(102016)), Value(0.5), 0)) {
(void)({ const Value t153997[] = {K_67966, add(get(q2_67967, NM(64), SITE(102017)), Value(4.2)), get(q2_67967, NM(88), SITE(102018)), get(q2_67967, NM(92), SITE(102019)), made(SHAPE(547), {TX(51)})}; call(G.swim_2322, undefined, t153997, uint32_t(5)); });
}
return undefined;
}
// fireflies 79873
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value K_68353 = c[0]; Value q2_68354 = c[1]; Value T4_68355 = c[2]; 
const Value t155079 = K_68353; needObject(t155079); Value c2_68356 = get(t155079, NM(110), SITE(102787)); Value css11_68357 = get(t155079, NM(198), SITE(102788)); Value L2_68358 = get(t155079, NM(154), SITE(102789)); Value time_68359 = get(t155079, NM(105), SITE(102790));
if (less(get(get(K_68353, NM(102), SITE(102791)), NM(83), SITE(102792)), Value(0.3), 1)) {
return undefined;
}
{ double j_68360 = 0.0;
for (; (j_68360 < 20.0); (j_68360 = (j_68360 + 1.0))) {
{
double p_68361 = ({ double t155085 = Jpow(Jmax(0.0, std::sin(({ double t155083 = (num(time_68359) * (0.7 + (0.5 * num(({ const Value t155081 = T4_68355; ({ const Value t155082[] = {Value(j_68360)}; invoke(t155081, NM(108), SITE(102793), t155082, uint32_t(1)); }); }))))); (t155083 + (j_68360 * 2.4)); }))), 6.0); (t155085 * num(({ const Value t155084[] = {get(L2_68358, NM(189), SITE(102794)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t155084, uint32_t(3)); }))); });
if ((p_68361 < 0.03)) {
continue;
}
Value X_68362 = ({ Value t155090 = ({ Value t155088 = get(q2_68354, NM(64), SITE(102795)); add(t155088, Value(((num(({ const Value t155086 = T4_68355; ({ const Value t155087[] = {Value((20.0 + j_68360))}; invoke(t155086, NM(108), SITE(102796), t155087, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t155090, Value((0.8 * std::sin(({ double t155089 = (num(time_68359) * 0.5); (t155089 + j_68360); }))))); }); double z_68363 = ({ Value t155093 = get(q2_68354, NM(88), SITE(102797)); (num(t155093) - (5.0 * num(({ const Value t155091 = T4_68355; ({ const Value t155092[] = {Value((40.0 + j_68360))}; invoke(t155091, NM(108), SITE(102798), t155092, uint32_t(1)); }); })))); }); double m3_68364 = ({ Value t155094 = get(K_68353, NM(166), SITE(102799)); (num(t155094) / num(add(Value(z_68363), get(K_68353, NM(257), SITE(102800))))); }); Value x_68365 = ({ const Value t155095 = K_68353; ({ const Value t155096[] = {X_68362, Value(z_68363)}; invoke(t155095, NM(268), SITE(102801), t155096, uint32_t(2)); }); }); Value y_68366 = ({ const Value t155097 = K_68353; ({ const Value t155098[] = {({ Value t155103 = add(({ const Value t155099 = get(K_68353, NM(63), SITE(102802)); ({ const Value t155100[] = {X_68362, Value(z_68363)}; invoke(t155099, NM(6), SITE(102803), t155100, uint32_t(2)); }); }), Value(0.5)); add(t155103, Value((2.0 * num(({ const Value t155101 = T4_68355; ({ const Value t155102[] = {Value((60.0 + j_68360))}; invoke(t155101, NM(108), SITE(102804), t155102, uint32_t(1)); }); }))))); }), Value(z_68363)}; invoke(t155097, NM(269), SITE(102805), t155098, uint32_t(2)); }); });
(void)({ const Value t155104[] = {K_68353, x_68365, y_68366, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_68361))}; call(G.glow2_2079, undefined, t155104, uint32_t(6)); });
(void)({ const Value t155106 = ({ const Value t155105[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_68361)}; call(css11_68357, undefined, t155105, uint32_t(2)); }); set(c2_68356, NM(49), t155106, SITE(102806)); t155106; });
(void)({ const Value t155107 = c2_68356; ({ const Value t155108[] = {Value((num(x_68365) - 0.8)), Value((num(y_68366) - 0.8)), Value(1.6), Value(1.6)}; invoke(t155107, NM(243), SITE(102807), t155108, uint32_t(4)); }); });
(void)({ m3_68364; undefined; });
}
} }
return undefined;
}
// function 79890
Value w11169(const Call& c) { (void)c;   const double k_68377 = num(c.fn->held_()[0]);  Value v_68382 = c[0]; 
return Value((num(v_68382) * k_68377));
}
// B5 80193
Value w11184(const Call& c) { (void)c;     Value w_68441 = c[0]; Value d_68442 = c[1]; Value h4_68443 = c[2]; Value m3_68444 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_68441, d_68442, h4_68443}), m3_68444});
}
// oakgate 81488
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_68957 = c[0]; Value i_68958 = c[1]; Value T4_68959 = c[2]; 
Value P14_68960 = ({ const Value t156820[] = {K_68957, T4_68959}; call(G.P04_2379, undefined, t156820, uint32_t(2)); }); Value mat5_68961 = get(T4_68959, NM(206), SITE(103738)); Value br_68962 = ({ const Value t156821[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_68961, undefined, t156821, uint32_t(1)); }); Value w_68963 = ({ const Value t156822[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_68961, undefined, t156822, uint32_t(1)); });
for (Walk t156823(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t156823.next();) { const Value t156824 = listOf(t156823.now()); Value x_68964 = element(t156824, 0.0); Value z_68965 = element(t156824, 1.0); Value h4_68966 = element(t156824, 2.0);
{
Value zz_68967 = add(get(i_68958, NM(88), SITE(103739)), z_68965); Value Q_68968 = ({ const Value t156825[] = {K_68957, ({ const Value t156826 = K_68957; ({ const Value t156827[] = {add(get(i_68958, NM(64), SITE(103740)), x_68964), zz_68967}; invoke(t156826, NM(268), SITE(103741), t156827, uint32_t(2)); }); }), add(({ const Value t156828 = K_68957; ({ const Value t156829[] = {({ const Value t156830 = get(K_68957, NM(63), SITE(103742)); ({ const Value t156831[] = {add(get(i_68958, NM(64), SITE(103743)), x_68964), zz_68967}; invoke(t156830, NM(6), SITE(103744), t156831, uint32_t(2)); }); }), zz_68967}; invoke(t156828, NM(269), SITE(103745), t156829, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t156832 = get(K_68957, NM(166), SITE(103746)); (num(t156832) / num(add(zz_68967, get(K_68957, NM(257), SITE(103747))))); })), get(T4_68959, NM(204), SITE(103748))}; call(G.pen5_2078, undefined, t156825, uint32_t(5)); });
(void)({ double t156842 = double(i32(num(({ Value t156833 = get(i_68958, NM(86), SITE(103749)); add(t156833, Value((num(x_68964) * 3.0))); }))) | i32(0.0)); f2823(K_68957, Q_68968, Value(0.0), h4_68966, Value(t156842), ({ const Value t156834 = K_68957; ({ const Value t156835[] = {({ const Value t156836 = K_68957; ({ const Value t156837[] = {({ const Value t156838 = K_68957; ({ const Value t156839[] = {zz_68967, ({ const Value t156840 = get(K_68957, NM(154), SITE(103750)); ({ const Value t156841[] = {G.OAK_2376}; invoke(t156840, NM(237), SITE(103751), t156841, uint32_t(1)); }); })}; invoke(t156838, NM(256), SITE(103752), t156839, uint32_t(2)); }); }), get(get(K_68957, NM(154), SITE(103753)), NM(63), SITE(103754)), Value((0.3 * (1.0 - num(get(get(K_68957, NM(154), SITE(103755)), NM(231), SITE(103756))))))}; invoke(t156836, NM(199), SITE(103757), t156837, uint32_t(3)); }); })}; invoke(t156834, NM(198), SITE(103758), t156835, uint32_t(1)); }); }), TX(2034)); });
}
}
(void)({ const Value t156843 = P14_68960; ({ const Value t156844[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t156845[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_68961, undefined, t156845, uint32_t(1)); }), Value(false)}; invoke(t156843, NM(211), SITE(103759), t156844, uint32_t(3)); }); });
for (Walk t156846(listed({Value((-1.0)), Value(1.0)})); t156846.next();) { Value d_68969 = t156846.now();
{
(void)({ const Value t156847 = P14_68960; ({ const Value t156848[] = {listed({listed({Value((num(d_68969) * 4.6)), Value(0.0)}), listed({Value((num(d_68969) * 4.6)), Value(1.8)}), listed({Value((num(d_68969) * 9.0)), Value(1.7), Value((num(d_68969) * 13.0)), Value(1.0)}), listed({Value((num(d_68969) * 13.0)), Value(0.0)})}), br_68962}; invoke(t156847, NM(461), SITE(103760), t156848, uint32_t(2)); }); });
(void)({ const Value t156849 = P14_68960; ({ const Value t156850[] = {Value(((num(d_68969) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_68962}; invoke(t156849, NM(212), SITE(103761), t156850, uint32_t(5)); }); });
(void)({ const Value t156851 = P14_68960; ({ const Value t156852[] = {Value(((num(d_68969) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_68963}; invoke(t156851, NM(212), SITE(103762), t156852, uint32_t(5)); }); });
(void)({ const Value t156853 = P14_68960; ({ const Value t156854[] = {Value((num(d_68969) * 5.0)), Value(4.0), Value(0.42), w_68963}; invoke(t156853, NM(215), SITE(103763), t156854, uint32_t(4)); }); });
(void)({ const Value t156855 = P14_68960; ({ const Value t156856[] = {({ Arr* t156857 = array(4); t156857->push(listed({listed({Value((num(d_68969) * 4.1)), Value(0.2)}), listed({Value((num(d_68969) * 4.1)), Value(2.6)})})); t156857->push(listed({listed({Value((num(d_68969) * 4.1)), Value(2.6)}), listed({Value((num(d_68969) * 1.2)), Value(3.0)})})); t156857->push(listed({listed({Value((num(d_68969) * 4.1)), Value(0.4)}), listed({Value((num(d_68969) * 1.2)), Value(0.4)})})); spread(t156857, ({ const Value t156858 = global(NM(136), SITE(103764)); ({ const Value t156859[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11262, "", 2, {d_68969}, 2))}; invoke(t156858, NM(80), SITE(103765), t156859, uint32_t(2)); }); })); Value{t156857}; }), ({ const Value t156860[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_68961, undefined, t156860, uint32_t(1)); }), Value(1.1)}; invoke(t156855, NM(213), SITE(103766), t156856, uint32_t(3)); }); });
}
}
(void)({ const Value t156861 = P14_68960; ({ const Value t156862[] = {({ Value t156863 = listed({TX(7873), TX(7874), TX(7875), TX(7876)}); element(t156863, Jmod(num(get(i_68958, NM(86), SITE(103767))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_68963}; invoke(t156861, NM(60), SITE(103768), t156862, uint32_t(5)); }); });
(void)({ const Value t156864[] = {K_68957, P14_68960, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156864, uint32_t(6)); });
return undefined;
}
// snow 82852
Value w11414(const Call& c) { (void)c;      
return Value(9000.0);
}
// depthAt 84093
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value w_70039 = c[0]; Value s2_70040 = c[1]; 
Value t_70041 = get(({ const Value t159677[] = {w_70039, s2_70040}; call(G.chapter_2500, undefined, t159677, uint32_t(2)); }), NM(1271), SITE(105404));
return Value((truthy(t_70041) ? ({ Value t159680 = ({ const Value t159678[] = {Value((num(s2_70040) - num(get(t_70041, NM(64), SITE(105405))))), Value(45.0), Value(190.0)}; call(G.ease_28, undefined, t159678, uint32_t(3)); }); (num(t159680) * num(({ const Value t159679[] = {Value((num(get(t_70041, NM(65), SITE(105406))) - num(s2_70040))), Value(55.0), Value(190.0)}; call(G.ease_28, undefined, t159679, uint32_t(3)); }))); }) : 0.0));
}
// text 84264
Value w11523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_70165 = c[0]; Value x_70166 = c[1]; Value y_70167 = c[2]; Value h4_70168 = c[3]; Value v_70169 = c[4]; Value t159889 = c[5]; if (t159889.undef()) t159889 = Value(700.0); Value w_70170 = t159889; Value t159890 = c[6]; if (t159890.undef()) t159890 = TX(34); Value al_70171 = t159890; 
const Value t159891 = self; needObject(t159891); Value c2_70172 = get(t159891, NM(110), SITE(105536));
(void)({ const Value t159892 = c2_70172; invoke(t159892, NM(54), SITE(105537), nullptr, uint32_t(0)); });
(void)({ const Value t159893 = c2_70172; ({ const Value t159894[] = {x_70166, y_70167}; invoke(t159893, NM(165), SITE(105538), t159894, uint32_t(2)); }); });
(void)({ const Value t159895 = c2_70172; ({ const Value t159896[] = {Value(1.0), Value((-1.0))}; invoke(t159895, NM(137), SITE(105539), t159896, uint32_t(2)); }); });
(void)({ const Value t159897 = glue({w_70170, TX(190), h4_70168, TX(4690)}); set(c2_70172, NM(48), t159897, SITE(105540)); t159897; });
(void)({ const Value t159898 = al_70171; set(c2_70172, NM(52), t159898, SITE(105541)); t159898; });
if (truthy(get(self, NM(97), SITE(105542)))) {
{
(void)({ const Value t159900 = ({ const Value t159899[] = {v_70169, Value(0.8)}; call(G.css2_2517, undefined, t159899, uint32_t(2)); }); set(c2_70172, NM(55), t159900, SITE(105543)); t159900; });
(void)({ const double t159901 = 5.0; set(c2_70172, NM(56), Value(t159901), SITE(105544)); t159901; });
}
}
(void)({ const Value t159904 = ({ const Value t159902 = self; ({ const Value t159903[] = {v_70169, Value(1.0), Value(0.8)}; invoke(t159902, NM(81), SITE(105545), t159903, uint32_t(3)); }); }); set(c2_70172, NM(49), t159904, SITE(105546)); t159904; });
(void)({ const Value t159905 = c2_70172; ({ const Value t159906[] = {t_70165, Value(0.0), Value(0.0)}; invoke(t159905, NM(53), SITE(105547), t159906, uint32_t(3)); }); });
(void)({ const Value t159907 = c2_70172; invoke(t159907, NM(61), SITE(105548), nullptr, uint32_t(0)); });
return undefined;
}
// function 84783
Value w11581(const Call& c) { (void)c;     Value v_70524 = c[0]; 
return Value((num(v_70524) * 0.3));
}
// line 84891
Value w11593(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70572 = c[0]; Value w_70573 = c[1]; 
for (Walk t160712(listed({Value((-1.0)), Value(1.0)})); t160712.next();) { Value s2_70574 = t160712.now();
{
(void)({ const Value t160713 = B12_70572; ({ const Value t160714[] = {listed({listed({Value(((num(s2_70574) * num(w_70573)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_70574) * num(w_70573)) / 2.0)), Value(2.1)})}), G.POST_2559, Value(0.1)}; invoke(t160713, NM(204), SITE(105866), t160714, uint32_t(3)); }); });
(void)({ const Value t160715 = B12_70572; ({ const Value t160716[] = {listed({listed({Value((((num(s2_70574) * num(w_70573)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_70574) * num(w_70573)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2559, Value(0.08)}; invoke(t160715, NM(204), SITE(105867), t160716, uint32_t(3)); }); });
}
}
(void)({ const Value t160717 = B12_70572; ({ const Value t160718[] = {listed({listed({Value(((-num(w_70573)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_70573) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t160717, NM(204), SITE(105868), t160718, uint32_t(3)); }); });
return undefined;
}
// tower 85006
Value w11610(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70630 = c[0]; 
for (Walk t160888(listed({Value((-0.7)), Value(0.7)})); t160888.next();) { Value x_70631 = t160888.now();
(void)({ const Value t160889 = B12_70630; ({ const Value t160890[] = {listed({listed({x_70631, Value(0.0)}), listed({Value((num(x_70631) * 0.8)), Value(7.4)})}), G.WHITE17_2539, Value(0.14)}; invoke(t160889, NM(204), SITE(105936), t160890, uint32_t(3)); }); });
}
{ double y_70632 = 0.4;
for (; (y_70632 < 7.2); (void)(y_70632 = (y_70632 + 0.4))) {
(void)({ const Value t160892 = B12_70630; ({ const Value t160893[] = {listed({listed({Value((-0.7)), Value(y_70632)}), listed({Value(0.7), Value(y_70632)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t160892, NM(204), SITE(105937), t160893, uint32_t(3)); }); });
} }
(void)({ const Value t160894 = B12_70630; ({ const Value t160895[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t160894, NM(212), SITE(105938), t160895, uint32_t(5)); }); });
(void)({ const Value t160896 = B12_70630; ({ const Value t160897[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2539, Value(0.06)}; invoke(t160896, NM(204), SITE(105939), t160897, uint32_t(3)); }); });
(void)({ const Value t160898 = B12_70630; ({ const Value t160899[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2539, Value(0.06)}; invoke(t160898, NM(204), SITE(105940), t160899, uint32_t(3)); }); });
return undefined;
}
// kid2 85036
Value w11616(const Call& c) { (void)c;     Value E2_70662 = c[0]; Value k_70663 = c[1]; Value x_70664 = c[2]; Value o_70665 = c[3]; 
return ({ const Value t160934 = E2_70662; ({ const Value t160935[] = {k_70663, x_70664, ({ Obj* t160936 = object(5); t160936->put(NM(117), Value((0.6 + (0.12 * num(({ const Value t160937 = E2_70662; ({ const Value t160938[] = {add(k_70663, Value(30.0))}; invoke(t160937, NM(108), SITE(105967), t160938, uint32_t(1)); }); })))))); t160936->put(NM(127), Value(0.0)); t160936->put(NM(121), Value(0.0)); t160936->put(NM(129), Value(0.0)); copyInto(t160936, o_70665); Value{t160936}; })}; invoke(t160934, NM(889), SITE(105968), t160935, uint32_t(3)); }); });
}
// ramp 85229
Value w11640(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70759 = c[0]; 
(void)({ const Value t161216 = E2_70759; ({ const Value t161217[] = {TX(1348), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t161216, NM(427), SITE(106175), t161217, uint32_t(5)); }); });
if ((less(get(E2_70759, NM(903), SITE(106176)), Value(0.3), 0) || !truthy(get(E2_70759, NM(231), SITE(106177))))) {
return undefined;
}
double T4_70760 = 9.0; double u_70761 = Jmod(num(({ double t161220 = (num(get(E2_70759, NM(104), SITE(106178))) / T4_70760); add(Value(t161220), ({ const Value t161218 = E2_70759; ({ const Value t161219[] = {Value(5.0)}; invoke(t161218, NM(108), SITE(106179), t161219, uint32_t(1)); }); })); })), 1.0); double s2_70762 = ((u_70761 < 0.5) ? 1.0 : (-1.0)); double q2_70763 = Jmod((u_70761 * 2.0), 1.0);
Value x_70764 = undefined; Value y_70765 = undefined; double up6_70766 = 0.0; double rot_70767 = 0.0;
if ((q2_70763 < 0.45)) {
{
Value a2_70771 = ({ const Value t161221[] = {Value((-1.0)), Value(1.0), Value((q2_70763 / 0.45))}; call(G.mix_26, undefined, t161221, uint32_t(3)); });
(void)(x_70764 = Value((num(a2_70771) * 3.4)));
(void)(y_70765 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_70771)), 3.4)))));
(void)(rot_70767 = ((num(a2_70771) * std::fabs(num(a2_70771))) * 1.1));
}
} else {
{
double f3_70772 = ((q2_70763 - 0.45) / 0.55);
(void)(x_70764 = Value(3.55));
(void)(y_70765 = Value(2.95));
(void)(up6_70766 = (((((G.G6_2538 / 2.0) * 2.7) * 2.7) * f3_70772) * (1.0 - f3_70772)));
(void)(rot_70767 = (1.2 - (2.4 * f3_70772)));
}
}
const Value t161222 = get(E2_70759, NM(968), SITE(106180)); needObject(t161222); Value c2_70768 = get(t161222, NM(110), SITE(106181)); Value X_70769 = ({ const Value t161223 = get(E2_70759, NM(614), SITE(106182)); ({ const Value t161224[] = {Value((s2_70762 * num(x_70764)))}; invoke(t161223, NM(90), SITE(106183), t161224, uint32_t(1)); }); }); Value Y_70770 = ({ const Value t161225 = get(E2_70759, NM(614), SITE(106184)); ({ const Value t161226[] = {({ Value t161227 = y_70765; add(t161227, Value(up6_70766)); })}; invoke(t161225, NM(207), SITE(106185), t161226, uint32_t(1)); }); });
(void)({ const Value t161228 = c2_70768; invoke(t161228, NM(54), SITE(106186), nullptr, uint32_t(0)); });
(void)({ const Value t161229 = c2_70768; ({ const Value t161230[] = {X_70769, Y_70770}; invoke(t161229, NM(165), SITE(106187), t161230, uint32_t(2)); }); });
(void)({ const Value t161231 = c2_70768; ({ const Value t161232[] = {Value((((-rot_70767) * s2_70762) * 0.8))}; invoke(t161231, NM(531), SITE(106188), t161232, uint32_t(1)); }); });
(void)({ const Value t161235 = ({ const Value t161233 = E2_70759; ({ const Value t161234[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t161233, NM(156), SITE(106189), t161234, uint32_t(1)); }); }); set(c2_70768, NM(49), t161235, SITE(106190)); t161235; });
(void)({ const Value t161236 = c2_70768; ({ const Value t161237[] = {Value(((-0.4) * num(get(E2_70759, NM(200), SITE(106191))))), Value(((-0.12) * num(get(E2_70759, NM(200), SITE(106192))))), Value((0.8 * num(get(E2_70759, NM(200), SITE(106193))))), Value(Jmax(1.4, (0.05 * num(get(E2_70759, NM(200), SITE(106194))))))}; invoke(t161236, NM(243), SITE(106195), t161237, uint32_t(4)); }); });
(void)({ const Value t161238 = E2_70759; ({ const Value t161239[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_70759, NM(200), SITE(106196))))), made(SHAPE(1764), {TX(994), Value(s2_70762), Value(4.0), TX(2174), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t161238, NM(1575), SITE(106197), t161239, uint32_t(4)); }); });
(void)({ const Value t161240 = c2_70768; invoke(t161240, NM(61), SITE(106198), nullptr, uint32_t(0)); });
(void)({ const Value t161241 = E2_70759; ({ const Value t161242[] = {Value(2.0), Value((-4.05)), made(SHAPE(1765), {TX(50), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t161241, NM(889), SITE(106199), t161242, uint32_t(3)); }); });
return undefined;
}
// PY 86204
Value w11703(const Call& c) { (void)c;   const double S37_70947 = num(c.fn->held_()[0]);  Value y_70951 = c[0]; 
return Value(((-num(y_70951)) * S37_70947));
}
// sacks 89088
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71633 = c[0]; Value P14_71634 = c[1]; Value line8_71635 = c[2]; Value h4_71636 = c[3]; Value sd_71637 = c[4]; 
Value p_71638 = line8_71635; Value up6_71639 = ({ const Value t163482 = p_71638; ({ const Value t163483[] = {Value(function(w11845, "", 2, {h4_71636, p_71638}, 2))}; invoke(t163482, NM(41), SITE(107518), t163483, uint32_t(1)); }); });
(void)({ const Value t163484 = B12_71633; ({ const Value t163485[] = {({ Arr* t163486 = array(2); spread(t163486, p_71638); spread(t163486, ({ const Value t163488 = ({ const Value t163487 = up6_71639; invoke(t163487, NM(197), SITE(107519), nullptr, uint32_t(0)); }); invoke(t163488, NM(187), SITE(107520), nullptr, uint32_t(0)); })); Value{t163486}; }), ({ const Value t163489[] = {G.GREY3_2715}; call(P14_71634, undefined, t163489, uint32_t(1)); })}; invoke(t163484, NM(250), SITE(107521), t163485, uint32_t(2)); }); });
Value l_71640 = Value(array());
for (Walk t163490(listed({Value(0.36), Value(0.68)})); t163490.next();) { Value u_71644 = t163490.now();
(void)({ const Value t163491 = l_71640; ({ const Value t163492[] = {({ const Value t163493 = p_71638; ({ const Value t163494[] = {Value(function(w11846, "", 2, {up6_71639, u_71644}, 2))}; invoke(t163493, NM(41), SITE(107522), t163494, uint32_t(1)); }); })}; invoke(t163491, NM(5), SITE(107523), t163492, uint32_t(1)); }); });
}
{ double i_71648 = 1.0;
for (; ({ double t163496 = i_71648; (t163496 < (num(lengthOf(p_71638, SITE(107524))) - 1.0)); }); (i_71648 = (i_71648 + 1.0))) {
{ double r_71649 = 0.0;
for (; (r_71649 < 3.0); (r_71649 = (r_71649 + 1.0))) {
{
double v_71650 = ({ double t163500 = ({ double t163499 = ({ double t163498 = i_71648; (t163498 + (double(i32(r_71649) & i32(1.0)) * 0.5)); }); (t163499 / (num(lengthOf(p_71638, SITE(107525))) - 1.0)); }); (t163500 * (num(lengthOf(p_71638, SITE(107526))) - 1.0)); }); double a2_71651 = Jmin((num(lengthOf(p_71638, SITE(107527))) - 2.0), std::floor(v_71650)); double f3_71652 = (v_71650 - a2_71651); Value x_71653 = ({ Value t163502 = element(element(p_71638, a2_71651), 0.0); add(t163502, Value((({ Value t163501 = element(element(p_71638, (a2_71651 + 1.0)), 0.0); (num(t163501) - num(element(element(p_71638, a2_71651), 0.0))); }) * f3_71652))); }); Value y_71654 = ({ Value t163504 = element(element(p_71638, a2_71651), 1.0); add(t163504, Value((({ Value t163503 = element(element(p_71638, (a2_71651 + 1.0)), 1.0); (num(t163503) - num(element(element(p_71638, a2_71651), 1.0))); }) * f3_71652))); }); double H6_71655 = ({ Value t163505 = element(element(up6_71639, a2_71651), 1.0); (num(t163505) - num(element(element(p_71638, a2_71651), 1.0))); });
(void)({ const Value t163506 = l_71640; ({ const Value t163507[] = {listed({listed({x_71653, add(y_71654, Value((H6_71655 * num(({ Value t163508 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t163508, r_71649); })))))}), listed({add(x_71653, Value((0.02 * (num(({ const Value t163509[] = {sd_71637, Value(i_71648)}; call(G.hash_29, undefined, t163509, uint32_t(2)); })) - 0.5)))), add(y_71654, Value((H6_71655 * num(({ Value t163510 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t163510, r_71649); })))))})})}; invoke(t163506, NM(5), SITE(107528), t163507, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t163511 = B12_71633; ({ const Value t163512[] = {l_71640, Value(0.7), Value(0.42)}; invoke(t163511, NM(213), SITE(107529), t163512, uint32_t(3)); }); });
return undefined;
}
// golfer 89957
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value K_71970 = c[0]; Value q2_71971 = c[1]; Value T4_71972 = c[2]; 
const Value t164290 = K_71970; needObject(t164290); Value c2_71973 = get(t164290, NM(110), SITE(108012)); Value time_71974 = get(t164290, NM(105), SITE(108013)); double C4_71975 = 17.0; double u_71976 = Jmod(num(add(time_71974, Value((40.0 * num(({ const Value t164291 = q2_71971; ({ const Value t164292[] = {Value(1.0)}; invoke(t164291, NM(108), SITE(108014), t164292, uint32_t(1)); }); })))))), C4_71975); Value a2_71977 = ((u_71976 < 1.6) ? Value(2.6) : ((u_71976 < 1.9) ? ({ const Value t164293[] = {Value(2.6), Value((-1.0)), Value(((u_71976 - 1.6) / 0.3))}; call(G.mix_26, undefined, t164293, uint32_t(3)); }) : ((u_71976 < 4.0) ? Value((-1.0)) : ({ const Value t164294[] = {Value((-1.0)), Value(2.6), ({ const Value t164295[] = {Value(u_71976), Value(12.0), Value(14.0)}; call(G.ease_28, undefined, t164295, uint32_t(3)); })}; call(G.mix_26, undefined, t164294, uint32_t(3)); })))); double dir_71978 = (less(({ const Value t164296 = q2_71971; ({ const Value t164297[] = {Value(2.0)}; invoke(t164296, NM(108), SITE(108015), t164297, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t164298[] = {K_71970, get(q2_71971, NM(64), SITE(108016)), get(q2_71971, NM(88), SITE(108017)), made(SHAPE(1716), {Value(dir_71978), TX(1327), listed({Value((0.42 * std::cos((num(a2_71977) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_71977) - 1.2)))))})})}; call(G.who_2746, undefined, t164298, uint32_t(4)); });
Value P14_71979 = ({ const Value t164299[] = {K_71970, get(T4_71972, NM(0), SITE(108018)), get(T4_71972, NM(33), SITE(108019)), get(T4_71972, NM(200), SITE(108020)), get(T4_71972, NM(205), SITE(108021)), Value(dir_71978)}; call(G.pen5_2078, undefined, t164299, uint32_t(6)); }); Value h4_71980 = listed({Value((0.42 * std::cos((num(a2_71977) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_71977) - 1.2)))))}); Value e_71981 = (less(a2_71977, Value(0.0), 1) ? listed({Value((num(element(h4_71980, 0.0)) - 1.0)), add(element(h4_71980, 1.0), Value(0.5))}) : (((u_71976 < 1.9) || (u_71976 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_71980, 0.0), Value(0.9)), add(element(h4_71980, 1.0), Value(0.6))})));
(void)({ const Value t164300 = P14_71979; ({ const Value t164301[] = {listed({listed({h4_71980, (((u_71976 > 14.0) || (u_71976 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_71981)})}), null, Value(1.0)}; invoke(t164300, NM(213), SITE(108022), t164301, uint32_t(3)); }); });
(void)({ const Value t164304 = ({ const Value t164302 = K_71970; ({ const Value t164303[] = {G.WHITE22_2726, Value(0.95)}; invoke(t164302, NM(198), SITE(108023), t164303, uint32_t(2)); }); }); set(c2_71973, NM(49), t164304, SITE(108024)); t164304; });
if (((u_71976 < 1.8) || (u_71976 > 13.4))) {
(void)({ const Value t164305 = c2_71973; ({ const Value t164306[] = {Value((num(({ const Value t164307 = P14_71979; ({ const Value t164308[] = {Value(0.72)}; invoke(t164307, NM(90), SITE(108025), t164308, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t164309 = P14_71979; ({ const Value t164310[] = {Value(0.1)}; invoke(t164309, NM(207), SITE(108026), t164310, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t164305, NM(243), SITE(108027), t164306, uint32_t(4)); }); });
} else {
{
double t_71982 = (u_71976 - 1.8); double x_71983 = (0.7 + (11.0 * t_71982)); double y_71984 = ((9.0 * t_71982) - ((0.81 * t_71982) * t_71982));
if ((y_71984 > 0.0)) {
(void)({ const Value t164311 = c2_71973; ({ const Value t164312[] = {Value((num(({ const Value t164313 = P14_71979; ({ const Value t164314[] = {Value(x_71983)}; invoke(t164313, NM(90), SITE(108028), t164314, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t164315 = P14_71979; ({ const Value t164316[] = {Value(y_71984)}; invoke(t164315, NM(207), SITE(108029), t164316, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t164311, NM(243), SITE(108030), t164312, uint32_t(4)); }); });
}
}
}
(void)({ const Value t164317 = P14_71979; ({ const Value t164318[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(2.6)})})}), null, Value(1.0)}; invoke(t164317, NM(213), SITE(108031), t164318, uint32_t(3)); }); });
(void)({ const Value t164319 = P14_71979; ({ const Value t164320[] = {listed({listed({Value(24.0), Value(2.6)}), listed({Value(25.4), Value(2.2)}), listed({Value(24.0), Value(1.8)})}), ({ const Value t164321 = T4_71972; ({ const Value t164322[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t164321, NM(143), SITE(108032), t164322, uint32_t(1)); }); })}; invoke(t164319, NM(211), SITE(108033), t164320, uint32_t(2)); }); });
return undefined;
}
// oldrover 89978
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_71991 = c[0]; Value q2_71992 = c[1]; 
(void)({ const Value t164339 = K_71991; ({ const Value t164340[] = {made(SHAPE(472), {TX(2186), get(q2_71992, NM(92), SITE(108040)), get(q2_71992, NM(64), SITE(108041)), Value((less(({ const Value t164341 = q2_71992; ({ const Value t164342[] = {Value(1.0)}; invoke(t164341, NM(108), SITE(108042), t164342, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8049), Value(0.0), Value(1.0), Value(true)}), get(q2_71992, NM(88), SITE(108043)), Value(function(w11907, "", 1, {q2_71992, K_71991}, 2))}; invoke(t164339, NM(1454), SITE(108044), t164340, uint32_t(3)); }); });
if (less(({ const Value t164343 = q2_71992; ({ const Value t164344[] = {Value(2.0)}; invoke(t164343, NM(108), SITE(108045), t164344, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t164345[] = {K_71991, add(get(q2_71992, NM(64), SITE(108046)), Value(3.4)), get(q2_71992, NM(88), SITE(108047)), made(SHAPE(1208), {Value((-1.0)), TX(615)})}; call(G.who_2746, undefined, t164345, uint32_t(4)); });
}
return undefined;
}
// newyear 90525
Value w11960(const Call& c) { (void)c;     Value d_72189 = c[0]; 
return Value((less(d_72189, Value(361.0), 1) || less(d_72189, Value(8.0), 0)));
}
// function 90673
Value w11982(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72299 = c.fn->held_()[0]; const Value W8_72308 = c.fn->held_()[1]; const Value R3_72310 = c.fn->held_()[2]; const Value y_72301 = c.fn->held_()[3]; const Value h4_72302 = c.fn->held_()[4];  Value u_72330 = c[0]; 
return listed({listed({Value((num(x_72299) - num(({ const Value t165015[] = {W8_72308, R3_72310, u_72330}; call(G.mix_26, undefined, t165015, uint32_t(3)); })))), add(y_72301, Value(((num(h4_72302) * num(u_72330)) * 0.96)))}), listed({add(x_72299, ({ const Value t165016[] = {W8_72308, R3_72310, u_72330}; call(G.mix_26, undefined, t165016, uint32_t(3)); })), add(y_72301, Value(((num(h4_72302) * num(u_72330)) * 0.96)))})});
}
// function 91455
Value w12047(const Call& c) { (void)c;     Value z_72725 = c[0]; 
return Value(double(i32(num(z_72725)) | i32(0.0)));
}
// deckAt 92400
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value K_72821 = c[0]; Value X_72822 = c[1]; 
Value q2_72823 = ({ const Value t165769[] = {K_72821, X_72822}; call(G.lookAt2_2858, undefined, t165769, uint32_t(2)); });
return ({ const Value t165774 = ({ const bool t165771 = ((!!truthy(q2_72823) && equal(get(q2_72823, NM(70), SITE(108741)), TX(308))) && (std::fabs((num(X_72822) - num(get(q2_72823, NM(528), SITE(108742))))) > 130.0)); !t165771 ? Value(t165771) : ({ const Value t165770[] = {K_72821, X_72822}; call(G.stretch_2888, undefined, t165770, uint32_t(2)); }); }); !truthy(t165774) ? t165774 : ({ const Value t165772 = K_72821; ({ const Value t165773[] = {X_72822, Value(40.0)}; invoke(t165772, NM(277), SITE(108743), t165773, uint32_t(2)); }); }); });
}
// granny 94893
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value K_73927 = c[0]; Value q2_73928 = c[1]; Value T4_73929 = c[2]; 
(void)({ const Value t168737[] = {K_73927, get(q2_73928, NM(64), SITE(110283)), get(q2_73928, NM(88), SITE(110284)), get(q2_73928, NM(92), SITE(110285)), Value(30.0), Value(0.5), Value(object()), Value(function(w12236, "", 3, {K_73927, q2_73928, T4_73929}, 2))}; call(G.goes_2910, undefined, t168737, uint32_t(8)); });
return undefined;
}
// yen 95917
Value f12342(Value q2_74639) { 
return Value(toStr(Value(Jround((num(q2_74639) * 100.0)))));
}
// night8 96135
Value w12353(const Call& c) { (void)c;     Value e_74664 = c[0]; 
return Value(less(get(e_74664, NM(189), SITE(111504)), Value(0.6), 1));
}
// during 96140
Value w12358(const Call& c) { (void)c;     Value a2_74669 = c[0]; Value b_74670 = c[1]; Value t170866 = c[2]; if (t170866.undef()) t170866 = Value(function(w12359, "f3", 0, {}, 2)); Value f3_74671 = t170866; 
return Value(function(w12360, "", 1, {a2_74669, b_74670, f3_74671}, 2));
}
// frost 98035
Value f12482(Value q2_75156, Value c2_75149) { 
return ({ const Value t171795 = c2_75149; ({ const Value t171796[] = {q2_75156}; invoke(t171795, NM(253), SITE(112156), t171796, uint32_t(1)); }); });
}
// gable 98910
Value w12540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75515 = c[0]; Value X12_75516 = c[1]; Value d0_75517 = c[2]; Value d1_75518 = c[3]; Value y02_75519 = c[4]; Value y12_75520 = c[5]; Value up6_75521 = c[6]; Value c2_75522 = c[7]; Value roof4_75523 = c[8]; Value t172095 = c[9]; if (t172095.undef()) t172095 = Value(0.4); Value over21_75524 = t172095; 
double m3_75525 = (num(add(d0_75517, d1_75518)) / 2.0);
(void)({ const Value t172096 = self; ({ const Value t172097[] = {X02_75515, X12_75516, d0_75517, d1_75518, y02_75519, y12_75520, c2_75522}; invoke(t172096, NM(212), SITE(112372), t172097, uint32_t(7)); }); });
for (Walk t172098(listed({X02_75515, X12_75516})); t172098.next();) { Value X_75526 = t172098.now();
(void)({ const Value t172099 = self; ({ const Value t172100[] = {listed({listed({X_75526, y12_75520, d0_75517}), listed({X_75526, y12_75520, d1_75518}), listed({X_75526, add(y12_75520, up6_75521), Value(m3_75525)}), listed({X_75526, add(y12_75520, up6_75521), Value(m3_75525)})}), ({ const Value t172101[] = {c2_75522, Value(0.74)}; call(G.dim5_3127, undefined, t172101, uint32_t(2)); })}; invoke(t172099, NM(625), SITE(112373), t172100, uint32_t(2)); }); });
}
(void)({ const Value t172102 = self; ({ const Value t172103[] = {Value((num(X02_75515) - num(over21_75524))), add(X12_75516, over21_75524), Value((num(d0_75517) - num(over21_75524))), Value(m3_75525), Value((num(y12_75520) - ({ double t172104 = (num(over21_75524) * num(up6_75521)); (t172104 / (m3_75525 - num(d0_75517))); }))), add(y12_75520, up6_75521), roof4_75523}; invoke(t172102, NM(397), SITE(112374), t172103, uint32_t(7)); }); });
(void)({ const Value t172105 = self; ({ const Value t172106[] = {Value((num(X02_75515) - num(over21_75524))), add(X12_75516, over21_75524), add(d1_75518, over21_75524), Value(m3_75525), Value((num(y12_75520) - ({ double t172107 = (num(over21_75524) * num(up6_75521)); (t172107 / (m3_75525 - num(d0_75517))); }))), add(y12_75520, up6_75521), ({ const Value t172108[] = {roof4_75523, Value(0.8)}; call(G.dim5_3127, undefined, t172108, uint32_t(2)); })}; invoke(t172105, NM(397), SITE(112375), t172106, uint32_t(7)); }); });
return undefined;
}
// cones 99186
Value w12574(const Call& c) { Globals& G = *now_; (void)c;     Value K_75744 = c[0]; Value a2_75745 = c[1]; Value b_75746 = c[2]; 
{ double X_75747 = (std::ceil((num(a2_75745) / 8.0)) * 8.0);
for (; less(Value(X_75747), b_75746, 0); (void)(X_75747 = (X_75747 + 8.0))) {
{
(void)({ const Value t172557 = K_75744; ({ const Value t172558[] = {Value((X_75747 - 0.2)), Value((X_75747 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t172557, NM(317), SITE(112610), t172558, uint32_t(6)); }); });
(void)({ const Value t172559 = K_75744; ({ const Value t172560[] = {listed({listed({Value((X_75747 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_75747 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_75747 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_75747 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t172559, NM(625), SITE(112611), t172560, uint32_t(2)); }); });
(void)({ const Value t172561 = K_75744; ({ const Value t172562[] = {Value((X_75747 - 0.09)), Value((X_75747 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3128, NM(307), SITE(112612))}; invoke(t172561, NM(317), SITE(112613), t172562, uint32_t(6)); }); });
(void)({ const Value t172563 = K_75744; ({ const Value t172564[] = {listed({listed({Value((X_75747 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_75747 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_75747 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_75747 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t172563, NM(625), SITE(112614), t172564, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 100036
Value w12607(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75913 = c.fn->held_()[0]; const Value v_75920 = c.fn->held_()[1];  Value n4_75924 = c[0]; 
return ({ const Value t173332[] = {get(w_75913, NM(86), SITE(113059)), add(Value(964.0), n4_75924), get(v_75920, NM(92), SITE(113060))}; call(G.hash_29, undefined, t173332, uint32_t(3)); });
}
// function 100801
Value w12728(const Call& c) { (void)c;     const Value t174164 = listOf(c[0]); Value o_76428 = element(t174164, 0.0); Value u_76429 = element(t174164, 1.0); Value i_76430 = c[1]; 
return ({ const Value t174165 = element(listed({listed({Value(0.18), Value(0.0)}), listed({Value(0.18), Value((-0.06))}), listed({Value(0.1), Value((-0.2))}), listed({Value((-0.1)), Value((-0.2))}), listed({Value((-0.18)), Value((-0.06))}), listed({Value((-0.18)), Value(0.0)})}), i_76430); ({ const Value t174166[] = {Value(function(w12729, "", 2, {o_76428, u_76429}, 2))}; invoke(t174165, NM(41), SITE(113681), t174166, uint32_t(1)); }); });
}
// function 100829
Value w12733(const Call& c) { (void)c;     Value i_76467 = c[0]; 
return Value((equal(get(i_76467, NM(9), SITE(113751)), TX(17)) || (equal(get(i_76467, NM(9), SITE(113752)), TX(18)) && ({ Value t174383 = get(i_76467, NM(86), SITE(113753)); !equal(t174383, ({ 0.0; undefined; })); }))));
}
// function 101019
Value w12773(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76741 = c.fn->held_()[0];  Value i_76742 = c[0]; 
return Value(({ double t174687 = std::fabs((num(get(i_76742, NM(64), SITE(113894))) - num(s2_76741))); less(Value(t174687), add(get(G.STOP_553, NM(80), SITE(113895)), Value(30.0)), 0); }));
}
// Y 101521
Value f12901(double y_77330, double h4_77310, double q2_77307, Value d_77304) { 
return add(Value(((h4_77310 - y_77330) / q2_77307)), get(d_77304, NM(1035), SITE(114532)));
}
// leafy_ 101748
Value w12943(const Call& c) { (void)c;     Value c2_77557 = c[0]; 
return ({ const Value t175728 = ({ const Value t175726 = c2_77557; !truthy(t175726) ? t175726 : Value(({ Value t175725 = element(c2_77557, 1.0); less(t175725, Value((num(element(c2_77557, 0.0)) * 1.005)), 1); })); }); !truthy(t175728) ? t175728 : Value(({ Value t175727 = element(c2_77557, 1.0); less(t175727, Value((num(element(c2_77557, 2.0)) * 1.12)), 1); })); });
}
// TREE 102908
Value w12979(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3299);
}
// wallAt 103214
Value w13013(const Call& c) { (void)c;     Value c2_77735 = c[0]; Value u_77736 = c[1]; 
return Value(({ Value t176039 = ({ Value t176037 = get(c2_77735, NM(201), SITE(115007)); add(t176037, Value((0.28 * Jmin(1.0, (num(u_77736) / Jmax(0.02, num(get(c2_77735, NM(809), SITE(115008))))))))); }); Jmax(Jmax(num(t176039), (({ Value t176038 = get(c2_77735, NM(202), SITE(115009)); (num(t176038) - num(get(c2_77735, NM(166), SITE(115010)))); }) + 0.08)), 0.0); }));
}
// levelAt 104340
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value d_77910 = c[0]; 
return Value((less(d_77910, element(element(G.LEVELS2_3358, 1.0), 0.0), 1) ? 0.0 : (less(d_77910, element(element(G.LEVELS2_3358, 2.0), 0.0), 1) ? 1.0 : (less(d_77910, element(element(G.LEVELS2_3358, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// left_ 104480
Value w13072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77964 = c[0]; Value z_77965 = c[1]; 
Value h4_77966 = ({ const Value t176635 = self; ({ const Value t176636[] = {X_77964, z_77965, Value((-1.0)), (truthy(({ const bool t176648 = (less(z_77965, Value(57.0), 1) && less(z_77965, Value(83.0), 0)); !t176648 ? Value(t176648) : ({ const Value t176647[] = {get(self, NM(30), SITE(115434)), X_77964}; call(G.ditch_3350, undefined, t176647, uint32_t(2)); }); })) ? Value(({ Value t176644 = ({ const Value t176637 = self; ({ const Value t176638[] = {X_77964, z_77965}; invoke(t176637, NM(2986), SITE(115432), t176638, uint32_t(2)); }); }); Jmin(num(t176644), ({ Value t176643 = ({ const Value t176639[] = {self, X_77964}; call(G.levelOf_3351, undefined, t176639, uint32_t(2)); }); (num(t176643) - ({ double t176642 = (0.9 * num(({ const Value t176640[] = {z_77965, Value(57.0), Value(63.0)}; call(G.ease_28, undefined, t176640, uint32_t(3)); }))); (t176642 * (1.0 - num(({ const Value t176641[] = {z_77965, Value(74.0), Value(83.0)}; call(G.ease_28, undefined, t176641, uint32_t(3)); })))); })); })); })) : ({ const Value t176645 = self; ({ const Value t176646[] = {X_77964, z_77965}; invoke(t176645, NM(2986), SITE(115433), t176646, uint32_t(2)); }); }))}; invoke(t176635, NM(1271), SITE(115435), t176636, uint32_t(4)); }); });
return ((less(z_77965, Value(30.0), 1) && less(z_77965, Value(340.0), 0)) ? ({ Value t176652 = get(self, NM(30), SITE(115436)); double t176653 = (num(z_77965) - num(({ const Value t176649[] = {({ const Value t176650 = get(self, NM(30), SITE(115437)); ({ const Value t176651[] = {X_77964}; invoke(t176650, NM(98), SITE(115438), t176651, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t176649, uint32_t(1)); }))); f3630(t176652, X_77964, Value(t176653), (less(z_77965, Value(230.0), 0) ? f3614(get(self, NM(30), SITE(115439)), X_77964, z_77965, h4_77966) : h4_77966), Value((-1.0))); }) : h4_77966);
}
// woods 104602
Value w13093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_78078 = c[0]; Value z_78079 = c[1]; Value h4_78080 = c[2]; Value side7_78081 = c[3]; 
if (truthy(f3599(self, X_78078, z_78079, side7_78081))) {
return Value(0.0);
}
Value w_78082 = get(self, NM(30), SITE(115581)); const Value t176849 = listOf(({ const Value t176847 = w_78082; ({ const Value t176848[] = {X_78078}; invoke(t176847, NM(379), SITE(115582), t176848, uint32_t(1)); }); })); Value a2_78083 = element(t176849, 0.0); Value b_78084 = element(t176849, 1.0); Value t_78085 = element(t176849, 2.0); Value A3_78086 = element(get(get(self, NM(63), SITE(115583)), NM(351), SITE(115584)), a2_78083); Value B12_78087 = element(get(get(self, NM(63), SITE(115585)), NM(351), SITE(115586)), b_78084);
Box* k_78088 = box(Value(0.0));

(void)f13094(A3_78086, Value((1.0 - num(t_78085))), side7_78081, w_78082, X_78078, z_78079, h4_78080, k_78088);
(void)f13094(B12_78087, t_78085, side7_78081, w_78082, X_78078, z_78079, h4_78080, k_78088);
return Value(({ double t176852 = ({ Value t176851 = k_78088->v; (num(t176851) * num(({ const Value t176850[] = {z_78079, Value(78.0), Value(130.0)}; call(G.ease_28, undefined, t176850, uint32_t(3)); }))); }); Jmax(t176852, f3585(self, X_78078, z_78079, h4_78080, side7_78081)); }));
}
// pt 105548
Value w13282(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out8_79078 = c.fn->held_()[0];  Value X_79100 = c[0]; Value o_79101 = c[1]; Value h4_79102 = c[2]; 
Value p_79103 = ({ const Value t178885 = self; ({ const Value t178886[] = {X_79100, out8_79078}; invoke(t178885, NM(156), SITE(117690), t178886, uint32_t(2)); }); }); Value l_79104 = ({ const Value t178887[] = {p_79103, o_79101}; call(G.bow2_3027, undefined, t178887, uint32_t(2)); });
return listed({({ Value t178888 = get(p_79103, NM(0), SITE(117691)); add(t178888, Value((num(get(p_79103, NM(110), SITE(117692))) * num(l_79104)))); }), Value((num(h4_79102) - num(get(out8_79078, NM(33), SITE(117693))))), ({ Value t178889 = get(p_79103, NM(88), SITE(117694)); add(t178889, Value((num(get(p_79103, NM(97), SITE(117695))) * num(l_79104)))); })});
}
// lat2 105659
Value f13300(Value e_79267, Value i_79254, Value off3_79261) { 
return (less(get(i_79254, NM(91), SITE(117918)), Value(0.0), 0) ? Value(((-num(get(e_79267, NM(1646), SITE(117916)))) - num(off3_79261))) : add(get(e_79267, NM(1647), SITE(117917)), off3_79261));
}
// gb 106256
Value w13365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79577 = c[0]; Value y02_79578 = c[1]; Value y12_79579 = c[2]; Value stops2_79580 = c[3]; 
(void)({ const Value t179991 = self; ({ const Value t179992[] = {element(({ const Value t179993[] = {d_79577}; call(G.path3_3392, undefined, t179993, uint32_t(1)); }), 1.0), ({ const Value t179994 = get(self, NM(110), SITE(118796)); ({ const Value t179995[] = {Value(0.0), y02_79578, Value(0.0), y12_79579}; invoke(t179994, NM(233), SITE(118797), t179995, uint32_t(4)); }); }), stops2_79580}; invoke(t179991, NM(3046), SITE(118798), t179992, uint32_t(3)); }); });
return undefined;
}
// function 106561
Value w13384(const Call& c) { (void)c;   const Value s2_79650 = c.fn->held_()[0];  Value i_79651 = c[0]; 
return ({ const Value t180123[] = {({ const Value t180124 = s2_79650; ({ const Value t180125[] = {i_79651, add(i_79651, Value(2.0))}; invoke(t180124, NM(197), SITE(118864), t180125, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(118863)), undefined, t180123, uint32_t(2)); });
}
// back 108421
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79946 = c[0]; 
for (Walk t181138(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t181138.next();) { const Value t181139 = listOf(t181138.now()); Value y_79947 = element(t181139, 0.0); Value x_79948 = element(t181139, 1.0);
(void)({ const Value t181140 = P14_79946; ({ const Value t181141[] = {({ const Value t181142[] = {Value((num(x_79948) - 4.0)), y_79947, add(x_79948, Value(3.0)), add(y_79947, Value(6.0)), Value(1.4)}; call(G.bx_3413, undefined, t181142, uint32_t(5)); }), TX(2434), Value(0.8)}; invoke(t181140, NM(76), SITE(119163), t181141, uint32_t(3)); }); });
}
(void)({ const Value t181143 = P14_79946; ({ const Value t181144[] = {TX(8385), Value(0.9), TX(2429), Value(0.9)}; invoke(t181143, NM(168), SITE(119164), t181144, uint32_t(4)); }); });
(void)({ const Value t181145 = P14_79946; ({ const Value t181146[] = {TX(8386), Value(0.6), TX(2429), Value(0.7)}; invoke(t181145, NM(1753), SITE(119165), t181146, uint32_t(4)); }); });
(void)({ const Value t181147[] = {P14_79946, ({ const Value t181148[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3412, undefined, t181148, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3455, undefined, t181147, uint32_t(5)); });
(void)({ const Value t181149 = P14_79946; ({ const Value t181150[] = {({ const Value t181151[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3412, undefined, t181151, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t181149, NM(1754), SITE(119166), t181150, uint32_t(4)); }); });
(void)({ const Value t181152[] = {P14_79946, Value(36.0), Value(57.0), TX(2434), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_6159, undefined, t181152, uint32_t(7)); });
(void)({ const Value t181153[] = {P14_79946, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8373), Value(true), Value(1.6)}; call(G.lam_6156, undefined, t181153, uint32_t(5)); });
(void)({ const Value t181154 = P14_79946; ({ const Value t181155[] = {({ const Value t181156[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3413, undefined, t181156, uint32_t(5)); }), TX(2434)}; invoke(t181154, NM(166), SITE(119167), t181155, uint32_t(2)); }); });
(void)({ const Value t181157 = P14_79946; ({ const Value t181158[] = {({ const Value t181159[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3413, undefined, t181159, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t181157, NM(166), SITE(119168), t181158, uint32_t(3)); }); });
(void)({ const Value t181160[] = {P14_79946, Value(96.0), TX(1812), Value((-31.0))}; call(G.plate4_6160, undefined, t181160, uint32_t(4)); });
(void)({ const Value t181161[] = {P14_79946, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3457, undefined, t181161, uint32_t(6)); });
(void)({ const Value t181162 = P14_79946; ({ const Value t181163[] = {TX(1411), ({ const Value t181164[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3413, undefined, t181164, uint32_t(5)); })}; invoke(t181162, NM(225), SITE(119169), t181163, uint32_t(2)); }); });
(void)({ const Value t181165[] = {P14_79946, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181165, uint32_t(4)); });
return undefined;
}
// function 110279
Value w13621(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80257 = c.fn->held_()[0];   
(void)({ const Value t183129 = P14_80257; ({ const Value t183130[] = {({ const Value t183131[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3413, undefined, t183131, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t183129, NM(201), SITE(119732), t183130, uint32_t(4)); }); });
(void)({ const Value t183132 = P14_80257; ({ const Value t183133[] = {({ const Value t183134[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3414, undefined, t183134, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t183132, NM(166), SITE(119733), t183133, uint32_t(2)); }); });
(void)({ const Value t183135 = P14_80257; ({ const Value t183136[] = {TX(8497), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t183135, NM(166), SITE(119734), t183136, uint32_t(2)); }); });
(void)({ const Value t183137 = P14_80257; ({ const Value t183138[] = {TX(8498), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t183137, NM(166), SITE(119735), t183138, uint32_t(2)); }); });
for (Walk t183139(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t183139.next();) { const Value t183140 = listOf(t183139.now()); Value y_80260 = element(t183140, 0.0); Value o_80261 = element(t183140, 1.0); Value c2_80262 = element(t183140, 2.0);
{ double i_80263 = (-4.0);
for (; (i_80263 < 5.0); (i_80263 = (i_80263 + 1.0))) {
{
Value x_80264 = add(Value((i_80263 * 34.0)), o_80261);
(void)({ const Value t183142 = P14_80257; ({ const Value t183143[] = {glue({TX(1625), Value((num(x_80264) - 24.0)), TX(25), Value((num(y_80260) - 22.0)), TX(2442), Value((num(x_80264) - 22.0)), TX(25), add(y_80260, Value(10.0)), TX(190), add(x_80264, Value(4.0)), TX(25), add(y_80260, Value(20.0)), TX(190), add(x_80264, Value(14.0)), TX(25), add(y_80260, Value(4.0)), TX(2442), add(x_80264, Value(6.0)), TX(25), add(y_80260, Value(8.0)), TX(190), add(x_80264, Value(2.0)), TX(25), Value((num(y_80260) - 2.0)), TX(190), add(x_80264, Value(22.0)), TX(25), Value((num(y_80260) - 22.0)), TX(2427)}), c2_80262}; invoke(t183142, NM(166), SITE(119736), t183143, uint32_t(2)); }); });
(void)({ const Value t183144 = P14_80257; ({ const Value t183145[] = {glue({TX(1625), Value((num(x_80264) - 23.0)), TX(25), Value((num(y_80260) - 8.0)), TX(2442), Value((num(x_80264) - 18.0)), TX(25), add(y_80260, Value(12.0)), TX(190), add(x_80264, Value(4.0)), TX(25), add(y_80260, Value(18.0)), TX(190), add(x_80264, Value(13.0)), TX(25), add(y_80260, Value(4.0))}), Value(1.8), TX(1557), Value(0.85)}; invoke(t183144, NM(168), SITE(119737), t183145, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// lamps 110307
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80271 = c[0]; 
(void)({ const Value t183191 = P15_80271; ({ const Value t183192[] = {({ const Value t183193[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3413, undefined, t183193, uint32_t(5)); }), TX(2434)}; invoke(t183191, NM(76), SITE(119753), t183192, uint32_t(2)); }); });
for (Walk t183194(listed({Value(82.0), Value(103.0)})); t183194.next();) { Value x_80272 = t183194.now();
(void)f4309(P15_80271, TX(173), x_80272, 105.0, 8.6, TX(1413), undefined);
}
(void)({ const Value t183195 = P15_80271; ({ const Value t183196[] = {TX(1838), ({ const Value t183197[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3413, undefined, t183197, uint32_t(5)); })}; invoke(t183195, NM(225), SITE(119754), t183196, uint32_t(2)); }); });
return undefined;
}
// rear 112909
Value w13812(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80794 = c[0]; 
Value B12_80795 = ({ const Value t186667[] = {G.S32_3552, TX(8909)}; call(G.hull4_3544, undefined, t186667, uint32_t(2)); });
(void)({ const Value t186668 = P14_80794; ({ const Value t186669[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t186668, NM(518), SITE(120892), t186669, uint32_t(3)); }); });
(void)({ const Value t186670 = P14_80794; ({ const Value t186671[] = {({ const Value t186672[] = {TX(8910)}; call(G.m_3543, undefined, t186672, uint32_t(1)); }), TX(1414)}; invoke(t186670, NM(166), SITE(120893), t186671, uint32_t(2)); }); });
(void)({ const Value t186673 = P14_80794; ({ const Value t186674[] = {B12_80795}; invoke(t186673, NM(166), SITE(120894), t186674, uint32_t(1)); }); });
(void)({ const Value t186675[] = {P14_80794, B12_80795, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3547, undefined, t186675, uint32_t(6)); });
(void)({ const Value t186676[] = {P14_80794, B12_80795, Value(100.0), Value(117.0), TX(1345), Value(0.12)}; call(G.band3_3548, undefined, t186676, uint32_t(6)); });
(void)({ const Value t186677 = P14_80794; ({ const Value t186678[] = {({ const Value t186679[] = {TX(8911)}; call(G.s_3542, undefined, t186679, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.5), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.32)})})}; invoke(t186677, NM(1754), SITE(120895), t186678, uint32_t(4)); }); });
Value K_80796 = ({ const Value t186680[] = {TX(8912)}; call(G.m_3543, undefined, t186680, uint32_t(1)); });
(void)({ const Value t186681 = P14_80794; ({ const Value t186682[] = {K_80796, TX(1414)}; invoke(t186681, NM(166), SITE(120896), t186682, uint32_t(2)); }); });
(void)({ const Value t186683 = P14_80794; ({ const Value t186684[] = {K_80796, Value(0.4), TX(2429), Value(0.8)}; invoke(t186683, NM(168), SITE(120897), t186684, uint32_t(4)); }); });
{ double i_80801 = 0.0;
for (; (i_80801 < 5.0); (i_80801 = (i_80801 + 1.0))) {
{
double y_80802 = (90.8 + (i_80801 * 3.6)); double x_80803 = (34.0 + (i_80801 * 0.4)); Value L3_80804 = ({ const Value t186686[] = {glue({TX(8913), Value(y_80802), TX(8692), Value(x_80803), TX(25), Value((y_80802 - 0.1)), TX(8692), Value((47.4 + (i_80801 * 0.3))), TX(25), Value((y_80802 - 1.0)), TX(8692), Value((48.0 + (i_80801 * 0.3))), TX(25), Value((y_80802 + 1.0)), TX(8692), Value(x_80803), TX(25), Value((y_80802 + 2.3)), TX(8914), Value((y_80802 + 2.5)), TX(1386)})}; call(G.m_3543, undefined, t186686, uint32_t(1)); });
(void)({ const Value t186687 = P14_80794; ({ const Value t186688[] = {L3_80804, Value(y_80802), Value((y_80802 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t186687, NM(201), SITE(120898), t186688, uint32_t(4)); }); });
(void)({ const Value t186689 = P14_80794; ({ const Value t186690[] = {glue({TX(1625), Value(x_80803), TX(25), Value(y_80802), TX(2426), Value(x_80803), TX(25), Value((y_80802 + 2.3))}), Value(0.3), TX(1414), Value(0.8)}; invoke(t186689, NM(1753), SITE(120899), t186690, uint32_t(4)); }); });
}
} }
(void)({ const Value t186691 = P14_80794; ({ const Value t186692[] = {({ const Value t186693[] = {TX(8915)}; call(G.s_3542, undefined, t186693, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t186691, NM(1754), SITE(120900), t186692, uint32_t(4)); }); });
Value L2_80797 = ({ const Value t186694[] = {TX(8916)}; call(G.m_3543, undefined, t186694, uint32_t(1)); });
(void)({ const Value t186695 = P14_80794; ({ const Value t186696[] = {L2_80797}; invoke(t186695, NM(166), SITE(120901), t186696, uint32_t(1)); }); });
(void)({ const Value t186697 = P14_80794; ({ const Value t186698[] = {L2_80797, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.7), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t186697, NM(201), SITE(120902), t186698, uint32_t(4)); }); });
(void)({ const Value t186699 = P14_80794; ({ const Value t186700[] = {TX(8917), Value(0.5), TX(2429), Value(0.85)}; invoke(t186699, NM(1753), SITE(120903), t186700, uint32_t(4)); }); });
(void)({ const Value t186701 = P14_80794; ({ const Value t186702[] = {({ const Value t186703[] = {TX(8918)}; call(G.s_3542, undefined, t186703, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.5)}; invoke(t186701, NM(168), SITE(120904), t186702, uint32_t(4)); }); });
(void)({ const Value t186704 = P14_80794; ({ const Value t186705[] = {({ const Value t186706[] = {TX(8919)}; call(G.m_3543, undefined, t186706, uint32_t(1)); }), TX(1414)}; invoke(t186704, NM(166), SITE(120905), t186705, uint32_t(2)); }); });
(void)({ const Value t186707 = P14_80794; ({ const Value t186708[] = {TX(1411), ({ const Value t186709[] = {TX(8920)}; call(G.m_3543, undefined, t186709, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t186707, NM(225), SITE(120906), t186708, uint32_t(3)); }); });
Value G15_80798 = ({ const Value t186710[] = {TX(8921)}; call(G.m_3543, undefined, t186710, uint32_t(1)); });
(void)({ const Value t186711 = P14_80794; ({ const Value t186712[] = {G15_80798, TX(1414)}; invoke(t186711, NM(166), SITE(120907), t186712, uint32_t(2)); }); });
(void)({ const Value t186713 = P14_80794; ({ const Value t186714[] = {G15_80798, Value(0.4), TX(2429), Value(0.8)}; invoke(t186713, NM(168), SITE(120908), t186714, uint32_t(4)); }); });
{ double r_80805 = 0.0;
for (; (r_80805 < 4.0); (r_80805 = (r_80805 + 1.0))) {
{ double q2_80806 = 0.0;
for (; (q2_80806 < 18.0); (q2_80806 = (q2_80806 + 1.0))) {
{
double x_80807 = (q2_80806 * 4.4); double y_80808 = ({ double t186717 = (68.4 + (r_80805 * 2.7)); (t186717 + (truthy(double(i32(q2_80806) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_80808 < (70.8 - (Jmax(0.0, (x_80807 - 40.0)) * 0.27))) || (x_80807 > (74.5 - (Jmax(0.0, (y_80808 - 70.0)) * 1.1)))) || (y_80808 > (77.4 - (Jmax(0.0, (x_80807 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t186718 = P14_80794; const Value t186719 = element(t186718, (truthy(x_80807) ? TX(8307) : TX(6178))); ({ const Value t186720[] = {glue({TX(1625), Value((x_80807 - 1.6)), TX(25), Value((y_80808 + 1.35)), TX(2426), Value((x_80807 + 1.6)), TX(25), Value((y_80808 + 1.35)), TX(2426), Value((x_80807 + 2.8)), TX(25), Value(y_80808), TX(2426), Value((x_80807 + 1.6)), TX(25), Value((y_80808 - 1.35)), TX(2426), Value((x_80807 - 1.6)), TX(25), Value((y_80808 - 1.35)), TX(2426), Value((x_80807 - 2.8)), TX(25), Value(y_80808), TX(2427)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t186719, t186718, t186720, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t186721 = P14_80794; ({ const Value t186722[] = {({ const Value t186723[] = {TX(8922)}; call(G.s_3542, undefined, t186723, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t186721, NM(1753), SITE(120909), t186722, uint32_t(4)); }); });
(void)({ const Value t186724 = P14_80794; ({ const Value t186725[] = {({ const Value t186726[] = {TX(8923)}; call(G.s_3542, undefined, t186726, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t186724, NM(76), SITE(120910), t186725, uint32_t(2)); }); });
(void)({ const Value t186727 = P14_80794; ({ const Value t186728[] = {({ const Value t186729[] = {TX(8923)}; call(G.s_3542, undefined, t186729, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t186727, NM(1754), SITE(120911), t186728, uint32_t(4)); }); });
(void)({ const Value t186730 = P14_80794; ({ const Value t186731[] = {TX(2459), ({ const Value t186732[] = {TX(8924)}; call(G.s_3542, undefined, t186732, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t186730, NM(225), SITE(120912), t186731, uint32_t(3)); }); });
(void)({ const Value t186733 = P14_80794; ({ const Value t186734[] = {TX(1838), ({ const Value t186735[] = {TX(8925)}; call(G.s_3542, undefined, t186735, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t186733, NM(225), SITE(120913), t186734, uint32_t(3)); }); });
(void)({ const Value t186736 = P14_80794; ({ const Value t186737[] = {TX(23), ({ const Value t186738[] = {TX(8926)}; call(G.s_3542, undefined, t186738, uint32_t(1)); })}; invoke(t186736, NM(225), SITE(120914), t186737, uint32_t(2)); }); });
(void)({ const Value t186739 = P14_80794; ({ const Value t186740[] = {({ const Value t186741[] = {TX(8926)}; call(G.s_3542, undefined, t186741, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8325), Value(0.6)}), listed({Value(0.5), TX(8325), Value(0.0)}), listed({Value(1.0), TX(8325), Value(0.45)})})}; invoke(t186739, NM(1754), SITE(120915), t186740, uint32_t(4)); }); });
(void)({ const Value t186742 = P14_80794; ({ const Value t186743[] = {({ const Value t186744[] = {TX(8927)}; call(G.s_3542, undefined, t186744, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1406), Value(0.16)})})}; invoke(t186742, NM(1754), SITE(120916), t186743, uint32_t(4)); }); });
(void)({ const Value t186745 = P14_80794; ({ const Value t186746[] = {({ const Value t186747[] = {TX(8928)}; call(G.s_3542, undefined, t186747, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1406), Value(0.06)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t186745, NM(1754), SITE(120917), t186746, uint32_t(4)); }); });
(void)({ const Value t186748[] = {P14_80794, B12_80795, Value(55.0), Value(68.0), TX(1345), Value(0.22)}; call(G.band3_3548, undefined, t186748, uint32_t(6)); });
(void)({ const Value t186749 = P14_80794; ({ const Value t186750[] = {({ const Value t186751[] = {TX(8929)}; call(G.s_3542, undefined, t186751, uint32_t(1)); }), Value(0.4), TX(1345), Value(0.55)}; invoke(t186749, NM(168), SITE(120918), t186750, uint32_t(4)); }); });
(void)({ const Value t186752 = P14_80794; ({ const Value t186753[] = {({ const Value t186754[] = {TX(8930)}; call(G.s_3542, undefined, t186754, uint32_t(1)); }), TX(8325)}; invoke(t186752, NM(76), SITE(120919), t186753, uint32_t(2)); }); });
(void)({ const Value t186755 = P14_80794; ({ const Value t186756[] = {({ const Value t186757[] = {TX(8930)}; call(G.s_3542, undefined, t186757, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t186755, NM(1753), SITE(120920), t186756, uint32_t(4)); }); });
Value D9_80799 = ({ const Value t186758[] = {TX(8931)}; call(G.m_3543, undefined, t186758, uint32_t(1)); });
(void)({ const Value t186759 = P14_80794; ({ const Value t186760[] = {D9_80799, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t186759, NM(166), SITE(120921), t186760, uint32_t(2)); }); });
(void)({ const Value t186761 = P14_80794; ({ const Value t186762[] = {D9_80799, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.55), TX(1414), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t186761, NM(201), SITE(120922), t186762, uint32_t(4)); }); });
(void)({ const Value t186763 = P14_80794; ({ const Value t186764[] = {({ const Value t186765[] = {TX(8932)}; call(G.s_3542, undefined, t186765, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.85)}; invoke(t186763, NM(168), SITE(120923), t186764, uint32_t(4)); }); });
(void)({ const Value t186766 = P14_80794; ({ const Value t186767[] = {({ const Value t186768[] = {TX(8933)}; call(G.s_3542, undefined, t186768, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t186766, NM(1753), SITE(120924), t186767, uint32_t(4)); }); });
(void)({ const Value t186769 = P14_80794; ({ const Value t186770[] = {({ const Value t186771[] = {TX(8934)}; call(G.m_3543, undefined, t186771, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t186769, NM(166), SITE(120925), t186770, uint32_t(2)); }); });
(void)({ const Value t186772 = P14_80794; ({ const Value t186773[] = {({ const Value t186774[] = {TX(8935)}; call(G.m_3543, undefined, t186774, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t186772, NM(201), SITE(120926), t186773, uint32_t(4)); }); });
(void)({ const Value t186775 = P14_80794; ({ const Value t186776[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t186775, NM(547), SITE(120927), t186776, uint32_t(4)); }); });
(void)({ const Value t186777 = P14_80794; ({ const Value t186778[] = {({ const Value t186779[] = {TX(8936)}; call(G.s_3542, undefined, t186779, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t186777, NM(76), SITE(120928), t186778, uint32_t(2)); }); });
(void)({ const Value t186780 = P14_80794; ({ const Value t186781[] = {({ const Value t186782[] = {TX(8936)}; call(G.s_3542, undefined, t186782, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t186780, NM(1754), SITE(120929), t186781, uint32_t(4)); }); });
(void)({ const Value t186783 = P14_80794; ({ const Value t186784[] = {({ const Value t186785[] = {TX(8937)}; call(G.s_3542, undefined, t186785, uint32_t(1)); }), TX(1414)}; invoke(t186783, NM(76), SITE(120930), t186784, uint32_t(2)); }); });
(void)({ const Value t186786 = P14_80794; ({ const Value t186787[] = {({ const Value t186788[] = {TX(8938)}; call(G.s_3542, undefined, t186788, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t186786, NM(1753), SITE(120931), t186787, uint32_t(4)); }); });
(void)({ const Value t186789 = P14_80794; ({ const Value t186790[] = {Value(83.4), Value(31.4), Value(4.9), Value(5.6)}; invoke(t186789, NM(720), SITE(120932), t186790, uint32_t(4)); }); });
(void)({ const Value t186791 = P14_80794; ({ const Value t186792[] = {Value(71.4), Value(32.4), Value(5.6), Value(6.4)}; invoke(t186791, NM(720), SITE(120933), t186792, uint32_t(4)); }); });
(void)({ const Value t186793 = P14_80794; ({ const Value t186794[] = {({ const Value t186795[] = {Value(83.4), Value(31.4), Value(4.5), Value(5.2)}; call(G.ring3_3545, undefined, t186795, uint32_t(4)); }), Value(0.7), TX(1413), Value(0.9)}; invoke(t186793, NM(1753), SITE(120934), t186794, uint32_t(4)); }); });
(void)({ const Value t186796 = P14_80794; ({ const Value t186797[] = {({ const Value t186798[] = {Value(71.4), Value(32.4), Value(5.2), Value(6.0)}; call(G.ring3_3545, undefined, t186798, uint32_t(4)); }), Value(0.7), TX(1413), Value(0.9)}; invoke(t186796, NM(1753), SITE(120935), t186797, uint32_t(4)); }); });
Value U2_80800 = ({ const Value t186799[] = {TX(8939)}; call(G.m_3543, undefined, t186799, uint32_t(1)); });
(void)({ const Value t186800 = P14_80794; ({ const Value t186801[] = {U2_80800, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t186800, NM(166), SITE(120936), t186801, uint32_t(2)); }); });
(void)({ const Value t186802 = P14_80794; ({ const Value t186803[] = {U2_80800, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.8), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t186802, NM(201), SITE(120937), t186803, uint32_t(4)); }); });
for (Walk t186804(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t186804.next();) { const Value t186805 = listOf(t186804.now()); Value x_80809 = element(t186805, 0.0); Value y_80810 = element(t186805, 1.0);
{
(void)({ const Value t186806 = P14_80794; ({ const Value t186807[] = {glue({TX(1625), x_80809, TX(25), y_80810, TX(8940)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t186806, NM(1753), SITE(120938), t186807, uint32_t(4)); }); });
(void)({ const Value t186808 = P14_80794; ({ const Value t186809[] = {glue({TX(1625), add(x_80809, Value(0.8)), TX(25), y_80810, TX(8940)}), Value(0.5), TX(1414), Value(0.9)}; invoke(t186808, NM(1753), SITE(120939), t186809, uint32_t(4)); }); });
(void)({ const Value t186810 = P14_80794; ({ const Value t186811[] = {glue({TX(1625), Value((num(x_80809) - 0.7)), TX(25), y_80810, TX(8940)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t186810, NM(1753), SITE(120940), t186811, uint32_t(4)); }); });
}
}
for (Walk t186812(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t186812.next();) { const Value t186813 = listOf(t186812.now()); Value x_80811 = element(t186813, 0.0); Value y_80812 = element(t186813, 1.0);
(void)({ const Value t186814 = P14_80794; ({ const Value t186815[] = {({ const Value t186816[] = {x_80811, y_80812, Value(0.9)}; call(G.ring3_3545, undefined, t186816, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t186814, NM(1753), SITE(120941), t186815, uint32_t(4)); }); });
}
return undefined;
}
// h4 114580
double f13878(double j_81300, double k3_81298, double k2_81297, Value p_81281, Value k_81296, Value A3_81288, Value q2_81282, Value B12_81289) { 
return ({ double t190097 = ({ double t190096 = ({ double t190095 = ((((2.0 * k3_81298) - (3.0 * k2_81297)) + 1.0) * num(element(p_81281, j_81300))); (t190095 + ({ Value t190094 = add(Value((k3_81298 - (2.0 * k2_81297))), k_81296); (num(t190094) * num(element(A3_81288, j_81300))); })); }); (t190096 + (((3.0 * k2_81297) - (2.0 * k3_81298)) * num(element(q2_81282, j_81300)))); }); (t190097 + ((k3_81298 - k2_81297) * num(element(B12_81289, j_81300)))); });
}
// bonnet 116021
Value w13941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81618 = c[0]; 
Value b_81619 = ({ const Value t193146[] = {TX(10145)}; call(G.shut_3569, undefined, t193146, uint32_t(1)); });
(void)({ const Value t193147 = P14_81618; ({ const Value t193148[] = {b_81619, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t193147, NM(201), SITE(123088), t193148, uint32_t(4)); }); });
(void)({ const Value t193149 = P14_81618; ({ const Value t193150[] = {({ const Value t193151[] = {TX(10146)}; call(G.run4_3570, undefined, t193151, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t193149, NM(168), SITE(123089), t193150, uint32_t(4)); }); });
(void)({ const Value t193152 = P14_81618; ({ const Value t193153[] = {({ const Value t193154[] = {TX(10147)}; call(G.run4_3570, undefined, t193154, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t193152, NM(168), SITE(123090), t193153, uint32_t(4)); }); });
(void)({ const Value t193155 = P14_81618; ({ const Value t193156[] = {({ const Value t193157[] = {TX(10148)}; call(G.run4_3570, undefined, t193157, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t193155, NM(168), SITE(123091), t193156, uint32_t(4)); }); });
return undefined;
}
// dash 118095
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82073 = c[0]; 
(void)({ const Value t196767 = P14_82073; ({ const Value t196768[] = {TX(10848), Value(1.6), TX(1414), Value(1.0)}; invoke(t196767, NM(168), SITE(124423), t196768, uint32_t(4)); }); });
(void)({ const Value t196769 = P14_82073; ({ const Value t196770[] = {TX(10849), Value(0.7), TX(2466), Value(0.95)}; invoke(t196769, NM(168), SITE(124424), t196770, uint32_t(4)); }); });
(void)({ const Value t196771 = P14_82073; ({ const Value t196772[] = {TX(10850), Value(0.7), TX(2466), Value(0.95)}; invoke(t196771, NM(168), SITE(124425), t196772, uint32_t(4)); }); });
(void)({ const Value t196773 = P14_82073; ({ const Value t196774[] = {TX(10851), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t196773, NM(166), SITE(124426), t196774, uint32_t(2)); }); });
(void)({ const Value t196775 = P14_82073; ({ const Value t196776[] = {TX(10852), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t196775, NM(201), SITE(124427), t196776, uint32_t(4)); }); });
(void)({ const Value t196777 = P14_82073; ({ const Value t196778[] = {({ const Value t196779[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3621, undefined, t196779, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t196777, NM(166), SITE(124428), t196778, uint32_t(2)); }); });
(void)({ const Value t196780 = P14_82073; ({ const Value t196781[] = {({ const Value t196782[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3621, undefined, t196782, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t196780, NM(168), SITE(124429), t196781, uint32_t(4)); }); });
(void)({ const Value t196783[] = {P14_82073, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2448)}; call(G.vent3_3646, undefined, t196783, uint32_t(5)); });
(void)({ const Value t196784 = P14_82073; ({ const Value t196785[] = {({ const Value t196786[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_3621, undefined, t196786, uint32_t(5)); }), TX(1414)}; invoke(t196784, NM(166), SITE(124430), t196785, uint32_t(2)); }); });
(void)({ const Value t196787 = listed({listed({TX(22), Value(27.6)}), listed({TX(22), Value(29.2)}), listed({TX(1557), Value(30.8)}), listed({TX(1557), Value(32.4)})}); ({ const Value t196788[] = {Value(function(w14025, "", 2, {P14_82073}, 2))}; invoke(t196787, NM(12), SITE(124431), t196788, uint32_t(1)); }); });
(void)({ const Value t196789 = P14_82073; ({ const Value t196790[] = {({ const Value t196791[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_3621, undefined, t196791, uint32_t(5)); }), TX(1414)}; invoke(t196789, NM(166), SITE(124432), t196790, uint32_t(2)); }); });
(void)({ const Value t196792 = P14_82073; ({ const Value t196793[] = {({ const Value t196794[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_3621, undefined, t196794, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t196792, NM(166), SITE(124433), t196793, uint32_t(2)); }); });
for (Walk t196795(listed({Value(37.8), Value(56.2)})); t196795.next();) { Value x_82078 = t196795.now();
(void)({ const Value t196796 = P14_82073; ({ const Value t196797[] = {({ const Value t196798[] = {x_82078, Value((-26.0)), Value(1.7)}; call(G.ell_3620, undefined, t196798, uint32_t(3)); }), TX(2466)}; invoke(t196796, NM(166), SITE(124434), t196797, uint32_t(2)); }); });
}
Value H6_82074 = TX(10853);
(void)({ const Value t196799 = P14_82073; ({ const Value t196800[] = {H6_82074, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t196799, NM(166), SITE(124435), t196800, uint32_t(2)); }); });
(void)({ const Value t196801 = P14_82073; ({ const Value t196802[] = {H6_82074, Value(0.5), TX(1414), Value(0.8)}; invoke(t196801, NM(168), SITE(124436), t196802, uint32_t(4)); }); });
(void)({ const Value t196803 = P14_82073; ({ const Value t196804[] = {TX(10854), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t196803, NM(166), SITE(124437), t196804, uint32_t(2)); }); });
(void)({ const Value t196805 = P14_82073; ({ const Value t196806[] = {TX(10855)}; invoke(t196805, NM(166), SITE(124438), t196806, uint32_t(1)); }); });
(void)({ const Value t196807 = P14_82073; ({ const Value t196808[] = {TX(10855), TX(1406), Value(0.6)}; invoke(t196807, NM(166), SITE(124439), t196808, uint32_t(3)); }); });
(void)({ const Value t196809 = P14_82073; ({ const Value t196810[] = {TX(10856), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t196809, NM(168), SITE(124440), t196810, uint32_t(4)); }); });
(void)({ const Value t196811[] = {P14_82073, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3626, undefined, t196811, uint32_t(5)); });
return undefined;
}
// bonnet 119472
Value w14094(const Call& c) { (void)c;     Value P14_82453 = c[0]; 
Value m3_82454 = TX(11335); Value a2_82455 = TX(11336); Value b_82456 = TX(11337);
(void)({ const Value t199214 = P14_82453; ({ const Value t199215[] = {m3_82454, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.8), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t199214, NM(201), SITE(125377), t199215, uint32_t(4)); }); });
{ double i_82457 = 0.0;
for (; (i_82457 < 4.0); (i_82457 = (i_82457 + 1.0))) {
(void)({ const Value t199217 = P14_82453; ({ const Value t199218[] = {glue({TX(1625), Value((2.0 - (i_82457 * 2.0))), TX(25), Value(((-22.4) - (i_82457 * 1.1))), TX(2426), Value((54.0 + (i_82457 * 2.0))), TX(25), Value(((-22.4) - (i_82457 * 1.1)))}), Value(0.35), TX(1748), Value(0.7)}; invoke(t199217, NM(168), SITE(125378), t199218, uint32_t(4)); }); });
} }
for (Walk t199219(listed({a2_82455, b_82456})); t199219.next();) { Value d_82458 = t199219.now();
{
(void)({ const Value t199220 = P14_82453; ({ const Value t199221[] = {d_82458, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1748)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t199220, NM(201), SITE(125379), t199221, uint32_t(4)); }); });
(void)({ const Value t199222 = P14_82453; ({ const Value t199223[] = {d_82458, Value(0.4), TX(2429), Value(0.5)}; invoke(t199222, NM(168), SITE(125380), t199223, uint32_t(4)); }); });
}
}
(void)({ const Value t199224 = P14_82453; ({ const Value t199225[] = {TX(11338), Value(0.9), TX(1414), Value(0.95)}; invoke(t199224, NM(168), SITE(125381), t199225, uint32_t(4)); }); });
return undefined;
}
// dash 119841
Value w14107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82539 = c[0]; 
(void)({ const Value t199813[] = {P14_82539, TX(11463), Value((-28.0)), Value((-16.2))}; call(G.lid3_3664, undefined, t199813, uint32_t(4)); });
(void)({ const Value t199814 = P14_82539; ({ const Value t199815[] = {TX(11464), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t199814, NM(166), SITE(125618), t199815, uint32_t(2)); }); });
(void)({ const Value t199816 = P14_82539; ({ const Value t199817[] = {TX(11465), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t199816, NM(166), SITE(125619), t199817, uint32_t(2)); }); });
(void)({ const Value t199818 = P14_82539; ({ const Value t199819[] = {TX(11466), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t199818, NM(168), SITE(125620), t199819, uint32_t(4)); }); });
(void)({ const Value t199820 = P14_82539; ({ const Value t199821[] = {TX(11467), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t199820, NM(168), SITE(125621), t199821, uint32_t(4)); }); });
Value c2_82540 = TX(11468);
(void)({ const Value t199822 = P14_82539; ({ const Value t199823[] = {c2_82540, TX(1414)}; invoke(t199822, NM(166), SITE(125622), t199823, uint32_t(2)); }); });
(void)({ const Value t199824 = P14_82539; ({ const Value t199825[] = {c2_82540, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t199824, NM(201), SITE(125623), t199825, uint32_t(4)); }); });
(void)({ const Value t199826 = P14_82539; ({ const Value t199827[] = {c2_82540, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t199826, NM(168), SITE(125624), t199827, uint32_t(4)); }); });
(void)({ const Value t199828 = P14_82539; ({ const Value t199829[] = {({ const Value t199830[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3652, undefined, t199830, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199828, NM(166), SITE(125625), t199829, uint32_t(2)); }); });
for (Walk t199831(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t199831.next();) { Value x_82541 = t199831.now();
(void)({ const Value t199832 = P14_82539; ({ const Value t199833[] = {({ const Value t199834[] = {Value((num(x_82541) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3652, undefined, t199834, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t199832, NM(166), SITE(125626), t199833, uint32_t(2)); }); });
}
(void)({ const Value t199835[] = {P14_82539, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t199835, uint32_t(7)); });
(void)({ const Value t199836[] = {P14_82539, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3662, undefined, t199836, uint32_t(4)); });
(void)({ const Value t199837[] = {P14_82539, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t199837, uint32_t(7)); });
(void)({ const Value t199838[] = {P14_82539, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t199838, uint32_t(7)); });
(void)({ const Value t199839[] = {P14_82539, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t199839, uint32_t(7)); });
(void)({ const Value t199840 = P14_82539; ({ const Value t199841[] = {TX(11469), Value(0.4), TX(1414), Value(0.7)}; invoke(t199840, NM(168), SITE(125627), t199841, uint32_t(4)); }); });
(void)({ const Value t199842 = P14_82539; ({ const Value t199843[] = {({ const Value t199844[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3652, undefined, t199844, uint32_t(5)); }), TX(1414)}; invoke(t199842, NM(166), SITE(125628), t199843, uint32_t(2)); }); });
(void)({ const Value t199845 = P14_82539; ({ const Value t199846[] = {({ const Value t199847[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3653, undefined, t199847, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t199845, NM(166), SITE(125629), t199846, uint32_t(2)); }); });
(void)({ const Value t199848 = P14_82539; ({ const Value t199849[] = {({ const Value t199850[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3652, undefined, t199850, uint32_t(5)); }), TX(1414)}; invoke(t199848, NM(166), SITE(125630), t199849, uint32_t(2)); }); });
(void)({ const Value t199851 = P14_82539; ({ const Value t199852[] = {TX(11470), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t199851, NM(166), SITE(125631), t199852, uint32_t(2)); }); });
(void)({ const Value t199853 = P14_82539; ({ const Value t199854[] = {TX(11471), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t199853, NM(168), SITE(125632), t199854, uint32_t(4)); }); });
for (Walk t199855(listed({Value(37.0), Value(46.4), Value(55.8)})); t199855.next();) { Value x_82542 = t199855.now();
{
(void)({ const Value t199856 = P14_82539; ({ const Value t199857[] = {({ const Value t199858[] = {x_82542, Value((-46.6)), Value(3.3)}; call(G.el_3653, undefined, t199858, uint32_t(3)); }), TX(1414)}; invoke(t199856, NM(166), SITE(125633), t199857, uint32_t(2)); }); });
(void)({ const Value t199859 = P14_82539; ({ const Value t199860[] = {({ const Value t199861[] = {x_82542, Value((-46.6)), Value(3.3)}; call(G.el_3653, undefined, t199861, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t199859, NM(168), SITE(125634), t199860, uint32_t(4)); }); });
(void)({ const Value t199862 = P14_82539; ({ const Value t199863[] = {({ const Value t199864[] = {Value((num(x_82542) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3652, undefined, t199864, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t199862, NM(166), SITE(125635), t199863, uint32_t(2)); }); });
}
}
(void)({ const Value t199865[] = {P14_82539, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3665, undefined, t199865, uint32_t(5)); });
return undefined;
}
// draw 120063
Value w14115(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82597 = c[0]; 
Value s2_82598 = TX(11525);
(void)({ const Value t200206 = P14_82597; ({ const Value t200207[] = {s2_82598, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t200206, NM(76), SITE(125767), t200207, uint32_t(2)); }); });
(void)({ const Value t200208 = P14_82597; ({ const Value t200209[] = {s2_82598, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t200208, NM(1754), SITE(125768), t200209, uint32_t(4)); }); });
(void)({ const Value t200210 = P14_82597; ({ const Value t200211[] = {s2_82598, Value(0.35), TX(1414), Value(0.8)}; invoke(t200210, NM(1753), SITE(125769), t200211, uint32_t(4)); }); });
(void)({ const Value t200212 = P14_82597; ({ const Value t200213[] = {({ const Value t200214[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3652, undefined, t200214, uint32_t(5)); }), TX(1414)}; invoke(t200212, NM(76), SITE(125770), t200213, uint32_t(2)); }); });
(void)({ const Value t200215 = P14_82597; ({ const Value t200216[] = {({ const Value t200217[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3652, undefined, t200217, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t200215, NM(1753), SITE(125771), t200216, uint32_t(4)); }); });
(void)({ const Value t200218 = P14_82597; ({ const Value t200219[] = {TX(11526), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t200218, NM(166), SITE(125772), t200219, uint32_t(2)); }); });
(void)({ const Value t200220 = P14_82597; ({ const Value t200221[] = {TX(11527), TX(1414)}; invoke(t200220, NM(166), SITE(125773), t200221, uint32_t(2)); }); });
Value r_82599 = TX(11528);
(void)({ const Value t200222 = P14_82597; ({ const Value t200223[] = {r_82599, Value(3.5), TX(1414), Value(1.0)}; invoke(t200222, NM(168), SITE(125774), t200223, uint32_t(4)); }); });
(void)({ const Value t200224 = P14_82597; ({ const Value t200225[] = {r_82599, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t200224, NM(168), SITE(125775), t200225, uint32_t(4)); }); });
(void)({ const Value t200226 = P14_82597; ({ const Value t200227[] = {TX(11529), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t200226, NM(168), SITE(125776), t200227, uint32_t(4)); }); });
(void)({ const Value t200228 = P14_82597; ({ const Value t200229[] = {({ const Value t200230[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3653, undefined, t200230, uint32_t(3)); }), TX(1414)}; invoke(t200228, NM(166), SITE(125777), t200229, uint32_t(2)); }); });
(void)({ const Value t200231 = P14_82597; ({ const Value t200232[] = {({ const Value t200233[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3653, undefined, t200233, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t200231, NM(166), SITE(125778), t200232, uint32_t(2)); }); });
(void)({ const Value t200234 = P14_82597; ({ const Value t200235[] = {({ const Value t200236[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3653, undefined, t200236, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t200234, NM(201), SITE(125779), t200235, uint32_t(4)); }); });
(void)({ const Value t200237 = P14_82597; ({ const Value t200238[] = {({ const Value t200239[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3653, undefined, t200239, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t200237, NM(166), SITE(125780), t200238, uint32_t(2)); }); });
(void)({ const Value t200240 = P14_82597; ({ const Value t200241[] = {({ const Value t200242[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3653, undefined, t200242, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t200240, NM(168), SITE(125781), t200241, uint32_t(4)); }); });
return undefined;
}
// rear 122802
Value w14211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83299 = c[0]; 
(void)({ const Value t205204 = P14_83299; ({ const Value t205205[] = {({ const Value t205206[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_3572, undefined, t205206, uint32_t(4)); }), TX(1414)}; invoke(t205204, NM(166), SITE(127627), t205205, uint32_t(2)); }); });
(void)({ const Value t205207 = P14_83299; ({ const Value t205208[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t205207, NM(518), SITE(127628), t205208, uint32_t(3)); }); });
(void)({ const Value t205209[] = {P14_83299, ({ const Value t205210[] = {G.E52r_3715}; call(G.half2_3567, undefined, t205210, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3574, undefined, t205209, uint32_t(6)); });
Value V3_83300 = ({ const Value t205211[] = {TX(12503)}; call(G.half2_3567, undefined, t205211, uint32_t(1)); });
(void)({ const Value t205212 = P14_83299; ({ const Value t205213[] = {V3_83300, TX(1414)}; invoke(t205212, NM(166), SITE(127629), t205213, uint32_t(2)); }); });
(void)({ const Value t205214 = P14_83299; ({ const Value t205215[] = {({ const Value t205216[] = {TX(12504)}; call(G.half2_3567, undefined, t205216, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t205214, NM(201), SITE(127630), t205215, uint32_t(4)); }); });
(void)({ const Value t205217 = P14_83299; ({ const Value t205218[] = {({ const Value t205219[] = {TX(12505)}; call(G.half2_3567, undefined, t205219, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t205217, NM(166), SITE(127631), t205218, uint32_t(2)); }); });
for (Walk t205220(listed({Value(92.8), Value(93.8)})); t205220.next();) { Value y_83305 = t205220.now();
(void)({ const Value t205221 = P14_83299; ({ const Value t205222[] = {glue({TX(12506), y_83305, TX(12507)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t205221, NM(168), SITE(127632), t205222, uint32_t(4)); }); });
}
(void)({ const Value t205223 = P14_83299; ({ const Value t205224[] = {({ const Value t205225[] = {TX(12508)}; call(G.shut_3569, undefined, t205225, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t205223, NM(1754), SITE(127633), t205224, uint32_t(4)); }); });
(void)({ const Value t205226 = P14_83299; ({ const Value t205227[] = {({ const Value t205228[] = {TX(12509)}; call(G.run4_3570, undefined, t205228, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t205226, NM(1753), SITE(127634), t205227, uint32_t(4)); }); });
(void)({ const Value t205229 = P14_83299; ({ const Value t205230[] = {({ const Value t205231[] = {TX(12510)}; call(G.half2_3567, undefined, t205231, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1345), Value(0.45)}), listed({Value(0.45), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t205229, NM(201), SITE(127635), t205230, uint32_t(4)); }); });
for (Walk t205232(listed({Value(1.0)})); t205232.next();) { Value k_83306 = t205232.now();
{
Value d_83307 = ({ const Value t205233[] = {TX(12511)}; call(G.shut_3569, undefined, t205233, uint32_t(1)); });
(void)({ const Value t205234 = P14_83299; ({ const Value t205235[] = {d_83307}; invoke(t205234, NM(76), SITE(127636), t205235, uint32_t(1)); }); });
(void)({ const Value t205236 = P14_83299; ({ const Value t205237[] = {d_83307, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t205236, NM(1754), SITE(127637), t205237, uint32_t(4)); }); });
(void)({ const Value t205238 = P14_83299; ({ const Value t205239[] = {d_83307, Value(0.35), TX(2429), Value(0.6)}; invoke(t205238, NM(1753), SITE(127638), t205239, uint32_t(4)); }); });
(void)({ k_83306; undefined; });
}
}
(void)({ const Value t205240 = P14_83299; ({ const Value t205241[] = {({ const Value t205242[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_3572, undefined, t205242, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t205240, NM(166), SITE(127639), t205241, uint32_t(2)); }); });
for (Walk t205243(listed({Value(88.0), Value(89.4), Value(90.8)})); t205243.next();) { Value y_83308 = t205243.now();
(void)({ const Value t205244 = P14_83299; ({ const Value t205245[] = {glue({TX(12512), y_83308, TX(12513)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t205244, NM(168), SITE(127640), t205245, uint32_t(4)); }); });
}
Value K_83301 = ({ const Value t205246[] = {TX(12514)}; call(G.shut_3569, undefined, t205246, uint32_t(1)); });
(void)({ const Value t205247 = P14_83299; ({ const Value t205248[] = {K_83301, TX(1414)}; invoke(t205247, NM(76), SITE(127641), t205248, uint32_t(2)); }); });
{ double i_83309 = 1.0;
for (; (i_83309 < 6.0); (i_83309 = (i_83309 + 1.0))) {
(void)({ const Value t205250 = P14_83299; ({ const Value t205251[] = {glue({TX(1625), Value(((85.0 - (i_83309 * 2.4)) - 0.6)), TX(25), Value((83.6 + (i_83309 * 1.5))), TX(2426), Value((60.0 - (i_83309 * 0.5))), TX(25), Value((85.6 + (i_83309 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t205250, NM(1753), SITE(127642), t205251, uint32_t(4)); }); });
} }
(void)({ const Value t205252 = P14_83299; ({ const Value t205253[] = {K_83301, Value(0.4), TX(2429), Value(0.6)}; invoke(t205252, NM(1753), SITE(127643), t205253, uint32_t(4)); }); });
(void)({ const Value t205254 = P14_83299; ({ const Value t205255[] = {({ const Value t205256[] = {TX(12515)}; call(G.shut_3569, undefined, t205256, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t205254, NM(1754), SITE(127644), t205255, uint32_t(4)); }); });
(void)({ const Value t205257 = P14_83299; ({ const Value t205258[] = {({ const Value t205259[] = {TX(12516)}; call(G.half2_3567, undefined, t205259, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t205257, NM(168), SITE(127645), t205258, uint32_t(4)); }); });
Value A3_83302 = ({ const Value t205260[] = {TX(12517)}; call(G.shut_3569, undefined, t205260, uint32_t(1)); });
(void)({ const Value t205261 = P14_83299; ({ const Value t205262[] = {A3_83302, TX(1414)}; invoke(t205261, NM(76), SITE(127646), t205262, uint32_t(2)); }); });
Value B12_83303 = ({ const Value t205263[] = {TX(12518)}; call(G.shut_3569, undefined, t205263, uint32_t(1)); });
(void)({ const Value t205264 = P14_83299; ({ const Value t205265[] = {B12_83303, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t205264, NM(76), SITE(127647), t205265, uint32_t(2)); }); });
(void)({ const Value t205266 = P14_83299; ({ const Value t205267[] = {B12_83303, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t205266, NM(1754), SITE(127648), t205267, uint32_t(4)); }); });
{ double y_83310 = 56.0;
for (; (y_83310 < 77.0); (void)(y_83310 = (y_83310 + 1.4))) {
(void)({ const Value t205269 = P14_83299; ({ const Value t205270[] = {glue({TX(12519), Value(y_83310), TX(8728), Value(((y_83310 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1414), Value(0.3)}; invoke(t205269, NM(1753), SITE(127649), t205270, uint32_t(4)); }); });
} }
(void)({ const Value t205271 = P14_83299; ({ const Value t205272[] = {TX(1838), ({ const Value t205273[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_3572, undefined, t205273, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t205271, NM(225), SITE(127650), t205272, uint32_t(3)); }); });
(void)({ const Value t205274 = P14_83299; ({ const Value t205275[] = {TX(23), ({ const Value t205276[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_3572, undefined, t205276, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t205274, NM(225), SITE(127651), t205275, uint32_t(3)); }); });
(void)({ const Value t205277 = P14_83299; ({ const Value t205278[] = {TX(2459), ({ const Value t205279[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_3572, undefined, t205279, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t205277, NM(225), SITE(127652), t205278, uint32_t(3)); }); });
(void)({ const Value t205280 = P14_83299; ({ const Value t205281[] = {({ const Value t205282[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_3572, undefined, t205282, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t205280, NM(76), SITE(127653), t205281, uint32_t(2)); }); });
(void)({ const Value t205283 = P14_83299; ({ const Value t205284[] = {({ const Value t205285[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_3572, undefined, t205285, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t205283, NM(76), SITE(127654), t205284, uint32_t(2)); }); });
for (Walk t205286(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t205286.next();) { const Value t205287 = listOf(t205286.now()); Value x_83311 = element(t205287, 0.0); Value w_83312 = element(t205287, 1.0);
{
(void)({ const Value t205288 = P14_83299; ({ const Value t205289[] = {({ const Value t205290[] = {x_83311, Value(62.2), w_83312, Value(8.8), Value(0.5)}; call(G.box6_3572, undefined, t205290, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t205288, NM(1753), SITE(127655), t205289, uint32_t(4)); }); });
(void)({ const Value t205291 = P14_83299; ({ const Value t205292[] = {({ const Value t205293[] = {x_83311, Value(62.2), w_83312, Value(8.8), Value(0.5)}; call(G.box6_3572, undefined, t205293, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.7), TX(1557), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t205291, NM(1754), SITE(127656), t205292, uint32_t(4)); }); });
{ double q2_83313 = 1.0;
for (; (q2_83313 < 5.0); (q2_83313 = (q2_83313 + 1.0))) {
(void)({ const Value t205295 = P14_83299; ({ const Value t205296[] = {glue({TX(1625), add(x_83311, Value(((q2_83313 * num(w_83312)) / 5.0))), TX(12520)}), Value(0.2), TX(1414), Value(0.3)}; invoke(t205295, NM(1753), SITE(127657), t205296, uint32_t(4)); }); });
} }
}
}
Value C4_83304 = ({ const Value t205297[] = {TX(12521)}; call(G.half2_3567, undefined, t205297, uint32_t(1)); });
(void)({ const Value t205298 = P14_83299; ({ const Value t205299[] = {C4_83304, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1406), Value(0.16)}), listed({Value(0.7), TX(1345), Value(0.04)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t205298, NM(201), SITE(127658), t205299, uint32_t(4)); }); });
(void)({ const Value t205300 = P14_83299; ({ const Value t205301[] = {C4_83304, Value(0.45), TX(2429), Value(0.7)}; invoke(t205300, NM(168), SITE(127659), t205301, uint32_t(4)); }); });
(void)({ const Value t205302 = P14_83299; ({ const Value t205303[] = {({ const Value t205304[] = {TX(12522)}; call(G.shut_3569, undefined, t205304, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1748), Value(0.65)}), listed({Value(0.6), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t205302, NM(1754), SITE(127660), t205303, uint32_t(4)); }); });
(void)({ const Value t205305 = P14_83299; ({ const Value t205306[] = {({ const Value t205307[] = {TX(12523)}; call(G.shut_3569, undefined, t205307, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t205305, NM(1754), SITE(127661), t205306, uint32_t(4)); }); });
(void)({ const Value t205308 = P14_83299; ({ const Value t205309[] = {({ const Value t205310[] = {TX(12524)}; call(G.run4_3570, undefined, t205310, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.55)}; invoke(t205308, NM(1753), SITE(127662), t205309, uint32_t(4)); }); });
(void)({ const Value t205311 = P14_83299; ({ const Value t205312[] = {({ const Value t205313[] = {TX(12525)}; call(G.half2_3567, undefined, t205313, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t205311, NM(166), SITE(127663), t205312, uint32_t(2)); }); });
(void)({ const Value t205314 = P14_83299; ({ const Value t205315[] = {({ const Value t205316[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_3572, undefined, t205316, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t205314, NM(166), SITE(127664), t205315, uint32_t(2)); }); });
{ double x_83314 = (-18.0);
for (; (x_83314 < 19.0); (void)(x_83314 = (x_83314 + 2.0))) {
(void)({ const Value t205318 = P14_83299; ({ const Value t205319[] = {glue({TX(1625), Value(x_83314), TX(12526)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t205318, NM(168), SITE(127665), t205319, uint32_t(4)); }); });
} }
(void)({ const Value t205320 = P14_83299; ({ const Value t205321[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t205320, NM(547), SITE(127666), t205321, uint32_t(4)); }); });
(void)({ const Value t205322 = P14_83299; ({ const Value t205323[] = {Value(38.4), Value(32.6), Value(4.4)}; invoke(t205322, NM(720), SITE(127667), t205323, uint32_t(3)); }); });
(void)({ const Value t205324 = P14_83299; ({ const Value t205325[] = {Value(28.8), Value(32.0), Value(4.4)}; invoke(t205324, NM(720), SITE(127668), t205325, uint32_t(3)); }); });
return undefined;
}
// function 125440
Value w14471(const Call& c) { (void)c;   const Value f3_84542 = c.fn->held_()[0]; const Value r_84543 = c.fn->held_()[1];  Value i_84572 = c[0]; 
return Value((num(({ Value t209421 = element(f3_84542, i_84572); add(t209421, element(r_84543, i_84572)); })) / 2.0));
}
// paint 126063
Value w14523(const Call& c) { (void)c;   const Value life_84941 = c.fn->held_()[0]; const Value K_84934 = c.fn->held_()[1]; const Value a2_84954 = c.fn->held_()[2]; const Value dir_84982 = c.fn->held_()[3]; const Value air_84978 = c.fn->held_()[4]; const Value walk4_84974 = c.fn->held_()[5]; const Value pose3_84975 = c.fn->held_()[6];   
return ({ const Value t210393 = life_84941; ({ const Value t210394[] = {K_84934, ({ const Value t210395 = global(NM(2), SITE(130407)); ({ const Value t210396[] = {({ const Value t210397 = global(NM(2), SITE(130408)); ({ const Value t210398[] = {({ const Value t210399 = global(NM(2), SITE(130409)); ({ const Value t210400[] = {a2_84954}; invoke(t210399, NM(1406), SITE(130410), t210400, uint32_t(1)); }); })}; invoke(t210397, NM(1466), SITE(130411), t210398, uint32_t(1)); }); }), a2_84954, made(SHAPE(5), {dir_84982, (truthy(air_84978) ? ({ 0.0; undefined; }) : walk4_84974), pose3_84975}), (truthy(air_84978) ? made(SHAPE(2003), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t210395, NM(406), SITE(130412), t210396, uint32_t(4)); }); })}; invoke(t210393, NM(1512), SITE(130413), t210394, uint32_t(2)); }); });
}
// at14 126337
Value f14531(Value q2_85042, Value e_85036) { 
return listed({Value(({ Value t210634 = get(q2_85042, NM(0), SITE(130632)); (num(t210634) - num(element(e_85036, 0.0))); })), Value(({ Value t210635 = get(q2_85042, NM(33), SITE(130633)); (num(t210635) - num(element(e_85036, 1.0))); })), Value(({ Value t210636 = get(q2_85042, NM(88), SITE(130634)); (num(t210636) - num(element(e_85036, 2.0))); }))});
}
// constructor 128639
Value w14777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_86434 = c[0]; Value O2_86435 = c[1]; Value s2_86436 = c[2]; Value q2_86437 = c[3]; 
(void)({ const Value t214132 = P14_86434; set(self, NM(614), t214132, SITE(133839)); t214132; });
(void)({ const Value t214133 = O2_86435; set(self, NM(3195), t214133, SITE(133840)); t214133; });
(void)({ const Value t214134 = s2_86436; set(self, NM(64), t214134, SITE(133841)); t214134; });
(void)({ const Value t214135 = q2_86437; set(self, NM(529), t214135, SITE(133842)); t214135; });
const Value t214136 = listOf(get(q2_86437, NM(65), SITE(133843))); Value ue_86438 = element(t214136, 0.0); Value ve_86439 = element(t214136, 1.0); const Value t214137 = listOf(get(q2_86437, NM(173), SITE(133844))); Value uf_86440 = element(t214137, 0.0); Value vf_86441 = element(t214137, 1.0);
(void)({ const Value t214138 = ue_86438; set(self, NM(3196), t214138, SITE(133845)); t214138; });
(void)({ const Value t214140 = ({ const Value t214139 = get(q2_86437, NM(1430), SITE(133846)); truthy(t214139) ? t214139 : Value(84.0); }); set(self, NM(30), t214140, SITE(133847)); t214140; });
(void)({ const double t214142 = (({ double t214141 = G.F4_3903; (t214141 * num(get(self, NM(30), SITE(133848)))); }) / num(ue_86438)); set(self, NM(88), Value(t214142), SITE(133849)); t214142; });
(void)({ const Value t214144 = listed({listed({uf_86440, vf_86441}), listed({ue_86438, ve_86439}), listed({({ const Value t214143 = get(q2_86437, NM(172), SITE(133850)); truthy(t214143) ? t214143 : Value(88.0); }), get(q2_86437, NM(636), SITE(133851))})}); set(self, NM(204), t214144, SITE(133852)); t214144; });
(void)({ const double t214147 = ({ Value t214146 = get(self, NM(88), SITE(133853)); (num(t214146) - (({ double t214145 = G.F4_3903; (t214145 * num(get(self, NM(30), SITE(133854)))); }) / 92.0)); }); set(self, NM(312), Value(t214147), SITE(133855)); t214147; });
(void)({ const Value t214149 = ({ const Value t214148 = get(q2_86437, NM(741), SITE(133856)); truthy(t214148) ? t214148 : glue({ue_86438, TX(25), ve_86439, TX(8692), add(ue_86438, Value(0.8)), TX(25), Value((num(ve_86439) - 2.4)), TX(190), add(ue_86438, Value(0.4)), TX(25), Value((num(ve_86439) - 11.0)), TX(190), Value((num(ue_86438) - 3.0)), TX(25), Value((num(ve_86439) - 20.0)), TX(190), Value((num(ue_86438) - 5.0)), TX(13022)}); }); set(self, NM(741), t214149, SITE(133857)); t214149; });
return self;
}
// top 128653
Value w14778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_86442 = c[0]; 
const Value t214150 = listOf(get(self, NM(204), SITE(133858))); Value a2_86443 = element(t214150, 0.0); Value b_86444 = element(t214150, 1.0); Value c2_86445 = element(t214150, 2.0);
if ((({ Value t214151 = element(b_86444, 0.0); (num(t214151) - num(element(a2_86443, 0.0))); }) < 1.0)) {
return ({ const Value t214152[] = {element(b_86444, 1.0), element(c2_86445, 1.0), Value(({ double t214154 = (num(u_86442) - num(element(b_86444, 0.0))); (t214154 / ({ Value t214153 = element(c2_86445, 0.0); (num(t214153) - num(element(b_86444, 0.0))); })); }))}; call(G.mix11_3906, undefined, t214152, uint32_t(3)); });
}
return (less(u_86442, element(b_86444, 0.0), 0) ? ({ const Value t214155[] = {element(a2_86443, 1.0), element(b_86444, 1.0), Value(({ double t214157 = (num(u_86442) - num(element(a2_86443, 0.0))); (t214157 / ({ Value t214156 = element(b_86444, 0.0); (num(t214156) - num(element(a2_86443, 0.0))); })); }))}; call(G.mix11_3906, undefined, t214155, uint32_t(3)); }) : ({ const Value t214158[] = {element(b_86444, 1.0), element(c2_86445, 1.0), Value(({ double t214160 = (num(u_86442) - num(element(b_86444, 0.0))); (t214160 / ({ Value t214159 = element(c2_86445, 0.0); (num(t214159) - num(element(b_86444, 0.0))); })); }))}; call(G.mix11_3906, undefined, t214158, uint32_t(3)); }));
}
// box 128705
Value w14792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_86505 = c[0]; Value h0_86506 = c[1]; Value b1_86507 = c[2]; Value h1_86508 = c[3]; Value t214245 = c[4]; if (t214245.undef()) t214245 = Value(1.0); Value r_86509 = t214245; 
double x_86510 = Jmin(num(r_86509), ((num(b1_86507) - num(b0_86505)) / 2.01)); double y_86511 = Jmin(num(r_86509), ((num(h1_86508) - num(h0_86506)) / 2.01));
return ({ const Value t214246 = listed({listed({add(b0_86505, Value(x_86510)), h0_86506}), listed({Value((num(b1_86507) - x_86510)), h0_86506}), listed({Value((num(b1_86507) - (x_86510 * 0.29))), add(h0_86506, Value((y_86511 * 0.29)))}), listed({b1_86507, add(h0_86506, Value(y_86511))}), listed({b1_86507, Value((num(h1_86508) - y_86511))}), listed({Value((num(b1_86507) - (x_86510 * 0.29))), Value((num(h1_86508) - (y_86511 * 0.29)))}), listed({Value((num(b1_86507) - x_86510)), h1_86508}), listed({add(b0_86505, Value(x_86510)), h1_86508}), listed({add(b0_86505, Value((x_86510 * 0.29))), Value((num(h1_86508) - (y_86511 * 0.29)))}), listed({b0_86505, Value((num(h1_86508) - y_86511))}), listed({b0_86505, add(h0_86506, Value(y_86511))}), listed({add(b0_86505, Value((x_86510 * 0.29))), add(h0_86506, Value((y_86511 * 0.29)))})}); ({ const Value t214247[] = {Value(function(w14793, "", 2, {}, 2))}; invoke(t214246, NM(41), SITE(133895), t214247, uint32_t(1)); }); });
}
// door 129049
Value w14832(const Call& c) { (void)c;     Value D9_86691 = c[0]; 
(void)({ const Value t214780 = D9_86691; ({ const Value t214781[] = {TX(13058), Value(0.5), TX(1414), Value(0.7)}; invoke(t214780, NM(168), SITE(134191), t214781, uint32_t(4)); }); });
(void)({ const Value t214782 = D9_86691; ({ const Value t214783[] = {TX(13059), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t214782, NM(166), SITE(134192), t214783, uint32_t(2)); }); });
(void)({ const Value t214784 = D9_86691; ({ const Value t214785[] = {TX(13059), listed({listed({Value(0.0), TX(1557), Value(0.08)}), listed({Value(0.5), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.35)})})}; invoke(t214784, NM(201), SITE(134193), t214785, uint32_t(2)); }); });
(void)({ const Value t214786 = D9_86691; ({ const Value t214787[] = {TX(13059), Value(0.4), TX(1414), Value(0.7)}; invoke(t214786, NM(313), SITE(134194), t214787, uint32_t(4)); }); });
(void)({ const Value t214788 = D9_86691; ({ const Value t214789[] = {({ const Value t214790 = D9_86691; ({ const Value t214791[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t214790, NM(212), SITE(134195), t214791, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t214788, NM(166), SITE(134196), t214789, uint32_t(2)); }); });
(void)({ const Value t214792 = D9_86691; ({ const Value t214793[] = {({ const Value t214794 = D9_86691; ({ const Value t214795[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t214794, NM(212), SITE(134197), t214795, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t214792, NM(166), SITE(134198), t214793, uint32_t(4)); }); });
(void)({ const Value t214796 = D9_86691; ({ const Value t214797[] = {TX(13060), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t214796, NM(166), SITE(134199), t214797, uint32_t(4)); }); });
(void)({ const Value t214798 = D9_86691; ({ const Value t214799[] = {TX(13061), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t214798, NM(168), SITE(134200), t214799, uint32_t(5)); }); });
(void)({ const Value t214800 = D9_86691; ({ const Value t214801[] = {({ const Value t214802 = D9_86691; ({ const Value t214803[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t214802, NM(40), SITE(134201), t214803, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214800, NM(166), SITE(134202), t214801, uint32_t(2)); }); });
(void)({ const Value t214804 = D9_86691; ({ const Value t214805[] = {({ const Value t214806 = D9_86691; ({ const Value t214807[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t214806, NM(40), SITE(134203), t214807, uint32_t(3)); }); }), Value(0.4), TX(2448), Value(0.35)}; invoke(t214804, NM(313), SITE(134204), t214805, uint32_t(4)); }); });
(void)({ const Value t214808 = D9_86691; ({ const Value t214809[] = {TX(13062), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214808, NM(166), SITE(134205), t214809, uint32_t(2)); }); });
(void)({ const Value t214810 = D9_86691; ({ const Value t214811[] = {TX(13062), Value(0.35), TX(1414), Value(0.7)}; invoke(t214810, NM(313), SITE(134206), t214811, uint32_t(4)); }); });
return undefined;
}
// door 129294
Value w14844(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86730 = c[0]; 
(void)({ const Value t215068 = D9_86730; ({ const Value t215069[] = {TX(13082), Value(0.45), TX(1414), Value(0.6)}; invoke(t215068, NM(168), SITE(134326), t215069, uint32_t(4)); }); });
(void)({ const Value t215070 = D9_86730; ({ const Value t215071[] = {({ const Value t215072 = D9_86730; ({ const Value t215073[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t215072, NM(40), SITE(134327), t215073, uint32_t(3)); }); }), TX(1414)}; invoke(t215070, NM(166), SITE(134328), t215071, uint32_t(2)); }); });
(void)({ const Value t215074 = D9_86730; ({ const Value t215075[] = {({ const Value t215076 = D9_86730; ({ const Value t215077[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t215076, NM(40), SITE(134329), t215077, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t215074, NM(313), SITE(134330), t215075, uint32_t(4)); }); });
(void)({ const Value t215078[] = {D9_86730, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_3916, undefined, t215078, uint32_t(4)); });
Value I2_86731 = TX(13103);
(void)({ const Value t215079 = D9_86730; ({ const Value t215080[] = {I2_86731, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t215079, NM(166), SITE(134331), t215080, uint32_t(2)); }); });
(void)({ const Value t215081 = D9_86730; ({ const Value t215082[] = {I2_86731, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.12)})})}; invoke(t215081, NM(201), SITE(134332), t215082, uint32_t(2)); }); });
(void)({ const Value t215083 = D9_86730; ({ const Value t215084[] = {I2_86731, Value(0.4), TX(1414), Value(0.7)}; invoke(t215083, NM(313), SITE(134333), t215084, uint32_t(4)); }); });
(void)({ const Value t215085 = D9_86730; ({ const Value t215086[] = {TX(13104), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t215085, NM(166), SITE(134334), t215086, uint32_t(4)); }); });
(void)({ const Value t215087 = D9_86730; ({ const Value t215088[] = {TX(13105), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t215087, NM(168), SITE(134335), t215088, uint32_t(5)); }); });
(void)({ const Value t215089 = D9_86730; ({ const Value t215090[] = {({ const Value t215091 = D9_86730; ({ const Value t215092[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t215091, NM(212), SITE(134336), t215092, uint32_t(5)); }); }), TX(1414), Value(0.85), Value(5.4)}; invoke(t215089, NM(166), SITE(134337), t215090, uint32_t(4)); }); });
(void)({ const Value t215093[] = {D9_86730, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_3915, undefined, t215093, uint32_t(5)); });
return undefined;
}
// crank3 129608
Value w14870(const Call& c) { (void)c;     Value D9_86811 = c[0]; Value b_86812 = c[1]; Value h4_86813 = c[2]; Value x_86814 = c[3]; Value y_86815 = c[4]; Value t215516 = c[5]; if (t215516.undef()) t215516 = TX(2466); Value col_86816 = t215516; Value t215517 = c[6]; if (t215517.undef()) t215517 = TX(1414); Value tip2_86817 = t215517; 
(void)({ const Value t215518 = D9_86811; ({ const Value t215519[] = {({ const Value t215520 = D9_86811; ({ const Value t215521[] = {b_86812, h4_86813, Value(2.4)}; invoke(t215520, NM(40), SITE(134539), t215521, uint32_t(3)); }); }), TX(2434), Value(1.0), Value(1.0)}; invoke(t215518, NM(166), SITE(134540), t215519, uint32_t(4)); }); });
(void)({ const Value t215522 = D9_86811; ({ const Value t215523[] = {({ const Value t215524 = D9_86811; ({ const Value t215525[] = {b_86812, h4_86813, Value(2.4)}; invoke(t215524, NM(40), SITE(134541), t215525, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.8), Value(1.0)}; invoke(t215522, NM(313), SITE(134542), t215523, uint32_t(5)); }); });
(void)({ const Value t215526 = D9_86811; ({ const Value t215527[] = {listed({listed({b_86812, h4_86813}), listed({add(b_86812, x_86814), add(h4_86813, y_86815)})}), Value(1.8), col_86816, Value(1.0), Value(3.0)}; invoke(t215526, NM(168), SITE(134543), t215527, uint32_t(5)); }); });
(void)({ const Value t215528 = D9_86811; ({ const Value t215529[] = {listed({listed({Value((num(b_86812) - 0.3)), h4_86813}), listed({Value((num(add(b_86812, x_86814)) - 0.3)), add(h4_86813, y_86815)})}), Value(0.3), TX(1557), Value(0.3), Value(3.0)}; invoke(t215528, NM(168), SITE(134544), t215529, uint32_t(5)); }); });
(void)({ const Value t215530 = D9_86811; ({ const Value t215531[] = {({ const Value t215532 = D9_86811; ({ const Value t215533[] = {add(b_86812, x_86814), add(h4_86813, y_86815), Value(2.0)}; invoke(t215532, NM(40), SITE(134545), t215533, uint32_t(3)); }); }), tip2_86817, Value(1.0), Value(6.0)}; invoke(t215530, NM(166), SITE(134546), t215531, uint32_t(4)); }); });
(void)({ const Value t215534 = D9_86811; ({ const Value t215535[] = {({ const Value t215536 = D9_86811; ({ const Value t215537[] = {add(b_86812, x_86814), add(h4_86813, y_86815), Value(2.0)}; invoke(t215536, NM(40), SITE(134547), t215537, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.7), Value(6.0)}; invoke(t215534, NM(313), SITE(134548), t215535, uint32_t(5)); }); });
return undefined;
}
// seat2 130358
Value w14913(const Call& c) { Globals& G = *now_; (void)c;     Value i_86949 = c[0]; 
Value C4_86950 = ({ Value t216393; t216393 = ({ const Value t216394 = element(G.ENDS_3746, i_86949); if (t216394.none()) goto L216392; get(t216394, NM(3204), SITE(134974)); }); L216392: t216393; });
return Value((truthy(({ const bool t216395 = !truthy(C4_86950); t216395 ? Value(t216395) : get(element(G.ENDS_3746, i_86949), NM(618), SITE(134977)); })) ? 0.0 : (equal(get(C4_86950, NM(91), SITE(134976)), TX(35)) ? (-0.35) : (equal(get(C4_86950, NM(91), SITE(134975)), TX(32)) ? 0.35 : 0.0))));
}
// ease7 130598
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value x_87080 = c[0]; Value a2_87081 = c[1]; Value b_87082 = c[2]; 
(void)(x_87080 = ({ const Value t216742[] = {Value(({ double t216743 = (num(x_87080) - num(a2_87081)); (t216743 / (num(b_87082) - num(a2_87081))); }))}; call(G.clamp15_3949, undefined, t216742, uint32_t(1)); }));
return Value(({ double t216745 = ({ Value t216744 = x_87080; (num(t216744) * num(x_87080)); }); (t216745 * (3.0 - (2.0 * num(x_87080)))); }));
}
// bag 130901
Value w14963(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_6216;
}
// next 131483
Value w15027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217423 = get(self, NM(94), SITE(135710)); ({ const Value t217424[] = {get(self, NM(64), SITE(135711))}; invoke(t217423, NM(162), SITE(135712), t217424, uint32_t(1)); }); });
(void)({ const Value t217425 = get(self, NM(0), SITE(135713)); set(self, NM(304), t217425, SITE(135714)); t217425; });
(void)({ const Value t217426 = get(self, NM(625), SITE(135715)); set(self, NM(3226), t217426, SITE(135716)); t217426; });
({ const Value t217427 = self; const Value t217429 = get(t217427, NM(117), SITE(135717)); const double t217430 = (num(t217429) + 1.0); set(t217427, NM(117), Value(t217430), SITE(135718)); t217430; });
(void)({ const double t217431 = 0.0; set(self, NM(104), Value(t217431), SITE(135719)); t217431; });
Value p_87417 = ({ const Value t217433 = ({ Value t217432 = get(self, NM(529), SITE(135720)); element(t217432, get(self, NM(117), SITE(135721))); }); set(self, NM(584), t217433, SITE(135722)); t217433; });
if (truthy(({ const Value t217434 = p_87417; !truthy(t217434) ? t217434 : Value(equal(get(p_87417, NM(898), SITE(135723)), TX(52))); }))) {
(void)({ const Value t217435 = self; ({ const Value t217436[] = {p_87417}; invoke(t217435, NM(424), SITE(135724), t217436, uint32_t(1)); }); });
}
return undefined;
}
// turn3 131928
Value w15039(const Call& c) { (void)c;     Value to_87484 = c[0]; Value t217608 = c[1]; if (t217608.undef()) t217608 = Value(0.45); Value d_87485 = t217608; 
return made(SHAPE(2057), {TX(1838), to_87484, d_87485});
}
// function 131954
Value w15047(const Call& c) { (void)c;   const double up6_87511 = num(c.fn->held_()[0]);  Value v_87514 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_87514) * up6_87511))) | i32(0.0)));
}
// brigade 132417
Value w15093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87739 = c[0]; Value spare4_87740 = c[1]; 
if (truthy(get(self, NM(851), SITE(136578)))) {
return undefined;
}
double near13_87741 = ({ Value t218517 = add(X_87739, get(get(self, NM(110), SITE(136579)), NM(1842), SITE(136580))); (num(t218517) - (truthy(get(self, NM(2039), SITE(136581))) ? 1.55 : 1.9)); }); Value a2_87742 = ({ const Value t218518 = self; ({ const Value t218519[] = {Value((near13_87741 - (truthy(spare4_87740) ? 15.0 : 13.0)))}; invoke(t218518, NM(3281), SITE(136582), t218519, uint32_t(1)); }); });
(void)({ const Value t218520 = TX(2545); set(a2_87742, NM(10), t218520, SITE(136583)); t218520; });
(void)({ const Value t218521 = a2_87742; ({ const Value t218522[] = {(truthy(spare4_87740) ? listed({({ const Value t218523[] = {TX(51), Value(1.6)}; call(G.act_4040, undefined, t218523, uint32_t(2)); }), ({ const Value t218524[] = {Value((near13_87741 - 0.8)), made(SHAPE(2077), {Value(1.35)})}; call(G.walk2_4036, undefined, t218524, uint32_t(2)); }), ({ const Value t218525[] = {TX(51), Value(2.5)}; call(G.act_4040, undefined, t218525, uint32_t(2)); }), ({ const Value t218526[] = {TX(171), Value(3.0)}; call(G.act_4040, undefined, t218526, uint32_t(2)); }), ({ const Value t218527[] = {Value(180.0), Value(0.4)}; call(G.turn3_4039, undefined, t218527, uint32_t(2)); }), ({ const Value t218528[] = {Value((near13_87741 - 40.0))}; call(G.walk2_4036, undefined, t218528, uint32_t(1)); })}) : listed({({ const Value t218529[] = {TX(51), Value(0.8)}; call(G.act_4040, undefined, t218529, uint32_t(2)); }), ({ const Value t218530[] = {Value(near13_87741), Value(4.2)}; call(G.run5_4038, undefined, t218530, uint32_t(2)); }), ({ const Value t218531[] = {TX(756), Value(9.0)}; call(G.act_4040, undefined, t218531, uint32_t(2)); }), ({ const Value t218532[] = {TX(51), Value(1.5)}; call(G.act_4040, undefined, t218532, uint32_t(2)); }), ({ const Value t218533[] = {TX(171), Value(3.0)}; call(G.act_4040, undefined, t218533, uint32_t(2)); }), ({ const Value t218534[] = {Value(180.0), Value(0.4)}; call(G.turn3_4039, undefined, t218534, uint32_t(2)); }), ({ const Value t218535[] = {Value((near13_87741 - 40.0))}; call(G.walk2_4036, undefined, t218535, uint32_t(1)); })}))}; invoke(t218521, NM(3269), SITE(136584), t218522, uint32_t(1)); }); });
if (!truthy(spare4_87740)) {
(void)({ const Value t218536 = a2_87742; set(self, NM(675), t218536, SITE(136585)); t218536; });
}
return undefined;
}
// body 132530
Value w15097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87763 = c[0]; Value dt_87764 = c[1]; Value v_87765 = c[2]; Value w_87766 = c[3]; 
Value p_87767 = get(self, NM(2304), SITE(136773)); Value c2_87768 = get(self, NM(110), SITE(136774)); Value q2_87769 = (truthy(get(self, NM(2039), SITE(136776))) ? Value(0.0) : ({ const Value t218723[] = {({ const Value t218724 = get(t_87763, NM(201), SITE(136775)); truthy(t218724) ? t218724 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_3983, undefined, t218723, uint32_t(3)); })); double W8_87770 = ({ double t218725 = G.TAU61_3977; (t218725 * num(get(c2_87768, NM(2440), SITE(136777)))); }); double n3_87771 = Jmax(1.0, std::ceil((num(dt_87764) / 0.008))); double h4_87772 = (num(dt_87764) / n3_87771); double want_87773 = ({ double t218727 = ({ double t218726 = (num(q2_87769) * num(get(c2_87768, NM(3223), SITE(136778)))); (t218726 * G.D5_3978); }); (t218727 * ((equal(get(self, NM(9), SITE(136779)), TX(1216)) && less(q2_87769, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_87774 = ({ const Value t218728 = get(c2_87768, NM(76), SITE(136780)); truthy(t218728) ? t218728 : Value((equal(get(self, NM(9), SITE(136782)), TX(8281)) ? (num(get(self, NM(1099), SITE(136781))) * 0.36) : 0.0)); }); Value hc_87775 = ({ const Value t218729 = get(c2_87768, NM(3287), SITE(136783)); truthy(t218729) ? t218729 : Value(0.62); });
{ double i_87779 = 0.0;
for (; (i_87779 < n3_87771); (i_87779 = (i_87779 + 1.0))) {
{
(void)({ const Value t218731 = p_87767; const Value t218733 = get(t218731, NM(3256), SITE(136784)); const Value t218734 = add(t218733, Value((({ double t218735 = (((want_87773 - num(get(p_87767, NM(152), SITE(136785)))) * W8_87770) * W8_87770); (t218735 - (((2.0 * 0.3) * W8_87770) * num(get(p_87767, NM(3256), SITE(136786))))); }) * h4_87772))); set(t218731, NM(3256), t218734, SITE(136787)); t218734; });
(void)({ const Value t218736 = p_87767; const Value t218738 = get(t218736, NM(152), SITE(136788)); const Value t218739 = add(t218738, Value((num(get(p_87767, NM(3256), SITE(136789))) * h4_87772))); set(t218736, NM(152), t218739, SITE(136790)); t218739; });
(void)({ const Value t218740 = p_87767; const Value t218742 = get(t218740, NM(3255), SITE(136791)); const Value t218743 = add(t218742, Value((({ double t218744 = ((((-num(get(p_87767, NM(3229), SITE(136792)))) * W8_87770) * W8_87770) * 1.2); (t218744 - (((2.0 * 0.3) * W8_87770) * num(get(p_87767, NM(3255), SITE(136793))))); }) * h4_87772))); set(t218740, NM(3255), t218743, SITE(136794)); t218743; });
(void)({ const Value t218747 = ({ const Value t218745[] = {({ Value t218746 = get(p_87767, NM(3229), SITE(136795)); add(t218746, Value((num(get(p_87767, NM(3255), SITE(136796))) * h4_87772))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_3983, undefined, t218745, uint32_t(3)); }); set(p_87767, NM(3229), t218747, SITE(136797)); t218747; });
if (truthy(({ const Value t218748 = b_87774; !truthy(t218748) ? t218748 : Value(!truthy(get(self, NM(2039), SITE(136798)))); }))) {
{
Value a2_87780 = get(p_87767, NM(1070), SITE(136799)); double r22_87781 = (({ double t218749 = (num(b_87774) * num(b_87774)); (t218749 + (num(hc_87775) * num(hc_87775))); }) + 0.2); double up6_87782 = ({ double t218752 = (num(q2_87769) * ({ double t218750 = (num(hc_87775) * std::cos(num(a2_87780))); (t218750 + (num(b_87774) * std::sin(num(a2_87780)))); })); (t218752 - ({ double t218751 = (num(b_87774) * std::cos(num(a2_87780))); (t218751 - (num(hc_87775) * std::sin(num(a2_87780)))); })); });
(void)({ const Value t218753 = p_87767; const Value t218755 = get(t218753, NM(3254), SITE(136800)); const Value t218756 = add(t218755, Value((({ double t218758 = ({ double t218757 = ((G.G12_3979 * up6_87782) / r22_87781); (t218757 - (less(a2_87780, Value(0.1), 1) ? ((num(a2_87780) - 0.1) * 55.0) : 0.0)); }); (t218758 - (num(get(p_87767, NM(3254), SITE(136801))) * 5.0)); }) * h4_87772))); set(t218753, NM(3254), t218756, SITE(136802)); t218756; });
(void)({ const Value t218759 = add(a2_87780, Value((num(get(p_87767, NM(3254), SITE(136803))) * h4_87772))); set(p_87767, NM(1070), t218759, SITE(136804)); t218759; });
if (less(get(p_87767, NM(1070), SITE(136805)), Value(0.0), 0)) {
{
if (less(get(p_87767, NM(3254), SITE(136806)), Value((-0.3)), 0)) {
(void)({ const Value t218760 = p_87767; const Value t218762 = get(t218760, NM(3255), SITE(136807)); const double t218763 = (num(t218762) - 0.1); set(t218760, NM(3255), Value(t218763), SITE(136808)); t218763; });
}
(void)({ const double t218764 = 0.0; set(p_87767, NM(1070), Value(t218764), SITE(136809)); t218764; });
(void)({ const double t218765 = 0.0; set(p_87767, NM(3254), Value(t218765), SITE(136810)); t218765; });
}
}
}
} else {
(void)({ const double t218767 = ({ const double t218766 = 0.0; set(p_87767, NM(3254), Value(t218766), SITE(136811)); t218766; }); set(p_87767, NM(1070), Value(t218767), SITE(136812)); t218767; });
}
}
} }
bool run9_87776 = (less(get(t_87763, NM(2211), SITE(136813)), Value(0.0), 1) && less(get(t_87763, NM(1817), SITE(136814)), Value(0.0), 1)); bool crank7_87777 = (!run9_87776 && less(get(t_87763, NM(2287), SITE(136815)), Value(0.0), 1));
(void)({ const double t218774 = (equal(get(self, NM(9), SITE(136818)), TX(1216)) ? 0.0 : (({ double t218773 = ({ double t218771 = ({ Value t218770 = ({ const Value t218768[] = {Value((((num(w_87766) - num(v_87765)) / 9.0) - 0.15))}; call(G.clamp18_3983, undefined, t218768, uint32_t(1)); }); (num(t218770) * num(({ const Value t218769[] = {Value((1.0 - (num(v_87765) / 25.0)))}; call(G.clamp18_3983, undefined, t218769, uint32_t(1)); }))); }); (t218771 * (less(get(t_87763, NM(57), SITE(136816)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t218773 * std::sin((({ Value t218772 = get(self, NM(105), SITE(136817)); (num(t218772) * G.TAU61_3977); }) * 11.5))); }) * 0.022)); set(p_87767, NM(798), Value(t218774), SITE(136819)); t218774; });
Value idle5_87778 = (run9_87776 ? ({ const Value t218775[] = {Value((1.35 - ({ Value t218778 = ({ const Value t218776 = get(t_87763, NM(28), SITE(136820)); truthy(t218776) ? t218776 : Value(0.0); }); (num(t218778) / (num(({ const Value t218777 = get(get(self, NM(3233), SITE(136821)), NM(1782), SITE(136822)); truthy(t218777) ? t218777 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_3983, undefined, t218775, uint32_t(1)); }) : Value((crank7_87777 ? 0.8 : 0.0)));
(void)({ const double t218784 = ({ double t218783 = ((num(idle5_87778) * num(get(c2_87768, NM(2112), SITE(136823)))) * 0.01); (t218783 * std::sin(({ double t218782 = ({ Value t218779 = get(self, NM(105), SITE(136824)); (num(t218779) * G.TAU61_3977); }); (t218782 * Jmin(13.0, ({ double t218781 = (crank7_87777 ? 4.0 : (num(({ const Value t218780 = get(t_87763, NM(28), SITE(136825)); truthy(t218780) ? t218780 : Value(0.0); })) / 60.0)); (t218781 * num(get(c2_87768, NM(3224), SITE(136826)))); }))); }))); }); set(p_87767, NM(2112), Value(t218784), SITE(136827)); t218784; });
(void)({ const Value t218785 = p_87767; const Value t218787 = get(t218785, NM(3230), SITE(136828)); const Value t218788 = add(t218787, Value(({ double t218791 = ({ Value t218790 = (truthy(get(self, NM(1974), SITE(136832))) ? ({ const Value t218789[] = {get(self, NM(92), SITE(136829)), get(get(self, NM(1974), SITE(136830)), NM(6), SITE(136831))}; call(G.flatDrop_4049, undefined, t218789, uint32_t(2)); }) : Value(0.0)); (num(t218790) - num(get(p_87767, NM(3230), SITE(136833)))); }); (t218791 * Jmin(1.0, (num(dt_87764) * 14.0))); }))); set(t218785, NM(3230), t218788, SITE(136834)); t218788; });
return undefined;
}
// seam 133263
Value w15125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_88134 = ({ const Value t219874 = get(self, NM(1002), SITE(137868)); truthy(t219874) ? t219874 : G.FILL2_3981; }); double l_88135 = (equal(element(c2_88134, 0.0), TX(1331)) ? (({ double t219885 = ({ double t219881 = (num(({ const Value t219875[] = {({ const Value t219876 = c2_88134; ({ const Value t219877[] = {Value(1.0), Value(3.0)}; invoke(t219876, NM(197), SITE(137870), t219877, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(137869)), undefined, t219875, uint32_t(2)); })) * 0.3); (t219881 + (num(({ const Value t219878[] = {({ const Value t219879 = c2_88134; ({ const Value t219880[] = {Value(3.0), Value(5.0)}; invoke(t219879, NM(197), SITE(137872), t219880, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(137871)), undefined, t219878, uint32_t(2)); })) * 0.59)); }); (t219885 + (num(({ const Value t219882[] = {({ const Value t219883 = c2_88134; ({ const Value t219884[] = {Value(5.0), Value(7.0)}; invoke(t219883, NM(197), SITE(137874), t219884, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(137873)), undefined, t219882, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_88135 < 0.15) ? TX(13315) : TX(2543));
}
// truck 133541
Value w15146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88266 = c[0]; Value v_88267 = c[1]; 
Value r_88268 = get(self, NM(1996), SITE(138200));
if (!truthy(r_88268)) {
return undefined;
}
Value k_88269 = get(v_88267, NM(117), SITE(138201)); Value y_88270 = get(v_88267, NM(33), SITE(138202)); Value X_88271 = ({ const Value t220265 = v_88267; ({ const Value t220266[] = {get(r_88268, NM(0), SITE(138203))}; invoke(t220265, NM(90), SITE(138204), t220266, uint32_t(1)); }); });
if ((less(X_88271, Value((-20.0)), 0) || ({ double t220267 = (num(X_88271) - (7.0 * num(k_88269))); less(Value(t220267), get(v_88267, NM(30), SITE(138205)), 1); }))) {
return undefined;
}

Value Tn_88274 = ({ const Value t220268 = get(self, NM(256), SITE(138206)); truthy(t220268) ? t220268 : Value(function(w15149, "", 1, {}, 2)); });
(void)({ const Value t220270 = ({ const Value t220269 = get(self, NM(3294), SITE(138207)); truthy(t220269) ? t220269 : G.EDGE4_4021; }); set(x_88266, NM(140), t220270, SITE(138208)); t220270; });
(void)({ const Value t220272 = ({ const Value t220271[] = {TX(13323)}; call(Tn_88274, undefined, t220271, uint32_t(1)); }); set(x_88266, NM(49), t220272, SITE(138209)); t220272; });
(void)({ const double t220273 = 1.2; set(x_88266, NM(144), Value(t220273), SITE(138210)); t220273; });
(void)({ const Value t220274 = x_88266; invoke(t220274, NM(141), SITE(138211), nullptr, uint32_t(0)); });
{ double i_88279 = 0.0;
for (; ({ double t220276 = i_88279; less(Value(t220276), lengthOf(G.TRUCK_4052, SITE(138212)), 0); }); (void)(i_88279 = (i_88279 + 2.0))) {
(void)({ const Value t220277 = x_88266; ({ const Value t220278[] = {Value(f15147(({ Value t220279 = G.TRUCK_4052; element(t220279, i_88279); }), X_88271, k_88269)), Value(f15148(({ Value t220280 = G.TRUCK_4052; element(t220280, (i_88279 + 1.0)); }), y_88270, k_88269))}; invoke(t220277, NM(147), SITE(138213), t220278, uint32_t(2)); }); });
} }
(void)({ const Value t220281 = x_88266; invoke(t220281, NM(146), SITE(138214), nullptr, uint32_t(0)); });
(void)({ const Value t220282 = x_88266; invoke(t220282, NM(143), SITE(138215), nullptr, uint32_t(0)); });
(void)({ const Value t220283 = x_88266; invoke(t220283, NM(145), SITE(138216), nullptr, uint32_t(0)); });
(void)({ const Value t220284 = x_88266; invoke(t220284, NM(141), SITE(138217), nullptr, uint32_t(0)); });
(void)({ const Value t220285 = x_88266; ({ const Value t220286[] = {Value(f15147(Value(3.75), X_88271, k_88269)), Value(f15148(Value(2.1), y_88270, k_88269))}; invoke(t220285, NM(148), SITE(138218), t220286, uint32_t(2)); }); });
(void)({ const Value t220287 = x_88266; ({ const Value t220288[] = {Value(f15147(Value(4.6), X_88271, k_88269)), Value(f15148(Value(2.1), y_88270, k_88269))}; invoke(t220287, NM(147), SITE(138219), t220288, uint32_t(2)); }); });
(void)({ const Value t220289 = x_88266; ({ const Value t220290[] = {Value(f15147(Value(5.02), X_88271, k_88269)), Value(f15148(Value(1.45), y_88270, k_88269))}; invoke(t220289, NM(147), SITE(138220), t220290, uint32_t(2)); }); });
(void)({ const Value t220291 = x_88266; ({ const Value t220292[] = {Value(f15147(Value(3.75), X_88271, k_88269)), Value(f15148(Value(1.45), y_88270, k_88269))}; invoke(t220291, NM(147), SITE(138221), t220292, uint32_t(2)); }); });
(void)({ const Value t220293 = x_88266; invoke(t220293, NM(146), SITE(138222), nullptr, uint32_t(0)); });
(void)({ const Value t220295 = ({ const Value t220294[] = {TX(13324)}; call(Tn_88274, undefined, t220294, uint32_t(1)); }); set(x_88266, NM(49), t220295, SITE(138223)); t220295; });
(void)({ const Value t220296 = x_88266; invoke(t220296, NM(143), SITE(138224), nullptr, uint32_t(0)); });
(void)({ const Value t220297 = x_88266; invoke(t220297, NM(145), SITE(138225), nullptr, uint32_t(0)); });
(void)({ const Value t220299 = ({ const Value t220298[] = {TX(13325)}; call(Tn_88274, undefined, t220298, uint32_t(1)); }); set(x_88266, NM(140), t220299, SITE(138226)); t220299; });
(void)({ const double t220300 = 1.6; set(x_88266, NM(144), Value(t220300), SITE(138227)); t220300; });
(void)({ const Value t220301 = x_88266; invoke(t220301, NM(141), SITE(138228), nullptr, uint32_t(0)); });
(void)({ const Value t220302 = x_88266; ({ const Value t220303[] = {Value(f15147(Value(2.3), X_88271, k_88269)), Value(f15148(Value(1.0), y_88270, k_88269))}; invoke(t220302, NM(148), SITE(138229), t220303, uint32_t(2)); }); });
(void)({ const Value t220304 = x_88266; ({ const Value t220305[] = {Value(f15147(Value(0.15), X_88271, k_88269)), Value(f15148(Value(2.1), y_88270, k_88269))}; invoke(t220304, NM(147), SITE(138230), t220305, uint32_t(2)); }); });
(void)({ const Value t220306 = x_88266; ({ const Value t220307[] = {Value(f15147(Value(1.2), X_88271, k_88269)), Value(f15148(Value(1.0), y_88270, k_88269))}; invoke(t220306, NM(147), SITE(138231), t220307, uint32_t(2)); }); });
(void)({ const Value t220308 = x_88266; ({ const Value t220309[] = {Value(f15147(Value(0.15), X_88271, k_88269)), Value(f15148(Value(2.1), y_88270, k_88269))}; invoke(t220308, NM(148), SITE(138232), t220309, uint32_t(2)); }); });
(void)({ const Value t220310 = x_88266; ({ const Value t220311[] = {Value(f15147(({ const Value t220312[] = {Value(0.15), Value((-0.5)), get(r_88268, NM(3293), SITE(138233))}; call(G.mix13_3984, undefined, t220312, uint32_t(3)); }), X_88271, k_88269)), Value(f15148(({ const Value t220313[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_88268, NM(616), SITE(138234)))))), get(r_88268, NM(3293), SITE(138235))}; call(G.mix13_3984, undefined, t220313, uint32_t(3)); }), y_88270, k_88269))}; invoke(t220310, NM(147), SITE(138236), t220311, uint32_t(2)); }); });
(void)({ const Value t220314 = x_88266; invoke(t220314, NM(145), SITE(138237), nullptr, uint32_t(0)); });
for (Walk t220315(listed({Value(1.25), Value(5.1)})); t220315.next();) { Value q2_88280 = t220315.now();
{
double a2_88281 = f15147(q2_88280, X_88271, k_88269); double b_88282 = f15148(Value(0.42), y_88270, k_88269); double R3_88283 = (0.42 * num(k_88269));
(void)({ const double t220316 = 1.1; set(x_88266, NM(144), Value(t220316), SITE(138238)); t220316; });
(void)({ const Value t220318 = ({ const Value t220317 = get(self, NM(3294), SITE(138239)); truthy(t220317) ? t220317 : G.EDGE4_4021; }); set(x_88266, NM(140), t220318, SITE(138240)); t220318; });
for (Walk t220319(listed({listed({Value(1.0), TX(227)}), listed({Value(0.6), TX(2541)}), listed({Value(0.46), TX(13326)}), listed({Value(0.2), TX(6573)})})); t220319.next();) { const Value t220320 = listOf(t220319.now()); Value m3_88284 = element(t220320, 0.0); Value c2_88285 = element(t220320, 1.0);
{
(void)({ const Value t220322 = ({ const Value t220321[] = {c2_88285}; call(Tn_88274, undefined, t220321, uint32_t(1)); }); set(x_88266, NM(49), t220322, SITE(138241)); t220322; });
(void)({ const Value t220323 = x_88266; invoke(t220323, NM(141), SITE(138242), nullptr, uint32_t(0)); });
(void)({ const Value t220324 = x_88266; ({ const Value t220325[] = {Value(a2_88281), Value(b_88282), Value((R3_88283 * num(m3_88284))), Value(0.0), Value(G.TAU61_3977)}; invoke(t220324, NM(158), SITE(138243), t220325, uint32_t(5)); }); });
(void)({ const Value t220326 = x_88266; invoke(t220326, NM(143), SITE(138244), nullptr, uint32_t(0)); });
if (less(m3_88284, Value(0.5), 1)) {
(void)({ const Value t220327 = x_88266; invoke(t220327, NM(145), SITE(138245), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t220329 = ({ const Value t220328[] = {TX(227)}; call(Tn_88274, undefined, t220328, uint32_t(1)); }); set(x_88266, NM(49), t220329, SITE(138246)); t220329; });
{ double n3_88286 = 0.0;
for (; (n3_88286 < 6.0); (n3_88286 = (n3_88286 + 1.0))) {
{
Value u_88287 = ({ Value t220332 = get(r_88268, NM(30), SITE(138247)); add(t220332, Value((({ double t220331 = n3_88286; (t220331 * G.TAU61_3977); }) / 6.0))); });
(void)({ const Value t220333 = x_88266; invoke(t220333, NM(141), SITE(138248), nullptr, uint32_t(0)); });
(void)({ const Value t220334 = x_88266; ({ const Value t220335[] = {Value((a2_88281 + ((std::cos(num(u_88287)) * R3_88283) * 0.36))), Value((b_88282 + ((std::sin(num(u_88287)) * R3_88283) * 0.36))), Value((R3_88283 * 0.075)), Value(0.0), Value(G.TAU61_3977)}; invoke(t220334, NM(158), SITE(138249), t220335, uint32_t(5)); }); });
(void)({ const Value t220336 = x_88266; invoke(t220336, NM(143), SITE(138250), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_88275 = std::sin((num(get(self, NM(105), SITE(138251))) * 9.0));
(void)({ const Value t220337 = ((s2_88275 > 0.0) ? get(G.C_113, NM(58), SITE(138252)) : TX(13327)); set(x_88266, NM(49), t220337, SITE(138253)); t220337; });
(void)({ const Value t220338 = x_88266; ({ const Value t220339[] = {Value(f15147(Value(4.2), X_88271, k_88269)), Value(f15148(Value(2.38), y_88270, k_88269)), Value((0.3 * num(k_88269))), Value((0.12 * num(k_88269)))}; invoke(t220338, NM(243), SITE(138254), t220339, uint32_t(4)); }); });
if ((s2_88275 > 0.4)) {
{
(void)({ const Value t220340 = get(G.C_113, NM(58), SITE(138255)); set(x_88266, NM(140), t220340, SITE(138256)); t220340; });
(void)({ const double t220341 = 0.5; set(x_88266, NM(163), Value(t220341), SITE(138257)); t220341; });
(void)({ const double t220342 = 1.0; set(x_88266, NM(144), Value(t220342), SITE(138258)); t220342; });
(void)({ const Value t220343 = x_88266; invoke(t220343, NM(141), SITE(138259), nullptr, uint32_t(0)); });
{ double d_88288 = (-1.0);
for (; (d_88288 < 2.0); (void)(d_88288 = (d_88288 + 2.0))) {
{
(void)({ const Value t220345 = x_88266; ({ const Value t220346[] = {Value(({ double t220347 = f15147(Value(4.05), X_88271, k_88269); (t220347 + ((d_88288 * 0.4) * num(k_88269))); })), Value(f15148(Value(2.45), y_88270, k_88269))}; invoke(t220345, NM(148), SITE(138260), t220346, uint32_t(2)); }); });
(void)({ const Value t220348 = x_88266; ({ const Value t220349[] = {Value(({ double t220350 = f15147(Value(4.05), X_88271, k_88269); (t220350 + ((d_88288 * 0.8) * num(k_88269))); })), Value(f15148(Value(2.6), y_88270, k_88269))}; invoke(t220348, NM(147), SITE(138261), t220349, uint32_t(2)); }); });
}
} }
(void)({ const Value t220351 = x_88266; invoke(t220351, NM(145), SITE(138262), nullptr, uint32_t(0)); });
(void)({ const double t220352 = 1.0; set(x_88266, NM(163), Value(t220352), SITE(138263)); t220352; });
}
}
return undefined;
}
// function 133679
Value w15154(const Call& c) { (void)c;   const Value t_88339 = c.fn->held_()[0];  Value i_88340 = c[0]; 
return ({ const Value t220508 = ({ const Value t220506 = Value(Jmin(255.0, (Jround((num(({ const Value t220503[] = {({ const Value t220504 = t_88339; ({ const Value t220505[] = {i_88340, add(i_88340, Value(2.0))}; invoke(t220504, NM(197), SITE(138370), t220505, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(138369)), undefined, t220503, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t220507[] = {Value(16.0)}; invoke(t220506, NM(966), SITE(138371), t220507, uint32_t(1)); }); }); ({ const Value t220509[] = {Value(2.0), TX(33)}; invoke(t220508, NM(967), SITE(138372), t220509, uint32_t(2)); }); });
}
// settle3 135412
Value f15332(Box* land_89231) { 
if (!truthy(land_89231->v)) {
return undefined;
}
(void)({ const Value t222949[] = {get(land_89231->v, NM(104), SITE(140794))}; call(global(NM(1195), SITE(140793)), undefined, t222949, uint32_t(1)); });
Value f3_89251 = get(land_89231->v, NM(166), SITE(140795));
(void)(land_89231->v = null);
(void)call(f3_89251, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w15332(const Call& c) { (void)c; Box* land_89231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15332(land_89231)); }
// function 135468
Value w15338(const Call& c) { (void)c;   Box* id_89222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_89239 = c.fn->held_()[1];  Value e_89262 = c[0]; 
if (({ Value t222980 = get(e_89262, NM(2252), SITE(140817)); equal(t222980, id_89222->v); })) {
(void)({ const Value t222981[] = {Value(false)}; call(end_89239, undefined, t222981, uint32_t(1)); });
}
return undefined;
}
// db 135829
Value w15379(const Call& c) { (void)c;     Value x_89385 = c[0]; 
return Value(Jpow(10.0, (num(x_89385) / 20.0)));
}
// function 136876
Value w15500(const Call& c) { (void)c;     Value e_89733 = c[0]; 
return Value((({ double t224999 = ({ Value t224996 = ({ Value t224993 = ({ const Value t224989 = e_89733; ({ const Value t224990[] = {TX(40)}; invoke(t224989, NM(6), SITE(142780), t224990, uint32_t(1)); }); }); add(t224993, Value((0.5 * num(({ const Value t224991 = e_89733; ({ const Value t224992[] = {Value(700.0)}; invoke(t224991, NM(183), SITE(142781), t224992, uint32_t(1)); }); }))))); }); (num(t224996) * num(({ const Value t224994 = e_89733; ({ const Value t224995[] = {Value((-3.0)), Value(2.0)}; invoke(t224994, NM(357), SITE(142782), t224995, uint32_t(2)); }); }))); }); (t224999 * num(({ const Value t224997 = e_89733; ({ const Value t224998[] = {Value(45.0), Value(265.0)}; invoke(t224997, NM(374), SITE(142783), t224998, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136892
Value w15516(const Call& c) { (void)c;     Value e_89749 = c[0]; 
return Value(({ double t225144 = ({ double t225143 = ({ Value t225140 = ({ const Value t225136 = e_89749; ({ const Value t225137[] = {TX(1835)}; invoke(t225136, NM(6), SITE(142856), t225137, uint32_t(1)); }); }); (num(t225140) * num(({ const Value t225138 = e_89749; ({ const Value t225139[] = {Value(0.0), Value(5.0)}; invoke(t225138, NM(357), SITE(142857), t225139, uint32_t(2)); }); }))); }); (t225143 * (0.35 + (0.4 * num(({ const Value t225141 = e_89749; ({ const Value t225142[] = {Value(255.0), Value(310.0)}; invoke(t225141, NM(374), SITE(142858), t225142, uint32_t(2)); }); }))))); }); (t225144 * double(less(get(e_89749, NM(167), SITE(142859)), Value(1700.0), 0))); }));
}
// function 136902
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value e_89758 = c[0]; 
return Value(({ double t225217 = ({ Value t225214 = ({ const Value t225212[] = {e_89758, TX(7424)}; call(G.at11_4146, undefined, t225212, uint32_t(2)); }); (num(t225214) * num(({ Value t225213 = get(e_89758, NM(300), SITE(142894)); add(t225213, Value((0.5 * num(get(e_89758, NM(3473), SITE(142895)))))); }))); }); (t225217 * num(({ const Value t225215 = e_89758; ({ const Value t225216[] = {Value(95.0), Value(215.0)}; invoke(t225215, NM(374), SITE(142896), t225216, uint32_t(2)); }); }))); }));
}
// function 137001
Value w15616(const Call& c) { Globals& G = *now_; (void)c;     Value e_89849 = c[0]; 
return Value((({ Value t225837 = (equal(get(e_89849, NM(63), SITE(143193)), TX(10)) ? ({ const Value t225829 = e_89849; ({ const Value t225830[] = {TX(192), TX(40)}; invoke(t225829, NM(6), SITE(143190), t225830, uint32_t(2)); }); }) : (equal(get(e_89849, NM(63), SITE(143192)), TX(13589)) ? ({ const Value t225834 = ({ const Value t225831 = e_89849; ({ const Value t225832[] = {TX(192)}; invoke(t225831, NM(6), SITE(143191), t225832, uint32_t(1)); }); }); truthy(t225834) ? t225834 : ({ const Value t225833[] = {e_89849, TX(13581)}; call(G.at11_4146, undefined, t225833, uint32_t(2)); }); }) : ({ const Value t225835[] = {e_89849, TX(13571), TX(13588), TX(2023)}; call(G.at11_4146, undefined, t225835, uint32_t(4)); }))); (num(t225837) * num(({ const Value t225836[] = {e_89849, Value(1.8), Value(4.0)}; call(G.airy_4151, undefined, t225836, uint32_t(3)); }))); }) * 0.8));
}
// function 137060
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value e_89905 = c[0]; 
return Value((({ double t226254 = ({ Value t226253 = ({ const Value t226251 = get(e_89905, NM(1599), SITE(143381)); truthy(t226251) ? t226251 : ({ const Value t226250[] = {e_89905, TX(2006), TX(6108)}; call(G.at11_4146, undefined, t226250, uint32_t(3)); }); }); (num(t226253) * num(({ const Value t226252[] = {get(e_89905, NM(245), SITE(143382)), Value(1.0), Value(4.0)}; call(G.up3_4144, undefined, t226252, uint32_t(3)); }))); }); (t226254 * double(less(get(e_89905, NM(84), SITE(143383)), Value((-2.0)), 1))); }) * 0.9));
}
// function 137066
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value e_89912 = c[0]; 
return Value((({ double t226322 = ({ Value t226321 = ({ const Value t226319 = get(e_89912, NM(1599), SITE(143409)); truthy(t226319) ? t226319 : ({ const Value t226318[] = {e_89912, TX(2006)}; call(G.at11_4146, undefined, t226318, uint32_t(2)); }); }); (num(t226321) * num(({ const Value t226320[] = {get(e_89912, NM(245), SITE(143410)), Value(1.0), Value(4.0)}; call(G.up3_4144, undefined, t226320, uint32_t(3)); }))); }); (t226322 * double(less(get(e_89912, NM(84), SITE(143411)), Value((-2.0)), 1))); }) * 0.9));
}
// function 137160
Value w15714(const Call& c) { (void)c;     Value e_89955 = c[0]; 
return Value((({ double t226382 = ({ double t226381 = ({ Value t226378 = ({ const Value t226374 = e_89955; ({ const Value t226375[] = {TX(198), TX(143), TX(13551)}; invoke(t226374, NM(6), SITE(143434), t226375, uint32_t(3)); }); }); (num(t226378) * num(({ const Value t226376 = e_89955; ({ const Value t226377[] = {Value((-5.0)), Value(1.0)}; invoke(t226376, NM(357), SITE(143435), t226377, uint32_t(2)); }); }))); }); (t226381 * num(({ const Value t226379 = e_89955; ({ const Value t226380[] = {Value(50.0), Value(200.0)}; invoke(t226379, NM(374), SITE(143436), t226380, uint32_t(2)); }); }))); }); (t226382 * double(less(get(e_89955, NM(167), SITE(143437)), Value(2200.0), 0))); }) * 1.5));
}
// function 137229
Value w15780(const Call& c) { (void)c;     Value e_90021 = c[0]; 
return Value((({ Value t226864 = ({ Value t226860 = get(e_90021, NM(300), SITE(143687)); add(t226860, Value((0.5 * num(get(e_90021, NM(3472), SITE(143688)))))); }); (num(t226864) * num(({ Value t226863 = ({ const Value t226861 = e_90021; ({ const Value t226862[] = {TX(79), TX(1887)}; invoke(t226861, NM(6), SITE(143689), t226862, uint32_t(2)); }); }); add(t226863, Value((0.5 * double(equal(get(e_90021, NM(355), SITE(143690)), TX(13573)))))); }))); }) * 0.55));
}
// function 137287
Value w15836(const Call& c) { (void)c;     Value e_90077 = c[0]; 
return Value(({ double t227252 = ({ double t227251 = ({ Value t227248 = ({ const Value t227244 = e_90077; ({ const Value t227245[] = {Value(90.0), Value(195.0)}; invoke(t227244, NM(374), SITE(143907), t227245, uint32_t(2)); }); }); (num(t227248) * num(({ const Value t227246 = e_90077; ({ const Value t227247[] = {Value((-3.0)), Value(3.0)}; invoke(t227246, NM(357), SITE(143908), t227247, uint32_t(2)); }); }))); }); (t227251 * num(({ const Value t227249 = e_90077; ({ const Value t227250[] = {TX(1835)}; invoke(t227249, NM(6), SITE(143909), t227250, uint32_t(1)); }); }))); }); (t227252 * double(less(get(e_90077, NM(167), SITE(143910)), Value(1700.0), 0))); }));
}
// year 137388
Value w15867(const Call& c) { Globals& G = *now_; (void)c;   const double doy_90115 = num(c.fn->held_()[0]);  Value a3_90129 = c[0]; Value b_90130 = c[1]; Value t227569 = c[2]; if (t227569.undef()) t227569 = Value(14.0); Value f3_90131 = t227569; 
double n3_90132 = 365.0; double d_90133 = Jmod(((doy_90115 - num(a3_90129)) + n3_90132), n3_90132); double L2_90134 = Jmod(((num(b_90130) - num(a3_90129)) + n3_90132), n3_90132);
return ((d_90133 <= L2_90134) ? Value(1.0) : ({ const Value t227570[] = {Value((1.0 - (Jmin((d_90133 - L2_90134), (n3_90132 - d_90133)) / num(f3_90131))))}; call(G.lim4_4165, undefined, t227570, uint32_t(1)); }));
}
// function 137404
Value w15873(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_90140 = c.fn->held_()[0];  Value i_90141 = c[0]; 
return Value(less(Value(({ double t227584 = ({ Value t227583 = get(i_90141, NM(64), SITE(144138)); (num(t227583) - num(get(self, NM(1716), SITE(144139)))); }); Jhypot(t227584, num(get(i_90141, NM(88), SITE(144140)))); })), r_90140, 0));
}
// old3 137646
Value w15902(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_90244 = c.fn->held_()[0];  Value k2_90264 = c[0]; 
return Value((num(t_90244) - num(({ const Value t228091 = ({ const Value t228089 = get(self, NM(2704), SITE(144635)); ({ const Value t228090[] = {k2_90264}; invoke(t228089, NM(159), SITE(144636), t228090, uint32_t(1)); }); }); !t228091.none() ? t228091 : Value((-1000000000.0)); }))));
}
// function 137669
Value w15906(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_90278 = c[0]; 
return ({ const Value t228138 = element(element(G.VOX_4172, v2_90278), 0.0); ({ const Value t228139[] = {get(get(self, NM(599), SITE(144678)), NM(63), SITE(144679))}; invoke(t228138, NM(249), SITE(144680), t228139, uint32_t(1)); }); });
}
// function 138390
Value w15982(const Call& c) { (void)c;   const Value H6_90581 = c.fn->held_()[0];  Value k2_90594 = c[0]; 
return element(element(H6_90581, k2_90594), 0.0);
}
// mix 139013
Value w16049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_90881 = c[0]; 
Value f3_90882 = get(self, NM(3519), SITE(146654)); Value W8_90883 = Value(object()); bool cabin2_90884 = equal(get(self, NM(703), SITE(146655)), Value(2.0)); bool moon3_90885 = equal(get(self, NM(63), SITE(146656)), TX(1559));
double ear_90886 = (8.0 * num(get(get(self, NM(3521), SITE(146657)), NM(775), SITE(146658)))); Value level2_90887 = Value(function(w16050, "level2", 1, {Value(ear_90886), self}, 2));
if ((less(get(self, NM(101), SITE(146659)), Value(0.004), 1) && less(get(self, NM(826), SITE(146660)), Value(0.02), 1))) {
{
for (Walk t230213(get(get(self, NM(3521), SITE(146661)), NM(3477), SITE(146662))); t230213.next();) { const Value t230214 = listOf(t230213.now()); Value k_90895 = element(t230214, 0.0); Value spl_90896 = element(t230214, 1.0);
(void)({ const Value t230216 = ({ const Value t230215[] = {spl_90896}; call(level2_90887, undefined, t230215, uint32_t(1)); }); put(W8_90883, k_90895, t230216); t230216; });
}
for (Walk t230217(({ const Value t230218 = get(get(self, NM(3521), SITE(146663)), NM(3476), SITE(146664)); invoke(t230218, NM(1277), SITE(146665), nullptr, uint32_t(0)); })); t230217.next();) { Value d_90897 = t230217.now();
(void)({ Value t230224 = get(d_90897, NM(1), SITE(146670)); ({ const Value t230223 = ({ const Value t230219 = global(NM(2), SITE(146666)); ({ const Value t230220[] = {({ const Value t230221[] = {({ const Value t230222[] = {get(d_90897, NM(3501), SITE(146667))}; call(level2_90887, undefined, t230222, uint32_t(1)); })}; construct(global(NM(1024), SITE(146668)), t230221, uint32_t(1)); }), made(SHAPE(2212), {d_90897})}; invoke(t230219, NM(406), SITE(146669), t230220, uint32_t(2)); }); }); put(W8_90883, t230224, t230223); t230223; }); });
}
}
}
if (((less(get(self, NM(83), SITE(146671)), Value(0.01), 1) && !moon3_90885) && !truthy(get(self, NM(1697), SITE(146672))))) {
{
double r_90898 = Jpow(num(get(self, NM(83), SITE(146673))), 0.7);
if (cabin2_90884) {
{
(void)({ const double t230226 = (num(({ const Value t230225[] = {Value((-4.0))}; call(G.db2_4179, undefined, t230225, uint32_t(1)); })) * r_90898); set(W8_90883, NM(217), Value(t230226), SITE(146674)); t230226; });
(void)({ const double t230228 = (num(({ const Value t230227[] = {Value((-14.0))}; call(G.db2_4179, undefined, t230227, uint32_t(1)); })) * r_90898); set(W8_90883, NM(83), Value(t230228), SITE(146675)); t230228; });
}
} else {
(void)({ const double t230230 = (num(({ const Value t230229[] = {Value((-8.0))}; call(G.db2_4179, undefined, t230229, uint32_t(1)); })) * r_90898); set(W8_90883, NM(83), Value(t230230), SITE(146676)); t230230; });
}
}
}
if (truthy(({ Value t230232; t230232 = ({ const Value t230233 = f3_90882; if (t230233.none()) goto L230231; get(t230233, NM(81), SITE(146677)); }); L230231: t230232; }))) {
(void)({ const double t230238 = ({ Value t230237 = ({ const Value t230234[] = {Value((truthy(get(f3_90882, NM(502), SITE(146678))) ? (-11.0) : (-17.0)))}; call(G.db2_4179, undefined, t230234, uint32_t(1)); }); (num(t230237) * num(({ const Value t230235[] = {Value(((({ Value t230236 = get(self, NM(104), SITE(146679)); (num(t230236) - num(get(f3_90882, NM(2632), SITE(146680)))); }) - 0.4) / 1.2))}; call(G.lim5_4178, undefined, t230235, uint32_t(1)); }))); }); set(W8_90883, NM(859), Value(t230238), SITE(146681)); t230238; });
}
(void)({ const Value t230239 = W8_90883; set(self, NM(1387), t230239, SITE(146682)); t230239; });
if (!truthy(({ const Value t230240 = self; invoke(t230240, NM(768), SITE(146683), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t230241 = self; invoke(t230241, NM(3263), SITE(146684), nullptr, uint32_t(0)); });
if (less(({ const Value t230243 = add(({ const Value t230242 = get(self, NM(358), SITE(146685)); truthy(t230242) ? t230242 : Value(0.0); }), dt_90881); set(self, NM(358), t230243, SITE(146686)); t230243; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t230244 = 0.0; set(self, NM(358), Value(t230244), SITE(146687)); t230244; });
Value a2_90888 = get(get(self, NM(3433), SITE(146688)), NM(3434), SITE(146689));
Value q2_90889 = ({ const Value t230245 = get(get(self, NM(167), SITE(146690)), NM(919), SITE(146691)); truthy(t230245) ? t230245 : Value(object()); }); bool run9_90890 = (less(get(q2_90889, NM(2211), SITE(146692)), Value(0.0), 1) || equal(get(q2_90889, NM(2211), SITE(146693)), Value(true))); double loud_90891 = (run9_90890 ? ({ Value t230252 = ({ const Value t230246[] = {Value(({ Value t230249 = ({ const Value t230247 = get(q2_90889, NM(28), SITE(146694)); truthy(t230247) ? t230247 : Value(0.0); }); (num(t230249) / num(({ const Value t230248 = get(q2_90889, NM(1783), SITE(146695)); truthy(t230248) ? t230248 : Value(7000.0); }))); }))}; call(G.lim5_4178, undefined, t230246, uint32_t(1)); }); (num(t230252) * (0.25 + (0.75 * num(({ const Value t230250[] = {({ const Value t230251 = get(q2_90889, NM(2397), SITE(146696)); truthy(t230251) ? t230251 : Value(0.0); })}; call(G.lim5_4178, undefined, t230250, uint32_t(1)); }))))); }) : 0.0); double in__90892 = (equal(get(self, NM(703), SITE(146697)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t230253 = get(get(self, NM(904), SITE(146698)), NM(603), SITE(146699)); ({ const Value t230254[] = {Value(({ double t230257 = ({ double t230256 = (num(get(self, NM(2221), SITE(146700))) * in__90892); (t230256 * num(({ const Value t230255[] = {Value((-5.0))}; call(G.db2_4179, undefined, t230255, uint32_t(1)); }))); }); (t230257 * ((less(get(self, NM(320), SITE(146702)), Value(0.0), 1) && less(get(self, NM(320), SITE(146703)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(320), SITE(146701))), 0.7))) : 1.0)); })), a2_90888, Value(0.1)}; invoke(t230253, NM(3436), SITE(146704), t230254, uint32_t(3)); }); });
(void)({ const Value t230258 = get(get(self, NM(256), SITE(146705)), NM(3454), SITE(146706)); ({ const Value t230259[] = {Value((equal(get(self, NM(703), SITE(146707)), Value(2.0)) ? 1150.0 : 15500.0)), a2_90888, Value(0.12)}; invoke(t230258, NM(3436), SITE(146708), t230259, uint32_t(3)); }); });
(void)({ const Value t230260 = get(get(self, NM(2048), SITE(146709)), NM(603), SITE(146710)); ({ const Value t230261[] = {Value((({ Value t230263 = get(self, NM(101), SITE(146711)); (num(t230263) * num(({ const Value t230262[] = {Value((-4.0))}; call(G.db2_4179, undefined, t230262, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_90891)))), a2_90888, Value(0.15)}; invoke(t230260, NM(3436), SITE(146712), t230261, uint32_t(3)); }); });
for (Walk t230264(get(self, NM(1341), SITE(146713))); t230264.next();) { Value v_90899 = t230264.now();
if (truthy(({ const Value t230268 = ({ const Value t230267 = ({ const Value t230265 = get(v_90899, NM(3554), SITE(146714)); !truthy(t230265) ? t230265 : get(v_90899, NM(603), SITE(146715)); }); !truthy(t230267) ? t230267 : Value(({ Value t230266 = get(self, NM(104), SITE(146716)); less(t230266, get(v_90899, NM(1802), SITE(146717)), 1); })); }); !truthy(t230268) ? t230268 : Value(!truthy(get(v_90899, NM(2029), SITE(146718)))); }))) {
{
Value q3_90900 = ({ const Value t230269 = self; ({ const Value t230270[] = {v_90899}; invoke(t230269, NM(3551), SITE(146719), t230270, uint32_t(1)); }); }); Value N8_90901 = get(v_90899, NM(3554), SITE(146720));
if (truthy(({ const Value t230271 = get(v_90899, NM(3552), SITE(146721)); !truthy(t230271) ? t230271 : Value(less(a2_90888, Value((num(get(v_90899, NM(3552), SITE(146722))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t230272 = get(get(v_90899, NM(603), SITE(146723)), NM(603), SITE(146724)); ({ const Value t230273[] = {Value(({ Value t230275 = ({ const Value t230274[] = {get(q3_90900, NM(883), SITE(146725))}; call(G.db2_4179, undefined, t230274, uint32_t(1)); }); (num(t230275) * num(get(self, NM(826), SITE(146726)))); })), a2_90888, Value(0.09)}; invoke(t230272, NM(3436), SITE(146727), t230273, uint32_t(3)); }); });
(void)({ const Value t230276 = get(get(N8_90901, NM(166), SITE(146728)), NM(3454), SITE(146729)); ({ const Value t230277[] = {get(q3_90900, NM(166), SITE(146730)), a2_90888, Value(0.2)}; invoke(t230276, NM(3436), SITE(146731), t230277, uint32_t(3)); }); });
(void)({ const Value t230278 = get(get(N8_90901, NM(3553), SITE(146732)), NM(3454), SITE(146733)); ({ const Value t230279[] = {get(q3_90900, NM(166), SITE(146734)), a2_90888, Value(0.2)}; invoke(t230278, NM(3436), SITE(146735), t230279, uint32_t(3)); }); });
(void)({ Value t230281; t230281 = ({ const Value t230283 = ({ const Value t230282 = get(N8_90901, NM(97), SITE(146736)); if (t230282.none()) goto L230280; get(t230282, NM(718), SITE(146737)); }); ({ const Value t230284[] = {get(q3_90900, NM(718), SITE(146738)), a2_90888, Value(0.12)}; invoke(t230283, NM(3436), SITE(146739), t230284, uint32_t(3)); }); }); L230280: t230281; });
if (truthy(get(get(v_90899, NM(584), SITE(146740)), NM(2400), SITE(146741)))) {
(void)({ const Value t230285 = get(get(v_90899, NM(824), SITE(146742)), NM(3458), SITE(146743)); ({ const Value t230286[] = {get(q3_90900, NM(1569), SITE(146744)), a2_90888, Value(0.1)}; invoke(t230285, NM(3436), SITE(146745), t230286, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t230287 = self; ({ const Value t230288[] = {a2_90888}; invoke(t230287, NM(3563), SITE(146746), t230288, uint32_t(1)); }); });
Value n3_90893 = get(self, NM(183), SITE(146747));
(void)({ const Value t230289 = get(get(self, NM(350), SITE(146748)), NM(603), SITE(146749)); ({ const Value t230290[] = {Value((({ double t230295 = ({ Value t230294 = (truthy(get(self, NM(2223), SITE(146752))) ? ({ const Value t230291[] = {Value(({ double t230293 = ({ double t230292 = G.LOUD2_4182; (t230292 + (truthy(get(self, NM(2301), SITE(146750))) ? 6.0 : 0.0)); }); (t230293 + (33.2 * std::log10(num(get(self, NM(2223), SITE(146751)))))); }))}; call(G.db2_4179, undefined, t230291, uint32_t(1)); }) : Value(0.0)); (num(t230294) * Jpow(num(n3_90893), 1.2)); }); (t230295 * (truthy(get(self, NM(3530), SITE(146753))) ? 0.18 : 1.0)); }) / (1.0 + (run9_90890 ? (0.45 + (6.0 * loud_90891)) : 0.0)))), a2_90888, Value((run9_90890 ? 0.2 : 0.7))}; invoke(t230289, NM(3436), SITE(146754), t230290, uint32_t(3)); }); });
(void)({ const Value t230296 = get(get(self, NM(3547), SITE(146755)), NM(3454), SITE(146756)); ({ const Value t230297[] = {Value(({ Value t230299 = get(({ Value t230298 = G.HORN_4186; element(t230298, get(self, NM(63), SITE(146757))); }), NM(600), SITE(146758)); (num(t230299) * (0.3 + (0.85 * num(n3_90893)))); })), a2_90888, Value(0.3)}; invoke(t230296, NM(3436), SITE(146759), t230297, uint32_t(3)); }); });
for (Keys t230300(W8_90883); t230300.next();) { Value k_90902 = t230300.now();
if ((!truthy(element(get(self, NM(261), SITE(146760)), k_90902)) || ({ Value t230301 = get(element(get(self, NM(261), SITE(146761)), k_90902), NM(1537), SITE(146762)); less(t230301, get(self, NM(104), SITE(146763)), 0); }))) {
(void)({ const Value t230302 = self; ({ const Value t230303[] = {k_90902}; invoke(t230302, NM(3564), SITE(146764), t230303, uint32_t(1)); }); });
}
}
for (Keys t230304(get(self, NM(261), SITE(146765))); t230304.next();) { Value k_90903 = t230304.now();
{
Value b_90904 = element(get(self, NM(261), SITE(146766)), k_90903); double w_90905 = num(({ const Value t230305 = element(W8_90883, k_90903); truthy(t230305) ? t230305 : Value(0.0); })); Value dr_90906 = ({ Value t230307; t230307 = ({ const Value t230308 = element(W8_90883, k_90903); if (t230308.none()) goto L230306; get(t230308, NM(766), SITE(146767)); }); L230306: t230307; });
if (truthy(({ const Value t230309 = dr_90906; !truthy(t230309) ? t230309 : get(b_90904, NM(3554), SITE(146768)); }))) {
{
double dx_90907 = ({ Value t230310 = get(dr_90906, NM(0), SITE(146769)); (num(t230310) - num(get(get(self, NM(3521), SITE(146770)), NM(1716), SITE(146771)))); }); double d_90908 = Jmax(8.0, Jhypot(dx_90907, num(get(dr_90906, NM(88), SITE(146772))))); double q3_90909 = ({ double t230315 = ({ Value t230312 = get(get(get(self, NM(3521), SITE(146773)), NM(599), SITE(146774)), NM(84), SITE(146775)); f4495(Value(d_90908), t230312, ({ Value t230311 = G.HUMID_4189; element(t230311, get(self, NM(63), SITE(146776))); })); }); (t230315 * num(({ const Value t230313 = self; ({ const Value t230314[] = {Value(d_90908), Value(Jmod(num(get(dr_90906, NM(88), SITE(146777))), 7.0))}; invoke(t230313, NM(3550), SITE(146778), t230314, uint32_t(2)); }); }))); });
(void)({ const Value t230316 = get(get(get(b_90904, NM(3554), SITE(146779)), NM(166), SITE(146780)), NM(3454), SITE(146781)); ({ const Value t230317[] = {Value(q3_90909), a2_90888, Value(0.3)}; invoke(t230316, NM(3436), SITE(146782), t230317, uint32_t(3)); }); });
(void)({ const Value t230318 = get(get(get(b_90904, NM(3554), SITE(146783)), NM(3553), SITE(146784)), NM(3454), SITE(146785)); ({ const Value t230319[] = {Value(q3_90909), a2_90888, Value(0.3)}; invoke(t230318, NM(3436), SITE(146786), t230319, uint32_t(3)); }); });
(void)({ Value t230321; t230321 = ({ const Value t230323 = ({ const Value t230322 = get(get(b_90904, NM(3554), SITE(146787)), NM(97), SITE(146788)); if (t230322.none()) goto L230320; get(t230322, NM(718), SITE(146789)); }); ({ const Value t230324[] = {({ const Value t230325[] = {Value(({ double t230329 = (num(({ const Value t230326 = self; ({ const Value t230327[] = {Value(dx_90907), get(dr_90906, NM(88), SITE(146790))}; invoke(t230326, NM(3549), SITE(146791), t230327, uint32_t(2)); }); })) * 0.85); (t230329 * (1.0 - ({ Value t230328 = get(dr_90906, NM(271), SITE(146792)); (num(t230328) / num(add(add(Value(d_90908), get(dr_90906, NM(271), SITE(146793))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4178, undefined, t230325, uint32_t(3)); }), a2_90888, Value(0.2)}; invoke(t230323, NM(3436), SITE(146794), t230324, uint32_t(3)); }); }); L230320: t230321; });
if (truthy(get(dr_90906, NM(2400), SITE(146795)))) {
(void)({ const Value t230330 = get(get(get(b_90904, NM(3554), SITE(146796)), NM(64), SITE(146797)), NM(3458), SITE(146798)); ({ const Value t230331[] = {Value(({ double t230334 = ({ Value t230332 = get(dr_90906, NM(1569), SITE(146799)); (num(t230332) * G.SOUND_4181); }); (t230334 / ({ double t230333 = G.SOUND_4181; (t230333 + ((dx_90907 * num(get(dr_90906, NM(2400), SITE(146800)))) / d_90908)); })); })), a2_90888, Value(0.2)}; invoke(t230330, NM(3436), SITE(146801), t230331, uint32_t(3)); }); });
}
}
}
if ((w_90905 > 0.0)) {
(void)({ const double t230335 = 0.0; set(b_90904, NM(1782), Value(t230335), SITE(146802)); t230335; });
} else {
if (less(({ const Value t230337 = add(({ const Value t230336 = get(b_90904, NM(1782), SITE(146803)); truthy(t230336) ? t230336 : Value(0.0); }), Value(0.04)); set(b_90904, NM(1782), t230337, SITE(146804)); t230337; }), Value(2.0), 1)) {
{
(void)({ const Value t230338 = self; ({ const Value t230339[] = {k_90903, Value(0.4)}; invoke(t230338, NM(3535), SITE(146805), t230339, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t230341; t230341 = ({ const Value t230343 = ({ const Value t230342 = get(b_90904, NM(603), SITE(146806)); if (t230342.none()) goto L230340; get(t230342, NM(603), SITE(146807)); }); ({ const Value t230344[] = {Value(w_90905), a2_90888, Value((equal(k_90903, TX(197)) ? 0.12 : 0.8))}; invoke(t230343, NM(3436), SITE(146808), t230344, uint32_t(3)); }); }); L230340: t230341; });
if (truthy(get(b_90904, NM(1395), SITE(146809)))) {
(void)({ const Value t230345 = get(b_90904, NM(1395), SITE(146810)); ({ const Value t230346[] = {Value(function(w16051, "", 2, {k_90903, b_90904, a2_90888, self}, 2))}; invoke(t230345, NM(12), SITE(146811), t230346, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 139067
Value w16051(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_90903 = c.fn->held_()[0]; const Value b_90904 = c.fn->held_()[1]; const Value a2_90888 = c.fn->held_()[2];  Value q3_90910 = c[0]; Value i_90911 = c[1]; 
return ({ const Value t230349 = get(q3_90910, NM(603), SITE(146813)); ({ const Value t230350[] = {Value((equal(k_90903, TX(807)) ? (0.8 + (0.3 * num(({ const Value t230351[] = {Value(31.0), i_90911, Value((num(get(self, NM(104), SITE(146814))) / 19.0))}; call(G.noise_30, undefined, t230351, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t230359 = ((-0.12) + (0.5 * num(({ const Value t230352[] = {add(Value(31.0), lengthOf(k_90903, SITE(146815))), i_90911, Value(({ double t230354 = (700.0 * num(get(b_90904, NM(2018), SITE(146816)))); (t230354 + ({ Value t230353 = get(self, NM(104), SITE(146817)); (num(t230353) / (6.5 + (2.0 * num(i_90911)))); })); }))}; call(G.noise_30, undefined, t230352, uint32_t(3)); })))); (t230359 - (1.6 * num(({ const Value t230355[] = {Value(((num(({ const Value t230356[] = {add(Value(57.0), lengthOf(k_90903, SITE(146818))), i_90911, Value(({ double t230358 = (900.0 * num(get(b_90904, NM(2018), SITE(146819)))); (t230358 + ({ Value t230357 = get(self, NM(104), SITE(146820)); (num(t230357) / (23.0 + (6.0 * num(i_90911)))); })); }))}; call(G.noise_30, undefined, t230356, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4178, undefined, t230355, uint32_t(1)); })))); }))))), a2_90888, Value(0.7)}; invoke(t230349, NM(3436), SITE(146821), t230350, uint32_t(3)); }); });
}
// function 139490
Value w16126(const Call& c) { (void)c;     Value c2_91124 = c[0]; 
return listed({TX(1748), c2_91124});
}
// tube7 140365
Value f16193(Value way2_91509, double r4_91510, Value x_91493, Value k_91495) { Globals& G = *now_; 
(void)({ const Value t232091 = TX(72); set(x_91493, NM(139), t232091, SITE(148327)); t232091; });
(void)({ const Value t232092 = TX(72); set(x_91493, NM(138), t232092, SITE(148328)); t232092; });
for (Walk t232093(listed({listed({G.INK8_4221, Value(r4_91510)}), listed({TX(13724), Value((r4_91510 - 1.8))}), listed({TX(13725), Value((r4_91510 * 0.3))})})); t232093.next();) { const Value t232094 = listOf(t232093.now()); Value c2_91511 = element(t232094, 0.0); Value l_91512 = element(t232094, 1.0);
{
(void)({ const Value t232095 = c2_91511; set(x_91493, NM(140), t232095, SITE(148329)); t232095; });
(void)({ const Value t232096 = l_91512; set(x_91493, NM(144), t232096, SITE(148330)); t232096; });
(void)call(way2_91509, undefined, nullptr, uint32_t(0));
(void)({ const Value t232097 = x_91493; invoke(t232097, NM(145), SITE(148331), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t232098 = TX(656); set(x_91493, NM(139), t232098, SITE(148332)); t232098; });
(void)({ const Value t232099 = TX(13726); set(x_91493, NM(140), t232099, SITE(148333)); t232099; });
(void)({ const double t232100 = (r4_91510 - 2.0); set(x_91493, NM(144), Value(t232100), SITE(148334)); t232100; });
(void)({ const Value t232101 = x_91493; ({ const Value t232102[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_91495))))})}; invoke(t232101, NM(1105), SITE(148335), t232102, uint32_t(1)); }); });
(void)call(way2_91509, undefined, nullptr, uint32_t(0));
(void)({ const Value t232103 = x_91493; invoke(t232103, NM(145), SITE(148336), nullptr, uint32_t(0)); });
(void)({ const Value t232104 = x_91493; ({ const Value t232105[] = {Value(array())}; invoke(t232104, NM(1105), SITE(148337), t232105, uint32_t(1)); }); });
return undefined;
}
// PX 141143
Value f16266(Value X_91940, Value d_91941, Value x02_91915, Value s2_91909, Value m3_91902) { 
return add(x02_91915, Value(({ double t233283 = (num(X_91940) - num(s2_91909)); (t233283 * f16265(d_91941, m3_91902)); })));
}
// eye3 141475
double f16310(double x_92152, double dir_92148, double way2_92147, Value goes2_92146) { Globals& G = *now_; 
double e_92153 = ((x_92152 * dir_92148) + (way2_92147 * G.EYE5_4254));
return f16309(Value(((((x_92152 * dir_92148) < 22.0) ? Jmin(e_92153, num(get(G.STOP_553, NM(484), SITE(149774)))) : e_92153) * dir_92148)), goes2_92146);
}
// clamp24 141550
Value w16314(const Call& c) { (void)c;     Value x_92182 = c[0]; Value t233707 = c[1]; if (t233707.undef()) t233707 = Value(0.0); Value a2_92183 = t233707; Value t233708 = c[2]; if (t233708.undef()) t233708 = Value(1.0); Value b_92184 = t233708; 
return (less(x_92182, a2_92183, 0) ? a2_92183 : (less(x_92182, b_92184, 1) ? b_92184 : x_92182));
}
// function 141802
Value w16327(const Call& c) { (void)c;     Value l_92270 = c[0]; 
return get(l_92270, NM(204), SITE(150086));
}
// today 141819
Value w16330(const Call& c) { (void)c;      
Value d_92275 = construct(global(NM(491), SITE(150087)), nullptr, uint32_t(0));
return Value(Jround(((num(d_92275) - num(({ const Value t234033[] = {({ const Value t234034 = d_92275; invoke(t234034, NM(3595), SITE(150088), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(491), SITE(150089)), t234033, uint32_t(3)); }))) / 86400000.0)));
}
// eveningsOf 143358
Value w16491(const Call& c) { Globals& G = *now_; (void)c;     Value k_92816 = c[0]; 
return ({ const Value t235954 = get(element(G.KITS_163, k_92816), NM(602), SITE(152225)); ({ const Value t235955[] = {Value(function(w16492, "", 2, {}, 2)), Value(0.0)}; invoke(t235954, NM(478), SITE(152226), t235955, uint32_t(2)); }); });
}
// money 143820
Value w16498(const Call& c) { (void)c;     Value v_92827 = c[0]; 
return ({ Value t235963 = add((less(v_92827, Value(0.0), 0) ? TX(4437) : TX(26)), TX(13877)); add(t235963, ({ const Value t235961 = ({ const Value t235960 = Value(std::fabs(Jround(num(v_92827)))); invoke(t235960, NM(966), SITE(152229), nullptr, uint32_t(0)); }); ({ const Value t235962[] = {regex(TX(13878), "g"), TX(25)}; invoke(t235961, NM(1515), SITE(152230), t235962, uint32_t(2)); }); })); });
}
// function 144059
Value w16534(const Call& c) { (void)c;     Value x_92900 = c[0]; 
return element(x_92900, 1.0);
}
// show 144613
Value w16622(const Call& c) { (void)c;     Value s2_93067 = c[0]; Value t236393 = c[1]; if (t236393.undef()) t236393 = Value(4.0); Value n3_93068 = t236393; 
return made(SHAPE(2310), {TX(2958), n3_93068, glue({TX(13911), n3_93068, TX(13912)}), Value(true)});
}
// sit 145252
Value w16771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93325 = c[0]; Value yes_93326 = c[1]; 
(void)({ const Value t237230[] = {s2_93325}; call(G.free2_4494, undefined, t237230, uint32_t(1)); });
Value q2_93327 = get(s2_93325, NM(746), SITE(153123));
(void)({ const Value t237231[] = {q2_93327, TX(14074)}; call(G.need2_4493, undefined, t237231, uint32_t(2)); });
(void)(yes_93326 = Value(num(yes_93326)));
if (equal(({ Value t237233; t237233 = ({ const Value t237235 = ({ Value t237234 = G.SITS2_4486; element(t237234, get(q2_93327, NM(117), SITE(153124))); }); if (t237235.none()) goto L237232; get(t237235, NM(391), SITE(153125)); }); L237232: t237233; }), Value(2.0))) {
{
(void)({ const Value t237236[] = {({ const bool t237240 = !truthy(yes_93326); t237240 ? Value(t237240) : ({ const Value t237238 = ({ Value t237237 = G.SITS2_4486; element(t237237, get(q2_93327, NM(117), SITE(153126))); }); ({ const Value t237239[] = {s2_93325}; invoke(t237238, NM(1196), SITE(153127), t237239, uint32_t(1)); }); }); }), (equal(get(q2_93327, NM(117), SITE(153128)), TX(2613)) ? TX(14075) : TX(14076))}; call(G.need2_4493, undefined, t237236, uint32_t(2)); });
(void)({ const Value t237241 = null; set(s2_93325, NM(746), t237241, SITE(153129)); t237241; });
(void)({ const Value t237242 = G.W7_4557; ({ const Value t237243[] = {s2_93325, q2_93327, yes_93326}; invoke(t237242, NM(1827), SITE(153130), t237243, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t237244[] = {({ const Value t237251 = ({ const bool t237247 = !truthy(yes_93326); t237247 ? Value(t237247) : ({ const Value t237245 = listed({TX(610), TX(14077), TX(14078)}); ({ const Value t237246[] = {get(q2_93327, NM(117), SITE(153131))}; invoke(t237245, NM(249), SITE(153132), t237246, uint32_t(1)); }); }); }); truthy(t237251) ? t237251 : ({ const Value t237249 = ({ Value t237248 = G.SITS2_4486; element(t237248, get(q2_93327, NM(117), SITE(153133))); }); ({ const Value t237250[] = {s2_93325}; invoke(t237249, NM(1196), SITE(153134), t237250, uint32_t(1)); }); }); }), TX(14079)}; call(G.need2_4493, undefined, t237244, uint32_t(2)); });
(void)({ const Value t237252 = null; set(s2_93325, NM(746), t237252, SITE(153135)); t237252; });
Value r_93328 = ({ const Value t237254 = get(q2_93327, NM(1), SITE(153136)); !truthy(t237254) ? t237254 : ({ Value t237253 = G.RIVALS_4387; element(t237253, get(q2_93327, NM(1), SITE(153137))); }); }); Value m3_93329 = ({ const Value t237256 = get(q2_93327, NM(1), SITE(153138)); !truthy(t237256) ? t237256 : ({ Value t237255 = get(s2_93325, NM(1877), SITE(153139)); element(t237255, get(q2_93327, NM(1), SITE(153140))); }); });
if (equal(get(q2_93327, NM(117), SITE(153141)), TX(14080))) {
{
if (truthy(yes_93326)) {
{
Value c2_93330 = ({ const Value t237259 = ({ const Value t237257 = get(s2_93325, NM(1375), SITE(153142)); ({ const Value t237258[] = {Value(function(w16772, "", 1, {}, 2))}; invoke(t237257, NM(332), SITE(153143), t237258, uint32_t(1)); }); }); truthy(t237259) ? t237259 : element(get(s2_93325, NM(1375), SITE(153144)), 0.0); });
if (truthy(c2_93330)) {
(void)({ Value t237261 = get(c2_93330, NM(1664), SITE(153147)); ({ const double t237260 = Jmax(5.0, (num(get(get(c2_93330, NM(1664), SITE(153145)), NM(37), SITE(153146))) - 10.0)); set(t237261, NM(37), Value(t237260), SITE(153148)); t237260; }); });
}
(void)({ const bool t237262 = true; set(m3_93329, NM(1947), Value(t237262), SITE(153149)); t237262; });
(void)({ const Value t237263[] = {s2_93325, glue({TX(14081), get(r_93328, NM(97), SITE(153150)), TX(14082), ({ const Value t237264[] = {({ const Value t237265[] = {r_93328}; call(G.he_4395, undefined, t237265, uint32_t(1)); })}; call(G.cap2_4397, undefined, t237264, uint32_t(1)); }), TX(14083)})}; call(G.note_4400, undefined, t237263, uint32_t(2)); });
}
} else {
{
({ const Value t237266 = m3_93329; const Value t237268 = get(t237266, NM(1944), SITE(153151)); const double t237269 = (num(t237268) + 1.0); set(t237266, NM(1944), Value(t237269), SITE(153152)); t237269; });
(void)({ const Value t237270[] = {s2_93325, glue({get(r_93328, NM(97), SITE(153153)), TX(14084)})}; call(G.note_4400, undefined, t237270, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t237271 = equal(get(q2_93327, NM(117), SITE(153154)), TX(610)); !t237271 ? Value(t237271) : yes_93326; }))) {
{
(void)({ const Value t237272[] = {s2_93325, Value(2.0)}; call(G.known2_4404, undefined, t237272, uint32_t(2)); });
Value c2_93332 = element(get(s2_93325, NM(1375), SITE(153155)), 0.0);
if (truthy(({ const Value t237273 = c2_93332; !truthy(t237273) ? t237273 : lengthOf(get(c2_93332, NM(1839), SITE(153156)), SITE(153157)); }))) {
(void)({ Value t237283 = get(s2_93325, NM(303), SITE(153165)); Value t237284 = get(c2_93332, NM(92), SITE(153166)); ({ const Value t237282 = ({ const Value t237274 = global(NM(39), SITE(153158)); ({ Arr* t237275 = array(3); t237275->push(({ const Value t237277 = ({ Value t237276 = get(s2_93325, NM(303), SITE(153159)); element(t237276, get(c2_93332, NM(92), SITE(153160))); }); !t237277.none() ? t237277 : Value(99.0); })); spread(t237275, ({ const Value t237280 = ({ const Value t237278 = get(c2_93332, NM(1839), SITE(153161)); ({ const Value t237279[] = {Value(function(w16773, "", 1, {}, 2))}; invoke(t237278, NM(4), SITE(153162), t237279, uint32_t(1)); }); }); ({ const Value t237281[] = {Value(function(w16774, "", 1, {}, 2))}; invoke(t237280, NM(41), SITE(153163), t237281, uint32_t(1)); }); })); t237275->push(Value(99.0)); const Value t237275r = invoke(t237274, NM(259), SITE(153164), t237275->a, uint32_t(t237275->n)); keep(t237275); t237275r; }); }); put(t237283, t237284, t237282); t237282; }); });
}
(void)({ const Value t237285[] = {s2_93325, ({ const Value t237286[] = {s2_93325, TX(14085), ({ Arr* t237287 = array(3); t237287->push(TX(14086)); t237287->push(TX(14087)); spread(t237287, (truthy(({ Value t237289; t237289 = lengthOf(({ const Value t237290 = c2_93332; if (t237290.none()) goto L237288; get(t237290, NM(1839), SITE(153167)); }), SITE(153168)); L237288: t237289; })) ? listed({TX(14088)}) : Value(array()))); Value{t237287}; })}; call(G.say2_4342, undefined, t237286, uint32_t(3)); })}; call(G.note_4400, undefined, t237285, uint32_t(2)); });
}
}
if (truthy(({ const bool t237291 = equal(get(q2_93327, NM(117), SITE(153169)), TX(14077)); !t237291 ? Value(t237291) : yes_93326; }))) {
{
(void)({ const Value t237292[] = {Value(!truthy(get(s2_93325, NM(1925), SITE(153170)))), TX(3073)}; call(G.need2_4493, undefined, t237292, uint32_t(2)); });
(void)({ const bool t237293 = true; set(s2_93325, NM(1925), Value(t237293), SITE(153171)); t237293; });
(void)f4660(s2_93325, Value(180.0), TX(3353));
(void)({ const Value t237294[] = {s2_93325, Value(3.0)}; call(G.known2_4404, undefined, t237294, uint32_t(2)); });
if ((Jmod(num(get(s2_93325, NM(1826), SITE(153172))), 2.0) == 0.0)) {
for (Walk t237295(({ const Value t237296 = global(NM(2), SITE(153173)); ({ const Value t237297[] = {G.CLASSES_4370}; invoke(t237296, NM(421), SITE(153174), t237297, uint32_t(1)); }); })); t237295.next();) { Value c2_93335 = t237295.now();
(void)f4679(s2_93325, c2_93335);
}
}
(void)({ const Value t237298[] = {s2_93325, TX(14089)}; call(G.note_4400, undefined, t237298, uint32_t(2)); });
}
}
if (equal(get(q2_93327, NM(117), SITE(153175)), TX(14078))) {
{
if (truthy(yes_93326)) {
{
(void)f4660(s2_93325, Value(250.0), TX(2619));
(void)({ Value t237301 = get(s2_93325, NM(1852), SITE(153176)); ({ const Value t237300 = ({ const Value t237299[] = {s2_93325}; call(G.stamp2_4429, undefined, t237299, uint32_t(1)); }); set(t237301, NM(2016), t237300, SITE(153177)); t237300; }); });
if (truthy(({ const Value t237302[] = {s2_93325, Value(0.25)}; call(G.hit_4340, undefined, t237302, uint32_t(2)); }))) {
{
(void)({ const Value t237303[] = {s2_93325, Value((-15.0))}; call(G.known2_4404, undefined, t237303, uint32_t(2)); });
(void)({ const Value t237305 = add(({ const Value t237304[] = {s2_93325}; call(G.stamp2_4429, undefined, t237304, uint32_t(1)); }), Value(8.0)); set(s2_93325, NM(1933), t237305, SITE(153178)); t237305; });
(void)({ const Value t237306[] = {s2_93325, TX(14090), TX(2598)}; call(G.note_4400, undefined, t237306, uint32_t(3)); });
}
} else {
(void)({ const Value t237307[] = {s2_93325, TX(14091)}; call(G.note_4400, undefined, t237307, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t237308 = Jmax(0.0, (num(get(m3_93329, NM(1944), SITE(153179))) - 1.0)); set(m3_93329, NM(1944), Value(t237308), SITE(153180)); t237308; });
(void)({ const Value t237309[] = {s2_93325, Value(1.0)}; call(G.known2_4404, undefined, t237309, uint32_t(2)); });
(void)({ const Value t237310[] = {s2_93325, TX(14092)}; call(G.note_4400, undefined, t237310, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t237311 = equal(get(q2_93327, NM(117), SITE(153181)), TX(2806)); !t237311 ? Value(t237311) : yes_93326; }))) {
{
Value c2_93336 = ({ const Value t237312 = get(s2_93325, NM(1375), SITE(153182)); ({ const Value t237313[] = {Value(function(w16775, "", 1, {s2_93325}, 2))}; invoke(t237312, NM(332), SITE(153183), t237313, uint32_t(1)); }); }); Value v_93337 = ({ const Value t237314[] = {Value(f4664(c2_93336))}; call(G.round52_4334, undefined, t237314, uint32_t(1)); });
(void)f4660(s2_93325, v_93337, TX(3166));
(void)({ const Value t237317 = ({ const Value t237315 = get(s2_93325, NM(1375), SITE(153184)); ({ const Value t237316[] = {Value(function(w16776, "", 1, {c2_93336}, 2))}; invoke(t237315, NM(4), SITE(153185), t237316, uint32_t(1)); }); }); set(s2_93325, NM(1375), t237317, SITE(153186)); t237317; });
(void)({ const Value t237320 = ({ const Value t237318 = get(s2_93325, NM(1861), SITE(153187)); ({ const Value t237319[] = {Value(function(w16777, "", 1, {c2_93336}, 2))}; invoke(t237318, NM(4), SITE(153188), t237319, uint32_t(1)); }); }); set(s2_93325, NM(1861), t237320, SITE(153189)); t237320; });
(void)({ const Value t237321[] = {s2_93325, glue({TX(2786), ({ const Value t237322[] = {get(c2_93336, NM(92), SITE(153190))}; call(G.the_4354, undefined, t237322, uint32_t(1)); }), TX(14093), ({ const Value t237323[] = {v_93337}; call(G.money_4333, undefined, t237323, uint32_t(1)); }), TX(14094)})}; call(G.note_4400, undefined, t237321, uint32_t(2)); });
}
}
if (truthy(({ const bool t237324 = equal(get(q2_93327, NM(117), SITE(153191)), TX(242)); !t237324 ? Value(t237324) : yes_93326; }))) {
{
(void)({ const Value t237325[] = {s2_93325, Value(120.0)}; call(G.cash_4496, undefined, t237325, uint32_t(2)); });
(void)f4660(s2_93325, Value((-120.0)), TX(2619));
Value c2_93341 = element(get(s2_93325, NM(1375), SITE(153192)), 0.0);
if (truthy(({ const Value t237326[] = {s2_93325, Value(0.55)}; call(G.hit_4340, undefined, t237326, uint32_t(2)); }))) {
{
Value kind3_93342 = ({ const Value t237327[] = {s2_93325, ({ const Value t237328[] = {get(c2_93341, NM(92), SITE(153193))}; call(G.kindsFor_4359, undefined, t237328, uint32_t(1)); })}; call(G.pick4_4338, undefined, t237327, uint32_t(2)); });
(void)({ const Value t237333 = ({ const Value t237331 = ({ Arr* t237329 = array(2); spread(t237329, get(c2_93341, NM(849), SITE(153194))); t237329->push(made(SHAPE(714), {kind3_93342, Value(Jround(num(({ const Value t237330[] = {s2_93325, Value(45.0), Value(90.0)}; call(G.between5_4339, undefined, t237330, uint32_t(3)); }))))})); Value{t237329}; }); ({ const Value t237332[] = {Value((-2.0))}; invoke(t237331, NM(197), SITE(153195), t237332, uint32_t(1)); }); }); set(c2_93341, NM(849), t237333, SITE(153196)); t237333; });
(void)({ const Value t237334[] = {s2_93325, glue({TX(14095), ({ const Value t237335 = get(element(G.TYRES2_4358, kind3_93342), NM(18), SITE(153197)); invoke(t237335, NM(1908), SITE(153198), nullptr, uint32_t(0)); }), TX(14096)}), TX(2630)}; call(G.note_4400, undefined, t237334, uint32_t(3)); });
}
} else {
(void)({ const Value t237336[] = {s2_93325, TX(14097)}; call(G.note_4400, undefined, t237336, uint32_t(2)); });
}
}
}
if (equal(get(q2_93327, NM(117), SITE(153199)), TX(934))) {
{
if (truthy(({ const Value t237337 = yes_93326; !truthy(t237337) ? t237337 : get(s2_93325, NM(1885), SITE(153200)); }))) {
{
(void)({ const Value t237338[] = {s2_93325}; call(G.evening_4495, undefined, t237338, uint32_t(1)); });
(void)({ const Value t237340 = ({ const Value t237339[] = {add(get(s2_93325, NM(1899), SITE(153201)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4329, undefined, t237339, uint32_t(3)); }); set(s2_93325, NM(1899), t237340, SITE(153202)); t237340; });
(void)({ const bool t237341 = true; set(m3_93329, NM(1947), Value(t237341), SITE(153203)); t237341; });
(void)({ const Value t237342[] = {s2_93325, TX(14098)}; call(G.note_4400, undefined, t237342, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t237343 = equal(get(q2_93327, NM(117), SITE(153204)), TX(4366)); !t237343 ? Value(t237343) : yes_93326; }))) {
{
Value c2_93343 = ({ const Value t237346 = ({ const Value t237344 = get(s2_93325, NM(1375), SITE(153205)); ({ const Value t237345[] = {Value(function(w16778, "", 1, {s2_93325}, 2))}; invoke(t237344, NM(332), SITE(153206), t237345, uint32_t(1)); }); }); truthy(t237346) ? t237346 : element(get(s2_93325, NM(1375), SITE(153207)), 0.0); });
(void)f4660(s2_93325, Value(400.0), TX(2619));
(void)({ Value t237348 = get(c2_93343, NM(1664), SITE(153210)); ({ const double t237347 = Jmax(5.0, (num(get(get(c2_93343, NM(1664), SITE(153208)), NM(37), SITE(153209))) - 25.0)); set(t237348, NM(37), Value(t237347), SITE(153211)); t237347; }); });
(void)({ const double t237349 = Jmax(8.0, (num(get(c2_93343, NM(1845), SITE(153212))) - 14.0)); set(c2_93343, NM(1845), Value(t237349), SITE(153213)); t237349; });
(void)({ const Value t237350[] = {s2_93325, TX(14099)}; call(G.note_4400, undefined, t237350, uint32_t(2)); });
}
}
if (truthy(({ const bool t237351 = equal(get(q2_93327, NM(117), SITE(153214)), TX(8003)); !t237351 ? Value(t237351) : yes_93326; }))) {
{
(void)({ const Value t237352[] = {s2_93325}; call(G.evening_4495, undefined, t237352, uint32_t(1)); });
for (Walk t237353(({ const Value t237354 = global(NM(2), SITE(153215)); ({ const Value t237355[] = {G.RIVALS_4387}; invoke(t237354, NM(421), SITE(153216), t237355, uint32_t(1)); }); })); t237353.next();) { Value id_93345 = t237353.now();
{
Value p_93346 = element(G.RIVALS_4387, id_93345);
(void)({ Value t237360 = element(get(s2_93325, NM(1877), SITE(153220)), id_93345); ({ const Value t237359 = ({ const Value t237356[] = {Value(({ Value t237358 = element(get(({ Value t237357 = G.T3_4349; element(t237357, get(p_93346, NM(92), SITE(153217))); }), NM(1811), SITE(153218)), 0.0); (num(t237358) * num(get(p_93346, NM(833), SITE(153219)))); }))}; call(G.r2_4330, undefined, t237356, uint32_t(1)); }); set(t237360, NM(1106), t237359, SITE(153221)); t237359; }); });
}
}
(void)({ const Value t237361[] = {s2_93325, TX(14100)}; call(G.note_4400, undefined, t237361, uint32_t(2)); });
}
}
if (equal(get(q2_93327, NM(117), SITE(153222)), TX(14101))) {
{
if (truthy(yes_93326)) {
{
(void)({ const Value t237362[] = {s2_93325}; call(G.evening_4495, undefined, t237362, uint32_t(1)); });
(void)({ const bool t237363 = true; set(m3_93329, NM(1947), Value(t237363), SITE(153223)); t237363; });
(void)({ const double t237364 = Jmax(0.0, (num(get(m3_93329, NM(1944), SITE(153224))) - 1.0)); set(m3_93329, NM(1944), Value(t237364), SITE(153225)); t237364; });
(void)({ const Value t237365[] = {s2_93325, glue({TX(14102), get(r_93328, NM(97), SITE(153226)), TX(2606), ({ const Value t237366[] = {({ const Value t237367[] = {r_93328}; call(G.he_4395, undefined, t237367, uint32_t(1)); })}; call(G.cap2_4397, undefined, t237366, uint32_t(1)); }), TX(14103)})}; call(G.note_4400, undefined, t237365, uint32_t(2)); });
}
} else {
{
({ const Value t237368 = m3_93329; const Value t237370 = get(t237368, NM(1944), SITE(153227)); const double t237371 = (num(t237370) + 1.0); set(t237368, NM(1944), Value(t237371), SITE(153228)); t237371; });
(void)({ const Value t237372[] = {s2_93325, glue({get(r_93328, NM(97), SITE(153229)), TX(14104)})}; call(G.note_4400, undefined, t237372, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t237373 = equal(get(q2_93327, NM(117), SITE(153230)), TX(7109)); !t237373 ? Value(t237373) : yes_93326; }))) {
{
(void)({ const Value t237374[] = {s2_93325}; call(G.evening_4495, undefined, t237374, uint32_t(1)); });
(void)({ const Value t237375[] = {s2_93325, Value(2.5)}; call(G.known2_4404, undefined, t237375, uint32_t(2)); });
(void)({ const Value t237376[] = {s2_93325, ({ const Value t237377[] = {s2_93325, TX(7109), listed({TX(14105), TX(14106)})}; call(G.say2_4342, undefined, t237377, uint32_t(3)); })}; call(G.note_4400, undefined, t237376, uint32_t(2)); });
}
}
if (truthy(({ const bool t237378 = equal(get(q2_93327, NM(117), SITE(153231)), TX(12942)); !t237378 ? Value(t237378) : yes_93326; }))) {
{
Value c2_93347 = ({ const Value t237379 = get(s2_93325, NM(1375), SITE(153232)); ({ const Value t237380[] = {Value(function(w16779, "", 1, {s2_93325}, 2))}; invoke(t237379, NM(332), SITE(153233), t237380, uint32_t(1)); }); });
if (truthy(({ const Value t237381[] = {s2_93325, Value(0.25)}; call(G.hit_4340, undefined, t237381, uint32_t(2)); }))) {
{
(void)({ const double t237382 = Jmax(6.0, (num(get(c2_93347, NM(1817), SITE(153234))) - 9.0)); set(c2_93347, NM(1817), Value(t237382), SITE(153235)); t237382; });
(void)({ const Value t237383[] = {s2_93325, TX(14107), TX(2598)}; call(G.note_4400, undefined, t237383, uint32_t(3)); });
}
} else {
{
(void)({ const double t237384 = 0.8; set(c2_93347, NM(1846), Value(t237384), SITE(153236)); t237384; });
(void)({ const Value t237385[] = {s2_93325, TX(14108)}; call(G.note_4400, undefined, t237385, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_93327, NM(117), SITE(153237)), TX(502))) {
{
if (truthy(yes_93326)) {
{
(void)({ const Value t237386[] = {s2_93325, Value(60.0)}; call(G.cash_4496, undefined, t237386, uint32_t(2)); });
(void)f4660(s2_93325, Value((-60.0)), TX(2619));
(void)({ Value t237389 = get(s2_93325, NM(1852), SITE(153238)); ({ const Value t237388 = ({ const Value t237387[] = {s2_93325}; call(G.stamp2_4429, undefined, t237387, uint32_t(1)); }); set(t237389, NM(1980), t237388, SITE(153239)); t237388; }); });
(void)({ const Value t237390[] = {s2_93325, TX(14109), TX(2630)}; call(G.note_4400, undefined, t237390, uint32_t(3)); });
}
} else {
{
(void)({ const double t237391 = 0.0; set(get(s2_93325, NM(1852), SITE(153240)), NM(1980), Value(t237391), SITE(153241)); t237391; });
(void)({ const Value t237392[] = {s2_93325, TX(14110)}; call(G.note_4400, undefined, t237392, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t237393 = equal(get(q2_93327, NM(117), SITE(153242)), TX(936)); !t237393 ? Value(t237393) : yes_93326; }))) {
{
(void)({ const Value t237394[] = {s2_93325}; call(G.evening_4495, undefined, t237394, uint32_t(1)); });
(void)f4660(s2_93325, Value(170.0), TX(2619));
Value c2_93349 = ({ const Value t237395 = get(s2_93325, NM(1375), SITE(153243)); ({ const Value t237396[] = {Value(function(w16780, "", 1, {s2_93325}, 2))}; invoke(t237395, NM(332), SITE(153244), t237396, uint32_t(1)); }); });
(void)({ Value t237398 = get(c2_93349, NM(1664), SITE(153247)); ({ const double t237397 = Jmax(5.0, (num(get(get(c2_93349, NM(1664), SITE(153245)), NM(37), SITE(153246))) - 6.0)); set(t237398, NM(37), Value(t237397), SITE(153248)); t237397; }); });
if (truthy(get(c2_93349, NM(1859), SITE(153249)))) {
(void)({ const Value t237399 = c2_93349; const Value t237401 = get(t237399, NM(1859), SITE(153250)); const Value t237402 = add(t237401, Value(600.0)); set(t237399, NM(1859), t237402, SITE(153251)); t237402; });
}
(void)({ const bool t237403 = true; set(m3_93329, NM(1947), Value(t237403), SITE(153252)); t237403; });
(void)({ const Value t237404[] = {s2_93325, TX(14111)}; call(G.note_4400, undefined, t237404, uint32_t(2)); });
}
}
if (equal(get(q2_93327, NM(117), SITE(153253)), TX(645))) {
{
if (truthy(yes_93326)) {
{
(void)({ const Value t237405[] = {s2_93325, Value(90.0)}; call(G.cash_4496, undefined, t237405, uint32_t(2)); });
(void)f4660(s2_93325, Value((-90.0)), TX(2619));
(void)({ const double t237406 = 1.0; set(get(s2_93325, NM(1852), SITE(153254)), NM(957), Value(t237406), SITE(153255)); t237406; });
(void)({ const Value t237407[] = {s2_93325, TX(14112)}; call(G.note_4400, undefined, t237407, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t237408[] = {s2_93325, Value(0.3)}; call(G.hit_4340, undefined, t237408, uint32_t(2)); }))) {
{
double v_93351 = Jmin(260.0, Jmax(0.0, num(get(s2_93325, NM(864), SITE(153256)))));
(void)f4660(s2_93325, Value((-v_93351)), TX(2619));
(void)({ const Value t237409[] = {s2_93325, glue({TX(14113), ({ const Value t237410[] = {Value(v_93351)}; call(G.money_4333, undefined, t237410, uint32_t(1)); }), TX(14114)}), TX(2598)}; call(G.note_4400, undefined, t237409, uint32_t(3)); });
}
} else {
(void)({ const Value t237411[] = {s2_93325, TX(14115)}; call(G.note_4400, undefined, t237411, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_93327, NM(117), SITE(153257)), TX(14116))) {
{
Value c2_93352 = ({ const Value t237412 = get(s2_93325, NM(1375), SITE(153258)); ({ const Value t237413[] = {Value(function(w16781, "", 1, {s2_93325}, 2))}; invoke(t237412, NM(332), SITE(153259), t237413, uint32_t(1)); }); });
if (truthy(({ const Value t237414 = yes_93326; !truthy(t237414) ? t237414 : c2_93352; }))) {
{
for (Walk t237415(get(c2_93352, NM(1838), SITE(153260))); t237415.next();) { Value x_93355 = t237415.now();
(void)({ const bool t237417 = ({ const bool t237416 = true; set(x_93355, NM(1821), Value(t237416), SITE(153261)); t237416; }); set(x_93355, NM(1800), Value(t237417), SITE(153262)); t237417; });
}
if (truthy(({ const Value t237418[] = {s2_93325, Value(0.16)}; call(G.hit_4340, undefined, t237418, uint32_t(2)); }))) {
{
(void)({ const double t237419 = Jmax(40.0, (num(get(c2_93352, NM(32), SITE(153263))) - 12.0)); set(c2_93352, NM(32), Value(t237419), SITE(153264)); t237419; });
(void)({ const Value t237420[] = {s2_93325, glue({TX(14117), ({ const Value t237421[] = {get(c2_93352, NM(92), SITE(153265))}; call(G.the_4354, undefined, t237421, uint32_t(1)); }), TX(14118)}), TX(2598)}; call(G.note_4400, undefined, t237420, uint32_t(3)); });
}
} else {
(void)({ const Value t237422[] = {s2_93325, glue({TX(14117), ({ const Value t237423[] = {get(c2_93352, NM(92), SITE(153266))}; call(G.the_4354, undefined, t237423, uint32_t(1)); }), TX(14119)})}; call(G.note_4400, undefined, t237422, uint32_t(2)); });
}
}
} else {
(void)({ const Value t237424[] = {s2_93325, TX(14120)}; call(G.note_4400, undefined, t237424, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t237425 = equal(get(q2_93327, NM(117), SITE(153267)), TX(2836)); !t237425 ? Value(t237425) : yes_93326; }))) {
{
(void)({ const Value t237426 = get(s2_93325, NM(1861), SITE(153268)); ({ const Value t237427[] = {get(q2_93327, NM(201), SITE(153269))}; invoke(t237426, NM(5), SITE(153270), t237427, uint32_t(1)); }); });
(void)({ const Value t237428[] = {s2_93325, glue({TX(14121), get(r_93328, NM(97), SITE(153271)), TX(14122), ({ const Value t237429[] = {get(get(q2_93327, NM(201), SITE(153272)), NM(1969), SITE(153273))}; call(G.money_4333, undefined, t237429, uint32_t(1)); }), TX(14123)})}; call(G.note_4400, undefined, t237428, uint32_t(2)); });
}
}
if (truthy(({ const bool t237430 = equal(get(q2_93327, NM(117), SITE(153274)), TX(2838)); !t237430 ? Value(t237430) : yes_93326; }))) {
(void)({ const Value t237434 = ({ const Value t237432 = ({ Arr* t237431 = array(2); spread(t237431, get(s2_93325, NM(391), SITE(153275))); t237431->push(get(q2_93327, NM(333), SITE(153276))); Value{t237431}; }); ({ const Value t237433[] = {Value((-2.0))}; invoke(t237432, NM(197), SITE(153277), t237433, uint32_t(1)); }); }); set(s2_93325, NM(391), t237434, SITE(153278)); t237434; });
}
if (truthy(({ const bool t237435 = equal(get(q2_93327, NM(117), SITE(153279)), TX(2841)); !t237435 ? Value(t237435) : yes_93326; }))) {
{
(void)({ const Value t237436 = get(s2_93325, NM(1691), SITE(153280)); ({ const Value t237437[] = {get(q2_93327, NM(168), SITE(153281))}; invoke(t237436, NM(5), SITE(153282), t237437, uint32_t(1)); }); });
(void)({ const Value t237438[] = {s2_93325, glue({TX(14124), ({ const Value t237439[] = {get(get(get(q2_93327, NM(168), SITE(153283)), NM(910), SITE(153284)), NM(92), SITE(153285))}; call(G.a_4357, undefined, t237439, uint32_t(1)); }), TX(2606), ({ const Value t237440[] = {get(get(q2_93327, NM(168), SITE(153286)), NM(497), SITE(153287))}; call(G.money_4333, undefined, t237440, uint32_t(1)); }), TX(2645)})}; call(G.note_4400, undefined, t237438, uint32_t(2)); });
}
}
if (equal(get(q2_93327, NM(117), SITE(153288)), TX(2843))) {
(void)({ Value t237442 = get(s2_93325, NM(1852), SITE(153289)); ({ const double t237441 = 1.0; put(t237442, add(TX(309), get(s2_93325, NM(374), SITE(153290))), Value(t237441)); t237441; }); });
}
if (truthy(({ const bool t237443 = equal(get(q2_93327, NM(117), SITE(153291)), TX(2843)); !t237443 ? Value(t237443) : yes_93326; }))) {
{
(void)({ const Value t237444[] = {s2_93325, Value(1.0)}; call(G.known2_4404, undefined, t237444, uint32_t(2)); });
(void)({ const Value t237445[] = {s2_93325, TX(14125)}; call(G.note_4400, undefined, t237445, uint32_t(2)); });
}
}
if (truthy(({ const bool t237446 = equal(get(q2_93327, NM(117), SITE(153292)), TX(2837)); !t237446 ? Value(t237446) : yes_93326; }))) {
{
(void)({ const Value t237447[] = {s2_93325, Value(5.0)}; call(G.cash_4496, undefined, t237447, uint32_t(2)); });
(void)f4660(s2_93325, Value((-5.0)), TX(2619));
(void)({ const Value t237451 = ({ const Value t237448[] = {Value(({ Value t237450 = element(get(({ Value t237449 = G.T3_4349; element(t237449, get(r_93328, NM(92), SITE(153293))); }), NM(1811), SITE(153294)), 0.0); (num(t237450) * num(get(r_93328, NM(833), SITE(153295)))); }))}; call(G.r2_4330, undefined, t237448, uint32_t(1)); }); set(m3_93329, NM(1106), t237451, SITE(153296)); t237451; });
(void)({ const Value t237452[] = {s2_93325, glue({TX(14126), get(r_93328, NM(97), SITE(153297)), TX(14127), ({ const Value t237453[] = {get(m3_93329, NM(1106), SITE(153298))}; call(G.sec4_4335, undefined, t237453, uint32_t(1)); }), TX(14128), ({ const Value t237454[] = {r_93328}; call(G.he_4395, undefined, t237454, uint32_t(1)); }), TX(14129)})}; call(G.note_4400, undefined, t237452, uint32_t(2)); });
}
}
if (truthy(({ const bool t237455 = equal(get(q2_93327, NM(117), SITE(153299)), TX(2842)); !t237455 ? Value(t237455) : yes_93326; }))) {
{
(void)({ const Value t237457 = ({ const Value t237456[] = {add(get(s2_93325, NM(1899), SITE(153300)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4329, undefined, t237456, uint32_t(3)); }); set(s2_93325, NM(1899), t237457, SITE(153301)); t237457; });
(void)({ const Value t237458[] = {s2_93325, Value(1.5)}; call(G.known2_4404, undefined, t237458, uint32_t(2)); });
(void)({ const Value t237459[] = {s2_93325, TX(14130)}; call(G.note_4400, undefined, t237459, uint32_t(2)); });
}
}
if (truthy(({ const bool t237460 = equal(get(q2_93327, NM(117), SITE(153302)), TX(2639)); !t237460 ? Value(t237460) : yes_93326; }))) {
{
(void)({ const Value t237461[] = {s2_93325, Value(400.0)}; call(G.cash_4496, undefined, t237461, uint32_t(2)); });
(void)f4660(s2_93325, Value((-400.0)), TX(2619));
(void)({ Value t237464 = get(s2_93325, NM(1852), SITE(153303)); ({ const Value t237463 = add(({ const Value t237462[] = {s2_93325}; call(G.stamp2_4429, undefined, t237462, uint32_t(1)); }), Value(4.0)); set(t237464, NM(1988), t237463, SITE(153304)); t237463; }); });
}
}
if (equal(get(q2_93327, NM(117), SITE(153305)), TX(4373))) {
{
if (truthy(yes_93326)) {
{
Value c2_93356 = ({ const Value t237469 = ({ const Value t237465 = get(s2_93325, NM(1375), SITE(153306)); ({ const Value t237466[] = {Value(function(w16783, "", 1, {s2_93325}, 2))}; invoke(t237465, NM(332), SITE(153307), t237466, uint32_t(1)); }); }); truthy(t237469) ? t237469 : ({ const Value t237467 = get(s2_93325, NM(1375), SITE(153308)); ({ const Value t237468[] = {Value(function(w16785, "", 1, {s2_93325}, 2))}; invoke(t237467, NM(332), SITE(153309), t237468, uint32_t(1)); }); }); });
if (truthy(({ const Value t237470 = c2_93356; !truthy(t237470) ? t237470 : get(s2_93325, NM(1885), SITE(153310)); }))) {
(void)({ const Value t237471 = G.A2_4497; ({ const Value t237472[] = {s2_93325, get(c2_93356, NM(1), SITE(153311))}; invoke(t237471, NM(70), SITE(153312), t237472, uint32_t(2)); }); });
}
(void)({ const double t237473 = Jmax(0.0, (num(get(m3_93329, NM(1944), SITE(153313))) - 1.0)); set(m3_93329, NM(1944), Value(t237473), SITE(153314)); t237473; });
}
}
}
}
return undefined;
}
// function 146764
Value w16934(const Call& c) { (void)c;     Value x_93683 = c[0]; 
return ({ const Value t238776 = ({ const Value t238775 = get(x_93683, NM(1821), SITE(154628)); truthy(t238775) ? t238775 : get(x_93683, NM(1800), SITE(154629)); }); truthy(t238776) ? t238776 : get(x_93683, NM(1976), SITE(154630)); });
}
// order 146803
Value w16966(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93733 = c[0]; Box* i_93734 = box(c[1]); 
if (looseEqual(i_93734->v, null)) {
return made(SHAPE(2376), {TX(14505), TX(14506), TX(14507), listed({TX(3379)}), ({ const Value t238879 = ({ const Value t238877 = ({ const Value t238875 = ({ const Value t238873 = ({ const Value t238871 = global(NM(2), SITE(154757)); ({ const Value t238872[] = {G.CARS4_4344}; invoke(t238871, NM(421), SITE(154758), t238872, uint32_t(1)); }); }); ({ const Value t238874[] = {global(NM(1024), SITE(154759))}; invoke(t238873, NM(41), SITE(154760), t238874, uint32_t(1)); }); }); ({ const Value t238876[] = {Value(function(w16967, "", 1, {s2_93733}, 2))}; invoke(t238875, NM(4), SITE(154761), t238876, uint32_t(1)); }); }); ({ const Value t238878[] = {Value(function(w16968, "", 2, {}, 2))}; invoke(t238877, NM(21), SITE(154762), t238878, uint32_t(1)); }); }); ({ const Value t238880[] = {Value(function(w16969, "", 1, {s2_93733}, 2))}; invoke(t238879, NM(41), SITE(154763), t238880, uint32_t(1)); }); })});
}
(void)(i_93734->v = Value(num(i_93734->v)));
Value p_93735 = ({ const Value t238881[] = {s2_93733, i_93734->v}; call(G.newPrice_4415, undefined, t238881, uint32_t(2)); });
return made(SHAPE(2373), {TX(14505), glue({TX(14508), ({ const Value t238882[] = {i_93734->v}; call(G.carName_4350, undefined, t238882, uint32_t(1)); })}), glue({({ const Value t238883[] = {p_93735}; call(G.money_4333, undefined, t238883, uint32_t(1)); }), TX(14509)}), i_93734->v, Value(0.0), listed({TX(14505)}), listed({made(SHAPE(2374), {i_93734->v, TX(26), ({ const Value t238885 = ({ Value t238884 = G.PAINTS_1116; element(t238884, i_93734->v); }); ({ const Value t238886[] = {Value(function(w16970, "", 2, {Value(reinterpret_cast<uint64_t>(i_93734), 0), p_93735, s2_93733}, 2))}; invoke(t238885, NM(41), SITE(154764), t238886, uint32_t(1)); }); })})})});
}
// function 148265
Value w17159(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94205 = c.fn->held_()[0];  Value p2_94207 = c[0]; 
return ({ const Value t240261[] = {p2_94207, made(SHAPE(2406), {get(c2_94205, NM(104), SITE(156375)), get(get(c2_94205, NM(64), SITE(156376)), NM(2160), SITE(156377))})}; call(G.plant_1388, undefined, t240261, uint32_t(2)); });
}
// function 149423
Value w17330(const Call& c) { (void)c;   const Value i_94600 = c.fn->held_()[0]; const Value s2_94606 = c.fn->held_()[1];  Value p2_94613 = c[0]; 
return f1717(p2_94613, i_94600, ({ Obj* t241190 = object(2); t241190->put(NM(289), Value(0.0)); copyInto(t241190, s2_94606); Value{t241190}; }));
}
// function 149600
Value w17376(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94713 = c[0]; 
const Value t241507 = c2_94713; needObject(t241507); Value P14_94714 = get(t241507, NM(614), SITE(157273)); Value w_94715 = ({ const Value t241508[] = {TX(2731), get(P14_94714, NM(426), SITE(157274))}; construct(G.Way2_4614, t241508, uint32_t(2)); });
(void)({ const Value t241519 = ({ const Value t241517 = ({ const Value t241515 = ({ const Value t241513 = ({ const Value t241511 = ({ const Value t241509 = w_94715; ({ const Value t241510[] = {Value(1.0)}; invoke(t241509, NM(625), SITE(157275), t241510, uint32_t(1)); }); }); ({ const Value t241512[] = {TX(915), Value(4.2), made(SHAPE(98), {TX(683)})}; invoke(t241511, NM(902), SITE(157276), t241512, uint32_t(3)); }); }); ({ const Value t241514[] = {TX(978), Value(2.0)}; invoke(t241513, NM(902), SITE(157277), t241514, uint32_t(2)); }); }); ({ const Value t241516[] = {TX(910), Value(2.4), made(SHAPE(101), {TX(4060), TX(3813)})}; invoke(t241515, NM(902), SITE(157278), t241516, uint32_t(3)); }); }); ({ const Value t241518[] = {TX(806), Value(1.4)}; invoke(t241517, NM(902), SITE(157279), t241518, uint32_t(2)); }); }); invoke(t241519, NM(65), SITE(157280), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94715, NM(104), SITE(157281)), listed({listed({Value(5.6), TX(2731), TX(14838)})}), Value(array()), Value(function(w17377, "at", 1, {w_94715}, 2))});
}
// mixc 149670
Value w17424(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc13_4708;
}
// function 151876
Value w17722(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_95480 = c.fn->held_()[0];  Value p2_95481 = c[0]; 
(void)({ const Value t243657 = p2_95481; ({ const Value t243658[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(15104), G.INK14_4772, Value(0.12)}; invoke(t243657, NM(108), SITE(158744), t243658, uint32_t(7)); }); });
(void)({ const Value t243659 = p2_95481; ({ const Value t243660[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(15105), Value(0.0), Value(0.06)}; invoke(t243659, NM(108), SITE(158745), t243660, uint32_t(7)); }); });
{ double a2_95482 = (-0.24);
for (; (a2_95482 < 0.3); (void)(a2_95482 = (a2_95482 + 0.12))) {
{
(void)({ const Value t243662 = p2_95481; ({ const Value t243663[] = {listed({listed({Value(a2_95482), Value((-0.25))}), listed({Value(a2_95482), Value(0.29)})}), TX(15106), Value(0.016)}; invoke(t243662, NM(168), SITE(158746), t243663, uint32_t(3)); }); });
(void)({ const Value t243664 = p2_95481; ({ const Value t243665[] = {listed({listed({Value((-0.29)), Value(a2_95482)}), listed({Value(0.29), Value(a2_95482)})}), TX(15107), Value(0.009)}; invoke(t243664, NM(168), SITE(158747), t243665, uint32_t(3)); }); });
}
} }
(void)({ const Value t243666 = p2_95481; ({ const Value t243667[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(204), G.INK14_4772, Value(0.03)}; invoke(t243666, NM(108), SITE(158748), t243667, uint32_t(7)); }); });
(void)({ const Value t243668 = p2_95481; ({ const Value t243669[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4188), G.INK14_4772, Value(0.01)}; invoke(t243668, NM(108), SITE(158749), t243669, uint32_t(7)); }); });
if (truthy(bottle2_95480)) {
(void)({ const Value t243670 = p2_95481; ({ const Value t243671[] = {Value((-0.02)), Value(0.02), Value(function(w17723, "", 1, {}, 2)), Value(0.4)}; invoke(t243670, NM(410), SITE(158750), t243671, uint32_t(4)); }); });
} else {
(void)({ const Value t243672 = p2_95481; ({ const Value t243673[] = {Value(0.02), Value(0.02), Value(function(w17724, "", 1, {}, 2)), Value(0.5)}; invoke(t243672, NM(410), SITE(158751), t243673, uint32_t(4)); }); });
}
return undefined;
}
// function 153429
Value w17852(const Call& c) { (void)c;   const Value f3_95843 = c.fn->held_()[0];  Value p2_95846 = c[0]; 
return ({ const Value t244389 = p2_95846; ({ const Value t244390[] = {Value(0.0), Value(0.0), Value(function(w17853, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_95843)) * 5.0)))}; invoke(t244389, NM(410), SITE(159291), t244390, uint32_t(4)); }); });
}
// read6 154038
Value f17951(Value b_96087, Value c2_96070) { 
return ({ const Value t245082[] = {Value(function(w17952, "", 2, {c2_96070, b_96087}, 2))}; construct(global(NM(2773), SITE(159895)), t245082, uint32_t(1)); });
}
// function 155064
Value w18129(const Call& c) { (void)c;   const Value step4_96594 = c.fn->held_()[0];  Value q2_96605 = c[0]; 
return Value(equal(get(q2_96605, NM(1), SITE(161749)), step4_96594));
}
// function 155599
Value w18203(const Call& c) { Globals& G = *now_; (void)c;   const Value u_96792 = c.fn->held_()[0]; const Value d_96791 = c.fn->held_()[1];  Value p2_96793 = c[0]; 
(void)({ const Value t247311 = p2_96793; ({ const Value t247312[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4018), G.INK16_4942, Value(0.1)}; invoke(t247311, NM(108), SITE(162041), t247312, uint32_t(7)); }); });

(void)({ const Value t247313 = p2_96793; ({ const Value t247314[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(3887), G.INK16_4942, Value(0.1)}; invoke(t247313, NM(108), SITE(162042), t247314, uint32_t(7)); }); });
(void)f18204((-0.05), 0.07, 0.56, 0.115, p2_96793);
(void)f18204((-0.03), (-0.04), 0.64, 0.12, p2_96793);
(void)f18204((-0.04), (-0.155), 0.58, 0.115, p2_96793);
(void)f18204((-0.07), (-0.255), 0.44, 0.1, p2_96793);
(void)({ const Value t247315 = p2_96793; ({ const Value t247316[] = {Value((-0.3)), Value(0.06), Value(function(w18206, "", 1, {}, 2)), Value(0.62)}; invoke(t247315, NM(410), SITE(162043), t247316, uint32_t(4)); }); });
for (Walk t247317(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t247317.next();) { const Value t247318 = listOf(t247317.now()); Value a2_96802 = element(t247318, 0.0); Value b_96803 = element(t247318, 1.0); Value w_96804 = element(t247318, 2.0);
(void)({ const Value t247319 = p2_96793; ({ const Value t247320[] = {listed({listed({a2_96802, b_96803}), listed({add(a2_96802, w_96804), add(b_96803, Value(0.012))})}), TX(15283), Value(0.02)}; invoke(t247319, NM(168), SITE(162044), t247320, uint32_t(3)); }); });
}
for (Walk t247321(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t247321.next();) { const Value t247322 = listOf(t247321.now()); Value a2_96805 = element(t247322, 0.0); Value b_96806 = element(t247322, 1.0);
(void)({ const Value t247323 = p2_96793; ({ const Value t247324[] = {a2_96805, Value((num(b_96806) - 0.035)), Value(0.05), Value(0.07), TX(15284), Value(0.0), Value(0.02)}; invoke(t247323, NM(108), SITE(162045), t247324, uint32_t(7)); }); });
}
Value X_96795 = ({ const Value t247325[] = {Value(0.85), Value(0.19), u_96792}; call(G.mix31_4940, undefined, t247325, uint32_t(3)); });
(void)({ const Value t247326 = p2_96793; ({ const Value t247327[] = {X_96795, Value((-0.112)), Value(0.075), Value(0.144), TX(15268), G.INK16_4942, Value(0.02)}; invoke(t247326, NM(108), SITE(162046), t247327, uint32_t(7)); }); });
(void)({ const Value t247328 = p2_96793; ({ const Value t247329[] = {Value((num(X_96795) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4188), G.INK16_4942, Value(0.012)}; invoke(t247328, NM(108), SITE(162047), t247329, uint32_t(7)); }); });
(void)({ const Value t247330 = p2_96793; ({ const Value t247331[] = {get(d_96791, NM(734), SITE(162048)), add(X_96795, Value(0.037)), Value((-0.06)), Value(0.05), TX(15285), TX(34), Value(600.0)}; invoke(t247330, NM(104), SITE(162049), t247331, uint32_t(7)); }); });
if (less(u_96792, Value(0.97), 1)) {
{ double n3_96807 = 0.0;
for (; (n3_96807 < 4.0); (n3_96807 = (n3_96807 + 1.0))) {
(void)({ const Value t247333 = p2_96793; ({ const Value t247334[] = {listed({listed({({ Value t247335 = add(X_96795, Value(0.04)); add(t247335, Value((0.1 * std::cos(((n3_96807 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_96807 * 1.57) + 0.8)))))}), listed({({ Value t247336 = add(X_96795, Value(0.04)); add(t247336, Value((0.16 * std::cos(((n3_96807 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_96807 * 1.57) + 0.8)))))})}), TX(15286), Value(0.012)}; invoke(t247333, NM(168), SITE(162050), t247334, uint32_t(3)); }); });
} }
}
return undefined;
}
// play 155619
Value w18210(const Call& c) { (void)c;   const Value d_96810 = c.fn->held_()[0];  Value c2_96812 = c[0]; 
return f5588(c2_96812, d_96810);
}
// function 156144
Value w18286(const Call& c) { Globals& G = *now_; (void)c;   const Value b_97047 = c.fn->held_()[0]; const Value y_97083 = c.fn->held_()[1];  Value __97084 = c[0]; Value i_97085 = c[1]; 
return listed({({ const Value t248055[] = {element(b_97047, 0.0), element(b_97047, 1.0), Value((num(i_97085) / 23.0))}; call(G.mix34_4969, undefined, t248055, uint32_t(3)); }), add(y_97083, Value((0.05 * std::sin(num(add(Value((num(i_97085) * 1.3)), y_97083))))))});
}
// function 156517
Value w18340(const Call& c) { Globals& G = *now_; (void)c;   const Value r_97314 = c.fn->held_()[0]; const double a2_97312 = num(c.fn->held_()[1]); const Value c2_97309 = c.fn->held_()[2]; const Value w_97310 = c.fn->held_()[3];  Value x_97318 = c[0]; Value k_97319 = c[1]; 
(void)({ const Value t248669 = x_97318; ({ const Value t248670[] = {Value(0.0), Value(((-num(r_97314)) * num(k_97319)))}; invoke(t248669, NM(165), SITE(162862), t248670, uint32_t(2)); }); });
(void)({ const Value t248671 = x_97318; ({ const Value t248672[] = {Value((-a2_97312))}; invoke(t248671, NM(531), SITE(162863), t248672, uint32_t(1)); }); });
(void)({ const Value t248673 = x_97318; ({ const Value t248674[] = {Value(0.0), Value((num(r_97314) * num(k_97319)))}; invoke(t248673, NM(165), SITE(162864), t248674, uint32_t(2)); }); });
Value q2_97320 = ({ const Value t248675[] = {x_97318, k_97319}; construct(G.Pen2_1335, t248675, uint32_t(2)); });
(void)({ const Value t248676 = x_97318; ({ const Value t248677[] = {k_97319, Value((-num(k_97319)))}; invoke(t248676, NM(137), SITE(162865), t248677, uint32_t(2)); }); });
(void)({ const Value t248678 = q2_97320; ({ const Value t248679[] = {get(get(get(c2_97309, NM(766), SITE(162866)), NM(1887), SITE(162867)), NM(92), SITE(162868)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1477), {get(get(get(c2_97309, NM(766), SITE(162869)), NM(1887), SITE(162870)), NM(1002), SITE(162871)), Value(2.0), Value(((-({ Value t248680 = (truthy(get(w_97310, NM(450), SITE(162874))) ? get(w_97310, NM(100), SITE(162872)) : get(w_97310, NM(90), SITE(162873))); (num(t248680) - num(get(w_97310, NM(99), SITE(162875)))); })) / num(r_97314)))})}; invoke(t248678, NM(910), SITE(162876), t248679, uint32_t(5)); }); });
return undefined;
}
// outside 157109
Value w18400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97553 = c[0]; Value V3_97554 = c[1]; Value t_97555 = c[2]; 
const Value t249476 = self; needObject(t249476); Value x_97556 = get(t249476, NM(0), SITE(163654)); Value L2_97557 = get(t249476, NM(154), SITE(163655)); Value d_97558 = get(t249476, NM(766), SITE(163656)); Value q2_97559 = element(G.PLACES7_5018, id_97553); Value b_97560 = ({ const Value t249477 = self; ({ const Value t249478[] = {id_97553}; invoke(t249477, NM(3818), SITE(163657), t249478, uint32_t(1)); }); }); Value ran2_97561 = (equal(id_97553, TX(2807)) ? get(self, NM(2033), SITE(163658)) : Value(0.0)); Value c2_97562 = made(SHAPE(2553), {t_97555, get(self, NM(809), SITE(163659)), get(L2_97557, NM(150), SITE(163660)), get(self, NM(429), SITE(163661)), d_97558, ({ const bool t249479 = equal(id_97553, get(self, NM(81), SITE(163662))); !t249479 ? Value(t249479) : get(self, NM(3807), SITE(163663)); }), ({ const bool t249480 = (equal(id_97553, TX(2807)) && less(t_97555, Value(G.START3_4995), 1)); !t249480 ? Value(t249480) : get(self, NM(311), SITE(163664)); }), ran2_97561, ((equal(id_97553, TX(2807)) && less(t_97555, Value(G.START3_4995), 1)) ? get(self, NM(3808), SITE(163665)) : null)});
(void)({ const Value t249482 = ({ const Value t249481 = get(c2_97562, NM(311), SITE(163666)); !truthy(t249481) ? t249481 : Value(less(ran2_97561, Value(0.8), 1)); }); set(c2_97562, NM(81), t249482, SITE(163667)); t249482; });
if (equal(id_97553, TX(2807))) {
{
(void)({ const Value t249483 = get(self, NM(910), SITE(163668)); set(c2_97562, NM(910), t249483, SITE(163669)); t249483; });
}
}
if (equal(id_97553, get(self, NM(81), SITE(163670)))) {
(void)({ const Value t249484 = t_97555; set(self, NM(3810), t249484, SITE(163671)); t249484; });
}
Value cam_97563 = ({ const Value t249485 = q2_97559; ({ const Value t249486[] = {c2_97562}; invoke(t249485, NM(1326), SITE(163672), t249486, uint32_t(1)); }); }); double k_97564 = ({ double t249489 = ({ Value t249487 = get(L2_97557, NM(3816), SITE(163673)); (num(t249487) * num(get(cam_97563, NM(88), SITE(163674)))); }); (t249489 * num(({ const Value t249488[] = {get(L2_97557, NM(312), SITE(163675)), Value(1.0), get(get(self, NM(1326), SITE(163676)), NM(832), SITE(163677))}; call(G.mix35_5025, undefined, t249488, uint32_t(3)); }))); }); double X02_97565 = ({ Value t249491 = ({ Value t249490 = get(V3_97554, NM(0), SITE(163678)); add(t249490, Value((num(get(V3_97554, NM(30), SITE(163679))) / 2.0))); }); (num(t249491) - (num(get(cam_97563, NM(0), SITE(163680))) * k_97564)); }); double Y02_97566 = ({ Value t249495 = ({ Value t249492 = get(V3_97554, NM(33), SITE(163681)); add(t249492, get(V3_97554, NM(167), SITE(163682))); }); (num(t249495) - ({ Value t249494 = (truthy(get(self, NM(429), SITE(163687))) ? get(L2_97557, NM(3132), SITE(163683)) : ({ const Value t249493[] = {Value(1.0), get(L2_97557, NM(3132), SITE(163684)), get(get(self, NM(1326), SITE(163685)), NM(832), SITE(163686))}; call(G.mix35_5025, undefined, t249493, uint32_t(3)); })); (num(t249494) * num(get(L2_97557, NM(3816), SITE(163688)))); })); }); double vis_97567 = (num(get(V3_97554, NM(30), SITE(163689))) / k_97564);
(void)({ const Value t249496 = add(get(cam_97563, NM(0), SITE(163690)), Value((vis_97567 / 2.0))); set(c2_97562, NM(172), t249496, SITE(163691)); t249496; });
Value p_97568 = ({ const Value t249497[] = {x_97556, Value(k_97564)}; construct(G.Pen5_5021, t249497, uint32_t(2)); });
(void)({ const Value t249498 = TX(15302); set(x_97556, NM(49), t249498, SITE(163692)); t249498; });
(void)({ const Value t249499 = x_97556; ({ const Value t249500[] = {get(V3_97554, NM(0), SITE(163693)), get(V3_97554, NM(33), SITE(163694)), get(V3_97554, NM(30), SITE(163695)), get(V3_97554, NM(167), SITE(163696))}; invoke(t249499, NM(243), SITE(163697), t249500, uint32_t(4)); }); });
(void)({ const Value t249501 = x_97556; ({ const Value t249502[] = {get(b_97560, NM(110), SITE(163698)), Value((X02_97565 + (num(element(get(b_97560, NM(76), SITE(163699)), 0.0)) * k_97564))), Value((Y02_97566 - (num(get(b_97560, NM(600), SITE(163700))) * k_97564))), Value((({ Value t249503 = element(get(b_97560, NM(76), SITE(163701)), 1.0); (num(t249503) - num(element(get(b_97560, NM(76), SITE(163702)), 0.0))); }) * k_97564)), Value((({ Value t249504 = get(b_97560, NM(600), SITE(163703)); (num(t249504) - num(get(b_97560, NM(1035), SITE(163704)))); }) * k_97564))}; invoke(t249501, NM(164), SITE(163705), t249502, uint32_t(5)); }); });
(void)({ const Value t249505 = p_97568; ({ const Value t249506[] = {Value(X02_97565), Value(Y02_97566), Value(function(w18401, "", 1, {q2_97559, c2_97562}, 2))}; invoke(t249505, NM(6), SITE(163706), t249506, uint32_t(3)); }); });
if (truthy(get(c2_97562, NM(910), SITE(163707)))) {
(void)({ const Value t249507 = get(c2_97562, NM(910), SITE(163708)); set(self, NM(910), t249507, SITE(163709)); t249507; });
}
double n3_97569 = 6.0; double W8_97570 = (std::ceil((num(get(V3_97554, NM(30), SITE(163710))) / n3_97569)) + 3.0); double H6_97571 = (std::ceil((num(get(V3_97554, NM(167), SITE(163711))) / n3_97569)) + 3.0); Value m3_97572 = ({ const Value t249509 = self; Value t249508 = get(t249509, NM(189), SITE(163712)); if (!truthy(t249508)) { t249508 = ({ const Value t249510 = self; ({ const Value t249511[] = {Value(8.0), Value(8.0)}; invoke(t249510, NM(1476), SITE(163714), t249511, uint32_t(2)); }); }); set(t249509, NM(189), t249508, SITE(163713)); } t249508; });
if ((less(get(m3_97572, NM(51), SITE(163715)), Value(W8_97570), 0) || less(get(m3_97572, NM(344), SITE(163716)), Value(H6_97571), 0))) {
{
(void)({ const double t249512 = (W8_97570 + 8.0); set(m3_97572, NM(51), Value(t249512), SITE(163717)); t249512; });
(void)({ const double t249513 = (H6_97571 + 8.0); set(m3_97572, NM(344), Value(t249513), SITE(163718)); t249513; });
}
}
Value y_97573 = ({ const Value t249514 = m3_97572; ({ const Value t249515[] = {TX(311)}; invoke(t249514, NM(605), SITE(163719), t249515, uint32_t(1)); }); });
(void)({ const Value t249516 = TX(99); set(y_97573, NM(281), t249516, SITE(163720)); t249516; });
(void)({ const double t249517 = 1.0; set(y_97573, NM(163), Value(t249517), SITE(163721)); t249517; });
(void)({ const Value t249518 = glue({TX(2366), G.NIGHT3_4973, TX(76)}); set(y_97573, NM(49), t249518, SITE(163722)); t249518; });
(void)({ const Value t249519 = y_97573; ({ const Value t249520[] = {Value(0.0), Value(0.0), Value(W8_97570), Value(H6_97571)}; invoke(t249519, NM(243), SITE(163723), t249520, uint32_t(4)); }); });
(void)({ const Value t249521 = TX(290); set(y_97573, NM(281), t249521, SITE(163724)); t249521; });
for (Walk t249522(({ const Value t249524 = q2_97559; ({ const Value t249525[] = {c2_97562}; invoke(t249524, NM(226), SITE(163725), t249525, uint32_t(1)); }); })); t249522.next();) { const Value t249523 = listOf(t249522.now()); Value a2_97577 = element(t249523, 0.0); Value e_97578 = element(t249523, 1.0); Value rx_97579 = element(t249523, 2.0); Value ry_97580 = element(t249523, 3.0); Value col_97581 = element(t249523, 4.0); Value al_97582 = element(t249523, 5.0);
{ Value i_97583 = al_97582;
for (; less(i_97583, Value(0.005), 1); (void)(i_97583 = Value((num(i_97583) - 1.0)))) {
(void)({ double t249529 = ((({ double t249527 = (X02_97565 + (num(a2_97577) * k_97564)); (t249527 - num(get(V3_97554, NM(0), SITE(163726)))); }) / n3_97569) + 1.0); double t249530 = ((({ double t249528 = (Y02_97566 - (num(e_97578) * k_97564)); (t249528 - num(get(V3_97554, NM(33), SITE(163727)))); }) / n3_97569) + 1.0); double t249531 = ((num(rx_97579) * k_97564) / n3_97569); double t249532 = ((num(ry_97580) * k_97564) / n3_97569); f1710(y_97573, Value(t249529), Value(t249530), Value(t249531), Value(t249532), col_97581, Value(Jmin(1.0, num(i_97583)))); });
} }
}
(void)({ const Value t249533 = TX(1849); set(x_97556, NM(281), t249533, SITE(163728)); t249533; });
(void)({ const Value t249534 = x_97556; ({ const Value t249535[] = {m3_97572, Value(0.0), Value(0.0), Value(W8_97570), Value(H6_97571), Value((num(get(V3_97554, NM(0), SITE(163729))) - n3_97569)), Value((num(get(V3_97554, NM(33), SITE(163730))) - n3_97569)), Value((W8_97570 * n3_97569)), Value((H6_97571 * n3_97569))}; invoke(t249534, NM(164), SITE(163731), t249535, uint32_t(9)); }); });
(void)({ const Value t249536 = TX(99); set(x_97556, NM(281), t249536, SITE(163732)); t249536; });
(void)({ const Value t249537 = p_97568; ({ const Value t249538[] = {Value(X02_97565), Value(Y02_97566), Value(function(w18402, "", 1, {q2_97559, c2_97562}, 2))}; invoke(t249537, NM(6), SITE(163733), t249538, uint32_t(3)); }); });
Value T4_97574 = get(self, NM(809), SITE(163734)); double many4_97575 = Jmin(150.0, (({ Value t249539 = get(V3_97554, NM(30), SITE(163735)); (num(t249539) * num(get(V3_97554, NM(167), SITE(163736)))); }) / 1500.0));
(void)({ const Value t249540 = TX(656); set(x_97556, NM(139), t249540, SITE(163737)); t249540; });
for (Walk t249541(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t249541.next();) { const Value t249542 = listOf(t249541.now()); Value near13_97585 = element(t249542, 0.0); Value a2_97586 = element(t249542, 1.0);
{
(void)({ const Value t249543 = glue({TX(15528), a2_97586, TX(76)}); set(x_97556, NM(140), t249543, SITE(163738)); t249543; });
(void)({ const double t249544 = (truthy(near13_97585) ? 1.1 : 0.8); set(x_97556, NM(144), Value(t249544), SITE(163739)); t249544; });
(void)({ const Value t249545 = x_97556; invoke(t249545, NM(141), SITE(163740), nullptr, uint32_t(0)); });
{ double j_97587 = 0.0;
for (; (j_97587 < (many4_97575 / 2.0)); (j_97587 = (j_97587 + 1.0))) {
{
const Value t249549 = listOf(({ double t249547 = (truthy(near13_97585) ? 1.15 : 0.8); double t249548 = j_97587; f48(T4_97574, Value(t249547), Value(t249548), add(Value(21.0), near13_97585)); })); Value u_97588 = element(t249549, 0.0); Value r_97589 = element(t249549, 1.0); double g_97590 = ({ double t249551 = (truthy(near13_97585) ? 26.0 : 15.0); (t249551 * (0.7 + (0.6 * num(({ const Value t249550[] = {Value(2.0)}; call(r_97589, undefined, t249550, uint32_t(1)); }))))); }); double X_97591 = ({ Value t249555 = ({ Value t249554 = get(V3_97554, NM(0), SITE(163741)); add(t249554, Value(({ double t249553 = ((num(({ const Value t249552[] = {Value(1.0)}; call(r_97589, undefined, t249552, uint32_t(1)); })) * 1.1) - 0.02); (t249553 * num(get(V3_97554, NM(30), SITE(163742)))); }))); }); (num(t249555) - (num(u_97588) * 9.0)); }); double Y_97592 = (num(({ Value t249556 = get(V3_97554, NM(33), SITE(163743)); add(t249556, Value((num(u_97588) * num(add(get(V3_97554, NM(167), SITE(163744)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t249557 = x_97556; ({ const Value t249558[] = {Value(X_97591), Value(Y_97592)}; invoke(t249557, NM(148), SITE(163745), t249558, uint32_t(2)); }); });
(void)({ const Value t249559 = x_97556; ({ const Value t249560[] = {Value((X_97591 + (g_97590 * 0.09))), Value((Y_97592 - g_97590))}; invoke(t249559, NM(147), SITE(163746), t249560, uint32_t(2)); }); });
}
} }
(void)({ const Value t249561 = x_97556; invoke(t249561, NM(145), SITE(163747), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249562 = TX(15529); set(x_97556, NM(140), t249562, SITE(163748)); t249562; });
(void)({ const double t249563 = 0.8; set(x_97556, NM(144), Value(t249563), SITE(163749)); t249563; });
{ double j_97593 = 0.0;
for (; ({ double t249565 = j_97593; (t249565 < (truthy(get(self, NM(429), SITE(163750))) ? 26.0 : 16.0)); }); (j_97593 = (j_97593 + 1.0))) {
{
const Value t249566 = listOf(f48(T4_97574, Value(1.5), Value(j_97593), Value(60.0))); Value u_97594 = element(t249566, 0.0); Value r_97595 = element(t249566, 1.0);
(void)({ const double t249567 = (0.8 * (1.0 - num(u_97594))); set(x_97556, NM(163), Value(t249567), SITE(163751)); t249567; });
(void)({ const Value t249568 = x_97556; invoke(t249568, NM(141), SITE(163752), nullptr, uint32_t(0)); });
double Y_97596 = (Y02_97566 + ({ double t249571 = (0.25 + ({ Value t249570 = ({ const Value t249569[] = {Value(2.0)}; call(r_97595, undefined, t249569, uint32_t(1)); }); (num(t249570) * (num(get(L2_97557, NM(3132), SITE(163753))) - 0.3)); })); (t249571 * num(get(L2_97557, NM(3816), SITE(163754)))); })); double z_97597 = (0.5 + (((Y_97596 - Y02_97566) / num(get(L2_97557, NM(3816), SITE(163755)))) * 0.5));
(void)({ const Value t249572 = x_97556; ({ const Value t249573[] = {({ Value t249576 = get(V3_97554, NM(0), SITE(163756)); add(t249576, Value(({ Value t249575 = ({ const Value t249574[] = {Value(1.0)}; call(r_97595, undefined, t249574, uint32_t(1)); }); (num(t249575) * num(get(V3_97554, NM(30), SITE(163757)))); }))); }), Value(Y_97596), Value(((1.0 + (7.0 * num(u_97594))) * z_97597)), Value(((0.4 + (2.0 * num(u_97594))) * z_97597)), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249572, NM(142), SITE(163758), t249573, uint32_t(7)); }); });
(void)({ const Value t249577 = x_97556; invoke(t249577, NM(145), SITE(163759), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t249578 = 1.0; set(x_97556, NM(163), Value(t249578), SITE(163760)); t249578; });
return undefined;
}
// function 157122
Value w18401(const Call& c) { (void)c;   const Value q2_97559 = c.fn->held_()[0]; const Value c2_97562 = c.fn->held_()[1];  Value p2_97576 = c[0]; 
return ({ const Value t249579 = q2_97559; ({ const Value t249580[] = {p2_97576, c2_97562}; invoke(t249579, NM(768), SITE(163761), t249580, uint32_t(2)); }); });
}
// bake 157776
Value w18499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t250409 = listOf(({ const Value t250407 = self; ({ const Value t250408[] = {Value(G.HIGH9_5055), Value(G.LOW13_5056)}; invoke(t250407, NM(2326), SITE(164352), t250408, uint32_t(2)); }); })); Value b_97976 = element(t250409, 0.0); Value l_97977 = element(t250409, 1.0); Value d_97978 = element(t250409, 2.0); Value k_97979 = get(self, NM(117), SITE(164353)); Value x_97980 = ({ const Value t250410 = b_97976; ({ const Value t250411[] = {TX(311)}; invoke(t250410, NM(605), SITE(164354), t250411, uint32_t(1)); }); }); Value p_97981 = ({ const Value t250412[] = {x_97980, k_97979}; construct(G.Pen6_5046, t250412, uint32_t(2)); });
(void)({ const bool t250413 = true; set(p_97981, NM(811), Value(t250413), SITE(164355)); t250413; });
(void)({ const Value t250414 = self; ({ const Value t250415[] = {x_97980, b_97976, d_97978}; invoke(t250414, NM(317), SITE(164356), t250415, uint32_t(3)); }); });
(void)({ const Value t250416 = p_97981; ({ const Value t250417[] = {Value(0.0), get(self, NM(611), SITE(164357)), Value(function(w18500, "", 1, {x_97980, k_97979, self}, 2))}; invoke(t250416, NM(6), SITE(164358), t250417, uint32_t(3)); }); });
Value y_97982 = ({ const Value t250418 = l_97977; ({ const Value t250419[] = {TX(311)}; invoke(t250418, NM(605), SITE(164359), t250419, uint32_t(1)); }); });
(void)({ const Value t250420 = TX(15632); set(y_97982, NM(49), t250420, SITE(164360)); t250420; });
(void)({ const Value t250421 = y_97982; ({ const Value t250422[] = {Value(0.0), Value(0.0), get(l_97977, NM(51), SITE(164361)), get(l_97977, NM(344), SITE(164362))}; invoke(t250421, NM(243), SITE(164363), t250422, uint32_t(4)); }); });
(void)({ const Value t250423 = TX(290); set(y_97982, NM(281), t250423, SITE(164364)); t250423; });
(void)({ double t250424 = (num(get(l_97977, NM(51), SITE(164365))) * 0.62); double t250425 = (num(get(l_97977, NM(344), SITE(164366))) * 0.3); double t250426 = (num(get(l_97977, NM(51), SITE(164367))) * 0.8); double t250427 = (num(get(l_97977, NM(344), SITE(164368))) * 1.25); f1710(y_97982, Value(t250424), Value(t250425), Value(t250426), Value(t250427), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t250428 = (num(get(l_97977, NM(51), SITE(164369))) * 0.72); double t250429 = (num(get(l_97977, NM(344), SITE(164370))) * 0.3); double t250430 = (num(get(l_97977, NM(51), SITE(164371))) * 0.45); double t250431 = (num(get(l_97977, NM(344), SITE(164372))) * 0.9); f1710(y_97982, Value(t250428), Value(t250429), Value(t250430), Value(t250431), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t250432 = (num(get(l_97977, NM(51), SITE(164373))) * 0.12); double t250433 = (num(get(l_97977, NM(344), SITE(164374))) * 0.75); double t250434 = (num(get(l_97977, NM(51), SITE(164375))) * 0.3); double t250435 = (num(get(l_97977, NM(344), SITE(164376))) * 0.6); f1710(y_97982, Value(t250432), Value(t250433), Value(t250434), Value(t250435), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 157871
Value w18512(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_98022 = c.fn->held_()[0]; const Value h4_98023 = c.fn->held_()[1]; const Value i_98017 = c.fn->held_()[2]; const Value what_98015 = c.fn->held_()[3]; const Value size2_98013 = c.fn->held_()[4]; const Value v_98016 = c.fn->held_()[5];  Value p2_98026 = c[0]; 
(void)({ const Value t250573 = p2_98026; ({ const Value t250574[] = {({ Arr* t250575 = array(5); t250575->push(listed({Value(((-num(w_98022)) / 2.0)), Value(0.006)})); t250575->push(listed({Value((num(w_98022) / 2.0)), Value(0.006)})); t250575->push(listed({Value((num(w_98022) / 2.0)), Value(((-num(h4_98023)) + 0.004))})); spread(t250575, ({ const Value t250576 = global(NM(136), SITE(164480)); ({ const Value t250577[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w18513, "", 2, {w_98022, h4_98023}, 2))}; invoke(t250576, NM(80), SITE(164481), t250577, uint32_t(2)); }); })); t250575->push(listed({Value(((-num(w_98022)) / 2.0)), Value(((-num(h4_98023)) + 0.004))})); Value{t250575}; }), ({ Value t250578 = listed({TX(15656), TX(15657), TX(15658)}); element(t250578, Jmod(num(i_98017), 3.0)); }), G.INK19_5048, Value(0.0014)}; invoke(t250573, NM(584), SITE(164482), t250574, uint32_t(4)); }); });
(void)({ const Value t250579 = self; ({ const Value t250580[] = {p2_98026, (equal(what_98015, TX(15654)) ? TX(15659) : ({ const Value t250581 = get(self, NM(766), SITE(164483)); ({ const Value t250582[] = {what_98015}; invoke(t250581, NM(1642), SITE(164484), t250582, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_98013, Value((num(w_98022) * 0.92)), TX(15660), Value(600.0)}; invoke(t250579, NM(60), SITE(164485), t250580, uint32_t(8)); }); });
(void)({ const Value t250583 = self; ({ const Value t250584[] = {p2_98026, ({ Value t250587 = (less(v_98016, Value(0.0), 1) ? TX(4436) : (equal(what_98015, TX(15654)) ? TX(26) : TX(4437))); add(t250587, ({ const Value t250585 = get(self, NM(766), SITE(164486)); ({ const Value t250586[] = {Value(std::fabs(num(v_98016)))}; invoke(t250585, NM(864), SITE(164487), t250586, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_98013) * 1.12)), Value((num(w_98022) * 0.92)), (less(v_98016, Value(0.0), 1) ? TX(15661) : TX(15662)), Value(700.0)}; invoke(t250583, NM(60), SITE(164488), t250584, uint32_t(8)); }); });
for (Walk t250588(listed({Value((-0.004)), Value(0.004)})); t250588.next();) { Value d_98029 = t250588.now();
(void)({ const Value t250589 = p2_98026; ({ const Value t250590[] = {Value((num(d_98029) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_98029, Value(0.0), 0) ? TX(15663) : TX(15664)), G.INK19_5048, Value(0.002), Value(0.0012)}; invoke(t250589, NM(108), SITE(164489), t250590, uint32_t(8)); }); });
}
(void)({ const Value t250591 = p2_98026; ({ const Value t250592[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(6516), Value(0.0)}; invoke(t250591, NM(108), SITE(164490), t250592, uint32_t(6)); }); });
return undefined;
}
// one7 158514
Value f18602(Value p_98464, double w_98460, double h4_98461, Value k_98458, Value q2_98457) { 
return ({ const Value t251569 = p_98464; ({ const Value t251570[] = {Value((w_98460 / 2.0)), Value((h4_98461 - (0.06 * num(k_98458)))), Value(function(w18603, "", 1, {q2_98457}, 2))}; invoke(t251569, NM(6), SITE(165041), t251570, uint32_t(3)); }); });
}
// function 158514
Value w18603(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98457 = c.fn->held_()[0];  Value p2_98469 = c[0]; 
return ({ const Value t251571 = p2_98469; ({ const Value t251572[] = {get(q2_98457, NM(92), SITE(165042)), Value(((-num(({ const Value t251573[] = {q2_98457}; call(G.mid5_5108, undefined, t251573, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(786), {Value(0.0), Value(1.0)})}; invoke(t251571, NM(910), SITE(165043), t251572, uint32_t(5)); }); });
}
// function 159277
Value w18726(const Call& c) { (void)c;     Value p2_98778 = c[0]; 
(void)({ const Value t252460 = p2_98778; ({ const Value t252461[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t252460, NM(289), SITE(165387), t252461, uint32_t(3)); }); });
(void)({ const Value t252462 = p2_98778; ({ const Value t252463[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5232), Value(0.035)}; invoke(t252462, NM(168), SITE(165388), t252463, uint32_t(3)); }); });
for (Walk t252464(listed({Value((-0.3)), Value(0.3)})); t252464.next();) { Value d_98779 = t252464.now();
(void)({ const Value t252465 = p2_98778; ({ const Value t252466[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_98779, Value(0.0)})}), TX(5232), Value(0.03)}; invoke(t252465, NM(168), SITE(165389), t252466, uint32_t(3)); }); });
}
(void)({ const Value t252467 = p2_98778; ({ const Value t252468[] = {Value(0.02), Value(2.02), Value(function(w18727, "", 1, {}, 2)), Value((-0.3))}; invoke(t252467, NM(410), SITE(165390), t252468, uint32_t(4)); }); });
return undefined;
}
// row 160160
Value w18880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99118 = c[0]; 
double n3_99119 = (num(({ const Value t253704 = get(self, NM(73), SITE(166427)); ({ const Value t253705[] = {c2_99118}; invoke(t253704, NM(5), SITE(166428), t253705, uint32_t(1)); }); })) - 1.0); Value sure3_99120 = ({ const Value t253709 = get(c2_99118, NM(902), SITE(166429)); !truthy(t253709) ? t253709 : Value(({ Value t253708 = get(self, NM(273), SITE(166430)); equal(t253708, ({ const Value t253706 = global(NM(2348), SITE(166431)); ({ const Value t253707[] = {get(c2_99118, NM(902), SITE(166432))}; invoke(t253706, NM(2349), SITE(166433), t253707, uint32_t(1)); }); })); })); }); Value t_99121 = ({ const Value t253711 = listed({({ const Value t253710[] = {c2_99118}; call(G.sum4_5143, undefined, t253710, uint32_t(1)); }), (truthy(get(c2_99118, NM(1885), SITE(166436))) ? glue({get(c2_99118, NM(1885), SITE(166434)), TX(2796), (less(get(c2_99118, NM(1885), SITE(166435)), Value(1.0), 1) ? TX(483) : TX(26))}) : TX(26))}); ({ const Value t253712[] = {global(NM(481), SITE(166437))}; invoke(t253711, NM(4), SITE(166438), t253712, uint32_t(1)); }); });
if (!looseEqual(get(c2_99118, NM(764), SITE(166439)), null)) {
return glue({TX(16032), ({ const Value t253713 = self; ({ const Value t253714[] = {({ Obj* t253715 = object(2); copyInto(t253715, c2_99118); t253715->put(NM(764), null); Value{t253715}; })}; invoke(t253713, NM(1363), SITE(166440), t253714, uint32_t(1)); }); }), TX(16033), get(c2_99118, NM(764), SITE(166441)), TX(16034)});
}
return glue({TX(16035), (truthy(sure3_99120) ? TX(16036) : TX(26)), TX(16037), Value(n3_99119), TX(13474), (truthy(get(c2_99118, NM(833), SITE(166442))) ? TX(13475) : TX(26)), TX(16038), (truthy(sure3_99120) ? TX(16039) : ({ const Value t253716[] = {get(c2_99118, NM(1880), SITE(166443))}; call(G.h3_5140, undefined, t253716, uint32_t(1)); })), TX(15491), (truthy(element(t_99121, 0.0)) ? ({ const Value t253717[] = {element(t_99121, 0.0)}; call(G.h3_5140, undefined, t253717, uint32_t(1)); }) : TX(26)), (truthy(element(t_99121, 1.0)) ? glue({TX(4417), element(t_99121, 1.0), TX(16040)}) : TX(26)), (truthy(get(c2_99118, NM(484), SITE(166444))) ? TX(16041) : TX(26)), TX(15492), (truthy(({ const Value t253720 = get(c2_99118, NM(833), SITE(166447)); truthy(t253720) ? t253720 : get(c2_99118, NM(456), SITE(166448)); })) ? glue({TX(16011), ({ const Value t253718[] = {({ const Value t253719 = get(c2_99118, NM(833), SITE(166445)); truthy(t253719) ? t253719 : get(c2_99118, NM(456), SITE(166446)); })}; call(G.h3_5140, undefined, t253718, uint32_t(1)); }), TX(16012)}) : TX(26)), TX(4477)});
}
// function 160275
Value w18938(const Call& c) { (void)c;      
return TX(26);
}
// function 160485
Value w18996(const Call& c) { (void)c;   const Value c2_99359 = c.fn->held_()[0];  Value b_99360 = c[0]; 
return Value(({ Value t254496 = get(b_99360, NM(92), SITE(167228)); equal(t254496, get(c2_99359, NM(92), SITE(167229))); }));
}
// function 161210
Value w19056(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254927[] = {Value(false)}; call(G.horn2_5244, undefined, t254927, uint32_t(1)); });
}
// keyUp 161286
Value w19067(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5254)) {
{
(void)({ const Value t254970[] = {G.keyT_5254}; call(global(NM(1195), SITE(167652)), undefined, t254970, uint32_t(1)); });
(void)(G.keyT_5254 = Value(0.0));
if (equal(G.keyIs_5255, TX(2594))) {
if (truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t254971[] = {Value(true)}; call(G.crank6_5267, undefined, t254971, uint32_t(1)); });
 } else { (void)({ const Value t254972[] = {Value(false)}; call(G.power_5260, undefined, t254972, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5255, TX(3020))) {
(void)({ const Value t254973[] = {TX(16309), TX(26), Value(1500.0)}; call(G.say3_6436, undefined, t254973, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t254974 = G.cranking_5266; !truthy(t254974) ? t254974 : Value(!truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t254975[] = {Value(false)}; call(G.crank6_5267, undefined, t254975, uint32_t(1)); });
if (((equal(G.keyIs_5255, TX(2594)) && ({ double t254978 = ({ Value t254977 = ({ const Value t254976 = global(NM(1009), SITE(167653)); invoke(t254976, NM(919), SITE(167654), nullptr, uint32_t(0)); }); (num(t254977) - num(G.keyAt_5256)); }); (t254978 < G.TAP2_5253); })) && !less(get(get(G.host3_5156, NM(919), SITE(167655)), NM(2211), SITE(167656)), Value(0.0), 1))) {
(void)({ const Value t254979[] = {Value(false)}; call(G.power_5260, undefined, t254979, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5255 = TX(26));
return undefined;
}
// function 161378
Value w19093(const Call& c) { Globals& G = *now_; (void)c;      
return f5690(({ const Value t255050 = G.sheet8_5305; truthy(t255050) ? t255050 : G.last5_5306; }), undefined);
}
// atLine 161415
Value w19105(const Call& c) { Globals& G = *now_; (void)c;     Value e_99454 = c[0]; 
Value r_99455 = (((equal(get(G.S36_5175, NM(296), SITE(167750)), TX(2631)) || equal(get(G.S36_5175, NM(296), SITE(167751)), TX(15))) && !truthy(({ const Value t255078 = e_99454; ({ const Value t255079[] = {TX(16314)}; invoke(t255078, NM(3358), SITE(167752), t255079, uint32_t(1)); }); }))) ? ({ const Value t255077 = ({ const Value t255076[] = {TX(4391)}; call(G.__5148, undefined, t255076, uint32_t(1)); }); invoke(t255077, NM(36), SITE(167749), nullptr, uint32_t(0)); }) : null);
(void)({ Value t255083 = get(e_99454, NM(46), SITE(167756)); ({ const Value t255082 = ({ const Value t255080 = get(get(e_99454, NM(46), SITE(167753)), NM(3848), SITE(167754)); ({ const Value t255081[] = {regex(TX(16315), "g"), TX(26)}; invoke(t255080, NM(1515), SITE(167755), t255081, uint32_t(2)); }); }); set(t255083, NM(3848), t255082, SITE(167757)); t255082; }); });
if (truthy(({ Value t255085; t255085 = ({ const Value t255086 = r_99455; if (t255086.none()) goto L255084; get(t255086, NM(51), SITE(167758)); }); L255084: t255085; }))) {
{
(void)({ Value t255089 = get(e_99454, NM(46), SITE(167761)); ({ const Value t255088 = add(Value(Jround(num(({ Value t255087 = get(r_99455, NM(37), SITE(167759)); add(t255087, Value((num(get(r_99455, NM(51), SITE(167760))) / 2.0))); })))), TX(31)); set(t255089, NM(37), t255088, SITE(167762)); t255088; }); });
(void)({ const Value t255090 = TX(1432); set(get(e_99454, NM(46), SITE(167763)), NM(38), t255090, SITE(167764)); t255090; });
(void)({ Value t255093 = get(e_99454, NM(46), SITE(167767)); ({ const Value t255092 = add(Value(Jround((({ Value t255091 = global(NM(35), SITE(167765)); (num(t255091) - num(get(r_99455, NM(1793), SITE(167766)))); }) + 1.0))), TX(31)); set(t255093, NM(1793), t255092, SITE(167768)); t255092; }); });
}
}
return undefined;
}
// function 161489
Value w19113(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5288, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5278, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 161654
Value w19136(const Call& c) { (void)c;   const Value k_99482 = c.fn->held_()[0]; const Value on13_99484 = c.fn->held_()[1]; const Value q2_99485 = c.fn->held_()[2];  const Value t255224 = listOf(c[0]); Value v_99486 = element(t255224, 0.0); Value n3_99487 = element(t255224, 1.0); Value i_99488 = c[1]; 
return glue({TX(16336), k_99482, TX(16337), v_99486, TX(4476), (equal(v_99486, on13_99484) ? TX(2376) : TX(26)), TX(13456), Value(equal(v_99486, on13_99484)), TX(16338), ({ const Value t255225 = q2_99485; ({ const Value t255226[] = {i_99488}; invoke(t255225, NM(274), SITE(167910), t255226, uint32_t(1)); }); }), TX(4440), n3_99487, TX(4477)});
}
// function 161692
Value w19163(const Call& c) { Globals& G = *now_; (void)c;     const Value t255400 = listOf(c[0]); Value k_99531 = element(t255400, 0.0); Value n3_99532 = element(t255400, 1.0); 
return (equal(k_99531, TX(734)) ? ({ const Value t255402 = ({ const Value t255401[] = {k_99531, n3_99532, element(get(G.S36_5175, NM(562), SITE(168102)), k_99531), Value(1.0)}; call(G.slide2_5317, undefined, t255401, uint32_t(4)); }); ({ const Value t255403[] = {regex(TX(16493), ""), glue({TX(16494), Value((truthy(get(get(G.S36_5175, NM(562), SITE(168105)), NM(2223), SITE(168106))) ? std::log2(num(get(get(G.S36_5175, NM(562), SITE(168103)), NM(2223), SITE(168104)))) : (-1.1))), TX(15971)})}; invoke(t255402, NM(1515), SITE(168107), t255403, uint32_t(2)); }); }) : ({ const Value t255404[] = {k_99531, n3_99532, element(get(G.S36_5175, NM(562), SITE(168108)), k_99531), Value(1.6)}; call(G.slide2_5317, undefined, t255404, uint32_t(4)); }));
}
// function 161741
Value w19194(const Call& c) { (void)c;   const Value base9_99584 = c.fn->held_()[0];  const Value t255604 = listOf(c[0]); Value a2_99585 = element(t255604, 0.0); Value q2_99586 = element(t255604, 1.0); 
return Value(!equal(q2_99586, element(base9_99584, a2_99585)));
}
// sound 161801
Value w19216(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255695 = ({ const bool t255690 = ((equal(get(G.S36_5175, NM(2222), SITE(168337)), Value(0.9)) && !truthy(get(G.S36_5175, NM(703), SITE(168338)))) && !truthy(get(G.S36_5175, NM(2229), SITE(168339)))); !t255690 ? Value(t255690) : ({ const Value t255688 = ({ const Value t255686 = global(NM(2), SITE(168340)); ({ const Value t255687[] = {G.TALKS_5174}; invoke(t255686, NM(421), SITE(168341), t255687, uint32_t(1)); }); }); ({ const Value t255689[] = {Value(function(w19217, "", 1, {}, 2))}; invoke(t255688, NM(276), SITE(168342), t255689, uint32_t(1)); }); }); }); !truthy(t255695) ? t255695 : ({ const Value t255693 = ({ const Value t255691 = global(NM(2), SITE(168343)); ({ const Value t255692[] = {G.MIX2_5171}; invoke(t255691, NM(421), SITE(168344), t255692, uint32_t(1)); }); }); ({ const Value t255694[] = {Value(function(w19218, "", 1, {}, 2))}; invoke(t255693, NM(276), SITE(168345), t255694, uint32_t(1)); }); }); });
}
// anim 162209
Value w19262(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5175, NM(1015), SITE(168623)), NM(2262), SITE(168624));
}
// function 162394
Value w19333(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5292, undefined, nullptr, uint32_t(0));
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f27, "townfolk.js:28 one"},
{(const void*)f52, "trains.js:10 trainAt"},
{(const void*)f63, "shadows.js:21 light"},
{(const void*)w91, "leafwork.js:47 function"},
{(const void*)f243, "germanyland.js:84 area5"},
{(const void*)f314, "road.js:152 cut3"},
{(const void*)f421, "roadfine.js:28 glasses"},
{(const void*)w519, "figure.js:190 carton"},
{(const void*)f629, "fauna.js:188 mane"},
{(const void*)f755, "roadstop.js:16 far6"}, {(const void*)w755, "roadstop.js:16 far6"},
{(const void*)f789, "roadstop.js:72 price"}, {(const void*)w789, "roadstop.js:72 price"},
{(const void*)w879, "stationlocal.js:64 function"},
{(const void*)w1013, "stationlocal.js:147 function"},
{(const void*)g1085, "stationwild.js:26 function"}, {(const void*)w1085, "stationwild.js:26 function"},
{(const void*)g1203, "stationrest.js:45 each"}, {(const void*)w1203, "stationrest.js:45 each"},
{(const void*)g1243, "stationrest.js:63 function"}, {(const void*)w1243, "stationrest.js:63 function"},
{(const void*)w1252, "stationrest.js:63 function"},
{(const void*)w1266, "stationrest.js:71 function"},
{(const void*)w1322, "stationmoonrest.js:41 function"},
{(const void*)w1435, "stationway.js:57 function"},
{(const void*)f1480, "carforms.js:383 patch2"},
{(const void*)f1505, "paint.js:100 r"}, {(const void*)w1505, "paint.js:100 r"},
{(const void*)w1513, "carpipes.js:24 function"},
{(const void*)w1584, "carart.js:1300 function"},
{(const void*)f1889, "light.js:105 up6"},
{(const void*)f1909, "lightview.js:8 mistOf"},
{(const void*)w2649, "asiaview.js:128 function"},
{(const void*)w2760, "africaplaces.js:48 function"},
{(const void*)f2892, "floridaplaces.js:126 at14"},
{(const void*)w2983, "mooncity.js:66 tone"},
{(const void*)w3007, "mooncity.js:107 function"},
{(const void*)f3115, "mooncity.js:214 want"},
{(const void*)w3179, "moonlockview.js:57 tint"},
{(const void*)f3183, "moonlockview.js:71 rockRoof"},
{(const void*)f3278, "dreamview.js:172 sign4"},
{(const void*)w3352, "japantokyo.js:96 function"},
{(const void*)w3420, "japantokyo.js:201 function"},
{(const void*)w3454, "japantowns.js:23 function"},
{(const void*)f3639, "portal.js:34 Q"},
{(const void*)f3651, "bridges.js:9 drop"},
{(const void*)f3763, "form3.js:14 shape8"},
{(const void*)w3799, "form3.js:100 function"},
{(const void*)w3814, "form3.js:131 function"},
{(const void*)w3825, "form3.js:137 function"},
{(const void*)f3830, "form3.js:139 n3"},
{(const void*)w3870, "form3.js:152 function"},
{(const void*)f3916, "houses.js:32 at14"}, {(const void*)w3916, "houses.js:32 at14"},
{(const void*)w4123, "skin.js:35 function"},
{(const void*)w4135, "solid.js:10 function"},
{(const void*)f4136, "solid.js:10 dim10"},
{(const void*)w4144, "solid.js:17 function"},
{(const void*)w4166, "solid.js:34 function"},
{(const void*)f4171, "solid.js:39 bare6"},
{(const void*)w4175, "solid.js:43 function"},
{(const void*)w4395, "moonview.js:28 function"},
{(const void*)w4419, "sides.js:11 draw"},
{(const void*)w4505, "radio.js:24 function"},
{(const void*)f4572, "builder.js:134 wonder"}, {(const void*)w4572, "builder.js:134 wonder"},
{(const void*)w4621, "builder.js:54 function"},
{(const void*)w4735, "career.js:471 function"},
{(const void*)w4836, "career.js:843 function"},
{(const void*)f4883, "shopcal.js:10 P14"},
{(const void*)w5016, "shopunder.js:49 at"},
{(const void*)w5050, "shopollie.js:72 function"},
{(const void*)w5086, "shopollie.js:144 function"},
{(const void*)w5126, "shopdrive.js:43 function"},
{(const void*)w5272, "shopshed.js:184 view"},
{(const void*)w5302, "shopshed.js:219 function"},
{(const void*)w5323, "shopshed.js:240 function"},
{(const void*)w5357, "shopshed.js:272 function"},
{(const void*)w5372, "shopshed.js:280 function"},
{(const void*)f5407, "shoppaint.js:43 scene3"}, {(const void*)w5407, "shoppaint.js:43 scene3"},
{(const void*)f5431, "shopacts.js:34 brakes"}, {(const void*)w5431, "shopacts.js:34 brakes"},
{(const void*)w5514, "shopacts.js:174 function"},
{(const void*)f5519, "shopacts.js:181 actFor"},
{(const void*)f5541, "shopdeal.js:25 worn3"},
{(const void*)w5576, "shopdeal.js:112 function"},
{(const void*)w5621, "shopbig.js:54 function"},
{(const void*)w5732, "shim.js:2 getItem"},
{(const void*)w5779, "beat.js:6 at"},
{(const void*)w5828, "motion.js:38 zero"},
{(const void*)w5857, "units.js:18 v"},
{(const void*)w5925, "draw.js:161 function"},
{(const void*)w5946, "draw.js:194 function"},
{(const void*)w5961, "draw.js:227 X"},
{(const void*)w5971, "draw.js:242 function"},
{(const void*)f6016, "dials2.js:91 part"},
{(const void*)w6095, "dials2.js:309 live"},
{(const void*)w6112, "dials2.js:344 function"},
{(const void*)w6120, "dials2.js:361 max"},
{(const void*)w6371, "dials.js:399 function"},
{(const void*)w6385, "dials.js:417 live"},
{(const void*)w6407, "built.js:10 lotOf"},
{(const void*)w6633, "germanydom.js:58 function"},
{(const void*)w6737, "alpsview.js:138 snowman"},
{(const void*)w6751, "alpsview.js:151 market"},
{(const void*)w6771, "germanysights.js:6 function"},
{(const void*)w6784, "germanysights.js:39 settlement"},
{(const void*)w6785, "germanysights.js:42 containers"},
{(const void*)f6804, "germanysights.js:83 tw"},
{(const void*)w6900, "germanyland.js:63 function"},
{(const void*)w7073, "roadcars.js:8 box2"},
{(const void*)w7188, "roadclose.js:11 rnd"},
{(const void*)w7199, "roadclose.js:46 stage"},
{(const void*)w7236, "roadsolid.js:50 lean"},
{(const void*)w7247, "roadroom.js:19 meet"},
{(const void*)w7375, "figure.js:23 lick"},
{(const void*)w7390, "figure.js:38 siteat"},
{(const void*)w7435, "figure.js:84 low"},
{(const void*)w7508, "fauna.js:118 function"},
{(const void*)w7523, "wildkin.js:90 spines"},
{(const void*)w7549, "nature.js:6 knee"},
{(const void*)w7566, "roadside.js:48 function"},
{(const void*)w7669, "roadstop.js:73 flat"},
{(const void*)g7763, "stationlocal.js:34 function"}, {(const void*)w7763, "stationlocal.js:34 function"},
{(const void*)w7770, "stationlocal.js:37 function"},
{(const void*)w7772, "stationlocal.js:39 function"},
{(const void*)g7812, "stationplays.js:78 function"}, {(const void*)w7812, "stationplays.js:78 function"},
{(const void*)g7872, "stationplays.js:112 function"}, {(const void*)w7872, "stationplays.js:112 function"},
{(const void*)g7892, "stationplays.js:126 function"}, {(const void*)w7892, "stationplays.js:126 function"},
{(const void*)g7941, "stationlife.js:96 wait"}, {(const void*)w7941, "stationlife.js:96 wait"},
{(const void*)w8040, "stationlife.js:203 function"},
{(const void*)w8052, "stationlife.js:213 function"},
{(const void*)w8346, "shopthings.js:1 gearbox"},
{(const void*)w8385, "roadage.js:49 constructor"},
{(const void*)w8405, "roadage.js:69 lane"},
{(const void*)w8545, "clouds.js:50 bell2"},
{(const void*)w8579, "weather.js:46 function"},
{(const void*)w8720, "weatherview.js:78 function"},
{(const void*)w8730, "weatherview.js:91 function"},
{(const void*)w8791, "shopthings.js:51 hub"},
{(const void*)w8954, "light.js:10 hex3"},
{(const void*)w9261, "alpsregions.js:41 function"},
{(const void*)w9290, "alpslittles.js:40 applecrates"},
{(const void*)w9321, "alps.js:4 day3"},
{(const void*)w9324, "alps.js:9 shape6"},
{(const void*)w9411, "nevadaview.js:169 oldstation"},
{(const void*)w9492, "nevadaview.js:295 function"},
{(const void*)w9501, "nevadaview.js:336 cutColor"},
{(const void*)w9628, "nevadathird.js:5 regions6"},
{(const void*)w9642, "nevadasights.js:7 function"},
{(const void*)w9771, "nevadasights.js:157 feedlot"},
{(const void*)w9855, "nevadalittles.js:98 yardsale"},
{(const void*)w10010, "nevada.js:38 function"},
{(const void*)w10086, "africahouses.js:34 smoke2"},
{(const void*)w10159, "africalittles.js:65 maizewomen"},
{(const void*)w10213, "africaview.js:19 baobab"},
{(const void*)w10257, "africaview.js:57 function"},
{(const void*)w10260, "africaview.js:59 function"},
{(const void*)w10317, "stalls.js:22 function"},
{(const void*)w10458, "asiaview.js:195 washing"},
{(const void*)w10461, "asiaview.js:199 street2"},
{(const void*)w10490, "asiaview.js:271 function"},
{(const void*)w10512, "asiaview.js:304 stall"},
{(const void*)f10565, "asiaview.js:420 mat5"},
{(const void*)w10568, "asiaplaces.js:7 P0"},
{(const void*)w10589, "asiaplaces.js:142 fronts8"},
{(const void*)w10646, "asiaplaces.js:212 nightmarket"},
{(const void*)w10792, "africaplaces.js:219 longhorns"},
{(const void*)w10833, "africa.js:55 species"},
{(const void*)w10955, "asia.js:17 softly"},
{(const void*)w11020, "floridaview.js:31 seagrape"},
{(const void*)w11026, "floridaview.js:57 function"},
{(const void*)w11091, "floridaview.js:202 function"},
{(const void*)w11110, "floridaview.js:227 boards"},
{(const void*)w11165, "floridaview.js:289 fireflies"},
{(const void*)w11169, "floridaview.js:290 function"},
{(const void*)w11184, "floridaview.js:356 B5"},
{(const void*)w11261, "floridaplaces.js:192 oakgate"},
{(const void*)w11414, "florida.js:26 snow"},
{(const void*)w11502, "moonplace.js:40 depthAt"},
{(const void*)w11523, "moonstamp.js:30 text"},
{(const void*)w11581, "moontown.js:39 function"},
{(const void*)w11593, "moontown.js:52 line"},
{(const void*)w11610, "moontown.js:67 tower"},
{(const void*)w11616, "moontown.js:75 kid2"},
{(const void*)w11640, "moontown.js:106 ramp"},
{(const void*)w11703, "mooncity.js:127 PY"},
{(const void*)w11844, "moonrest.js:9 sacks"},
{(const void*)w11903, "dreamview.js:141 golfer"},
{(const void*)w11906, "dreamview.js:144 oldrover"},
{(const void*)w11960, "japankit.js:16 newyear"},
{(const void*)w11982, "japankit.js:66 function"},
{(const void*)w12047, "japantokyo.js:33 function"},
{(const void*)w12075, "japantokyo.js:207 deckAt"},
{(const void*)w12235, "japanlittles.js:62 granny"},
{(const void*)f12342, "japancars.js:40 yen"},
{(const void*)w12353, "japan.js:4 night8"},
{(const void*)w12358, "japan.js:5 during"},
{(const void*)f12482, "rails.js:28 frost"},
{(const void*)w12540, "sites.js:25 gable"},
{(const void*)w12574, "sites.js:71 cones"},
{(const void*)w12607, "alive.js:11 r"},
{(const void*)w12728, "moon.js:70 function"},
{(const void*)w12733, "moon.js:77 function"},
{(const void*)w12773, "moon.js:114 function"},
{(const void*)f12901, "moon.js:195 Y"},
{(const void*)w12943, "form3.js:11 leafy_"},
{(const void*)w12979, "meet.js:1 TREE"},
{(const void*)w13013, "loose.js:27 wallAt"},
{(const void*)w13055, "scene.js:7 levelAt"},
{(const void*)w13072, "scene.js:34 left_"},
{(const void*)w13093, "scene.js:68 woods"},
{(const void*)w13282, "scene.js:244 pt"},
{(const void*)f13300, "scene.js:273 lat2"},
{(const void*)w13365, "pen.js:27 gb"},
{(const void*)w13384, "solid.js:4 function"},
{(const void*)w13481, "traffic.js:196 back"},
{(const void*)w13621, "traffic.js:435 function"},
{(const void*)w13623, "traffic.js:436 lamps"},
{(const void*)w13812, "eight.js:224 rear"},
{(const void*)f13878, "young.js:17 h4"},
{(const void*)w13941, "young.js:524 bonnet"},
{(const void*)w14024, "street.js:410 dash"},
{(const void*)w14094, "icons.js:427 bonnet"},
{(const void*)w14107, "icons.js:565 dash"},
{(const void*)w14115, "icons.js:652 draw"},
{(const void*)w14211, "cars2.js:337 rear"},
{(const void*)w14471, "moonview.js:18 function"},
{(const void*)w14523, "yard.js:26 paint"},
{(const void*)f14531, "sunmap.js:22 at14"},
{(const void*)w14777, "room.js:17 constructor"},
{(const void*)w14778, "room.js:22 top"},
{(const void*)w14792, "room.js:34 box"},
{(const void*)w14832, "young.js:53 door"},
{(const void*)w14844, "street.js:53 door"},
{(const void*)w14870, "icons.js:3 crank3"},
{(const void*)w14913, "cab.js:11 seat2"},
{(const void*)w14943, "glass.js:3 ease7"},
{(const void*)w14963, "crash.js:1 bag"},
{(const void*)w15027, "scene.js:160 next"},
{(const void*)w15039, "scene.js:250 turn3"},
{(const void*)w15047, "scene.js:258 function"},
{(const void*)w15093, "scene.js:405 brigade"},
{(const void*)w15097, "scene.js:427 body"},
{(const void*)w15125, "scene.js:589 seam"},
{(const void*)w15146, "scene.js:632 truck"},
{(const void*)w15154, "scene.js:655 function"},
{(const void*)f15332, "garage.js:35 settle3"}, {(const void*)w15332, "garage.js:35 settle3"},
{(const void*)w15338, "garage.js:41 function"},
{(const void*)w15379, "crowd.js:24 db"},
{(const void*)w15500, "surroundlife.js:20 function"},
{(const void*)w15516, "surroundlife.js:36 function"},
{(const void*)w15525, "surroundlife.js:46 function"},
{(const void*)w15616, "surroundlife.js:142 function"},
{(const void*)w15672, "surroundlife.js:199 function"},
{(const void*)w15679, "surroundlife.js:202 function"},
{(const void*)w15714, "surround.js:35 function"},
{(const void*)w15780, "surround.js:103 function"},
{(const void*)w15836, "surround.js:161 function"},
{(const void*)w15867, "surround.js:186 year"},
{(const void*)w15873, "surround.js:190 function"},
{(const void*)w15902, "surround.js:241 old3"},
{(const void*)w15906, "surround.js:246 function"},
{(const void*)w15982, "station.js:126 function"},
{(const void*)w16049, "station.js:232 mix"},
{(const void*)w16051, "station.js:240 function"},
{(const void*)w16126, "announcer.js:76 function"},
{(const void*)f16193, "stage.js:142 tube7"},
{(const void*)f16266, "venue.js:92 PX"},
{(const void*)f16310, "roaddock.js:45 eye3"},
{(const void*)w16314, "roadaid.js:8 clamp24"},
{(const void*)w16327, "tour.js:5 function"},
{(const void*)w16330, "tour.js:19 today"},
{(const void*)w16491, "builder.js:10 eveningsOf"},
{(const void*)w16498, "career.js:14 money"},
{(const void*)w16534, "career.js:180 function"},
{(const void*)w16622, "career.js:425 show"},
{(const void*)w16771, "career.js:559 sit"},
{(const void*)w16934, "career.js:938 function"},
{(const void*)w16966, "career.js:959 order"},
{(const void*)w17159, "shopmarta.js:40 function"},
{(const void*)w17330, "shopollie.js:148 function"},
{(const void*)w17376, "shopollie.js:187 function"},
{(const void*)w17424, "shopdrive.js:1 mixc"},
{(const void*)w17722, "shopshed.js:177 function"},
{(const void*)w17852, "shoplife.js:38 function"},
{(const void*)f17951, "shopsound.js:30 read6"},
{(const void*)w18129, "shopview.js:47 function"},
{(const void*)w18203, "shopbig.js:57 function"},
{(const void*)w18210, "shopbig.js:61 play"},
{(const void*)w18286, "firstplaces.js:73 function"},
{(const void*)w18340, "firstplaces.js:158 function"},
{(const void*)w18400, "firstevening.js:124 outside"},
{(const void*)w18401, "firstevening.js:126 function"},
{(const void*)w18499, "tin.js:74 bake"},
{(const void*)w18512, "tin.js:98 function"},
{(const void*)f18602, "weekcard.js:55 one7"},
{(const void*)w18603, "weekcard.js:55 function"},
{(const void*)w18726, "weekcard.js:150 function"},
{(const void*)w18880, "careerview.js:149 row"},
{(const void*)w18938, "careerview.js:207 function"},
{(const void*)w18996, "main.js:51 function"},
{(const void*)w19056, "main.js:224 function"},
{(const void*)w19067, "main.js:236 keyUp"},
{(const void*)w19093, "main.js:247 function"},
{(const void*)w19105, "main.js:252 atLine"},
{(const void*)w19113, "main.js:265 function"},
{(const void*)w19136, "main.js:296 function"},
{(const void*)w19163, "main.js:316 function"},
{(const void*)w19194, "main.js:340 function"},
{(const void*)w19216, "main.js:353 sound"},
{(const void*)w19262, "main.js:415 anim"},
{(const void*)w19333, "main.js:442 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
