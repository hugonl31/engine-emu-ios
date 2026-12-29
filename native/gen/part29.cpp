#include "game.hpp"
// function 586
Value w13(const Call& c) { (void)c;   const double a2_6532 = num(c.fn->held_()[0]); const double b_6533 = num(c.fn->held_()[1]);  Value o_6542 = c[0]; 
return Value((less(get(o_6542, NM(0), SITE(61)), Value(a2_6532), 2) || less(get(o_6542, NM(0), SITE(62)), Value(b_6533), 1)));
}
// dressed 7531
Value f36(Value land_6710, Value n3_6711, Value q2_6712) { Globals& G = *now_; if (missing(q2_6712)) q2_6712 = Value(object()); 
Value P14_6713 = ({ const Value t339 = get(land_6710, NM(111), SITE(276)); truthy(t339) ? t339 : Value(object()); }); bool hot3_6716 = less(({ const Value t340 = get(q2_6712, NM(84), SITE(277)); !t340.none() ? t340 : Value(15.0); }), Value(21.0), 1); bool cold3_6717 = less(({ const Value t341 = get(q2_6712, NM(84), SITE(278)); !t341.none() ? t341 : Value(15.0); }), Value(8.0), 0); bool she_6718 = (Jmod(num(n3_6711), 2.0) == 1.0); bool kid3_6719 = (Jmod(num(n3_6711), 8.0) == 7.0); bool old3_6720 = (Jmod(num(n3_6711), 8.0) == 4.0);
Value o_6721 = made(SHAPE(9), {f38((kid3_6719 ? G.BRIGHT_232 : ({ const Value t342 = get(P14_6713, NM(119), SITE(279)); truthy(t342) ? t342 : G.TOP_228; })), 1.0, n3_6711, land_6710), f38(({ const Value t343 = get(P14_6713, NM(113), SITE(280)); truthy(t343) ? t343 : G.LEGS_229; }), 2.0, n3_6711, land_6710), (old3_6720 ? TX(53) : f38(({ const Value t344 = get(P14_6713, NM(114), SITE(281)); truthy(t344) ? t344 : G.HAIR_230; }), 3.0, n3_6711, land_6710)), f38(({ const Value t345 = get(P14_6713, NM(115), SITE(282)); truthy(t345) ? t345 : G.SKIN_231; }), 4.0, n3_6711, land_6710), f38(listed({TX(54), TX(55), TX(56)}), 5.0, n3_6711, land_6710), Value((kid3_6719 ? 0.66 : ((she_6718 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f37(6.0, n3_6711, land_6710))))))), Value(she_6718)});
if (she_6718) {
{
(void)({ const double t346 = 1.0; put(o_6721, (less(f37(7.0, n3_6711, land_6710), Value(0.4), 0) ? TX(57) : (less(f37(7.0, n3_6711, land_6710), Value(0.7), 0) ? TX(58) : TX(59))), Value(t346)); t346; });
if ((({ Value t347 = f37(8.0, n3_6711, land_6710); less(t347, Value((equal(get(land_6710, NM(1), SITE(283)), TX(41)) ? 0.75 : 0.4)), 0); }) && !kid3_6719)) {
{
(void)({ const double t348 = (0.6 + (0.35 * num(f37(9.0, n3_6711, land_6710)))); set(o_6721, NM(120), Value(t348), SITE(284)); t348; });
(void)({ const Value t349 = ((equal(get(land_6710, NM(1), SITE(286)), TX(41)) || hot3_6716) ? f38(G.BRIGHT_232, 10.0, n3_6711, land_6710) : get(o_6721, NM(113), SITE(285))); set(o_6721, NM(113), t349, SITE(287)); t349; });
}
}
}
} else {
if ((less(f37(7.0, n3_6711, land_6710), Value(0.2), 0) && !kid3_6719)) {
(void)({ const double t350 = 1.0; set(o_6721, NM(121), Value(t350), SITE(288)); t350; });
}
}
if ((hot3_6716 && !old3_6720)) {
{
(void)({ const double t351 = 1.0; set(o_6721, NM(122), Value(t351), SITE(289)); t351; });
if ((!truthy(get(o_6721, NM(120), SITE(290))) && less(f37(11.0, n3_6711, land_6710), Value(0.45), 0))) {
(void)({ const double t352 = 1.0; set(o_6721, NM(123), Value(t352), SITE(291)); t352; });
}
}
}
if (cold3_6717) {
{
(void)({ const double t353 = 0.25; set(o_6721, NM(124), Value(t353), SITE(292)); t353; });
if (less(f37(12.0, n3_6711, land_6710), Value(0.6), 0)) {
{
(void)({ const double t354 = 3.0; set(o_6721, NM(125), Value(t354), SITE(293)); t354; });
(void)({ const Value t355 = f38(G.BRIGHT_232, 13.0, n3_6711, land_6710); set(o_6721, NM(126), t355, SITE(294)); t355; });
}
}
}
} else {
if (less(f37(12.0, n3_6711, land_6710), Value(0.22), 0)) {
{
(void)({ const double t356 = ((equal(get(land_6710, NM(1), SITE(295)), TX(60)) && less(f37(14.0, n3_6711, land_6710), Value(0.5), 0)) ? 6.0 : (less(f37(14.0, n3_6711, land_6710), Value(0.6), 0) ? 1.0 : 2.0)); set(o_6721, NM(125), Value(t356), SITE(296)); t356; });
(void)({ const Value t357 = (equal(get(o_6721, NM(125), SITE(297)), Value(6.0)) ? TX(61) : f38(G.BRIGHT_232, 13.0, n3_6711, land_6710)); set(o_6721, NM(126), t357, SITE(298)); t357; });
}
}
}
if ((less(f37(15.0, n3_6711, land_6710), Value(0.3), 0) && !kid3_6719)) {
{
(void)({ const double t358 = 1.0; set(o_6721, NM(127), Value(t358), SITE(299)); t358; });
(void)({ const Value t359 = f38(G.TOP_228, 16.0, n3_6711, land_6710); set(o_6721, NM(128), t359, SITE(300)); t359; });
}
}
if (less(f37(17.0, n3_6711, land_6710), Value(0.22), 0)) {
{
(void)({ const Value t360 = f38(G.TOP_228, 18.0, n3_6711, land_6710); set(o_6721, NM(129), t360, SITE(301)); t360; });
(void)({ const Value t361 = TX(62); set(o_6721, NM(10), t361, SITE(302)); t361; });
}
}
if ((less(({ const Value t362 = get(q2_6712, NM(83), SITE(303)); truthy(t362) ? t362 : Value(0.0); }), Value(0.25), 1) && less(f37(19.0, n3_6711, land_6710), Value(0.62), 0))) {
{
(void)({ const double t363 = 1.0; set(o_6721, NM(130), Value(t363), SITE(304)); t363; });
(void)({ const Value t364 = TX(63); set(o_6721, NM(10), t364, SITE(305)); t364; });
(void)({ const Value t365 = f38(listed({TX(64), TX(65), TX(66), TX(67), TX(68)}), 20.0, n3_6711, land_6710); set(o_6721, NM(131), t365, SITE(306)); t365; });
}
}
return o_6721;
}
// u 7909
double f59(Value x_6870, double a3_6871, double b_6872) { 
double t_6873 = Jmax(0.0, Jmin(1.0, ((num(x_6870) - a3_6871) / (b_6872 - a3_6871))));
return ((t_6873 * t_6873) * (3.0 - (2.0 * t_6873)));
}
// modern 10652
Value f192(Value P14_8050, double a2_8051, double w_8052, double h4_8053, double i_8054, Value m3_8055, Value shops_8056) { 
Value q2_8058 = ({ Value t2556 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2556, double(i32((num(f193(1.0, i_8054)) * 5.0)) | i32(0.0))); }); double g_8059 = (truthy(shops_8056) ? 3.8 : 1.0); double fl_8060 = Jmax(1.0, std::floor(((h4_8053 - g_8059) / 2.72))); double up6_8061 = (((h4_8053 - g_8059) - 0.3) / fl_8060); double n3_8062 = Jmax(2.0, Jround((w_8052 / 2.6)));
(void)({ const Value t2557 = P14_8050; ({ const Value t2558[] = {Value(a2_8051), Value((-1.0)), Value(w_8052), Value((h4_8053 + 1.0)), q2_8058}; invoke(t2557, NM(212), SITE(1678), t2558, uint32_t(5)); }); });
(void)({ const Value t2559 = P14_8050; ({ const Value t2560[] = {Value((a2_8051 - 0.3)), Value(h4_8053), Value((w_8052 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2559, NM(212), SITE(1679), t2560, uint32_t(5)); }); });
if (less(f193(2.0, i_8054), Value(0.4), 0)) {
(void)({ const Value t2561 = P14_8050; ({ const Value t2562[] = {Value((a2_8051 + (w_8052 * 0.2))), Value((h4_8053 + 0.4)), Value((w_8052 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2561, NM(212), SITE(1680), t2562, uint32_t(5)); }); });
}
if ((less(m3_8055, Value(3.0), 1) && less(f193(3.0, i_8054), Value(0.5), 0))) {
(void)({ const Value t2563 = P14_8050; ({ const Value t2564[] = {Value((a2_8051 + (w_8052 * 0.42))), Value(g_8059), Value((w_8052 * 0.16)), Value((h4_8053 - g_8059)), ({ const Value t2565 = q2_8058; ({ const Value t2566[] = {Value(function(w194, "", 1, {}, 2))}; invoke(t2565, NM(41), SITE(1681), t2566, uint32_t(1)); }); }), Value(false)}; invoke(t2563, NM(212), SITE(1682), t2564, uint32_t(6)); }); });
}
(void)({ const Value t2567 = P14_8050; ({ const Value t2568[] = {Value((a2_8051 + 0.7)), Value((g_8059 + 0.7)), Value(n3_8062), Value(fl_8060), Value(((w_8052 - 1.0) / n3_8062)), Value(up6_8061), Value(1.5), Value(1.5), Value(((i_8054 * 3.0) + 5.0)), (less(m3_8055, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2567, NM(222), SITE(1683), t2568, uint32_t(10)); }); });
if ((less(m3_8055, Value(3.0), 1) && less(f193(4.0, i_8054), Value(0.45), 0))) {
{ double f3_8065 = 0.0;
for (; (f3_8065 < fl_8060); (f3_8065 = (f3_8065 + 1.0))) {
(void)({ const Value t2570 = P14_8050; ({ const Value t2571[] = {Value((a2_8051 + 0.4)), Value(((g_8059 + 0.35) + (f3_8065 * up6_8061))), Value((((w_8052 - 1.0) / n3_8062) + 2.1)), Value(0.95), ({ Value t2572 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2572, double(i32((num(f193(5.0, i_8054)) * 3.0)) | i32(0.0))); })}; invoke(t2570, NM(212), SITE(1684), t2571, uint32_t(5)); }); });
} }
}
return undefined;
}
// Y 11270
double f206(double b_8183, Value y_8160, Value m3_8161) { 
return (num(y_8160) - (b_8183 * num(m3_8161)));
}
// r 12956
Value f223(double n3_8371, double k_8372, Value seed2_8356) { Globals& G = *now_; if (missing(k_8372)) k_8372 = 0.0; 
return ({ const Value t3411[] = {seed2_8356, Value(n3_8371), Value(k_8372)}; call(G.hash_29, undefined, t3411, uint32_t(3)); });
}
// area5 14770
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
// room7 16915
double f349(Value c2_9104, Box* REG_8661) { 
Value R3_9105 = element(REG_8661->v, get(c2_9104, NM(68), SITE(3063)));
return (truthy(get(R3_9105, NM(396), SITE(3068))) ? 1000000000.0 : ({ double t4825 = ((num((truthy(get(R3_9105, NM(393), SITE(3066))) ? Value(Jmin(num(get(R3_9105, NM(260), SITE(3064))), 4.5)) : get(R3_9105, NM(260), SITE(3065)))) / 100.0) * 0.7); (t4825 * Jmax(200.0, (num(get(c2_9104, NM(154), SITE(3067))) - 1300.0))); }));
}
// carton 22857
Value w519(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value it_10207 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4]; const Value S37_10202 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7]; const Value line8_10198 = c.fn->held_()[8];   
(void)({ double t7319 = (num(x_10205) - 0.035); f515(Value(t7319), Value((num(y_10206) - 0.05)), 0.085, 0.13, it_10207, undefined, area5_10200); });
(void)({ double t7321 = (num(x_10205) - 0.035); double t7322 = (num(y_10206) - 0.01); f515(Value(t7321), Value(t7322), 0.085, 0.04, ({ const Value t7320[] = {TX(330)}; call(tint4_10197, undefined, t7320, uint32_t(1)); }), Value(false), area5_10200); });
(void)({ Value t7323 = add(x_10205, Value(0.02)); f518(t7323, add(y_10206, Value(0.08)), S37_10202, tint4_10197, c2_10194, w_10195, line8_10198); });
return undefined;
}
// book 22984
Value w551(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value it_10207 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7472 = (num(x_10205) - 0.02); f515(Value(t7472), Value((num(y_10206) - 0.04)), 0.14, 0.18, it_10207, undefined, area5_10200); });
}
// R3 24646
Value f653(Value u_10731, Value v_10732, Value bx2_10671, Value ct_10680, Value st4_10681, double by2_10678) { 
return listed({Value(({ Value t9735 = add(bx2_10671, Value((num(u_10731) * num(ct_10680)))); (num(t9735) - (num(v_10732) * num(st4_10681))); })), Value(({ double t9736 = (by2_10678 + (num(u_10731) * num(st4_10681))); (t9736 + (num(v_10732) * num(ct_10680))); }))});
}
// function 26289
Value w704(const Call& c) { (void)c;     Value q2_11217 = c[0]; 
return f700(q2_11217, false);
}
// F6 27077
Value f729(Value v_11396, Value a2_11397, Value css11_11371, Value I2_11386, Value T4_11364, Value n3_11376) { 
return ({ const Value t12102[] = {f727(v_11396, T4_11364, n3_11376), a2_11397}; call(css11_11371, undefined, t12102, uint32_t(2)); });
}
// pumps 27525
Value f788(Value K_11718, Value i_11719, Value B12_11720, Value T4_11721, Value look7_11722, Value me_11723) { Globals& G = *now_; 
const Value t12493 = K_11718; needObject(t12493); Value c2_11724 = get(t12493, NM(110), SITE(7998)); Value css11_11725 = get(t12493, NM(198), SITE(7999)); Value L2_11726 = get(t12493, NM(154), SITE(8000)); const Value t12495 = listOf(({ const Value t12494 = get(look7_11722, NM(859), SITE(8001)); truthy(t12494) ? t12494 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_11721, NM(846), SITE(8002))}); })); Value body3_11727 = element(t12495, 0.0); Value stripe_11728 = element(t12495, 1.0); Value m3_11729 = get(B12_11720, NM(200), SITE(8003));
(void)({ const Value t12496 = B12_11720; ({ const Value t12497[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12498 = T4_11721; ({ const Value t12499[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12498, NM(614), SITE(8004), t12499, uint32_t(1)); }); }), Value(true)}; invoke(t12496, NM(235), SITE(8005), t12497, uint32_t(6)); }); });
if (!truthy(get(look7_11722, NM(248), SITE(8006)))) {
for (Walk t12500(({ const Value t12501 = get(look7_11722, NM(860), SITE(8007)); truthy(t12501) ? t12501 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12500.next();) { Value x_11730 = t12500.now();
(void)({ const Value t12502 = B12_11720; ({ const Value t12503[] = {Value((({ double t12504 = (num(x_11730) * 0.99); (t12504 + (3.3 * (equal(x_11730, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12505 = T4_11721; ({ const Value t12506[] = {({ const Value t12507 = get(look7_11722, NM(861), SITE(8008)); truthy(t12507) ? t12507 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12505, NM(614), SITE(8009), t12506, uint32_t(1)); }); })}; invoke(t12502, NM(235), SITE(8010), t12503, uint32_t(5)); }); });
}
}
{ double q2_11731 = 0.0;
for (; ({ double t12509 = q2_11731; less(Value(t12509), get(G.STOP_553, NM(854), SITE(8011)), 0); }); (q2_11731 = (q2_11731 + 1.0))) {
{
double x_11732 = ({ double t12511 = ({ double t12510 = q2_11731; (t12510 - ((num(get(G.STOP_553, NM(854), SITE(8012))) - 1.0) / 2.0)); }); (t12511 * num(get(G.STOP_553, NM(275), SITE(8013)))); }); Value on13_11733 = ({ const Value t12514 = ({ const Value t12513 = me_11723; !truthy(t12513) ? t12513 : Value(({ Value t12512 = get(me_11723, NM(862), SITE(8014)); equal(t12512, Value(q2_11731)); })); }); !truthy(t12514) ? t12514 : Value((((equal(get(me_11723, NM(499), SITE(8015)), TX(3)) || equal(get(me_11723, NM(499), SITE(8016)), TX(646))) || equal(get(me_11723, NM(499), SITE(8017)), TX(647))) || equal(get(me_11723, NM(499), SITE(8018)), TX(648)))); }); Value at14_11734 = ({ const Value t12515 = on13_11733; !truthy(t12515) ? t12515 : Value(!equal(get(me_11723, NM(499), SITE(8019)), TX(3))); });
if (truthy(get(look7_11722, NM(863), SITE(8020)))) {
{
(void)({ const Value t12516 = look7_11722; ({ const Value t12517[] = {K_11718, i_11719, B12_11720, T4_11721, Value(x_11732), on13_11733, at14_11734}; invoke(t12516, NM(863), SITE(8021), t12517, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12518 = B12_11720; ({ const Value t12519[] = {Value((x_11732 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12520 = T4_11721; ({ const Value t12521[] = {body3_11727}; invoke(t12520, NM(614), SITE(8022), t12521, uint32_t(1)); }); })}; invoke(t12518, NM(235), SITE(8023), t12519, uint32_t(5)); }); });
(void)({ const Value t12522 = B12_11720; ({ const Value t12523[] = {Value((x_11732 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12524[] = {({ const Value t12525 = T4_11721; ({ const Value t12526[] = {stripe_11728}; invoke(t12525, NM(614), SITE(8024), t12526, uint32_t(1)); }); })}; call(css11_11725, undefined, t12524, uint32_t(1)); }), Value(false)}; invoke(t12522, NM(235), SITE(8025), t12523, uint32_t(6)); }); });
(void)({ const Value t12527 = B12_11720; ({ const Value t12528[] = {Value((x_11732 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12529[] = {({ const Value t12530 = K_11718; ({ const Value t12531[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12532 = L2_11726; ({ const Value t12533[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12532, NM(81), SITE(8026), t12533, uint32_t(4)); }); })}; invoke(t12530, NM(199), SITE(8027), t12531, uint32_t(3)); }); }), Value(0.9)}; call(css11_11725, undefined, t12529, uint32_t(2)); }), Value(false)}; invoke(t12527, NM(235), SITE(8028), t12528, uint32_t(6)); }); });
(void)({ const Value t12534 = B12_11720; ({ const Value t12535[] = {Value((x_11732 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12536[] = {({ const Value t12537 = T4_11721; ({ const Value t12538[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12537, NM(614), SITE(8029), t12538, uint32_t(1)); }); })}; call(css11_11725, undefined, t12536, uint32_t(1)); }), Value(false)}; invoke(t12534, NM(235), SITE(8030), t12535, uint32_t(6)); }); });
(void)({ const Value t12539 = B12_11720; ({ const Value t12540[] = {Value((x_11732 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12541[] = {({ const Value t12542 = T4_11721; ({ const Value t12543[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12542, NM(614), SITE(8031), t12543, uint32_t(1)); }); })}; call(css11_11725, undefined, t12541, uint32_t(1)); }), Value(false)}; invoke(t12539, NM(235), SITE(8032), t12540, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t12547 = !truthy(get(look7_11722, NM(863), SITE(8033))); !t12547 ? Value(t12547) : ({ const Value t12546 = ({ const Value t12545 = ({ const Value t12544 = me_11723; !truthy(t12544) ? t12544 : Value(!equal(get(me_11723, NM(499), SITE(8034)), TX(647))); }); !truthy(t12545) ? t12545 : Value(!equal(get(me_11723, NM(499), SITE(8035)), TX(648))); }); truthy(t12546) ? t12546 : Value(!truthy(on13_11733)); }); }))) {
(void)({ const Value t12548 = B12_11720; ({ const Value t12549[] = {listed({listed({listed({Value((x_11732 + 0.42)), Value(1.35)}), listed({Value((x_11732 + 0.62)), Value(0.5)}), listed({Value((x_11732 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t12548, NM(213), SITE(8036), t12549, uint32_t(3)); }); });
}
double shown3_11735 = (1.0 - num(({ const Value t12550[] = {({ const Value t12551 = get(get(K_11718, NM(103), SITE(8037)), NM(183), SITE(8038)); truthy(t12551) ? t12551 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_28, undefined, t12550, uint32_t(3)); })));
if ((shown3_11735 < 0.02)) {
continue;
}
(void)({ const Value t12552 = c2_11724; invoke(t12552, NM(54), SITE(8039), nullptr, uint32_t(0)); });
(void)({ const Value t12553 = c2_11724; const Value t12555 = get(t12553, NM(163), SITE(8040)); const double t12556 = (num(t12555) * shown3_11735); set(t12553, NM(163), Value(t12556), SITE(8041)); t12556; });
(void)({ const Value t12557 = c2_11724; invoke(t12557, NM(141), SITE(8042), nullptr, uint32_t(0)); });
(void)({ const Value t12558 = c2_11724; ({ const Value t12559[] = {({ const Value t12560 = B12_11720; ({ const Value t12561[] = {Value(x_11732)}; invoke(t12560, NM(90), SITE(8043), t12561, uint32_t(1)); }); }), ({ const Value t12562 = B12_11720; ({ const Value t12563[] = {Value(2.32), Value(x_11732)}; invoke(t12562, NM(207), SITE(8044), t12563, uint32_t(2)); }); }), Value((0.33 * num(m3_11729))), Value(0.0), Value(7.0)}; invoke(t12558, NM(158), SITE(8045), t12559, uint32_t(5)); }); });
(void)({ const Value t12569 = (truthy(at14_11734) ? ({ const Value t12564[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css11_11725, undefined, t12564, uint32_t(1)); }) : (truthy(on13_11733) ? ({ const Value t12565[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css11_11725, undefined, t12565, uint32_t(1)); }) : ({ const Value t12566[] = {({ const Value t12567 = K_11718; ({ const Value t12568[] = {get(L2_11726, NM(63), SITE(8046)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t12567, NM(199), SITE(8047), t12568, uint32_t(3)); }); })}; call(css11_11725, undefined, t12566, uint32_t(1)); }))); set(c2_11724, NM(49), t12569, SITE(8048)); t12569; });
(void)({ const Value t12570 = c2_11724; invoke(t12570, NM(143), SITE(8049), nullptr, uint32_t(0)); });
(void)({ const Value t12571 = get(T4_11721, NM(205), SITE(8050)); set(c2_11724, NM(140), t12571, SITE(8051)); t12571; });
(void)({ const double t12572 = 0.9; set(c2_11724, NM(144), Value(t12572), SITE(8052)); t12572; });
(void)({ const Value t12573 = c2_11724; invoke(t12573, NM(145), SITE(8053), nullptr, uint32_t(0)); });
(void)({ const Value t12574 = B12_11720; ({ const Value t12575[] = {Value(toStr(Value((q2_11731 + 1.0)))), Value(x_11732), Value((2.32 - 0.15)), Value(0.5), ({ const Value t12576[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css11_11725, undefined, t12576, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t12574, NM(60), SITE(8054), t12575, uint32_t(7)); }); });
(void)({ const Value t12577 = c2_11724; invoke(t12577, NM(61), SITE(8055), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 28896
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
// function 29320
Value w965(const Call& c) { (void)c;   const Value S37_12278 = c.fn->held_()[0]; const Value T4_12280 = c.fn->held_()[1];  Value i_12284 = c[0]; 
return ({ const Value t14921 = S37_12278; ({ const Value t14922[] = {element(T4_12280, 0.0), null, made(SHAPE(191), {({ Value t14923 = add(get(S37_12278, NM(0), SITE(9525)), Value(1.2)); add(t14923, Value((num(i_12284) * 0.3))); }), Value((num(get(S37_12278, NM(88), SITE(9526))) - 0.06))})}; invoke(t14921, NM(901), SITE(9527), t14922, uint32_t(3)); }); });
}
// function 29891
Value w1059(const Call& c) { (void)c;   const Value S37_12477 = c.fn->held_()[0];  Value a2_12482 = c[0]; Value i_12483 = c[1]; 
return ({ const Value t16204 = a2_12482; ({ const Value t16205[] = {Value(({ double t16206 = (num(get(S37_12477, NM(0), SITE(10353))) - 1.5); (t16206 - (num(i_12483) * 0.75)); })), get(S37_12477, NM(88), SITE(10354))}; invoke(t16204, NM(898), SITE(10355), t16205, uint32_t(2)); }); });
}
// function 30254
Value w1103(const Call& c) { (void)c;   const Value S37_12583 = c.fn->held_()[0];  Value r_12591 = c[0]; 
return Value(({ const double t17023 = (truthy(({ const Value t17021 = S37_12583; ({ const Value t17022[] = {Value(0.8)}; invoke(t17021, NM(584), SITE(10925), t17022, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_12591, NM(738), Value(t17023), SITE(10926)); t17023; }));
}
// function 31041
Value w1194(const Call& c) { (void)c;     Value a2_12778 = c[0]; 
return ({ const Value t18642 = TX(780); set(a2_12778, NM(95), t18642, SITE(12068)); t18642; });
}
// function 31409
Value w1238(const Call& c) { (void)c;     Value a2_12899 = c[0]; 
return ({ const Value t19335 = a2_12899; ({ const Value t19336[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t19335, NM(904), SITE(12472), t19336, uint32_t(2)); }); });
}
// function 37290
Value w1475(const Call& c) { (void)c;   const Value f3_13847 = c.fn->held_()[0];  Value L2_13848 = c[0]; 
return made(SHAPE(281), {(({ Value t23785 = element(element(L2_13848, 0.0), 0.0); less(t23785, element(element(L2_13848, (num(lengthOf(L2_13848, SITE(15686))) - 1.0)), 0.0), 1); }) ? ({ const Value t23784 = ({ Arr* t23783 = array(1); spread(t23783, L2_13848); Value{t23783}; }); invoke(t23784, NM(187), SITE(15685), nullptr, uint32_t(0)); }) : L2_13848), get(f3_13847, NM(117), SITE(15687)), get(f3_13847, NM(1006), SITE(15688))});
}
// pen7 41949
Value f1589(Value w_14818, Value al_14819, double u_14775, Value ctx_14749, Value base9_14777) { if (missing(al_14819)) al_14819 = Value(1.0); 
(void)({ const double t25656 = (num(w_14818) / u_14775); set(ctx_14749, NM(144), Value(t25656), SITE(16902)); t25656; });
(void)({ const double t25657 = (num(base9_14777) * num(al_14819)); set(ctx_14749, NM(163), Value(t25657), SITE(16903)); t25657; });
return undefined;
}
// rimOf 42372
Value f1619(Value sp_14959, Value m3_14960, Value roll4_14776, Value dir_14758, Value base9_14777, Value ctx_14749, Value o_14754, Value tone3_14767, Value lv_14762, double fin2_14764, Value P14_14766) { Globals& G = *now_; 
double back4_14961 = (num(roll4_14776) * num(dir_14758));
(void)({ const Value t26187 = base9_14777; set(ctx_14749, NM(163), t26187, SITE(17327)); t26187; });
(void)({ const Value t26188 = ctx_14749; invoke(t26188, NM(141), SITE(17328), nullptr, uint32_t(0)); });
(void)({ const Value t26189 = ctx_14749; ({ const Value t26190[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t26189, NM(158), SITE(17329), t26190, uint32_t(5)); }); });
(void)({ const Value t26191 = G.VOID_1144; set(ctx_14749, NM(49), t26191, SITE(17330)); t26191; });
(void)({ const Value t26192 = ctx_14749; invoke(t26192, NM(143), SITE(17331), nullptr, uint32_t(0)); });
if (({ Value t26193 = get(o_14754, NM(267), SITE(17332)); !equal(t26193, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t26195 = ({ const Value t26194[] = {TX(1518)}; call(tone3_14767, undefined, t26194, uint32_t(1)); }); set(ctx_14749, NM(140), t26195, SITE(17333)); t26195; });
(void)({ const double t26196 = 0.12; set(ctx_14749, NM(144), Value(t26196), SITE(17334)); t26196; });
(void)({ const Value t26197 = ctx_14749; invoke(t26197, NM(141), SITE(17335), nullptr, uint32_t(0)); });
(void)({ const Value t26198 = ctx_14749; ({ const Value t26199[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU21_1139)}; invoke(t26198, NM(158), SITE(17336), t26199, uint32_t(5)); }); });
(void)({ const Value t26200 = ctx_14749; invoke(t26200, NM(145), SITE(17337), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_14959, NM(1050), SITE(17338)))) {
{
double C4_14963 = (({ Value t26201 = element(get(get(sp_14959, NM(1050), SITE(17339)), NM(1101), SITE(17340)), 0.0); (num(t26201) * G.TAU21_1139); }) / 360.0);
(void)({ const Value t26203 = ({ const Value t26202[] = {TX(1519)}; call(tone3_14767, undefined, t26202, uint32_t(1)); }); set(ctx_14749, NM(49), t26203, SITE(17341)); t26203; });
(void)({ const Value t26204 = ctx_14749; invoke(t26204, NM(141), SITE(17342), nullptr, uint32_t(0)); });
(void)({ const Value t26205 = ctx_14749; ({ const Value t26206[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1139)}; invoke(t26205, NM(158), SITE(17343), t26206, uint32_t(5)); }); });
(void)({ const Value t26207 = ctx_14749; invoke(t26207, NM(143), SITE(17344), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26208 = get(o_14754, NM(1015), SITE(17345)); !truthy(t26208) ? t26208 : get(ctx_14749, NM(1100), SITE(17346)); }))) {
{
(void)({ const Value t26209 = f1615((back4_14961 + 0.7), 0.12, ctx_14749); set(ctx_14749, NM(49), t26209, SITE(17347)); t26209; });
(void)({ const Value t26210 = ctx_14749; invoke(t26210, NM(143), SITE(17348), nullptr, uint32_t(0)); });
}
}
if (equal(lv_14762, Value(2.0))) {
{
(void)({ const Value t26212 = ({ const Value t26211[] = {TX(1520)}; call(tone3_14767, undefined, t26211, uint32_t(1)); }); set(ctx_14749, NM(49), t26212, SITE(17349)); t26212; });
(void)({ const Value t26213 = ctx_14749; invoke(t26213, NM(141), SITE(17350), nullptr, uint32_t(0)); });
{ double k2_14965 = 0.0;
for (; (k2_14965 < 72.0); (k2_14965 = (k2_14965 + 1.0))) {
{
Value R3_14966 = ({ Value t26215 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t26215, Jmod(k2_14965, 4.0)); }); double t_14967 = (({ double t26216 = k2_14965; (t26216 * G.TAU21_1139); }) / 72.0);
(void)({ const Value t26217 = ctx_14749; ({ const Value t26218[] = {Value(((num(R3_14966) * std::cos(t_14967)) + 0.009)), Value((num(R3_14966) * std::sin(t_14967)))}; invoke(t26217, NM(148), SITE(17351), t26218, uint32_t(2)); }); });
(void)({ const Value t26219 = ctx_14749; ({ const Value t26220[] = {Value((num(R3_14966) * std::cos(t_14967))), Value((num(R3_14966) * std::sin(t_14967))), Value(0.009), Value(0.0), Value(G.TAU21_1139)}; invoke(t26219, NM(158), SITE(17352), t26220, uint32_t(5)); }); });
}
} }
(void)({ const double t26221 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t26221), SITE(17353)); t26221; });
(void)({ const Value t26222 = ctx_14749; invoke(t26222, NM(143), SITE(17354), nullptr, uint32_t(0)); });
(void)({ const Value t26223 = base9_14777; set(ctx_14749, NM(163), t26223, SITE(17355)); t26223; });
}
}
(void)({ const Value t26225 = ({ const Value t26224[] = {TX(1521)}; call(tone3_14767, undefined, t26224, uint32_t(1)); }); set(ctx_14749, NM(49), t26225, SITE(17356)); t26225; });
(void)({ const Value t26226 = ctx_14749; invoke(t26226, NM(141), SITE(17357), nullptr, uint32_t(0)); });
(void)({ const Value t26227 = ctx_14749; ({ const Value t26228[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1139)}; invoke(t26227, NM(158), SITE(17358), t26228, uint32_t(5)); }); });
(void)({ const Value t26229 = ctx_14749; invoke(t26229, NM(143), SITE(17359), nullptr, uint32_t(0)); });
(void)({ const Value t26230 = ctx_14749; invoke(t26230, NM(54), SITE(17360), nullptr, uint32_t(0)); });
(void)({ const Value t26231 = ctx_14749; ({ const Value t26232[] = {Value(((back4_14961 + (less(dir_14758, Value(0.0), 0) ? 0.0 : 0.0)) + C4_14963))}; invoke(t26231, NM(531), SITE(17361), t26232, uint32_t(1)); }); });
(void)({ const Value t26233 = TX(656); set(ctx_14749, NM(139), t26233, SITE(17362)); t26233; });

(void)({ const Value t26234 = TX(72); set(ctx_14749, NM(138), t26234, SITE(17363)); t26234; });
(void)f1620(0.5, 0.775, 0.74, TX(1438), MISSING, ctx_14749, tone3_14767, base9_14777);
(void)f1620(0.6, 0.755, 0.71, ({ const Value t26235[] = {get(P14_14766, NM(515), SITE(17364)), TX(1482), Value(0.3)}; call(G.mix4_1170, undefined, t26235, uint32_t(3)); }), MISSING, ctx_14749, tone3_14767, base9_14777);
(void)f1620(0.515, 0.755, 0.56, get(P14_14766, NM(515), SITE(17365)), MISSING, ctx_14749, tone3_14767, base9_14777);
(void)f1620(0.7, 0.755, 0.53, ({ const Value t26236[] = {get(P14_14766, NM(515), SITE(17366)), TX(259), Value(0.45)}; call(G.mix4_1170, undefined, t26236, uint32_t(3)); }), MISSING, ctx_14749, tone3_14767, base9_14777);
(void)f1620(0.515, 0.56, 0.53, ({ const Value t26237[] = {get(P14_14766, NM(515), SITE(17367)), TX(1482), Value(0.42)}; call(G.mix4_1170, undefined, t26237, uint32_t(3)); }), MISSING, ctx_14749, tone3_14767, base9_14777);
if (equal(lv_14762, Value(2.0))) {
{
for (Walk t26238(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t26238.next();) { Value e_14973 = t26238.now();
{
(void)({ const Value t26239 = ctx_14749; invoke(t26239, NM(141), SITE(17368), nullptr, uint32_t(0)); });
(void)({ const Value t26240 = ctx_14749; ({ const Value t26241[] = {Value((0.6 * std::cos(num(e_14973)))), Value((0.6 * std::sin(num(e_14973)))), Value(0.062), Value(0.0), Value(G.TAU21_1139)}; invoke(t26240, NM(158), SITE(17369), t26241, uint32_t(5)); }); });
(void)({ const Value t26244 = ({ const Value t26242[] = {({ const Value t26243[] = {get(P14_14766, NM(515), SITE(17370)), TX(1482), Value(0.2)}; call(G.mix4_1170, undefined, t26243, uint32_t(3)); })}; call(tone3_14767, undefined, t26242, uint32_t(1)); }); set(ctx_14749, NM(49), t26244, SITE(17371)); t26244; });
(void)({ const double t26245 = ((num(base9_14777) * fin2_14764) * 0.8); set(ctx_14749, NM(163), Value(t26245), SITE(17372)); t26245; });
(void)({ const Value t26246 = ctx_14749; invoke(t26246, NM(143), SITE(17373), nullptr, uint32_t(0)); });
(void)({ const Value t26247 = ctx_14749; invoke(t26247, NM(141), SITE(17374), nullptr, uint32_t(0)); });
(void)({ const Value t26248 = ctx_14749; ({ const Value t26249[] = {Value((0.608 * std::cos(num(e_14973)))), Value((0.608 * std::sin(num(e_14973)))), Value(0.046), Value(0.0), Value(G.TAU21_1139)}; invoke(t26248, NM(158), SITE(17375), t26249, uint32_t(5)); }); });
(void)({ const Value t26252 = ({ const Value t26250[] = {({ const Value t26251[] = {get(P14_14766, NM(515), SITE(17376)), TX(259), Value(0.18)}; call(G.mix4_1170, undefined, t26251, uint32_t(3)); })}; call(tone3_14767, undefined, t26250, uint32_t(1)); }); set(ctx_14749, NM(49), t26252, SITE(17377)); t26252; });
(void)({ const Value t26253 = ctx_14749; invoke(t26253, NM(143), SITE(17378), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26255 = ({ const Value t26254[] = {TX(1438)}; call(tone3_14767, undefined, t26254, uint32_t(1)); }); set(ctx_14749, NM(49), t26255, SITE(17379)); t26255; });
for (Walk t26256(listed({Value((-0.63)), Value(0.63)})); t26256.next();) { Value e_14974 = t26256.now();
{
(void)({ const Value t26257 = ctx_14749; invoke(t26257, NM(141), SITE(17380), nullptr, uint32_t(0)); });
(void)({ const Value t26258 = ctx_14749; ({ const Value t26259[] = {Value((0.68 * std::cos(num(e_14974)))), Value((0.68 * std::sin(num(e_14974)))), Value(0.024), Value(0.0), Value(G.TAU21_1139)}; invoke(t26258, NM(158), SITE(17381), t26259, uint32_t(5)); }); });
(void)({ const Value t26260 = ctx_14749; invoke(t26260, NM(143), SITE(17382), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26261 = base9_14777; set(ctx_14749, NM(163), t26261, SITE(17383)); t26261; });
(void)({ const Value t26262 = ctx_14749; invoke(t26262, NM(61), SITE(17384), nullptr, uint32_t(0)); });
(void)({ const Value t26263 = TX(72); set(ctx_14749, NM(139), t26263, SITE(17385)); t26263; });
}
} else {
if (truthy(({ const Value t26264 = element(sp_14959, 3.0); truthy(t26264) ? t26264 : element(sp_14959, 4.0); }))) {
{
(void)({ const Value t26266 = ({ const Value t26265[] = {TX(1522)}; call(tone3_14767, undefined, t26265, uint32_t(1)); }); set(ctx_14749, NM(49), t26266, SITE(17386)); t26266; });
(void)({ const Value t26267 = ctx_14749; invoke(t26267, NM(141), SITE(17387), nullptr, uint32_t(0)); });
(void)({ const Value t26268 = ctx_14749; ({ const Value t26269[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1139)}; invoke(t26268, NM(158), SITE(17388), t26269, uint32_t(5)); }); });
(void)({ const Value t26270 = ctx_14749; invoke(t26270, NM(143), SITE(17389), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26271 = get(o_14754, NM(1015), SITE(17390)); !truthy(t26271) ? t26271 : get(ctx_14749, NM(1100), SITE(17391)); }))) {
{
(void)({ const Value t26272 = f1615((back4_14961 + 0.7), 0.8, ctx_14749); set(ctx_14749, NM(49), t26272, SITE(17392)); t26272; });
(void)({ const Value t26273 = ctx_14749; invoke(t26273, NM(143), SITE(17393), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26275 = ({ const Value t26274[] = {TX(1523)}; call(tone3_14767, undefined, t26274, uint32_t(1)); }); set(ctx_14749, NM(49), t26275, SITE(17394)); t26275; });
(void)({ const Value t26276 = ctx_14749; invoke(t26276, NM(141), SITE(17395), nullptr, uint32_t(0)); });
(void)({ const Value t26277 = ctx_14749; ({ const Value t26278[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1139)}; invoke(t26277, NM(158), SITE(17396), t26278, uint32_t(5)); }); });
(void)({ const Value t26279 = ctx_14749; invoke(t26279, NM(143), SITE(17397), nullptr, uint32_t(0)); });
(void)({ const Value t26280 = ctx_14749; invoke(t26280, NM(54), SITE(17398), nullptr, uint32_t(0)); });
(void)({ const Value t26281 = ctx_14749; ({ const Value t26282[] = {Value(back4_14961)}; invoke(t26281, NM(531), SITE(17399), t26282, uint32_t(1)); }); });
(void)({ const Value t26284 = ({ const Value t26283[] = {get(P14_14766, NM(515), SITE(17400))}; call(tone3_14767, undefined, t26283, uint32_t(1)); }); set(ctx_14749, NM(140), t26284, SITE(17401)); t26284; });
(void)({ const Value t26285 = TX(656); set(ctx_14749, NM(139), t26285, SITE(17402)); t26285; });
(void)({ const double t26286 = 0.24; set(ctx_14749, NM(144), Value(t26286), SITE(17403)); t26286; });
(void)({ const Value t26287 = ctx_14749; invoke(t26287, NM(141), SITE(17404), nullptr, uint32_t(0)); });
(void)({ const Value t26288 = ctx_14749; ({ const Value t26289[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t26288, NM(158), SITE(17405), t26289, uint32_t(5)); }); });
(void)({ const Value t26290 = ctx_14749; invoke(t26290, NM(145), SITE(17406), nullptr, uint32_t(0)); });
(void)({ const Value t26291 = ctx_14749; invoke(t26291, NM(61), SITE(17407), nullptr, uint32_t(0)); });
(void)({ const Value t26292 = TX(72); set(ctx_14749, NM(139), t26292, SITE(17408)); t26292; });
}
}
}
}
Value g_14962 = ({ const Value t26293 = ctx_14749; ({ const Value t26294[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t26293, NM(244), SITE(17409), t26294, uint32_t(6)); }); });
(void)({ const Value t26295 = g_14962; ({ const Value t26296[] = {Value(0.0), ({ const Value t26297[] = {({ const Value t26298[] = {m3_14960, TX(1482), Value(0.3)}; call(G.mix4_1170, undefined, t26298, uint32_t(3)); })}; call(tone3_14767, undefined, t26297, uint32_t(1)); })}; invoke(t26295, NM(234), SITE(17410), t26296, uint32_t(2)); }); });
(void)({ const Value t26299 = g_14962; ({ const Value t26300[] = {Value(0.35), ({ const Value t26301[] = {m3_14960}; call(tone3_14767, undefined, t26301, uint32_t(1)); })}; invoke(t26299, NM(234), SITE(17411), t26300, uint32_t(2)); }); });
(void)({ const Value t26302 = g_14962; ({ const Value t26303[] = {Value(0.82), ({ const Value t26304[] = {({ const Value t26305[] = {m3_14960, TX(1482), Value(0.18)}; call(G.mix4_1170, undefined, t26305, uint32_t(3)); })}; call(tone3_14767, undefined, t26304, uint32_t(1)); })}; invoke(t26302, NM(234), SITE(17412), t26303, uint32_t(2)); }); });
(void)({ const Value t26306 = g_14962; ({ const Value t26307[] = {Value(0.93), ({ const Value t26308[] = {({ const Value t26309[] = {m3_14960, TX(259), Value(0.28)}; call(G.mix4_1170, undefined, t26309, uint32_t(3)); })}; call(tone3_14767, undefined, t26308, uint32_t(1)); })}; invoke(t26306, NM(234), SITE(17413), t26307, uint32_t(2)); }); });
(void)({ const Value t26310 = g_14962; ({ const Value t26311[] = {Value(1.0), ({ const Value t26312[] = {({ const Value t26313[] = {m3_14960, TX(1482), Value(0.4)}; call(G.mix4_1170, undefined, t26313, uint32_t(3)); })}; call(tone3_14767, undefined, t26312, uint32_t(1)); })}; invoke(t26310, NM(234), SITE(17414), t26311, uint32_t(2)); }); });
if (truthy(element(sp_14959, 4.0))) {
{
(void)({ const Value t26314 = g_14962; set(ctx_14749, NM(140), t26314, SITE(17415)); t26314; });
(void)({ const Value t26315 = TX(656); set(ctx_14749, NM(139), t26315, SITE(17416)); t26315; });
(void)({ const Value t26316 = element(sp_14959, 4.0); set(ctx_14749, NM(144), t26316, SITE(17417)); t26316; });
(void)({ const Value t26317 = ctx_14749; ({ const Value t26318[] = {element(sp_14959, 0.0)}; invoke(t26317, NM(145), SITE(17418), t26318, uint32_t(1)); }); });
(void)({ const double t26319 = 0.11; set(ctx_14749, NM(144), Value(t26319), SITE(17419)); t26319; });
(void)({ const Value t26320 = ctx_14749; invoke(t26320, NM(141), SITE(17420), nullptr, uint32_t(0)); });
(void)({ const Value t26321 = ctx_14749; ({ const Value t26322[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU21_1139)}; invoke(t26321, NM(158), SITE(17421), t26322, uint32_t(5)); }); });
(void)({ const Value t26323 = ctx_14749; invoke(t26323, NM(145), SITE(17422), nullptr, uint32_t(0)); });
(void)({ const Value t26324 = TX(72); set(ctx_14749, NM(139), t26324, SITE(17423)); t26324; });
(void)({ const Value t26327 = ({ const Value t26325[] = {({ const Value t26326[] = {m3_14960, TX(1482), Value(0.25)}; call(G.mix4_1170, undefined, t26326, uint32_t(3)); })}; call(tone3_14767, undefined, t26325, uint32_t(1)); }); set(ctx_14749, NM(49), t26327, SITE(17424)); t26327; });
(void)({ const Value t26328 = ctx_14749; invoke(t26328, NM(141), SITE(17425), nullptr, uint32_t(0)); });
(void)({ const Value t26329 = ctx_14749; ({ const Value t26330[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU21_1139)}; invoke(t26329, NM(158), SITE(17426), t26330, uint32_t(5)); }); });
(void)({ const Value t26331 = ctx_14749; invoke(t26331, NM(143), SITE(17427), nullptr, uint32_t(0)); });
(void)({ const Value t26334 = ({ const Value t26332[] = {({ const Value t26333[] = {m3_14960, TX(1482), Value(0.7)}; call(G.mix4_1170, undefined, t26333, uint32_t(3)); })}; call(tone3_14767, undefined, t26332, uint32_t(1)); }); set(ctx_14749, NM(49), t26334, SITE(17428)); t26334; });
(void)({ const Value t26335 = ctx_14749; invoke(t26335, NM(141), SITE(17429), nullptr, uint32_t(0)); });
(void)({ const Value t26336 = ctx_14749; ({ const Value t26337[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU21_1139)}; invoke(t26336, NM(158), SITE(17430), t26337, uint32_t(5)); }); });
(void)({ const Value t26338 = ctx_14749; invoke(t26338, NM(143), SITE(17431), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26339 = g_14962; set(ctx_14749, NM(49), t26339, SITE(17432)); t26339; });
if (truthy(element(sp_14959, 3.0))) {
{
(void)({ const Value t26340 = ctx_14749; ({ const Value t26341[] = {element(sp_14959, 3.0), TX(201)}; invoke(t26340, NM(143), SITE(17433), t26341, uint32_t(2)); }); });
if (truthy(({ const Value t26342 = get(o_14754, NM(1015), SITE(17434)); !truthy(t26342) ? t26342 : get(ctx_14749, NM(1100), SITE(17435)); }))) {
{
(void)({ const Value t26343 = ctx_14749; invoke(t26343, NM(54), SITE(17436), nullptr, uint32_t(0)); });
(void)({ const Value t26344 = ctx_14749; invoke(t26344, NM(141), SITE(17437), nullptr, uint32_t(0)); });
(void)({ const Value t26345 = ctx_14749; ({ const Value t26346[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t26345, NM(158), SITE(17438), t26346, uint32_t(5)); }); });
double hub2_14975 = (truthy(get(sp_14959, NM(1050), SITE(17439))) ? 0.1 : 0.3);
(void)({ const Value t26347 = ctx_14749; ({ const Value t26348[] = {Value(hub2_14975), Value(0.0)}; invoke(t26347, NM(148), SITE(17440), t26348, uint32_t(2)); }); });
(void)({ const Value t26349 = ctx_14749; ({ const Value t26350[] = {Value(0.0), Value(0.0), Value(hub2_14975), Value(0.0), Value(G.TAU21_1139)}; invoke(t26349, NM(158), SITE(17441), t26350, uint32_t(5)); }); });
(void)({ const Value t26351 = ctx_14749; ({ const Value t26352[] = {TX(201)}; invoke(t26351, NM(262), SITE(17442), t26352, uint32_t(1)); }); });
(void)({ const Value t26355 = f1615(back4_14961, ({ Value t26354 = ({ const Value t26353[] = {m3_14960}; call(G.lumOf_1178, undefined, t26353, uint32_t(1)); }); (num(t26354) * (truthy(get(sp_14959, NM(1050), SITE(17443))) ? 0.6 : 1.0)); }), ctx_14749); set(ctx_14749, NM(49), t26355, SITE(17444)); t26355; });
(void)({ const Value t26356 = ctx_14749; ({ const Value t26357[] = {element(sp_14959, 3.0), TX(201)}; invoke(t26356, NM(143), SITE(17445), t26357, uint32_t(2)); }); });
(void)({ const Value t26358 = ctx_14749; invoke(t26358, NM(61), SITE(17446), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_14959, NM(1050), SITE(17447)))) {
{
Value S37_14976 = get(sp_14959, NM(1050), SITE(17448)); Value up6_14978 = listed({Value(std::sin(back4_14961)), Value(std::cos(back4_14961))});
if (equal(lv_14762, Value(2.0))) {
{
(void)({ const Value t26359 = ctx_14749; invoke(t26359, NM(54), SITE(17449), nullptr, uint32_t(0)); });
(void)({ const Value t26360 = ctx_14749; ({ const Value t26361[] = {element(sp_14959, 3.0), TX(201)}; invoke(t26360, NM(262), SITE(17450), t26361, uint32_t(2)); }); });
(void)({ const Value t26364 = ({ const Value t26362[] = {({ const Value t26363[] = {m3_14960, TX(1482), Value(0.62)}; call(G.mix4_1170, undefined, t26363, uint32_t(3)); })}; call(tone3_14767, undefined, t26362, uint32_t(1)); }); set(ctx_14749, NM(140), t26364, SITE(17451)); t26364; });
for (Walk t26365(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t26365.next();) { const Value t26366 = listOf(t26365.now()); Value w_14991 = element(t26366, 0.0); Value v_14992 = element(t26366, 1.0);
{
(void)({ const Value t26367 = w_14991; set(ctx_14749, NM(144), t26367, SITE(17452)); t26367; });
(void)({ const double t26368 = ((num(base9_14777) * fin2_14764) * num(v_14992)); set(ctx_14749, NM(163), Value(t26368), SITE(17453)); t26368; });
(void)({ const Value t26369 = ctx_14749; ({ const Value t26370[] = {element(sp_14959, 0.0)}; invoke(t26369, NM(145), SITE(17454), t26370, uint32_t(1)); }); });
}
}
(void)({ const double t26371 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t26371), SITE(17455)); t26371; });
for (Walk t26372(listed({listed({Value(0.91), Value(0.04), TX(1524), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(205), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(259), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(205), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(259), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1524), Value(0.6)})})); t26372.next();) { const Value t26373 = listOf(t26372.now()); Value R4_14993 = element(t26373, 0.0); Value w_14994 = element(t26373, 1.0); Value h4_14995 = element(t26373, 2.0); Value v_14996 = element(t26373, 3.0);
{
(void)({ const Value t26374 = ctx_14749; invoke(t26374, NM(141), SITE(17456), nullptr, uint32_t(0)); });
{ double k2_14997 = 0.0;
for (; (k2_14997 < 5.0); (k2_14997 = (k2_14997 + 1.0))) {
{
double t_14998 = ({ double t26377 = ((G.TAU21_1139 / 4.0) - (back4_14961 * 0.0)); (t26377 + (({ double t26376 = k2_14997; (t26376 * G.TAU21_1139); }) / 5.0)); }); double e_14999 = 0.0;
(void)({ const Value t26378 = ctx_14749; ({ const Value t26379[] = {Value((num(R4_14993) * std::cos((t_14998 + e_14999)))), Value((num(R4_14993) * std::sin((t_14998 + e_14999))))}; invoke(t26378, NM(148), SITE(17457), t26379, uint32_t(2)); }); });
(void)({ const Value t26380 = ctx_14749; ({ const Value t26381[] = {Value(0.0), Value(0.0), R4_14993, Value((t_14998 + e_14999)), Value(((t_14998 + (G.TAU21_1139 / 5.0)) - e_14999))}; invoke(t26380, NM(158), SITE(17458), t26381, uint32_t(5)); }); });
}
} }
(void)({ const Value t26383 = ({ const Value t26382[] = {h4_14995}; call(tone3_14767, undefined, t26382, uint32_t(1)); }); set(ctx_14749, NM(140), t26383, SITE(17459)); t26383; });
(void)({ const Value t26384 = w_14994; set(ctx_14749, NM(144), t26384, SITE(17460)); t26384; });
(void)({ const Value t26385 = TX(656); set(ctx_14749, NM(139), t26385, SITE(17461)); t26385; });
(void)({ const double t26386 = ((num(base9_14777) * fin2_14764) * num(v_14996)); set(ctx_14749, NM(163), Value(t26386), SITE(17462)); t26386; });
(void)({ const Value t26387 = ctx_14749; invoke(t26387, NM(145), SITE(17463), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26388 = TX(72); set(ctx_14749, NM(139), t26388, SITE(17464)); t26388; });
(void)({ const Value t26389 = ctx_14749; invoke(t26389, NM(61), SITE(17465), nullptr, uint32_t(0)); });
(void)({ const double t26390 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t26390), SITE(17466)); t26390; });
(void)({ const Value t26391 = g_14962; set(ctx_14749, NM(49), t26391, SITE(17467)); t26391; });
(void)({ const Value t26392 = ctx_14749; ({ const Value t26393[] = {get(S37_14976, NM(1047), SITE(17468))}; invoke(t26392, NM(143), SITE(17469), t26393, uint32_t(1)); }); });
if (truthy(get(ctx_14749, NM(1100), SITE(17470)))) {
{
(void)({ const Value t26395 = f1615(back4_14961, (num(({ const Value t26394[] = {m3_14960}; call(G.lumOf_1178, undefined, t26394, uint32_t(1)); })) * 0.6), ctx_14749); set(ctx_14749, NM(49), t26395, SITE(17471)); t26395; });
(void)({ const Value t26396 = ctx_14749; ({ const Value t26397[] = {get(S37_14976, NM(1047), SITE(17472))}; invoke(t26396, NM(143), SITE(17473), t26397, uint32_t(1)); }); });
}
}
(void)({ const double t26398 = 0.012; set(ctx_14749, NM(144), Value(t26398), SITE(17474)); t26398; });
(void)({ const Value t26401 = ({ const Value t26399[] = {({ const Value t26400[] = {m3_14960, TX(1482), Value(0.6)}; call(G.mix4_1170, undefined, t26400, uint32_t(3)); })}; call(tone3_14767, undefined, t26399, uint32_t(1)); }); set(ctx_14749, NM(140), t26401, SITE(17475)); t26401; });
(void)({ const double t26402 = ((num(base9_14777) * fin2_14764) * 0.6); set(ctx_14749, NM(163), Value(t26402), SITE(17476)); t26402; });
(void)({ const Value t26403 = ctx_14749; ({ const Value t26404[] = {get(S37_14976, NM(1049), SITE(17477))}; invoke(t26403, NM(145), SITE(17478), t26404, uint32_t(1)); }); });
for (Walk t26405(listed({listed({Value(0.042), TX(259), Value(0.2)}), listed({Value(0.013), TX(259), Value(0.55)})})); t26405.next();) { const Value t26406 = listOf(t26405.now()); Value w_15000 = element(t26406, 0.0); Value h4_15001 = element(t26406, 1.0); Value v_15002 = element(t26406, 2.0);
{
(void)({ const Value t26407 = w_15000; set(ctx_14749, NM(144), t26407, SITE(17479)); t26407; });
(void)({ const Value t26409 = ({ const Value t26408[] = {h4_15001}; call(tone3_14767, undefined, t26408, uint32_t(1)); }); set(ctx_14749, NM(140), t26409, SITE(17480)); t26409; });
(void)({ const double t26410 = ((num(base9_14777) * fin2_14764) * num(v_15002)); set(ctx_14749, NM(163), Value(t26410), SITE(17481)); t26410; });
(void)({ const Value t26411 = ctx_14749; ({ const Value t26412[] = {get(S37_14976, NM(1048), SITE(17482))}; invoke(t26411, NM(145), SITE(17483), t26412, uint32_t(1)); }); });
}
}
(void)({ const Value t26414 = ({ const Value t26413[] = {TX(205)}; call(tone3_14767, undefined, t26413, uint32_t(1)); }); set(ctx_14749, NM(140), t26414, SITE(17484)); t26414; });
(void)({ const double t26415 = 0.036; set(ctx_14749, NM(144), Value(t26415), SITE(17485)); t26415; });
(void)({ const double t26416 = ((num(base9_14777) * fin2_14764) * 0.3); set(ctx_14749, NM(163), Value(t26416), SITE(17486)); t26416; });
(void)({ const Value t26417 = ctx_14749; invoke(t26417, NM(141), SITE(17487), nullptr, uint32_t(0)); });
{ double k2_15003 = 0.0;
for (; (k2_15003 < 5.0); (k2_15003 = (k2_15003 + 1.0))) {
{
double t_15004 = ({ double t26420 = (G.TAU21_1139 / 4.0); (t26420 + (({ double t26419 = k2_15003; (t26419 * G.TAU21_1139); }) / 5.0)); });
(void)({ const Value t26421 = ctx_14749; ({ const Value t26422[] = {Value((0.36 * std::cos(t_15004))), Value((0.36 * std::sin(t_15004)))}; invoke(t26421, NM(148), SITE(17488), t26422, uint32_t(2)); }); });
(void)({ const Value t26423 = ctx_14749; ({ const Value t26424[] = {Value((0.21 * std::cos(t_15004))), Value((0.21 * std::sin(t_15004)))}; invoke(t26423, NM(147), SITE(17489), t26424, uint32_t(2)); }); });
}
} }
(void)({ const Value t26425 = ctx_14749; invoke(t26425, NM(145), SITE(17490), nullptr, uint32_t(0)); });
}
}
const Value t26426 = listOf(get(S37_14976, NM(1102), SITE(17491))); Value N8_14979 = element(t26426, 0.0); Value R3_14980 = element(t26426, 1.0); Value size3_14981 = element(t26426, 2.0); Value from3_14982 = element(t26426, 3.0);
(void)({ const double t26427 = (num(base9_14777) * (equal(lv_14762, Value(2.0)) ? fin2_14764 : 0.6)); set(ctx_14749, NM(163), Value(t26427), SITE(17492)); t26427; });
{ double k2_15005 = 0.0;
for (; less(Value(k2_15005), N8_14979, 0); (k2_15005 = (k2_15005 + 1.0))) {
{
double t_15006 = (({ Value t26429 = add(from3_14982, Value(((k2_15005 * 360.0) / num(N8_14979)))); (num(t26429) * G.TAU21_1139); }) / 360.0); double x2_15007 = ((num(R3_14980) / 100.0) * std::cos(t_15006)); double y2_15008 = ((num(R3_14980) / 100.0) * std::sin(t_15006)); double z_15009 = (num(size3_14981) / 100.0);
(void)({ const Value t26430 = ctx_14749; invoke(t26430, NM(141), SITE(17493), nullptr, uint32_t(0)); });
(void)({ const Value t26431 = ctx_14749; ({ const Value t26432[] = {Value(x2_15007), Value(y2_15008), Value((z_15009 * 1.25)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26431, NM(158), SITE(17494), t26432, uint32_t(5)); }); });
(void)({ const Value t26434 = ({ const Value t26433[] = {TX(1525)}; call(tone3_14767, undefined, t26433, uint32_t(1)); }); set(ctx_14749, NM(49), t26434, SITE(17495)); t26434; });
(void)({ const Value t26435 = ctx_14749; invoke(t26435, NM(143), SITE(17496), nullptr, uint32_t(0)); });
(void)({ const Value t26436 = ctx_14749; invoke(t26436, NM(141), SITE(17497), nullptr, uint32_t(0)); });
(void)({ const Value t26437 = ctx_14749; ({ const Value t26438[] = {Value(x2_15007), Value(y2_15008), Value((z_15009 * 0.86)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26437, NM(158), SITE(17498), t26438, uint32_t(5)); }); });
(void)({ const Value t26441 = ({ double t26439 = (x2_15007 + ((num(element(up6_14978, 0.0)) * z_15009) * 0.3)); double t26440 = (y2_15008 + ((num(element(up6_14978, 1.0)) * z_15009) * 0.3)); f1621(t26439, t26440, z_15009, listed({listed({Value(0.0), TX(1526)}), listed({Value(0.55), TX(1527)}), listed({Value(1.0), TX(1528)})}), ctx_14749, tone3_14767); }); set(ctx_14749, NM(49), t26441, SITE(17499)); t26441; });
(void)({ const Value t26442 = ctx_14749; invoke(t26442, NM(143), SITE(17500), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26443 = base9_14777; set(ctx_14749, NM(163), t26443, SITE(17501)); t26443; });
double c2_14983 = (num(element(get(S37_14976, NM(570), SITE(17502)), 0.0)) / 100.0);
(void)({ const Value t26444 = ctx_14749; invoke(t26444, NM(141), SITE(17503), nullptr, uint32_t(0)); });
(void)({ const Value t26445 = ctx_14749; ({ const Value t26446[] = {Value(0.0), Value(0.0), Value((c2_14983 * 1.12)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26445, NM(158), SITE(17504), t26446, uint32_t(5)); }); });
(void)({ const Value t26449 = ({ const Value t26447[] = {({ const Value t26448[] = {m3_14960, TX(1482), Value(0.55)}; call(G.mix4_1170, undefined, t26448, uint32_t(3)); })}; call(tone3_14767, undefined, t26447, uint32_t(1)); }); set(ctx_14749, NM(49), t26449, SITE(17505)); t26449; });
(void)({ const Value t26450 = ctx_14749; invoke(t26450, NM(143), SITE(17506), nullptr, uint32_t(0)); });
(void)({ const Value t26451 = ctx_14749; invoke(t26451, NM(141), SITE(17507), nullptr, uint32_t(0)); });
(void)({ const Value t26452 = ctx_14749; ({ const Value t26453[] = {Value(0.0), Value(0.0), Value(c2_14983), Value(0.0), Value(G.TAU21_1139)}; invoke(t26452, NM(158), SITE(17508), t26453, uint32_t(5)); }); });
(void)({ const Value t26458 = ({ double t26456 = ((num(element(up6_14978, 0.0)) * c2_14983) * 0.4); double t26457 = ((num(element(up6_14978, 1.0)) * c2_14983) * 0.4); f1621(t26456, t26457, (c2_14983 * 1.5), listed({listed({Value(0.0), ({ const Value t26454[] = {element(get(S37_14976, NM(570), SITE(17509)), 1.0), TX(259), Value(0.25)}; call(G.mix4_1170, undefined, t26454, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_14976, NM(570), SITE(17510)), 1.0)}), listed({Value(1.0), ({ const Value t26455[] = {element(get(S37_14976, NM(570), SITE(17511)), 1.0), TX(1482), Value(0.3)}; call(G.mix4_1170, undefined, t26455, uint32_t(3)); })})}), ctx_14749, tone3_14767); }); set(ctx_14749, NM(49), t26458, SITE(17512)); t26458; });
(void)({ const Value t26459 = ctx_14749; invoke(t26459, NM(143), SITE(17513), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t26460 = ctx_14749; invoke(t26460, NM(141), SITE(17514), nullptr, uint32_t(0)); });
(void)({ const Value t26461 = ctx_14749; ({ const Value t26462[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t26461, NM(158), SITE(17515), t26462, uint32_t(5)); }); });
(void)({ const Value t26463 = ctx_14749; invoke(t26463, NM(143), SITE(17516), nullptr, uint32_t(0)); });
if (less(element(sp_14959, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t26464 = G.VOID_1144; set(ctx_14749, NM(49), t26464, SITE(17517)); t26464; });
(void)({ const Value t26465 = ctx_14749; ({ const Value t26466[] = {element(sp_14959, 0.0)}; invoke(t26465, NM(143), SITE(17518), t26466, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// f3 44422
Value w1660(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15410 = c.fn->held_()[0]; const double W8_15400 = num(c.fn->held_()[1]); const double e_15411 = num(c.fn->held_()[2]);  Value x_15412 = c[0]; Value y_15413 = c[1]; Value o_15414 = c[2]; 
(void)({ const Value t27369[] = {x_15412, y_15413, o_15414}; call(q2_15410, undefined, t27369, uint32_t(3)); });
(void)(G.A_1221 = Value(({ Value t27373 = G.A_1221; (num(t27373) * ({ Value t27372 = ({ const Value t27370[] = {Value(Jmin(num(x_15412), (W8_15400 - num(x_15412)))), Value(0.0), Value(e_15411)}; call(G.ease_28, undefined, t27370, uint32_t(3)); }); (num(t27372) * (1.0 - num(({ const Value t27371[] = {y_15413, Value(0.95), Value(0.998)}; call(G.ease_28, undefined, t27371, uint32_t(3)); })))); })); })));
return undefined;
}
// at14 50092
Value f1823(Value X_16920, Value Q_16889, Value X02_16891, Value dX_16893, Value M7_16890) { Globals& G = *now_; 
return ({ const Value t30163 = element(Q_16889, ({ const Value t30162[] = {Value(Jround(((num(X_16920) - num(X02_16891)) / num(dX_16893)))), Value(0.0), M7_16890}; call(G.clamp10_1448, undefined, t30162, uint32_t(3)); })); truthy(t30163) ? t30163 : element(Q_16889, 0.0); });
}
Value w1823(const Call& c) { (void)c; const Value Q_16889 = c.fn->held_()[0]; const Value X02_16891 = c.fn->held_()[1]; const Value dX_16893 = c.fn->held_()[2]; const Value M7_16890 = c.fn->held_()[3]; return Value(f1823(c[0], Q_16889, X02_16891, dX_16893, M7_16890)); }
// function 50169
Value w1841(const Call& c) { (void)c;   Box* l_16987 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_16988 = c[0]; 
return Value(({ Value t30245 = get(q2_16988, NM(97), SITE(19648)); less(t30245, add(l_16987->v, Value(0.55)), 1); }));
}
// up6 50740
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
// function 50808
Value w1900(const Call& c) { (void)c;   const Value M22_17295 = c.fn->held_()[0]; const double grey_17289 = num(c.fn->held_()[1]); const Value land_17296 = c.fn->held_()[2]; const Value dusty2_17291 = c.fn->held_()[3]; const double share__17290 = num(c.fn->held_()[4]);  Value o_17424 = c[0]; 
return f1897(o_17424, M22_17295, grey_17289, land_17296, dusty2_17291, share__17290);
}
// function 53389
Value w1993(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34332 = c2_17714->v; invoke(t34332, NM(143), SITE(22108), nullptr, uint32_t(0)); });
}
// red 53555
Value f2020(Value x_18708, Value yy_18709, Value a2_18710, Box* L2_17771, double m3_18681, double haze2_18685, Box* c2_17714, Box* X_18682, Box* y_18683) { Globals& G = *now_; if (missing(a2_18710)) a2_18710 = Value(1.0); 
if (less(get(L2_17771->v, NM(189), SITE(22598)), Value(0.02), 0)) {
return undefined;
}
Value q2_18711 = ({ const Value t35181[] = {Value(((1.6 * m3_18681) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp_25, undefined, t35181, uint32_t(3)); });
(void)({ Value t35184 = c2_17714->v; ({ const Value t35183 = ({ const Value t35182[] = {G.RED5_1544, Value(((num(get(L2_17771->v, NM(189), SITE(22599))) * num(a2_18710)) * (0.9 - (0.5 * haze2_18685))))}; call(G.css_1467, undefined, t35182, uint32_t(2)); }); set(t35184, NM(49), t35183, SITE(22600)); t35183; }); });
(void)({ const Value t35185 = c2_17714->v; ({ const Value t35186[] = {Value(({ Value t35188 = ({ Value t35187 = X_18682->v; add(t35187, Value((num(x_18708) * m3_18681))); }); (num(t35188) - (num(q2_18711) / 2.0)); })), Value(({ double t35190 = ({ Value t35189 = y_18683->v; (num(t35189) - (num(yy_18709) * m3_18681)); }); (t35190 - (num(q2_18711) / 2.0)); })), q2_18711, q2_18711}; invoke(t35185, NM(243), SITE(22601), t35186, uint32_t(4)); }); });
return undefined;
}
Value w2020(const Call& c) { (void)c; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18681 = num(c.fn->held_()[1]); const double haze2_18685 = num(c.fn->held_()[2]); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_18682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_18683 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2020(c[0], c[1], c[2], L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683)); }
// function 52474
Value w2210(const Call& c) { (void)c;   Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19930 = c[0]; 
return ({ const Value t37974 = get(element(RG_17728->v, q2_19930), NM(439), SITE(24237)); !truthy(t37974) ? t37974 : get(element(RG_17728->v, q2_19930), NM(400), SITE(24238)); });
}
// inTown2 54932
Value f2248(Value X_20124, Box* near13_17854) { 
return ({ const Value t38100 = near13_17854->v; ({ const Value t38101[] = {Value(function(w2249, "", 1, {X_20124}, 2))}; invoke(t38100, NM(8), SITE(24303), t38101, uint32_t(1)); }); });
}
// over7 59183
Value f2337(Value K_20680, Value n3_20681, Value z_20682, Value i0_20683, Value N8_20684, Value x02_20685, Value dx_20686, Value SP_20687, Value Y_20688) { Globals& G = *now_; 
Value A3_20689 = ({ Value t39277 = get(K_20680, NM(351), SITE(25175)); element(t39277, get(K_20680, NM(352), SITE(25176))); }); Value B12_20690 = ({ Value t39278 = get(K_20680, NM(351), SITE(25177)); element(t39278, get(K_20680, NM(354), SITE(25178))); }); const Value t39279 = K_20680; needObject(t39279); Value c2_20691 = get(t39279, NM(110), SITE(25179)); Value css11_20692 = get(t39279, NM(198), SITE(25180)); Value mixc14_20693 = get(t39279, NM(199), SITE(25181)); Value L2_20694 = get(t39279, NM(154), SITE(25182));
Value steep2_20695 = (less(z_20682, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t39283 = less(z_20682, Value(90.0), 1); !t39283 ? Value(t39283) : ({ const Value t39282 = get(A3_20689, NM(1361), SITE(25186)); truthy(t39282) ? t39282 : get(B12_20690, NM(1361), SITE(25187)); }); })) ? ({ const Value t39280 = get(K_20680, NM(101), SITE(25183)); ({ const Value t39281[] = {get(K_20680, NM(64), SITE(25184)), Value(function(w2338, "", 1, {}, 2))}; invoke(t39280, NM(274), SITE(25185), t39281, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_20682, Value(800.0), 1)) {
(void)f2339(Value(function(w2340, "", 0, {K_20680, n3_20681, z_20682, i0_20683, N8_20684, x02_20685, SP_20687, Y_20688}, 2)), steep2_20695, c2_20691);
}
if (truthy(({ const Value t39285 = element(G.ROW3_1758, z_20682); !truthy(t39285) ? t39285 : ({ const Value t39284 = get(A3_20689, NM(1493), SITE(25188)); truthy(t39284) ? t39284 : get(B12_20690, NM(1493), SITE(25189)); }); }))) {
(void)f2331(K_20680, n3_20681, z_20682, i0_20683, N8_20684, x02_20685, dx_20686, SP_20687, Y_20688);
}
if (truthy(({ const bool t39287 = equal(z_20682, Value(1800.0)); !t39287 ? Value(t39287) : ({ const Value t39286 = get(A3_20689, NM(314), SITE(25190)); truthy(t39286) ? t39286 : get(B12_20690, NM(314), SITE(25191)); }); }))) {
{
(void)({ const Value t39288 = c2_20691; invoke(t39288, NM(141), SITE(25192), nullptr, uint32_t(0)); });
bool any2_20700 = false;
double G15_20701 = 9000.0; Value sd_20702 = get(get(K_20680, NM(101), SITE(25193)), NM(86), SITE(25194));
{ double i_20703 = (std::floor(((num(i0_20683) * num(dx_20686)) / G15_20701)) - 1.0);
for (; ({ double t39290 = i_20703; (t39290 <= std::ceil(((num(add(i0_20683, N8_20684)) * num(dx_20686)) / G15_20701))); }); (i_20703 = (i_20703 + 1.0))) {
{
double X_20704 = ((i_20703 + 0.5) * G15_20701);
if ((less(({ const Value t39291[] = {sd_20702, Value(1801.0), Value(i_20703)}; call(G.hash_29, undefined, t39291, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t39292 = get(K_20680, NM(101), SITE(25195)); ({ const Value t39293[] = {Value(X_20704), Value(function(w2341, "", 1, {}, 2))}; invoke(t39292, NM(274), SITE(25196), t39293, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_20705 = (2600.0 + (1800.0 * num(({ const Value t39294[] = {sd_20702, Value(1802.0), Value(i_20703)}; call(G.hash_29, undefined, t39294, uint32_t(3)); })))); Value xa_20706 = ({ const Value t39295 = K_20680; ({ const Value t39296[] = {Value((X_20704 - (w_20705 / 2.0))), z_20682}; invoke(t39295, NM(268), SITE(25197), t39296, uint32_t(2)); }); }); Value xb_20707 = ({ const Value t39297 = K_20680; ({ const Value t39298[] = {Value((X_20704 + (w_20705 / 2.0))), z_20682}; invoke(t39297, NM(268), SITE(25198), t39298, uint32_t(2)); }); });
if ((less(xb_20707, get(get(K_20680, NM(212), SITE(25199)), NM(0), SITE(25200)), 0) || less(xa_20706, get(K_20680, NM(272), SITE(25201)), 1))) {
continue;
}

{ double e_20711 = 0.0;
for (; (e_20711 <= 16.0); (e_20711 = (e_20711 + 1.0))) {
{
Value x_20712 = ({ const Value t39300[] = {xa_20706, xb_20707, Value((e_20711 / 16.0))}; call(G.mix_26, undefined, t39300, uint32_t(3)); });
(void)({ const Value t39301 = c2_20691; const Value t39302 = element(t39301, (truthy(e_20711) ? TX(89) : TX(90))); ({ const Value t39303[] = {x_20712, Value((({ Value t39304 = f2342(x_20712, Y_20688, x02_20685, SP_20687, N8_20684); Jmax(num(t39304), num(add(get(K_20680, NM(587), SITE(25202)), Value(1.0)))); }) + 1.2))}; call(t39302, t39301, t39303, uint32_t(2)); }); });
}
} }
(void)({ const Value t39305 = c2_20691; ({ const Value t39306[] = {Value((num(xb_20707) - 14.0)), add(get(K_20680, NM(587), SITE(25203)), Value(9.0))}; invoke(t39305, NM(147), SITE(25204), t39306, uint32_t(2)); }); });
(void)({ const Value t39307 = c2_20691; ({ const Value t39308[] = {add(xa_20706, Value(22.0)), add(get(K_20680, NM(587), SITE(25205)), Value(9.0))}; invoke(t39307, NM(147), SITE(25206), t39308, uint32_t(2)); }); });
(void)({ const Value t39309 = c2_20691; invoke(t39309, NM(146), SITE(25207), nullptr, uint32_t(0)); });
(void)(any2_20700 = true);
}
} }
if (any2_20700) {
{
(void)({ const Value t39315 = ({ const Value t39310[] = {({ const Value t39311[] = {get(L2_20694, NM(63), SITE(25208)), ({ const Value t39312 = L2_20694; ({ const Value t39313[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t39312, NM(237), SITE(25209), t39313, uint32_t(1)); }); }), Value(({ double t39314 = (0.3 + (0.12 * num(get(L2_20694, NM(299), SITE(25210))))); (t39314 + (0.62 * num(get(L2_20694, NM(231), SITE(25211))))); }))}; call(mixc14_20693, undefined, t39311, uint32_t(3)); }), Value(0.82)}; call(css11_20692, undefined, t39310, uint32_t(2)); }); set(c2_20691, NM(49), t39315, SITE(25212)); t39315; });
(void)({ const Value t39316 = c2_20691; invoke(t39316, NM(143), SITE(25213), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t39318 = equal(z_20682, Value(260.0)); !t39318 ? Value(t39318) : ({ const Value t39317 = get(A3_20689, NM(1049), SITE(25214)); truthy(t39317) ? t39317 : get(B12_20690, NM(1049), SITE(25215)); }); }))) {
{
double m3_20713 = ({ Value t39319 = get(K_20680, NM(166), SITE(25216)); (num(t39319) / num(add(z_20682, get(K_20680, NM(257), SITE(25217))))); });
(void)({ const Value t39320 = c2_20691; invoke(t39320, NM(141), SITE(25218), nullptr, uint32_t(0)); });
Box* pen__20715 = box(Value(false));

(void)f2345((-0.6), pen__20715, N8_20684, i0_20683, dx_20686, c2_20691, x02_20685, SP_20687, Y_20688, m3_20713, K_20680);
(void)({ const Value t39326 = ({ const Value t39321[] = {({ const Value t39322 = K_20680; ({ const Value t39323[] = {z_20682, ({ const Value t39324 = L2_20694; ({ const Value t39325[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t39324, NM(237), SITE(25219), t39325, uint32_t(1)); }); })}; invoke(t39322, NM(256), SITE(25220), t39323, uint32_t(2)); }); }), Value(0.9)}; call(css11_20692, undefined, t39321, uint32_t(2)); }); set(c2_20691, NM(140), t39326, SITE(25221)); t39326; });
(void)({ const double t39327 = Jmax(1.6, (1.7 * m3_20713)); set(c2_20691, NM(144), Value(t39327), SITE(25222)); t39327; });
(void)({ const Value t39328 = c2_20691; invoke(t39328, NM(145), SITE(25223), nullptr, uint32_t(0)); });
(void)({ const Value t39329 = c2_20691; invoke(t39329, NM(141), SITE(25224), nullptr, uint32_t(0)); });
(void)f2345(0.45, pen__20715, N8_20684, i0_20683, dx_20686, c2_20691, x02_20685, SP_20687, Y_20688, m3_20713, K_20680);
(void)({ const Value t39332 = ({ const Value t39330[] = {({ const Value t39331[] = {get(K_20680, NM(204), SITE(25225)), get(L2_20694, NM(246), SITE(25226)), Value(0.3)}; call(mixc14_20693, undefined, t39331, uint32_t(3)); }), Value(0.7)}; call(css11_20692, undefined, t39330, uint32_t(2)); }); set(c2_20691, NM(140), t39332, SITE(25227)); t39332; });
(void)({ const double t39333 = 0.8; set(c2_20691, NM(144), Value(t39333), SITE(25228)); t39333; });
(void)({ const Value t39334 = c2_20691; invoke(t39334, NM(145), SITE(25229), nullptr, uint32_t(0)); });
(void)({ const Value t39335 = c2_20691; invoke(t39335, NM(141), SITE(25230), nullptr, uint32_t(0)); });
{ double i_20721 = std::floor(((num(i0_20683) * num(dx_20686)) / 48.0));
for (; ({ double t39337 = i_20721; (t39337 < ((num(add(i0_20683, N8_20684)) * num(dx_20686)) / 48.0)); }); (i_20721 = (i_20721 + 1.0))) {
{
double X_20722 = (i_20721 * 48.0);
if (!f2343(X_20722, K_20680)) {
continue;
}
Value x_20723 = ({ const Value t39338 = K_20680; ({ const Value t39339[] = {Value(X_20722), z_20682}; invoke(t39338, NM(268), SITE(25231), t39339, uint32_t(2)); }); }); Value y_20724 = element(Y_20688, ({ const Value t39340[] = {Value(Jround(((num(x_20723) - num(x02_20685)) / num(SP_20687)))), Value(0.0), Value((num(N8_20684) - 1.0))}; call(G.clamp_25, undefined, t39340, uint32_t(3)); }));
(void)({ const Value t39341 = c2_20691; ({ const Value t39342[] = {x_20723, y_20724}; invoke(t39341, NM(148), SITE(25232), t39342, uint32_t(2)); }); });
(void)({ const Value t39343 = c2_20691; ({ const Value t39344[] = {x_20723, Value((num(y_20724) - (6.4 * m3_20713)))}; invoke(t39343, NM(147), SITE(25233), t39344, uint32_t(2)); }); });
(void)({ const Value t39345 = c2_20691; ({ const Value t39346[] = {Value((num(x_20723) - (1.2 * m3_20713))), Value((num(y_20724) - (5.9 * m3_20713)))}; invoke(t39345, NM(148), SITE(25234), t39346, uint32_t(2)); }); });
(void)({ const Value t39347 = c2_20691; ({ const Value t39348[] = {add(x_20723, Value((1.2 * m3_20713))), Value((num(y_20724) - (5.9 * m3_20713)))}; invoke(t39347, NM(147), SITE(25235), t39348, uint32_t(2)); }); });
}
} }
(void)({ const Value t39351 = ({ const Value t39349[] = {({ const Value t39350[] = {get(K_20680, NM(204), SITE(25236)), get(L2_20694, NM(246), SITE(25237)), Value(0.35)}; call(mixc14_20693, undefined, t39350, uint32_t(3)); }), Value(0.55)}; call(css11_20692, undefined, t39349, uint32_t(2)); }); set(c2_20691, NM(140), t39351, SITE(25238)); t39351; });
(void)({ const double t39352 = 0.8; set(c2_20691, NM(144), Value(t39352), SITE(25239)); t39352; });
(void)({ const Value t39353 = c2_20691; invoke(t39353, NM(145), SITE(25240), nullptr, uint32_t(0)); });
}
}
if (((less(z_20682, Value(900.0), 0) && less(z_20682, Value(90.0), 1)) && less(get(L2_20694, NM(231), SITE(25241)), Value(0.05), 1))) {
(void)f2339(Value(function(w2346, "", 0, {K_20680, n3_20681, z_20682, i0_20683, N8_20684, x02_20685, dx_20686, SP_20687, Y_20688}, 2)), steep2_20695, c2_20691);
}
if (truthy(({ const Value t39360 = ({ const Value t39359 = ({ const Value t39357 = ({ const Value t39356 = ({ const Value t39355 = ({ const bool t39354 = equal(z_20682, Value(68.0)); !t39354 ? Value(t39354) : get(A3_20689, NM(458), SITE(25242)); }); !truthy(t39355) ? t39355 : Value(!truthy(get(A3_20689, NM(79), SITE(25243)))); }); !truthy(t39356) ? t39356 : Value(!truthy(get(A3_20689, NM(396), SITE(25244)))); }); !truthy(t39357) ? t39357 : Value(!truthy(get(A3_20689, NM(400), SITE(25245)))); }); !truthy(t39359) ? t39359 : Value(!truthy(get(({ Value t39358 = get(K_20680, NM(351), SITE(25246)); element(t39358, get(K_20680, NM(354), SITE(25247))); }), NM(400), SITE(25248)))); }); !truthy(t39360) ? t39360 : Value(!truthy(get(K_20680, NM(393), SITE(25249)))); }))) {
(void)f2352(K_20680, Y_20688, i0_20683, N8_20684, x02_20685, dx_20686, SP_20687);
}
return undefined;
}
Value w2337(const Call& c) { (void)c;  return Value(f2337(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 61311
Value w2451(const Call& c) { (void)c;   const double w_21417 = num(c.fn->held_()[0]); const double g_21425 = num(c.fn->held_()[1]);  Value b_21437 = c[0]; 
return listed({listed({Value(((w_21417 - g_21425) + 0.7)), b_21437}), listed({Value((w_21417 - 0.7)), b_21437})});
}
// eyes 67447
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
// function 68585
Value w2576(const Call& c) { (void)c;   const Value c2_22302 = c.fn->held_()[0]; const Value PX_22306 = c.fn->held_()[1]; const Value PY_22307 = c.fn->held_()[2]; const Value world_22308 = c.fn->held_()[3];  const Value t42890 = listOf(c[0]); Value X_22349 = element(t42890, 0.0); Value z_22350 = element(t42890, 1.0); Value i_22351 = c[1]; 
return ({ const Value t42891 = c2_22302; const Value t42892 = element(t42891, (truthy(i_22351) ? TX(89) : TX(90))); ({ const Value t42893[] = {({ const Value t42894[] = {X_22349, z_22350}; call(PX_22306, undefined, t42894, uint32_t(2)); }), f2574(X_22349, z_22350, PY_22307, world_22308)}; call(t42892, t42891, t42893, uint32_t(2)); }); });
}
// function 68793
Value w2581(const Call& c) { (void)c;   const Value area5_22406 = c.fn->held_()[0]; const Value P14_22402 = c.fn->held_()[1]; const double m3_22399 = num(c.fn->held_()[2]);  Value l_22411 = c[0]; Value f3_22412 = c[1]; Value t42969 = c[2]; if (t42969.undef()) t42969 = Value(true); Value s2_22413 = t42969; 
Value a2_22414 = Value(1000000000.0); Value b_22415 = Value((-1000000000.0)); Value c2_22416 = Value(1000000000.0); Value d_22417 = Value((-1000000000.0));
if (truthy(s2_22413)) {
for (Walk t42970(l_22411); t42970.next();) { Value p_22418 = t42970.now();
{
if (({ Value t42971 = element(p_22418, 0.0); less(t42971, a2_22414, 0); })) {
(void)(a2_22414 = element(p_22418, 0.0));
}
if (({ Value t42972 = element(p_22418, 0.0); less(t42972, b_22415, 1); })) {
(void)(b_22415 = element(p_22418, 0.0));
}
if (({ Value t42973 = element(p_22418, 1.0); less(t42973, c2_22416, 0); })) {
(void)(c2_22416 = element(p_22418, 1.0));
}
if (({ Value t42974 = element(p_22418, 1.0); less(t42974, d_22417, 1); })) {
(void)(d_22417 = element(p_22418, 1.0));
}
}
}
}
(void)({ const Value t42975 = area5_22406; ({ const Value t42976[] = {P14_22402, l_22411, f3_22412, ({ const Value t42980 = s2_22413; !truthy(t42980) ? t42980 : Value(((({ double t42979 = ({ Value t42977 = b_22415; (num(t42977) - num(a2_22414)); }); Jmax(t42979, ({ Value t42978 = d_22417; (num(t42978) - num(c2_22416)); })); }) * m3_22399) > 8.0)); })}; invoke(t42975, NM(280), SITE(27462), t42976, uint32_t(4)); }); });
return undefined;
}
// sells 72406
Value f2723(double a2_23591, double b_23592, double h4_23593, Value P14_23576, bool open10_23586, Value K_23575, Value L2_23582, Value wood4_23588, double i_23579, Value mat5_23578, bool big3_23583, Value r_23577, double X_23581, double w_23584) { Globals& G = *now_; 
(void)({ const Value t45486 = P14_23576; ({ const Value t45487[] = {Value(a2_23591), Value(0.1), Value((b_23592 - a2_23591)), Value(h4_23593), (open10_23586 ? ({ const Value t45488 = K_23575; ({ const Value t45489[] = {({ const Value t45490 = K_23575; ({ const Value t45491[] = {({ const Value t45492 = L2_23582; ({ const Value t45493[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t45492, NM(237), SITE(28911), t45493, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L2_23582, NM(189), SITE(28912)))))}; invoke(t45490, NM(199), SITE(28913), t45491, uint32_t(3)); }); })}; invoke(t45488, NM(198), SITE(28914), t45489, uint32_t(1)); }); }) : wood4_23588)}; invoke(t45486, NM(212), SITE(28915), t45487, uint32_t(5)); }); });
if (open10_23586) {
{ double e_23594 = 0.0;
for (; (e_23594 < ((b_23592 - a2_23591) / 0.8)); (e_23594 = (e_23594 + 1.0))) {
{
double x_23595 = ((a2_23591 + 0.2) + (e_23594 * 0.78)); Value k_23596 = ({ const Value t45495[] = {Value(i_23579), Value(e_23594)}; call(G.hash_29, undefined, t45495, uint32_t(2)); });
if (less(k_23596, Value(0.55), 0)) {
(void)({ const Value t45496 = P14_23576; ({ const Value t45497[] = {Value(x_23595), Value((h4_23593 - 1.1)), Value(0.5), Value(1.0), ({ const Value t45498[] = {({ Value t45499 = G.FRUIT3_2130; element(t45499, Jmod(double(i32((i_23579 + e_23594)) & i32(255.0)), 5.0)); })}; call(mat5_23578, undefined, t45498, uint32_t(1)); }), Value(false)}; invoke(t45496, NM(212), SITE(28916), t45497, uint32_t(6)); }); });
} else {
(void)({ const Value t45500 = P14_23576; ({ const Value t45501[] = {Value(x_23595), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_23596)))), ({ const Value t45502[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_23578, undefined, t45502, uint32_t(1)); }), Value(false)}; invoke(t45500, NM(212), SITE(28917), t45501, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_23583) {
(void)({ const Value t45503 = P14_23576; ({ const Value t45504[] = {({ const Value t45505 = global(NM(136), SITE(28918)); ({ const Value t45506[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w2724, "", 2, {Value(a2_23591), Value(b_23592), Value(h4_23593)}, 2))}; invoke(t45505, NM(80), SITE(28919), t45506, uint32_t(2)); }); }), ({ const Value t45507[] = {K_23575, Value(0.3)}; call(G.shade5_2149, undefined, t45507, uint32_t(2)); }), Value(0.6)}; invoke(t45503, NM(213), SITE(28920), t45504, uint32_t(3)); }); });
}
}
if ((open10_23586 && less(({ const Value t45508[] = {Value(11.0)}; call(r_23577, undefined, t45508, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t45509 = K_23575; ({ const Value t45510[] = {Value((X_23581 + (w_23584 * (0.25 + (0.5 * num(({ const Value t45511[] = {Value(12.0)}; call(r_23577, undefined, t45511, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t45512 = object(3); copyInto(t45512, ({ const Value t45513 = K_23575; ({ const Value t45514[] = {Value(i_23579)}; invoke(t45513, NM(330), SITE(28921), t45514, uint32_t(1)); }); })); t45512->put(NM(95), (less(({ const Value t45515[] = {Value(13.0)}; call(r_23577, undefined, t45515, uint32_t(1)); }), Value(0.5), 0) ? TX(856) : TX(51))); t45512->put(NM(96), Value((less(({ const Value t45516[] = {Value(14.0)}; call(r_23577, undefined, t45516, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45512}; })}; invoke(t45509, NM(107), SITE(28922), t45510, uint32_t(3)); }); });
}
return undefined;
}
// function 74258
Value w2792(const Call& c) { (void)c;   const Value K_24196 = c.fn->held_()[0];  Value q2_24199 = c[0]; 
return Value(((equal(get(q2_24199, NM(9), SITE(29569)), TX(40)) && ({ double t46749 = (num(get(q2_24199, NM(64), SITE(29570))) - 700.0); less(Value(t46749), get(K_24196, NM(64), SITE(29571)), 0); })) && ({ Value t46750 = add(get(q2_24199, NM(65), SITE(29572)), Value(700.0)); less(t46750, get(K_24196, NM(64), SITE(29573)), 1); })));
}
// over13 78427
Value f2822(Value K_24594, Value n3_24595, Value z_24596, Value i0_24597, Value N8_24598, Value x02_24599, Value dx_24600, Value SP_24601, Value Y_24602) { Globals& G = *now_; 
if (truthy(({ const Value t47472[] = {K_24594, TX(192)}; call(G.either_2339, undefined, t47472, uint32_t(2)); }))) {
{
if (equal(z_24596, Value(3600.0))) {
(void)f2800(K_24594);
}
if (truthy(({ const Value t47476 = ({ const Value t47475 = ({ const Value t47473[] = {K_24594, TX(2027)}; call(G.either_2339, undefined, t47473, uint32_t(2)); }); truthy(t47475) ? t47475 : ({ const Value t47474[] = {K_24594, TX(2028)}; call(G.either_2339, undefined, t47474, uint32_t(2)); }); }); !truthy(t47476) ? t47476 : element(G.WALL2_2341, z_24596); }))) {
(void)f2802(K_24594, n3_24595, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602);
}
if (truthy(({ const bool t47480 = (equal(z_24596, Value(95.0)) || equal(z_24596, Value(68.0))); !t47480 ? Value(t47480) : ({ const Value t47479 = get(({ Value t47477 = get(K_24594, NM(351), SITE(30052)); element(t47477, get(K_24594, NM(352), SITE(30053))); }), NM(1273), SITE(30054)); truthy(t47479) ? t47479 : get(({ Value t47478 = get(K_24594, NM(351), SITE(30055)); element(t47478, get(K_24594, NM(354), SITE(30056))); }), NM(1273), SITE(30057)); }); }))) {
(void)f2664(K_24594, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602, G.SAND2_2312);
}
if (truthy(({ const bool t47482 = equal(z_24596, Value(95.0)); !t47482 ? Value(t47482) : ({ const Value t47481[] = {K_24594, TX(2027)}; call(G.either_2339, undefined, t47481, uint32_t(2)); }); }))) {
(void)f2807(K_24594);
}
}
}
if (truthy(({ const bool t47486 = (equal(z_24596, Value(3600.0)) || equal(z_24596, Value(7500.0))); !t47486 ? Value(t47486) : ({ const Value t47485 = ({ const Value t47483[] = {K_24594, TX(1973)}; call(G.either_2339, undefined, t47483, uint32_t(2)); }); truthy(t47485) ? t47485 : ({ const Value t47484[] = {K_24594, TX(40)}; call(G.either_2339, undefined, t47484, uint32_t(2)); }); }); }))) {
(void)f2804(K_24594, n3_24595, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602);
}
if (truthy(({ const Value t47487[] = {K_24594, TX(2030)}; call(G.either_2339, undefined, t47487, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2342, z_24596))) {
(void)f2815(K_24594, n3_24595, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602);
}
if (truthy(element(G.POOLS_2344, z_24596))) {
(void)f2817(K_24594, n3_24595, z_24596, i0_24597, N8_24598, dx_24600);
}
if (truthy(element(G.BLADES_2343, z_24596))) {
(void)f2819(K_24594, n3_24595, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602);
}
if (equal(z_24596, Value(68.0))) {
(void)f2810(K_24594);
}
}
}
if (truthy(({ const Value t47489 = ({ const Value t47488[] = {K_24594, TX(2031)}; call(G.either_2339, undefined, t47488, uint32_t(2)); }); !truthy(t47489) ? t47489 : element(G.ROWS_2_2345, z_24596); }))) {
(void)f2820(K_24594, n3_24595, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602);
}
return undefined;
}
Value w2822(const Call& c) { (void)c;  return Value(f2822(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 86054
Value w3008(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const Value U2_26011 = c.fn->held_()[2]; const Value it_26091 = c.fn->held_()[3]; const double C4_26089 = num(c.fn->held_()[4]); const double z_26086 = num(c.fn->held_()[5]); const Value r_26083 = c.fn->held_()[6]; const Value i_26082 = c.fn->held_()[7];   
return f2936(K_25996, Q_25997, U2_26011, it_26091, C4_26089, z_26086, r_26083, i_26082, G.KIOSK_2600);
}
// rock3 86415
Value f3066(double z_26352, double u_26353, Value K_26315, Value Q_26316, Value mixc14_26320, Value fog_26332, Value day17_26327) { 
return ({ Value t51714 = ({ const Value t51712[] = {f3061(u_26353, mixc14_26320, day17_26327), fog_26332, Value((u_26353 * 0.4))}; call(mixc14_26320, undefined, t51712, uint32_t(3)); }); f2966(K_26315, Q_26316, Value(z_26352), t51714, ({ const Value t51713[] = {f3062(u_26353, mixc14_26320, day17_26327), fog_26332, Value((u_26353 * 0.3))}; call(mixc14_26320, undefined, t51713, uint32_t(3)); })); });
}
// y 86753
Value f3090(Value X_26558, Value K_26544, Value Q_26545, double z_26546) { 
return ({ const Value t52269 = K_26544; ({ const Value t52270[] = {add(({ const Value t52271 = Q_26545; ({ const Value t52272[] = {X_26558}; invoke(t52271, NM(342), SITE(32846), t52272, uint32_t(1)); }); }), Value(0.4)), Value(z_26546)}; invoke(t52269, NM(269), SITE(32847), t52270, uint32_t(2)); }); });
}
// G15 86839
Value f3101(double X_26627, Value world_26615) { 
return ({ const Value t52427 = world_26615; ({ const Value t52428[] = {Value(X_26627)}; invoke(t52427, NM(344), SITE(32947), t52428, uint32_t(1)); }); });
}
// tar3 89407
Value f3245(Value K_27719) { Globals& G = *now_; 
for (Walk t54749(({ const Value t54750[] = {get(K_27719, NM(101), SITE(34401)), Value((num(get(K_27719, NM(99), SITE(34402))) - 60.0)), add(get(K_27719, NM(100), SITE(34403)), Value(60.0))}; call(G.domesNear_2512, undefined, t54750, uint32_t(3)); })); t54749.next();) { Value d_27729 = t54749.now();
(void)f3106(K_27719, made(SHAPE(511), {add(get(d_27729, NM(64), SITE(34404)), Value(2.0)), Value((num(get(d_27729, NM(65), SITE(34405))) - 2.0)), TX(1400)}));
}
if (truthy(get(K_27719, NM(106), SITE(34406)))) {
return undefined;
}
const Value t54751 = K_27719; needObject(t54751); Value c2_27720 = get(t54751, NM(110), SITE(34407)); Value L2_27721 = get(t54751, NM(154), SITE(34408)); Value PX_27722 = get(t54751, NM(268), SITE(34409)); Value PY_27723 = get(t54751, NM(269), SITE(34410)); Value css11_27724 = get(t54751, NM(198), SITE(34411)); Value mixc14_27725 = get(t54751, NM(199), SITE(34412)); Value world_27726 = get(t54751, NM(101), SITE(34413)); Value f3_27727 = get(t54751, NM(166), SITE(34414)); Value dz_27728 = get(t54751, NM(257), SITE(34415));
if (less(get(K_27719, NM(349), SITE(34416)), Value(1.4), 0)) {
{
Value l_27730 = Value(array()); double q2_27731 = (1.0 - (num(get(K_27719, NM(349), SITE(34417))) / 1.4));
{ Box* e_27732 = box(Value(0.0));
for (bool t54752 = false;; t54752 = true) { if (t54752) { e_27732 = box(e_27732->v); (e_27732->v = Value((num(e_27732->v) + 1.0)));
 } if (!less(e_27732->v, Value(3.0), 0)) break;
{
double z_27733 = ({ Value t54754 = ({ Value t54753 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t54753, e_27732->v); }); (num(t54754) - num((less(get(K_27719, NM(257), SITE(34419)), Value(0.0), 1) ? get(K_27719, NM(257), SITE(34418)) : Value(0.0)))); }); double m3_27734 = (num(f3_27727) / num(add(Value(z_27733), dz_27728)));
if (less(add(Value(z_27733), dz_27728), Value(12.0), 0)) {
continue;
}
double G15_27735 = 5.2; double a2_27736 = (std::floor((({ Value t54757 = get(K_27719, NM(64), SITE(34420)); (num(t54757) - (({ Value t54756 = ({ const Value t54755[] = {get(K_27719, NM(64), SITE(34421)), Value(z_27733)}; call(PX_27722, undefined, t54755, uint32_t(2)); }); (num(t54756) - num(get(get(K_27719, NM(212), SITE(34422)), NM(0), SITE(34423)))); }) / m3_27734)); }) / G15_27735)) - 1.0); double b_27737 = (std::ceil((num(({ Value t54760 = get(K_27719, NM(64), SITE(34424)); add(t54760, Value((({ Value t54759 = get(K_27719, NM(272), SITE(34425)); (num(t54759) - num(({ const Value t54758[] = {get(K_27719, NM(64), SITE(34426)), Value(z_27733)}; call(PX_27722, undefined, t54758, uint32_t(2)); }))); }) / m3_27734))); })) / G15_27735)) + 1.0);
{ Box* i_27738 = box(Value(a2_27736));
for (bool t54761 = false;; t54761 = true) { if (t54761) { i_27738 = box(i_27738->v); (i_27738->v = Value((num(i_27738->v) + 1.0)));
 } if (!less(i_27738->v, Value(b_27737), 2)) break;
{
double X_27740 = (num(({ Value t54762 = i_27738->v; add(t54762, f3246(1.0, world_27726, e_27732, i_27738)); })) * G15_27735);
if (truthy(({ const Value t54773 = ({ const Value t54770 = ({ const bool t54767 = (less(f3246(0.0, world_27726, e_27732, i_27738), Value(0.5), 1) || !truthy(({ const Value t54763 = K_27719; ({ const Value t54764[] = {Value(X_27740), Value(26.0)}; invoke(t54763, NM(277), SITE(34427), t54764, uint32_t(2)); }); }))); t54767 ? Value(t54767) : ({ const Value t54765 = get(K_27719, NM(183), SITE(34428)); ({ const Value t54766[] = {Value(function(w3247, "", 1, {Value(X_27740)}, 2))}; invoke(t54765, NM(8), SITE(34429), t54766, uint32_t(1)); }); }); }); truthy(t54770) ? t54770 : Value(less(({ const Value t54768 = get(K_27719, NM(63), SITE(34430)); ({ const Value t54769[] = {Value(X_27740), Value(30.0)}; invoke(t54768, NM(278), SITE(34431), t54769, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t54773) ? t54773 : Value(less(({ const Value t54771 = world_27726; ({ const Value t54772[] = {Value(X_27740), Value(function(w3248, "", 1, {}, 2))}; invoke(t54771, NM(274), SITE(34432), t54772, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_27741 = (0.25 + (0.9 * Jpow(num(f3246(2.0, world_27726, e_27732, i_27738)), 2.0)));
(void)({ const Value t54774 = l_27730; ({ const Value t54775[] = {listed({({ const Value t54776[] = {Value(X_27740), Value(z_27733)}; call(PX_27722, undefined, t54776, uint32_t(2)); }), add(({ const Value t54777[] = {({ const Value t54778 = world_27726; ({ const Value t54779[] = {Value(X_27740)}; invoke(t54778, NM(344), SITE(34433), t54779, uint32_t(1)); }); }), Value(z_27733)}; call(PY_27723, undefined, t54777, uint32_t(2)); }), Value(2.0)), Value((R3_27741 * m3_27734)), Value(((R3_27741 * m3_27734) * 0.2))})}; invoke(t54774, NM(5), SITE(34434), t54775, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_27730, SITE(34435)))) {
{

(void)f3249(1.14, 0.0, 0.0, c2_27720, l_27730);
(void)({ const Value t54782 = ({ const Value t54780[] = {({ const Value t54781[] = {get(K_27719, NM(342), SITE(34436)), G.WHITE22_2726, Value(0.14)}; call(mixc14_27725, undefined, t54781, uint32_t(3)); }), Value(q2_27731)}; call(css11_27724, undefined, t54780, uint32_t(2)); }); set(c2_27720, NM(49), t54782, SITE(34437)); t54782; });
(void)({ const Value t54783 = c2_27720; invoke(t54783, NM(143), SITE(34438), nullptr, uint32_t(0)); });
(void)f3249(1.0, 0.0, 0.0, c2_27720, l_27730);
(void)({ const Value t54786 = ({ const Value t54784[] = {({ const Value t54785[] = {get(K_27719, NM(342), SITE(34439)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L2_27721, NM(231), SITE(34440))))))}; call(mixc14_27725, undefined, t54785, uint32_t(3)); }), Value(q2_27731)}; call(css11_27724, undefined, t54784, uint32_t(2)); }); set(c2_27720, NM(49), t54786, SITE(34441)); t54786; });
(void)({ const Value t54787 = c2_27720; invoke(t54787, NM(143), SITE(34442), nullptr, uint32_t(0)); });
(void)f3249(0.72, ((-num(get(L2_27721, NM(91), SITE(34443)))) * 0.2), 0.2, c2_27720, l_27730);
(void)({ const Value t54790 = ({ const Value t54788[] = {({ const Value t54789[] = {get(K_27719, NM(342), SITE(34444)), G.BLACK19_2727, Value(0.14)}; call(mixc14_27725, undefined, t54789, uint32_t(3)); }), Value(q2_27731)}; call(css11_27724, undefined, t54788, uint32_t(2)); }); set(c2_27720, NM(49), t54790, SITE(34445)); t54790; });
(void)({ const Value t54791 = c2_27720; invoke(t54791, NM(143), SITE(34446), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3245(const Call& c) { (void)c;  return Value(f3245(c[0])); }
// function 91739
Value w3352(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_28566 = c.fn->held_()[0]; const double h4_28568 = num(c.fn->held_()[1]); const double w_28567 = num(c.fn->held_()[2]); const Value s2_28569 = c.fn->held_()[3];  Value K2_28585 = c[0]; Value P15_28586 = c[1]; 
return ({ const Value t56659[] = {K2_28585, P15_28586, add(a2_28566, Value(0.1)), Value((h4_28568 - 0.85)), Value((w_28567 - 0.2)), Value(0.8), ({ const Value t56660[] = {listed({TX(2201), TX(2221), TX(2222), TX(2223), TX(2205), TX(2224)}), s2_28569}; call(G.turnOf_2853, undefined, t56660, uint32_t(2)); }), (less(({ const Value t56661[] = {s2_28569, Value(8.0)}; call(G.hash_29, undefined, t56661, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2807, undefined, t56659, uint32_t(9)); });
}
// function 92080
Value w3392(const Call& c) { (void)c;     Value v_28821 = c[0]; 
return Value((num(v_28821) * 0.76));
}
// function 92716
Value w3460(const Call& c) { (void)c;   const double a2_29254 = num(c.fn->held_()[0]); const double w_29255 = num(c.fn->held_()[1]); const double y12_29263 = num(c.fn->held_()[2]);  Value __29274 = c[0]; Value e_29275 = c[1]; 
return listed({listed({Value((a2_29254 + (w_29255 * (0.1 + (0.1 * num(e_29275)))))), Value((y12_29263 + 0.8))}), listed({Value((a2_29254 + (w_29255 * (0.1 + (0.1 * num(e_29275)))))), Value((y12_29263 + 1.15))})});
}
// run9 94602
Value f3537(Value X_29914, double z_29915, double h4_29916, double w_29917, Value q2_29918, double a2_29919, Value PX_29902, double len_29910, Value K_29898, Value PY_29903, Value c2_29899, Value css11_29901, Value f3_29905, Value dz_29906, Value world_29904) { 
Value x02_29920 = ({ const Value t60288[] = {Value((num(X_29914) - len_29910)), Value(z_29915)}; call(PX_29902, undefined, t60288, uint32_t(2)); }); Value x12_29921 = ({ const Value t60289[] = {add(X_29914, Value(len_29910)), Value(z_29915)}; call(PX_29902, undefined, t60289, uint32_t(2)); });
if ((less(x12_29921, get(get(K_29898, NM(212), SITE(37282)), NM(0), SITE(37283)), 0) || less(x02_29920, get(K_29898, NM(272), SITE(37284)), 1))) {
return undefined;
}
Value y02_29922 = ({ const Value t60290[] = {add(f3536(Value((num(X_29914) - len_29910)), world_29904), Value(h4_29916)), Value(z_29915)}; call(PY_29903, undefined, t60290, uint32_t(2)); }); Value y12_29923 = ({ const Value t60291[] = {add(f3536(add(X_29914, Value(len_29910)), world_29904), Value(h4_29916)), Value(z_29915)}; call(PY_29903, undefined, t60291, uint32_t(2)); }); Value g_29924 = ({ const Value t60292 = c2_29899; ({ const Value t60293[] = {x02_29920, Value(0.0), x12_29921, Value(0.0)}; invoke(t60292, NM(233), SITE(37285), t60293, uint32_t(4)); }); });
(void)({ const Value t60294 = g_29924; ({ const Value t60295[] = {Value(0.0), ({ const Value t60296[] = {q2_29918, Value(0.0)}; call(css11_29901, undefined, t60296, uint32_t(2)); })}; invoke(t60294, NM(234), SITE(37286), t60295, uint32_t(2)); }); });
(void)({ const Value t60297 = g_29924; ({ const Value t60298[] = {Value(0.5), ({ const Value t60299[] = {q2_29918, Value(a2_29919)}; call(css11_29901, undefined, t60299, uint32_t(2)); })}; invoke(t60297, NM(234), SITE(37287), t60298, uint32_t(2)); }); });
(void)({ const Value t60300 = g_29924; ({ const Value t60301[] = {Value(1.0), ({ const Value t60302[] = {q2_29918, Value(0.0)}; call(css11_29901, undefined, t60302, uint32_t(2)); })}; invoke(t60300, NM(234), SITE(37288), t60301, uint32_t(2)); }); });
(void)({ const Value t60303 = c2_29899; invoke(t60303, NM(141), SITE(37289), nullptr, uint32_t(0)); });
(void)({ const Value t60304 = c2_29899; ({ const Value t60305[] = {x02_29920, y02_29922}; invoke(t60304, NM(148), SITE(37290), t60305, uint32_t(2)); }); });
(void)({ const Value t60306 = c2_29899; ({ const Value t60307[] = {x12_29921, y12_29923}; invoke(t60306, NM(147), SITE(37291), t60307, uint32_t(2)); }); });
(void)({ const Value t60308 = g_29924; set(c2_29899, NM(140), t60308, SITE(37292)); t60308; });
(void)({ const double t60310 = ({ double t60309 = (w_29917 * num(f3_29905)); (t60309 / num(add(Value(z_29915), dz_29906))); }); set(c2_29899, NM(144), Value(t60310), SITE(37293)); t60310; });
(void)({ const Value t60311 = c2_29899; invoke(t60311, NM(145), SITE(37294), nullptr, uint32_t(0)); });
return undefined;
}
// beginPath 97052
Value w3554(const Call& c) { (void)c; Value self = c.self;  Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told4_30048 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_30044 = c.fn->held_()[3];   
(void)(subs_30046->v = Value(array()));
(void)(cur_30047->v = null);
(void)(told4_30048->v = Value(false));
(void)({ const Value t60639 = get(own8_30044, NM(141), SITE(37478)); ({ const Value t60640[] = {self}; invoke(t60639, NM(280), SITE(37479), t60640, uint32_t(1)); }); });
return undefined;
}
// drop 98537
double f3651(Value w_30774, Value land_30775, Value X_30776, Value z_30777, Value side7_30778) { Globals& G = *now_; 
Value b_30779 = ({ const Value t61611[] = {w_30774, X_30776}; call(G.at8_3113, undefined, t61611, uint32_t(2)); });
if (!truthy(b_30779)) {
return 0.0;
}
double e_30780 = ({ double t61612 = (num(X_30776) - num(get(b_30779, NM(64), SITE(37930)))); Jmin(t61612, (num(get(b_30779, NM(65), SITE(37931))) - num(X_30776))); });
return ({ Value t61618 = ({ const Value t61613 = land_30775; ({ const Value t61614[] = {X_30776, z_30777, side7_30778}; invoke(t61613, NM(278), SITE(37932), t61614, uint32_t(3)); }); }); Jmax(num(t61618), ((e_30780 < 2.0) ? 0.0 : ({ double t61617 = ({ Value t61615 = get(b_30779, NM(430), SITE(37933)); Jmin(num(t61615), (G.HEAD2_3111 + ((e_30780 - 2.0) * 0.62))); }); (t61617 * (1.0 - num(({ const Value t61616[] = {Value(std::fabs((num(z_30777) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_28, undefined, t61616, uint32_t(3)); })))); }))); });
}
// function 98625
Value w3667(const Call& c) { (void)c;     Value v_30922 = c[0]; Value i_30923 = c[1]; 
return Value((num(v_30922) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_30923))));
}
// function 101796
Value w3768(const Call& c) { (void)c;   const Value r_31604 = c.fn->held_()[0];  Value q2_31618 = c[0]; 
return Value(((((((!equal(q2_31618, r_31604) && ({ Value t63133 = get(q2_31618, NM(304), SITE(38858)); less(t63133, get(r_31604, NM(304), SITE(38859)), 1); })) && ({ Value t63134 = get(q2_31618, NM(610), SITE(38860)); less(t63134, get(r_31604, NM(610), SITE(38861)), 0); })) && ({ Value t63135 = get(q2_31618, NM(611), SITE(38862)); less(t63135, add(get(r_31604, NM(611), SITE(38863)), Value(0.3)), 1); })) && ({ Value t63136 = get(q2_31618, NM(612), SITE(38864)); less(t63136, get(r_31604, NM(612), SITE(38865)), 0); })) && less(get(q2_31618, NM(30), SITE(38866)), Value(3.0), 0)) && less(get(q2_31618, NM(167), SITE(38867)), Value(0.5), 1)));
}
// order 102062
Value f3789(Value l_31722) { Globals& G = *now_; 
Value g_31723 = ({ const Value t63397 = l_31722; ({ const Value t63398[] = {Value(function(w3790, "", 1, {}, 2))}; invoke(t63397, NM(4), SITE(39197), t63398, uint32_t(1)); }); });
{ double i_31727 = (num(lengthOf(g_31723, SITE(39198))) - 1.0);
for (; (i_31727 >= 0.0); (i_31727 = (i_31727 - 1.0))) {
{
Value s2_31728 = element(g_31723, i_31727);
double b_31729 = 0.0;
{ double e_31730 = (i_31727 + 1.0);
for (; ({ double t63401 = e_31730; less(Value(t63401), lengthOf(g_31723, SITE(39199)), 0); }); (e_31730 = (e_31730 + 1.0))) {
{
Value q2_31731 = element(g_31723, e_31730); Value c2_31732 = ({ const Value t63402[] = {get(s2_31728, NM(304), SITE(39200)), get(s2_31728, NM(610), SITE(39201)), get(q2_31731, NM(304), SITE(39202)), get(q2_31731, NM(610), SITE(39203))}; call(G.cross3_3220, undefined, t63402, uint32_t(4)); });
if (less(c2_31732, Value(0.2), 2)) {
continue;
}
if ((less(c2_31732, Value((0.8 * ({ Value t63403 = get(s2_31728, NM(30), SITE(39204)); Jmin(num(t63403), num(get(q2_31731, NM(30), SITE(39205)))); }))), 1) && (((equal(get(q2_31731, NM(9), SITE(39206)), TX(1838)) && ({ Value t63404 = get(s2_31728, NM(167), SITE(39207)); less(t63404, Value((0.5 * num(get(q2_31731, NM(167), SITE(39208))))), 0); })) && ({ Value t63405 = get(s2_31728, NM(30), SITE(39209)); less(t63405, Value((num(get(q2_31731, NM(30), SITE(39210))) * 0.7)), 1); })) || ((equal(get(s2_31728, NM(9), SITE(39211)), TX(1838)) && ({ Value t63406 = get(q2_31731, NM(167), SITE(39212)); less(t63406, Value((0.5 * num(get(s2_31728, NM(167), SITE(39213))))), 0); })) && ({ Value t63407 = get(q2_31731, NM(30), SITE(39214)); less(t63407, Value((num(get(s2_31728, NM(30), SITE(39215))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_31731, NM(9), SITE(39216)), TX(1838))) {
{
(void)({ const double t63409 = ({ Value t63408 = get(s2_31728, NM(840), SITE(39217)); Jmax(num(t63408), (num(get(q2_31731, NM(840), SITE(39218))) * 0.8)); }); set(s2_31728, NM(840), Value(t63409), SITE(39219)); t63409; });
(void)(b_31729 = ({ double t63412 = b_31729; Jmax(t63412, num(({ Value t63411 = get(q2_31731, NM(76), SITE(39220)); add(t63411, Value((({ Value t63410 = get(q2_31731, NM(840), SITE(39221)); (num(t63410) - num(get(s2_31728, NM(840), SITE(39222)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t63414 = ({ Value t63413 = get(q2_31731, NM(840), SITE(39223)); Jmax(num(t63413), (num(get(s2_31728, NM(840), SITE(39224))) * 0.8)); }); set(q2_31731, NM(840), Value(t63414), SITE(39225)); t63414; });
(void)(b_31729 = ({ double t63417 = b_31729; Jmax(t63417, num(({ Value t63416 = get(q2_31731, NM(76), SITE(39226)); add(t63416, Value((({ Value t63415 = get(q2_31731, NM(840), SITE(39227)); (num(t63415) - num(get(s2_31728, NM(840), SITE(39228)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_31732, Value((0.45 * num(get(s2_31728, NM(30), SITE(39229))))), 1) && !(({ Value t63418 = get(q2_31731, NM(167), SITE(39230)); less(t63418, Value((0.55 * num(get(s2_31728, NM(167), SITE(39231))))), 0); }) && ({ Value t63419 = get(q2_31731, NM(30), SITE(39232)); less(t63419, Value((0.5 * num(get(s2_31728, NM(30), SITE(39233))))), 0); })))) {
(void)(b_31729 = ({ double t63421 = b_31729; Jmax(t63421, num(add(({ Value t63420 = get(q2_31731, NM(76), SITE(39234)); add(t63420, get(q2_31731, NM(840), SITE(39235))); }), Value(0.8)))); }));
} else {
if (((({ Value t63422 = get(q2_31731, NM(30), SITE(39236)); less(t63422, Value((0.6 * num(get(s2_31728, NM(30), SITE(39237))))), 0); }) && less(c2_31732, Value((0.8 * num(get(q2_31731, NM(30), SITE(39238))))), 1)) && ({ Value t63423 = get(q2_31731, NM(167), SITE(39239)); less(t63423, Value((0.8 * num(get(s2_31728, NM(167), SITE(39240))))), 0); }))) {
(void)({ const Value t63424 = s2_31728; set(q2_31731, NM(377), t63424, SITE(39241)); t63424; });
}
}
}
} }
(void)({ const double t63425 = b_31729; set(s2_31728, NM(76), Value(t63425), SITE(39242)); t63425; });
}
} }
for (Walk t63426(g_31723); t63426.next();) { Value q2_31733 = t63426.now();
if (truthy(({ const Value t63427 = get(q2_31733, NM(377), SITE(39243)); !truthy(t63427) ? t63427 : Value(equal(get(q2_31733, NM(76), SITE(39244)), Value(0.0))); }))) {
{
(void)({ const double t63428 = Jmin(num(get(q2_31733, NM(840), SITE(39245))), 1.8); set(q2_31733, NM(840), Value(t63428), SITE(39246)); t63428; });
(void)({ const double t63430 = ({ Value t63429 = get(get(q2_31733, NM(377), SITE(39247)), NM(76), SITE(39248)); (num(t63429) - num(get(q2_31733, NM(840), SITE(39249)))); }); set(q2_31733, NM(76), Value(t63430), SITE(39250)); t63430; });
}
}
}
double base9_31724 = num(({ const Value t63431 = global(NM(39), SITE(39251)); ({ Arr* t63432 = array(2); t63432->push(Value(0.0)); spread(t63432, ({ const Value t63433 = g_31723; ({ const Value t63434[] = {Value(function(w3791, "", 1, {}, 2))}; invoke(t63433, NM(41), SITE(39252), t63434, uint32_t(1)); }); })); const Value t63432r = invoke(t63431, NM(259), SITE(39253), t63432->a, uint32_t(t63432->n)); keep(t63432); t63432r; }); }));
for (Walk t63435(g_31723); t63435.next();) { Value s2_31735 = t63435.now();
(void)({ const Value t63436 = s2_31735; const Value t63438 = get(t63436, NM(76), SITE(39254)); const double t63439 = (num(t63438) - base9_31724); set(t63436, NM(76), Value(t63439), SITE(39255)); t63439; });
}

for (Walk t63440(l_31722); t63440.next();) { Value s2_31739 = t63440.now();
if (equal(get(s2_31739, NM(1678), SITE(39256)), TX(2376))) {
(void)f3792(s2_31739);
}
}
for (Walk t63441(l_31722); t63441.next();) { Value s2_31740 = t63441.now();
if (equal(get(s2_31740, NM(1678), SITE(39257)), TX(2375))) {
{
Value u_31741 = ({ const Value t63442 = g_31723; ({ const Value t63443[] = {Value(function(w3793, "", 1, {s2_31740}, 2))}; invoke(t63442, NM(332), SITE(39258), t63443, uint32_t(1)); }); });
(void)({ const double t63444 = (truthy(u_31741) ? (num(get(u_31741, NM(76), SITE(39259))) - 0.5) : 0.0); set(s2_31740, NM(76), Value(t63444), SITE(39260)); t63444; });
}
}
}
return undefined;
}
// settle 102723
Value f3899(Value sc_32281, Value i_32282, Value out8_32283, Value p_32284, Value what_32285, Value swim2_32286) { Globals& G = *now_; 
Value f3_32287 = get(i_32282, NM(361), SITE(39920)); Value c2_32288 = get(i_32282, NM(1690), SITE(39921)); Value sg_32289 = get(i_32282, NM(91), SITE(39922)); Value q2_32290 = get(i_32282, NM(529), SITE(39923)); Value H6_32291 = ({ const Value t64263[] = {what_32285}; call(G.hintOf_3248, undefined, t64263, uint32_t(1)); }); Value edge5_32292 = (less(sg_32289, Value(0.0), 0) ? get(p_32284, NM(1646), SITE(39924)) : get(p_32284, NM(1647), SITE(39925)));
(void)f3895(f3_32287);
double wide4_32293 = ({ double t64264 = (-num(get(f3_32287, NM(304), SITE(39926)))); Jmax(t64264, num(get(f3_32287, NM(610), SITE(39927)))); }); Value z0_32294 = (less(sg_32289, Value(0.0), 0) ? add(Value(30.0), get(p_32284, NM(1646), SITE(39928))) : Value(35.6));
Value off3_32295 = Value(Jmax(2.5, (num(get(q2_32290, NM(88), SITE(39929))) - num(z0_32294))));
double room7_32296 = Jmax(4.0, (num(off3_32295) - 3.0));
Box* phi_32297 = box(({ const Value t64265 = get(H6_32291, NM(341), SITE(39930)); !t64265.none() ? t64265 : Value(0.62); }));
if (((wide4_32293 * std::sin(num(phi_32297->v))) > room7_32296)) {
(void)(phi_32297->v = Value(std::asin(num(({ const Value t64266[] = {Value((room7_32296 / wide4_32293))}; call(G.clamp_25, undefined, t64266, uint32_t(1)); })))));
}
if (less(sg_32289, Value(0.0), 0)) {
for (Walk t64267(({ const Value t64272 = ({ Value t64269; t64269 = ({ const Value t64270 = get(sc_32281, NM(1049), SITE(39931)); if (t64270.none()) goto L64268; ({ const Value t64271[] = {Value((num(get(i_32282, NM(90), SITE(39932))) - 60.0)), add(get(i_32282, NM(90), SITE(39933)), Value(60.0))}; invoke(t64270, NM(183), SITE(39934), t64271, uint32_t(2)); }); }); L64268: t64269; }); truthy(t64272) ? t64272 : Value(array()); })); t64267.next();) { Value l_32321 = t64267.now();
{
bool back4_32322 = ({ Value t64273 = get(l_32321, NM(88), SITE(39935)); less(t64273, get(q2_32290, NM(88), SITE(39936)), 1); }); double gap3_32323 = (({ double t64275 = std::fabs(({ Value t64274 = get(l_32321, NM(88), SITE(39937)); (num(t64274) - num(get(q2_32290, NM(88), SITE(39938)))); })); (t64275 - num(get(l_32321, NM(271), SITE(39939)))); }) - 2.0);
while ((less(phi_32297->v, Value(0.05), 1) && less(({ const Value t64276 = global(NM(39), SITE(39940)); ({ Arr* t64277 = array(1); spread(t64277, ({ const Value t64278 = get(f3_32287, NM(168), SITE(39941)); ({ const Value t64279[] = {Value(function(w3900, "", 1, {Value(reinterpret_cast<uint64_t>(phi_32297), 0), Value(back4_32322)}, 2))}; invoke(t64278, NM(41), SITE(39942), t64279, uint32_t(1)); }); })); const Value t64277r = invoke(t64276, NM(260), SITE(39943), t64277->a, uint32_t(t64277->n)); keep(t64277); t64277r; }); }), Value(gap3_32323), 1))) {
(void)(phi_32297->v = Value((num(phi_32297->v) * 0.7)));
}
if ((back4_32322 && less(phi_32297->v, Value(0.05), 2))) {
{
Value o_32325 = add(({ double t64280 = (num(get(l_32321, NM(88), SITE(39944))) - num(z0_32294)); add(Value(t64280), get(l_32321, NM(271), SITE(39945))); }), Value(3.0)); Value h4_32326 = ({ const Value t64281 = sc_32281; ({ const Value t64282[] = {get(i_32282, NM(90), SITE(39946)), add(({ Value t64283 = get(l_32321, NM(88), SITE(39947)); add(t64283, get(l_32321, NM(271), SITE(39948))); }), Value(14.0))}; invoke(t64281, NM(37), SITE(39949), t64282, uint32_t(2)); }); });
if (equal(({ const Value t64284 = sc_32281; ({ const Value t64285[] = {get(i_32282, NM(90), SITE(39950)), add(({ Value t64286 = get(l_32321, NM(88), SITE(39951)); add(t64286, get(l_32321, NM(271), SITE(39952))); }), Value(14.0)), h4_32326}; invoke(t64284, NM(1450), SITE(39953), t64285, uint32_t(3)); }); }), null)) {
(void)(off3_32295 = o_32325);
} else {
{
Value k_32327 = ({ const Value t64287[] = {Value((gap3_32323 / num(({ const Value t64288 = global(NM(39), SITE(39954)); ({ Arr* t64289 = array(1); spread(t64289, ({ const Value t64290 = get(f3_32287, NM(168), SITE(39955)); ({ const Value t64291[] = {Value(function(w3901, "", 1, {}, 2))}; invoke(t64290, NM(41), SITE(39956), t64291, uint32_t(1)); }); })); const Value t64289r = invoke(t64288, NM(260), SITE(39957), t64289->a, uint32_t(t64289->n)); keep(t64289); t64289r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp_25, undefined, t64287, uint32_t(3)); });
if (!truthy(get(f3_32287, NM(750), SITE(39958)))) {
for (Walk t64292(get(f3_32287, NM(168), SITE(39959))); t64292.next();) { Value s2_32329 = t64292.now();
{
(void)({ const Value t64293 = s2_32329; const Value t64295 = get(t64293, NM(76), SITE(39960)); const double t64296 = (num(t64295) * num(k_32327)); set(t64293, NM(76), Value(t64296), SITE(39961)); t64296; });
(void)({ const Value t64297 = s2_32329; const Value t64299 = get(t64297, NM(840), SITE(39962)); const double t64300 = (num(t64299) * num(k_32327)); set(t64297, NM(840), Value(t64300), SITE(39963)); t64300; });
}
}
}
(void)({ const bool t64301 = true; set(f3_32287, NM(750), Value(t64301), SITE(39964)); t64301; });
}
}
}
}
}
}
}
double cs2_32298 = std::cos(num(phi_32297->v)); double sn_32299 = std::sin(num(phi_32297->v));
double near13_32302 = (-1000000000.0);
for (Walk t64302(get(f3_32287, NM(168), SITE(39965))); t64302.next();) { Value s2_32334 = t64302.now();
for (Walk t64303(listed({get(s2_32334, NM(304), SITE(39966)), get(s2_32334, NM(610), SITE(39967))})); t64303.next();) { Value x_32335 = t64303.now();
for (Walk t64304(listed({get(s2_32334, NM(76), SITE(39968)), ({ Value t64305 = get(s2_32334, NM(76), SITE(39969)); add(t64305, get(s2_32334, NM(840), SITE(39970))); })})); t64304.next();) { Value b_32336 = t64304.now();
(void)(near13_32302 = ({ double t64307 = near13_32302; Jmax(t64307, ({ double t64306 = (-num(sg_32289)); (t64306 * f3903(x_32335, b_32336, sn_32299, sg_32289, cs2_32298)); })); }));
}
}
}
for (Walk t64308(get(f3_32287, NM(1390), SITE(39971))); t64308.next();) { Value l_32337 = t64308.now();
for (Walk t64309(listed({element(l_32337, 0.0), element(l_32337, 2.0)})); t64309.next();) { Value x_32338 = t64309.now();
(void)(near13_32302 = ({ double t64311 = near13_32302; Jmax(t64311, ({ double t64310 = (-num(sg_32289)); (t64310 * f3903(x_32338, element(l_32337, 4.0), sn_32299, sg_32289, cs2_32298)); })); }));
}
}
double free4_32303 = 2.8;
{ double x_32339 = (-24.0);
for (; (x_32339 <= 24.0); (void)(x_32339 = (x_32339 + 8.0))) {
(void)(free4_32303 = ({ double t64324 = free4_32303; double t64325 = (truthy(({ Value t64314; t64314 = ({ const Value t64315 = get(sc_32281, NM(91), SITE(39972)); if (t64315.none()) goto L64313; ({ const Value t64316[] = {({ Value t64317 = get(i_32282, NM(90), SITE(39973)); add(t64317, Value(x_32339)); }), sg_32289}; invoke(t64315, NM(485), SITE(39974), t64316, uint32_t(2)); }); }); L64313: t64314; })) ? 4.2 : 0.0); Jmax(Jmax(t64324, t64325), num(add(({ const Value t64323 = ({ Value t64319; t64319 = ({ const Value t64320 = get(sc_32281, NM(91), SITE(39975)); if (t64320.none()) goto L64318; ({ const Value t64321[] = {({ Value t64322 = get(i_32282, NM(90), SITE(39976)); add(t64322, Value(x_32339)); }), sg_32289}; invoke(t64320, NM(1368), SITE(39977), t64321, uint32_t(2)); }); }); L64318: t64319; }); truthy(t64323) ? t64323 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_32304 = (num(sg_32289) * num(add(edge5_32292, Value(({ Value t64327 = off3_32295; Jmax(num(t64327), ({ double t64326 = near13_32302; (t64326 + free4_32303); })); }))))); Value l0_32305 = ({ const Value t64328[] = {p_32284, Value(lat2_32304)}; call(G.bow2_3027, undefined, t64328, uint32_t(2)); }); Value X_32306 = ({ Value t64329 = get(p_32284, NM(0), SITE(39978)); add(t64329, Value((num(get(p_32284, NM(110), SITE(39979))) * num(l0_32305)))); }); Value Z6_32307 = ({ Value t64330 = get(p_32284, NM(88), SITE(39980)); add(t64330, Value((num(get(p_32284, NM(97), SITE(39981))) * num(l0_32305)))); }); Value fx2_32308 = get(p_32284, NM(97), SITE(39982)); double fz_32309 = (-num(get(p_32284, NM(110), SITE(39983)))); Value rx_32310 = get(p_32284, NM(110), SITE(39984)); Value rz_32311 = get(p_32284, NM(97), SITE(39985));
Value ex_32312 = listed({Value(({ double t64331 = ((less(sg_32289, Value(0.0), 0) ? cs2_32298 : (-cs2_32298)) * num(fx2_32308)); (t64331 + (sn_32299 * num(rx_32310))); })), Value(({ double t64332 = ((less(sg_32289, Value(0.0), 0) ? cs2_32298 : (-cs2_32298)) * fz_32309); (t64332 + (sn_32299 * num(rz_32311))); }))}); Value eb_32313 = listed({Value(({ double t64333 = ((less(sg_32289, Value(0.0), 0) ? (-cs2_32298) : cs2_32298) * num(rx_32310)); (t64333 + (sn_32299 * num(fx2_32308))); })), Value((((less(sg_32289, Value(0.0), 0) ? (-cs2_32298) : cs2_32298) * num(rz_32311)) + (sn_32299 * fz_32309)))});
Value lots_32315 = construct(global(NM(375), SITE(39986)), nullptr, uint32_t(0));
for (Walk t64334(get(f3_32287, NM(168), SITE(39987))); t64334.next();) { Value s2_32345 = t64334.now();
if (!truthy(get(s2_32345, NM(1271), SITE(39988)))) {
{
Value e_32346 = ({ const Value t64335 = lots_32315; ({ const Value t64336[] = {get(s2_32345, NM(1691), SITE(39989))}; invoke(t64335, NM(159), SITE(39990), t64336, uint32_t(1)); }); });
if (!truthy(e_32346)) {
(void)({ const Value t64337 = lots_32315; ({ const Value t64338[] = {get(s2_32345, NM(1691), SITE(39991)), (e_32346 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t64337, NM(162), SITE(39992), t64338, uint32_t(2)); }); });
}
for (Walk t64339(listed({Value(0.0), Value(0.5), Value(1.0)})); t64339.next();) { Value u_32347 = t64339.now();
for (Walk t64340(listed({Value(0.0), Value(0.5), Value(1.0)})); t64340.next();) { Value v_32348 = t64340.now();
{
Value h4_32349 = ({ Value t64343 = ({ const Value t64341[] = {get(s2_32345, NM(304), SITE(39993)), get(s2_32345, NM(610), SITE(39994)), u_32347}; call(G.mix_26, undefined, t64341, uint32_t(3)); }); f3904(t64343, ({ Value t64342 = get(s2_32345, NM(76), SITE(39995)); add(t64342, Value((num(get(s2_32345, NM(840), SITE(39996))) * num(v_32348)))); }), swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299); });
(void)({ Value t64345 = e_32346; ({ const double t64344 = Jmin(num(element(e_32346, 0.0)), num(h4_32349)); put(t64345, Value(0.0), Value(t64344)); t64344; }); });
(void)({ Value t64347 = e_32346; ({ const double t64346 = Jmax(num(element(e_32346, 1.0)), num(h4_32349)); put(t64347, Value(1.0), Value(t64346)); t64346; }); });
}
}
}
}
}
}
for (Walk t64348(({ const Value t64349 = lots_32315; invoke(t64349, NM(1277), SITE(39997), nullptr, uint32_t(0)); })); t64348.next();) { Value e_32350 = t64348.now();
{
(void)({ const double t64352 = ({ Value t64351 = element(e_32350, 1.0); (num(t64351) - Jmin(0.6, (({ Value t64350 = element(e_32350, 1.0); (num(t64350) - num(element(e_32350, 0.0))); }) * 0.3))); }); put(e_32350, Value(2.0), Value(t64352)); t64352; });
}
}

Value sa_32318 = f3906(4.0, 0.0, swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299); Value sb_32319 = f3906(0.0, 4.0, swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299); Value lean5_32320 = listed({Value(({ double t64353 = (num(element(ex_32312, 0.0)) * num(sa_32318)); (t64353 + (num(element(eb_32313, 0.0)) * num(sb_32319))); })), Value(({ double t64354 = (num(element(ex_32312, 1.0)) * num(sa_32318)); (t64354 + (num(element(eb_32313, 1.0)) * num(sb_32319))); }))});
return made(SHAPE(591), {Value(std::fabs(lat2_32304)), Value(near13_32302), phi_32297->v, Value(lat2_32304), ex_32312, eb_32313, lean5_32320, listed({rx_32310, rz_32311}), Value(function(w3907, "body", 1, {lots_32315, out8_32283, ex_32312, eb_32313, H6_32291, swim2_32286, i_32282, Value(lat2_32304), sc_32281, sg_32289, Value(cs2_32298), Value(sn_32299), X_32306, Z6_32307}, 2)), Value(function(w3909, "sheet", 3, {f3_32287, lots_32315, out8_32283, X_32306, ex_32312, eb_32313, Z6_32307, swim2_32286, i_32282, Value(lat2_32304), sc_32281, sg_32289, Value(cs2_32298), Value(sn_32299)}, 2))});
}
// at14 102804
Value f3916(Value x_32413, Value b_32414, Value off3_32394, Value sg_32398, Value cols_32400, Value sc_32390, Value M7_32399, Value out8_32392) { Globals& G = *now_; 
Value p_32415 = f3915(x_32413, cols_32400, sc_32390, M7_32399, sg_32398, out8_32392); Value o_32416 = ({ const Value t64417[] = {p_32415, ({ Value t64419 = ({ const Value t64418[] = {p_32415}; call(off3_32394, undefined, t64418, uint32_t(1)); }); add(t64419, Value((num(sg_32398) * num(b_32414)))); })}; call(G.bow2_3027, undefined, t64417, uint32_t(2)); });
return listed({({ Value t64420 = get(p_32415, NM(0), SITE(40059)); add(t64420, Value((num(get(p_32415, NM(110), SITE(40060))) * num(o_32416)))); }), ({ Value t64421 = get(p_32415, NM(88), SITE(40061)); add(t64421, Value((num(get(p_32415, NM(97), SITE(40062))) * num(o_32416)))); })});
}
Value w3916(const Call& c) { (void)c; const Value off3_32394 = c.fn->held_()[0]; const Value sg_32398 = c.fn->held_()[1]; const Value cols_32400 = c.fn->held_()[2]; const Value sc_32390 = c.fn->held_()[3]; const Value M7_32399 = c.fn->held_()[4]; const Value out8_32392 = c.fn->held_()[5]; return Value(f3916(c[0], c[1], off3_32394, sg_32398, cols_32400, sc_32390, M7_32399, out8_32392)); }
// H6 102807
Value f3917(Value x_32417, double b_32418, Value ground4_32395, Value off3_32394, Value sg_32398, Value M7_32399, Value cols_32400, Value sc_32390, Value out8_32392) { 
Value p_32419 = f3915(x_32417, cols_32400, sc_32390, M7_32399, sg_32398, out8_32392);
return ({ const Value t64422[] = {p_32419, ({ Value t64424 = ({ const Value t64423[] = {p_32419}; call(off3_32394, undefined, t64423, uint32_t(1)); }); add(t64424, Value((num(sg_32398) * b_32418))); }), Value((num(M7_32399) - (num(sg_32398) * num(x_32417))))}; call(ground4_32395, undefined, t64422, uint32_t(3)); });
}
// function 103071
Value w3942(const Call& c) { (void)c;   const Value c2_32549 = c.fn->held_()[0];  Value q2_32565 = c[0]; Value i_32566 = c[1]; 
return ({ const Value t64753 = c2_32549; const Value t64754 = element(t64753, (truthy(i_32566) ? TX(89) : TX(90))); ({ const Value t64755[] = {element(q2_32565, 0.0), element(q2_32565, 1.0)}; call(t64754, t64753, t64755, uint32_t(2)); }); });
}
// level2 103486
Value f3949(Value X_32634, Value m3_32628) { Globals& G = *now_; 
return ({ const Value t64836[] = {Value((less(X_32634, get(m3_32628, NM(64), SITE(40352)), 0) ? ((num(get(m3_32628, NM(64), SITE(40349))) - 500.0) - num(X_32634)) : (({ double t64837 = (num(X_32634) - num(get(m3_32628, NM(64), SITE(40350)))); (t64837 - num(get(m3_32628, NM(65), SITE(40351)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_28, undefined, t64836, uint32_t(3)); });
}
// function 103618
Value w3968(const Call& c) { (void)c;   const Value seats2_32667 = c.fn->held_()[0]; const double a2_32651 = num(c.fn->held_()[1]); const Value b_32652 = c.fn->held_()[2]; const Value s2_32678 = c.fn->held_()[3]; const double ER_32662 = num(c.fn->held_()[4]); const Value low9_32682 = c.fn->held_()[5]; const Value sc_32646 = c.fn->held_()[6]; const Value S03_32650 = c.fn->held_()[7]; const Value cache2_32653 = c.fn->held_()[8]; const Value out8_32648 = c.fn->held_()[9];  const Value t65088 = listOf(c[0]); Value X_32696 = element(t65088, 0.0); Value d_32697 = element(t65088, 1.0); Value y_32698 = element(t65088, 2.0); Value who4_32699 = element(t65088, 3.0); Value die2_32700 = element(t65088, 4.0); Value h4_32701 = element(t65088, 5.0); Value sit2_32702 = element(t65088, 6.0); 
if (f3977(X_32696, a2_32651, b_32652)) {
(void)({ const Value t65089 = seats2_32667; ({ const Value t65090[] = {listed({({ Value t65092 = f3964(d_32697, s2_32678, ER_32662); f3975(X_32696, t65092, ({ Value t65091 = (truthy(sit2_32702) ? Value((num(y_32698) - 0.46)) : y_32698); add(t65091, f3965((less(d_32697, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_32696) / 8.0)) * 8.0)), Value((Jround((num(d_32697) / 4.0)) * 4.0))})), low9_32682, a2_32651, b_32652, sc_32646, s2_32678, S03_32650, cache2_32653, out8_32648, ER_32662)); }), out8_32648, cache2_32653, sc_32646, S03_32650); }), who4_32699, die2_32700, h4_32701})}; invoke(t65089, NM(5), SITE(40429), t65090, uint32_t(1)); }); });
}
return undefined;
}
// q2 103922
Value f4009(Value v_33002, Value K_32999, Value L2_33000) { 
return ({ const Value t65473 = K_32999; ({ const Value t65474[] = {({ const Value t65475 = K_32999; ({ const Value t65476[] = {({ const Value t65477 = L2_33000; ({ const Value t65478[] = {v_33002}; invoke(t65477, NM(237), SITE(40700), t65478, uint32_t(1)); }); }), get(L2_33000, NM(63), SITE(40701)), Value((0.5 * (1.0 - num(get(L2_33000, NM(231), SITE(40702))))))}; invoke(t65475, NM(199), SITE(40703), t65476, uint32_t(3)); }); })}; invoke(t65473, NM(198), SITE(40704), t65474, uint32_t(1)); }); });
}
// function 106354
Value w4086(const Call& c) { (void)c;   const Value from3_33445 = c.fn->held_()[0]; const Value len_33444 = c.fn->held_()[1]; const Value corner4_33449 = c.fn->held_()[2]; const Value turn4_33453 = c.fn->held_()[3]; const Value W8_33441 = c.fn->held_()[4]; const double reach6_33452 = num(c.fn->held_()[5]); const Value X_33442 = c.fn->held_()[6];  Value y_33477 = c[0]; 
return f4083(y_33477, (-1.0), from3_33445, len_33444, corner4_33449, turn4_33453, W8_33441, reach6_33452, X_33442);
}
// function 106410
Value w4107(const Call& c) { (void)c;     Value i_33575 = c[0]; 
return Value(less(i_33575, Value(0.0), 3));
}
// function 107040
Value w4231(const Call& c) { (void)c;   const Value base9_34041 = c.fn->held_()[0];  Value __34227 = c[0]; Value i_34228 = c[1]; 
return add(base9_34041, i_34228);
}
// draw 130301
Value w4419(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_35198 = c.fn->held_()[0]; const Value far6_35199 = c.fn->held_()[1]; const Value q2_35196 = c.fn->held_()[2]; const Value P14_35194 = c.fn->held_()[3];  Value tall_35213 = c[0]; 
(void)({ const Value t69159 = tall_35213; set(near13_35198, NM(248), t69159, SITE(42614)); t69159; });
if (truthy(far6_35199)) {
(void)({ const Value t69160 = tall_35213; set(far6_35199, NM(248), t69160, SITE(42615)); t69160; });
}
(void)({ Value t69162; t69162 = ({ const Value t69163 = q2_35196; const Value t69164 = get(t69163, NM(291), SITE(42616)); if (t69164.none()) goto L69161; ({ const Value t69165[] = {P14_35194, near13_35198, far6_35199}; call(t69164, t69163, t69165, uint32_t(3)); }); }); L69161: t69162; });
if (truthy(far6_35199)) {
(void)({ const Value t69166[] = {far6_35199, q2_35196, P14_35194, Value(true)}; call(G.wall3_3931, undefined, t69166, uint32_t(4)); });
}
(void)({ const Value t69167[] = {near13_35198, q2_35196, P14_35194, Value(false)}; call(G.wall3_3931, undefined, t69167, uint32_t(4)); });
return undefined;
}
// function 135148
Value w4477(const Call& c) { (void)c;     Value g_35657 = c[0]; 
return lengthOf(get(g_35657, NM(1375), SITE(43120)), SITE(43121));
}
// function 143628
Value w4542(const Call& c) { (void)c;   const Value id_36059 = c.fn->held_()[0];  Value g_36066 = c[0]; 
return Value(!equal(get(g_36066, NM(910), SITE(43667)), id_36059));
}
// function 143421
Value w4598(const Call& c) { (void)c;   const Value c2_36217 = c.fn->held_()[0];  Value g_36219 = c[0]; 
return Value(({ Value t71150 = get(g_36219, NM(910), SITE(44139)); !equal(t71150, get(c2_36217, NM(1), SITE(44140))); }));
}
// engine 143442
Value w4602(const Call& c) { (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* ready7_35944 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_35938 = c.fn->held_()[4]; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show3_35971 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_35954 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_35946 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_35970 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_35945 = c.fn->held_()[13]; Box* pick7_35947 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_36229 = c[0]; Value id_36230 = c[1]; Value k_36231 = c[2]; Value from3_36232 = c[3]; 
(void)({ const Value t71170[] = {s2_36229}; call(free4_35968, undefined, t71170, uint32_t(1)); });
Value c2_36233 = ({ const Value t71171[] = {s2_36229, id_36230}; call(own8_35943->v, undefined, t71171, uint32_t(2)); }); Value q2_36234 = f4599(s2_36229, c2_36233, k_36231, need3_35939, stamp3_35942); const Value t71174 = listOf(({ const Value t71172 = Value(toStr(from3_36232)); ({ const Value t71173[] = {TX(103)}; invoke(t71172, NM(45), SITE(44152), t71173, uint32_t(1)); }); })); Value w_36235 = element(t71174, 0.0); Value donor_36236 = element(t71174, 1.0); Value f3_36237 = element(get(q2_36234, NM(80), SITE(44153)), w_36235);
(void)({ const Value t71175[] = {f3_36237, TX(2761)}; call(need3_35939, undefined, t71175, uint32_t(2)); });
(void)({ const Value t71176[] = {Value(less(lengthOf(f4573(s2_36229), SITE(44154)), Value(2.0), 0)), TX(2762)}; call(need3_35939, undefined, t71176, uint32_t(2)); });
Value e_36238 = made(SHAPE(695), {Value(({ const Value t71177 = s2_36229; const double t71179 = num(get(t71177, NM(1), SITE(44155))); const double t71180 = (t71179 + 1.0); set(t71177, NM(1), Value(t71180), SITE(44156)); t71179; })), k_36231, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_36235, TX(1341))) {
{
Value d_36239 = ({ const Value t71181[] = {s2_36229, donor_36236}; call(own8_35943->v, undefined, t71181, uint32_t(2)); });
(void)({ const Value t71182[] = {({ const Value t71193 = ({ const Value t71188 = ({ const Value t71187 = ({ const Value t71185 = ({ const Value t71183 = f4577(s2_36229, d_36239, stamp3_35942); !truthy(t71183) ? t71183 : Value(!equal(d_36239, c2_36233)); }); !truthy(t71185) ? t71185 : Value(({ Value t71184 = get(d_36239, NM(92), SITE(44157)); equal(t71184, get(q2_36234, NM(1817), SITE(44158))); })); }); !truthy(t71187) ? t71187 : ({ const Value t71186[] = {s2_36229, d_36239}; call(ready7_35944->v, undefined, t71186, uint32_t(2)); }); }); !truthy(t71188) ? t71188 : Value(!truthy(get(d_36239, NM(1886), SITE(44159)))); }); !truthy(t71193) ? t71193 : Value(({ Value t71192 = ({ Value t71190; t71190 = ({ const Value t71191 = get(s2_36229, NM(1887), SITE(44160)); if (t71191.none()) goto L71189; get(t71191, NM(81), SITE(44161)); }); L71189: t71190; }); !equal(t71192, get(d_36239, NM(1), SITE(44162))); })); }), TX(2763)}; call(need3_35939, undefined, t71182, uint32_t(2)); });
(void)({ const Value t71194[] = {s2_36229}; call(evening2_35938, undefined, t71194, uint32_t(1)); });
Value mine5_36240 = Value(function(w4603, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2));
(void)({ const Value t71195 = global(NM(2), SITE(44163)); ({ const Value t71196[] = {e_36238, made(SHAPE(696), {Value(Jround(num(get(d_36239, NM(1817), SITE(44164))))), Value(Jround(num(get(d_36239, NM(1847), SITE(44165))))), get(d_36239, NM(1479), SITE(44166)), get(d_36239, NM(1846), SITE(44167)), ({ const Value t71197 = get(d_36239, NM(1838), SITE(44168)); ({ const Value t71198[] = {mine5_36240}; invoke(t71197, NM(4), SITE(44169), t71198, uint32_t(1)); }); }), Value(1.0)})}; invoke(t71195, NM(406), SITE(44170), t71196, uint32_t(2)); }); });
(void)({ const Value t71201 = ({ const Value t71199 = get(d_36239, NM(1838), SITE(44171)); ({ const Value t71200[] = {Value(function(w4604, "", 1, {mine5_36240, Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t71199, NM(4), SITE(44172), t71200, uint32_t(1)); }); }); set(d_36239, NM(1838), t71201, SITE(44173)); t71201; });
(void)({ const Value t71202 = global(NM(2), SITE(44174)); ({ const Value t71203[] = {d_36239, made(SHAPE(697), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t71202, NM(406), SITE(44175), t71203, uint32_t(2)); }); });
(void)({ const Value t71206 = ({ const Value t71204 = get(s2_36229, NM(1861), SITE(44176)); ({ const Value t71205[] = {Value(function(w4605, "", 1, {d_36239}, 2))}; invoke(t71204, NM(4), SITE(44177), t71205, uint32_t(1)); }); }); set(s2_36229, NM(1861), t71206, SITE(44178)); t71206; });
(void)({ const Value t71207[] = {s2_36229, TX(2726), get(d_36239, NM(92), SITE(44179)), TX(2764), listed({TX(1100)}), Value(3.0)}; call(show3_35971->v, undefined, t71207, uint32_t(6)); });
(void)({ const Value t71208[] = {s2_36229, glue({TX(2765), ({ const Value t71209[] = {get(d_36239, NM(92), SITE(44180))}; call(the2_35954->v, undefined, t71209, uint32_t(1)); }), TX(2766)})}; call(note2_35935->v, undefined, t71208, uint32_t(2)); });
}
} else {
{
(void)({ const Value t71210[] = {s2_36229, get(f3_36237, NM(457), SITE(44181))}; call(cash3_35937->v, undefined, t71210, uint32_t(2)); });
(void)({ const Value t71211[] = {s2_36229, Value((-num(get(f3_36237, NM(457), SITE(44182))))), TX(2767)}; call(pay2_35936->v, undefined, t71211, uint32_t(3)); });
const Value t71212 = listOf(get(f3_36237, NM(1843), SITE(44183))); Value l_36244 = element(t71212, 0.0); Value h4_36245 = element(t71212, 1.0);
(void)({ const double t71214 = Jround(num(({ const Value t71213[] = {s2_36229, l_36244, h4_36245}; call(between6_35946->v, undefined, t71213, uint32_t(3)); }))); set(e_36238, NM(1843), Value(t71214), SITE(44184)); t71214; });
if (truthy(get(f3_36237, NM(1903), SITE(44185)))) {
(void)({ const double t71215 = 0.0; set(e_36238, NM(1479), Value(t71215), SITE(44186)); t71215; });
} else {
{
(void)({ const double t71216 = 1.0; set(e_36238, NM(382), Value(t71216), SITE(44187)); t71216; });
(void)({ const double t71218 = Jround(num(({ const Value t71217[] = {s2_36229, Value(35.0), Value(90.0)}; call(between6_35946->v, undefined, t71217, uint32_t(3)); }))); set(e_36238, NM(1844), Value(t71218), SITE(44188)); t71218; });
Value can5_36246 = ({ const Value t71220 = ({ const Value t71219[] = {get(q2_36234, NM(909), SITE(44189))}; call(canHave2_35970->v, undefined, t71219, uint32_t(1)); }); ({ const Value t71221[] = {Value(function(w4606, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t71220, NM(4), SITE(44190), t71221, uint32_t(1)); }); });
if (truthy(({ const Value t71222[] = {s2_36229, Value(0.4)}; call(hit2_35945, undefined, t71222, uint32_t(2)); }))) {
(void)({ const Value t71223 = get(e_36238, NM(1838), SITE(44191)); ({ const Value t71224[] = {made(SHAPE(667), {({ const Value t71225[] = {s2_36229, can5_36246}; call(pick7_35947->v, undefined, t71225, uint32_t(2)); }), Value(false)})}; invoke(t71223, NM(5), SITE(44192), t71224, uint32_t(1)); }); });
}
}
}
(void)({ const Value t71226[] = {s2_36229, (truthy(get(f3_36237, NM(1903), SITE(44197))) ? glue({({ const Value t71227[] = {get(q2_36234, NM(122), SITE(44193))}; call(cap3_35960->v, undefined, t71227, uint32_t(1)); }), TX(2768), ({ const Value t71228[] = {get(f3_36237, NM(457), SITE(44194))}; call(money2_35962->v, undefined, t71228, uint32_t(1)); }), TX(2769)}) : glue({({ const Value t71229[] = {get(q2_36234, NM(122), SITE(44195))}; call(cap3_35960->v, undefined, t71229, uint32_t(1)); }), TX(2770), ({ const Value t71230[] = {get(f3_36237, NM(457), SITE(44196))}; call(money2_35962->v, undefined, t71230, uint32_t(1)); }), TX(2771)}))}; call(note2_35935->v, undefined, t71226, uint32_t(2)); });
}
}
(void)f4575(s2_36229, TX(2583), e_36238);
return undefined;
}
// function 143897
Value w4653(const Call& c) { (void)c;     Value d_36345 = c[0]; 
return ({ const Value t71593 = get(d_36345, NM(1299), SITE(44532)); truthy(t71593) ? t71593 : Value(0.3); });
}
// function 147598
Value w4927(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37341 = c[0]; 
return ({ const Value t75040[] = {p2_37341}; call(G.bench_1367, undefined, t75040, uint32_t(1)); });
}
// function 148153
Value w4970(const Call& c) { (void)c;   const Value P14_37478 = c.fn->held_()[0];  Value p2_37494 = c[0]; 
return ({ const Value t75352 = p2_37494; ({ const Value t75353[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_37478, NM(6), SITE(47867)), NM(508), SITE(47868)), NM(30), SITE(47869)), Value(0.1)), Value(0.05), TX(3653)}; invoke(t75352, NM(108), SITE(47870), t75353, uint32_t(5)); }); });
}
// function 148177
Value w4978(const Call& c) { (void)c;   const Value u_37502 = c.fn->held_()[0];  Value p2_37504 = c[0]; 
(void)({ const Value t75388 = p2_37504; ({ const Value t75389[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t75390 = p2_37504; ({ const Value t75391[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1618)}), listed({Value(1.0), TX(1614)})}; invoke(t75390, NM(201), SITE(47890), t75391, uint32_t(6)); }); })}; invoke(t75388, NM(108), SITE(47891), t75389, uint32_t(5)); }); });
{ double n3_37505 = 0.0;
for (; (n3_37505 < 6.0); (n3_37505 = (n3_37505 + 1.0))) {
{
(void)({ const Value t75393 = p2_37504; ({ const Value t75394[] = {Value(((-0.27) + (n3_37505 * 0.105))), Value(0.1), Value(0.016), TX(1618), Value(0.0)}; invoke(t75393, NM(94), SITE(47892), t75394, uint32_t(5)); }); });
if (less(u_37502, Value(0.3), 0)) {
(void)({ const Value t75395 = p2_37504; ({ const Value t75396[] = {Value(((-0.31) + (n3_37505 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3522), Value(0.0)}; invoke(t75395, NM(108), SITE(47893), t75396, uint32_t(6)); }); });
}
}
} }
if (less(u_37502, Value(0.15), 1)) {
(void)({ const Value t75397 = p2_37504; ({ const Value t75398[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1611)}; invoke(t75397, NM(584), SITE(47894), t75398, uint32_t(2)); }); });
}
if (less(u_37502, Value(0.3), 1)) {
(void)({ const Value t75399 = p2_37504; ({ const Value t75400[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1643)}; invoke(t75399, NM(108), SITE(47895), t75400, uint32_t(5)); }); });
}
if (less(u_37502, Value(0.45), 1)) {
{ double n3_37506 = 0.0;
for (; (n3_37506 < 6.0); (n3_37506 = (n3_37506 + 1.0))) {
(void)({ const Value t75402 = p2_37504; ({ const Value t75403[] = {glue({TX(1625), Value(((-0.28) + (n3_37506 * 0.105))), TX(3660), Value(((-0.27) + (n3_37506 * 0.105))), TX(1629), Value(((-0.2) + (n3_37506 * 0.08))), TX(3661)}), Value(0.0), TX(3662), Value(0.03)}; invoke(t75402, NM(766), SITE(47896), t75403, uint32_t(4)); }); });
} }
}
if (less(u_37502, Value(0.6), 1)) {
(void)({ const Value t75404 = p2_37504; ({ const Value t75405[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3654), Value(1.0), Value(0.025)}; invoke(t75404, NM(108), SITE(47897), t75405, uint32_t(7)); }); });
}
if (less(u_37502, Value(0.72), 1)) {
{ double n3_37507 = 0.0;
for (; (n3_37507 < 6.0); (n3_37507 = (n3_37507 + 1.0))) {
(void)({ const Value t75407 = p2_37504; ({ const Value t75408[] = {Value(((-0.27) + (n3_37507 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3522), Value(0.0)}; invoke(t75407, NM(108), SITE(47898), t75408, uint32_t(6)); }); });
} }
}
if (less(u_37502, Value(0.85), 1)) {
{
(void)({ const Value t75409 = p2_37504; ({ const Value t75410[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1618)}; invoke(t75409, NM(94), SITE(47899), t75410, uint32_t(4)); }); });
(void)({ const Value t75411 = p2_37504; ({ const Value t75412[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1618)}; invoke(t75411, NM(94), SITE(47900), t75412, uint32_t(4)); }); });
(void)({ const Value t75413 = p2_37504; ({ const Value t75414[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1619), Value(0.014)}; invoke(t75413, NM(168), SITE(47901), t75414, uint32_t(3)); }); });
}
}
return undefined;
}
// extras 149345
Value f5068(Value c2_37831, Value where_37832, Value at14_37833) { 
const Value t76135 = c2_37831; needObject(t76135); Value p_37834 = get(t76135, NM(584), SITE(48269)); Value P14_37835 = get(t76135, NM(614), SITE(48270)); Value V3_37836 = get(t76135, NM(2101), SITE(48271)); Value X_37837 = get(t76135, NM(90), SITE(48272)); Value s2_37838 = get(t76135, NM(64), SITE(48273)); Value t_37839 = get(t76135, NM(104), SITE(48274)); Value k_37840 = get(V3_37836, NM(117), SITE(48275)); Value G15_37841 = get(c2_37831, NM(404), SITE(48276));
if (equal(where_37832, TX(1068))) {
{
if (truthy(get(s2_37838, NM(2102), SITE(48277)))) {
(void)({ const Value t76136[] = {add(get(get(get(P14_37835, NM(6), SITE(48278)), NM(2103), SITE(48279)), NM(0), SITE(48280)), Value(0.1)), Value((num(get(get(get(P14_37835, NM(6), SITE(48281)), NM(2103), SITE(48282)), NM(33), SITE(48283))) - 0.2)), Value(function(w5069, "", 1, {}, 2))}; call(at14_37833, undefined, t76136, uint32_t(3)); });
}
if (truthy(get(s2_37838, NM(2065), SITE(48284)))) {
(void)({ const Value t76137[] = {add(add(add(get(get(get(P14_37835, NM(6), SITE(48285)), NM(2104), SITE(48286)), NM(0), SITE(48287)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_37835, NM(6), SITE(48288)), NM(2104), SITE(48289)), NM(33), SITE(48290)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5070, "", 1, {}, 2))}; call(at14_37833, undefined, t76137, uint32_t(3)); });
}
}
}
if (equal(where_37832, TX(654))) {
{
if (truthy(({ const bool t76138 = equal(get(s2_37838, NM(2105), SITE(48291)), TX(1099)); !t76138 ? Value(t76138) : get(s2_37838, NM(1746), SITE(48292)); }))) {
{
const Value t76139 = listOf(get(s2_37838, NM(1746), SITE(48293))); Value x_37845 = element(t76139, 0.0); Value y_37846 = element(t76139, 1.0); Value r_37847 = element(t76139, 2.0);
(void)({ const Value t76140 = p_37834; ({ const Value t76141[] = {({ const Value t76142[] = {x_37845}; call(X_37837, undefined, t76142, uint32_t(1)); }), Value(({ Value t76144 = get(V3_37836, NM(33), SITE(48294)); (num(t76144) - (num(add(y_37846, ({ const Value t76143 = get(c2_37831, NM(616), SITE(48295)); truthy(t76143) ? t76143 : Value(0.0); }))) * num(k_37840))); })), Value(function(w5072, "", 1, {t_37839, s2_37838, r_37847}, 2))}; invoke(t76140, NM(6), SITE(48296), t76141, uint32_t(3)); }); });
}
}
if (truthy(get(s2_37838, NM(2106), SITE(48297)))) {
(void)({ const Value t76145 = c2_37831; ({ const Value t76146[] = {TX(3695), Value(function(w5074, "", 1, {}, 2))}; invoke(t76145, NM(2107), SITE(48298), t76146, uint32_t(2)); }); });
}
if (truthy(get(s2_37838, NM(2108), SITE(48299)))) {
(void)({ const Value t76147 = c2_37831; ({ const Value t76148[] = {TX(3685), Value(function(w5076, "", 1, {}, 2))}; invoke(t76147, NM(2107), SITE(48300), t76148, uint32_t(2)); }); });
}
if (truthy(({ const Value t76149 = get(s2_37838, NM(300), SITE(48301)); !truthy(t76149) ? t76149 : Value(!truthy(get(c2_37831, NM(311), SITE(48302)))); }))) {
(void)({ const Value t76150 = c2_37831; ({ const Value t76151[] = {TX(3685), Value(function(w5078, "", 1, {t_37839}, 2))}; invoke(t76150, NM(2107), SITE(48303), t76151, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5068(const Call& c) { (void)c;  return Value(f5068(c[0], c[1], c[2])); }
// function 150978
Value w5209(const Call& c) { (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p3_38269 = c[0]; 
(void)({ const Value t77555 = p3_38269; ({ const Value t77556[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(837), {Value(1.0)})}; invoke(t77555, NM(910), SITE(49041), t77556, uint32_t(5)); }); });
(void)({ const Value t77557 = p3_38269; ({ const Value t77558[] = {Value(0.0), Value(0.07), Value(function(w5210, "", 1, {t_38248}, 2)), Value(0.0), Value(0.7)}; invoke(t77557, NM(410), SITE(49042), t77558, uint32_t(5)); }); });
return undefined;
}
// function 150980
Value w5210(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p4_38270 = c[0]; 
return ({ const Value t77559[] = {p4_38270, made(SHAPE(732), {t_38248})}; call(G.mouse_1387, undefined, t77559, uint32_t(2)); });
}
// function 151736
Value w5236(const Call& c) { (void)c;   const Value X_38358 = c.fn->held_()[0];  Value p_38365 = c[0]; 
return ({ const Value t77828 = p_38365; ({ const Value t77829[] = {X_38358, Value(0.12), Value(function(w5237, "", 1, {}, 2))}; invoke(t77828, NM(410), SITE(49159), t77829, uint32_t(3)); }); });
}
// function 151829
Value w5264(const Call& c) { (void)c;     Value p2_38423 = c[0]; 
(void)({ const Value t78027 = p2_38423; ({ const Value t78028[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(3914)}; invoke(t78027, NM(584), SITE(49267), t78028, uint32_t(2)); }); });
return undefined;
}
// view 151909
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const double x02_38453 = num(c.fn->held_()[0]); const double mid6_38455 = num(c.fn->held_()[1]);  Value t_38456 = c[0]; 
return (truthy(({ const Value t78076[] = {t_38456, Value(7.4), Value(10.6)}; call(G.on6_4774, undefined, t78076, uint32_t(3)); })) ? listed({Value((x02_38453 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t78072[] = {Value((mid6_38455 - 0.45)), Value(mid6_38455), ({ const Value t78073[] = {t_38456, Value(4.0), Value(5.4)}; call(G.S19_4773, undefined, t78073, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78072, uint32_t(3)); }), Value(1.15), ({ const Value t78074[] = {Value(1.12), Value(1.3), ({ const Value t78075[] = {t_38456, Value(4.0), Value(5.4)}; call(G.S19_4773, undefined, t78075, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78074, uint32_t(3)); })}));
}
// function 152047
Value w5323(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38621 = c.fn->held_()[0]; const double t0_38613 = num(c.fn->held_()[1]); const double x02_38614 = num(c.fn->held_()[2]); const Value G15_38611 = c.fn->held_()[3];  Value p_38625 = c[0]; 
double u_38626 = ((num(t_38621) - t0_38613) / 0.28);
if ((u_38626 < 1.0)) {
(void)({ const Value t78287 = p_38625; ({ const Value t78288[] = {f5320(t_38621, x02_38614, G15_38611, t0_38613), Value(((0.39 * (1.0 - (u_38626 * u_38626))) - 0.03)), Value(function(w5324, "", 1, {t_38621}, 2)), Value(0.035)}; invoke(t78287, NM(410), SITE(49468), t78288, uint32_t(4)); }); });
} else {
(void)({ const Value t78289[] = {p_38625, f5320(t_38621, x02_38614, G15_38611, t0_38613), made(SHAPE(872), {Value(1.0), t_38621}), Value((0.006 * std::sin((num(t_38621) * 31.0))))}; call(G.dropped_4800, undefined, t78289, uint32_t(4)); });
}
return undefined;
}
// view 152073
Value w5330(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38641 = c.fn->held_()[0];  Value t_38650 = c[0]; 
return listed({({ const Value t78340[] = {add(get(P14_38641, NM(110), SITE(49503)), Value(0.6)), Value((num(get(P14_38641, NM(110), SITE(49504))) - 0.1)), ({ const Value t78341[] = {t_38650, Value(1.0), Value(3.0)}; call(G.S19_4773, undefined, t78341, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78340, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 152232
Value w5384(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38800 = c[0]; 
return ({ const Value t78632[] = {p2_38800, Value(0.6)}; call(G.sack_1418, undefined, t78632, uint32_t(2)); });
}
// function 152380
Value w5411(const Call& c) { (void)c;   const Value X_38921 = c.fn->held_()[0]; const double py2_38922 = num(c.fn->held_()[1]); const Value hot3_38920 = c.fn->held_()[2];  Value x_38928 = c[0]; Value V3_38929 = c[1]; Value X__38930 = c[2]; 
(void)({ const Value t78826 = x_38928; invoke(t78826, NM(54), SITE(49862), nullptr, uint32_t(0)); });
(void)({ const Value t78827 = TX(290); set(x_38928, NM(281), t78827, SITE(49863)); t78827; });
Value cx_38931 = ({ const Value t78828[] = {Value((num(X_38921) - 1.05))}; call(X__38930, undefined, t78828, uint32_t(1)); }); double y_38932 = ({ Value t78829 = get(V3_38929, NM(33), SITE(49864)); (num(t78829) - ((py2_38922 - 0.3) * num(get(V3_38929, NM(117), SITE(49865))))); });
(void)({ double t78830 = (0.85 * num(get(V3_38929, NM(117), SITE(49866)))); double t78831 = (0.5 * num(get(V3_38929, NM(117), SITE(49867)))); Value t78832 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1710(x_38928, cx_38931, Value(y_38932), Value(t78830), Value(t78831), t78832, Value((0.4 * num(hot3_38920)))); });
(void)({ double t78834 = ({ Value t78833 = get(V3_38929, NM(33), SITE(49868)); (num(t78833) - ((py2_38922 - 0.06) * num(get(V3_38929, NM(117), SITE(49869))))); }); double t78835 = (0.55 * num(get(V3_38929, NM(117), SITE(49870)))); double t78836 = (0.12 * num(get(V3_38929, NM(117), SITE(49871)))); Value t78837 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1710(x_38928, cx_38931, Value(t78834), Value(t78835), Value(t78836), t78837, Value((0.55 * num(hot3_38920)))); });
(void)({ const Value t78838 = x_38928; invoke(t78838, NM(61), SITE(49872), nullptr, uint32_t(0)); });
return undefined;
}
// function 152525
Value w5430(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39024 = c.fn->held_()[0]; const Value y_39025 = c.fn->held_()[1]; const double u_39023 = num(c.fn->held_()[2]); const Value t_39022 = c.fn->held_()[3]; const Value f3_39026 = c.fn->held_()[4];  Value p_39028 = c[0]; 
(void)({ const Value t79058[] = {p_39028, x_39024, y_39025, Value((0.5 + (0.5 * u_39023)))}; call(G.caliper_1345, undefined, t79058, uint32_t(4)); });
if (less(t_39022, Value(1.4), 1)) {
for (Walk t79059(listed({Value(0.0), Value(1.0)})); t79059.next();) { Value n3_39029 = t79059.now();
(void)({ const Value t79060 = p_39028; ({ const Value t79061[] = {Value(({ double t79063 = (num(x_39024) - 0.02); (t79063 + ({ double t79062 = (num(n3_39029) * 0.07); (t79062 * num(add(Value(1.0), f3_39026))); })); })), ({ const Value t79064[] = {Value((num(y_39025) - 0.04)), Value(0.0), Value((num(f3_39026) * num(f3_39026)))}; call(G.mix27_4827, undefined, t79064, uint32_t(3)); }), Value(0.045), Value((less(f3_39026, Value(1.0), 0) ? 0.03 : 0.008)), TX(4248), Value(0.6)}; invoke(t79060, NM(108), SITE(49985), t79061, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t79065[] = {t_39022, Value(2.0), Value(2.6)}; call(G.on8_4832, undefined, t79065, uint32_t(3)); }))) {
(void)({ const Value t79066 = p_39028; ({ const Value t79067[] = {({ const Value t79068[] = {add(x_39024, Value(0.12)), Value((num(x_39024) - 0.02)), ({ const Value t79069[] = {t_39022, Value(2.0), Value(2.5)}; call(G.S21_4831, undefined, t79069, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79068, uint32_t(3)); }), Value((num(y_39025) - 0.02)), Value(0.04), Value(0.045), TX(4249), Value(0.8)}; invoke(t79066, NM(108), SITE(49986), t79067, uint32_t(6)); }); });
}
return undefined;
}
// function 152803
Value w5500(const Call& c) { (void)c;     Value p_39270 = c[0]; 
return Value(0.0);
}
// actFor 152871
Value f5519(Value a2_39342) { 
const Value t79606 = listOf(a2_39342); Value n3_39343 = element(t79606, 0.0); Value x_39344 = element(t79606, 2.0);
if (equal(n3_39343, TX(615))) {
return ({ const Value t79607 = element(made(SHAPE(950), {TX(3675), TX(1100), TX(1100), TX(2571), TX(2572), TX(2570), TX(447), TX(3675), TX(3675), TX(1100), TX(1100), TX(1100), TX(1100), TX(2571), TX(2571), TX(2572), TX(2570), TX(3675), TX(447)}), x_39344); truthy(t79607) ? t79607 : TX(3675); });
}
if (equal(n3_39343, TX(756))) {
return TX(3928);
}
if ((equal(n3_39343, TX(2887)) || equal(n3_39343, TX(2586)))) {
return TX(2887);
}
if (equal(n3_39343, TX(2544))) {
return (truthy(({ const Value t79608 = listed({TX(2829), TX(2828), TX(2826)}); ({ const Value t79609[] = {element(a2_39342, 1.0)}; invoke(t79608, NM(249), SITE(50290), t79609, uint32_t(1)); }); })) ? TX(4265) : TX(4260));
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
// at14 153622
Value f5530(double k_39414, Value v_39415, Value s2_39416) { 
return (truthy(Jmod(k_39414, 2.0)) ? Value((((k_39414 + 1.0) * num(s2_39416)) - num(v_39415))) : add(Value((k_39414 * num(s2_39416))), v_39415));
}
// worn3 155146
Value f5541(Value p_39480, Value G15_39481, Value m3_39482, Value t_39483) { Globals& G = *now_; 
Value L2_39484 = get(G15_39481, NM(830), SITE(50408)); Value A3_39485 = ({ Value t79813 = G.ART_1167; element(t79813, get(G15_39481, NM(92), SITE(50409))); }); Value gl_39486 = get(A3_39485, NM(236), SITE(50410)); double low9_39487 = num((truthy(({ const Value t79824 = gl_39486; !truthy(t79824) ? t79824 : L2_39484; })) ? ({ const Value t79814 = global(NM(39), SITE(50411)); ({ Arr* t79815 = array(1); spread(t79815, ({ const Value t79822 = ({ const Value t79820 = ({ const Value t79818 = (truthy(({ const Value t79816 = global(NM(136), SITE(50412)); ({ const Value t79817[] = {gl_39486}; invoke(t79816, NM(1445), SITE(50413), t79817, uint32_t(1)); }); })) ? gl_39486 : listed({gl_39486})); ({ const Value t79819[] = {Value(function(w5542, "", 1, {}, 2))}; invoke(t79818, NM(452), SITE(50414), t79819, uint32_t(1)); }); }); ({ const Value t79821[] = {Value(function(w5544, "", 1, {L2_39484}, 2))}; invoke(t79820, NM(4), SITE(50415), t79821, uint32_t(1)); }); }); ({ const Value t79823[] = {Value(function(w5545, "", 1, {}, 2))}; invoke(t79822, NM(41), SITE(50416), t79823, uint32_t(1)); }); })); const Value t79815r = invoke(t79814, NM(259), SITE(50417), t79815->a, uint32_t(t79815->n)); keep(t79815); t79815r; }); }) : Value(0.0)));
if (truthy(({ const Value t79830 = ({ const Value t79829 = ({ const Value t79828 = get(m3_39482, NM(555), SITE(50418)); !truthy(t79828) ? t79828 : ({ Value t79826; t79826 = ({ const Value t79827 = L2_39484; if (t79827.none()) goto L79825; get(t79827, NM(168), SITE(50419)); }); L79825: t79826; }); }); !truthy(t79829) ? t79829 : get(L2_39484, NM(108), SITE(50420)); }); !truthy(t79830) ? t79830 : get(G15_39481, NM(910), SITE(50421)); }))) {
{
double y12_39492 = Jmin((low9_39487 - 0.03), (num(get(G15_39481, NM(407), SITE(50422))) * 0.66)); double y02_39494 = num(add(({ const Value t79831 = global(NM(39), SITE(50423)); ({ Arr* t79832 = array(1); spread(t79832, ({ const Value t79833 = listed({get(L2_39484, NM(168), SITE(50424)), get(L2_39484, NM(108), SITE(50425))}); ({ const Value t79834[] = {Value(function(w5548, "", 1, {}, 2))}; invoke(t79833, NM(41), SITE(50426), t79834, uint32_t(1)); }); })); const Value t79832r = invoke(t79831, NM(260), SITE(50427), t79832->a, uint32_t(t79832->n)); keep(t79832); t79832r; }); }), Value(0.015))); double N8_39495 = 8.0; Value a2_39496 = Value(array()); Value b_39497 = Value(array());
{ double n3_39506 = 0.0;
for (; (n3_39506 <= N8_39495); (n3_39506 = (n3_39506 + 1.0))) {
{
Value y_39507 = ({ const Value t79836[] = {Value(y02_39494), Value(y12_39492), Value((n3_39506 / N8_39495))}; call(G.mix30_4914, undefined, t79836, uint32_t(3)); });
(void)({ const Value t79837 = a2_39496; ({ const Value t79838[] = {listed({add(f5546(get(L2_39484, NM(168), SITE(50428)), y_39507), Value(0.012)), y_39507})}; invoke(t79837, NM(5), SITE(50429), t79838, uint32_t(1)); }); });
(void)({ const Value t79839 = b_39497; ({ const Value t79840[] = {listed({Value((num(f5546(get(L2_39484, NM(108), SITE(50430)), y_39507)) - 0.012)), y_39507})}; invoke(t79839, NM(954), SITE(50431), t79840, uint32_t(1)); }); });
}
} }
(void)({ const Value t79841 = p_39480; ({ const Value t79842[] = {({ Arr* t79843 = array(2); spread(t79843, a2_39496); spread(t79843, b_39497); Value{t79843}; }), glue({TX(4294), Value((0.045 + (0.075 * num(get(m3_39482, NM(555), SITE(50432)))))), TX(76)}), Value(0.0)}; invoke(t79841, NM(584), SITE(50433), t79842, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t79844 = get(m3_39482, NM(2169), SITE(50434)); !truthy(t79844) ? t79844 : get(G15_39481, NM(910), SITE(50435)); }))) {
(void)f5537(p_39480, G15_39481, get(m3_39482, NM(2169), SITE(50436)));
}
if (truthy(({ const Value t79845 = get(m3_39482, NM(1371), SITE(50437)); !truthy(t79845) ? t79845 : get(G15_39481, NM(910), SITE(50438)); }))) {
{
Value a2_39508 = add(({ Value t79846 = get(get(G15_39481, NM(513), SITE(50439)), NM(0), SITE(50440)); add(t79846, get(get(G15_39481, NM(513), SITE(50441)), NM(108), SITE(50442))); }), Value(0.1)); double b_39509 = (({ Value t79847 = get(get(G15_39481, NM(336), SITE(50443)), NM(0), SITE(50444)); (num(t79847) - num(get(get(G15_39481, NM(336), SITE(50445)), NM(108), SITE(50446)))); }) - 0.1); Value y_39510 = get(G15_39481, NM(508), SITE(50447));
(void)({ const Value t79848 = p_39480; ({ const Value t79849[] = {a2_39508, Value((num(y_39510) - 0.045)), Value((b_39509 - num(a2_39508))), Value(0.05), TX(4295), Value(0.0)}; invoke(t79848, NM(108), SITE(50448), t79849, uint32_t(6)); }); });
(void)({ const Value t79850 = p_39480; ({ const Value t79851[] = {listed({listed({add(a2_39508, Value(0.06)), Value((num(y_39510) - 0.008))}), listed({Value((b_39509 - 0.1)), Value((num(y_39510) - 0.008))})}), TX(4296), Value(0.008)}; invoke(t79850, NM(168), SITE(50449), t79851, uint32_t(3)); }); });
{ double n3_39511 = 0.0;
for (; (n3_39511 < 6.0); (n3_39511 = (n3_39511 + 1.0))) {
{
Value x_39512 = ({ const Value t79853[] = {add(a2_39508, Value(0.1)), Value((b_39509 - 0.1)), Value((n3_39511 / 5.0))}; call(G.mix30_4914, undefined, t79853, uint32_t(3)); }); double d_39513 = (0.018 + (Jmod((n3_39511 * 7.0), 5.0) * 0.008));
(void)({ const Value t79854 = p_39480; ({ const Value t79855[] = {listed({listed({x_39512, Value((num(y_39510) - 0.04))}), listed({x_39512, Value(((num(y_39510) - 0.045) - d_39513))})}), TX(4295), Value(0.013)}; invoke(t79854, NM(168), SITE(50450), t79855, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t79856 = get(m3_39482, NM(1450), SITE(50451)); !truthy(t79856) ? t79856 : Value(!equal(get(G15_39481, NM(9), SITE(50452)), TX(1216))); }))) {
{
(void)({ const Value t79857 = p_39480; ({ const Value t79858[] = {glue({TX(1625), Value((num(get(G15_39481, NM(512), SITE(50453))) - 0.44)), TX(190), add(get(G15_39481, NM(508), SITE(50454)), Value(0.12)), TX(1507), Value((num(get(G15_39481, NM(512), SITE(50455))) - 0.42)), TX(190), get(G15_39481, NM(508), SITE(50456)), TX(190), Value((num(get(G15_39481, NM(512), SITE(50457))) - 0.45)), TX(190), Value((num(get(G15_39481, NM(508), SITE(50458))) - 0.06)), TX(1878), Value((num(get(G15_39481, NM(512), SITE(50459))) - 0.4)), TX(190), Value((num(get(G15_39481, NM(508), SITE(50460))) - 0.06)), TX(1507), Value((num(get(G15_39481, NM(512), SITE(50461))) - 0.39)), TX(190), get(G15_39481, NM(508), SITE(50462)), TX(190), Value((num(get(G15_39481, NM(512), SITE(50463))) - 0.41)), TX(190), add(get(G15_39481, NM(508), SITE(50464)), Value(0.12)), TX(3439)}), TX(4297), Value(0.0)}; invoke(t79857, NM(766), SITE(50465), t79858, uint32_t(3)); }); });
double f3_39514 = Jmod((num(t_39483) * 0.23), 1.0);
if ((f3_39514 < 0.3)) {
(void)({ const Value t79859 = p_39480; ({ const Value t79860[] = {Value((num(get(G15_39481, NM(512), SITE(50466))) - 0.42)), ({ const Value t79861[] = {Value((num(get(G15_39481, NM(508), SITE(50467))) - 0.07)), Value(0.02), Value(Jpow((f3_39514 / 0.3), 2.0))}; call(G.mix30_4914, undefined, t79861, uint32_t(3)); }), Value(0.008), TX(4298), Value(0.0)}; invoke(t79859, NM(94), SITE(50468), t79860, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_39482, NM(2170), SITE(50469)))) {
{
Value e_39515 = ({ const Value t79862[] = {G15_39481}; call(G.pipe5_4920, undefined, t79862, uint32_t(1)); });
(void)({ const Value t79863 = p_39480; ({ const Value t79864[] = {Value((num(get(e_39515, NM(0), SITE(50470))) - 0.02)), get(e_39515, NM(33), SITE(50471)), Value(0.018), Value(0.034), TX(4299), Value(0.0)}; invoke(t79863, NM(599), SITE(50472), t79864, uint32_t(6)); }); });
(void)({ const Value t79865 = p_39480; ({ const Value t79866[] = {glue({TX(1625), Value((num(get(e_39515, NM(0), SITE(50473))) - 0.02)), TX(190), add(get(e_39515, NM(33), SITE(50474)), Value(0.03)), TX(1507), add(get(e_39515, NM(0), SITE(50475)), Value(0.16)), TX(190), add(get(e_39515, NM(33), SITE(50476)), Value(0.16)), TX(190), add(get(e_39515, NM(0), SITE(50477)), Value(0.3)), TX(190), add(get(e_39515, NM(33), SITE(50478)), Value(0.06)), TX(1878), add(get(e_39515, NM(0), SITE(50479)), Value(0.3)), TX(190), Value((num(get(e_39515, NM(33), SITE(50480))) - 0.02)), TX(3439)}), TX(4300), Value(0.0)}; invoke(t79865, NM(766), SITE(50481), t79866, uint32_t(3)); }); });
(void)({ const Value t79867 = p_39480; ({ const Value t79868[] = {listed({listed({Value((num(get(e_39515, NM(0), SITE(50482))) - 0.02)), Value((num(get(e_39515, NM(33), SITE(50483))) - 0.034))}), listed({Value((num(get(e_39515, NM(0), SITE(50484))) - 0.025)), Value((num(get(e_39515, NM(33), SITE(50485))) - 0.058))})}), TX(4301), Value(0.012)}; invoke(t79867, NM(168), SITE(50486), t79868, uint32_t(3)); }); });
(void)({ const Value t79869 = p_39480; ({ const Value t79870[] = {Value((num(get(e_39515, NM(0), SITE(50487))) - 0.012)), add(get(e_39515, NM(33), SITE(50488)), Value(0.008)), Value(0.007), TX(4302), Value(0.0)}; invoke(t79869, NM(94), SITE(50489), t79870, uint32_t(5)); }); });
}
}
return undefined;
}
// function 155395
Value w5570(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39604 = c.fn->held_()[0]; const Value d_39602 = c.fn->held_()[1];  Value p_39629 = c[0]; 
return ({ const Value t80127[] = {p_39629, G15_39604, get(d_39602, NM(200), SITE(50694))}; call(G.floor8_4921, undefined, t80127, uint32_t(3)); });
}
// function 155395
Value w5572(const Call& c) { (void)c;   const Value G15_39604 = c.fn->held_()[0]; const Value d_39602 = c.fn->held_()[1]; const Value t_39621 = c.fn->held_()[2];  Value p2_39631 = c[0]; 
return f5541(p2_39631, G15_39604, get(d_39602, NM(200), SITE(50696)), t_39621);
}
// function 155415
Value w5583(const Call& c) { (void)c;     Value q2_39652 = c[0]; 
return get(q2_39652, NM(104), SITE(50746));
}
// function 223
Value w5766(const Call& c) { (void)c;     Value q2_40224 = c[0]; 
return Value(!equal(q2_40224, TX(26)));
}
// function 1853
Value w5946(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L2_41100 = num(c.fn->held_()[0]); const double lh_41099 = num(c.fn->held_()[1]); const Value w_41097 = c.fn->held_()[2]; const double R3_41101 = num(c.fn->held_()[3]); const double W8_41102 = num(c.fn->held_()[4]); const Value h4_41098 = c.fn->held_()[5];  Value b_41105 = c[0]; 
(void)({ const Value t84392 = get(self, NM(380), SITE(54877)); ({ const Value t84393[] = {Value(function(w5947, "", 2, {b_41105, Value(L2_41100), Value(lh_41099), w_41097, Value(R3_41101)}, 2))}; invoke(t84392, NM(12), SITE(54878), t84393, uint32_t(1)); }); });
(void)({ const Value t84394 = TX(4768); set(b_41105, NM(49), t84394, SITE(54879)); t84394; });
{ double s2_41108 = 1.0;
for (; (s2_41108 < 11.0); (s2_41108 = (s2_41108 + 1.0))) {
(void)({ const Value t84396 = b_41105; ({ const Value t84397[] = {Value((W8_41102 - ((W8_41102 * s2_41108) / 11.7))), Value(0.0), Value(1.0), h4_41098}; invoke(t84396, NM(243), SITE(54880), t84397, uint32_t(4)); }); });
} }
return undefined;
}
// max 2515
Value w6019(const Call& c) { (void)c;      
return Value(14000.0);
}
// back 2517
Value w6020(const Call& c) { (void)c;   const Value TAU85_41252 = c.fn->held_()[0];  Value p_41507 = c[0]; Value S37_41508 = c[1]; Value D9_41509 = c[2]; 
Value x_41510 = get(p_41507, NM(0), SITE(55505)); Value W8_41511 = TX(2540);
(void)({ const Value t85361 = p_41507; ({ const Value t85362[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t85363 = p_41507; ({ const Value t85364[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5010), TX(5011), TX(5012)}; invoke(t85363, NM(1043), SITE(55506), t85364, uint32_t(7)); }); }), TX(5013), Value(1.4)}; invoke(t85361, NM(250), SITE(55507), t85362, uint32_t(5)); }); });
(void)({ const Value t85365 = p_41507; ({ const Value t85366[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5014), TX(5015), Value(1.0)}; invoke(t85365, NM(250), SITE(55508), t85366, uint32_t(5)); }); });
for (Walk t85367(listed({Value((-1.0)), Value(1.0)})); t85367.next();) { Value m3_41512 = t85367.now();
{
(void)({ const Value t85368 = p_41507; ({ const Value t85369[] = {Value(((num(m3_41512) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5016), TX(5017), Value(1.0)}; invoke(t85368, NM(212), SITE(55509), t85369, uint32_t(8)); }); });
{ double i_41513 = 0.0;
for (; (i_41513 < 3.0); (i_41513 = (i_41513 + 1.0))) {
{
double Y_41514 = ((-30.0) + (i_41513 * 37.0));
(void)({ const Value t85371 = p_41507; ({ const Value t85372[] = {Value(((num(m3_41512) * 141.0) - 6.0)), Value((Y_41514 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t85373 = p_41507; ({ const Value t85374[] = {Value(((num(m3_41512) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_41512) * 141.0) + 6.0)), Value(0.0), TX(5018), TX(5019), TX(3975)}; invoke(t85373, NM(1043), SITE(55510), t85374, uint32_t(7)); }); }), TX(5020), Value(0.8)}; invoke(t85371, NM(212), SITE(55511), t85372, uint32_t(8)); }); });
(void)({ const Value t85375 = p_41507; ({ const Value t85376[] = {Value((num(m3_41512) * 141.0)), Value(Y_41514), Value(5.4), TX(238)}; invoke(t85375, NM(215), SITE(55512), t85376, uint32_t(4)); }); });
(void)({ const Value t85377 = p_41507; ({ const Value t85378[] = {Value((num(m3_41512) * 141.0)), Value(Y_41514), Value(4.6), Value(1.0), TX(5021)}; invoke(t85377, NM(313), SITE(55513), t85378, uint32_t(5)); }); });
(void)({ const Value t85379 = p_41507; ({ const Value t85380[] = {TX(5019), Value(1.1), Value((num(m3_41512) * 141.0)), Value(Y_41514), Value(((num(m3_41512) * 141.0) + 2.0)), Value((Y_41514 - 3.6))}; invoke(t85379, NM(204), SITE(55514), t85380, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t85381 = p_41507; ({ const Value t85382[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(238)}; invoke(t85381, NM(215), SITE(55515), t85382, uint32_t(4)); }); });
{ double i_41515 = 0.0;
for (; (i_41515 < 150.0); (i_41515 = (i_41515 + 1.0))) {
{
double a2_41516 = ((i_41515 * num(TAU85_41252)) / 150.0); double c2_41517 = std::cos(a2_41516); double s2_41518 = std::sin(a2_41516);
(void)({ const Value t85384 = p_41507; ({ const Value t85385[] = {(truthy(Jmod(i_41515, 2.0)) ? TX(5022) : TX(4985)), Value(1.6), Value((c2_41517 * 92.0)), Value(((-2.0) + (s2_41518 * 92.0))), Value((c2_41517 * 96.4)), Value(((-2.0) + (s2_41518 * 96.4)))}; invoke(t85384, NM(204), SITE(55516), t85385, uint32_t(6)); }); });
}
} }
(void)({ const Value t85386 = p_41507; ({ const Value t85387[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5023)}; invoke(t85386, NM(313), SITE(55517), t85387, uint32_t(5)); }); });
(void)({ const Value t85388 = p_41507; ({ const Value t85389[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_41510, NM(244), SITE(55519))) ? ({ const Value t85390 = p_41507; ({ const Value t85391[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(4827), TX(5024)}; invoke(t85390, NM(1043), SITE(55518), t85391, uint32_t(6)); }); }) : TX(5025))}; invoke(t85388, NM(215), SITE(55520), t85389, uint32_t(4)); }); });
(void)({ const Value t85392 = p_41507; ({ const Value t85393[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(365), TX(5026)}; invoke(t85392, NM(661), SITE(55521), t85393, uint32_t(5)); }); });
(void)({ const Value t85394 = p_41507; ({ const Value t85395[] = {S37_41508, get(S37_41508, NM(1079), SITE(55522)), get(S37_41508, NM(260), SITE(55523)), Value(78.0), Value(3.4), TX(5027)}; invoke(t85394, NM(881), SITE(55524), t85395, uint32_t(6)); }); });
(void)({ const Value t85396 = p_41507; ({ const Value t85397[] = {S37_41508, Value(79.0), made(SHAPE(1067), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_41511, TX(5028), W8_41511}), TX(5029)})}; invoke(t85396, NM(2465), SITE(55525), t85397, uint32_t(3)); }); });
(void)({ const Value t85398 = p_41507; ({ const Value t85399[] = {S37_41508, Value(60.0), Value(10.6), W8_41511, made(SHAPE(1083), {made(SHAPE(1042), {Value(0.8), Value(0.17), Value(0.35)}), TX(4949), Value(1000.0)})}; invoke(t85398, NM(2466), SITE(55526), t85399, uint32_t(5)); }); });
(void)({ const Value t85400 = p_41507; ({ const Value t85401[] = {TX(4832), Value(0.0), Value(21.0), Value(8.0), TX(5030), made(SHAPE(1084), {Value(700.0)})}; invoke(t85400, NM(570), SITE(55527), t85401, uint32_t(6)); }); });
(void)({ const Value t85402 = p_41507; ({ const Value t85403[] = {add(TX(4834), get(S37_41508, NM(2467), SITE(55528))), Value(0.0), Value(30.0), Value(6.6), TX(5028), made(SHAPE(102), {Value(5.4)})}; invoke(t85402, NM(570), SITE(55529), t85403, uint32_t(6)); }); });
return undefined;
}
// function 3048
Value w6058(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_41779 = c.fn->held_()[1]; const Value W8_41782 = c.fn->held_()[2]; const Value l_41788 = c.fn->held_()[3]; const Value q2_41790 = c.fn->held_()[4]; const Value m3_41789 = c.fn->held_()[5]; const Value G15_41783 = c.fn->held_()[6];  const Value t86141 = listOf(c[0]); Value n3_41794 = element(t86141, 0.0); Value lo_41795 = element(t86141, 1.0); Value hi_41796 = element(t86141, 2.0); Value s2_41797 = element(t86141, 3.0); Value len_41798 = element(t86141, 4.0); Value i_41799 = c[1]; 
{ double k_41801 = 0.0;
for (; (k_41801 <= 4.0); (k_41801 = (k_41801 + 1.0))) {
{
Value w2_41802 = ({ const Value t86143[] = {add(s2_41797, Value(((num(len_41798) * k_41801) / 4.0)))}; call(clk2_41242, undefined, t86143, uint32_t(1)); }); double c2_41803 = std::cos(num(w2_41802)); double t_41804 = std::sin(num(w2_41802)); bool hot3_41805 = (equal(i_41799, Value(0.0)) ? (k_41801 == 4.0) : (k_41801 == 0.0));
(void)({ const Value t86144 = p_41779; ({ const Value t86145[] = {(hot3_41805 ? TX(5168) : W8_41782), Value((truthy(Jmod(k_41801, 2.0)) ? 1.1 : 2.2)), add(l_41788, Value((c2_41803 * (num(q2_41790) - 2.0)))), add(m3_41789, Value((t_41804 * (num(q2_41790) - 2.0)))), add(l_41788, Value((c2_41803 * (num(q2_41790) - (truthy(Jmod(k_41801, 2.0)) ? 7.0 : 10.0))))), add(m3_41789, Value((t_41804 * (num(q2_41790) - (truthy(Jmod(k_41801, 2.0)) ? 7.0 : 10.0)))))}; invoke(t86144, NM(204), SITE(55968), t86145, uint32_t(6)); }); });
}
} }
Value w_41800 = ({ const Value t86146[] = {add(s2_41797, Value((num(len_41798) / 2.0)))}; call(clk2_41242, undefined, t86146, uint32_t(1)); });
(void)({ const Value t86147 = p_41779; ({ const Value t86148[] = {n3_41794, add(l_41788, Value(((std::cos(num(w_41800)) * num(q2_41790)) * 0.56))), add(m3_41789, Value(((std::sin(num(w_41800)) * num(q2_41790)) * 0.56))), Value(5.8), G15_41783, made(SHAPE(1071), {Value(24.0)})}; invoke(t86147, NM(570), SITE(55969), t86148, uint32_t(6)); }); });
return undefined;
}
// function 3589
Value w6105(const Call& c) { (void)c;     Value q2_42141 = c[0]; 
return listed({element(q2_42141, 0.0), element(q2_42141, 1.0), add(element(q2_42141, 5.0), Value(2.0))});
}
// function 6726
Value w6348(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43551 = c.fn->held_()[0]; const Value S37_43549 = c.fn->held_()[1]; const Value p_43548 = c.fn->held_()[2];  Value i_43552 = c[0]; Value f3_43553 = c[1]; 
if (truthy(({ const Value t90695 = v_43551; ({ const Value t90696[] = {Value((num(f3_43553) * num(get(S37_43549, NM(260), SITE(58764)))))}; invoke(t90695, NM(190), SITE(58765), t90696, uint32_t(1)); }); }))) {
(void)({ const Value t90697 = self; ({ const Value t90698[] = {p_43548, f3_43553, (({ double t90699 = (num(f3_43553) * num(get(S37_43549, NM(260), SITE(58766)))); less(Value(t90699), get(S37_43549, NM(1079), SITE(58767)), 3); }) ? TX(5886) : TX(5887))}; invoke(t90697, NM(1581), SITE(58768), t90698, uint32_t(3)); }); });
}
return undefined;
}
// marks 7222
Value w6397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_43785 = c[0]; Value D9_43786 = c[1]; Value S37_43787 = c[2]; Value t_43788 = c[3]; Value o_43789 = c[4]; Value rpm_43790 = c[5]; Value on13_43791 = c[6]; 
Value x_43792 = get(p_43785, NM(0), SITE(59335)); double size2_43794 = Jmax(6.4, (5.4 / num(get(p_43785, NM(117), SITE(59336)))));
if (truthy(({ const Value t91441 = ({ const Value t91439 = on13_43791; !truthy(t91439) ? t91439 : Value(({ Value t91438 = get(self, NM(399), SITE(59337)); less(t91438, Value((num(get(S37_43787, NM(1079), SITE(59338))) * 0.08)), 1); })); }); !truthy(t91441) ? t91441 : Value(({ double t91440 = (num(get(self, NM(399), SITE(59339))) - num(rpm_43790)); (t91440 > (num(get(S37_43787, NM(260), SITE(59340))) * 0.004)); })); }))) {
{
Value q2_43800 = f6398(Value(({ Value t91442 = get(self, NM(399), SITE(59341)); Jmin(num(t91442), num(get(S37_43787, NM(260), SITE(59342)))); })), D9_43786, S37_43787, rpm_43790, p_43785);
if (truthy(q2_43800)) {
{
if (truthy(({ const Value t91443 = get(D9_43786, NM(2463), SITE(59343)); !truthy(t91443) ? t91443 : Value(!truthy(get(D9_43786, NM(1716), SITE(59344)))); }))) {
{
Value a2_43801 = ({ const Value t91444 = p_43785; ({ const Value t91445[] = {S37_43787, get(self, NM(399), SITE(59345))}; invoke(t91444, NM(1369), SITE(59346), t91445, uint32_t(2)); }); });
(void)({ const Value t91446 = p_43785; ({ const Value t91447[] = {get(S37_43787, NM(0), SITE(59347)), get(S37_43787, NM(33), SITE(59348)), a2_43801, TX(924), Value((num(get(S37_43787, NM(108), SITE(59349))) * 0.8)), Value(1.8), get(D9_43786, NM(2463), SITE(59350)), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t91446, NM(527), SITE(59351), t91447, uint32_t(9)); }); });
}
} else {
(void)({ const Value t91448 = p_43785; ({ const Value t91449[] = {({ const Value t91450 = get(D9_43786, NM(399), SITE(59352)); truthy(t91450) ? t91450 : TX(5969); }), Value(2.2), element(q2_43800, 0.0), element(q2_43800, 1.0), ({ Value t91451 = element(q2_43800, 0.0); add(t91451, Value((num(element(q2_43800, 2.0)) * size2_43794))); }), ({ Value t91452 = element(q2_43800, 1.0); add(t91452, Value((num(element(q2_43800, 3.0)) * size2_43794))); })}; invoke(t91448, NM(204), SITE(59353), t91449, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_43789, NM(241), SITE(59354)), Value(false)) && less(get(t_43788, NM(2289), SITE(59355)), Value(0.0), 1)) && ({ Value t91453 = get(t_43788, NM(2289), SITE(59356)); less(t91453, get(S37_43787, NM(260), SITE(59357)), 0); }))) {
{
Value q2_43802 = f6398(get(t_43788, NM(2289), SITE(59358)), D9_43786, S37_43787, rpm_43790, p_43785);
if (truthy(q2_43802)) {
{
const Value t91454 = listOf(q2_43802); Value a2_43803 = element(t91454, 0.0); Value b_43804 = element(t91454, 1.0); Value c2_43805 = element(t91454, 2.0); Value s2_43806 = element(t91454, 3.0);
(void)({ const Value t91455 = x_43792; invoke(t91455, NM(141), SITE(59359), nullptr, uint32_t(0)); });
(void)({ const Value t91456 = x_43792; ({ const Value t91457[] = {a2_43803, b_43804}; invoke(t91456, NM(148), SITE(59360), t91457, uint32_t(2)); }); });
(void)({ const Value t91458 = x_43792; ({ const Value t91459[] = {Value(({ Value t91460 = add(a2_43803, Value(((num(c2_43805) * size2_43794) * 1.5))); (num(t91460) - ((num(s2_43806) * size2_43794) * 0.85)); })), ({ Value t91461 = add(b_43804, Value(((num(s2_43806) * size2_43794) * 1.5))); add(t91461, Value(((num(c2_43805) * size2_43794) * 0.85))); })}; invoke(t91458, NM(147), SITE(59361), t91459, uint32_t(2)); }); });
(void)({ const Value t91462 = x_43792; ({ const Value t91463[] = {({ Value t91464 = add(a2_43803, Value(((num(c2_43805) * size2_43794) * 1.5))); add(t91464, Value(((num(s2_43806) * size2_43794) * 0.85))); }), Value(({ Value t91465 = add(b_43804, Value(((num(s2_43806) * size2_43794) * 1.5))); (num(t91465) - ((num(c2_43805) * size2_43794) * 0.85)); }))}; invoke(t91462, NM(147), SITE(59362), t91463, uint32_t(2)); }); });
(void)({ const Value t91466 = x_43792; invoke(t91466, NM(146), SITE(59363), nullptr, uint32_t(0)); });
(void)({ const Value t91467 = TX(72); set(x_43792, NM(138), t91467, SITE(59364)); t91467; });
(void)({ const Value t91469 = ({ const Value t91468 = get(D9_43786, NM(236), SITE(59365)); truthy(t91468) ? t91468 : TX(1516); }); set(x_43792, NM(140), t91469, SITE(59366)); t91469; });
(void)({ const double t91470 = 2.6; set(x_43792, NM(144), Value(t91470), SITE(59367)); t91470; });
(void)({ const Value t91471 = x_43792; invoke(t91471, NM(145), SITE(59368), nullptr, uint32_t(0)); });
(void)({ const Value t91473 = ({ const Value t91472 = get(D9_43786, NM(1943), SITE(59369)); truthy(t91472) ? t91472 : TX(5970); }); set(x_43792, NM(49), t91473, SITE(59370)); t91473; });
(void)({ const Value t91474 = x_43792; invoke(t91474, NM(143), SITE(59371), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// longRoof 9582
Value w6525(const Call& c) { Globals& G = *now_; (void)c;     Value K_44300 = c[0]; Value P14_44301 = c[1]; Value a2_44302 = c[2]; Value w_44303 = c[3]; Value eave_44304 = c[4]; Value top2_44305 = c[5]; Value hip_44306 = c[6]; Value col_44307 = c[7]; Value lines3_44308 = c[8]; 
(void)({ const Value t92264 = P14_44301; ({ const Value t92265[] = {listed({listed({Value((num(a2_44302) - 0.6)), eave_44304}), listed({add(a2_44302, hip_44306), top2_44305}), listed({Value((num(add(a2_44302, w_44303)) - num(hip_44306))), top2_44305}), listed({add(add(a2_44302, w_44303), Value(0.6)), eave_44304})}), col_44307}; invoke(t92264, NM(211), SITE(60048), t92265, uint32_t(2)); }); });
if (truthy(lines3_44308)) {
{
Value l_44309 = Value(array());
{ double e_44310 = 1.0;
for (; less(Value(e_44310), lines3_44308, 0); (e_44310 = (e_44310 + 1.0))) {
{
double u_44311 = (e_44310 / num(lines3_44308));
(void)({ const Value t92267 = l_44309; ({ const Value t92268[] = {listed({listed({Value(({ double t92269 = (num(a2_44302) - 0.6); (t92269 + (num(add(hip_44306, Value(0.6))) * u_44311)); })), ({ const Value t92270[] = {eave_44304, top2_44305, Value(u_44311)}; call(G.mix_26, undefined, t92270, uint32_t(3)); })}), listed({Value(({ Value t92271 = add(add(a2_44302, w_44303), Value(0.6)); (num(t92271) - (num(add(hip_44306, Value(0.6))) * u_44311)); })), ({ const Value t92272[] = {eave_44304, top2_44305, Value(u_44311)}; call(G.mix_26, undefined, t92272, uint32_t(3)); })})})}; invoke(t92267, NM(5), SITE(60049), t92268, uint32_t(1)); }); });
}
} }
(void)({ const Value t92273 = P14_44301; ({ const Value t92274[] = {l_44309, ({ const Value t92275 = K_44300; ({ const Value t92276[] = {({ const Value t92277 = K_44300; ({ const Value t92278[] = {get(get(K_44300, NM(154), SITE(60050)), NM(63), SITE(60051)), G.BLACK4_344, Value(0.4)}; invoke(t92277, NM(199), SITE(60052), t92278, uint32_t(3)); }); }), Value(0.3)}; invoke(t92275, NM(198), SITE(60053), t92276, uint32_t(2)); }); }), Value(0.6)}; invoke(t92273, NM(213), SITE(60054), t92274, uint32_t(3)); }); });
}
}
return undefined;
}
// at14 9881
Value f6559(Value u_44596, Value v_44597, Value L1_44581, Value R1_44582, Value l2_44583, Value r22_44584, Value ya_44585, Value yb_44586, Value yc_44587, Value yd_44588) { Globals& G = *now_; 
return listed({({ const Value t93098[] = {({ const Value t93099[] = {L1_44581, R1_44582, u_44596}; call(G.mix_26, undefined, t93099, uint32_t(3)); }), ({ const Value t93100[] = {l2_44583, r22_44584, u_44596}; call(G.mix_26, undefined, t93100, uint32_t(3)); }), v_44597}; call(G.mix_26, undefined, t93098, uint32_t(3)); }), ({ const Value t93101[] = {({ const Value t93102[] = {ya_44585, yb_44586, u_44596}; call(G.mix_26, undefined, t93102, uint32_t(3)); }), ({ const Value t93103[] = {yc_44587, yd_44588, u_44596}; call(G.mix_26, undefined, t93103, uint32_t(3)); }), v_44597}; call(G.mix_26, undefined, t93101, uint32_t(3)); })});
}
// q2 11455
Value f6677(Value l_45275, Value f3_45276, Value c2_45260, Value X_45264, Value m3_45263, Value y_45265) { 
(void)({ const Value t94799 = c2_45260; invoke(t94799, NM(141), SITE(61671), nullptr, uint32_t(0)); });
(void)({ const Value t94800 = l_45275; ({ const Value t94801[] = {Value(function(w6678, "", 2, {c2_45260, X_45264, m3_45263, y_45265}, 2))}; invoke(t94800, NM(12), SITE(61672), t94801, uint32_t(1)); }); });
(void)({ const Value t94802 = c2_45260; invoke(t94802, NM(146), SITE(61673), nullptr, uint32_t(0)); });
(void)({ const Value t94803 = f3_45276; set(c2_45260, NM(49), t94803, SITE(61674)); t94803; });
(void)({ const Value t94804 = c2_45260; invoke(t94804, NM(143), SITE(61675), nullptr, uint32_t(0)); });
(void)({ const Value t94805 = c2_45260; invoke(t94805, NM(145), SITE(61676), nullptr, uint32_t(0)); });
return undefined;
}
// function 11577
Value w6687(const Call& c) { (void)c;   const double peak3_45338 = num(c.fn->held_()[0]);  Value q2_45357 = c[0]; 
return Value(less(element(q2_45357, 0.0), Value(peak3_45338), 1));
}
// function 11687
Value w6707(const Call& c) { Globals& G = *now_; (void)c;   const Value i_45431 = c.fn->held_()[0]; const Value K_45430 = c.fn->held_()[1]; const double w_45441 = num(c.fn->held_()[2]); const double h4_45440 = num(c.fn->held_()[3]);  Value a2_45462 = c[0]; 
return Value(({ double t95330 = f6704(a2_45462, K_45430, i_45431, w_45441); Jmax(t95330, ({ double t95329 = f6703(a2_45462, h4_45440, i_45431); (t95329 + ({ double t95328 = (11.0 + (7.0 * std::fabs(num(({ const Value t95327[] = {get(i_45431, NM(86), SITE(62040)), Value(9.0), Value((num(a2_45462) * 9.0))}; call(G.noise_30, undefined, t95327, uint32_t(3)); }))))); (t95328 * (1.0 - (num(a2_45462) * num(a2_45462)))); })); })); }));
}
// tw 13591
Value f6804(double a2_46260, double b_46261, double d_46262, double h4_46263, double c2_46264, Value P14_46256, Value w_46257, Value s2_46258) { 
(void)({ const Value t97860 = P14_46256; ({ const Value t97861[] = {Value(a2_46260), Value(b_46261), Value(d_46262), Value(h4_46263), w_46257}; invoke(t97860, NM(223), SITE(63839), t97861, uint32_t(5)); }); });
(void)({ const Value t97862 = P14_46256; ({ const Value t97863[] = {listed({listed({Value((a2_46260 - 0.7)), Value((b_46261 + h4_46263))}), listed({Value((a2_46260 + (d_46262 / 2.0))), Value(((b_46261 + h4_46263) + c2_46264))}), listed({Value(((a2_46260 + d_46262) + 0.7)), Value((b_46261 + h4_46263))})}), ({ const Value t97864 = P14_46256; ({ const Value t97865[] = {s2_46258}; invoke(t97864, NM(217), SITE(63840), t97865, uint32_t(1)); }); })}; invoke(t97862, NM(211), SITE(63841), t97863, uint32_t(2)); }); });
return undefined;
}
// solarfield 13763
Value w6813(const Call& c) { Globals& G = *now_; (void)c;     Value K_46361 = c[0]; Value i_46362 = c[1]; Value T4_46363 = c[2]; 
double n3_46364 = 5.0;
{ double e_46366 = (n3_46364 - 1.0);
for (; (e_46366 >= 0.0); (e_46366 = (e_46366 - 1.0))) {
{
Value z_46367 = ({ Value t98158 = get(i_46362, NM(88), SITE(63996)); add(t98158, Value((e_46366 * 9.0))); }); double m3_46368 = ({ Value t98159 = get(K_46361, NM(166), SITE(63997)); (num(t98159) / num(add(z_46367, get(K_46361, NM(257), SITE(63998))))); }); Value y_46369 = ({ const Value t98160 = K_46361; ({ const Value t98161[] = {({ const Value t98162 = get(K_46361, NM(63), SITE(63999)); ({ const Value t98163[] = {get(i_46362, NM(64), SITE(64000)), z_46367}; invoke(t98162, NM(6), SITE(64001), t98163, uint32_t(2)); }); }), z_46367}; invoke(t98160, NM(269), SITE(64002), t98161, uint32_t(2)); }); }); Value P15_46370 = f92(K_46361, ({ Obj* t98164 = object(4); copyInto(t98164, T4_46363); t98164->put(NM(200), Value(m3_46368)); t98164->put(NM(90), ({ const Value t98165 = K_46361; ({ const Value t98166[] = {get(i_46362, NM(64), SITE(64003)), z_46367}; invoke(t98165, NM(268), SITE(64004), t98166, uint32_t(2)); }); })); t98164->put(NM(33), y_46369); Value{t98164}; }), undefined); double W8_46371 = (66.0 + (12.0 * num(({ const Value t98167 = T4_46363; ({ const Value t98168[] = {Value(1.0)}; invoke(t98167, NM(108), SITE(64005), t98168, uint32_t(1)); }); }))));
(void)({ const Value t98169 = P15_46370; ({ const Value t98170[] = {({ const Value t98171 = global(NM(136), SITE(64006)); ({ const Value t98172[] = {made(SHAPE(10), {Value(23.0)}), Value(function(w6814, "", 2, {Value(W8_46371)}, 2))}; invoke(t98171, NM(80), SITE(64007), t98172, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t98169, NM(213), SITE(64008), t98170, uint32_t(3)); }); });
Value g_46372 = ({ const Value t98173 = K_46361; ({ const Value t98174[] = {({ const Value t98175 = K_46361; ({ const Value t98176[] = {({ const Value t98177 = K_46361; ({ const Value t98178[] = {({ const Value t98179 = get(K_46361, NM(154), SITE(64009)); ({ const Value t98180[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t98179, NM(237), SITE(64010), t98180, uint32_t(1)); }); }), get(get(K_46361, NM(154), SITE(64011)), NM(246), SITE(64012)), Value((0.22 + (0.3 * num(get(get(K_46361, NM(154), SITE(64013)), NM(254), SITE(64014))))))}; invoke(t98177, NM(199), SITE(64015), t98178, uint32_t(3)); }); }), get(get(K_46361, NM(154), SITE(64016)), NM(63), SITE(64017)), Value((0.4 * num(get(get(K_46361, NM(154), SITE(64018)), NM(189), SITE(64019)))))}; invoke(t98175, NM(199), SITE(64020), t98176, uint32_t(3)); }); })}; invoke(t98173, NM(198), SITE(64021), t98174, uint32_t(1)); }); });
(void)({ const Value t98181 = P15_46370; ({ const Value t98182[] = {listed({listed({Value((-W8_46371)), Value(0.7)}), listed({Value(((-W8_46371) + 0.8)), Value(2.7)}), listed({Value((W8_46371 + 0.8)), Value(2.7)}), listed({Value(W8_46371), Value(0.7)})}), (less(get(K_46361, NM(307), SITE(64022)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_46372)}; invoke(t98181, NM(211), SITE(64023), t98182, uint32_t(2)); }); });
if ((m3_46368 > 1.2)) {
(void)({ const Value t98183 = P15_46370; ({ const Value t98184[] = {({ Arr* t98185 = array(2); spread(t98185, ({ const Value t98186 = global(NM(136), SITE(64024)); ({ const Value t98187[] = {made(SHAPE(10), {Value(32.0)}), Value(function(w6815, "", 2, {Value(W8_46371)}, 2))}; invoke(t98186, NM(80), SITE(64025), t98187, uint32_t(2)); }); })); t98185->push(listed({listed({Value(((-W8_46371) + 0.4)), Value(1.7)}), listed({Value((W8_46371 + 0.4)), Value(1.7)})})); Value{t98185}; }), ({ const Value t98188 = K_46361; ({ const Value t98189[] = {G.WHITE2_274, Value(0.28)}; invoke(t98188, NM(198), SITE(64026), t98189, uint32_t(2)); }); }), Value(0.6)}; invoke(t98183, NM(213), SITE(64027), t98184, uint32_t(3)); }); });
}
}
} }
Value P14_46365 = f92(K_46361, T4_46363, undefined);
(void)({ const Value t98190 = P14_46365; ({ const Value t98191[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t98190, NM(212), SITE(64028), t98191, uint32_t(5)); }); });
return undefined;
}
// tram 16050
Value w6999(const Call& c) { Globals& G = *now_; (void)c;     Value K_47427 = c[0]; Value q2_47428 = c[1]; Value T4_47429 = c[2]; 
Value g_47430 = ({ const Value t100829[] = {K_47427, Value(190.0), Value(8.5), Value((num(({ const Value t100830 = T4_47429; ({ const Value t100831[] = {Value(1.0)}; invoke(t100830, NM(108), SITE(65630), t100831, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100829, uint32_t(4)); }); Value X_47431 = ({ Value t100832 = get(q2_47428, NM(64), SITE(65631)); add(t100832, get(g_47430, NM(0), SITE(65632))); }); Value q1_47432 = ({ Value t100833 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t100833, Jmod(std::fabs(num(get(q2_47428, NM(92), SITE(65633)))), 3.0)); }); const Value t100834 = K_47427; needObject(t100834); Value c2_47433 = get(t100834, NM(110), SITE(65634)); double n3_47434 = 3.0; Value hold4_47435 = get(g_47430, NM(96), SITE(65635));
{ double e_47440 = 0.0;
for (; (e_47440 < n3_47434); (e_47440 = (e_47440 + 1.0))) {
{
double Xm_47441 = (num(X_47431) - ((e_47440 - 1.0) * 9.6)); const Value t100838 = listOf(({ const Value t100836 = T4_47429; ({ const Value t100837[] = {Value(Xm_47441)}; invoke(t100836, NM(6), SITE(65636), t100837, uint32_t(1)); }); })); Value x_47442 = element(t100838, 0.0); Value y_47443 = element(t100838, 1.0);
if ((less(x_47442, Value((num(get(get(K_47427, NM(212), SITE(65637)), NM(0), SITE(65638))) - 60.0)), 0) || less(x_47442, add(get(K_47427, NM(272), SITE(65639)), Value(60.0)), 1))) {
continue;
}
Value P14_47444 = ({ Value t100840 = ({ Obj* t100839 = object(3); copyInto(t100839, T4_47429); t100839->put(NM(0), x_47442); t100839->put(NM(33), y_47443); Value{t100839}; }); f92(K_47427, t100840, made(SHAPE(177), {hold4_47435})); }); bool front6_47445 = (e_47440 == 0.0);
(void)({ const Value t100841 = P14_47444; ({ const Value t100842[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_47445 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_47445 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_47445 ? 4.7 : 4.6)), Value(0.35)})}), q1_47432}; invoke(t100841, NM(211), SITE(65640), t100842, uint32_t(2)); }); });
(void)({ const Value t100843 = P14_47444; ({ const Value t100844[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t100843, NM(212), SITE(65641), t100844, uint32_t(6)); }); });
(void)({ const Value t100845 = P14_47444; ({ const Value t100846[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(423), {Value(1.0)})}; invoke(t100845, NM(222), SITE(65642), t100846, uint32_t(10)); }); });
if (front6_47445) {
{
(void)({ const Value t100847 = P14_47444; ({ const Value t100848[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t100847, NM(211), SITE(65643), t100848, uint32_t(2)); }); });
(void)({ const Value t100849 = P14_47444; ({ const Value t100850[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t100849, NM(225), SITE(65644), t100850, uint32_t(6)); }); });
}
}
if ((e_47440 == 1.0)) {
(void)({ const Value t100851 = P14_47444; ({ const Value t100852[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_47444, NM(205), SITE(65645)), Value(1.0)}; invoke(t100851, NM(213), SITE(65646), t100852, uint32_t(3)); }); });
}
}
} }
(void)({ c2_47433; undefined; });
const Value t100855 = listOf(({ const Value t100853 = T4_47429; ({ const Value t100854[] = {Value((num(get(q2_47428, NM(64), SITE(65647))) - 40.0))}; invoke(t100853, NM(6), SITE(65648), t100854, uint32_t(1)); }); })); Value a2_47436 = element(t100855, 0.0); Value y02_47437 = element(t100855, 1.0); const Value t100858 = listOf(({ const Value t100856 = T4_47429; ({ const Value t100857[] = {add(get(q2_47428, NM(64), SITE(65649)), Value(40.0))}; invoke(t100856, NM(6), SITE(65650), t100857, uint32_t(1)); }); })); Value b_47438 = element(t100858, 0.0); Value y12_47439 = element(t100858, 1.0);
(void)({ const Value t100859 = c2_47433; invoke(t100859, NM(141), SITE(65651), nullptr, uint32_t(0)); });
(void)({ const Value t100860 = c2_47433; ({ const Value t100861[] = {a2_47436, add(y02_47437, Value(0.5))}; invoke(t100860, NM(148), SITE(65652), t100861, uint32_t(2)); }); });
(void)({ const Value t100862 = c2_47433; ({ const Value t100863[] = {b_47438, add(y12_47439, Value(0.5))}; invoke(t100862, NM(147), SITE(65653), t100863, uint32_t(2)); }); });
(void)({ const Value t100866 = ({ const Value t100864 = T4_47429; ({ const Value t100865[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t100864, NM(143), SITE(65654), t100865, uint32_t(1)); }); }); set(c2_47433, NM(140), t100866, SITE(65655)); t100866; });
(void)({ const double t100867 = 1.0; set(c2_47433, NM(144), Value(t100867), SITE(65656)); t100867; });
(void)({ const Value t100868 = c2_47433; invoke(t100868, NM(145), SITE(65657), nullptr, uint32_t(0)); });
return undefined;
}
// mind 18771
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47896 = c[0]; Value odd3_47897 = c[1]; Value back4_47898 = c[2]; Value town2_47899 = c[3]; 
if (truthy(({ const Value t102051 = ({ const Value t102048 = get(get(self, NM(809), SITE(66436)), NM(2538), SITE(66437)); truthy(t102048) ? t102048 : ({ const Value t102047 = odd3_47897; !truthy(t102047) ? t102047 : get(get(self, NM(809), SITE(66438)), NM(2029), SITE(66439)); }); }); !truthy(t102051) ? t102051 : Value(!truthy(({ const Value t102049 = G.SILENT_620; ({ const Value t102050[] = {get(o_47896, NM(117), SITE(66440))}; invoke(t102049, NM(10), SITE(66441), t102050, uint32_t(1)); }); }))); }))) {
return ({ const Value t102052 = self; ({ const Value t102053[] = {o_47896, odd3_47897}; invoke(t102052, NM(855), SITE(66442), t102053, uint32_t(2)); }); });
}
Value q2_47900 = get(self, NM(1135), SITE(66443)); double p_47901 = ({ double t102055 = ({ Value t102054 = (truthy(odd3_47897) ? get(q2_47900, NM(2539), SITE(66444)) : get(q2_47900, NM(613), SITE(66445))); (num(t102054) * (less(get(o_47896, NM(96), SITE(66446)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t102055 * (truthy(town2_47899) ? 0.5 : 1.0)); });
(void)({ const double t102056 = 0.0; set(o_47896, NM(2540), Value(t102056), SITE(66447)); t102056; });
Value r_47902 = ({ const Value t102057 = self; invoke(t102057, NM(1250), SITE(66448), nullptr, uint32_t(0)); });
if (({ Value t102059 = ({ const Value t102058 = self; invoke(t102058, NM(1250), SITE(66449), nullptr, uint32_t(0)); }); less(t102059, Value((truthy(odd3_47897) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t102061 = (0.7 + (0.5 * num(({ const Value t102060 = self; invoke(t102060, NM(1250), SITE(66450), nullptr, uint32_t(0)); })))); set(o_47896, NM(190), Value(t102061), SITE(66451)); t102061; });
}
if ((less(r_47902, Value(p_47901), 1) || ({ Value t102062 = get(get(self, NM(809), SITE(66452)), NM(105), SITE(66453)); less(t102062, get(self, NM(2006), SITE(66454)), 0); }))) {
return undefined;
}
Value how_47903 = ({ const Value t102063[] = {get(q2_47900, NM(2531), SITE(66455)), ({ const Value t102064 = self; invoke(t102064, NM(1250), SITE(66456), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t102063, uint32_t(2)); });
if (truthy(({ const Value t102068 = ({ const Value t102066 = back4_47898; !truthy(t102066) ? t102066 : Value(({ Value t102065 = how_47903; equal(t102065, Value(G.TAP_624)); })); }); !truthy(t102068) ? t102068 : Value(less(({ const Value t102067 = self; invoke(t102067, NM(1250), SITE(66457), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_47903 = Value(G.SHORT2_625));
}
if (truthy(({ const Value t102069 = self; ({ const Value t102070[] = {o_47896, how_47903, (truthy(odd3_47897) ? (truthy(back4_47898) ? TX(6185) : TX(6186)) : TX(51))}; invoke(t102069, NM(2527), SITE(66458), t102070, uint32_t(3)); }); }))) {
{
(void)({ const double t102071 = 1.0; set(o_47896, NM(2540), Value(t102071), SITE(66459)); t102071; });
(void)({ const Value t102076 = ({ Value t102075 = get(get(self, NM(809), SITE(66460)), NM(105), SITE(66461)); add(t102075, ({ Arr* t102072 = array(2); spread(t102072, ({ const Value t102073 = get(q2_47900, NM(438), SITE(66462)); truthy(t102073) ? t102073 : listed({Value(15.0), Value(90.0)}); })); t102072->push(Value(Jpow(num(({ const Value t102074 = self; invoke(t102074, NM(1250), SITE(66463), nullptr, uint32_t(0)); })), 2.2))); const Value t102072r = call(G.mix_26, undefined, t102072->a, uint32_t(t102072->n)); keep(t102072); t102072r; })); }); set(self, NM(2006), t102076, SITE(66464)); t102076; });
}
}
return undefined;
}
// function 19340
Value w7164(const Call& c) { (void)c;   const Value s2_48082 = c.fn->held_()[0];  Value o_48105 = c[0]; 
return Value(({ Value t102641 = get(o_48105, NM(64), SITE(67091)); less(t102641, add(s2_48082, Value(620.0)), 1); }));
}
// lean 20309
Value w7258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48622 = c[0]; Value t_48623 = c[1]; Value me_48624 = c[2]; Value W8_48625 = c[3]; Value wild3_48626 = c[4]; 
Value T4_48627 = get(self, NM(809), SITE(68337)); Value near13_48628 = ({ const Value t103827 = ({ const Value t103825 = get(T4_48627, NM(168), SITE(68338)); ({ const Value t103826[] = {Value(function(w7259, "", 1, {o_48622}, 2))}; invoke(t103825, NM(4), SITE(68339), t103826, uint32_t(1)); }); }); ({ const Value t103828[] = {Value(function(w7260, "", 2, {o_48622}, 2))}; invoke(t103827, NM(21), SITE(68340), t103828, uint32_t(1)); }); });
for (Walk t103829(near13_48628); t103829.next();) { Value q2_48632 = t103829.now();
{
Value E2_48633 = ({ const Value t103830 = self; ({ const Value t103831[] = {q2_48632, Value(2.0)}; invoke(t103830, NM(1286), SITE(68341), t103831, uint32_t(2)); }); }); Value h4_48634 = ({ const Value t103832[] = {q2_48632}; call(G.halfOf_674, undefined, t103832, uint32_t(1)); }); Value z0_48635 = ({ const Value t103833 = self; ({ const Value t103834[] = {q2_48632}; invoke(t103833, NM(88), SITE(68342), t103834, uint32_t(1)); }); }); double side7_48636 = (less(z0_48635, ({ const Value t103835 = self; ({ const Value t103836[] = {o_48622}; invoke(t103835, NM(88), SITE(68343), t103836, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out8_48637 = equal(Value(side7_48636), get(o_48622, NM(96), SITE(68344)));
if (truthy(({ const Value t103837 = wild3_48626; !truthy(t103837) ? t103837 : Value(!out8_48637); }))) {
continue;
}
for (Walk t103838((truthy(wild3_48626) ? listed({({ const Value t103839 = self; ({ const Value t103840[] = {q2_48632, Value(side7_48636)}; invoke(t103839, NM(172), SITE(68345), t103840, uint32_t(2)); }); })}) : (out8_48637 ? listed({((side7_48636 > 0.0) ? add(add(get(E2_48633, NM(1035), SITE(68346)), h4_48634), Value(0.05)) : Value(((num(get(E2_48633, NM(600), SITE(68347))) - num(h4_48634)) - 0.05)))}) : (truthy(get(E2_48633, NM(485), SITE(68351))) ? listed({({ Value t103841 = get(E2_48633, NM(528), SITE(68348)); add(t103841, Value((side7_48636 * num(h4_48634)))); })}) : listed({({ Value t103842 = get(E2_48633, NM(528), SITE(68349)); add(t103842, Value((side7_48636 * num(h4_48634)))); }), Value(({ Value t103843 = get(E2_48633, NM(528), SITE(68350)); (num(t103843) - (side7_48636 * num(add(h4_48634, Value(0.2))))); }))}))))); t103838.next();) { Value to_48638 = t103838.now();
{
if (((side7_48636 > 0.0) ? ((num(z0_48635) - num(to_48638)) < 0.3) : ((num(to_48638) - num(z0_48635)) < 0.3))) {
continue;
}
if (truthy(({ const Value t103846 = ({ const Value t103844 = self; ({ const Value t103845[] = {q2_48632, Value(2.4), o_48622}; invoke(t103844, NM(959), SITE(68352), t103845, uint32_t(3)); }); }); ({ const Value t103847[] = {Value(function(w7261, "", 1, {z0_48635, to_48638, h4_48634}, 2))}; invoke(t103846, NM(8), SITE(68353), t103847, uint32_t(1)); }); }))) {
continue;
}
Value u_48639 = ({ Value t103849; t103849 = ({ const Value t103850 = self; const Value t103851 = get(t103850, NM(2416), SITE(68354)); if (t103851.none()) goto L103848; ({ const Value t103852[] = {q2_48632}; call(t103851, t103850, t103852, uint32_t(1)); }); }); L103848: t103849; });
if (truthy(({ const Value t103856 = ({ const Value t103854 = u_48639; !truthy(t103854) ? t103854 : Value(({ Value t103853 = get(u_48639, NM(76), SITE(68355)); less(t103853, Value((Jmin(num(z0_48635), num(to_48638)) - num(h4_48634))), 1); })); }); !truthy(t103856) ? t103856 : Value(({ Value t103855 = get(u_48639, NM(75), SITE(68356)); less(t103855, add(Value(Jmax(num(z0_48635), num(to_48638))), h4_48634), 0); })); }))) {
continue;
}
(void)({ const Value t103857 = to_48638; set(q2_48632, NM(208), t103857, SITE(68357)); t103857; });
Value r_48640 = ({ const Value t103858 = self; ({ const Value t103859[] = {o_48622, t_48623, me_48624, W8_48625}; invoke(t103858, NM(332), SITE(68358), t103859, uint32_t(4)); }); });
(void)({ const Value t103860 = ({ 0.0; undefined; }); set(q2_48632, NM(208), t103860, SITE(68359)); t103860; });
if (truthy(({ const Value t103861 = r_48640; !truthy(t103861) ? t103861 : Value(!less(get(r_48640, NM(835), SITE(68360)), Value(0.0), 1)); }))) {
return ({ Obj* t103862 = object(3); copyInto(t103862, r_48640); t103862->put(NM(291), q2_48632); t103862->put(NM(484), to_48638); Value{t103862}; });
}
}
}
}
}
return null;
}
// nerve 20658
Value w7295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48806 = c[0]; 
return ({ const Value t104301 = o_48806; Value t104300 = get(t104301, NM(2616), SITE(68800)); if (t104300.none()) { t104300 = Value((0.04 + (0.34 * num(({ const Value t104302 = get(self, NM(809), SITE(68802)); invoke(t104302, NM(1250), SITE(68803), nullptr, uint32_t(0)); }))))); set(t104301, NM(2616), t104300, SITE(68801)); } t104300; });
}
// function 21176
Value w7336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49055 = c[0]; 
return Value((((less(get(q2_49055, NM(96), SITE(69711)), Value(0.0), 1) && !truthy(get(q2_49055, NM(502), SITE(69712)))) && less(get(q2_49055, NM(6), SITE(69713)), Value(0.6), 0)) && (std::fabs(({ Value t105143 = get(q2_49055, NM(64), SITE(69714)); (num(t105143) - num(get(self, NM(64), SITE(69715)))); })) < 45.0)));
}
// third 21396
Value w7342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49121 = c[0]; Value v_49122 = c[1]; 
bool over21_49123 = less(get(self, NM(904), SITE(70084)), Value(1.6), 1);
bool slow4_49124 = false; bool block6_49125 = false;
for (Walk t105390(get(self, NM(168), SITE(70085))); t105390.next();) { Value q2_49126 = t105390.now();
{
if (truthy(({ const bool t105391 = less(get(q2_49126, NM(96), SITE(70086)), Value(0.0), 0); t105391 ? Value(t105391) : get(q2_49126, NM(502), SITE(70087)); }))) {
continue;
}
double d_49127 = (num(get(q2_49126, NM(64), SITE(70088))) - num(s2_49121)); double g_49128 = (std::fabs(d_49127) - (num(({ Value t105392 = get(q2_49126, NM(11), SITE(70089)); add(t105392, get(self, NM(11), SITE(70090))); })) / 2.0)); double dv2_49129 = ((d_49127 > 0.0) ? (num(v_49122) - num(get(q2_49126, NM(150), SITE(70091)))) : (num(get(q2_49126, NM(150), SITE(70092))) - num(v_49122)));
if (((less(get(q2_49126, NM(6), SITE(70093)), Value(0.5), 1) && less(get(q2_49126, NM(6), SITE(70094)), Value(1.5), 0)) || equal(get(q2_49126, NM(498), SITE(70095)), Value(1.0)))) {
{
if (((((d_49127 > 0.0) && (dv2_49129 > 0.4)) && (g_49128 < Jmax(13.0, (dv2_49129 * 2.8)))) || (less(get(self, NM(904), SITE(70096)), Value(1.2), 1) && (g_49128 < (3.0 + ((d_49127 < 0.0) ? (0.06 * num(v_49122)) : 0.0)))))) {
(void)(slow4_49124 = true);
}
}
}
if ((less(get(q2_49126, NM(6), SITE(70097)), Value(1.45), 1) || equal(get(q2_49126, NM(498), SITE(70098)), Value(2.0)))) {
{
if ((over21_49123 ? (((d_49127 > 0.0) && (dv2_49129 > 0.0)) && ((g_49128 / dv2_49129) < 1.2)) : ((g_49128 < 2.5) || ((dv2_49129 > 0.0) && ((g_49128 / dv2_49129) < ((d_49127 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_49125 = true);
}
}
}
}
}
return Value(((slow4_49124 && !block6_49125) ? 2.0 : 1.0));
}
// harp 22320
Value w7414(const Call& c) { Globals& G = *now_; (void)c;     Value t_49424 = c[0]; 
return made(SHAPE(1299), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t106333[] = {Value((num(t_49424) * 5.0))}; call(G.sin2_708, undefined, t106333, uint32_t(1)); })))), Value((0.03 * num(({ const Value t106334[] = {Value((num(t_49424) * 2.5))}; call(G.sin2_708, undefined, t106334, uint32_t(1)); }))))});
}
// shiver 22395
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value t_49478 = c[0]; 
return made(SHAPE(1315), {listed({Value((0.18 + (0.012 * num(({ const Value t106420[] = {Value((num(t_49478) * 40.0))}; call(G.sin2_708, undefined, t106420, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t106421[] = {Value((num(t_49478) * 37.0))}; call(G.sin2_708, undefined, t106421, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t106422[] = {Value((num(t_49478) * 43.0))}; call(G.sin2_708, undefined, t106422, uint32_t(1)); })))), Value((0.025 * num(({ const Value t106423[] = {({ const Value t106424[] = {Value((num(t_49478) * 5.0))}; call(G.sin2_708, undefined, t106424, uint32_t(1)); })}; call(G.abs_710, undefined, t106423, uint32_t(1)); })))), Value(0.14)});
}
// seedOf 23406
Value w7505(const Call& c) { Globals& G = *now_; (void)c;     Value o_49602 = c[0]; 
return Value((truthy(({ const Value t106632 = ({ const Value t106630 = global(NM(1024), SITE(71192)); ({ const Value t106631[] = {Value(num(get(o_49602, NM(1), SITE(71193))))}; invoke(t106630, NM(1203), SITE(71194), t106631, uint32_t(1)); }); }); !truthy(t106632) ? t106632 : Value(!equal(get(o_49602, NM(1), SITE(71195)), null)); })) ? Jmod(num(({ const Value t106621[] = {({ const Value t106622[] = {get(o_49602, NM(1), SITE(71188))}; call(G.abs2_732, undefined, t106622, uint32_t(1)); })}; call(G.floor_736, undefined, t106621, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t106623[] = {({ double t106629 = (num(({ const Value t106624 = get(o_49602, NM(117), SITE(71189)); truthy(t106624) ? t106624 : Value(1.0); })) * 7919.0); add(Value(t106629), ({ const Value t106627 = ({ const Value t106625[] = {({ const Value t106626 = get(o_49602, NM(143), SITE(71190)); truthy(t106626) ? t106626 : TX(263); })}; call(G.rgb_740, undefined, t106625, uint32_t(1)); }); ({ const Value t106628[] = {Value(function(w7506, "", 2, {}, 2)), Value(0.0)}; invoke(t106627, NM(478), SITE(71191), t106628, uint32_t(2)); }); })); })}; call(G.floor_736, undefined, t106623, uint32_t(1)); })), 9973.0)));
}
// function 26406
Value w7568(const Call& c) { (void)c;   const double r_49861 = num(c.fn->held_()[0]); const Value v2_49860 = c.fn->held_()[1]; const bool on13_49862 = truthy(c.fn->held_()[2]);  Value __49863 = c[0]; Value i_49864 = c[1]; 
{ double e_49865 = (-r_49861);
for (; (e_49865 <= r_49861); (e_49865 = (e_49865 + 1.0))) {
if (equal(({ const Value t107059 = element(v2_49860, add(i_49864, Value(e_49865))); !t107059.none() ? t107059 : element(v2_49860, i_49864); }), Value(on13_49862))) {
return Value(on13_49862);
}
} }
return Value(!on13_49862);
}
// slope 26570
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value d_50003 = c[0]; Value u_50004 = c[1]; 
return Value(std::atan(({ Value t107375 = ({ const Value t107373[] = {add(d_50003, Value(0.5)), u_50004}; call(G.lat_867, undefined, t107373, uint32_t(2)); }); (num(t107375) - num(({ const Value t107374[] = {Value((num(d_50003) - 0.5)), u_50004}; call(G.lat_867, undefined, t107374, uint32_t(2)); }))); })));
}
// step 26706
Value w7612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t107427 = c[0]; needObject(t107427); Value s2_50033 = get(t107427, NM(64), SITE(71702)); Value v_50034 = get(t107427, NM(150), SITE(71703)); Value dt_50035 = get(t107427, NM(2309), SITE(71704)); Value len_50036 = get(t107427, NM(11), SITE(71705)); Value d_50037 = get(t107427, NM(766), SITE(71706)); Value things20_50038 = get(t107427, NM(1344), SITE(71707)); Value t107428 = get(t107427, NM(859), SITE(71708)); if (t107428.undef()) t107428 = Value(0.0); Value pump_50039 = t107428; Value inside11_50040 = get(t107427, NM(961), SITE(71709)); 
double mid6_50041 = (num(s2_50033) - num(d_50037));
if (less(dt_50035, Value(0.0), 1)) {
{
(void)({ const Value t107429 = self; const Value t107431 = get(t107429, NM(75), SITE(71710)); const Value t107432 = add(t107431, Value(({ double t107434 = ({ double t107433 = ((num(v_50034) - num(get(self, NM(1181), SITE(71711)))) / num(dt_50035)); (t107433 - num(get(self, NM(75), SITE(71712)))); }); (t107434 * (1.0 - std::exp(((-num(dt_50035)) / 0.15)))); }))); set(t107429, NM(75), t107432, SITE(71713)); t107432; });
(void)({ const Value t107435 = v_50034; set(self, NM(1181), t107435, SITE(71714)); t107435; });
}
}
if (((!truthy(inside11_50040) && less(({ const Value t107436[] = {Value(({ Value t107437 = get(self, NM(832), SITE(71715)); (num(t107437) - num(get(G.STOP_553, NM(833), SITE(71716)))); }))}; call(G.abs4_854, undefined, t107436, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(576), SITE(71717))))) {
{
(void)({ const Value t107438 = get(G.STOP_553, NM(833), SITE(71718)); set(self, NM(832), t107438, SITE(71719)); t107438; });
(void)({ const Value t107439 = TX(6226); set(self, NM(498), t107439, SITE(71720)); t107439; });
return Value(0.0);
}
}
Value V3_50042 = ({ const Value t107440[] = {v_50034}; call(G.abs4_854, undefined, t107440, uint32_t(1)); }); Value o_50043 = made(SHAPE(1329), {s2_50033, get(self, NM(832), SITE(71721)), get(self, NM(576), SITE(71722)), len_50036, V3_50042, Value(1.9)});
Value tightest_50044 = undefined;
if (truthy(({ const bool t107441 = less(V3_50042, Value(0.02), 1); !t107441 ? Value(t107441) : lengthOf(things20_50038, SITE(71723)); }))) {
{
bool flip4_50046 = less(v_50034, Value(0.0), 0); Value T4_50047 = (flip4_50046 ? ({ const Value t107442 = things20_50038; ({ const Value t107443[] = {Value(function(w7613, "", 1, {Value(mid6_50041)}, 2))}; invoke(t107442, NM(41), SITE(71724), t107443, uint32_t(1)); }); }) : things20_50038); Value q3_50048 = (flip4_50046 ? ({ Obj* t107444 = object(3); copyInto(t107444, o_50043); t107444->put(NM(64), Value(((2.0 * mid6_50041) - num(s2_50033)))); t107444->put(NM(576), Value((-num(get(o_50043, NM(576), SITE(71725)))))); Value{t107444}; }) : o_50043); double far6_50049 = ({ double t107445 = (9.0 + (num(V3_50042) * 3.0)); (t107445 + ((num(V3_50042) * num(V3_50042)) / 5.0)); }); Value n3_50051 = ({ const Value t107446[] = {len_50036, Value(1.9)}; call(G.need_885, undefined, t107446, uint32_t(2)); }); bool slow4_50052 = (({ Value t107448 = get(self, NM(75), SITE(71726)); (num(t107448) * num(({ const Value t107447[] = {v_50034}; call(G.sign_861, undefined, t107447, uint32_t(1)); }))); }) < (-0.12)); double halt_50053 = (slow4_50052 ? ({ double t107451 = (num(V3_50042) * num(V3_50042)); (t107451 / ({ double t107450 = (2.0 * (-num(get(self, NM(75), SITE(71727))))); (t107450 * num(({ const Value t107449[] = {v_50034}; call(G.sign_861, undefined, t107449, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now3_50054 = f7614(get(self, NM(498), SITE(71728)), q3_50048, mid6_50041, T4_50047, far6_50049); Value trig_50055 = ({ const Value t107452[] = {({ Value t107453 = add(n3_50051, Value(0.5)); add(t107453, Value((num(V3_50042) * 1.2))); }), Value((less(V3_50042, Value(4.0), 1) ? ((2.0 * num(({ const Value t107454[] = {Value(((0.6 * num(V3_50042)) * num(V3_50042)))}; call(G.sqrt4_860, undefined, t107454, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_858, undefined, t107452, uint32_t(2)); });
if (!equal(get(self, NM(498), SITE(71729)), TX(6226))) {
{
Value h5_50059 = f7614(TX(6226), q3_50048, mid6_50041, T4_50047, far6_50049);
if ((!truthy(get(h5_50059, NM(836), SITE(71730))) || (({ Value t107456 = get(h5_50059, NM(450), SITE(71731)); less(t107456, ({ const Value t107455[] = {add(n3_50051, Value(5.0)), add(trig_50055, Value(4.0))}; call(G.max5_858, undefined, t107455, uint32_t(2)); }), 1); }) && ({ Value t107457 = get(h5_50059, NM(450), SITE(71732)); less(t107457, Value((num(get(now3_50054, NM(450), SITE(71733))) - 1.0)), 1); })))) {
(void)({ const Value t107458 = TX(6226); set(self, NM(498), t107458, SITE(71734)); t107458; });
}
}
}
if (truthy(({ const Value t107461 = ({ const Value t107460 = ({ const Value t107459 = get(now3_50054, NM(836), SITE(71735)); !truthy(t107459) ? t107459 : Value(less(get(now3_50054, NM(450), SITE(71736)), trig_50055, 0)); }); !truthy(t107460) ? t107460 : Value(!(halt_50053 < (num(get(now3_50054, NM(450), SITE(71737))) - 0.2))); }); !truthy(t107461) ? t107461 : Value(!((((slow4_50052 && !flip4_50046) && less(pump_50039, Value((-0.4)), 1)) && less(pump_50039, get(now3_50054, NM(450), SITE(71738)), 0)) && less(V3_50042, Value(5.0), 0))); }))) {
{
Value l_50060 = element(({ const Value t107466 = ({ const Value t107464 = ({ const Value t107462 = listed({TX(6226), TX(1506), TX(1623)}); ({ const Value t107463[] = {Value(function(w7615, "", 1, {self}, 2))}; invoke(t107462, NM(4), SITE(71739), t107463, uint32_t(1)); }); }); ({ const Value t107465[] = {Value(function(w7616, "", 1, {q3_50048, Value(mid6_50041), T4_50047, Value(far6_50049)}, 2))}; invoke(t107464, NM(41), SITE(71740), t107465, uint32_t(1)); }); }); ({ const Value t107467[] = {Value(function(w7617, "", 2, {}, 2))}; invoke(t107466, NM(21), SITE(71741), t107467, uint32_t(1)); }); }), 0.0);
if (({ Value t107468 = element(l_50060, 1.0); less(t107468, add(get(now3_50054, NM(450), SITE(71742)), Value(1.5)), 1); })) {
(void)({ const Value t107469 = element(l_50060, 0.0); set(self, NM(498), t107469, SITE(71743)); t107469; });
} else {
if (equal(get(self, NM(498), SITE(71744)), TX(6226))) {
(void)({ const Value t107470 = TX(1506); set(self, NM(498), t107470, SITE(71745)); t107470; });
}
}
}
}
Value h4_50056 = f714(q3_50048, ({ Value t107471 = G.YARD_862; element(t107471, get(self, NM(498), SITE(71746))); }), Value(mid6_50041), T4_50047, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t107472 = get(h4_50056, NM(836), SITE(71747)); !truthy(t107472) ? t107472 : Value(less(get(h4_50056, NM(450), SITE(71748)), Value(5.0), 0)); }))) {
(void)(tightest_50044 = ({ const Value t107473[] = {Value(1.1), Value((({ Value t107476 = ({ const Value t107474[] = {len_50036}; call(G.tight_876, undefined, t107474, uint32_t(1)); }); (num(t107476) * num(({ const Value t107475[] = {Value((num(add(get(h4_50056, NM(450), SITE(71749)), Value(0.4))) / num(n3_50051)))}; call(G.clamp01_889, undefined, t107475, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_858, undefined, t107473, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_50038, SITE(71750)))) {
(void)({ const Value t107477 = TX(6226); set(self, NM(498), t107477, SITE(71751)); t107477; });
}
}
Value q2_50045 = made(SHAPE(1330), {s2_50033, get(self, NM(832), SITE(71752)), get(self, NM(576), SITE(71753))});
if (less(V3_50042, Value(0.0), 1)) {
(void)({ Value t107479 = ({ Value t107478 = G.YARD_862; element(t107478, get(self, NM(498), SITE(71754))); }); double t107480 = (num(v_50034) * num(dt_50035)); f713(q2_50045, t107479, Value(t107480), V3_50042, len_50036, Value(5.0), tightest_50044); });
}
(void)({ const Value t107481 = get(q2_50045, NM(832), SITE(71755)); set(self, NM(832), t107481, SITE(71756)); t107481; });
(void)({ const Value t107482 = get(q2_50045, NM(576), SITE(71757)); set(self, NM(576), t107482, SITE(71758)); t107482; });
return Value(({ Value t107483 = get(self, NM(832), SITE(71759)); (num(t107483) - num(get(G.STOP_553, NM(833), SITE(71760)))); }));
}
// function 27775
Value w7703(const Call& c) { (void)c;   Box* x_50314 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t108458 = listOf(c[0]); Value s2_50318 = element(t108458, 0.0); 
return Value(less(s2_50318, x_50314->v, 0));
}
// function 28622
Value w7772(const Call& c) { (void)c;   const Value S37_50583 = c.fn->held_()[0]; const Value who4_50584 = c.fn->held_()[1]; const Value from3_50586 = c.fn->held_()[2]; const Value gap3_50587 = c.fn->held_()[3];  Value __50588 = c[0]; Value i_50589 = c[1]; 
Value a2_50590 = ({ const Value t109568 = S37_50583; ({ const Value t109569[] = {(truthy(({ const Value t109573 = global(NM(136), SITE(73561)); ({ const Value t109574[] = {who4_50584}; invoke(t109573, NM(1445), SITE(73562), t109574, uint32_t(1)); }); })) ? ({ const Value t109570 = S37_50583; ({ const Value t109571[] = {who4_50584}; invoke(t109570, NM(899), SITE(73560), t109571, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_50584)), TX(98)) ? ({ const Value t109572[] = {S37_50583, i_50589}; call(who4_50584, undefined, t109572, uint32_t(2)); }) : who4_50584)), from3_50586}; invoke(t109568, NM(900), SITE(73563), t109569, uint32_t(2)); }); });
(void)({ const Value t109575 = a2_50590; const Value t109577 = get(t109575, NM(0), SITE(73564)); const double t109578 = (num(t109577) - ((num(get(a2_50590, NM(96), SITE(73565))) * num(i_50589)) * num(gap3_50587))); set(t109575, NM(0), Value(t109578), SITE(73566)); t109578; });
return a2_50590;
}
// function 33303
static Sleeper g7868(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50858 = c[0]; 
Value a2_50859 = ({ const Value t111312 = S37_50858; ({ const Value t111313[] = {TX(674), ({ const Value t111314 = S37_50858; ({ const Value t111315[] = {TX(35), TX(32)}; invoke(t111314, NM(899), SITE(74810), t111315, uint32_t(2)); }); })}; invoke(t111312, NM(900), SITE(74811), t111313, uint32_t(2)); }); });
(void)({ const Value t111316 = TX(770); set(a2_50859, NM(438), t111316, SITE(74812)); t111316; });
(void)({ const Value t111317 = TX(770); set(a2_50859, NM(95), t111317, SITE(74813)); t111317; });
(void)({ const Value t111320 = (truthy(({ const Value t111318 = S37_50858; ({ const Value t111319[] = {Value(0.5)}; invoke(t111318, NM(584), SITE(74814), t111319, uint32_t(1)); }); })) ? TX(683) : ({ 0.0; undefined; })); set(a2_50859, NM(10), t111320, SITE(74815)); t111320; });
(void)({ const Value t111321 = S37_50858; ({ const Value t111322[] = {TX(1152), Value((-24.0)), a2_50859}; invoke(t111321, NM(882), SITE(74816), t111322, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111323 = a2_50859; ({ const Value t111324[] = {get(get(S37_50858, NM(909), SITE(74817)), NM(839), SITE(74818)), get(G.Z_986, NM(317), SITE(74819)), made(SHAPE(210), {Value(true), Value(true)})}; invoke(t111323, NM(898), SITE(74820), t111324, uint32_t(3)); }); })});
(void)({ const double t111325 = 0.0; set(a2_50859, NM(438), Value(t111325), SITE(74821)); t111325; });
(void)(co_await Each{({ const Value t111326 = a2_50859; ({ const Value t111327[] = {TX(676), Value(2.6)}; invoke(t111326, NM(902), SITE(74822), t111327, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111328 = a2_50859; invoke(t111328, NM(426), SITE(74823), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7868(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7868(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33499
static Sleeper g7889(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50914 = c[0]; 
Value s2_50915 = ({ const Value t111719 = S37_50914; ({ const Value t111720[] = {TX(35), TX(32)}; invoke(t111719, NM(899), SITE(75092), t111720, uint32_t(2)); }); }); Value a2_50916 = ({ const Value t111721 = S37_50914; ({ const Value t111722[] = {TX(897), s2_50915}; invoke(t111721, NM(900), SITE(75093), t111722, uint32_t(2)); }); });
(void)({ const Value t111723 = TX(6279); set(a2_50916, NM(10), t111723, SITE(75094)); t111723; });
(void)({ const Value t111725 = ({ const Value t111724 = TX(909); set(a2_50916, NM(95), t111724, SITE(75095)); t111724; }); set(a2_50916, NM(438), t111725, SITE(75096)); t111725; });
(void)(co_await Each{({ const Value t111726 = a2_50916; ({ const Value t111727[] = {get(S37_50914, NM(0), SITE(75097)), get(S37_50914, NM(88), SITE(75098)), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t111726, NM(898), SITE(75099), t111727, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111728 = a2_50916; ({ const Value t111729[] = {TX(909), Value(3.0)}; invoke(t111728, NM(902), SITE(75100), t111729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111730 = a2_50916; ({ const Value t111731[] = {TX(909), Value(3.0), made(SHAPE(177), {Value((-num(get(a2_50916, NM(96), SITE(75101)))))})}; invoke(t111730, NM(902), SITE(75102), t111731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111732 = a2_50916; ({ const Value t111733[] = {Value((equal(s2_50915, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t111732, NM(904), SITE(75103), t111733, uint32_t(2)); }); })});
co_return undefined;
}
Value w7889(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7889(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34734
Value w7966(const Call& c) { (void)c;     Value q2_51162 = c[0]; 
return Value(!truthy(get(q2_51162, NM(838), SITE(75819))));
}
// function 35217
Value w8052(const Call& c) { (void)c;   const Value K_51459 = c.fn->held_()[0]; const Value a2_51457 = c.fn->held_()[1]; const Value X_51460 = c.fn->held_()[2]; const double m3_51461 = num(c.fn->held_()[3]);   
return ({ Value t113395 = ({ const Value t113387 = K_51459; ({ const Value t113388[] = {X_51460, get(a2_51457, NM(88), SITE(76592))}; invoke(t113387, NM(268), SITE(76593), t113388, uint32_t(2)); }); }); f1441(K_51459, a2_51457, t113395, ({ const Value t113389 = K_51459; ({ const Value t113390[] = {({ Value t113394 = ({ const Value t113391 = get(K_51459, NM(101), SITE(76594)); ({ const Value t113392[] = {X_51460}; invoke(t113391, NM(344), SITE(76595), t113392, uint32_t(1)); }); }); add(t113394, ({ const Value t113393 = get(a2_51457, NM(616), SITE(76596)); truthy(t113393) ? t113393 : Value(0.0); })); }), get(a2_51457, NM(88), SITE(76597))}; invoke(t113389, NM(269), SITE(76598), t113390, uint32_t(2)); }); }), m3_51461); });
}
// function 36943
Value w8172(const Call& c) { Globals& G = *now_; (void)c;   const double s2_52219 = num(c.fn->held_()[0]);  Value q3_52224 = c[0]; 
return Value((((!equal(get(q3_52224, NM(9), SITE(77624)), TX(165)) && !equal(get(q3_52224, NM(9), SITE(77625)), TX(188))) && !equal(get(q3_52224, NM(9), SITE(77626)), TX(169))) || (equal(get(q3_52224, NM(9), SITE(77627)), TX(188)) && (std::fabs(({ double t114962 = (num(get(q3_52224, NM(64), SITE(77628))) - s2_52219); (t114962 + G.SIGN_1073); })) < 40.0))));
}
// soft 37283
Value w8205(const Call& c) { (void)c;     Value v_52385 = c[0]; 
(void)(v_52385 = (less(v_52385, Value(0.0), 0) ? Value(0.0) : (less(v_52385, Value(1.0), 1) ? Value(1.0) : v_52385)));
return Value(({ double t115278 = ({ Value t115277 = v_52385; (num(t115277) * num(v_52385)); }); (t115278 * (3.0 - (2.0 * num(v_52385)))); }));
}
// section 43378
Value w8398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52816 = c[0]; 
Value i_52817 = add(({ const Value t116142[] = {Value((num(s2_52816) / G.G3_1184))}; call(G.floor4_1185, undefined, t116142, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t116143 = self; ({ const Value t116144[] = {i_52817}; invoke(t116143, NM(65), SITE(78410), t116144, uint32_t(1)); }); }), s2_52816, 1) || less(({ const Value t116145 = self; ({ const Value t116146[] = {Value(1.0), i_52817}; invoke(t116145, NM(167), SITE(78411), t116146, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_52817 = Value((num(i_52817) - 1.0)));
}
return i_52817;
}
// h4 43430
Value w8408(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_52871 = c.fn->held_()[0];  Value e_52877 = c[0]; 
return ({ const Value t116294 = self; ({ const Value t116295[] = {add(Value(40.0), e_52877), get(k_52871, NM(92), SITE(78505))}; invoke(t116294, NM(167), SITE(78506), t116295, uint32_t(2)); }); });
}
// function 43430
Value w8409(const Call& c) { (void)c;   const Value k_52871 = c.fn->held_()[0];  Value v_52878 = c[0]; Value i_52879 = c[1]; 
return Value((num(v_52878) / num(element(get(k_52871, NM(263), SITE(78507)), i_52879))));
}
// sc 44160
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53449 = c[0]; Value seed2_53450 = c[1]; Value ph_53451 = c[2]; 
Value r_53452 = ({ const Value t117254[] = {seed2_53450, Value(14.0)}; call(G.dice3_1225, undefined, t117254, uint32_t(2)); }); Value l_53453 = Value(array()); double n3_53454 = std::ceil((num(W8_53449) * 1.8)); Value slope2_53455 = ({ const Value t117255[] = {Value((-0.05)), Value(0.05)}; call(r_53452, undefined, t117255, uint32_t(2)); }); Value gap3_53456 = ({ const Value t117256[] = {Value(0.2), Value(0.9)}; call(r_53452, undefined, t117256, uint32_t(2)); });
{ double i_53457 = 0.0;
for (; (i_53457 < n3_53454); (i_53457 = (i_53457 + 1.0))) {
{
double u_53458 = (num(({ double t117259 = i_53457; add(Value(t117259), ({ const Value t117258[] = {Value(0.05), Value(0.95)}; call(r_53452, undefined, t117258, uint32_t(2)); })); })) / n3_53454); double e_53459 = Jpow(std::sin((M_PI * u_53458)), 0.7);
if (((std::fabs((u_53458 - num(gap3_53456))) < 0.05) && less(call(r_53452, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_53460 = ({ double t117261 = (0.3 + ((num(slope2_53455) * (u_53458 - 0.5)) * num(W8_53449))); add(Value(t117261), ({ const Value t117260[] = {Value((-0.07)), Value(0.1)}; call(r_53452, undefined, t117260, uint32_t(2)); })); });
(void)({ const Value t117262 = l_53453; ({ const Value t117263[] = {listed({Value((num(W8_53449) * (0.09 + (0.82 * u_53458)))), y_53460, Value((num(({ const Value t117264[] = {Value(0.3), Value(0.9)}; call(r_53452, undefined, t117264, uint32_t(2)); })) * (0.3 + (0.7 * e_53459)))), ({ const Value t117265[] = {Value(0.0), Value(0.1)}; call(r_53452, undefined, t117265, uint32_t(2)); })})}; invoke(t117262, NM(5), SITE(78733), t117263, uint32_t(1)); }); });
if (less(call(r_53452, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t117266 = l_53453; ({ const Value t117267[] = {listed({Value((num(W8_53449) * (0.12 + (0.76 * u_53458)))), add(y_53460, ({ const Value t117268[] = {Value(0.04), Value(0.2)}; call(r_53452, undefined, t117268, uint32_t(2)); })), Value((num(({ const Value t117269[] = {Value(0.2), Value(0.5)}; call(r_53452, undefined, t117269, uint32_t(2)); })) * e_53459)), ({ const Value t117270[] = {Value(0.02), Value(0.12)}; call(r_53452, undefined, t117270, uint32_t(2)); })})}; invoke(t117266, NM(5), SITE(78734), t117267, uint32_t(1)); }); });
}
}
} }
return ({ const Value t117271[] = {W8_53449, l_53453, seed2_53450, ph_53451, made(SHAPE(1440), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_5626, undefined, t117271, uint32_t(5)); });
}
// function 44174
Value w8506(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53465 = c.fn->held_()[0]; const Value ph_53463 = c.fn->held_()[1]; const double cx_53469 = num(c.fn->held_()[2]); const double rx_53470 = num(c.fn->held_()[3]); const Value tilt2_53466 = c.fn->held_()[4]; const Value hi_53471 = c.fn->held_()[5]; const Value lo_53472 = c.fn->held_()[6]; const Value lay2_53467 = c.fn->held_()[7]; const bool cap3_53468 = truthy(c.fn->held_()[8]); const double off3_53473 = num(c.fn->held_()[9]);  Value x_53474 = c[0]; Value y_53475 = c[1]; 
Value m3_53476 = ({ const Value t117281[] = {add(Value((num(x_53474) * 0.13)), s2_53465), Value(({ double t117282 = (num(y_53475) * 0.22); (t117282 + (num(ph_53463) * 0.008)); }))}; call(G.fb_1219, undefined, t117281, uint32_t(2)); }); Value f3_53477 = ({ const Value t117283[] = {add(Value((num(x_53474) * 0.3)), s2_53465), Value(({ double t117284 = (num(y_53475) * 1.5); (t117284 + (num(ph_53463) * 0.01)); }))}; call(G.fb_1219, undefined, t117283, uint32_t(2)); }); Value fine_53478 = ({ const Value t117285[] = {add(Value((num(x_53474) * 0.8)), s2_53465), Value((num(y_53475) * 3.2))}; call(G.fb_1219, undefined, t117285, uint32_t(2)); });
double X_53479 = ((num(x_53474) - cx_53469) / rx_53470); double Y_53480 = ({ double t117287 = ({ double t117286 = (num(y_53475) - 0.42); (t117286 - (num(tilt2_53466) * (num(x_53474) - cx_53469))); }); (t117287 - (0.07 * num(m3_53476))); });
double w1_53481 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_53479), 1.9))), 0.75); double top2_53482 = ({ double t117288 = (num(hi_53471) * w1_53481); (t117288 + (0.012 * num(f3_53477))); }); double low9_53483 = ({ double t117289 = ((-num(lo_53472)) * w1_53481); (t117289 * (0.8 + (0.5 * num(m3_53476)))); }); double step4_53484 = (0.5 + (0.5 * std::sin((({ double t117290 = ((Y_53480 * num(lay2_53467)) * 6.28); (t117290 + (3.0 * num(m3_53476))); }) + ((1.2 * X_53479) * X_53479)))));
double a2_53485 = ({ double t117295 = ({ Value t117293 = ({ const Value t117291[] = {Value(Y_53480), Value(((low9_53483 - 0.075) - (0.05 * num(f3_53477)))), Value(((low9_53483 + 0.11) + (0.06 * step4_53484)))}; call(G.ease_28, undefined, t117291, uint32_t(3)); }); (num(t117293) * (1.0 - num(({ const Value t117292[] = {Value(Y_53480), Value((top2_53482 - 0.035)), Value((top2_53482 + 0.012))}; call(G.ease_28, undefined, t117292, uint32_t(3)); })))); }); (t117295 * num(({ const Value t117294[] = {Value(w1_53481), Value(0.02), Value(0.32)}; call(G.ease_28, undefined, t117294, uint32_t(3)); }))); }); Value t_53486 = ({ const Value t117296[] = {Value(((Y_53480 - low9_53483) / Jmax(0.02, (top2_53482 - low9_53483))))}; call(G.clamp_25, undefined, t117296, uint32_t(1)); }); Value h4_53487 = Value(({ double t117298 = ((0.22 * std::sqrt(num(({ const Value t117297[] = {Value((num(t_53486) * (1.6 - num(t_53486))))}; call(G.clamp_25, undefined, t117297, uint32_t(1)); })))) * w1_53481); (t117298 + ((0.012 * step4_53484) * (1.0 - num(t_53486)))); })); Value o_53488 = Value(({ double t117302 = ({ double t117301 = (0.62 * (1.0 - num(({ const Value t117299[] = {t_53486, Value(0.08), Value(0.72)}; call(G.ease_28, undefined, t117299, uint32_t(3)); })))); (t117301 + ((0.16 * (step4_53484 - 0.5)) * (1.0 - num(({ const Value t117300[] = {t_53486, Value(0.35), Value(0.85)}; call(G.ease_28, undefined, t117300, uint32_t(3)); }))))); }); (t117302 + (0.1 * num(fine_53478))); }));
if (cap3_53468) {
{
double X2_53489 = (((num(x_53474) - cx_53469) - off3_53473) / (rx_53470 * 0.62)); double w2_53490 = Jpow(Jmax(0.0, (1.0 - (X2_53489 * X2_53489))), 0.8); Value t2_53491 = ({ Value t117303 = add(hi_53471, Value((0.11 * w2_53490))); add(t117303, Value((0.01 * num(f3_53477)))); }); double l2_53492 = (num(add(hi_53471, Value(0.012))) - (0.05 * w2_53490)); double e_53493 = (({ double t117308 = ({ Value t117306 = ({ const Value t117304[] = {Value(Y_53480), Value((l2_53492 - 0.03)), Value((l2_53492 + 0.05))}; call(G.ease_28, undefined, t117304, uint32_t(3)); }); (num(t117306) * (1.0 - num(({ const Value t117305[] = {Value(Y_53480), Value((num(t2_53491) - 0.03)), add(t2_53491, Value(0.012))}; call(G.ease_28, undefined, t117305, uint32_t(3)); })))); }); (t117308 * num(({ const Value t117307[] = {Value(w2_53490), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t117307, uint32_t(3)); }))); }) * 0.9);
if ((e_53493 > 0.004)) {
{
(void)(a2_53485 = (1.0 - ((1.0 - a2_53485) * (1.0 - e_53493))));
(void)(h4_53487 = ({ const Value t117309[] = {h4_53487, Value((0.2 + (0.3 * (Y_53480 - l2_53492)))), Value(e_53493)}; call(G.mix_26, undefined, t117309, uint32_t(3)); }));
(void)(o_53488 = ({ const Value t117310[] = {o_53488, Value((0.32 * (1.0 - num(({ const Value t117311[] = {Value(Y_53480), Value(l2_53492), t2_53491}; call(G.ease_28, undefined, t117311, uint32_t(3)); }))))), Value(e_53493)}; call(G.mix_26, undefined, t117310, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1221 = Value(({ double t117312 = a2_53485; (t117312 * (0.96 + (0.1 * num(fine_53478)))); })));
(void)(G.H2_1222 = h4_53487);
(void)(G.O_1223 = ({ const Value t117313[] = {o_53488}; call(G.clamp_25, undefined, t117313, uint32_t(1)); }));
return undefined;
}
// function 44904
Value w8552(const Call& c) { (void)c;     Value r_53866 = c[0]; Value i_53867 = c[1]; 
(void)({ const Value t117732 = i_53867; set(r_53866, NM(1167), t117732, SITE(78785)); t117732; });
return undefined;
}
// DOM8 44952
Value w8554(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(31)))), TX(24)) && equal(Value(kindOf(get(global(NM(31), SITE(78786)), NM(604), SITE(78787)))), TX(98))));
}
// mine 45658
Value w8581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_54028 = c[0]; 
for (Keys t118291(G.OWN4_1287); t118291.next();) { Value k_54029 = t118291.now();
if (({ Value t118292 = element(own8_54028, k_54029); !equal(t118292, ({ 0.0; undefined; })); })) {
(void)({ Value t118294 = get(self, NM(74), SITE(79410)); ({ const Value t118293 = element(own8_54028, k_54029); put(t118294, k_54029, t118293); t118293; }); });
}
}
return undefined;
}
// draw 46534
Value w8647(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_54360 = c.fn->held_()[0]; const Value y_54365 = c.fn->held_()[1]; const Value x_54366 = c.fn->held_()[2]; const double m3_54367 = num(c.fn->held_()[3]);   
return ({ const Value t119606 = self; ({ const Value t119607[] = {K_54360, y_54365, x_54366, Value(m3_54367)}; invoke(t119606, NM(2746), SITE(80546), t119607, uint32_t(4)); }); });
}
// function 47020
Value w8687(const Call& c) { (void)c;   const double tip2_54570 = num(c.fn->held_()[0]); const double H6_54567 = num(c.fn->held_()[1]); const double N8_54577 = num(c.fn->held_()[2]);  Value __54590 = c[0]; Value i_54591 = c[1]; 
return Value((tip2_54570 + ((H6_54567 - tip2_54570) * Jpow((num(i_54591) / N8_54577), 1.35))));
}
// shade 48183
Value w8781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55596 = c[0]; Value l_55597 = c[1]; Value t122108 = c[2]; if (t122108.undef()) t122108 = Value(0.45); Value al_55598 = t122108; Value t122109 = c[3]; if (t122109.undef()) t122109 = Value(0.035); Value b_55599 = t122109; 
(void)({ Value t122110 = get(self, NM(0), SITE(82600)); double t122111 = Jmax(num(b_55599), (2.0 / num(get(self, NM(117), SITE(82601))))); f1710(t122110, a2_55596, Value(0.0), l_55597, Value(t122111), listed({Value(5.0), Value(7.0), Value(9.0)}), al_55598); });
return undefined;
}
// head2 48775
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value p_55840 = c[0]; Value s2_55841 = c[1]; Value f3_55842 = c[2]; Value d_55843 = c[3]; Value w_55844 = c[4]; 
(void)({ const Value t122888 = p_55840; ({ const Value t122889[] = {TX(6626), f3_55842}; invoke(t122888, NM(766), SITE(83028), t122889, uint32_t(2)); }); });
(void)({ const Value t122890 = p_55840; ({ const Value t122891[] = {TX(6627), w_55844, Value(0.0)}; invoke(t122890, NM(766), SITE(83029), t122891, uint32_t(3)); }); });
(void)({ const Value t122892 = p_55840; ({ const Value t122893[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1341, Value(0.0)}; invoke(t122892, NM(599), SITE(83030), t122893, uint32_t(6)); }); });
(void)({ const Value t122894 = p_55840; ({ const Value t122895[] = {(truthy(({ const bool t122896 = equal(get(s2_55841, NM(1678), SITE(83031)), TX(52)); t122896 ? Value(t122896) : get(s2_55841, NM(775), SITE(83032)); })) ? TX(6628) : TX(6629)), d_55843}; invoke(t122894, NM(766), SITE(83033), t122895, uint32_t(2)); }); });
if (truthy(({ const Value t122897 = get(s2_55841, NM(783), SITE(83034)); truthy(t122897) ? t122897 : get(s2_55841, NM(1678), SITE(83035)); }))) {
(void)({ const Value t122898 = p_55840; ({ const Value t122899[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1341, Value(0.0)}; invoke(t122898, NM(94), SITE(83036), t122899, uint32_t(5)); }); });
} else {
(void)({ const Value t122900 = p_55840; ({ const Value t122901[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1341, Value(0.009)}; invoke(t122900, NM(168), SITE(83037), t122901, uint32_t(3)); }); });
}
if (truthy(get(s2_55841, NM(2770), SITE(83038)))) {
(void)({ const Value t122902 = p_55840; ({ const Value t122903[] = {TX(6630), TX(6631), Value(0.0)}; invoke(t122902, NM(766), SITE(83039), t122903, uint32_t(3)); }); });
}
if (truthy(get(s2_55841, NM(1905), SITE(83040)))) {
(void)({ const Value t122904 = p_55840; ({ const Value t122905[] = {Value(0.17), Value((-0.045)), Value(function(w8848, "", 1, {}, 2)), Value(1.3)}; invoke(t122904, NM(410), SITE(83041), t122905, uint32_t(4)); }); });
}
if (truthy(get(s2_55841, NM(2771), SITE(83042)))) {
(void)({ const Value t122906 = p_55840; ({ const Value t122907[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_55843, Value(0.012)}; invoke(t122906, NM(168), SITE(83043), t122907, uint32_t(3)); }); });
}
return undefined;
}
// still 49081
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value x_55956 = c[0]; Value V3_55957 = c[1]; Value P14_55958 = c[2]; Value s2_55959 = c[3]; 
const Value t123146 = V3_55957; needObject(t123146); Value k_55960 = get(t123146, NM(117), SITE(83182)); Value X_55961 = get(t123146, NM(90), SITE(83183)); Value g_55962 = get(t123146, NM(33), SITE(83184)); Value w_55963 = get(t123146, NM(30), SITE(83185)); Value h4_55964 = get(t123146, NM(167), SITE(83186)); Value B12_55965 = get(V3_55957, NM(67), SITE(83187)); Value R3_55966 = ({ const Value t123147[] = {Value(53.0)}; call(G.rng_1401, undefined, t123147, uint32_t(1)); }); Value p_55967 = ({ const Value t123148[] = {x_55956, k_55960}; construct(G.Pen2_1335, t123148, uint32_t(2)); }); double L2_55968 = (num(w_55963) / num(k_55960)); bool late_55969 = less(get(s2_55959, NM(82), SITE(83188)), Value(18.0), 1);
Value G15_55970 = ({ const Value t123149 = x_55956; ({ const Value t123150[] = {Value(0.0), Value(0.0), Value(0.0), B12_55965}; invoke(t123149, NM(233), SITE(83189), t123150, uint32_t(4)); }); });
(void)({ const Value t123151 = G15_55970; ({ const Value t123152[] = {Value(0.0), (late_55969 ? TX(6693) : TX(6694))}; invoke(t123151, NM(234), SITE(83190), t123152, uint32_t(2)); }); });
(void)({ const Value t123153 = G15_55970; ({ const Value t123154[] = {Value(1.0), (late_55969 ? TX(6695) : TX(6696))}; invoke(t123153, NM(234), SITE(83191), t123154, uint32_t(2)); }); });
(void)({ const Value t123155 = G15_55970; set(x_55956, NM(49), t123155, SITE(83192)); t123155; });
(void)({ const Value t123156 = x_55956; ({ const Value t123157[] = {Value(0.0), Value(0.0), w_55963, B12_55965}; invoke(t123156, NM(243), SITE(83193), t123157, uint32_t(4)); }); });

(void)({ const Value t123158 = p_55967; ({ const Value t123159[] = {Value(0.0), B12_55965, Value(function(w8900, "", 1, {Value(L2_55968), R3_55966, Value(late_55969)}, 2))}; invoke(t123158, NM(6), SITE(83194), t123159, uint32_t(3)); }); });
(void)(G15_55970 = ({ const Value t123160 = x_55956; ({ const Value t123161[] = {Value(0.0), B12_55965, Value(0.0), h4_55964}; invoke(t123160, NM(233), SITE(83195), t123161, uint32_t(4)); }); }));
(void)({ const Value t123162 = G15_55970; ({ const Value t123163[] = {Value(0.0), f8899(TX(6697), TX(6698), late_55969)}; invoke(t123162, NM(234), SITE(83196), t123163, uint32_t(2)); }); });
(void)({ const Value t123164 = G15_55970; ({ const Value t123165[] = {Value(1.0), f8899(TX(6699), TX(6700), late_55969)}; invoke(t123164, NM(234), SITE(83197), t123165, uint32_t(2)); }); });
(void)({ const Value t123166 = G15_55970; set(x_55956, NM(49), t123166, SITE(83198)); t123166; });
(void)({ const Value t123167 = x_55956; ({ const Value t123168[] = {Value(0.0), B12_55965, w_55963, Value((num(h4_55964) - num(B12_55965)))}; invoke(t123167, NM(243), SITE(83199), t123168, uint32_t(4)); }); });
{ double n3_55984 = 0.0;
for (; (n3_55984 < 7.0); (n3_55984 = (n3_55984 + 1.0))) {
{
Value y_55985 = add(B12_55965, Value(({ double t123170 = (num(h4_55964) - num(B12_55965)); (t123170 * Jpow((n3_55984 / 7.0), 1.5)); })));
(void)({ const Value t123171 = TX(6701); set(x_55956, NM(49), t123171, SITE(83200)); t123171; });
(void)({ const Value t123172 = x_55956; ({ const Value t123173[] = {Value(0.0), y_55985, w_55963, Value((2.0 + (n3_55984 * 1.2)))}; invoke(t123172, NM(243), SITE(83201), t123173, uint32_t(4)); }); });
{ double a2_55986 = (num(call(R3_55966, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_55986), w_55963, 0); (void)(a2_55986 = ({ double t123174 = a2_55986; (t123174 + ((0.16 + (0.06 * n3_55984)) * num(k_55960))); }))) {
{
double q2_55987 = ((0.05 + (0.022 * n3_55984)) * num(k_55960));
(void)({ const Value t123177 = f8899(({ Value t123176 = listed({TX(6656), TX(4100), TX(6702)}); element(t123176, std::floor((num(call(R3_55966, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(6703), late_55969); set(x_55956, NM(49), t123177, SITE(83202)); t123177; });
(void)({ const Value t123178 = x_55956; invoke(t123178, NM(141), SITE(83203), nullptr, uint32_t(0)); });
(void)({ const Value t123179 = x_55956; ({ const Value t123180[] = {Value(a2_55986), y_55985, Value(q2_55987), Value(M_PI), G.TAU28_1399}; invoke(t123179, NM(158), SITE(83204), t123180, uint32_t(5)); }); });
(void)({ const Value t123181 = x_55956; ({ const Value t123182[] = {Value((a2_55986 + q2_55987)), Value((num(y_55985) - (q2_55987 * 0.25))), Value((q2_55987 * 0.7)), Value(M_PI), G.TAU28_1399}; invoke(t123181, NM(158), SITE(83205), t123182, uint32_t(5)); }); });
(void)({ const Value t123183 = x_55956; invoke(t123183, NM(143), SITE(83206), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// pieces 49815
Value w8940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56145 = c[0]; 
if (!truthy(lengthOf(get(self, NM(168), SITE(83472)), SITE(83473)))) {
return Value(array());
}
const Value t123577 = K_56145; needObject(t123577); Value box10_56146 = get(t123577, NM(212), SITE(83474)); Value right_56147 = get(t123577, NM(272), SITE(83475)); Value PX_56148 = get(t123577, NM(268), SITE(83476)); Value PY_56149 = get(t123577, NM(269), SITE(83477)); Value world_56150 = get(t123577, NM(101), SITE(83478)); Value f3_56151 = get(t123577, NM(166), SITE(83479)); Value dz_56152 = get(t123577, NM(257), SITE(83480)); Value css11_56153 = get(t123577, NM(198), SITE(83481)); Value mixc14_56154 = get(t123577, NM(199), SITE(83482)); Value L2_56155 = get(t123577, NM(154), SITE(83483)); Value c2_56156 = get(t123577, NM(110), SITE(83484)); Value WHITE30_56157 = get(t123577, NM(1004), SITE(83485)); Value BLACK22_56158 = get(t123577, NM(1005), SITE(83486)); Value H6_56159 = get(world_56150, NM(344), SITE(83487)); Value rows3_56160 = construct(global(NM(375), SITE(83488)), nullptr, uint32_t(0));
for (Walk t123578(get(self, NM(168), SITE(83489))); t123578.next();) { Value p_56161 = t123578.now();
{
double k_56162 = Jround((num(get(p_56161, NM(88), SITE(83490))) / 1.2));
(void)({ const Value t123586 = ({ const Value t123585 = ({ const Value t123579 = rows3_56160; ({ const Value t123580[] = {Value(k_56162)}; invoke(t123579, NM(159), SITE(83491), t123580, uint32_t(1)); }); }); truthy(t123585) ? t123585 : ({ const Value t123583 = ({ const Value t123581 = rows3_56160; ({ const Value t123582[] = {Value(k_56162), Value(array())}; invoke(t123581, NM(162), SITE(83492), t123582, uint32_t(2)); }); }); ({ const Value t123584[] = {Value(k_56162)}; invoke(t123583, NM(159), SITE(83493), t123584, uint32_t(1)); }); }); }); ({ const Value t123587[] = {p_56161}; invoke(t123586, NM(5), SITE(83494), t123587, uint32_t(1)); }); });
}
}
return ({ const Value t123589 = ({ Arr* t123588 = array(1); spread(t123588, rows3_56160); Value{t123588}; }); ({ const Value t123590[] = {Value(function(w8941, "", 1, {f3_56151, dz_56152, PX_56148, PY_56149, H6_56159, box10_56146, right_56147, c2_56156, css11_56153, mixc14_56154, K_56145, L2_56155, WHITE30_56157, BLACK22_56158}, 2))}; invoke(t123589, NM(41), SITE(83495), t123590, uint32_t(1)); }); });
}
// soilWet 50089
Value w8952(const Call& c) { (void)c;     Value w_56242 = c[0]; 
return Value(equal(get(get(w_56242, NM(63), SITE(83589)), NM(1), SITE(83590)), TX(60)));
}
// cuts 51578
Value w9028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56589 = c[0]; Value b_56590 = c[1]; 
Value w_56591 = get(self, NM(30), SITE(84069)); double G15_56592 = 420.0; Value out8_56593 = Value(array());
{ double i_56594 = (std::floor((num(a2_56589) / G15_56592)) - 1.0);
for (; ({ double t124457 = i_56594; (t124457 <= (std::floor((num(b_56590) / G15_56592)) + 1.0)); }); (i_56594 = (i_56594 + 1.0))) {
{
Value q2_56595 = ({ const Value t124459 = self; Value t124458 = get(t124459, NM(77), SITE(84070)); if (!truthy(t124458)) { t124458 = construct(global(NM(375), SITE(84072)), nullptr, uint32_t(0)); set(t124459, NM(77), t124458, SITE(84071)); } t124458; });
Value c2_56596 = ({ const Value t124460 = q2_56595; ({ const Value t124461[] = {Value(i_56594)}; invoke(t124460, NM(159), SITE(84073), t124461, uint32_t(1)); }); });
if (({ Value t124462 = c2_56596; equal(t124462, ({ 0.0; undefined; })); })) {
{
double X_56597 = ((i_56594 + 0.5) * G15_56592); Value r_56598 = ({ const Value t124463 = w_56591; ({ const Value t124464[] = {Value(X_56597), Value(12.0)}; invoke(t124463, NM(6), SITE(84074), t124464, uint32_t(2)); }); }); Value R3_56599 = ({ Value t124465 = get(self, NM(351), SITE(84075)); element(t124465, get(r_56598, NM(355), SITE(84076))); }); Value p_56600 = ({ const Value t124466 = get(R3_56599, NM(1339), SITE(84077)); truthy(t124466) ? t124466 : Value(0.0); }); double half5_56601 = (60.0 + (135.0 * num(({ const Value t124467[] = {get(w_56591, NM(86), SITE(84078)), Value(981.0), Value(i_56594)}; call(G.hash_29, undefined, t124467, uint32_t(3)); }))));
(void)(c2_56596 = null);
if (less(({ const Value t124468[] = {get(w_56591, NM(86), SITE(84079)), Value(980.0), Value(i_56594)}; call(G.hash_29, undefined, t124468, uint32_t(3)); }), p_56600, 0)) {
{
(void)(c2_56596 = made(SHAPE(1487), {Value((X_56597 - half5_56601)), Value((X_56597 + half5_56601)), Value(({ double t124470 = (truthy(get(R3_56599, NM(2786), SITE(84080))) ? 4.5 : 3.5); (t124470 + (5.5 * Jpow(num(({ const Value t124469[] = {get(w_56591, NM(86), SITE(84081)), Value(982.0), Value(i_56594)}; call(G.hash_29, undefined, t124469, uint32_t(3)); })), 2.0))); })), get(r_56598, NM(355), SITE(84082)), Value(((num(({ const Value t124471[] = {get(w_56591, NM(86), SITE(84083)), Value(983.0), Value(i_56594)}; call(G.hash_29, undefined, t124471, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t124472[] = {get(w_56591, NM(86), SITE(84084)), Value(984.0), Value(i_56594)}; call(G.hash_29, undefined, t124472, uint32_t(3)); }), Value(0.5), 0)), Value(i_56594)}));
for (Walk t124473(({ const Value t124474 = w_56591; ({ const Value t124475[] = {Value((num(get(c2_56596, NM(75), SITE(84085))) - 90.0)), add(get(c2_56596, NM(76), SITE(84086)), Value(90.0))}; invoke(t124474, NM(73), SITE(84087), t124475, uint32_t(2)); }); })); t124473.next();) { Value o_56602 = t124473.now();
if (truthy(({ const bool t124480 = ((((equal(get(o_56602, NM(9), SITE(84088)), TX(44)) || equal(get(o_56602, NM(9), SITE(84089)), TX(46))) || equal(get(o_56602, NM(9), SITE(84090)), TX(45))) || equal(get(o_56602, NM(9), SITE(84091)), TX(17))) || equal(get(o_56602, NM(9), SITE(84092)), TX(40))); t124480 ? Value(t124480) : ({ const Value t124479 = ({ const bool t124478 = equal(get(o_56602, NM(9), SITE(84093)), TX(165)); !t124478 ? Value(t124478) : ({ const Value t124477 = ({ const Value t124476 = get(R3_56599, NM(439), SITE(84094)); truthy(t124476) ? t124476 : get(R3_56599, NM(636), SITE(84095)); }); truthy(t124477) ? t124477 : Value(less(get(o_56602, NM(88), SITE(84096)), Value(260.0), 0)); }); }); !truthy(t124479) ? t124479 : Value((std::fabs((num(get(o_56602, NM(64), SITE(84097))) - X_56597)) < (half5_56601 + 60.0))); }); }))) {
(void)(c2_56596 = null);
}
}
}
}
if (truthy(({ const Value t124485 = c2_56596; !truthy(t124485) ? t124485 : ({ const Value t124483 = ({ const Value t124481 = get(self, NM(309), SITE(84098)); ({ const Value t124482[] = {Value((num(get(c2_56596, NM(75), SITE(84099))) - 200.0)), add(get(c2_56596, NM(76), SITE(84100)), Value(200.0))}; invoke(t124481, NM(73), SITE(84101), t124482, uint32_t(2)); }); }); ({ const Value t124484[] = {Value(function(w9029, "", 1, {Value(X_56597), Value(half5_56601)}, 2))}; invoke(t124483, NM(8), SITE(84102), t124484, uint32_t(1)); }); }); }))) {
(void)(c2_56596 = null);
}
if (less(get(q2_56595, NM(160), SITE(84103)), Value(60.0), 1)) {
(void)({ const Value t124486 = q2_56595; invoke(t124486, NM(161), SITE(84104), nullptr, uint32_t(0)); });
}
(void)({ const Value t124487 = q2_56595; ({ const Value t124488[] = {Value(i_56594), c2_56596}; invoke(t124487, NM(162), SITE(84105), t124488, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t124490 = ({ const Value t124489 = c2_56596; !truthy(t124489) ? t124489 : Value(less(get(c2_56596, NM(76), SITE(84106)), a2_56589, 1)); }); !truthy(t124490) ? t124490 : Value(less(get(c2_56596, NM(75), SITE(84107)), b_56590, 0)); }))) {
(void)({ const Value t124491 = out8_56593; ({ const Value t124492[] = {c2_56596}; invoke(t124491, NM(5), SITE(84108), t124492, uint32_t(1)); }); });
}
}
} }
return out8_56593;
}
// twincastles 56573
Value w9119(const Call& c) { Globals& G = *now_; (void)c;     Value K_57236 = c[0]; Value i_57237 = c[1]; Value T4_57238 = c[2]; 
Value g_57239 = ({ const Value t125991 = K_57236; ({ const Value t125992[] = {Value(0.5), get(T4_57238, NM(200), SITE(84914))}; invoke(t125991, NM(356), SITE(84915), t125992, uint32_t(2)); }); }); Value P14_57240 = f92(K_57236, T4_57238, made(SHAPE(1195), {g_57239, Value((less(({ const Value t125993 = T4_57238; ({ const Value t125994[] = {Value(1.0)}; invoke(t125993, NM(108), SITE(84916), t125994, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_57241 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_57242 = ({ const Value t125995[] = {K_57236, get(i_57237, NM(88), SITE(84917)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__434, undefined, t125995, uint32_t(4)); }); Value green4_57243 = ({ const Value t125996[] = {K_57236, get(i_57237, NM(88), SITE(84918)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__434, undefined, t125996, uint32_t(3)); });
for (Walk t125997(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t125997.next();) { const Value t125998 = listOf(t125997.now()); Value a2_57244 = element(t125998, 0.0); Value w_57245 = element(t125998, 1.0); Value h4_57246 = element(t125998, 2.0);
{
double flat9_57247 = (num(w_57245) * 0.4); Value l_57249 = listed({listed({Value((num(a2_57244) - num(w_57245))), Value((-16.0))})});
{ double e_57255 = 0.0;
for (; (e_57255 <= 40.0); (e_57255 = (e_57255 + 1.0))) {
{
double x_57256 = ({ double t126001 = (num(a2_57244) - num(w_57245)); (t126001 + (({ double t126000 = (2.0 * num(w_57245)); (t126000 * e_57255); }) / 40.0)); });
(void)({ const Value t126002 = l_57249; ({ const Value t126003[] = {listed({Value(x_57256), Value(f9120(Value(x_57256), a2_57244, flat9_57247, w_57245, h4_57246, i_57237))})}; invoke(t126002, NM(5), SITE(84919), t126003, uint32_t(1)); }); });
}
} }
(void)({ const Value t126004 = l_57249; ({ const Value t126005[] = {listed({add(a2_57244, w_57245), Value((-16.0))})}; invoke(t126004, NM(5), SITE(84920), t126005, uint32_t(1)); }); });
(void)({ const Value t126006 = P14_57240; ({ const Value t126007[] = {l_57249, rock3_57242}; invoke(t126006, NM(211), SITE(84921), t126007, uint32_t(2)); }); });
(void)({ const Value t126008 = P14_57240; ({ const Value t126009[] = {({ Arr* t126010 = array(5); t126010->push(listed({add(a2_57244, Value((flat9_57247 * 0.4))), Value((num(h4_57246) - 8.0))})); spread(t126010, ({ const Value t126011 = l_57249; ({ const Value t126012[] = {Value(function(w9121, "", 1, {a2_57244, Value(flat9_57247)}, 2))}; invoke(t126011, NM(4), SITE(84922), t126012, uint32_t(1)); }); })); t126010->push(listed({add(a2_57244, w_57245), Value((-14.0))})); t126010->push(listed({add(a2_57244, Value((num(w_57245) * 0.3))), Value((-14.0))})); t126010->push(listed({add(a2_57244, Value((flat9_57247 * 0.7))), Value((num(h4_57246) * 0.4))})); Value{t126010}; }), Value(0.13)}; invoke(t126008, NM(218), SITE(84923), t126009, uint32_t(2)); }); });
Value g__57250 = listed({listed({Value((num(a2_57244) - num(w_57245))), Value((-16.0))})});
{ double e_57258 = 0.0;
for (; (e_57258 <= 24.0); (e_57258 = (e_57258 + 1.0))) {
{
double x_57259 = ({ double t126015 = (num(a2_57244) - num(w_57245)); (t126015 + (({ double t126014 = (2.0 * num(w_57245)); (t126014 * e_57258); }) / 24.0)); });
(void)({ const Value t126016 = g__57250; ({ const Value t126017[] = {listed({Value(x_57259), Value(({ double t126019 = f9120(Value(x_57259), a2_57244, flat9_57247, w_57245, h4_57246, i_57237); Jmin(t126019, ((num(h4_57246) * (0.2 + (0.26 * num(({ const Value t126018[] = {get(i_57237, NM(86), SITE(84924)), Value(e_57258), add(a2_57244, Value(7.0))}; call(G.hash_29, undefined, t126018, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t126016, NM(5), SITE(84925), t126017, uint32_t(1)); }); });
}
} }
(void)({ const Value t126020 = g__57250; ({ const Value t126021[] = {listed({add(a2_57244, w_57245), Value((-16.0))})}; invoke(t126020, NM(5), SITE(84926), t126021, uint32_t(1)); }); });
(void)({ const Value t126022 = P14_57240; ({ const Value t126023[] = {g__57250, green4_57243, Value(false)}; invoke(t126022, NM(211), SITE(84927), t126023, uint32_t(3)); }); });
Value v_57251 = Value(array());
{ double e_57260 = 0.0;
for (; (e_57260 < 12.0); (e_57260 = (e_57260 + 1.0))) {
{
Value x_57261 = add(a2_57244, Value(({ double t126026 = (num(w_57245) * 1.3); (t126026 * (num(({ const Value t126025[] = {get(i_57237, NM(86), SITE(84928)), Value(e_57260), add(a2_57244, Value(9.0))}; call(G.hash_29, undefined, t126025, uint32_t(3)); })) - 0.5)); }))); double b_57262 = ({ double t126028 = f9120(x_57261, a2_57244, flat9_57247, w_57245, h4_57246, i_57237); (t126028 * (0.6 + (0.3 * num(({ const Value t126027[] = {get(i_57237, NM(86), SITE(84929)), Value(e_57260), add(a2_57244, Value(11.0))}; call(G.hash_29, undefined, t126027, uint32_t(3)); }))))); });
if ((b_57262 > (num(h4_57246) * 0.4))) {
(void)({ const Value t126029 = v_57251; ({ const Value t126030[] = {listed({listed({x_57261, Value(b_57262)}), listed({add(x_57261, Value(1.5)), Value((b_57262 - 6.0))}), listed({Value((num(x_57261) - 1.0)), Value((b_57262 - 13.0))})})}; invoke(t126029, NM(5), SITE(84930), t126030, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t126031 = P14_57240; ({ const Value t126032[] = {v_57251, ({ const Value t126033 = K_57236; ({ const Value t126034[] = {G.BLACK2_276, Value(0.22)}; invoke(t126033, NM(198), SITE(84931), t126034, uint32_t(2)); }); }), Value(0.8)}; invoke(t126031, NM(213), SITE(84932), t126032, uint32_t(3)); }); });
{ double e_57263 = 0.0;
for (; (e_57263 < 14.0); (e_57263 = (e_57263 + 1.0))) {
{
Value x_57264 = add(a2_57244, Value(({ double t126037 = (num(w_57245) * 1.8); (t126037 * (num(({ const Value t126036[] = {get(i_57237, NM(86), SITE(84933)), Value(e_57263), add(a2_57244, Value(13.0))}; call(G.hash_29, undefined, t126036, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t126038 = P14_57240; ({ const Value t126039[] = {x_57264, Value(({ double t126042 = (f9120(x_57264, a2_57244, flat9_57247, w_57245, h4_57246, i_57237) - 3.0); Jmin(t126042, (({ double t126041 = (num(h4_57246) * 0.3); (t126041 * num(({ const Value t126040[] = {get(i_57237, NM(86), SITE(84934)), Value(e_57263), add(a2_57244, Value(15.0))}; call(G.hash_29, undefined, t126040, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t126043[] = {get(i_57237, NM(86), SITE(84935)), Value(e_57263), add(a2_57244, Value(17.0))}; call(G.hash_29, undefined, t126043, uint32_t(3)); }))))), (truthy(Jmod(e_57263, 3.0)) ? TX(72) : TX(79)), Value(Jmod(e_57263, 5.0))}; invoke(t126038, NM(229), SITE(84936), t126039, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t126044 = P14_57240; ({ const Value t126045[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_57241}; invoke(t126044, NM(212), SITE(84937), t126045, uint32_t(5)); }); });
(void)({ const Value t126046 = P14_57240; ({ const Value t126047[] = {listed({({ const Value t126048 = global(NM(136), SITE(84938)); ({ const Value t126049[] = {made(SHAPE(10), {Value(41.0)}), Value(function(w9122, "", 2, {}, 2))}; invoke(t126048, NM(80), SITE(84939), t126049, uint32_t(2)); }); })}), s2_57241, Value(1.2)}; invoke(t126046, NM(213), SITE(84940), t126047, uint32_t(3)); }); });
(void)({ const Value t126050 = P14_57240; ({ const Value t126051[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_57241, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t126050, NM(133), SITE(84941), t126051, uint32_t(8)); }); });
(void)({ const Value t126052 = P14_57240; ({ const Value t126053[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_57241}; invoke(t126052, NM(212), SITE(84942), t126053, uint32_t(5)); }); });
(void)({ const Value t126054 = P14_57240; ({ const Value t126055[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_57237, NM(86), SITE(84943))}; invoke(t126054, NM(222), SITE(84944), t126055, uint32_t(9)); }); });
(void)({ const Value t126056 = P14_57240; ({ const Value t126057[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t126058 = P14_57240; ({ const Value t126059[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t126058, NM(217), SITE(84945), t126059, uint32_t(1)); }); })}; invoke(t126056, NM(211), SITE(84946), t126057, uint32_t(2)); }); });
(void)({ const Value t126060 = P14_57240; ({ const Value t126061[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_57241}; invoke(t126060, NM(211), SITE(84947), t126061, uint32_t(2)); }); });
(void)({ const Value t126062 = P14_57240; ({ const Value t126063[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_57237, NM(86), SITE(84948)), Value(1.0)), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t126062, NM(222), SITE(84949), t126063, uint32_t(10)); }); });
(void)({ const Value t126064 = P14_57240; ({ const Value t126065[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t126064, NM(220), SITE(84950), t126065, uint32_t(3)); }); });
(void)({ const Value t126066 = P14_57240; ({ const Value t126067[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t126066, NM(220), SITE(84951), t126067, uint32_t(3)); }); });
return undefined;
}
// crystals 58171
Value w9304(const Call& c) { Globals& G = *now_; (void)c;     Value K_58092 = c[0]; Value q2_58093 = c[1]; Value T4_58094 = c[2]; 
Value P14_58095 = f92(K_58092, T4_58094, undefined);
(void)({ const Value t127944[] = {P14_58095, Value((-1.4)), Value(2.8)}; call(G.table4_1699, undefined, t127944, uint32_t(3)); });
{ double e_58096 = 0.0;
for (; (e_58096 < 7.0); (e_58096 = (e_58096 + 1.0))) {
{
double a2_58097 = ((-1.2) + (e_58096 * 0.38)); double h4_58098 = (0.16 + (0.22 * num(({ const Value t127946[] = {get(q2_58093, NM(92), SITE(86170)), Value(e_58096)}; call(G.hash_29, undefined, t127946, uint32_t(2)); }))));
(void)({ const Value t127947 = P14_58095; ({ const Value t127948[] = {listed({listed({Value((a2_58097 - 0.09)), Value(0.8)}), listed({Value((a2_58097 - 0.06)), Value((0.8 + (h4_58098 * 0.7)))}), listed({Value(a2_58097), Value((0.8 + h4_58098))}), listed({Value((a2_58097 + 0.08)), Value((0.8 + (h4_58098 * 0.66)))}), listed({Value((a2_58097 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_58096, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t127947, NM(211), SITE(86171), t127948, uint32_t(2)); }); });
}
} }
(void)({ const Value t127949[] = {P14_58095, TX(6899), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1703, undefined, t127949, uint32_t(7)); });
if (truthy(({ const Value t127950[] = {K_58092}; call(G.out4_1694, undefined, t127950, uint32_t(1)); }))) {
{
(void)({ const Value t127951[] = {K_58092, q2_58093, Value((-2.3)), made(SHAPE(1500), {Value(1.0), Value(2.0), TX(6089)})}; call(G.one3_1697, undefined, t127951, uint32_t(4)); });
(void)({ const Value t127952[] = {K_58092, q2_58093, Value(2.4), made(SHAPE(177), {Value((-1.0))}), Value(1.0)}; call(G.one3_1697, undefined, t127952, uint32_t(5)); });
}
}
return undefined;
}
// neonText 58820
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value K_58335 = c[0]; Value P14_58336 = c[1]; Value t_58337 = c[2]; Value a2_58338 = c[3]; Value b_58339 = c[4]; Value h4_58340 = c[5]; Value col_58341 = c[6]; Value t128482 = c[7]; if (t128482.undef()) t128482 = Value(1.0); Value on13_58342 = t128482; Value t128483 = c[8]; if (t128483.undef()) t128483 = TX(34); Value al_58343 = t128483; 
double n3_58344 = (num(get(get(K_58335, NM(154), SITE(86505)), NM(189), SITE(86506))) * num(on13_58342)); const Value t128484 = K_58335; needObject(t128484); Value c2_58345 = get(t128484, NM(110), SITE(86507));
if (((num(h4_58340) * num(get(P14_58336, NM(200), SITE(86508)))) < 3.4)) {
return undefined;
}
(void)({ const Value t128487 = ({ const Value t128485 = K_58335; ({ const Value t128486[] = {Value((num(h4_58340) * num(get(P14_58336, NM(200), SITE(86509))))), Value(700.0)}; invoke(t128485, NM(255), SITE(86510), t128486, uint32_t(2)); }); }); set(c2_58345, NM(48), t128487, SITE(86511)); t128487; });
(void)({ const Value t128488 = al_58343; set(c2_58345, NM(52), t128488, SITE(86512)); t128488; });
Value q2_58346 = ({ const Value t128489[] = {Value(n3_58344), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t128489, uint32_t(3)); });
if ((n3_58344 > 0.02)) {
{
(void)({ const Value t128492 = ({ const Value t128490 = K_58335; ({ const Value t128491[] = {col_58341, Value((0.3 * n3_58344))}; invoke(t128490, NM(198), SITE(86513), t128491, uint32_t(2)); }); }); set(c2_58345, NM(140), t128492, SITE(86514)); t128492; });
(void)({ const double t128493 = 3.0; set(c2_58345, NM(144), Value(t128493), SITE(86515)); t128493; });
(void)({ const Value t128494 = c2_58345; ({ const Value t128495[] = {t_58337, ({ const Value t128496 = P14_58336; ({ const Value t128497[] = {a2_58338}; invoke(t128496, NM(90), SITE(86516), t128497, uint32_t(1)); }); }), ({ const Value t128498 = P14_58336; ({ const Value t128499[] = {b_58339}; invoke(t128498, NM(207), SITE(86517), t128499, uint32_t(1)); }); })}; invoke(t128494, NM(1701), SITE(86518), t128495, uint32_t(3)); }); });
}
}
(void)({ const Value t128512 = ({ const Value t128500 = K_58335; ({ const Value t128501[] = {({ const Value t128502 = K_58335; ({ const Value t128503[] = {({ const Value t128504 = K_58335; ({ const Value t128505[] = {({ const Value t128506 = get(K_58335, NM(154), SITE(86519)); ({ const Value t128507[] = {({ const Value t128508 = K_58335; ({ const Value t128509[] = {col_58341, G.WHITE9_1723, Value(0.3)}; invoke(t128508, NM(199), SITE(86520), t128509, uint32_t(3)); }); })}; invoke(t128506, NM(237), SITE(86521), t128507, uint32_t(1)); }); }), get(get(K_58335, NM(154), SITE(86522)), NM(63), SITE(86523)), Value(0.15)}; invoke(t128504, NM(199), SITE(86524), t128505, uint32_t(3)); }); }), ({ const Value t128510 = K_58335; ({ const Value t128511[] = {col_58341, G.WHITE9_1723, Value(0.45)}; invoke(t128510, NM(199), SITE(86525), t128511, uint32_t(3)); }); }), q2_58346}; invoke(t128502, NM(199), SITE(86526), t128503, uint32_t(3)); }); }), Value((1.0 - ((num(q2_58346) * 0.7) * (1.0 - n3_58344))))}; invoke(t128500, NM(198), SITE(86527), t128501, uint32_t(2)); }); }); set(c2_58345, NM(49), t128512, SITE(86528)); t128512; });
(void)({ const Value t128513 = c2_58345; ({ const Value t128514[] = {t_58337, ({ const Value t128515 = P14_58336; ({ const Value t128516[] = {a2_58338}; invoke(t128515, NM(90), SITE(86529), t128516, uint32_t(1)); }); }), ({ const Value t128517 = P14_58336; ({ const Value t128518[] = {b_58339}; invoke(t128517, NM(207), SITE(86530), t128518, uint32_t(1)); }); })}; invoke(t128513, NM(53), SITE(86531), t128514, uint32_t(3)); }); });
(void)({ const Value t128519 = TX(35); set(c2_58345, NM(52), t128519, SITE(86532)); t128519; });
(void)({ const double t128520 = 1.0; set(c2_58345, NM(144), Value(t128520), SITE(86533)); t128520; });
return undefined;
}
// bikers 60115
Value w9479(const Call& c) { (void)c;     Value K_58982 = c[0]; Value q2_58983 = c[1]; Value T4_58984 = c[2]; 
double n3_58985 = (2.0 + double(i32((num(({ const Value t130441 = T4_58984; ({ const Value t130442[] = {Value(1.0)}; invoke(t130441, NM(108), SITE(87734), t130442, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_58986 = 0.0;
for (; (j_58986 < n3_58985); (j_58986 = (j_58986 + 1.0))) {
(void)({ const Value t130444 = K_58982; ({ const Value t130445[] = {made(SHAPE(430), {TX(1278), ({ Value t130446 = get(q2_58983, NM(64), SITE(87735)); add(t130446, Value((j_58986 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t130449 = listed({TX(7005), TX(7006), TX(6126), TX(7007)}); element(t130449, double(i32((num(({ const Value t130447 = T4_58984; ({ const Value t130448[] = {Value((10.0 + j_58986))}; invoke(t130447, NM(108), SITE(87736), t130448, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_58983, NM(88), SITE(87737)), get(get(K_58982, NM(101), SITE(87738)), NM(344), SITE(87739))}; invoke(t130444, NM(1454), SITE(87740), t130445, uint32_t(3)); }); });
} }
{ double j_58987 = 0.0;
for (; (j_58987 < Jmin(3.0, n3_58985)); (j_58987 = (j_58987 + 1.0))) {
(void)({ const Value t130451 = K_58982; ({ const Value t130452[] = {Value(({ double t130453 = (num(get(q2_58983, NM(64), SITE(87741))) - 1.4); (t130453 + (j_58987 * 2.9)); })), Value((num(get(q2_58983, NM(88), SITE(87742))) - 0.6)), ({ Obj* t130454 = object(7); copyInto(t130454, ({ const Value t130455 = K_58982; ({ const Value t130456[] = {({ Value t130457 = get(q2_58983, NM(92), SITE(87743)); add(t130457, Value(j_58987)); })}; invoke(t130455, NM(330), SITE(87744), t130456, uint32_t(1)); }); })); t130454->put(NM(112), TX(6147)); t130454->put(NM(113), TX(7008)); t130454->put(NM(114), (truthy(double(i32(j_58987) & i32(1.0))) ? TX(7009) : TX(6888))); t130454->put(NM(95), ({ Value t130458 = listed({TX(51), TX(49), TX(51)}); element(t130458, j_58987); })); t130454->put(NM(10), ((j_58987 == 2.0) ? TX(613) : ({ 0.0; undefined; }))); t130454->put(NM(96), Value((truthy(double(i32(j_58987) & i32(1.0))) ? (-1.0) : 1.0))); Value{t130454}; })}; invoke(t130451, NM(107), SITE(87745), t130452, uint32_t(3)); }); });
} }
return undefined;
}
// function 61947
Value w9622(const Call& c) { (void)c;   const Value k_59551 = c.fn->held_()[0];  Value R3_59553 = c[0]; 
return Value((truthy(element(R3_59553, k_59551)) ? 1.0 : 0.0));
}
// function 63191
Value w9723(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60149 = c.fn->held_()[0]; const Value T4_60151 = c.fn->held_()[1]; const Value i_60150 = c.fn->held_()[2];   
Value P14_60152 = ({ const Value t133065[] = {K_60149, T4_60151}; call(G.kit3_1879, undefined, t133065, uint32_t(2)); }); Value log_60153 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t133066 = P14_60152; ({ const Value t133067[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_60153, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t133066, NM(133), SITE(89304), t133067, uint32_t(9)); }); });
(void)({ const Value t133068 = P14_60152; ({ const Value t133069[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_60153, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t133068, NM(221), SITE(89305), t133069, uint32_t(8)); }); });
(void)({ const Value t133070 = P14_60152; ({ const Value t133071[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t133072 = K_60149; ({ const Value t133073[] = {({ const Value t133074 = K_60149; ({ const Value t133075[] = {({ const Value t133076 = get(K_60149, NM(154), SITE(89306)); ({ const Value t133077[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t133076, NM(237), SITE(89307), t133077, uint32_t(1)); }); }), G.WARM3_275, Value((0.85 * num(({ const Value t133078 = get(K_60149, NM(154), SITE(89308)); ({ const Value t133079[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t133078, NM(81), SITE(89309), t133079, uint32_t(4)); }); }))))}; invoke(t133074, NM(199), SITE(89310), t133075, uint32_t(3)); }); })}; invoke(t133072, NM(198), SITE(89311), t133073, uint32_t(1)); }); })}; invoke(t133070, NM(211), SITE(89312), t133071, uint32_t(2)); }); });
(void)({ const Value t133080 = P14_60152; ({ const Value t133081[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_60153, Value(1.4)}; invoke(t133080, NM(213), SITE(89313), t133081, uint32_t(3)); }); });
(void)({ const Value t133082 = P14_60152; ({ const Value t133083[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t133082, NM(212), SITE(89314), t133083, uint32_t(5)); }); });
(void)({ const Value t133084 = P14_60152; ({ const Value t133085[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_60150, NM(86), SITE(89315))}; invoke(t133084, NM(222), SITE(89316), t133085, uint32_t(9)); }); });
(void)({ const Value t133086 = P14_60152; ({ const Value t133087[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t133086, NM(228), SITE(89317), t133087, uint32_t(7)); }); });
(void)({ const Value t133088 = P14_60152; ({ const Value t133089[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t133088, NM(213), SITE(89318), t133089, uint32_t(3)); }); });
for (Walk t133090(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t133090.next();) { const Value t133091 = listOf(t133090.now()); Value a2_60154 = element(t133091, 0.0); Value h4_60155 = element(t133091, 1.0);
(void)({ const Value t133092 = P14_60152; ({ const Value t133093[] = {a2_60154, Value((-1.0)), h4_60155, TX(92), Value(double(i32(num(a2_60154)) & i32(7.0)))}; invoke(t133092, NM(229), SITE(89319), t133093, uint32_t(5)); }); });
}
return undefined;
}
// pivot 63651
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value K_60431 = c[0]; Value i_60432 = c[1]; Value T4_60433 = c[2]; 
Value P14_60434 = ({ const Value t133873[] = {K_60431, T4_60433, made(SHAPE(177), {Value((less(({ const Value t133874 = T4_60433; ({ const Value t133875[] = {Value(1.0)}; invoke(t133874, NM(108), SITE(89752), t133875, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133873, uint32_t(3)); }); double n3_60435 = 6.0; double W8_60436 = 26.0; bool wet__60437 = (less(get(get(K_60431, NM(102), SITE(89753)), NM(84), SITE(89754)), Value(4.0), 1) && less(get(({ const Value t133876 = get(K_60431, NM(101), SITE(89755)); ({ const Value t133877[] = {get(i_60432, NM(64), SITE(89756)), Value(12.0)}; invoke(t133876, NM(6), SITE(89757), t133877, uint32_t(2)); }); }), NM(84), SITE(89758)), Value(4.0), 1));
(void)({ const Value t133878 = P14_60434; ({ const Value t133879[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t133880 = K_60431; ({ const Value t133881[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t133880, NM(253), SITE(89759), t133881, uint32_t(2)); }); }), Value(false)}; invoke(t133878, NM(211), SITE(89760), t133879, uint32_t(3)); }); });
if (wet__60437) {
{ double e_60440 = 0.0;
for (; (e_60440 < (n3_60435 * 5.0)); (e_60440 = (e_60440 + 1.0))) {
{
double a2_60441 = ((-76.0) + ((e_60440 * W8_60436) / 5.0)); Value g_60442 = ({ const Value t133883 = get(K_60431, NM(110), SITE(89761)); ({ const Value t133884[] = {Value(0.0), ({ const Value t133885 = P14_60434; ({ const Value t133886[] = {Value(3.6)}; invoke(t133885, NM(207), SITE(89762), t133886, uint32_t(1)); }); }), Value(0.0), ({ const Value t133887 = P14_60434; ({ const Value t133888[] = {Value(0.0)}; invoke(t133887, NM(207), SITE(89763), t133888, uint32_t(1)); }); })}; invoke(t133883, NM(233), SITE(89764), t133884, uint32_t(4)); }); }); Value q2_60443 = ({ const Value t133889 = K_60431; ({ const Value t133890[] = {get(get(K_60431, NM(154), SITE(89765)), NM(63), SITE(89766)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_60431, NM(154), SITE(89767)), NM(231), SITE(89768))))))}; invoke(t133889, NM(199), SITE(89769), t133890, uint32_t(3)); }); }); double al_60444 = (0.16 + (0.05 * std::sin(({ double t133891 = (num(get(K_60431, NM(105), SITE(89770))) * 2.0); (t133891 + e_60440); }))));
(void)({ const Value t133892 = g_60442; ({ const Value t133893[] = {Value(0.0), ({ const Value t133894 = K_60431; ({ const Value t133895[] = {q2_60443, Value((al_60444 * 1.6))}; invoke(t133894, NM(198), SITE(89771), t133895, uint32_t(2)); }); })}; invoke(t133892, NM(234), SITE(89772), t133893, uint32_t(2)); }); });
(void)({ const Value t133896 = g_60442; ({ const Value t133897[] = {Value(1.0), ({ const Value t133898 = K_60431; ({ const Value t133899[] = {q2_60443, Value(0.0)}; invoke(t133898, NM(198), SITE(89773), t133899, uint32_t(2)); }); })}; invoke(t133896, NM(234), SITE(89774), t133897, uint32_t(2)); }); });
(void)({ const Value t133900 = P14_60434; ({ const Value t133901[] = {listed({listed({Value(a2_60441), Value(3.5)}), listed({Value((a2_60441 - 3.0)), Value(0.0)}), listed({Value((a2_60441 + 3.0)), Value(0.0)})})}; invoke(t133900, NM(210), SITE(89775), t133901, uint32_t(1)); }); });
(void)({ const Value t133902 = g_60442; set(get(K_60431, NM(110), SITE(89776)), NM(49), t133902, SITE(89777)); t133902; });
(void)({ const Value t133903 = get(K_60431, NM(110), SITE(89778)); invoke(t133903, NM(143), SITE(89779), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_60438 = Value(array()); Value low9_60439 = Value(array());
{ double e_60445 = 0.0;
for (; (e_60445 < n3_60435); (e_60445 = (e_60445 + 1.0))) {
{
double a2_60446 = ((-78.0) + (e_60445 * W8_60436)); Value l_60447 = Value(array());
{ double q2_60448 = 0.0;
for (; (q2_60448 <= 6.0); (q2_60448 = (q2_60448 + 1.0))) {
(void)({ const Value t133906 = l_60447; ({ const Value t133907[] = {listed({Value((a2_60446 + ((q2_60448 * W8_60436) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_60448) / 6.0)))))})}; invoke(t133906, NM(5), SITE(89780), t133907, uint32_t(1)); }); });
} }
(void)({ const Value t133908 = pipe6_60438; ({ const Value t133909[] = {l_60447}; invoke(t133908, NM(5), SITE(89781), t133909, uint32_t(1)); }); });
(void)({ const Value t133910 = low9_60439; ({ Arr* t133911 = array(2); t133911->push(listed({listed({Value(a2_60446), Value(3.6)}), listed({Value((a2_60446 + (W8_60436 * 0.3))), Value(3.0)}), listed({Value((a2_60446 + (W8_60436 * 0.7))), Value(3.0)}), listed({Value((a2_60446 + W8_60436)), Value(3.6)})})); spread(t133911, ({ const Value t133912 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t133913[] = {Value(function(w9766, "", 1, {Value(a2_60446), Value(W8_60436)}, 2))}; invoke(t133912, NM(41), SITE(89782), t133913, uint32_t(1)); }); })); const Value t133911r = invoke(t133910, NM(5), SITE(89783), t133911->a, uint32_t(t133911->n)); keep(t133911); t133911r; }); });
}
} }
(void)({ const Value t133914 = P14_60434; ({ const Value t133915[] = {low9_60439, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t133914, NM(213), SITE(89784), t133915, uint32_t(3)); }); });
(void)({ const Value t133916 = P14_60434; ({ const Value t133917[] = {pipe6_60438, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_60434, NM(200), SITE(89785))))))}; invoke(t133916, NM(213), SITE(89786), t133917, uint32_t(3)); }); });
{ double e_60450 = 0.0;
for (; (e_60450 <= n3_60435); (e_60450 = (e_60450 + 1.0))) {
{
double a2_60451 = ((-78.0) + (e_60450 * W8_60436));
(void)({ const Value t133919 = P14_60434; ({ const Value t133920[] = {listed({listed({listed({Value((a2_60451 - 1.9)), Value(0.7)}), listed({Value(a2_60451), Value(3.7)}), listed({Value((a2_60451 + 1.9)), Value(0.7)}), listed({Value((a2_60451 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t133919, NM(213), SITE(89787), t133920, uint32_t(3)); }); });
for (Walk t133921(listed({Value((-1.9)), Value(1.9)})); t133921.next();) { Value d_60452 = t133921.now();
(void)({ const Value t133922 = P14_60434; ({ const Value t133923[] = {add(Value(a2_60451), d_60452), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t133922, NM(215), SITE(89788), t133923, uint32_t(4)); }); });
}
(void)({ const Value t133924 = P14_60434; ({ const Value t133925[] = {Value(a2_60451), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_60450 == n3_60435) ? 0.9 : 0.0))}; invoke(t133924, NM(225), SITE(89789), t133925, uint32_t(5)); }); });
}
} }
return undefined;
}
// muledeer 64504
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value K_60985 = c[0]; Value q2_60986 = c[1]; Value T4_60987 = c[2]; 
(void)({ const Value t135223[] = {K_60985, q2_60986, (less(({ const Value t135224 = T4_60987; ({ const Value t135225[] = {Value(2.0)}; invoke(t135224, NM(108), SITE(90635), t135225, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1810) : TX(1809)), Value((2.0 + double(i32((num(({ const Value t135226 = T4_60987; ({ const Value t135227[] = {Value(1.0)}; invoke(t135226, NM(108), SITE(90636), t135227, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1591), {TX(1809), listed({TX(7316), TX(7347)}), Value(0.86)})}; call(G.flock_1915, undefined, t135223, uint32_t(6)); });
return undefined;
}
// function 64859
Value w9911(const Call& c) { (void)c;   const Value K_61212 = c.fn->held_()[0]; const Value q2_61213 = c.fn->held_()[1];  Value X12_61221 = c[0]; 
return ({ const Value t135788 = get(K_61212, NM(63), SITE(90982)); ({ const Value t135789[] = {X12_61221, get(q2_61213, NM(88), SITE(90983))}; invoke(t135788, NM(6), SITE(90984), t135789, uint32_t(2)); }); });
}
// function 65079
Value w9938(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61356 = c.fn->held_()[0]; const Value i_61357 = c.fn->held_()[1]; const Value z_61358 = c.fn->held_()[2];  const Value t136159 = listOf(c[0]); Value d_61360 = element(t136159, 0.0); Value o_61361 = element(t136159, 1.0); Value e_61362 = c[1]; 
if (equal(get(o_61361, NM(95), SITE(91236)), TX(856))) {
(void)({ const Value t136160[] = {K_61356, add(get(i_61357, NM(64), SITE(91237)), d_61360), z_61358, ({ const Value t136161 = get(o_61361, NM(96), SITE(91238)); truthy(t136161) ? t136161 : Value(1.0); }), add(get(i_61357, NM(86), SITE(91239)), e_61362)}; call(G.chair_1899, undefined, t136160, uint32_t(5)); });
}
(void)({ const Value t136162 = K_61356; ({ const Value t136163[] = {add(get(i_61357, NM(64), SITE(91240)), d_61360), z_61358, ({ Obj* t136164 = object(2); copyInto(t136164, ({ const Value t136165 = K_61356; ({ const Value t136166[] = {({ Value t136167 = get(i_61357, NM(86), SITE(91241)); add(t136167, Value((num(e_61362) * 7.0))); })}; invoke(t136165, NM(330), SITE(91242), t136166, uint32_t(1)); }); })); copyInto(t136164, o_61361); Value{t136164}; })}; invoke(t136162, NM(107), SITE(91243), t136163, uint32_t(3)); }); });
return undefined;
}
// species 66137
Value w10009(const Call& c) { (void)c;     Value r_61828 = c[0]; 
return (less(r_61828, Value(0.66), 0) ? listed({TX(1811), Value(0.4), Value(1.1)}) : (less(r_61828, Value(0.84), 0) ? listed({TX(7236), Value(2.0), Value(4.4)}) : listed({TX(97), Value(0.6), Value(2.2)})));
}
// quiver 66568
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62052 = c[0]; 
Value L2_62054 = Value(array()); Value W8_62055 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t137658(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t137658.next();) { Value d_62068 = t137658.now();
(void)f10051(0.0, 0.46, (num(d_62068) * 0.5), 0.19, 2.0, W8_62055, L2_62054, s2_62052);
}
return ({ const Value t137659[] = {L2_62054, W8_62055}; call(G.many2_1955, undefined, t137659, uint32_t(2)); });
}
// function 66594
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62077 = c[0]; 
return ({ const Value t137683[] = {s2_62077, made(SHAPE(1614), {Value(0.3), Value(0.44)})}; call(G.round6_1963, undefined, t137683, uint32_t(2)); });
}
// aloe 66594
Value w10076(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137703[] = {Value(6.0), G.aloe_1975}; call(G.set5_1954, undefined, t137703, uint32_t(2)); });
}
// barber 67335
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K_62574 = c[0]; Value q2_62575 = c[1]; Value T4_62576 = c[2]; 
Value P14_62577 = ({ const Value t138825[] = {K_62574, q2_62575, T4_62576}; call(G.straight2_1998, undefined, t138825, uint32_t(3)); });
(void)({ const Value t138826 = P14_62577; ({ const Value t138827[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t138828 = T4_62576; ({ const Value t138829[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t138828, NM(143), SITE(92727), t138829, uint32_t(1)); }); })}; invoke(t138826, NM(212), SITE(92728), t138827, uint32_t(5)); }); });
(void)({ const Value t138830 = P14_62577; ({ const Value t138831[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t138832 = T4_62576; ({ const Value t138833[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t138832, NM(143), SITE(92729), t138833, uint32_t(1)); }); })}; invoke(t138830, NM(211), SITE(92730), t138831, uint32_t(2)); }); });
(void)({ const Value t138834 = P14_62577; ({ const Value t138835[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t138836 = T4_62576; ({ const Value t138837[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t138836, NM(143), SITE(92731), t138837, uint32_t(1)); }); })}; invoke(t138834, NM(212), SITE(92732), t138835, uint32_t(5)); }); });
(void)({ const Value t138838 = P14_62577; ({ const Value t138839[] = {TX(7500), Value(0.0), Value(2.08), Value(0.34), ({ const Value t138840 = K_62574; ({ const Value t138841[] = {G.WHITE10_1986, Value(0.9)}; invoke(t138840, NM(198), SITE(92733), t138841, uint32_t(2)); }); })}; invoke(t138838, NM(60), SITE(92734), t138839, uint32_t(5)); }); });
(void)({ const Value t138842 = K_62574; ({ const Value t138843[] = {Value((num(get(q2_62575, NM(64), SITE(92735))) - 0.2)), get(q2_62575, NM(88), SITE(92736)), ({ Obj* t138844 = object(4); copyInto(t138844, ({ const Value t138845 = K_62574; ({ const Value t138846[] = {get(q2_62575, NM(92), SITE(92737))}; invoke(t138845, NM(330), SITE(92738), t138846, uint32_t(1)); }); })); t138844->put(NM(95), TX(856)); t138844->put(NM(517), TX(1034)); t138844->put(NM(112), TX(7501)); Value{t138844}; })}; invoke(t138842, NM(107), SITE(92739), t138843, uint32_t(3)); }); });
(void)({ const Value t138847 = K_62574; ({ const Value t138848[] = {add(get(q2_62575, NM(64), SITE(92740)), Value(0.5)), Value((num(get(q2_62575, NM(88), SITE(92741))) - 0.1)), ({ Obj* t138849 = object(3); copyInto(t138849, ({ const Value t138850 = K_62574; ({ const Value t138851[] = {add(get(q2_62575, NM(92), SITE(92742)), Value(1.0))}; invoke(t138850, NM(330), SITE(92743), t138851, uint32_t(1)); }); })); t138849->put(NM(95), TX(615)); t138849->put(NM(96), Value((-1.0))); Value{t138849}; })}; invoke(t138847, NM(107), SITE(92744), t138848, uint32_t(3)); }); });
(void)({ const Value t138852 = P14_62577; ({ const Value t138853[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t138854 = T4_62576; ({ const Value t138855[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t138854, NM(143), SITE(92745), t138855, uint32_t(1)); }); }), Value(true)}; invoke(t138852, NM(215), SITE(92746), t138853, uint32_t(5)); }); });
(void)({ const Value t138856 = P14_62577; ({ const Value t138857[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t138858 = T4_62576; ({ const Value t138859[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t138858, NM(143), SITE(92747), t138859, uint32_t(1)); }); })}; invoke(t138856, NM(211), SITE(92748), t138857, uint32_t(2)); }); });
return undefined;
}
// farm 67783
Value w10239(const Call& c) { Globals& G = *now_; (void)c;     Value K_62863 = c[0]; Value i_62864 = c[1]; Value T4_62865 = c[2]; 
if (!truthy(({ const Value t139683[] = {K_62863, i_62864, Value((-50.0)), Value(50.0)}; call(G.wide2_2019, undefined, t139683, uint32_t(4)); }))) {
return undefined;
}
Value white2_62866 = ({ const Value t139684 = T4_62865; ({ const Value t139685[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t139684, NM(206), SITE(93308), t139685, uint32_t(1)); }); }); Value th_62867 = ({ const Value t139686 = T4_62865; ({ const Value t139687[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t139686, NM(206), SITE(93309), t139687, uint32_t(1)); }); }); Value lit6_62868 = ({ const Value t139688[] = {K_62863, get(i_62864, NM(86), SITE(93310))}; call(G.inside6_2017, undefined, t139688, uint32_t(2)); }); Value P14_62869 = ({ const Value t139689[] = {K_62863, i_62864, T4_62865}; call(G.at5_2018, undefined, t139689, uint32_t(3)); });
for (Walk t139690(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t139690.next();) { const Value t139691 = listOf(t139690.now()); Value a2_62871 = element(t139691, 0.0); Value h4_62872 = element(t139691, 1.0);
(void)({ Value t139692 = add(get(i_62864, NM(64), SITE(93311)), a2_62871); Value t139693 = add(get(i_62864, NM(88), SITE(93312)), Value(3.0)); Value t139694 = add(get(i_62864, NM(86), SITE(93313)), a2_62871); f2526(K_62863, TX(7517), t139692, t139693, h4_62872, t139694, get(T4_62865, NM(206), SITE(93314)), undefined, undefined); });
}
(void)({ const Value t139695 = P14_62869; ({ const Value t139696[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th_62867}; invoke(t139695, NM(211), SITE(93315), t139696, uint32_t(2)); }); });
(void)({ const Value t139697 = P14_62869; ({ const Value t139698[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_62866}; invoke(t139697, NM(212), SITE(93316), t139698, uint32_t(5)); }); });
for (Walk t139699(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t139699.next();) { Value x_62873 = t139699.now();
{
double c2_62874 = (truthy(x_62873) ? 0.8 : 1.15);
(void)({ const Value t139700 = P14_62869; ({ const Value t139701[] = {listed({listed({Value((num(x_62873) - (2.6 * c2_62874))), Value(3.0)}), listed({Value((num(x_62873) - (2.5 * c2_62874))), Value(4.0)}), listed({Value((num(x_62873) - (1.9 * c2_62874))), Value(4.3)}), listed({Value((num(x_62873) - (1.8 * c2_62874))), Value(5.4)}), listed({Value((num(x_62873) - (1.1 * c2_62874))), Value(5.7)}), listed({Value((num(x_62873) - (0.8 * c2_62874))), Value(6.8)}), listed({x_62873, Value(7.3)}), listed({add(x_62873, Value((0.8 * c2_62874))), Value(6.8)}), listed({add(x_62873, Value((1.1 * c2_62874))), Value(5.7)}), listed({add(x_62873, Value((1.8 * c2_62874))), Value(5.4)}), listed({add(x_62873, Value((1.9 * c2_62874))), Value(4.3)}), listed({add(x_62873, Value((2.5 * c2_62874))), Value(4.0)}), listed({add(x_62873, Value((2.6 * c2_62874))), Value(3.0)})}), white2_62866}; invoke(t139700, NM(211), SITE(93317), t139701, uint32_t(2)); }); });
(void)({ const Value t139702 = P14_62869; ({ const Value t139703[] = {Value((num(x_62873) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t139704 = K_62863; ({ const Value t139705[] = {({ const Value t139706 = K_62863; ({ const Value t139707[] = {({ const Value t139708 = get(K_62863, NM(154), SITE(93318)); ({ const Value t139709[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t139708, NM(237), SITE(93319), t139709, uint32_t(1)); }); }), G.WARM9_1987, lit6_62868}; invoke(t139706, NM(199), SITE(93320), t139707, uint32_t(3)); }); })}; invoke(t139704, NM(198), SITE(93321), t139705, uint32_t(1)); }); })}; invoke(t139702, NM(212), SITE(93322), t139703, uint32_t(5)); }); });
}
}
for (Walk t139710(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t139710.next();) { Value x_62875 = t139710.now();
(void)({ const Value t139711 = P14_62869; ({ const Value t139712[] = {x_62875, Value(0.9), Value(1.1), Value(1.6), ({ const Value t139713 = K_62863; ({ const Value t139714[] = {({ const Value t139715 = K_62863; ({ const Value t139716[] = {({ const Value t139717 = get(K_62863, NM(154), SITE(93323)); ({ const Value t139718[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t139717, NM(237), SITE(93324), t139718, uint32_t(1)); }); }), G.WARM9_1987, Value((less(({ const Value t139719 = T4_62865; ({ const Value t139720[] = {add(x_62875, Value(40.0))}; invoke(t139719, NM(108), SITE(93325), t139720, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_62868)) : 0.0))}; invoke(t139715, NM(199), SITE(93326), t139716, uint32_t(3)); }); })}; invoke(t139713, NM(198), SITE(93327), t139714, uint32_t(1)); }); })}; invoke(t139711, NM(212), SITE(93328), t139712, uint32_t(5)); }); });
}
(void)({ const Value t139721 = P14_62869; ({ const Value t139722[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t139723 = T4_62865; ({ const Value t139724[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t139723, NM(206), SITE(93329), t139724, uint32_t(1)); }); })}; invoke(t139721, NM(212), SITE(93330), t139722, uint32_t(5)); }); });
(void)({ const Value t139725 = P14_62869; ({ const Value t139726[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t139727 = T4_62865; ({ const Value t139728[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t139727, NM(206), SITE(93331), t139728, uint32_t(1)); }); })}; invoke(t139725, NM(212), SITE(93332), t139726, uint32_t(5)); }); });
Value Q_62870 = ({ const Value t139729[] = {K_62863, i_62864, T4_62865, Value(42.0)}; call(G.at5_2018, undefined, t139729, uint32_t(4)); });
(void)({ const Value t139730[] = {K_62863, Q_62870, get(T4_62865, NM(206), SITE(93333)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2021, undefined, t139730, uint32_t(5)); });
(void)({ const Value t139731[] = {K_62863, Q_62870, get(T4_62865, NM(206), SITE(93334)), Value(2.6), Value(7.0)}; call(G.dam_2022, undefined, t139731, uint32_t(5)); });
{ double j_62876 = 0.0;
for (; (j_62876 < 6.0); (j_62876 = (j_62876 + 1.0))) {
(void)({ const Value t139733 = K_62863; ({ const Value t139734[] = {TX(1225), Value(({ double t139735 = (num(get(i_62864, NM(64), SITE(93335))) - 44.0); (t139735 + (j_62876 * 2.4)); })), Value((num(get(i_62864, NM(88), SITE(93336))) - 2.0)), made(SHAPE(1658), {Value((truthy(double(i32(j_62876) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7513), TX(7513)})}; invoke(t139733, NM(926), SITE(93337), t139734, uint32_t(4)); }); });
} }
(void)({ const Value t139736 = K_62863; ({ const Value t139737[] = {made(SHAPE(430), {TX(1274), add(get(i_62864, NM(64), SITE(93338)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7296), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62864, NM(88), SITE(93339))) - 2.0)), get(get(K_62863, NM(101), SITE(93340)), NM(344), SITE(93341))}; invoke(t139736, NM(1454), SITE(93342), t139737, uint32_t(3)); }); });
return undefined;
}
// green 68259
Value w10283(const Call& c) { (void)c;     Value K_63179 = c[0]; 
return ({ const Value t140728 = ({ Value t140722; t140722 = ({ const Value t140723 = get(get(K_63179, NM(101), SITE(94015)), NM(63), SITE(94016)); const Value t140724 = get(t140723, NM(2844), SITE(94017)); if (t140724.none()) goto L140721; ({ const Value t140725[] = {Value(Jmod(num(({ Value t140727 = ({ const Value t140726 = get(get(K_63179, NM(101), SITE(94018)), NM(327), SITE(94019)); !t140726.none() ? t140726 : Value(0.0); }); add(t140727, Value((num(get(get(K_63179, NM(103), SITE(94020)), NM(104), SITE(94021))) / 24.0))); })), 365.0))}; call(t140724, t140723, t140725, uint32_t(1)); }); }); L140721: t140722; }); !t140728.none() ? t140728 : Value(0.5); });
}
// function 69366
Value w10391(const Call& c) { (void)c;   const Value K_63521 = c.fn->held_()[0]; const Value i_63522 = c.fn->held_()[1]; const Value z_63525 = c.fn->held_()[2]; const Value P14_63527 = c.fn->held_()[3]; const Value mat5_63526 = c.fn->held_()[4];   
{ Box* e_63533 = box(Value(0.0));
for (bool t141778 = false;; t141778 = true) { if (t141778) { e_63533 = box(e_63533->v); (e_63533->v = Value((num(e_63533->v) + 1.0)));
 } if (!less(e_63533->v, Value(4.0), 0)) break;
(void)({ const Value t141779 = K_63521; ({ const Value t141780[] = {made(SHAPE(1669), {Value(({ double t141781 = (num(get(i_63522, NM(64), SITE(94661))) - 17.0); (t141781 + (num(e_63533->v) * 11.0)); })), Value(({ double t141782 = (num(z_63525) - 1.2); (t141782 - (0.5 * double(i32(num(e_63533->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t141783 = get(i_63522, NM(86), SITE(94662)); add(t141783, Value((num(e_63533->v) * 13.0))); }))) & i32(4095.0))), Value(function(w10392, "r", 1, {i_63522, Value(reinterpret_cast<uint64_t>(e_63533), 0)}, 2))}), (equal(e_63533->v, Value(2.0)) ? TX(1225) : TX(686)), made(SHAPE(1174), {Value(5.0), Value(9.0)})}; invoke(t141779, NM(1429), SITE(94663), t141780, uint32_t(3)); }); });
} }
{ double e_63535 = 0.0;
for (; (e_63535 < 13.0); (e_63535 = (e_63535 + 1.0))) {
{
bool w_63536 = (Jmod(e_63535, 4.0) == 0.0); double u_63537 = ({ double t141785 = (num(get(K_63521, NM(105), SITE(94664))) * 0.12); (t141785 + (e_63535 * 1.7)); });
(void)({ const Value t141786 = K_63521; ({ const Value t141787[] = {Value((({ double t141788 = (num(get(i_63522, NM(64), SITE(94665))) - 22.0); (t141788 + (e_63535 * 3.6)); }) + (w_63536 ? (1.5 * std::sin(u_63537)) : 0.0))), Value(({ double t141789 = (num(z_63525) - 2.4); (t141789 - (0.4 * Jmod(e_63535, 3.0))); })), ({ Obj* t141790 = object(7); copyInto(t141790, ({ const Value t141791 = K_63521; ({ const Value t141792[] = {Value(double(i32(num(({ Value t141793 = get(i_63522, NM(86), SITE(94666)); add(t141793, Value(e_63535)); }))) & i32(1023.0)))}; invoke(t141791, NM(330), SITE(94667), t141792, uint32_t(1)); }); })); t141790->put(NM(96), Value(((std::cos(u_63537) > 0.0) ? 1.0 : (-1.0)))); t141790->put(NM(93), (w_63536 ? Value(((1.5 * std::sin(u_63537)) / 0.23)) : ({ 0.0; undefined; }))); t141790->put(NM(10), ((Jmod(e_63535, 3.0) == 1.0) ? TX(924) : ({ 0.0; undefined; }))); t141790->put(NM(125), Value((truthy(Jmod(e_63535, 3.0)) ? 2.0 : 0.0))); t141790->put(NM(126), ({ Value t141794 = listed({TX(1961), TX(404), TX(7553)}); element(t141794, Jmod(e_63535, 3.0)); })); t141790->put(NM(95), ((Jmod(e_63535, 5.0) == 2.0) ? TX(49) : TX(51))); Value{t141790}; })}; invoke(t141786, NM(107), SITE(94668), t141787, uint32_t(3)); }); });
}
} }
(void)({ const Value t141795 = P14_63527; ({ const Value t141796[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t141797[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_63526, undefined, t141797, uint32_t(1)); })}; invoke(t141795, NM(211), SITE(94669), t141796, uint32_t(2)); }); });
(void)({ const Value t141798 = P14_63527; ({ const Value t141799[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t141800[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_63526, undefined, t141800, uint32_t(1)); })}; invoke(t141798, NM(211), SITE(94670), t141799, uint32_t(2)); }); });
return undefined;
}
// fronts8 72703
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_64966 = c[0]; 
Value t_64967 = ({ const Value t145592 = get(K_64966, NM(183), SITE(97129)); ({ const Value t145593[] = {Value(function(w10590, "", 1, {K_64966}, 2))}; invoke(t145592, NM(332), SITE(97130), t145593, uint32_t(1)); }); }); Value look7_64968 = ({ const Value t145596 = t_64967; !truthy(t145596) ? t145596 : get(({ const Value t145594[] = {K_64966, Value((num(({ Value t145595 = get(t_64967, NM(64), SITE(97131)); add(t145595, get(t_64967, NM(65), SITE(97132))); })) / 2.0))}; call(G.region_2151, undefined, t145594, uint32_t(2)); }), NM(70), SITE(97133)); });
if (equal(look7_64968, TX(16))) {
(void)f2727(K_64966);
} else {
if (equal(look7_64968, TX(144))) {
(void)f2745(K_64966);
} else {
(void)({ const Value t145597 = G.view5_2138; ({ const Value t145598[] = {K_64966}; invoke(t145597, NM(1350), SITE(97134), t145598, uint32_t(1)); }); });
}
}
return undefined;
}
// step4 73198
Value f10634(double a2_65336, double w2_65337, double y2_65338, double h4_65339, Value P14_65322, Value roof4_65326, Value gold_65327, Value T4_65321) { 
(void)({ const Value t146841 = P14_65322; ({ const Value t146842[] = {listed({listed({Value((a2_65336 - w2_65337)), Value(y2_65338)}), listed({Value((a2_65336 - (w2_65337 * 0.78))), Value((y2_65338 + h4_65339))}), listed({Value((a2_65336 + (w2_65337 * 0.78))), Value((y2_65338 + h4_65339))}), listed({Value((a2_65336 + w2_65337)), Value(y2_65338)})}), roof4_65326}; invoke(t146841, NM(211), SITE(97862), t146842, uint32_t(2)); }); });
for (Walk t146843(listed({Value((-1.0)), Value(1.0)})); t146843.next();) { Value d_65340 = t146843.now();
(void)({ const Value t146844 = P14_65322; ({ const Value t146845[] = {listed({listed({Value((a2_65336 + (num(d_65340) * w2_65337))), Value(y2_65338)}), listed({Value((a2_65336 + (num(d_65340) * (w2_65337 + 1.0)))), Value((y2_65338 + 0.2)), Value((a2_65336 + (num(d_65340) * (w2_65337 + 1.2)))), Value((y2_65338 + 1.3))})}), null, gold_65327}; invoke(t146844, NM(461), SITE(97863), t146845, uint32_t(3)); }); });
}
if (less(get(T4_65321, NM(200), SITE(97864)), Value(2.4), 1)) {
(void)({ const Value t146846 = P14_65322; ({ const Value t146847[] = {listed({({ Arr* t146848 = array(1); spread(t146848, ({ const Value t146849 = global(NM(136), SITE(97865)); ({ const Value t146850[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w10635, "", 2, {Value(a2_65336), Value(w2_65337), Value(y2_65338)}, 2))}; invoke(t146849, NM(80), SITE(97866), t146850, uint32_t(2)); }); })); Value{t146848}; })}), gold_65327, Value(1.0)}; invoke(t146846, NM(213), SITE(97867), t146847, uint32_t(3)); }); });
}
return undefined;
}
// monkeybridge 73382
Value w10648(const Call& c) { Globals& G = *now_; (void)c;     Value K_65464 = c[0]; Value i_65465 = c[1]; Value T4_65466 = c[2]; 
const Value t147233 = T4_65466; needObject(t147233); Value r_65467 = get(t147233, NM(108), SITE(98073)); Value y_65468 = add(({ const Value t147234 = K_65464; ({ const Value t147235[] = {Value(3.0), get(i_65465, NM(88), SITE(98074))}; invoke(t147234, NM(269), SITE(98075), t147235, uint32_t(2)); }); }), Value(1.0)); Value P14_65469 = ({ const Value t147236[] = {K_65464, get(T4_65466, NM(90), SITE(98076)), y_65468, get(T4_65466, NM(200), SITE(98077)), get(T4_65466, NM(204), SITE(98078))}; call(G.pen5_2078, undefined, t147236, uint32_t(5)); }); const Value t147237 = K_65464; needObject(t147237); Value c2_65470 = get(t147237, NM(110), SITE(98079));
(void)({ const double t147238 = 0.9; set(c2_65470, NM(144), Value(t147238), SITE(98080)); t147238; });

for (Walk t147239(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t147239.next();) { Value a2_65481 = t147239.now();
(void)f10649(add(a2_65481, Value((2.0 * num(({ const Value t147240[] = {Value(double(i32(std::fabs(num(a2_65481))) | i32(0.0)))}; call(r_65467, undefined, t147240, uint32_t(1)); }))))), i_65465, P14_65469, T4_65466);
}
for (Walk t147241(listed({Value((-12.4)), Value(12.2)})); t147241.next();) { Value a2_65482 = t147241.now();
(void)f10649(a2_65482, i_65465, P14_65469, T4_65466);
}
Value wood4_65472 = ({ const Value t147242 = T4_65466; ({ const Value t147243[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t147242, NM(206), SITE(98081), t147243, uint32_t(1)); }); }); Value l_65473 = Value(array());
{ double e_65483 = 0.0;
for (; (e_65483 <= 10.0); (e_65483 = (e_65483 + 1.0))) {
(void)({ const Value t147245 = l_65473; ({ const Value t147246[] = {listed({Value(((-11.0) + (e_65483 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_65483 / 10.0) * M_PI)))))})}; invoke(t147245, NM(5), SITE(98082), t147246, uint32_t(1)); }); });
} }
(void)({ const Value t147247 = P14_65469; ({ const Value t147248[] = {listed({l_65473}), wood4_65472, Value(Jmax(1.3, (0.22 * num(get(T4_65466, NM(200), SITE(98083))))))}; invoke(t147247, NM(213), SITE(98084), t147248, uint32_t(3)); }); });
(void)({ const Value t147249 = P14_65469; ({ const Value t147250[] = {({ Arr* t147251 = array(2); t147251->push(({ const Value t147252 = l_65473; ({ const Value t147253[] = {Value(function(w10651, "", 1, {}, 2))}; invoke(t147252, NM(41), SITE(98085), t147253, uint32_t(1)); }); })); spread(t147251, ({ const Value t147254 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t147255[] = {Value(function(w10652, "", 1, {l_65473}, 2))}; invoke(t147254, NM(452), SITE(98086), t147255, uint32_t(1)); }); })); Value{t147251}; }), wood4_65472, Value(Jmax(1.0, (0.1 * num(get(T4_65466, NM(200), SITE(98087))))))}; invoke(t147249, NM(213), SITE(98088), t147250, uint32_t(3)); }); });
if ((less(get(get(K_65464, NM(154), SITE(98089)), NM(189), SITE(98090)), Value(0.75), 0) && less(get(T4_65466, NM(200), SITE(98091)), Value(1.6), 1))) {
{
double u_65487 = (0.5 + (0.42 * std::sin((num(get(K_65464, NM(105), SITE(98092))) * 0.12)))); double a2_65488 = ((-11.0) + (22.0 * u_65487)); double b_65489 = (1.4 + (2.0 * std::sin((u_65487 * M_PI)))); Value Q_65490 = ({ const Value t147256[] = {K_65464, ({ const Value t147257 = P14_65469; ({ const Value t147258[] = {Value(a2_65488)}; invoke(t147257, NM(90), SITE(98093), t147258, uint32_t(1)); }); }), ({ const Value t147259 = P14_65469; ({ const Value t147260[] = {Value(b_65489)}; invoke(t147259, NM(207), SITE(98094), t147260, uint32_t(1)); }); }), get(T4_65466, NM(200), SITE(98095)), get(T4_65466, NM(204), SITE(98096)), Value(((std::cos((num(get(K_65464, NM(105), SITE(98097))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t147256, uint32_t(6)); }); double s2_65491 = (std::sin((num(get(K_65464, NM(105), SITE(98098))) * 3.0)) * 0.2);
(void)({ const Value t147261 = Q_65490; ({ const Value t147262[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_65491), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_65491)), Value(0.0)})})}), ({ const Value t147263 = T4_65466; ({ const Value t147264[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t147263, NM(206), SITE(98099), t147264, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_65466, NM(200), SITE(98100))))))}; invoke(t147261, NM(213), SITE(98101), t147262, uint32_t(3)); }); });
(void)({ const Value t147265 = Q_65490; ({ const Value t147266[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t147267 = T4_65466; ({ const Value t147268[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t147267, NM(206), SITE(98102), t147268, uint32_t(1)); }); })}; invoke(t147265, NM(211), SITE(98103), t147266, uint32_t(2)); }); });
(void)({ const Value t147269[] = {K_65464, ({ const Value t147270 = Q_65490; ({ const Value t147271[] = {Value(0.0)}; invoke(t147270, NM(90), SITE(98104), t147271, uint32_t(1)); }); }), ({ const Value t147272 = Q_65490; ({ const Value t147273[] = {Value(0.0)}; invoke(t147272, NM(207), SITE(98105), t147273, uint32_t(1)); }); }), get(T4_65466, NM(200), SITE(98106)), Value(1.66), Value(0.27), get(i_65465, NM(88), SITE(98107))}; call(G.cone4_2119, undefined, t147269, uint32_t(7)); });
}
}
(void)({ const Value t147274[] = {K_65464, P14_65469, Value((2.0 + (3.0 * std::sin((num(get(K_65464, NM(105), SITE(98108))) * 0.06))))), Value(5.0), ({ const Value t147275 = T4_65466; ({ const Value t147276[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t147275, NM(206), SITE(98109), t147276, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t147274, uint32_t(5)); });
if (less(get(get(K_65464, NM(154), SITE(98110)), NM(189), SITE(98111)), Value(0.01), 1)) {
(void)({ const Value t147277[] = {K_65464, P14_65469, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2115, Value(0.8), Value(2.4)}; call(G.lampRow_2128, undefined, t147277, uint32_t(6)); });
}
return undefined;
}
// sulphur 73474
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value K_65539 = c[0]; Value q2_65540 = c[1]; Value T4_65541 = c[2]; 
double n3_65542 = (2.0 + double(i32((num(({ const Value t147425 = T4_65541; ({ const Value t147426[] = {Value(1.0)}; invoke(t147425, NM(108), SITE(98205), t147426, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_65543 = (less(({ const Value t147427 = T4_65541; ({ const Value t147428[] = {Value(2.0)}; invoke(t147427, NM(108), SITE(98206), t147428, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65544 = (Jmod((Jmod(({ double t147431 = (num(get(K_65539, NM(105), SITE(98207))) * 0.9); (t147431 + (num(({ const Value t147429 = T4_65541; ({ const Value t147430[] = {Value(3.0)}; invoke(t147429, NM(108), SITE(98208), t147430, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_65545 = 0.0;
for (; (j_65545 < n3_65542); (j_65545 = (j_65545 + 1.0))) {
{
Value X_65546 = ({ Value t147433 = get(q2_65540, NM(64), SITE(98209)); add(t147433, Value((dir_65543 * (u_65544 - (j_65545 * 3.6))))); }); Value a2_65547 = get(get(K_65539, NM(110), SITE(98210)), NM(163), SITE(98211));
(void)({ Value t147436 = get(K_65539, NM(110), SITE(98212)); ({ const double t147435 = (num(a2_65547) * num(({ const Value t147434[] = {Value(std::fabs(u_65544)), Value(32.0), Value(27.0)}; call(G.ease_28, undefined, t147434, uint32_t(3)); }))); set(t147436, NM(163), Value(t147435), SITE(98213)); t147435; }); });
(void)({ const Value t147437 = K_65539; ({ const Value t147438[] = {X_65546, get(q2_65540, NM(88), SITE(98214)), ({ Obj* t147439 = object(3); copyInto(t147439, ({ const Value t147440 = K_65539; ({ const Value t147441[] = {({ Value t147442 = get(q2_65540, NM(92), SITE(98215)); add(t147442, Value(j_65545)); })}; invoke(t147440, NM(330), SITE(98216), t147441, uint32_t(1)); }); })); t147439->put(NM(93), Value(((u_65544 * 4.0) + j_65545))); t147439->put(NM(96), Value(dir_65543)); Value{t147439}; })}; invoke(t147437, NM(107), SITE(98217), t147438, uint32_t(3)); }); });
const Value t147444 = listOf(({ const Value t147443[] = {K_65539, X_65546, get(q2_65540, NM(88), SITE(98218))}; call(G.foot4_2120, undefined, t147443, uint32_t(3)); })); Value x_65548 = element(t147444, 0.0); Value y_65549 = element(t147444, 1.0); Value m3_65550 = element(t147444, 2.0); Value P14_65551 = ({ const Value t147445[] = {K_65539, x_65548, y_65549, m3_65550, get(T4_65541, NM(205), SITE(98219)), Value(dir_65543)}; call(G.pen5_2078, undefined, t147445, uint32_t(6)); }); double b_65552 = (0.05 * std::sin(((u_65544 * 8.0) + j_65545)));
if (less(m3_65550, Value(3.0), 1)) {
{
(void)({ const Value t147446 = P14_65551; ({ const Value t147447[] = {listed({listed({Value((-1.0)), Value((1.3 + b_65552))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_65552))})}), null, ({ const Value t147448 = T4_65541; ({ const Value t147449[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t147448, NM(143), SITE(98220), t147449, uint32_t(1)); }); })}; invoke(t147446, NM(461), SITE(98221), t147447, uint32_t(3)); }); });
for (Walk t147450(listed({Value((-1.0)), Value(1.0)})); t147450.next();) { Value d_65553 = t147450.now();
{
(void)({ const Value t147451 = P14_65551; ({ const Value t147452[] = {listed({listed({listed({d_65553, Value((1.3 + b_65552))}), listed({Value((num(d_65553) - 0.24)), Value((0.6 + b_65552))})}), listed({listed({d_65553, Value((1.3 + b_65552))}), listed({add(d_65553, Value(0.24)), Value((0.6 + b_65552))})})}), get(T4_65541, NM(205), SITE(98222)), Value(0.7)}; invoke(t147451, NM(213), SITE(98223), t147452, uint32_t(3)); }); });
(void)({ const Value t147453 = P14_65551; ({ const Value t147454[] = {listed({listed({Value((num(d_65553) - 0.3)), Value((0.62 + b_65552))}), listed({Value((num(d_65553) - 0.22)), Value((0.24 + b_65552))}), listed({add(d_65553, Value(0.22)), Value((0.24 + b_65552))}), listed({add(d_65553, Value(0.3)), Value((0.62 + b_65552))})}), ({ const Value t147455 = T4_65541; ({ const Value t147456[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t147455, NM(143), SITE(98224), t147456, uint32_t(1)); }); })}; invoke(t147453, NM(211), SITE(98225), t147454, uint32_t(2)); }); });
(void)({ const Value t147457 = P14_65551; ({ const Value t147458[] = {({ const Value t147459[] = {add(get(q2_65540, NM(92), SITE(98226)), d_65553), d_65553, Value((0.74 + b_65552)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2092, undefined, t147459, uint32_t(7)); }), ({ const Value t147460 = T4_65541; ({ const Value t147461[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t147460, NM(143), SITE(98227), t147461, uint32_t(1)); }); })}; invoke(t147457, NM(211), SITE(98228), t147458, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t147462 = a2_65547; set(get(K_65539, NM(110), SITE(98229)), NM(163), t147462, SITE(98230)); t147462; });
}
} }
return undefined;
}
// oxcart 73570
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_65600 = c[0]; Value q2_65601 = c[1]; Value T4_65602 = c[2]; 
double dir_65603 = (less(({ const Value t147594 = T4_65602; ({ const Value t147595[] = {Value(1.0)}; invoke(t147594, NM(108), SITE(98315), t147595, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65604 = (Jmod((Jmod(({ double t147598 = (num(get(K_65600, NM(105), SITE(98316))) * 1.0); (t147598 + (num(({ const Value t147596 = T4_65602; ({ const Value t147597[] = {Value(2.0)}; invoke(t147596, NM(108), SITE(98317), t147597, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_65605 = add(get(q2_65601, NM(64), SITE(98318)), Value((dir_65603 * u_65604))); const Value t147600 = listOf(({ const Value t147599[] = {K_65600, X_65605, get(q2_65601, NM(88), SITE(98319))}; call(G.foot4_2120, undefined, t147599, uint32_t(3)); })); Value x_65606 = element(t147600, 0.0); Value y_65607 = element(t147600, 1.0); Value m3_65608 = element(t147600, 2.0); Value P14_65609 = ({ const Value t147601[] = {K_65600, x_65606, y_65607, m3_65608, get(T4_65602, NM(205), SITE(98320)), Value(dir_65603)}; call(G.pen5_2078, undefined, t147601, uint32_t(6)); }); Value f3_65610 = get(T4_65602, NM(143), SITE(98321)); Value a2_65611 = get(get(K_65600, NM(110), SITE(98322)), NM(163), SITE(98323)); bool hay_65612 = less(({ const Value t147602 = T4_65602; ({ const Value t147603[] = {Value(3.0)}; invoke(t147602, NM(108), SITE(98324), t147603, uint32_t(1)); }); }), Value(0.55), 0); const Value t147604 = K_65600; needObject(t147604); Value c2_65613 = get(t147604, NM(110), SITE(98325));
(void)({ const double t147606 = (num(a2_65611) * num(({ const Value t147605[] = {Value(std::fabs(u_65604)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t147605, uint32_t(3)); }))); set(c2_65613, NM(163), Value(t147606), SITE(98326)); t147606; });
for (Walk t147607(listed({Value(1.0), Value(0.0)})); t147607.next();) { Value e_65615 = t147607.now();
(void)({ const Value t147608 = K_65600; ({ const Value t147609[] = {TX(7615), add(X_65605, Value((dir_65603 * (2.7 + (num(e_65615) * 0.25))))), ({ Value t147610 = get(q2_65601, NM(88), SITE(98327)); add(t147610, Value((num(e_65615) * 0.9))); }), made(SHAPE(1685), {Value(dir_65603), add(Value((u_65604 * 1.5)), e_65615), (truthy(e_65615) ? TX(6964) : TX(7616)), add(Value((num(get(K_65600, NM(105), SITE(98328))) * 1.2)), e_65615), TX(7617)})}; invoke(t147608, NM(926), SITE(98329), t147609, uint32_t(4)); }); });
}
(void)({ const Value t147611 = P14_65609; ({ const Value t147612[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t147613[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_65610, undefined, t147613, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_65608))))}; invoke(t147611, NM(213), SITE(98330), t147612, uint32_t(3)); }); });
(void)({ const Value t147614 = P14_65609; ({ const Value t147615[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t147616[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_65610, undefined, t147616, uint32_t(1)); })}; invoke(t147614, NM(212), SITE(98331), t147615, uint32_t(5)); }); });
if (hay_65612) {
(void)({ const Value t147617 = P14_65609; ({ const Value t147618[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t147619[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_65610, undefined, t147619, uint32_t(1)); })}; invoke(t147617, NM(461), SITE(98332), t147618, uint32_t(2)); }); });
} else {
{
(void)({ const Value t147620 = P14_65609; ({ const Value t147621[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t147622[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_65610, undefined, t147622, uint32_t(1)); }), Value(1.2)}; invoke(t147620, NM(213), SITE(98333), t147621, uint32_t(3)); }); });
{ double e_65616 = 0.0;
for (; (e_65616 < 2.0); (e_65616 = (e_65616 + 1.0))) {
{
(void)({ const Value t147624 = P14_65609; ({ const Value t147625[] = {listed({listed({Value(((-1.6) + (e_65616 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_65616 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_65616 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_65616 * 0.8))), Value(1.0)})}), ({ const Value t147626[] = {({ Value t147627 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t147627, e_65616); })}; call(f3_65610, undefined, t147626, uint32_t(1)); })}; invoke(t147624, NM(211), SITE(98334), t147625, uint32_t(2)); }); });
(void)({ const Value t147628 = P14_65609; ({ const Value t147629[] = {Value(((-1.37) + (e_65616 * 0.8))), Value(1.9), Value(0.13), ({ const Value t147630[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65610, undefined, t147630, uint32_t(1)); })}; invoke(t147628, NM(215), SITE(98335), t147629, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t147631 = P14_65609; ({ const Value t147632[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t147633[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_65610, undefined, t147633, uint32_t(1)); })}; invoke(t147631, NM(211), SITE(98336), t147632, uint32_t(2)); }); });
(void)({ const Value t147634 = P14_65609; ({ const Value t147635[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t147636[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_65610, undefined, t147636, uint32_t(1)); })}; invoke(t147634, NM(215), SITE(98337), t147635, uint32_t(4)); }); });
(void)({ const Value t147637[] = {K_65600, ({ const Value t147638 = P14_65609; ({ const Value t147639[] = {Value(1.1)}; invoke(t147638, NM(90), SITE(98338), t147639, uint32_t(1)); }); }), y_65607, m3_65608, Value(1.94), Value(0.25)}; call(G.cone4_2119, undefined, t147637, uint32_t(6)); });
double R3_65614 = 0.74;
(void)({ const Value t147640 = P14_65609; ({ const Value t147641[] = {Value((-0.5)), Value(R3_65614), Value(R3_65614), null, Value(true)}; invoke(t147640, NM(215), SITE(98339), t147641, uint32_t(5)); }); });
(void)({ const Value t147642 = P14_65609; ({ const Value t147643[] = {Value((-0.5)), Value(R3_65614), Value((R3_65614 - 0.1)), null, Value(true)}; invoke(t147642, NM(215), SITE(98340), t147643, uint32_t(5)); }); });
(void)({ const Value t147644 = P14_65609; ({ const Value t147645[] = {Value((-0.5)), Value(R3_65614), Value(0.13), ({ const Value t147646[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_65610, undefined, t147646, uint32_t(1)); })}; invoke(t147644, NM(215), SITE(98341), t147645, uint32_t(4)); }); });
(void)({ const Value t147647 = P14_65609; ({ const Value t147648[] = {({ const Value t147649 = global(NM(136), SITE(98342)); ({ const Value t147650[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10663, "", 2, {Value(u_65604), Value(R3_65614)}, 2))}; invoke(t147649, NM(80), SITE(98343), t147650, uint32_t(2)); }); }), ({ const Value t147651[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_65610, undefined, t147651, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_65608))))}; invoke(t147647, NM(213), SITE(98344), t147648, uint32_t(3)); }); });
(void)({ const Value t147652 = a2_65611; set(c2_65613, NM(163), t147652, SITE(98345)); t147652; });
return undefined;
}
// longhorns 75117
Value w10792(const Call& c) { Globals& G = *now_; (void)c;     Value K_66491 = c[0]; Value q2_66492 = c[1]; Value T4_66493 = c[2]; 
double dir_66494 = (less(({ const Value t150146 = T4_66493; ({ const Value t150147[] = {Value(1.0)}; invoke(t150146, NM(108), SITE(99850), t150147, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t150149 = listOf(({ const Value t150148[] = {K_66491, T4_66493, Value(0.7), Value(36.0)}; call(G.pace2_2214, undefined, t150148, uint32_t(4)); })); Value u_66495 = element(t150149, 0.0); Value a2_66496 = element(t150149, 1.0); double n3_66497 = (4.0 + double(i32((num(({ const Value t150150 = T4_66493; ({ const Value t150151[] = {Value(2.0)}; invoke(t150150, NM(108), SITE(99851), t150151, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t150152[] = {K_66491, a2_66496, Value(function(w10793, "", 0, {Value(n3_66497), K_66491, q2_66492, Value(dir_66494), u_66495, T4_66493}, 2))}; call(G.faded_2215, undefined, t150152, uint32_t(3)); });
return undefined;
}
// softly 77050
Value w10955(const Call& c) { (void)c;     Value z_67054 = c[0]; Value f3_67055 = c[1]; 
if (less(z_67054, Value(100.0), 0)) {
return ({ const Value t151357[] = {Value(0.0)}; call(f3_67055, undefined, t151357, uint32_t(1)); });
}
double r_67056 = Jmin((num(z_67054) * 0.42), 520.0);
return Value((num(({ Value t151368 = ({ Value t151366 = ({ Value t151364 = ({ Value t151362 = ({ Value t151360 = ({ const Value t151358[] = {Value((-r_67056))}; call(f3_67055, undefined, t151358, uint32_t(1)); }); add(t151360, ({ const Value t151359[] = {Value(((-r_67056) * 0.6))}; call(f3_67055, undefined, t151359, uint32_t(1)); })); }); add(t151362, ({ const Value t151361[] = {Value(((-r_67056) * 0.2))}; call(f3_67055, undefined, t151361, uint32_t(1)); })); }); add(t151364, ({ const Value t151363[] = {Value((r_67056 * 0.2))}; call(f3_67055, undefined, t151363, uint32_t(1)); })); }); add(t151366, ({ const Value t151365[] = {Value((r_67056 * 0.6))}; call(f3_67055, undefined, t151365, uint32_t(1)); })); }); add(t151368, ({ const Value t151367[] = {Value(r_67056)}; call(f3_67055, undefined, t151367, uint32_t(1)); })); })) / 6.0));
}
// function 77865
Value w10988(const Call& c) { (void)c;   const Value K_67120 = c.fn->held_()[0];  Value q2_67123 = c[0]; 
return Value(((equal(get(q2_67123, NM(9), SITE(100531)), TX(40)) && ({ double t151433 = (num(get(q2_67123, NM(64), SITE(100532))) - 60.0); less(Value(t151433), add(get(K_67120, NM(64), SITE(100533)), Value(400.0)), 0); })) && ({ Value t151434 = add(get(q2_67123, NM(65), SITE(100534)), Value(400.0)); less(t151434, get(K_67120, NM(64), SITE(100535)), 1); })));
}
// mangrove 78008
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67230 = c[0]; 
Value m3_67231 = Value(array());
{ double i_67233 = 0.0;
for (; (i_67233 < 7.0); (i_67233 = (i_67233 + 1.0))) {
{
double u_67234 = (((i_67233 / 6.0) * 2.0) - 1.0);
(void)({ const Value t151602 = m3_67231; ({ const Value t151603[] = {({ const Value t151604[] = {Value(({ double t151605 = (num(s2_67230) * 7.0); (t151605 + i_67233); })), Value((u_67234 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_67234 * u_67234)))) + (0.06 * num(({ const Value t151606[] = {s2_67230, Value(i_67233)}; call(G.hash_29, undefined, t151606, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2092, undefined, t151604, uint32_t(7)); })}; invoke(t151602, NM(5), SITE(100651), t151603, uint32_t(1)); }); });
}
} }
(void)({ const Value t151607 = m3_67231; ({ const Value t151608[] = {({ const Value t151609[] = {Value((num(s2_67230) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2092, undefined, t151609, uint32_t(7)); })}; invoke(t151607, NM(5), SITE(100652), t151608, uint32_t(1)); }); });
{ double i_67235 = 0.0;
for (; (i_67235 < 9.0); (i_67235 = (i_67235 + 1.0))) {
{
double x_67236 = ((((i_67235 / 8.0) * 2.0) - 1.0) * 0.6); double k_67237 = (0.06 * (num(({ const Value t151611[] = {s2_67230, Value(i_67235), Value(2.0)}; call(G.hash_29, undefined, t151611, uint32_t(3)); })) - 0.5));
(void)({ const Value t151612 = m3_67231; ({ const Value t151613[] = {listed({listed({Value((x_67236 * 0.7)), Value(0.5)}), listed({Value(((x_67236 * 0.95) + k_67237)), Value(0.24)}), listed({Value(((x_67236 * 1.05) + k_67237)), Value(0.0)}), listed({Value((((x_67236 * 1.05) + k_67237) + 0.022)), Value(0.0)}), listed({Value((((x_67236 * 0.95) + k_67237) + 0.024)), Value(0.25)}), listed({Value(((x_67236 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t151612, NM(5), SITE(100653), t151613, uint32_t(1)); }); });
}
} }
Value g_67232 = ({ const Value t151614[] = {m3_67231}; call(G.many3_2088, undefined, t151614, uint32_t(1)); });
(void)({ const double t151615 = 12.0; set(g_67232, NM(1402), Value(t151615), SITE(100654)); t151615; });
(void)({ const Value t151616 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_67232, NM(312), t151616, SITE(100655)); t151616; });
return g_67232;
}
// waterslides 79249
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value K_67870 = c[0]; Value i_67871 = c[1]; Value T4_67872 = c[2]; 
Value P14_67873 = ({ const Value t153702[] = {K_67870, i_67871, T4_67872}; call(G.begin_2315, undefined, t153702, uint32_t(3)); }); const Value t153703 = K_67870; needObject(t153703); Value time_67874 = get(t153703, NM(105), SITE(101853)); Value col_67875 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t153704 = P14_67873; ({ const Value t153705[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t153706 = T4_67872; ({ const Value t153707[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t153706, NM(206), SITE(101854), t153707, uint32_t(1)); }); }), Value(1.2)}; invoke(t153704, NM(213), SITE(101855), t153705, uint32_t(3)); }); });
(void)({ const Value t153708 = P14_67873; ({ const Value t153709[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t153710 = T4_67872; ({ const Value t153711[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t153710, NM(206), SITE(101856), t153711, uint32_t(1)); }); })}; invoke(t153708, NM(212), SITE(101857), t153709, uint32_t(5)); }); });
(void)({ const Value t153712 = P14_67873; ({ const Value t153713[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t153714 = T4_67872; ({ const Value t153715[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t153714, NM(206), SITE(101858), t153715, uint32_t(1)); }); })}; invoke(t153712, NM(211), SITE(101859), t153713, uint32_t(2)); }); });
(void)({ const Value t153716 = P14_67873; ({ const Value t153717[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t153716, NM(213), SITE(101860), t153717, uint32_t(1)); }); });
{ double j_67876 = 0.0;
for (; (j_67876 < 3.0); (j_67876 = (j_67876 + 1.0))) {
{
double d_67877 = ((j_67876 == 1.0) ? (-1.0) : 1.0); Value l_67878 = Value(array());
{ double e_67879 = 0.0;
for (; (e_67879 <= 24.0); (e_67879 = (e_67879 + 1.0))) {
{
double u_67880 = (e_67879 / 24.0);
(void)({ const Value t153720 = l_67878; ({ const Value t153721[] = {listed({Value((d_67877 * ({ double t153722 = (4.0 + ((20.0 + (6.0 * j_67876)) * u_67880)); (t153722 + (4.0 * std::sin(((u_67880 * 9.0) + j_67876)))); }))), Value((({ double t153723 = (20.6 * Jpow((1.0 - u_67880), (1.1 + (0.3 * j_67876)))); (t153723 + ((1.4 * std::sin(((u_67880 * 12.0) + j_67876))) * (1.0 - u_67880))); }) + 0.6))})}; invoke(t153720, NM(5), SITE(101861), t153721, uint32_t(1)); }); });
}
} }
(void)({ const Value t153724 = P14_67873; ({ const Value t153725[] = {listed({l_67878}), ({ const Value t153726 = T4_67872; ({ const Value t153727[] = {element(col_67875, j_67876)}; invoke(t153726, NM(206), SITE(101862), t153727, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_67873, NM(200), SITE(101863))))))}; invoke(t153724, NM(213), SITE(101864), t153725, uint32_t(3)); }); });
if ((less(get(get(K_67870, NM(154), SITE(101865)), NM(189), SITE(101866)), Value(0.5), 0) && less(get(get(K_67870, NM(102), SITE(101867)), NM(84), SITE(101868)), Value(18.0), 1))) {
{
double u_67881 = Jmod(({ double t153728 = (num(time_67874) * 0.14); (t153728 + (j_67876 * 0.37)); }), 1.0); Value p_67882 = element(l_67878, double(i32((u_67881 * 24.0)) | i32(0.0)));
(void)({ const Value t153729 = P14_67873; ({ const Value t153730[] = {element(p_67882, 0.0), add(element(p_67882, 1.0), Value(0.8)), Value(0.6), ({ const Value t153731 = T4_67872; ({ const Value t153732[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t153731, NM(206), SITE(101869), t153732, uint32_t(1)); }); }), Value(false)}; invoke(t153729, NM(215), SITE(101870), t153730, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t153733 = P14_67873; ({ const Value t153734[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t153735 = T4_67872; ({ const Value t153736[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t153735, NM(206), SITE(101871), t153736, uint32_t(1)); }); })}; invoke(t153733, NM(212), SITE(101872), t153734, uint32_t(5)); }); });
for (Walk t153737(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t153737.next();) { const Value t153738 = listOf(t153737.now()); Value x_67883 = element(t153738, 0.0); Value h4_67884 = element(t153738, 1.0);
(void)({ double t153741 = double(i32(num(add(get(i_67871, NM(86), SITE(101873)), x_67883))) | i32(0.0)); f2823(K_67870, P14_67873, x_67883, h4_67884, Value(t153741), ({ const Value t153739 = T4_67872; ({ const Value t153740[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t153739, NM(206), SITE(101874), t153740, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// canefire 81773
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_69194 = c[0]; Value i_69195 = c[1]; Value T4_69196 = c[2]; 
Value P14_69197 = ({ const Value t157557[] = {K_69194, T4_69196}; call(G.P04_2379, undefined, t157557, uint32_t(2)); }); const Value t157558 = T4_69196; needObject(t157558); Value m3_69198 = get(t157558, NM(200), SITE(104138)); Value r_69199 = get(t157558, NM(108), SITE(104139)); double on13_69200 = ({ Value t157560 = ({ const Value t157559[] = {K_69194}; call(G.season2_2383, undefined, t157559, uint32_t(1)); }); (num(t157560) * (less(get(get(K_69194, NM(102), SITE(104140)), NM(83), SITE(104141)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t157561 = P14_69197; ({ const Value t157562[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t157563 = T4_69196; ({ const Value t157564[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t157563, NM(206), SITE(104142), t157564, uint32_t(1)); }); }), Value(false)}; invoke(t157561, NM(211), SITE(104143), t157562, uint32_t(3)); }); });
if ((on13_69200 < 0.1)) {
return undefined;
}
double n3_69201 = 26.0;
{ double e_69203 = 0.0;
for (; (e_69203 < n3_69201); (e_69203 = (e_69203 + 1.0))) {
{
double x_69204 = ({ double t157567 = ((-100.0) + (e_69203 * 8.0)); (t157567 + ((num(({ const Value t157566[] = {Value((e_69203 + 80.0))}; call(r_69199, undefined, t157566, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_69205 = (0.5 + (1.5 * num(({ const Value t157568[] = {Value((e_69203 + 120.0))}; call(r_69199, undefined, t157568, uint32_t(1)); })))); double lean5_69206 = (0.6 * std::sin(({ double t157569 = (num(get(K_69194, NM(105), SITE(104144))) * 2.1); (t157569 + (e_69203 * 2.3)); }))); double h4_69207 = ((({ double t157574 = (3.0 + (4.0 * num(({ const Value t157570[] = {Value(e_69203)}; call(r_69199, undefined, t157570, uint32_t(1)); })))); (t157574 + (2.4 * std::sin(({ double t157573 = ({ Value t157572 = get(K_69194, NM(105), SITE(104145)); (num(t157572) * (2.4 + (1.6 * num(({ const Value t157571[] = {Value((e_69203 + 60.0))}; call(r_69199, undefined, t157571, uint32_t(1)); }))))); }); (t157573 + (e_69203 * 1.7)); })))); }) * g_69205) * on13_69200);
(void)({ const Value t157575 = P14_69197; ({ const Value t157576[] = {listed({listed({Value((x_69204 - (3.4 * g_69205))), Value(1.0)}), listed({Value((x_69204 - (1.8 * g_69205))), Value(((h4_69207 * 0.45) + 1.0))}), listed({Value(((x_69204 + lean5_69206) - 0.8)), Value(((h4_69207 * 0.7) + 1.0))}), listed({Value((x_69204 + lean5_69206)), Value((h4_69207 + 1.0))}), listed({Value((x_69204 + (0.9 * g_69205))), Value(((h4_69207 * 0.55) + 1.0))}), listed({Value((x_69204 + (1.9 * g_69205))), Value(((h4_69207 * 0.72) + 1.0))}), listed({Value((x_69204 + (3.4 * g_69205))), Value(1.0)})}), ({ const Value t157577 = K_69194; ({ const Value t157578[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t157579[] = {Value((e_69203 + 40.0))}; call(r_69199, undefined, t157579, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t157577, NM(198), SITE(104146), t157578, uint32_t(2)); }); }), Value(false)}; invoke(t157575, NM(211), SITE(104147), t157576, uint32_t(3)); }); });
}
} }
(void)({ const Value t157580[] = {K_69194, ({ const Value t157581 = P14_69197; ({ const Value t157582[] = {Value(0.0)}; invoke(t157581, NM(90), SITE(104148), t157582, uint32_t(1)); }); }), ({ const Value t157583 = P14_69197; ({ const Value t157584[] = {Value(4.0)}; invoke(t157583, NM(207), SITE(104149), t157584, uint32_t(1)); }); }), Value((90.0 * num(m3_69198))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_69194, NM(154), SITE(104150)), NM(189), SITE(104151))))) * on13_69200))}; call(G.glow2_2079, undefined, t157580, uint32_t(6)); });
Value far6_69202 = ({ const Value t157587 = ({ const Value t157585[] = {Value(((-num(({ const Value t157586 = get(get(K_69194, NM(102), SITE(104152)), NM(245), SITE(104153)); truthy(t157586) ? t157586 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp_25, undefined, t157585, uint32_t(3)); }); truthy(t157587) ? t157587 : Value(90.0); });
{ double e_69208 = 0.0;
for (; (e_69208 < 60.0); (e_69208 = (e_69208 + 1.0))) {
{
const Value t157591 = listOf(({ Value t157589 = get(K_69194, NM(105), SITE(104154)); double t157590 = e_69208; f48(t157589, Value(0.012), Value(t157590), get(i_69195, NM(86), SITE(104155))); })); Value u_69209 = element(t157591, 0.0); Value f3_69210 = element(t157591, 1.0); double x_69211 = ({ double t157594 = ({ double t157593 = (num(({ const Value t157592[] = {Value(1.0)}; call(f3_69210, undefined, t157592, uint32_t(1)); })) - 0.5); (t157593 * (150.0 - (60.0 * num(u_69209)))); }); (t157594 + ((num(u_69209) * num(u_69209)) * num(far6_69202))); }); double y_69212 = (3.0 + (Jpow(num(u_69209), 0.85) * 230.0));
(void)({ Value t157606 = get(K_69194, NM(110), SITE(104156)); Value t157607 = ({ const Value t157595 = P14_69197; ({ const Value t157596[] = {Value(x_69211)}; invoke(t157595, NM(90), SITE(104157), t157596, uint32_t(1)); }); }); Value t157608 = ({ const Value t157597 = P14_69197; ({ const Value t157598[] = {Value(y_69212)}; invoke(t157597, NM(207), SITE(104158), t157598, uint32_t(1)); }); }); double t157609 = (({ double t157600 = (14.0 + (6.0 * num(({ const Value t157599[] = {Value(2.0)}; call(f3_69210, undefined, t157599, uint32_t(1)); })))); (t157600 + (44.0 * num(u_69209))); }) * num(m3_69198)); Value t157610 = ({ const Value t157601 = K_69194; ({ const Value t157602[] = {({ const Value t157603 = get(K_69194, NM(154), SITE(104159)); ({ const Value t157604[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t157603, NM(237), SITE(104160), t157604, uint32_t(1)); }); }), get(get(K_69194, NM(154), SITE(104161)), NM(246), SITE(104162)), Value((0.25 + (0.55 * num(u_69209))))}; invoke(t157601, NM(199), SITE(104163), t157602, uint32_t(3)); }); }); double t157611 = ({ double t157605 = ((0.34 * on13_69200) * Jpow((1.0 - num(u_69209)), 1.2)); (t157605 * Jmin(1.0, (num(u_69209) * 14.0))); }); f55(t157606, t157607, t157608, t157609, t157610, Value(t157611), Value(e_69208)); });
}
} }
return undefined;
}
// ok 82750
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value e_69795 = c[0]; 
return ({ const Value t159381 = ({ const Value t159380[] = {e_69795}; call(G.day14_2450, undefined, t159380, uint32_t(1)); }); !truthy(t159381) ? t159381 : Value(less(get(get(e_69795, NM(102), SITE(105145)), NM(83), SITE(105146)), Value(0.15), 0)); });
}
// species 83171
Value w11430(const Call& c) { (void)c;     Value r_69863 = c[0]; 
return (less(r_69863, Value(0.5), 0) ? listed({TX(2033), Value(11.0), Value(17.0)}) : (less(r_69863, Value(0.82), 0) ? listed({TX(2032), Value(7.0), Value(12.0)}) : listed({TX(2079), Value(1.6), Value(3.0)})));
}
// species 83502
Value w11452(const Call& c) { (void)c;     Value r_69885 = c[0]; 
return (less(r_69885, Value(0.4), 0) ? listed({TX(2043), Value(6.0), Value(11.0)}) : (less(r_69885, Value(0.66), 0) ? listed({TX(7918), Value(3.0), Value(5.5)}) : (less(r_69885, Value(0.86), 0) ? listed({TX(2032), Value(7.0), Value(11.0)}) : listed({TX(2034), Value(7.0), Value(11.0)}))));
}
// roofing 84345
Value w11527(const Call& c) { (void)c;     Value B12_70173 = c[0]; Value w_70174 = c[1]; Value y_70175 = c[2]; Value sd_70176 = c[3]; 

(void)({ const Value t159908 = B12_70173; ({ const Value t159909[] = {Value(((-num(w_70174)) * 0.3)), y_70175, Value((num(w_70174) * 0.22)), Value((2.4 + (2.0 * num(f11528(1.0, sd_70176))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t159908, NM(212), SITE(105550), t159909, uint32_t(5)); }); });
(void)({ const Value t159910 = B12_70173; ({ const Value t159911[] = {Value((num(w_70174) * 0.06)), y_70175, Value((num(w_70174) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t159910, NM(212), SITE(105551), t159911, uint32_t(5)); }); });
(void)({ const Value t159912 = B12_70173; ({ const Value t159913[] = {listed({listed({Value(({ double t159914 = (num(w_70174) * 0.2); (t159914 * (num(f11528(2.0, sd_70176)) - 0.5)); })), y_70175}), listed({Value(({ double t159915 = (num(w_70174) * 0.2); (t159915 * (num(f11528(2.0, sd_70176)) - 0.5)); })), ({ Value t159916 = add(y_70175, Value(7.0)); add(t159916, Value((9.0 * num(f11528(3.0, sd_70176))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t159912, NM(204), SITE(105552), t159913, uint32_t(3)); }); });
if (less(f11528(4.0, sd_70176), Value(0.5), 0)) {
{
(void)({ const Value t159917 = B12_70173; ({ const Value t159918[] = {Value(((-num(w_70174)) * 0.46)), y_70175, Value((num(w_70174) * 0.92)), Value(2.4), sd_70176}; invoke(t159917, NM(25), SITE(105553), t159918, uint32_t(5)); }); });
}
}
return undefined;
}
// basket 85207
Value w11638(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70745 = c[0]; 
(void)({ const Value t161188 = E2_70745; ({ const Value t161189[] = {TX(8014), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t161188, NM(427), SITE(106156), t161189, uint32_t(5)); }); });
if (less(get(E2_70745, NM(903), SITE(106157)), Value(0.25), 0)) {
return undefined;
}
double T4_70746 = 7.0; double u_70747 = Jmod(num(({ Value t161192 = get(E2_70745, NM(104), SITE(106158)); add(t161192, Value((3.0 * num(({ const Value t161190 = E2_70745; ({ const Value t161191[] = {Value(4.0)}; invoke(t161190, NM(108), SITE(106159), t161191, uint32_t(1)); }); }))))); })), T4_70746);
Value fly3_70748 = ({ const Value t161193[] = {Value(((u_70747 - 2.0) / 3.2))}; call(G.clamp_25, undefined, t161193, uint32_t(1)); }); double up6_70749 = (((u_70747 > 2.0) && (u_70747 < 5.2)) ? ({ double t161194 = ((((G.G6_2538 / 2.0) * 3.2) * 3.2) * num(fly3_70748)); (t161194 * (1.0 - num(fly3_70748))); }) : 0.0); Value x_70750 = ((u_70747 < 2.0) ? ({ const Value t161195[] = {Value((-3.0)), Value(1.6), Value((u_70747 / 2.0))}; call(G.mix_26, undefined, t161195, uint32_t(3)); }) : ((u_70747 < 5.2) ? ({ const Value t161196[] = {Value(1.6), Value(3.4), fly3_70748}; call(G.mix_26, undefined, t161196, uint32_t(3)); }) : ({ const Value t161197[] = {Value(3.4), Value(1.4), Value(((u_70747 - 5.2) / 1.8))}; call(G.mix_26, undefined, t161197, uint32_t(3)); })));
(void)({ const Value t161198 = E2_70745; ({ const Value t161199[] = {Value(1.0), x_70750, made(SHAPE(1761), {(truthy(up6_70749) ? TX(780) : ({ 0.0; undefined; })), Value(!truthy(up6_70749)), (truthy(up6_70749) ? ({ 0.0; undefined; }) : Value((num(get(E2_70745, NM(104), SITE(106160))) * 7.0))), Value(((u_70747 > 5.2) ? (-1.0) : 1.0)), TX(8015), TX(6925), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_70749)})}; invoke(t161198, NM(889), SITE(106161), t161199, uint32_t(3)); }); });
bool held6_70751 = (u_70747 < 3.6); Value bu_70752 = ({ const Value t161200[] = {Value(((u_70747 - 3.6) / 1.4))}; call(G.clamp_25, undefined, t161200, uint32_t(1)); });
if (held6_70751) {
(void)({ const Value t161201[] = {E2_70745, add(x_70750, Value(0.2)), Value((truthy(up6_70749) ? (up6_70749 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_70745, NM(104), SITE(106162))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2564, undefined, t161201, uint32_t(5)); });
} else {
(void)({ const Value t161202[] = {E2_70745, Value((3.9 + (0.2 * num(bu_70752)))), Value((6.2 - ((6.0 * num(bu_70752)) * num(bu_70752)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2564, undefined, t161202, uint32_t(5)); });
}
(void)({ const Value t161203 = E2_70745; ({ const Value t161204[] = {Value(2.0), Value((-1.2)), made(SHAPE(1762), {TX(752), Value(1.0), TX(8016), TX(7361), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t161203, NM(889), SITE(106163), t161204, uint32_t(3)); }); });
return undefined;
}
// function 85491
Value w11674(const Call& c) { (void)c;   const Value d_70865 = c.fn->held_()[0]; const Value w_70864 = c.fn->held_()[1];   

return made(SHAPE(1773), {d_70865, add(TX(5423), get(d_70865, NM(86), SITE(106323))), get(d_70865, NM(86), SITE(106324)), TX(1400), Value(function(w11676, "a", 1, {d_70865}, 2)), Value(function(w11677, "b", 1, {d_70865}, 2)), Value(function(w11678, "ground", 1, {w_70864, d_70865}, 2)), Value(function(w11679, "may", 2, {d_70865}, 2))});
}
// function 87608
Value w11745(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71039 = c.fn->held_()[0];  Value q2_71040 = c[0]; 
return ({ const Value t161718[] = {K_71039, Value((num(get(q2_71040, NM(75), SITE(106557))) - 3.0)), add(get(q2_71040, NM(76), SITE(106558)), Value(3.0))}; call(G.spanIn_2655, undefined, t161718, uint32_t(3)); });
}
// function 88891
Value w11826(const Call& c) { (void)c;     Value v_71514 = c[0]; 
return Value(Jmin(255.0, (num(v_71514) * 1.25)));
}
// oldrover 89975
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_71990 = c[0]; Value q2_71991 = c[1]; 
(void)({ const Value t164337 = K_71990; ({ const Value t164338[] = {made(SHAPE(472), {TX(2186), get(q2_71991, NM(92), SITE(108038)), get(q2_71991, NM(64), SITE(108039)), Value((less(({ const Value t164339 = q2_71991; ({ const Value t164340[] = {Value(1.0)}; invoke(t164339, NM(108), SITE(108040), t164340, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8049), Value(0.0), Value(1.0), Value(true)}), get(q2_71991, NM(88), SITE(108041)), Value(function(w11907, "", 1, {q2_71991, K_71990}, 2))}; invoke(t164337, NM(1454), SITE(108042), t164338, uint32_t(3)); }); });
if (less(({ const Value t164341 = q2_71991; ({ const Value t164342[] = {Value(2.0)}; invoke(t164341, NM(108), SITE(108043), t164342, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t164343[] = {K_71990, add(get(q2_71991, NM(64), SITE(108044)), Value(3.4)), get(q2_71991, NM(88), SITE(108045)), made(SHAPE(1208), {Value((-1.0)), TX(615)})}; call(G.who_2746, undefined, t164343, uint32_t(4)); });
}
return undefined;
}
// sakura 90507
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value d_72173 = c[0]; 
return ({ const Value t164726[] = {d_72173, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2793, undefined, t164726, uint32_t(5)); });
}
// himawari 90512
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value d_72178 = c[0]; 
return ({ const Value t164731[] = {d_72178, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2793, undefined, t164731, uint32_t(5)); });
}
// yukata 90520
Value w11958(const Call& c) { (void)c;     Value d_72186 = c[0]; 
return Value((less(d_72186, Value(182.0), 1) && less(d_72186, Value(246.0), 0)));
}
// greenhouses 93680
Value w12116(const Call& c) { Globals& G = *now_; (void)c;     Value K_73116 = c[0]; Value i_73117 = c[1]; Value T4_73118 = c[2]; 
Value P14_73119 = ({ const Value t166408[] = {K_73116, T4_73118}; call(G.at6_2906, undefined, t166408, uint32_t(2)); }); Value f3_73120 = ({ const Value t166409[] = {K_73116}; call(G.near6_2075, undefined, t166409, uint32_t(1)); }); double n3_73121 = (4.0 + double(i32((num(({ const Value t166410 = T4_73118; ({ const Value t166411[] = {Value(1.0)}; invoke(t166410, NM(108), SITE(109084), t166411, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_73122 = 0.0;
for (; (e_73122 < n3_73121); (e_73122 = (e_73122 + 1.0))) {
{
double a2_73123 = ((e_73122 - (n3_73121 / 2.0)) * 7.4); double on13_73124 = ({ Value t166416 = ({ const Value t166413[] = {K_73116}; call(G.eve3_2801, undefined, t166413, uint32_t(1)); }); (num(t166416) * (less(({ const Value t166414 = T4_73118; ({ const Value t166415[] = {Value((10.0 + e_73122))}; invoke(t166414, NM(108), SITE(109085), t166415, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t166417 = P14_73119; ({ const Value t166418[] = {listed({listed({Value(a2_73123), Value(0.0)}), listed({Value(a2_73123), Value(2.0), Value((a2_73123 + 0.8)), Value(2.8)}), listed({Value((a2_73123 + 3.3)), Value(4.6), Value((a2_73123 + 5.8)), Value(2.8)}), listed({Value((a2_73123 + 6.6)), Value(2.0), Value((a2_73123 + 6.6)), Value(0.0)})}), ({ const Value t166419 = K_73116; ({ const Value t166420[] = {({ const Value t166421 = K_73116; ({ const Value t166422[] = {({ const Value t166423 = K_73116; ({ const Value t166424[] = {({ const Value t166425 = get(K_73116, NM(154), SITE(109086)); ({ const Value t166426[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t166425, NM(237), SITE(109087), t166426, uint32_t(1)); }); }), get(get(K_73116, NM(154), SITE(109088)), NM(246), SITE(109089)), Value(0.3)}; invoke(t166423, NM(199), SITE(109090), t166424, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_73124)}; invoke(t166421, NM(199), SITE(109091), t166422, uint32_t(3)); }); }), Value(0.92)}; invoke(t166419, NM(198), SITE(109092), t166420, uint32_t(2)); }); })}; invoke(t166417, NM(461), SITE(109093), t166418, uint32_t(2)); }); });
(void)({ const Value t166427 = P14_73119; ({ const Value t166428[] = {listed({listed({listed({Value((a2_73123 + 3.3)), Value(0.0)}), listed({Value((a2_73123 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_73123 + 0.4)), Value(2.0)}), listed({Value((a2_73123 + 6.2)), Value(2.0)})})}), ({ const Value t166429[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_73120, undefined, t166429, uint32_t(1)); }), Value(0.8)}; invoke(t166427, NM(213), SITE(109094), t166428, uint32_t(3)); }); });
(void)({ const Value t166430 = P14_73119; ({ const Value t166431[] = {Value((a2_73123 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t166432[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_73120, undefined, t166432, uint32_t(1)); })}; invoke(t166430, NM(212), SITE(109095), t166431, uint32_t(5)); }); });
}
} }
(void)f3498(K_73116, P14_73119, (((-n3_73121) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8095), undefined);
(void)f3498(K_73116, P14_73119, (((-n3_73121) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8096), undefined);
return undefined;
}
// taxirank 95143
Value w12259(const Call& c) { Globals& G = *now_; (void)c;     Value K_74121 = c[0]; Value q2_74122 = c[1]; Value T4_74123 = c[2]; 
Value P14_74124 = ({ const Value t169318[] = {K_74121, T4_74123}; call(G.at7_2945, undefined, t169318, uint32_t(2)); });
(void)({ const Value t169319[] = {K_74121, P14_74124, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_2956, undefined, t169319, uint32_t(6)); });
(void)({ const Value t169320 = P14_74124; ({ const Value t169321[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t169323 = ({ const Value t169322[] = {K_74121}; call(G.near6_2075, undefined, t169322, uint32_t(1)); }); ({ const Value t169324[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t169323, undefined, t169324, uint32_t(1)); }); }), Value(1.4)}; invoke(t169320, NM(213), SITE(110627), t169321, uint32_t(3)); }); });
(void)({ const Value t169325 = P14_74124; ({ const Value t169326[] = {TX(8172), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t169328 = ({ const Value t169327[] = {K_74121}; call(G.near6_2075, undefined, t169327, uint32_t(1)); }); ({ const Value t169329[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t169328, undefined, t169329, uint32_t(1)); }); })}; invoke(t169325, NM(60), SITE(110628), t169326, uint32_t(5)); }); });
{ double e_74125 = 0.0;
for (; (e_74125 < 2.0); (e_74125 = (e_74125 + 1.0))) {
(void)({ const Value t169331[] = {K_74121, Value(({ double t169332 = (num(get(q2_74122, NM(64), SITE(110629))) - 2.0); (t169332 + (e_74125 * 5.0)); })), get(q2_74122, NM(88), SITE(110630)), TX(2293), Value(1.0), ({ Value t169333 = get(q2_74122, NM(92), SITE(110631)); add(t169333, Value(e_74125)); })}; call(G.park3_2909, undefined, t169331, uint32_t(6)); });
} }
(void)({ const Value t169334 = K_74121; ({ const Value t169335[] = {Value((num(get(q2_74122, NM(64), SITE(110632))) - 5.8)), Value((num(get(q2_74122, NM(88), SITE(110633))) - 0.2)), ({ Obj* t169336 = object(2); copyInto(t169336, ({ const Value t169337 = K_74121; ({ const Value t169338[] = {get(q2_74122, NM(92), SITE(110634))}; invoke(t169337, NM(330), SITE(110635), t169338, uint32_t(1)); }); })); t169336->put(NM(95), TX(49)); Value{t169336}; })}; invoke(t169334, NM(107), SITE(110636), t169335, uint32_t(3)); }); });
return undefined;
}
// function 97511
Value w12451(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_75033 = c.fn->held_()[0];  Value K_75035 = c[0]; 
(void)({ const Value t171498 = get(K_75035, NM(63), SITE(111952)); set(self, NM(63), t171498, SITE(111953)); t171498; });
{ double i_75036 = 6.0;
for (; (i_75036 < 12.0); (i_75036 = (i_75036 + 1.0))) {
(void)({ Value t171503 = get(self, NM(2916), SITE(111955)); double t171504 = i_75036; ({ const Value t171502 = ({ const Value t171500 = K_75035; ({ const Value t171501[] = {Value(i_75036), element(Z6_75033, i_75036)}; invoke(t171500, NM(871), SITE(111954), t171501, uint32_t(2)); }); }); put(t171503, Value(t171504), t171502); t171502; }); });
} }
return Value(1.0);
}
// wagon 98171
Value w12502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_75295 = c[0]; Value j_75296 = c[1]; Value n3_75297 = c[2]; Value f3_75298 = c[3]; Value b_75299 = c[4]; Value r_75300 = c[5]; Value far6_75301 = c[6]; Value seed2_75302 = c[7]; 
Value L2_75303 = get(self, NM(154), SITE(112271)); Value d_75304 = listed({Value(({ Value t171900 = element(f3_75298, 0.0); (num(t171900) - num(element(b_75299, 0.0))); })), Value(({ Value t171901 = element(f3_75298, 1.0); (num(t171901) - num(element(b_75299, 1.0))); })), Value(({ Value t171902 = element(f3_75298, 2.0); (num(t171902) - num(element(b_75299, 2.0))); }))}); double len_75305 = ({ const double t171904 = ({ Value t171903 = element(d_75304, 0.0); Jhypot(num(t171903), num(element(d_75304, 2.0))); }); truthy(t171904) ? t171904 : 1.0; }); Value U2_75306 = ({ const Value t171905 = d_75304; ({ const Value t171906[] = {Value(function(w12503, "", 1, {Value(len_75305)}, 2))}; invoke(t171905, NM(41), SITE(112272), t171906, uint32_t(1)); }); }); Value V3_75307 = listed({Value((-num(element(U2_75306, 2.0)))), Value(0.0), element(U2_75306, 0.0)}); Value m3_75308 = ({ const Value t171907 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t171908[] = {Value(function(w12504, "", 1, {f3_75298, b_75299}, 2))}; invoke(t171907, NM(41), SITE(112273), t171908, uint32_t(1)); }); }); double h4_75309 = (len_75305 / 2.0); double near13_75311 = ((({ double t171911 = ({ Value t171909 = element(m3_75308, 0.0); (num(t171909) * num(element(V3_75307, 0.0))); }); (t171911 + ({ Value t171910 = element(m3_75308, 2.0); (num(t171910) * num(element(V3_75307, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back4_75312 = ((({ double t171914 = ({ Value t171912 = element(m3_75308, 0.0); (num(t171912) * num(element(U2_75306, 0.0))); }); (t171914 + ({ Value t171913 = element(m3_75308, 2.0); (num(t171913) * num(element(U2_75306, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim10_75314 = get(self, NM(189), SITE(112274));

Value glass3_75318 = (less(dim10_75314, Value(0.3), 1) ? ({ const Value t171915[] = {G.GLASS7_3083, listed({Value(255.0), Value(226.0), Value(170.0)}), dim10_75314}; call(G.mix33_3080, undefined, t171915, uint32_t(3)); }) : G.GLASS7_3083); double gk_75319 = (less(dim10_75314, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_75321 = Value(function(w12512, "lamp8", 2, {dim10_75314, m3_75308, U2_75306, V3_75307, self}, 2));

bool first3_75323 = equal(j_75296, Value(0.0)); bool last3_75324 = equal(j_75296, Value((num(n3_75297) - 1.0)));
(void)f12510(h4_75309, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
if (equal(what_75295, TX(8237))) {
{
double w2_75378 = 1.68; double N8_75379 = 13.0;
if ((first3_75323 || last3_75324)) {
{
double g_75380 = (first3_75323 ? 1.0 : (-1.0));
(void)f12513(g_75380, N8_75379, 1.1, 4.5, w2_75378, G.WHITE24_3074, h4_75309, L2_75303, near13_75311, back4_75312, m3_75308, U2_75306, V3_75307);
(void)f12509(((g_75380 > 0.0) ? (-h4_75309) : ((-h4_75309) + N8_75379)), ((g_75380 > 0.0) ? (h4_75309 - N8_75379) : h4_75309), 0.9, 4.5, w2_75378, G.WHITE24_3074, undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12508(Value(((g_75380 > 0.0) ? (-h4_75309) : ((-h4_75309) + (N8_75379 * 0.3)))), Value(((g_75380 > 0.0) ? (h4_75309 - (N8_75379 * 0.3)) : h4_75309)), 1.5, 2.0, w2_75378, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12511(((g_75380 > 0.0) ? ((-h4_75309) + 2.0) : (((-h4_75309) + N8_75379) + 1.0)), ((g_75380 > 0.0) ? ((h4_75309 - N8_75379) - 1.0) : (h4_75309 - 2.0)), 2.6, 3.4, w2_75378, 1.4, 0.8, far6_75301, glass3_75318, gk_75319, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)({ const Value t171916 = L2_75303; ({ const Value t171917[] = {f12505(Value((g_75380 * (h4_75309 - (N8_75379 * 0.5)))), Value(3.5), Value((-1.0)), m3_75308, U2_75306, V3_75307), f12505(Value((g_75380 * (h4_75309 - (N8_75379 * 0.5)))), Value(3.5), Value(1.0), m3_75308, U2_75306, V3_75307), f12505(Value((g_75380 * (h4_75309 - (N8_75379 * 0.72)))), Value(4.15), Value(1.0), m3_75308, U2_75306, V3_75307), f12505(Value((g_75380 * (h4_75309 - (N8_75379 * 0.72)))), Value(4.15), Value((-1.0)), m3_75308, U2_75306, V3_75307), G.GLASS7_3083, Value(3.0)}; invoke(t171916, NM(1605), SITE(112275), t171917, uint32_t(6)); }); });
(void)({ const Value t171918[] = {Value((g_75380 * h4_75309)), Value(1.7)}; call(lamp8_75321, undefined, t171918, uint32_t(2)); });
}
} else {
{
(void)f12509((-h4_75309), h4_75309, 0.9, 4.5, w2_75378, G.WHITE24_3074, undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12508(Value((-h4_75309)), Value(h4_75309), 1.5, 2.0, w2_75378, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12511(((-h4_75309) + 2.0), (h4_75309 - 2.0), 2.6, 3.4, w2_75378, 1.4, 0.8, far6_75301, glass3_75318, gk_75319, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
}
}
return undefined;
}
}
if (equal(what_75295, TX(8236))) {
{
double w2_75381 = 1.42; Value c3_75382 = get(self, NM(542), SITE(112276)); Value body3_75383 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f12509((-h4_75309), h4_75309, 0.55, 3.42, w2_75381, body3_75383, listed({Value(170.0), Value(176.0), Value(178.0)}), back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12508(Value((-h4_75309)), Value(h4_75309), 2.95, 3.28, w2_75381, c3_75382, 3.0, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
if ((std::fabs(num(far6_75301)) > 500.0)) {
(void)f12508(Value(((-h4_75309) + 1.0)), Value((h4_75309 - 1.0)), 1.75, 2.7, w2_75381, ({ const Value t171919[] = {glass3_75318, body3_75383, Value(0.4)}; call(G.mix33_3080, undefined, t171919, uint32_t(3)); }), gk_75319, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
} else {
{ double e_75384 = 0.0;
for (; (e_75384 < 4.0); (e_75384 = (e_75384 + 1.0))) {
{
double a2_75385 = (((-h4_75309) + 1.42) + (e_75384 * 4.95));
(void)f12508(Value(a2_75385), Value((a2_75385 + 1.48)), 0.7, 1.55, w2_75381, c3_75382, 3.0, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
for (Walk t171921(listed({Value((a2_75385 + 0.08)), Value((a2_75385 + 0.8))})); t171921.next();) { Value u_75386 = t171921.now();
(void)f12508(u_75386, add(u_75386, Value(0.6)), 1.65, 2.75, w2_75381, glass3_75318, gk_75319, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
}
(void)f12508(Value((a2_75385 + 2.1)), Value((a2_75385 + 4.1)), 1.67, 2.72, w2_75381, glass3_75318, gk_75319, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
}
} }
}
if (((first3_75323 && (back4_75312 > 0.0)) || (last3_75324 && (back4_75312 < 0.0)))) {
{
double u_75387 = (back4_75312 * h4_75309);
for (Walk t171922(listed({listed({Value(0.55), Value(3.42), Value(w2_75381), c3_75382, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t171922.next();) { const Value t171923 = listOf(t171922.now()); Value y02_75388 = element(t171923, 0.0); Value y12_75389 = element(t171923, 1.0); Value v_75390 = element(t171923, 2.0); Value q2_75391 = element(t171923, 3.0); Value z_75392 = element(t171923, 4.0); Value e_75393 = element(t171923, 5.0);
(void)({ const Value t171924 = L2_75303; ({ const Value t171925[] = {({ double t171926 = (u_75387 + (back4_75312 * num(e_75393))); f12505(Value(t171926), y02_75388, Value((-num(v_75390))), m3_75308, U2_75306, V3_75307); }), f12505(Value((u_75387 + (back4_75312 * num(e_75393)))), y02_75388, v_75390, m3_75308, U2_75306, V3_75307), f12505(Value((u_75387 + (back4_75312 * num(e_75393)))), y12_75389, v_75390, m3_75308, U2_75306, V3_75307), ({ double t171927 = (u_75387 + (back4_75312 * num(e_75393))); f12505(Value(t171927), y12_75389, Value((-num(v_75390))), m3_75308, U2_75306, V3_75307); }), q2_75391, z_75392}; invoke(t171924, NM(1605), SITE(112277), t171925, uint32_t(6)); }); });
}
}
}
if (first3_75323) {
(void)({ const Value t171928[] = {Value(h4_75309), Value(1.2)}; call(lamp8_75321, undefined, t171928, uint32_t(2)); });
}
if (last3_75324) {
(void)({ const Value t171929[] = {Value((-h4_75309)), Value(1.2)}; call(lamp8_75321, undefined, t171929, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_75295, TX(7039))) {
{
double engines_75394 = (2.0 + double(i32((num(({ const Value t171930[] = {Value(5.0)}; call(r_75300, undefined, t171930, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_75395 = (less(({ const Value t171932[] = {Value(6.0)}; call(r_75300, undefined, t171932, uint32_t(1)); }), Value(0.6), 0) ? TX(3935) : (less(({ const Value t171931[] = {Value(6.0)}; call(r_75300, undefined, t171931, uint32_t(1)); }), Value(0.8), 0) ? TX(6956) : TX(6957))); double w2_75396 = 1.5;
if (less(j_75296, Value(engines_75394), 0)) {
{
Value c3_75397 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f12509((-h4_75309), (h4_75309 - 0.3), 1.0, 1.9, w2_75396, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12509(((-h4_75309) + 0.6), (h4_75309 - 4.8), 1.9, 4.3, 1.15, c3_75397, undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12509((h4_75309 - 4.6), (h4_75309 - 2.0), 1.9, 4.8, w2_75396, c3_75397, undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12509((h4_75309 - 2.0), (h4_75309 - 0.5), 1.9, 3.0, 1.0, c3_75397, undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12508(Value((h4_75309 - 4.0)), Value((h4_75309 - 2.6)), 3.4, 4.3, w2_75396, G.GLASS7_3083, 3.0, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
if (first3_75323) {
(void)({ const Value t171933[] = {Value(h4_75309), Value(3.2)}; call(lamp8_75321, undefined, t171933, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_75395, TX(3935)) || (Jmod(num(j_75296), 9.0) < 3.0))) {
{
(void)f12509((-h4_75309), h4_75309, 0.9, 1.25, 1.3, G.DARK5_3073, undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
Value a2_75398 = ({ const Value t171934[] = {add(Value(10.0), j_75296)}; call(r_75300, undefined, t171934, uint32_t(1)); });
(void)f12509(((-h4_75309) + 0.7), (h4_75309 - 0.7), 1.25, 3.95, 1.3, ({ Value t171936 = G.BOX3_3081; element(t171936, double(i32((num(({ const Value t171935[] = {add(Value(20.0), j_75296)}; call(r_75300, undefined, t171935, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
if (less(a2_75398, Value(0.16), 3)) {
{
double q2_75399 = (less(a2_75398, Value(0.4), 0) ? 2.6 : 0.0);
(void)f12509((((-h4_75309) + 0.7) + q2_75399), ((h4_75309 - 0.7) - q2_75399), 3.98, 6.7, 1.3, ({ Value t171938 = G.BOX3_3081; element(t171938, double(i32((num(({ const Value t171937[] = {add(Value(60.0), j_75296)}; call(r_75300, undefined, t171937, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
}
}
}
} else {
if (equal(kind3_75395, TX(6956))) {
{
Value c3_75400 = ({ Value t171939 = G.BOX3_3081; element(t171939, (truthy(Jmod(num(j_75296), 5.0)) ? 6.0 : 4.0)); });
(void)f12509((-h4_75309), h4_75309, 0.9, 1.2, 1.2, G.DARK5_3073, undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
{ double e_75402 = 0.0;
for (; (e_75402 < 5.0); (e_75402 = (e_75402 + 1.0))) {
{
const Value t171941 = listOf(f12514(e_75402)); Value v0_75404 = element(t171941, 0.0); Value y02_75405 = element(t171941, 1.0); const Value t171942 = listOf(f12514((e_75402 + 1.0))); Value v1_75406 = element(t171942, 0.0); Value y12_75407 = element(t171942, 1.0);
(void)({ const Value t171943 = L2_75303; ({ const Value t171944[] = {f12505(Value(((-h4_75309) + 1.0)), y02_75405, Value((near13_75311 * num(v0_75404))), m3_75308, U2_75306, V3_75307), f12505(Value((h4_75309 - 1.0)), y02_75405, Value((near13_75311 * num(v0_75404))), m3_75308, U2_75306, V3_75307), f12505(Value((h4_75309 - 1.0)), y12_75407, Value((near13_75311 * num(v1_75406))), m3_75308, U2_75306, V3_75307), f12505(Value(((-h4_75309) + 1.0)), y12_75407, Value((near13_75311 * num(v1_75406))), m3_75308, U2_75306, V3_75307), f12506(c3_75400, (0.78 + (0.1 * e_75402))), Value(3.0)}; invoke(t171943, NM(1605), SITE(112278), t171944, uint32_t(6)); }); });
}
} }
double u_75401 = (back4_75312 * (h4_75309 - 1.0));
{ double e_75409 = 0.0;
for (; (e_75409 < 8.0); (e_75409 = (e_75409 + 1.0))) {
{
double q2_75410 = ((e_75409 * M_PI) / 4.0); double q1_75411 = (q2_75410 + (M_PI / 4.0));
(void)({ const Value t171946 = L2_75303; ({ const Value t171947[] = {f12505(Value(u_75401), Value(2.8), Value(0.0), m3_75308, U2_75306, V3_75307), f12505(Value(u_75401), Value((2.8 + (1.5 * std::sin(q2_75410)))), Value((1.5 * std::cos(q2_75410))), m3_75308, U2_75306, V3_75307), f12505(Value(u_75401), Value((2.8 + (1.5 * std::sin(q1_75411)))), Value((1.5 * std::cos(q1_75411))), m3_75308, U2_75306, V3_75307), f12505(Value(u_75401), Value(2.8), Value(0.0), m3_75308, U2_75306, V3_75307), f12506(c3_75400, 0.75), Value(3.0)}; invoke(t171946, NM(1605), SITE(112279), t171947, uint32_t(6)); }); });
}
} }
(void)f12509((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK5_3073, undefined, back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
}
} else {
{
Value c3_75412 = ({ Value t171948 = G.BOX3_3081; element(t171948, (truthy(Jmod(num(j_75296), 4.0)) ? 4.0 : 5.0)); });
(void)f12509(((-h4_75309) + 0.4), (h4_75309 - 0.4), 2.0, 4.6, w2_75396, c3_75412, listed({Value(58.0), Value(54.0), Value(52.0)}), back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12508(Value(((-h4_75309) + 3.0)), Value((h4_75309 - 3.0)), 1.0, 2.0, 1.1, f12506(c3_75412, 0.7), MISSING, MISSING, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
}
}
}
return undefined;
}
}
if (equal(what_75295, TX(8238))) {
{
double w2_75413 = 1.45;
if (first3_75323) {
{
Value c3_75414 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f12509((-h4_75309), (h4_75309 - 3.0), 1.0, 4.1, w2_75413, c3_75414, listed({Value(92.0), Value(60.0), Value(54.0)}), back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12513(1.0, 3.0, 2.2, 4.1, w2_75413, c3_75414, h4_75309, L2_75303, near13_75311, back4_75312, m3_75308, U2_75306, V3_75307);
(void)f12508(Value((-h4_75309)), Value((h4_75309 - 0.4)), 1.6, 2.1, w2_75413, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12508(Value((h4_75309 - 3.6)), Value((h4_75309 - 2.2)), 2.9, 3.7, w2_75413, G.GLASS7_3083, 3.0, 0.03, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)({ const Value t171949[] = {Value(h4_75309), Value(2.2)}; call(lamp8_75321, undefined, t171949, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t171950 = listed({Value(54.0), Value(86.0), Value(140.0)}); f12509((-h4_75309), h4_75309, 1.0, 3.9, w2_75413, t171950, listed({Value(74.0), Value(76.0), Value(78.0)}), back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307); });
(void)f12508(Value((-h4_75309)), Value(h4_75309), 2.05, 3.15, w2_75413, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12508(Value((-h4_75309)), Value(h4_75309), 1.25, 1.5, w2_75413, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12511(((-h4_75309) + 1.4), (h4_75309 - 1.2), 2.2, 3.0, w2_75413, 2.24, 1.35, far6_75301, glass3_75318, gk_75319, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
if (last3_75324) {
(void)({ const Value t171951[] = {Value((-h4_75309)), Value(1.6)}; call(lamp8_75321, undefined, t171951, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_75295, TX(2188))) {
{
double w2_75415 = 1.42; Value c3_75416 = ({ Value t171952 = G.LOCAL_3082; element(t171952, double(i32(Jmod((Jmod(num(seed2_75302), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f12509((-h4_75309), h4_75309, 0.9, 3.8, w2_75415, c3_75416, listed({Value(150.0), Value(154.0), Value(156.0)}), back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12508(Value((-h4_75309)), Value(h4_75309), 1.95, 3.15, w2_75415, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12511(((-h4_75309) + 1.6), (h4_75309 - 1.4), 2.1, 3.0, w2_75415, 2.0, 1.5, far6_75301, glass3_75318, gk_75319, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
double u_75417 = (back4_75312 * h4_75309);
(void)({ const Value t171953 = L2_75303; ({ const Value t171954[] = {f12505(Value((u_75417 + (back4_75312 * 0.03))), Value(2.2), Value((-1.0)), m3_75308, U2_75306, V3_75307), f12505(Value((u_75417 + (back4_75312 * 0.03))), Value(2.2), Value(1.0), m3_75308, U2_75306, V3_75307), f12505(Value((u_75417 + (back4_75312 * 0.03))), Value(3.1), Value(1.0), m3_75308, U2_75306, V3_75307), f12505(Value((u_75417 + (back4_75312 * 0.03))), Value(3.1), Value((-1.0)), m3_75308, U2_75306, V3_75307), glass3_75318, Value(gk_75319)}; invoke(t171953, NM(1605), SITE(112280), t171954, uint32_t(6)); }); });
if (first3_75323) {
(void)({ const Value t171955[] = {Value(h4_75309), Value(1.7)}; call(lamp8_75321, undefined, t171955, uint32_t(2)); });
}
if (last3_75324) {
(void)({ const Value t171956[] = {Value((-h4_75309)), Value(1.7)}; call(lamp8_75321, undefined, t171956, uint32_t(2)); });
}
return undefined;
}
}
bool red_75325 = equal(what_75295, TX(6809)); double w_75326 = (red_75325 ? 1.32 : 1.48); Value c2_75327 = (red_75325 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_75323 && !red_75325)) {
{
(void)f12513(1.0, 7.0, 1.4, 4.1, w_75326, c2_75327, h4_75309, L2_75303, near13_75311, back4_75312, m3_75308, U2_75306, V3_75307);
(void)f12509((-h4_75309), (h4_75309 - 7.0), 1.0, 4.1, w_75326, c2_75327, listed({Value(120.0), Value(116.0), Value(114.0)}), back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)({ const Value t171957 = L2_75303; ({ const Value t171958[] = {f12505(Value((h4_75309 - 3.4)), Value(3.05), Value((-1.1)), m3_75308, U2_75306, V3_75307), f12505(Value((h4_75309 - 3.4)), Value(3.05), Value(1.1), m3_75308, U2_75306, V3_75307), f12505(Value((h4_75309 - 5.0)), Value(3.75), Value(1.1), m3_75308, U2_75306, V3_75307), f12505(Value((h4_75309 - 5.0)), Value(3.75), Value((-1.1)), m3_75308, U2_75306, V3_75307), G.GLASS7_3083, Value(3.0)}; invoke(t171957, NM(1605), SITE(112281), t171958, uint32_t(6)); }); });
}
} else {
(void)f12509((-h4_75309), h4_75309, 1.0, (red_75325 ? 3.7 : 4.1), w_75326, c2_75327, listed({Value(122.0), Value(118.0), Value(116.0)}), back4_75312, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
}
(void)f12508(Value((-h4_75309)), Value(((first3_75323 && !red_75325) ? (h4_75309 - 3.0) : h4_75309)), 1.05, 1.45, w_75326, f12506(c2_75327, 0.72), 3.0, 0.015, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
(void)f12511(((-h4_75309) + 1.2), (first3_75323 ? (h4_75309 - (red_75325 ? 5.0 : 8.0)) : (h4_75309 - 1.0)), 2.2, 3.15, w_75326, (red_75325 ? 2.1 : 2.4), (red_75325 ? 1.5 : 1.8), far6_75301, glass3_75318, gk_75319, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
if (first3_75323) {
(void)({ const Value t171959[] = {Value(h4_75309), Value(1.8)}; call(lamp8_75321, undefined, t171959, uint32_t(2)); });
}
if (last3_75324) {
(void)({ const Value t171960[] = {Value((-h4_75309)), Value(1.8)}; call(lamp8_75321, undefined, t171960, uint32_t(2)); });
}
return undefined;
}
// florida 100276
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value R3_75980 = c[0]; 
return ({ Arr* t173364 = array(2); spread(t173364, (truthy(get(R3_75980, NM(2862), SITE(113080))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t173364, (truthy(get(R3_75980, NM(1548), SITE(113081))) ? G.FARS_3174 : Value(array()))); Value{t173364}; });
}
// africa 100278
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value R3_75982 = c[0]; 
return ({ Arr* t173366 = array(2); spread(t173366, (truthy(get(R3_75982, NM(1529), SITE(113085))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t173366, (truthy(get(R3_75982, NM(1548), SITE(113086))) ? G.FARS_3174 : Value(array()))); Value{t173366}; });
}
// line8 100718
Value f12692(Value a2_76329, Value b_76330, Value every_76331, Value more7_76332) { if (missing(more7_76332)) more7_76332 = Value(array()); 
Value l_76333 = listed({a2_76329});
{ Value s2_76334 = Value((std::floor(((num(a2_76329) / num(every_76331)) + 1.001)) * num(every_76331)));
for (; ({ Value t174007 = s2_76334; less(t174007, Value((num(b_76330) - 0.01)), 0); }); (void)(s2_76334 = add(s2_76334, every_76331))) {
(void)({ const Value t174008 = l_76333; ({ const Value t174009[] = {s2_76334}; invoke(t174008, NM(5), SITE(113603), t174009, uint32_t(1)); }); });
} }
(void)({ const Value t174010 = l_76333; ({ const Value t174011[] = {b_76330}; invoke(t174010, NM(5), SITE(113604), t174011, uint32_t(1)); }); });
for (Walk t174012(more7_76332); t174012.next();) { Value m3_76335 = t174012.now();
if ((less(m3_76335, add(a2_76329, Value(0.3)), 1) && less(m3_76335, Value((num(b_76330) - 0.3)), 0))) {
(void)({ const Value t174013 = l_76333; ({ const Value t174014[] = {m3_76335}; invoke(t174013, NM(5), SITE(113605), t174014, uint32_t(1)); }); });
}
}
return ({ const Value t174017 = ({ const Value t174015 = l_76333; ({ const Value t174016[] = {Value(function(w12693, "", 2, {}, 2))}; invoke(t174015, NM(21), SITE(113606), t174016, uint32_t(1)); }); }); ({ const Value t174018[] = {Value(function(w12694, "", 3, {}, 2))}; invoke(t174017, NM(4), SITE(113607), t174018, uint32_t(1)); }); });
}
Value w12692(const Call& c) { (void)c;  return Value(f12692(c[0], c[1], c[2], c[3])); }
// free 101380
Value w12886(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_77258 = c.fn->held_()[0];   
return ({ const Value t175270 = get(self, NM(286), SITE(114327)); ({ const Value t175271[] = {t_77258}; invoke(t175270, NM(908), SITE(114328), t175271, uint32_t(1)); }); });
}
// function 101673
Value w12929(const Call& c) { (void)c;      
return Value((-8.2));
}
// canopy2 103855
Value w13029(const Call& c) { (void)c;      
Value c2_77839 = ({ const Value t176360 = global(NM(31), SITE(115157)); ({ const Value t176361[] = {TX(310)}; invoke(t176360, NM(604), SITE(115158), t176361, uint32_t(1)); }); });
(void)({ const double t176363 = ({ const double t176362 = 256.0; set(c2_77839, NM(344), Value(t176362), SITE(115159)); t176362; }); set(c2_77839, NM(51), Value(t176363), SITE(115160)); t176363; });
Value x_77840 = ({ const Value t176364 = c2_77839; ({ const Value t176365[] = {TX(311)}; invoke(t176364, NM(605), SITE(115161), t176365, uint32_t(1)); }); }); double n3_77841 = 12.0;
{ double i_77843 = 0.0;
for (; (i_77843 < n3_77841); (i_77843 = (i_77843 + 1.0))) {
{
double a2_77844 = (((i_77843 / n3_77841) * M_PI) * 2.0); double b_77845 = ((((i_77843 + 1.0) / n3_77841) * M_PI) * 2.0);
(void)({ const Value t176367 = x_77840; invoke(t176367, NM(141), SITE(115162), nullptr, uint32_t(0)); });
(void)({ const Value t176368 = x_77840; ({ const Value t176369[] = {Value((128.0 + (std::cos(a2_77844) * 14.0))), Value((128.0 + (std::sin(a2_77844) * 14.0)))}; invoke(t176368, NM(148), SITE(115163), t176369, uint32_t(2)); }); });
(void)({ const Value t176370 = x_77840; ({ const Value t176371[] = {Value((128.0 + (std::cos(a2_77844) * 118.0))), Value((128.0 + (std::sin(a2_77844) * 118.0)))}; invoke(t176370, NM(147), SITE(115164), t176371, uint32_t(2)); }); });
double e_77846 = ((a2_77844 + b_77845) / 2.0);
(void)({ const Value t176372 = x_77840; ({ const Value t176373[] = {Value((128.0 + (std::cos(e_77846) * 110.0))), Value((128.0 + (std::sin(e_77846) * 110.0))), Value((128.0 + (std::cos(b_77845) * 118.0))), Value((128.0 + (std::sin(b_77845) * 118.0)))}; invoke(t176372, NM(329), SITE(115165), t176373, uint32_t(4)); }); });
(void)({ const Value t176374 = x_77840; ({ const Value t176375[] = {Value((128.0 + (std::cos(b_77845) * 14.0))), Value((128.0 + (std::sin(b_77845) * 14.0)))}; invoke(t176374, NM(147), SITE(115166), t176375, uint32_t(2)); }); });
(void)({ const Value t176376 = x_77840; invoke(t176376, NM(146), SITE(115167), nullptr, uint32_t(0)); });
(void)({ const Value t176377 = (truthy(double(i32(i_77843) & i32(1.0))) ? TX(8284) : TX(8285)); set(x_77840, NM(49), t176377, SITE(115168)); t176377; });
(void)({ const Value t176378 = x_77840; invoke(t176378, NM(143), SITE(115169), nullptr, uint32_t(0)); });
(void)({ const Value t176379 = TX(8286); set(x_77840, NM(140), t176379, SITE(115170)); t176379; });
(void)({ const double t176380 = 2.0; set(x_77840, NM(144), Value(t176380), SITE(115171)); t176380; });
(void)({ const Value t176381 = x_77840; invoke(t176381, NM(145), SITE(115172), nullptr, uint32_t(0)); });
}
} }
Value g_77842 = ({ const Value t176382 = x_77840; ({ const Value t176383[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t176382, NM(244), SITE(115173), t176383, uint32_t(6)); }); });
(void)({ const Value t176384 = g_77842; ({ const Value t176385[] = {Value(0.0), TX(1433)}; invoke(t176384, NM(234), SITE(115174), t176385, uint32_t(2)); }); });
(void)({ const Value t176386 = g_77842; ({ const Value t176387[] = {Value(1.0), TX(8287)}; invoke(t176386, NM(234), SITE(115175), t176387, uint32_t(2)); }); });
(void)({ const Value t176388 = TX(8288); set(x_77840, NM(281), t176388, SITE(115176)); t176388; });
(void)({ const Value t176389 = g_77842; set(x_77840, NM(49), t176389, SITE(115177)); t176389; });
(void)({ const Value t176390 = x_77840; ({ const Value t176391[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t176390, NM(243), SITE(115178), t176391, uint32_t(4)); }); });
(void)({ const Value t176392 = TX(99); set(x_77840, NM(281), t176392, SITE(115179)); t176392; });
(void)({ const Value t176393 = TX(8289); set(x_77840, NM(49), t176393, SITE(115180)); t176393; });
(void)({ const Value t176394 = x_77840; ({ const Value t176395[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t176394, NM(243), SITE(115181), t176395, uint32_t(4)); }); });
return c2_77839;
}
// sheet 104563
Value w13086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_78026 = c[0]; Value side7_78027 = c[1]; Value o_78028 = c[2]; Value X_78029 = c[3]; 
Value e_78030 = (less(side7_78027, Value(0.0), 0) ? get(p_78026, NM(1646), SITE(115518)) : get(p_78026, NM(1647), SITE(115519))); double d_78031 = (num(o_78028) - num(e_78030)); Value q2_78032 = (equal(X_78029, get(p_78026, NM(64), SITE(115520))) ? p_78026 : ({ Obj* t176763 = object(2); copyInto(t176763, p_78026); t176763->put(NM(64), X_78029); Value{t176763}; })); Value f3_78033 = Value(function(w13087, "f3", 1, {q2_78032, side7_78027, e_78030, p_78026, self}, 2));
double n3_78034 = (num(lengthOf(G.NEARD_3361, SITE(115521))) - 1.0);
if (((d_78031 < 30.0) || less(Value(d_78031), ({ Value t176764 = G.NEARD_3361; element(t176764, n3_78034); }), 3))) {
return ({ const Value t176765[] = {Value(d_78031)}; call(f3_78033, undefined, t176765, uint32_t(1)); });
}
while (less(({ Value t176766 = G.NEARD_3361; element(t176766, n3_78034); }), Value(d_78031), 1)) {
(n3_78034 = (n3_78034 - 1.0));
}
Value a2_78035 = ({ Value t176767 = G.NEARD_3361; element(t176767, n3_78034); }); Value b_78036 = ({ Value t176768 = G.NEARD_3361; element(t176768, (n3_78034 + 1.0)); }); double A3_78038 = f13088(a2_78035, p_78026, side7_78027, e_78030); double B12_78039 = f13088(b_78036, p_78026, side7_78027, e_78030);
return ({ const Value t176769[] = {({ const Value t176770[] = {a2_78035}; call(f3_78033, undefined, t176770, uint32_t(1)); }), ({ const Value t176771[] = {b_78036}; call(f3_78033, undefined, t176771, uint32_t(1)); }), (((B12_78039 - A3_78038) > 0.01) ? ({ const Value t176772[] = {Value(((f13088(Value(d_78031), p_78026, side7_78027, e_78030) - A3_78038) / (B12_78039 - A3_78038))), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t176772, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t176769, uint32_t(3)); });
}
// woods 104599
Value w13093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_78077 = c[0]; Value z_78078 = c[1]; Value h4_78079 = c[2]; Value side7_78080 = c[3]; 
if (truthy(f3599(self, X_78077, z_78078, side7_78080))) {
return Value(0.0);
}
Value w_78081 = get(self, NM(30), SITE(115579)); const Value t176847 = listOf(({ const Value t176845 = w_78081; ({ const Value t176846[] = {X_78077}; invoke(t176845, NM(379), SITE(115580), t176846, uint32_t(1)); }); })); Value a2_78082 = element(t176847, 0.0); Value b_78083 = element(t176847, 1.0); Value t_78084 = element(t176847, 2.0); Value A3_78085 = element(get(get(self, NM(63), SITE(115581)), NM(351), SITE(115582)), a2_78082); Value B12_78086 = element(get(get(self, NM(63), SITE(115583)), NM(351), SITE(115584)), b_78083);
Box* k_78087 = box(Value(0.0));

(void)f13094(A3_78085, Value((1.0 - num(t_78084))), side7_78080, w_78081, X_78077, z_78078, h4_78079, k_78087);
(void)f13094(B12_78086, t_78084, side7_78080, w_78081, X_78077, z_78078, h4_78079, k_78087);
return Value(({ double t176850 = ({ Value t176849 = k_78087->v; (num(t176849) * num(({ const Value t176848[] = {z_78078, Value(78.0), Value(130.0)}; call(G.ease_28, undefined, t176848, uint32_t(3)); }))); }); Jmax(t176850, f3585(self, X_78077, z_78078, h4_78079, side7_78080)); }));
}
// pt 105545
Value w13282(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out8_79077 = c.fn->held_()[0];  Value X_79099 = c[0]; Value o_79100 = c[1]; Value h4_79101 = c[2]; 
Value p_79102 = ({ const Value t178883 = self; ({ const Value t178884[] = {X_79099, out8_79077}; invoke(t178883, NM(156), SITE(117688), t178884, uint32_t(2)); }); }); Value l_79103 = ({ const Value t178885[] = {p_79102, o_79100}; call(G.bow2_3027, undefined, t178885, uint32_t(2)); });
return listed({({ Value t178886 = get(p_79102, NM(0), SITE(117689)); add(t178886, Value((num(get(p_79102, NM(110), SITE(117690))) * num(l_79103)))); }), Value((num(h4_79101) - num(get(out8_79077, NM(33), SITE(117691))))), ({ Value t178887 = get(p_79102, NM(88), SITE(117692)); add(t178887, Value((num(get(p_79102, NM(97), SITE(117693))) * num(l_79103)))); })});
}
// u 105657
double f13301(Value m3_79267, Value c2_79256) { 
return ({ double t179141 = (num(m3_79267) - num(get(c2_79256, NM(304), SITE(117917)))); (t179141 / ({ Value t179140 = get(c2_79256, NM(610), SITE(117918)); (num(t179140) - num(get(c2_79256, NM(304), SITE(117919)))); })); });
}
Value w13301(const Call& c) { (void)c; const Value c2_79256 = c.fn->held_()[0]; return Value(f13301(c[0], c2_79256)); }
// shade8 105676
Value f13305(Value q3_79301, double f3_79302) { 
return listed({Value((num(element(q3_79301, 0.0)) * f3_79302)), Value((num(element(q3_79301, 1.0)) * f3_79302)), Value((num(element(q3_79301, 2.0)) * f3_79302))});
}
// sheet9 105887
Value w13326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_79395 = c[0]; Value canvas2_79396 = c[1]; 
Value t_79397 = (less(lengthOf(l_79395, SITE(118302)), Value(1.0), 1) ? ({ const Value t179468 = l_79395; invoke(t179468, NM(208), SITE(118301), nullptr, uint32_t(0)); }) : null);
Value w_79398 = get(canvas2_79396, NM(51), SITE(118303)); Value h4_79399 = get(canvas2_79396, NM(344), SITE(118304));
if (((!truthy(t_79397) || !equal(get(t_79397, NM(3020), SITE(118305)), w_79398)) || !equal(get(t_79397, NM(3021), SITE(118306)), h4_79399))) {
{
if (truthy(t_79397)) {
(void)({ const Value t179469 = get(self, NM(286), SITE(118307)); ({ const Value t179470[] = {t_79397}; invoke(t179469, NM(908), SITE(118308), t179470, uint32_t(1)); }); });
}
(void)(t_79397 = ({ const Value t179471 = get(self, NM(286), SITE(118309)); ({ const Value t179472[] = {w_79398, h4_79399, Value(false)}; invoke(t179471, NM(1302), SITE(118310), t179472, uint32_t(3)); }); }));
(void)({ const Value t179473 = w_79398; set(t_79397, NM(3020), t179473, SITE(118311)); t179473; });
(void)({ const Value t179474 = h4_79399; set(t_79397, NM(3021), t179474, SITE(118312)); t179474; });
}
}
(void)({ const Value t179475 = l_79395; ({ const Value t179476[] = {t_79397}; invoke(t179475, NM(5), SITE(118313), t179476, uint32_t(1)); }); });
(void)({ const Value t179477 = get(self, NM(286), SITE(118314)); ({ const Value t179478[] = {t_79397, canvas2_79396, Value(0.0), Value(0.0), Value(false)}; invoke(t179477, NM(143), SITE(118315), t179478, uint32_t(5)); }); });
return get(t_79397, NM(1), SITE(118316));
}
// back 107922
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79848 = c[0]; 
(void)({ const Value t180622 = P14_79848; ({ const Value t180623[] = {TX(8351), Value(0.5), TX(2429), Value(0.7)}; invoke(t180622, NM(168), SITE(119010), t180623, uint32_t(4)); }); });
(void)({ const Value t180624[] = {P14_79848, TX(8352)}; call(G.line5_3436, undefined, t180624, uint32_t(2)); });
(void)({ const Value t180625 = P14_79848; ({ const Value t180626[] = {({ const Value t180627[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3415, undefined, t180627, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180625, NM(166), SITE(119011), t180626, uint32_t(3)); }); });
(void)({ const Value t180628 = P14_79848; ({ const Value t180629[] = {({ const Value t180630[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3413, undefined, t180630, uint32_t(5)); }), TX(1413), Value(0.85)}; invoke(t180628, NM(166), SITE(119012), t180629, uint32_t(3)); }); });
(void)({ const Value t180631[] = {P14_79848, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8353), Value(false), Value(3.0), TX(8325)}; call(G.lam_6156, undefined, t180631, uint32_t(6)); });
(void)({ const Value t180632 = P14_79848; ({ const Value t180633[] = {TX(1411), ({ const Value t180634[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3413, undefined, t180634, uint32_t(5)); })}; invoke(t180632, NM(225), SITE(119013), t180633, uint32_t(2)); }); });
(void)({ const Value t180635 = P14_79848; ({ const Value t180636[] = {({ const Value t180637[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3415, undefined, t180637, uint32_t(5)); }), TX(2434)}; invoke(t180635, NM(166), SITE(119014), t180636, uint32_t(2)); }); });
for (Walk t180638(listed({Value(56.0), Value(47.0)})); t180638.next();) { Value x_79849 = t180638.now();
(void)({ const Value t180639 = P14_79848; ({ const Value t180640[] = {({ const Value t180641[] = {x_79849, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3414, undefined, t180641, uint32_t(4)); }), TX(2466)}; invoke(t180639, NM(76), SITE(119015), t180640, uint32_t(2)); }); });
}
for (Walk t180642(listed({Value(56.0), Value(47.0)})); t180642.next();) { Value x_79850 = t180642.now();
(void)({ const Value t180643 = P14_79848; ({ const Value t180644[] = {({ const Value t180645[] = {x_79850, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3414, undefined, t180645, uint32_t(4)); }), TX(1414)}; invoke(t180643, NM(76), SITE(119016), t180644, uint32_t(2)); }); });
}
(void)({ const Value t180646 = P14_79848; ({ const Value t180647[] = {({ const Value t180648[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3413, undefined, t180648, uint32_t(5)); }), TX(8325)}; invoke(t180646, NM(76), SITE(119017), t180647, uint32_t(2)); }); });
return undefined;
}
// lid 108013
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79862 = c[0]; 
(void)({ const Value t180711 = P14_79862; ({ const Value t180712[] = {({ const Value t180713[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t180713, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.4), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t180711, NM(201), SITE(119037), t180712, uint32_t(4)); }); });
return undefined;
}
// rungs 108145
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79883 = c[0]; Value x02_79884 = c[1]; Value x12_79885 = c[2]; Value y02_79886 = c[3]; Value y12_79887 = c[4]; Value t180808 = c[5]; if (t180808.undef()) t180808 = Value(6.0); Value n3_79888 = t180808; Value t180809 = c[6]; if (t180809.undef()) t180809 = TX(2466); Value col_79889 = t180809; 
for (Walk t180810(listed({x02_79884, x12_79885})); t180810.next();) { Value x_79890 = t180810.now();
(void)({ const Value t180811 = P14_79883; ({ const Value t180812[] = {glue({TX(1625), x_79890, TX(25), y02_79886, TX(2426), x_79890, TX(25), y12_79887}), Value(2.4), col_79889, Value(1.0)}; invoke(t180811, NM(168), SITE(119069), t180812, uint32_t(4)); }); });
}
{ double i_79891 = 0.0;
for (; less(Value(i_79891), n3_79888, 0); (i_79891 = (i_79891 + 1.0))) {
{
Value y_79892 = ({ const Value t180814[] = {({ const Value t180815[] = {y02_79886, y12_79887, Value(((i_79891 + 0.5) / num(n3_79888)))}; call(G.I_3411, undefined, t180815, uint32_t(3)); })}; call(G.N4_3410, undefined, t180814, uint32_t(1)); });
(void)({ const Value t180816 = P14_79883; ({ const Value t180817[] = {glue({TX(1625), x02_79884, TX(25), y_79892, TX(2426), x12_79885, TX(25), y_79892}), Value(1.9), col_79889, Value(1.0)}; invoke(t180816, NM(168), SITE(119070), t180817, uint32_t(4)); }); });
(void)({ const Value t180818 = P14_79883; ({ const Value t180819[] = {glue({TX(1625), x02_79884, TX(25), Value((num(y_79892) - 1.0)), TX(2426), x12_79885, TX(25), Value((num(y_79892) - 1.0))}), Value(0.5), TX(1414), Value(0.5)}; invoke(t180818, NM(168), SITE(119071), t180819, uint32_t(4)); }); });
}
} }
return undefined;
}
// lamps 110303
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80268 = c[0]; 
(void)({ const Value t183179 = P15_80268; ({ const Value t183180[] = {({ const Value t183181[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3413, undefined, t183181, uint32_t(5)); }), TX(2434)}; invoke(t183179, NM(76), SITE(119744), t183180, uint32_t(2)); }); });
for (Walk t183182(listed({Value(82.0), Value(103.0)})); t183182.next();) { Value x_80269 = t183182.now();
(void)f4309(P15_80268, TX(173), x_80269, 105.0, 8.6, TX(1413), undefined);
}
(void)({ const Value t183183 = P15_80268; ({ const Value t183184[] = {TX(1838), ({ const Value t183185[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3413, undefined, t183185, uint32_t(5)); })}; invoke(t183183, NM(225), SITE(119745), t183184, uint32_t(2)); }); });
return undefined;
}
// vannose 110598
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80329 = c[0]; 
(void)({ const Value t183427 = P14_80329; ({ const Value t183428[] = {({ const Value t183429[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3413, undefined, t183429, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t183427, NM(166), SITE(119817), t183428, uint32_t(3)); }); });
(void)({ const Value t183430[] = {P14_80329, ({ const Value t183431[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3415, undefined, t183431, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one5_3456, undefined, t183430, uint32_t(5)); });
(void)({ const Value t183432 = P14_80329; ({ const Value t183433[] = {TX(8510), Value(2.6), TX(1414), Value(1.0)}; invoke(t183432, NM(1753), SITE(119818), t183433, uint32_t(4)); }); });
Value d_80330 = ({ const Value t183434[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t183434, uint32_t(7)); });
(void)({ const Value t183435 = P14_80329; ({ const Value t183436[] = {d_80330, Value(0.7), TX(2429), Value(0.7)}; invoke(t183435, NM(168), SITE(119819), t183436, uint32_t(4)); }); });
(void)({ const Value t183437 = P14_80329; ({ const Value t183438[] = {d_80330, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1414), Value(0.16)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t183437, NM(201), SITE(119820), t183438, uint32_t(4)); }); });
(void)({ const Value t183439 = P14_80329; ({ const Value t183440[] = {({ const Value t183441[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3413, undefined, t183441, uint32_t(5)); }), TX(2434)}; invoke(t183439, NM(76), SITE(119821), t183440, uint32_t(2)); }); });
(void)({ const Value t183442 = P14_80329; ({ const Value t183443[] = {({ const Value t183444[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3413, undefined, t183444, uint32_t(5)); }), TX(1578)}; invoke(t183442, NM(76), SITE(119822), t183443, uint32_t(2)); }); });
(void)({ const Value t183445 = P14_80329; ({ const Value t183446[] = {({ const Value t183447[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3413, undefined, t183447, uint32_t(5)); }), TX(1578)}; invoke(t183445, NM(76), SITE(119823), t183446, uint32_t(2)); }); });
(void)({ const Value t183448[] = {P14_80329}; call(G.drawbar_3509, undefined, t183448, uint32_t(1)); });
return undefined;
}
// function 112154
Value w13763(const Call& c) { (void)c;   const Value P14_80634 = c.fn->held_()[0];   
return f4348(P14_80634, 134.0, 144.0, 70.0);
}
// face 112173
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80636 = c[0]; 
(void)({ const Value t185360 = P14_80636; ({ const Value t185361[] = {({ const Value t185362[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3413, undefined, t185362, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185360, NM(166), SITE(120445), t185361, uint32_t(3)); }); });
return undefined;
}
// front 112454
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80712 = c[0]; 
Value B12_80713 = ({ const Value t185685[] = {G.S02_3549, TX(8677)}; call(G.hull4_3544, undefined, t185685, uint32_t(2)); });
(void)({ const Value t185686 = P14_80712; ({ const Value t185687[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t185686, NM(518), SITE(120551), t185687, uint32_t(3)); }); });
(void)({ const Value t185688 = P14_80712; ({ const Value t185689[] = {({ const Value t185690[] = {TX(8678)}; call(G.m_3543, undefined, t185690, uint32_t(1)); }), TX(1414)}; invoke(t185688, NM(166), SITE(120552), t185689, uint32_t(2)); }); });
(void)({ const Value t185691 = P14_80712; ({ const Value t185692[] = {B12_80713}; invoke(t185691, NM(166), SITE(120553), t185692, uint32_t(1)); }); });
(void)({ const Value t185693[] = {P14_80712, B12_80713, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3547, undefined, t185693, uint32_t(6)); });
(void)({ const Value t185694 = P14_80712; ({ const Value t185695[] = {({ const Value t185696[] = {TX(8679)}; call(G.m_3543, undefined, t185696, uint32_t(1)); }), TX(1414)}; invoke(t185694, NM(166), SITE(120554), t185695, uint32_t(2)); }); });
(void)({ const Value t185697 = P14_80712; ({ const Value t185698[] = {({ const Value t185699[] = {TX(8680)}; call(G.m_3543, undefined, t185699, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t185697, NM(201), SITE(120555), t185698, uint32_t(4)); }); });
(void)({ const Value t185700 = P14_80712; ({ const Value t185701[] = {({ const Value t185702[] = {TX(8681)}; call(G.s_3542, undefined, t185702, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t185700, NM(1753), SITE(120556), t185701, uint32_t(4)); }); });
(void)({ const Value t185703 = P14_80712; ({ const Value t185704[] = {({ const Value t185705[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_3546, undefined, t185705, uint32_t(5)); }), TX(1414), Value(0.55)}; invoke(t185703, NM(166), SITE(120557), t185704, uint32_t(3)); }); });
(void)({ const Value t185706 = P14_80712; ({ const Value t185707[] = {({ const Value t185708[] = {TX(8682)}; call(G.s_3542, undefined, t185708, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185706, NM(1754), SITE(120558), t185707, uint32_t(4)); }); });
(void)({ const Value t185709 = P14_80712; ({ const Value t185710[] = {({ const Value t185711[] = {TX(8683)}; call(G.s_3542, undefined, t185711, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.35)}; invoke(t185709, NM(1753), SITE(120559), t185710, uint32_t(4)); }); });
Value K_80714 = ({ const Value t185712[] = {TX(8684)}; call(G.m_3543, undefined, t185712, uint32_t(1)); });
(void)({ const Value t185713 = P14_80712; ({ const Value t185714[] = {K_80714, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(0.25), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t185713, NM(201), SITE(120560), t185714, uint32_t(4)); }); });
(void)({ const Value t185715 = P14_80712; ({ const Value t185716[] = {({ const Value t185717[] = {TX(8685)}; call(G.s_3542, undefined, t185717, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t185715, NM(1753), SITE(120561), t185716, uint32_t(4)); }); });
Value T4_80715 = ({ const Value t185718[] = {TX(8686)}; call(G.m_3543, undefined, t185718, uint32_t(1)); });
(void)({ const Value t185719 = P14_80712; ({ const Value t185720[] = {T4_80715}; invoke(t185719, NM(166), SITE(120562), t185720, uint32_t(1)); }); });
(void)({ const Value t185721 = P14_80712; ({ const Value t185722[] = {T4_80715, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.3), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185721, NM(201), SITE(120563), t185722, uint32_t(4)); }); });
(void)({ const Value t185723 = P14_80712; ({ const Value t185724[] = {({ const Value t185725[] = {TX(8687)}; call(G.s_3542, undefined, t185725, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.42)}; invoke(t185723, NM(1753), SITE(120564), t185724, uint32_t(4)); }); });
(void)({ const Value t185726 = P14_80712; ({ const Value t185727[] = {({ const Value t185728[] = {TX(8688)}; call(G.m_3543, undefined, t185728, uint32_t(1)); }), TX(1414)}; invoke(t185726, NM(166), SITE(120565), t185727, uint32_t(2)); }); });
(void)({ const Value t185729 = P14_80712; ({ const Value t185730[] = {({ const Value t185731[] = {TX(8689)}; call(G.m_3543, undefined, t185731, uint32_t(1)); }), TX(1345), Value(0.5)}; invoke(t185729, NM(166), SITE(120566), t185730, uint32_t(3)); }); });
Value G15_80716 = ({ const Value t185732[] = {TX(8690)}; call(G.m_3543, undefined, t185732, uint32_t(1)); });
(void)({ const Value t185733 = P14_80712; ({ const Value t185734[] = {G15_80716, TX(1414)}; invoke(t185733, NM(166), SITE(120567), t185734, uint32_t(2)); }); });
(void)({ const Value t185735 = P14_80712; ({ const Value t185736[] = {G15_80716, Value(0.5), TX(2429), Value(0.8)}; invoke(t185735, NM(168), SITE(120568), t185736, uint32_t(4)); }); });
(void)({ const Value t185737 = P14_80712; ({ const Value t185738[] = {({ const Value t185739[] = {TX(8691)}; call(G.m_3543, undefined, t185739, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t185737, NM(166), SITE(120569), t185738, uint32_t(2)); }); });
for (Walk t185740(listed({Value(12.2), Value(24.4), Value(36.6)})); t185740.next();) { Value x_80718 = t185740.now();
(void)({ const Value t185741 = P14_80712; ({ const Value t185742[] = {({ const Value t185743[] = {glue({Value((num(x_80718) - 0.7)), TX(25), Value((60.2 + (num(x_80718) * 0.03))), TX(8692), add(x_80718, Value(0.7)), TX(25), Value((60.2 + (num(x_80718) * 0.03))), TX(8692), add(x_80718, Value(0.7)), TX(25), Value((75.0 + (num(x_80718) * 0.03))), TX(8692), Value((num(x_80718) - 0.7)), TX(25), Value((75.0 + (num(x_80718) * 0.03))), TX(8693)})}; call(G.s_3542, undefined, t185743, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t185741, NM(76), SITE(120570), t185742, uint32_t(2)); }); });
}
(void)({ const Value t185744 = P14_80712; ({ const Value t185745[] = {TX(8694), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t185744, NM(168), SITE(120571), t185745, uint32_t(4)); }); });
(void)({ const Value t185746 = P14_80712; ({ const Value t185747[] = {({ const Value t185748[] = {TX(8695)}; call(G.s_3542, undefined, t185748, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t185746, NM(168), SITE(120572), t185747, uint32_t(4)); }); });
for (Walk t185749(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t185749.next();) { Value x_80719 = t185749.now();
for (Walk t185750(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t185750.next();) { Value y_80720 = t185750.now();
(void)({ const Value t185751 = P14_80712; ({ const Value t185752[] = {glue({TX(1625), Value((num(x_80719) - 4.0)), TX(25), add(y_80720, Value((num(x_80719) * 0.03))), TX(2426), add(x_80719, Value(4.0)), TX(25), add(y_80720, Value((num(x_80719) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t185751, NM(1753), SITE(120573), t185752, uint32_t(4)); }); });
}
}
(void)({ const Value t185753 = P14_80712; ({ const Value t185754[] = {TX(1838), TX(8696), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t185753, NM(225), SITE(120574), t185754, uint32_t(3)); }); });
(void)({ const Value t185755 = P14_80712; ({ const Value t185756[] = {TX(1838), TX(8697), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t185755, NM(225), SITE(120575), t185756, uint32_t(3)); }); });
{ double x_80721 = 49.2;
for (; (x_80721 < 56.0); (void)(x_80721 = (x_80721 + 1.4))) {
(void)({ const Value t185758 = P14_80712; ({ const Value t185759[] = {glue({TX(1625), Value(x_80721), TX(8698), Value(x_80721), TX(8699), Value(x_80721), TX(8700), Value(x_80721), TX(8701)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t185758, NM(1753), SITE(120576), t185759, uint32_t(4)); }); });
} }
(void)({ const Value t185760 = P14_80712; ({ const Value t185761[] = {({ const Value t185762[] = {TX(8702)}; call(G.s_3542, undefined, t185762, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t185760, NM(76), SITE(120577), t185761, uint32_t(2)); }); });
(void)({ const Value t185763 = P14_80712; ({ const Value t185764[] = {({ const Value t185765[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3545, undefined, t185765, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t185763, NM(76), SITE(120578), t185764, uint32_t(2)); }); });
(void)({ const Value t185766 = P14_80712; ({ const Value t185767[] = {TX(173), ({ const Value t185768[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3545, undefined, t185768, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t185766, NM(225), SITE(120579), t185767, uint32_t(3)); }); });
(void)({ const Value t185769 = P14_80712; ({ const Value t185770[] = {({ const Value t185771[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3545, undefined, t185771, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t185769, NM(1753), SITE(120580), t185770, uint32_t(4)); }); });
(void)({ const Value t185772 = P14_80712; ({ const Value t185773[] = {TX(8301), TX(8703)}; invoke(t185772, NM(225), SITE(120581), t185773, uint32_t(2)); }); });
(void)({ const Value t185774 = P14_80712; ({ const Value t185775[] = {({ const Value t185776[] = {TX(8704)}; call(G.s_3542, undefined, t185776, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t185774, NM(1753), SITE(120582), t185775, uint32_t(4)); }); });
(void)({ const Value t185777 = P14_80712; ({ const Value t185778[] = {({ const Value t185779[] = {TX(8705)}; call(G.s_3542, undefined, t185779, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t185777, NM(1754), SITE(120583), t185778, uint32_t(4)); }); });
(void)({ const Value t185780 = P14_80712; ({ const Value t185781[] = {({ const Value t185782[] = {TX(8706)}; call(G.s_3542, undefined, t185782, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1416)})})}; invoke(t185780, NM(1754), SITE(120584), t185781, uint32_t(4)); }); });
(void)({ const Value t185783 = P14_80712; ({ const Value t185784[] = {TX(1838), ({ const Value t185785[] = {TX(8707)}; call(G.s_3542, undefined, t185785, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t185783, NM(225), SITE(120585), t185784, uint32_t(3)); }); });
(void)({ const Value t185786 = P14_80712; ({ const Value t185787[] = {({ const Value t185788[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3545, undefined, t185788, uint32_t(4)); }), TX(1414)}; invoke(t185786, NM(76), SITE(120586), t185787, uint32_t(2)); }); });
(void)({ const Value t185789 = P14_80712; ({ const Value t185790[] = {({ const Value t185791[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3545, undefined, t185791, uint32_t(4)); }), Value(0.4), TX(2429), Value(0.8)}; invoke(t185789, NM(1753), SITE(120587), t185790, uint32_t(4)); }); });
(void)({ const Value t185792 = P14_80712; ({ const Value t185793[] = {TX(173), ({ const Value t185794[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3545, undefined, t185794, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t185792, NM(225), SITE(120588), t185793, uint32_t(3)); }); });
(void)({ const Value t185795 = P14_80712; ({ const Value t185796[] = {({ const Value t185797[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3545, undefined, t185797, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t185795, NM(1753), SITE(120589), t185796, uint32_t(4)); }); });
(void)({ const Value t185798 = P14_80712; ({ const Value t185799[] = {TX(8708), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t185798, NM(1753), SITE(120590), t185799, uint32_t(4)); }); });
Value L2_80717 = ({ const Value t185800[] = {TX(8709)}; call(G.m_3543, undefined, t185800, uint32_t(1)); });
(void)({ const Value t185801 = P14_80712; ({ const Value t185802[] = {L2_80717, TX(1414)}; invoke(t185801, NM(166), SITE(120591), t185802, uint32_t(2)); }); });
(void)({ const Value t185803 = P14_80712; ({ const Value t185804[] = {L2_80717, Value(0.5), TX(2429), Value(0.8)}; invoke(t185803, NM(168), SITE(120592), t185804, uint32_t(4)); }); });
for (Walk t185805(listed({Value(31.8), Value(35.4), Value(39.0)})); t185805.next();) { Value y_80722 = t185805.now();
(void)({ const Value t185806 = P14_80712; ({ const Value t185807[] = {({ const Value t185808[] = {glue({Value(((-55.0) + ((num(y_80722) - 31.0) * 0.3))), TX(25), add(y_80722, Value(1.0)), TX(2474), y_80722, TX(190), Value((55.0 - ((num(y_80722) - 31.0) * 0.3))), TX(25), add(y_80722, Value(1.0))})}; call(G.s_3542, undefined, t185808, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t185806, NM(168), SITE(120593), t185807, uint32_t(4)); }); });
}
{ double x_80723 = 0.0;
for (; (x_80723 < 55.0); (void)(x_80723 = (x_80723 + 9.3))) {
(void)({ const Value t185810 = P14_80712; ({ const Value t185811[] = {glue({TX(1625), Value(x_80723), TX(8710), Value(x_80723), TX(8711)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t185810, NM(1753), SITE(120594), t185811, uint32_t(4)); }); });
} }
(void)({ const Value t185812 = P14_80712; ({ const Value t185813[] = {({ const Value t185814[] = {TX(8712)}; call(G.m_3543, undefined, t185814, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.7), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.18)})})}; invoke(t185812, NM(201), SITE(120595), t185813, uint32_t(4)); }); });
(void)({ const Value t185815 = P14_80712; ({ const Value t185816[] = {({ const Value t185817[] = {TX(8713)}; call(G.s_3542, undefined, t185817, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t185815, NM(168), SITE(120596), t185816, uint32_t(4)); }); });
(void)({ const Value t185818 = P14_80712; ({ const Value t185819[] = {({ const Value t185820[] = {TX(8714)}; call(G.m_3543, undefined, t185820, uint32_t(1)); }), TX(2434)}; invoke(t185818, NM(166), SITE(120597), t185819, uint32_t(2)); }); });
return undefined;
}
// dash 115585
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81556 = c[0]; 
(void)({ const Value t192201 = P14_81556; ({ const Value t192202[] = {({ const Value t192203[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_3572, undefined, t192203, uint32_t(5)); }), TX(1414)}; invoke(t192201, NM(166), SITE(122777), t192202, uint32_t(2)); }); });
(void)({ const Value t192204 = P14_81556; ({ const Value t192205[] = {({ const Value t192206[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_3572, undefined, t192206, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t192204, NM(201), SITE(122778), t192205, uint32_t(4)); }); });
(void)({ const Value t192207 = P14_81556; ({ const Value t192208[] = {({ const Value t192209[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3572, undefined, t192209, uint32_t(4)); }), TX(1414)}; invoke(t192207, NM(166), SITE(122779), t192208, uint32_t(2)); }); });
Value d_81557 = ({ const Value t192210[] = {TX(9953)}; call(G.shut_3569, undefined, t192210, uint32_t(1)); });
(void)({ const Value t192211 = P14_81556; ({ const Value t192212[] = {d_81557, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t192211, NM(166), SITE(122780), t192212, uint32_t(2)); }); });
(void)({ const Value t192213 = P14_81556; ({ const Value t192214[] = {d_81557, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t192213, NM(201), SITE(122781), t192214, uint32_t(4)); }); });
(void)({ const Value t192215 = P14_81556; ({ const Value t192216[] = {({ const Value t192217[] = {TX(9954)}; call(G.shut_3569, undefined, t192217, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t192215, NM(201), SITE(122782), t192216, uint32_t(4)); }); });
(void)({ const Value t192218 = P14_81556; ({ const Value t192219[] = {({ const Value t192220[] = {TX(9955)}; call(G.run4_3570, undefined, t192220, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t192218, NM(168), SITE(122783), t192219, uint32_t(4)); }); });
(void)({ const Value t192221 = P14_81556; ({ const Value t192222[] = {({ const Value t192223[] = {TX(9956)}; call(G.run4_3570, undefined, t192223, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t192221, NM(168), SITE(122784), t192222, uint32_t(4)); }); });
(void)({ const Value t192224 = P14_81556; ({ const Value t192225[] = {({ const Value t192226[] = {TX(9957)}; call(G.shut_3569, undefined, t192226, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t192224, NM(201), SITE(122785), t192225, uint32_t(4)); }); });
(void)({ const Value t192227 = P14_81556; ({ const Value t192228[] = {({ const Value t192229[] = {TX(9958)}; call(G.shut_3569, undefined, t192229, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t192227, NM(166), SITE(122786), t192228, uint32_t(2)); }); });
(void)({ const Value t192230 = P14_81556; ({ const Value t192231[] = {({ const Value t192232[] = {TX(9959)}; call(G.run4_3570, undefined, t192232, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t192230, NM(168), SITE(122787), t192231, uint32_t(4)); }); });
(void)({ const Value t192233 = P14_81556; ({ const Value t192234[] = {({ const Value t192235[] = {TX(9960)}; call(G.shut_3569, undefined, t192235, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t192233, NM(201), SITE(122788), t192234, uint32_t(4)); }); });
(void)({ const Value t192236[] = {P14_81556, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3580, undefined, t192236, uint32_t(7)); });
(void)({ const Value t192237[] = {P14_81556, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3580, undefined, t192237, uint32_t(7)); });
for (Walk t192238(listed({Value(39.0), Value(51.4)})); t192238.next();) { Value x_81558 = t192238.now();
{
(void)({ const Value t192239 = P14_81556; ({ const Value t192240[] = {({ const Value t192241[] = {x_81558, Value((-37.2)), Value(3.6)}; call(G.ov2_3571, undefined, t192241, uint32_t(3)); }), TX(1414)}; invoke(t192239, NM(166), SITE(122789), t192240, uint32_t(2)); }); });
(void)({ const Value t192242 = P14_81556; ({ const Value t192243[] = {({ const Value t192244[] = {x_81558, Value((-37.2)), Value(3.6)}; call(G.ov2_3571, undefined, t192244, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.7)}; invoke(t192242, NM(168), SITE(122790), t192243, uint32_t(4)); }); });
(void)({ const Value t192245 = P14_81556; ({ const Value t192246[] = {glue({TX(1625), Value((num(x_81558) - 2.0)), TX(9961)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t192245, NM(168), SITE(122791), t192246, uint32_t(4)); }); });
}
}
(void)({ const Value t192247 = P14_81556; ({ const Value t192248[] = {({ const Value t192249[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_3572, undefined, t192249, uint32_t(5)); }), TX(1414)}; invoke(t192247, NM(166), SITE(122792), t192248, uint32_t(2)); }); });
for (Walk t192250(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t192250.next();) { Value x_81559 = t192250.now();
(void)({ const Value t192251 = P14_81556; ({ const Value t192252[] = {({ const Value t192253[] = {x_81559, Value((-44.2)), Value(1.5)}; call(G.ov2_3571, undefined, t192253, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t192251, NM(166), SITE(122793), t192252, uint32_t(2)); }); });
}
(void)({ const Value t192254 = P14_81556; ({ const Value t192255[] = {({ const Value t192256[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_3572, undefined, t192256, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t192254, NM(166), SITE(122794), t192255, uint32_t(2)); }); });
(void)({ const Value t192257[] = {P14_81556, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_3580, undefined, t192257, uint32_t(7)); });
return undefined;
}
// rear 115793
Value w13931(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81588 = c[0]; 
(void)({ const Value t192616 = P14_81588; ({ const Value t192617[] = {({ const Value t192618[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t192618, uint32_t(4)); }), TX(1414)}; invoke(t192616, NM(166), SITE(122909), t192617, uint32_t(2)); }); });
(void)({ const Value t192619 = P14_81588; ({ const Value t192620[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t192619, NM(518), SITE(122910), t192620, uint32_t(3)); }); });
(void)({ const Value t192621 = P14_81588; ({ const Value t192622[] = {({ const Value t192623[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_3572, undefined, t192623, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t192621, NM(201), SITE(122911), t192622, uint32_t(4)); }); });
(void)({ const Value t192624 = P14_81588; ({ const Value t192625[] = {({ const Value t192626[] = {G.E60r_3609}; call(G.half2_3567, undefined, t192626, uint32_t(1)); })}; invoke(t192624, NM(166), SITE(122912), t192625, uint32_t(1)); }); });
(void)({ const Value t192627 = P14_81588; ({ const Value t192628[] = {({ const Value t192629[] = {G.E60r_3609}; call(G.half2_3567, undefined, t192629, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(1.0), TX(1748), Value(0.1)})})}; invoke(t192627, NM(201), SITE(122913), t192628, uint32_t(4)); }); });
(void)({ const Value t192630[] = {P14_81588, get(get(P14_81588, NM(94), SITE(122914)), NM(1037), SITE(122915)), Value(function(w13932, "", 0, {P14_81588}, 2))}; call(G.dress5_3577, undefined, t192630, uint32_t(3)); });
(void)({ const Value t192631 = P14_81588; ({ const Value t192632[] = {({ const Value t192633[] = {TX(10034)}; call(G.half2_3567, undefined, t192633, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t192631, NM(201), SITE(122916), t192632, uint32_t(4)); }); });
(void)({ const Value t192634 = P14_81588; ({ const Value t192635[] = {({ const Value t192636[] = {TX(10035)}; call(G.arch2_3568, undefined, t192636, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t192634, NM(168), SITE(122917), t192635, uint32_t(4)); }); });
(void)({ const Value t192637 = P14_81588; ({ const Value t192638[] = {({ const Value t192639[] = {TX(10036)}; call(G.half2_3567, undefined, t192639, uint32_t(1)); }), TX(1414), Value(0.6)}; invoke(t192637, NM(166), SITE(122918), t192638, uint32_t(3)); }); });
(void)({ const Value t192640 = P14_81588; ({ const Value t192641[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t192640, NM(547), SITE(122919), t192641, uint32_t(4)); }); });
(void)({ const Value t192642 = P14_81588; ({ const Value t192643[] = {({ const Value t192644[] = {TX(10037)}; call(G.shut_3569, undefined, t192644, uint32_t(1)); }), TX(1414)}; invoke(t192642, NM(166), SITE(122920), t192643, uint32_t(2)); }); });
(void)({ const Value t192645 = P14_81588; ({ const Value t192646[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t192645, NM(720), SITE(122921), t192646, uint32_t(5)); }); });
(void)({ const Value t192647 = P14_81588; ({ const Value t192648[] = {({ const Value t192649[] = {TX(10038)}; call(G.shut_3569, undefined, t192649, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t192647, NM(76), SITE(122922), t192648, uint32_t(2)); }); });
(void)({ const Value t192650 = P14_81588; ({ const Value t192651[] = {({ const Value t192652[] = {TX(10039)}; call(G.run4_3570, undefined, t192652, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192650, NM(1753), SITE(122923), t192651, uint32_t(4)); }); });
return undefined;
}
// rear 119047
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82358 = c[0]; 
(void)({ const Value t198433 = P14_82358; ({ const Value t198434[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t198433, NM(518), SITE(125079), t198434, uint32_t(3)); }); });
(void)({ const Value t198435 = P14_82358; ({ const Value t198436[] = {TX(11198), TX(1414)}; invoke(t198435, NM(166), SITE(125080), t198436, uint32_t(2)); }); });
(void)({ const Value t198437[] = {P14_82358, ({ const Value t198438[] = {G.S27_3671}; call(G.hull5_3650, undefined, t198438, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1956), {Value(0.45), Value(0.4)})}; call(G.shell3_3654, undefined, t198437, uint32_t(5)); });
(void)({ const Value t198439[] = {P14_82358, ({ const Value t198440[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3650, undefined, t198440, uint32_t(1)); }), ({ const Value t198441[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3650, undefined, t198441, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3655, undefined, t198439, uint32_t(6)); });
(void)({ const Value t198442 = P14_82358; ({ const Value t198443[] = {({ const Value t198444[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3650, undefined, t198444, uint32_t(1)); }), Value(0.8), TX(1413), Value(0.85)}; invoke(t198442, NM(168), SITE(125081), t198443, uint32_t(4)); }); });
(void)({ const Value t198445 = P14_82358; ({ const Value t198446[] = {({ const Value t198447[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3650, undefined, t198447, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t198445, NM(201), SITE(125082), t198446, uint32_t(4)); }); });
(void)({ const Value t198448 = P14_82358; ({ const Value t198449[] = {({ const Value t198450[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3650, undefined, t198450, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t198448, NM(168), SITE(125083), t198449, uint32_t(4)); }); });
(void)({ const Value t198451 = P14_82358; ({ const Value t198452[] = {TX(11199), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t198451, NM(1754), SITE(125084), t198452, uint32_t(4)); }); });
(void)({ const Value t198453 = P14_82358; ({ const Value t198454[] = {({ const Value t198455[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3653, undefined, t198455, uint32_t(4)); }), TX(1414)}; invoke(t198453, NM(166), SITE(125085), t198454, uint32_t(2)); }); });
(void)({ const Value t198456 = P14_82358; ({ const Value t198457[] = {({ const Value t198458[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3653, undefined, t198458, uint32_t(4)); }), TX(1413)}; invoke(t198456, NM(166), SITE(125086), t198457, uint32_t(2)); }); });
(void)({ const Value t198459 = P14_82358; ({ const Value t198460[] = {({ const Value t198461[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3653, undefined, t198461, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2447)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t198459, NM(201), SITE(125087), t198460, uint32_t(4)); }); });
(void)({ const Value t198462 = P14_82358; ({ const Value t198463[] = {({ const Value t198464[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3652, undefined, t198464, uint32_t(5)); }), TX(1413)}; invoke(t198462, NM(166), SITE(125088), t198463, uint32_t(2)); }); });
(void)({ const Value t198465[] = {P14_82358, TX(11200), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(0.45), TX(1748), Value(0.45)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; call(G.side4_3658, undefined, t198465, uint32_t(5)); });
Value T4_82359 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_82360 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t198466 = P14_82358; ({ const Value t198467[] = {({ const Value t198468[] = {T4_82359}; call(G.hull5_3650, undefined, t198468, uint32_t(1)); }), TX(1436)}; invoke(t198466, NM(166), SITE(125089), t198467, uint32_t(2)); }); });
(void)({ const Value t198469 = P14_82358; ({ const Value t198470[] = {({ const Value t198471[] = {T4_82359}; call(G.hull5_3650, undefined, t198471, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1406), Value(0.6)}), listed({Value(0.25), TX(1436), Value(0.0)}), listed({Value(0.8), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t198469, NM(201), SITE(125090), t198470, uint32_t(4)); }); });
(void)({ const Value t198472 = P14_82358; ({ const Value t198473[] = {({ const Value t198474[] = {T4_82359}; call(G.hull5_3650, undefined, t198474, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.45)}; invoke(t198472, NM(168), SITE(125091), t198473, uint32_t(4)); }); });
(void)({ const Value t198475 = P14_82358; ({ const Value t198476[] = {({ const Value t198477[] = {I2_82360}; call(G.hull5_3650, undefined, t198477, uint32_t(1)); }), TX(1406)}; invoke(t198475, NM(166), SITE(125092), t198476, uint32_t(2)); }); });
(void)({ const Value t198478 = P14_82358; ({ const Value t198479[] = {({ const Value t198480[] = {I2_82360}; call(G.hull5_3650, undefined, t198480, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1436), Value(0.9)}), listed({Value(0.6), TX(1406), Value(0.3)}), listed({Value(0.86), TX(1748), Value(0.55)}), listed({Value(1.0), TX(1748), Value(0.95)})})}; invoke(t198478, NM(201), SITE(125093), t198479, uint32_t(4)); }); });
(void)({ const Value t198481 = P14_82358; ({ const Value t198482[] = {({ const Value t198483[] = {I2_82360}; call(G.hull5_3650, undefined, t198483, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.65)}; invoke(t198481, NM(168), SITE(125094), t198482, uint32_t(4)); }); });
for (Walk t198484(listed({Value(51.6)})); t198484.next();) { Value x_82361 = t198484.now();
{
(void)({ const Value t198485 = P14_82358; ({ const Value t198486[] = {({ const Value t198487[] = {x_82361, Value(65.6), Value(4.3)}; call(G.el_3653, undefined, t198487, uint32_t(3)); }), TX(1414)}; invoke(t198485, NM(76), SITE(125095), t198486, uint32_t(2)); }); });
(void)({ const Value t198488 = P14_82358; ({ const Value t198489[] = {({ const Value t198490[] = {x_82361, Value(65.6), Value(4.0)}; call(G.el_3653, undefined, t198490, uint32_t(3)); }), TX(1413)}; invoke(t198488, NM(76), SITE(125096), t198489, uint32_t(2)); }); });
(void)({ const Value t198491 = P14_82358; ({ const Value t198492[] = {TX(1838), ({ const Value t198493[] = {x_82361, Value(65.6), Value(3.2)}; call(G.el_3653, undefined, t198493, uint32_t(3)); })}; invoke(t198491, NM(225), SITE(125097), t198492, uint32_t(2)); }); });
(void)({ const Value t198494 = P14_82358; ({ const Value t198495[] = {({ const Value t198496[] = {x_82361, Value(57.0), Value(4.3)}; call(G.el_3653, undefined, t198496, uint32_t(3)); }), TX(1414)}; invoke(t198494, NM(76), SITE(125098), t198495, uint32_t(2)); }); });
(void)({ const Value t198497 = P14_82358; ({ const Value t198498[] = {({ const Value t198499[] = {x_82361, Value(57.0), Value(4.0)}; call(G.el_3653, undefined, t198499, uint32_t(3)); }), TX(1413)}; invoke(t198497, NM(76), SITE(125099), t198498, uint32_t(2)); }); });
(void)({ const Value t198500 = P14_82358; ({ const Value t198501[] = {TX(23), ({ const Value t198502[] = {x_82361, Value(57.0), Value(3.2)}; call(G.el_3653, undefined, t198502, uint32_t(3)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t198500, NM(225), SITE(125100), t198501, uint32_t(3)); }); });
for (Walk t198503(listed({Value(57.0), Value(65.6)})); t198503.next();) { Value y_82362 = t198503.now();
{
(void)({ const Value t198504 = P14_82358; ({ const Value t198505[] = {({ const Value t198506[] = {x_82361, y_82362, Value(1.9)}; call(G.el_3653, undefined, t198506, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.4)}; invoke(t198504, NM(1753), SITE(125101), t198505, uint32_t(4)); }); });
(void)({ const Value t198507 = P14_82358; ({ const Value t198508[] = {glue({TX(1625), Value((num(x_82361) - 2.0)), TX(25), add(y_82362, Value(1.0)), TX(8303), Value((num(x_82361) - 1.0)), TX(25), add(y_82362, Value(2.6)), TX(190), add(x_82361, Value(1.0)), TX(25), add(y_82362, Value(2.4)), TX(8303), Value((num(x_82361) - 0.6)), TX(25), add(y_82362, Value(1.6)), TX(190), Value((num(x_82361) - 2.0)), TX(25), add(y_82362, Value(1.0)), TX(2427)}), TX(1557), Value(0.5)}; invoke(t198507, NM(76), SITE(125102), t198508, uint32_t(3)); }); });
}
}
(void)({ const Value t198509 = P14_82358; ({ const Value t198510[] = {({ const Value t198511[] = {Value((num(x_82361) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3652, undefined, t198511, uint32_t(5)); }), TX(1413)}; invoke(t198509, NM(76), SITE(125103), t198510, uint32_t(2)); }); });
(void)({ const Value t198512 = P14_82358; ({ const Value t198513[] = {({ const Value t198514[] = {Value((num(x_82361) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3652, undefined, t198514, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t198512, NM(76), SITE(125104), t198513, uint32_t(2)); }); });
}
}
(void)({ const Value t198515 = P14_82358; ({ const Value t198516[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t198515, NM(547), SITE(125105), t198516, uint32_t(4)); }); });
(void)({ const Value t198517 = P14_82358; ({ const Value t198518[] = {({ const Value t198519[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3653, undefined, t198519, uint32_t(3)); }), TX(2447)}; invoke(t198517, NM(76), SITE(125106), t198518, uint32_t(2)); }); });
(void)({ const Value t198520 = P14_82358; ({ const Value t198521[] = {({ const Value t198522[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3653, undefined, t198522, uint32_t(3)); }), TX(1557), Value(0.8)}; invoke(t198520, NM(76), SITE(125107), t198521, uint32_t(3)); }); });
(void)({ const Value t198523 = P14_82358; ({ const Value t198524[] = {TX(11201), TX(1414)}; invoke(t198523, NM(166), SITE(125108), t198524, uint32_t(2)); }); });
for (Walk t198525(listed({Value(41.0), Value(48.6)})); t198525.next();) { Value x_82363 = t198525.now();
{
(void)({ const Value t198526 = P14_82358; ({ const Value t198527[] = {x_82363, Value(33.6), Value(3.5)}; invoke(t198526, NM(720), SITE(125109), t198527, uint32_t(3)); }); });
(void)({ const Value t198528 = P14_82358; ({ const Value t198529[] = {({ const Value t198530[] = {x_82363, Value(33.6), Value(3.1)}; call(G.el_3653, undefined, t198530, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.9)}; invoke(t198528, NM(1753), SITE(125110), t198529, uint32_t(4)); }); });
}
}
(void)({ const Value t198531 = P14_82358; ({ const Value t198532[] = {({ const Value t198533[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3653, undefined, t198533, uint32_t(3)); }), Value(0.9), TX(2447), Value(1.0)}; invoke(t198531, NM(168), SITE(125111), t198532, uint32_t(4)); }); });
return undefined;
}
// rear 119208
Value w14086(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82395 = c[0]; 
(void)({ const Value t198727 = P14_82395; ({ const Value t198728[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t198727, NM(518), SITE(125182), t198728, uint32_t(3)); }); });
(void)({ const Value t198729 = P14_82395; ({ const Value t198730[] = {TX(11231), TX(1414)}; invoke(t198729, NM(166), SITE(125183), t198730, uint32_t(2)); }); });
(void)({ const Value t198731[] = {P14_82395, ({ const Value t198732[] = {G.S28_3672}; call(G.hull5_3650, undefined, t198732, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1957), {Value(0.13), Value(0.3)})}; call(G.shell3_3654, undefined, t198731, uint32_t(5)); });
(void)({ const Value t198733 = P14_82395; ({ const Value t198734[] = {({ const Value t198735[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3650, undefined, t198735, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.35), TX(1436), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t198733, NM(201), SITE(125184), t198734, uint32_t(4)); }); });
(void)({ const Value t198736 = P14_82395; ({ const Value t198737[] = {({ const Value t198738[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3650, undefined, t198738, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t198736, NM(168), SITE(125185), t198737, uint32_t(4)); }); });
(void)({ const Value t198739[] = {P14_82395, ({ const Value t198740[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3650, undefined, t198740, uint32_t(1)); }), ({ const Value t198741[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3650, undefined, t198741, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3655, undefined, t198739, uint32_t(6)); });
(void)({ const Value t198742 = P14_82395; ({ const Value t198743[] = {TX(11232), Value(0.55), TX(2429), Value(0.8)}; invoke(t198742, NM(1753), SITE(125186), t198743, uint32_t(4)); }); });
(void)({ const Value t198744 = P14_82395; ({ const Value t198745[] = {TX(11233), TX(1414)}; invoke(t198744, NM(76), SITE(125187), t198745, uint32_t(2)); }); });
(void)({ const Value t198746 = P14_82395; ({ const Value t198747[] = {TX(11234), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t198746, NM(1753), SITE(125188), t198747, uint32_t(4)); }); });
(void)({ const Value t198748 = P14_82395; ({ const Value t198749[] = {({ const Value t198750[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3653, undefined, t198750, uint32_t(3)); }), TX(1414)}; invoke(t198748, NM(166), SITE(125189), t198749, uint32_t(2)); }); });
(void)({ const Value t198751 = P14_82395; ({ const Value t198752[] = {TX(11235), Value(1.1), TX(1414), Value(1.0)}; invoke(t198751, NM(168), SITE(125190), t198752, uint32_t(4)); }); });
(void)({ const Value t198753 = P14_82395; ({ const Value t198754[] = {TX(11236), Value(0.7), TX(1414), Value(1.0)}; invoke(t198753, NM(168), SITE(125191), t198754, uint32_t(4)); }); });
(void)({ const Value t198755 = P14_82395; ({ const Value t198756[] = {TX(11237), Value(0.9), TX(1414), Value(1.0)}; invoke(t198755, NM(168), SITE(125192), t198756, uint32_t(4)); }); });
(void)({ const Value t198757 = P14_82395; ({ const Value t198758[] = {TX(11238), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t198757, NM(168), SITE(125193), t198758, uint32_t(4)); }); });
Value v_82396 = TX(11239);
(void)({ const Value t198759 = P14_82395; ({ const Value t198760[] = {v_82396, TX(1414)}; invoke(t198759, NM(76), SITE(125194), t198760, uint32_t(2)); }); });
{ double y_82397 = 63.4;
for (; (y_82397 < 79.0); (void)(y_82397 = (y_82397 + 2.0))) {
(void)({ const Value t198762 = P14_82395; ({ const Value t198763[] = {glue({TX(11240), Value(y_82397), TX(2426), Value(((y_82397 > 76.0) ? 78.4 : ((y_82397 > 73.0) ? 80.4 : 81.8))), TX(25), Value(y_82397)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t198762, NM(1753), SITE(125195), t198763, uint32_t(4)); }); });
} }
(void)({ const Value t198764 = P14_82395; ({ const Value t198765[] = {v_82396, Value(0.6), TX(2429), Value(0.8)}; invoke(t198764, NM(1753), SITE(125196), t198765, uint32_t(4)); }); });
(void)({ const Value t198766 = P14_82395; ({ const Value t198767[] = {TX(11241), TX(1414)}; invoke(t198766, NM(76), SITE(125197), t198767, uint32_t(2)); }); });
(void)({ const Value t198768 = P14_82395; ({ const Value t198769[] = {TX(1838), TX(11242)}; invoke(t198768, NM(225), SITE(125198), t198769, uint32_t(2)); }); });
(void)({ const Value t198770 = P14_82395; ({ const Value t198771[] = {TX(23), TX(11243)}; invoke(t198770, NM(225), SITE(125199), t198771, uint32_t(2)); }); });
{ double y_82398 = 62.4;
for (; (y_82398 < 81.0); (void)(y_82398 = (y_82398 + 1.8))) {
(void)({ const Value t198773 = P14_82395; ({ const Value t198774[] = {glue({TX(11244), Value(y_82398), TX(2426), Value(((y_82398 > 72.0) ? 71.4 : 73.0)), TX(25), Value(y_82398)}), Value(0.22), TX(1414), Value(0.32)}; invoke(t198773, NM(1753), SITE(125200), t198774, uint32_t(4)); }); });
} }
(void)({ const Value t198775 = P14_82395; ({ const Value t198776[] = {TX(11245), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t198775, NM(1754), SITE(125201), t198776, uint32_t(4)); }); });
(void)({ const Value t198777 = P14_82395; ({ const Value t198778[] = {TX(11246), TX(1406), Value(0.55)}; invoke(t198777, NM(166), SITE(125202), t198778, uint32_t(3)); }); });
(void)({ const Value t198779 = P14_82395; ({ const Value t198780[] = {TX(11246), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t198779, NM(201), SITE(125203), t198780, uint32_t(4)); }); });
(void)({ const Value t198781 = P14_82395; ({ const Value t198782[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t198781, NM(547), SITE(125204), t198782, uint32_t(4)); }); });
(void)({ const Value t198783 = P14_82395; ({ const Value t198784[] = {({ const Value t198785[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3652, undefined, t198785, uint32_t(5)); }), TX(1748)}; invoke(t198783, NM(76), SITE(125205), t198784, uint32_t(2)); }); });
(void)({ const Value t198786 = P14_82395; ({ const Value t198787[] = {({ const Value t198788[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3652, undefined, t198788, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t198786, NM(1754), SITE(125206), t198787, uint32_t(4)); }); });
(void)({ const Value t198789 = P14_82395; ({ const Value t198790[] = {({ const Value t198791[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3652, undefined, t198791, uint32_t(5)); }), TX(1414)}; invoke(t198789, NM(76), SITE(125207), t198790, uint32_t(2)); }); });
(void)({ const Value t198792 = P14_82395; ({ const Value t198793[] = {TX(2459), ({ const Value t198794[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3652, undefined, t198794, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t198792, NM(225), SITE(125208), t198793, uint32_t(3)); }); });
(void)({ const Value t198795 = P14_82395; ({ const Value t198796[] = {TX(11247), Value(0.3), TX(1414), Value(0.4)}; invoke(t198795, NM(1753), SITE(125209), t198796, uint32_t(4)); }); });
(void)({ const Value t198797 = P14_82395; ({ const Value t198798[] = {TX(11248), Value(0.4), TX(2429), Value(0.4)}; invoke(t198797, NM(168), SITE(125210), t198798, uint32_t(4)); }); });
(void)({ const Value t198799 = P14_82395; ({ const Value t198800[] = {({ const Value t198801[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3653, undefined, t198801, uint32_t(3)); }), TX(1414)}; invoke(t198799, NM(166), SITE(125211), t198800, uint32_t(2)); }); });
(void)({ const Value t198802 = P14_82395; ({ const Value t198803[] = {({ const Value t198804[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3653, undefined, t198804, uint32_t(3)); }), TX(2466)}; invoke(t198802, NM(166), SITE(125212), t198803, uint32_t(2)); }); });
(void)({ const Value t198805 = P14_82395; ({ const Value t198806[] = {TX(11249), TX(1748), Value(0.8)}; invoke(t198805, NM(166), SITE(125213), t198806, uint32_t(3)); }); });
(void)({ const Value t198807 = P14_82395; ({ const Value t198808[] = {TX(11250), Value(0.8), TX(2429), Value(0.9)}; invoke(t198807, NM(168), SITE(125214), t198808, uint32_t(4)); }); });
(void)({ const Value t198809 = P14_82395; ({ const Value t198810[] = {({ const Value t198811[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3650, undefined, t198811, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.6), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t198809, NM(201), SITE(125215), t198810, uint32_t(4)); }); });
(void)({ const Value t198812 = P14_82395; ({ const Value t198813[] = {TX(11251), Value(0.5), TX(2429), Value(0.7)}; invoke(t198812, NM(168), SITE(125216), t198813, uint32_t(4)); }); });
(void)({ const Value t198814 = P14_82395; ({ const Value t198815[] = {({ const Value t198816[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3650, undefined, t198816, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1748), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t198814, NM(201), SITE(125217), t198815, uint32_t(4)); }); });
(void)({ const Value t198817 = P14_82395; ({ const Value t198818[] = {({ const Value t198819[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3652, undefined, t198819, uint32_t(5)); }), TX(1748)}; invoke(t198817, NM(76), SITE(125218), t198818, uint32_t(2)); }); });
(void)({ const Value t198820 = P14_82395; ({ const Value t198821[] = {({ const Value t198822[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3652, undefined, t198822, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t198820, NM(76), SITE(125219), t198821, uint32_t(2)); }); });
(void)({ const Value t198823 = P14_82395; ({ const Value t198824[] = {TX(11252), TX(1414)}; invoke(t198823, NM(166), SITE(125220), t198824, uint32_t(2)); }); });
(void)({ const Value t198825 = P14_82395; ({ const Value t198826[] = {TX(11253), Value(0.5), TX(2429), Value(0.8)}; invoke(t198825, NM(168), SITE(125221), t198826, uint32_t(4)); }); });
(void)({ const Value t198827 = P14_82395; ({ const Value t198828[] = {TX(11254), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t198827, NM(166), SITE(125222), t198828, uint32_t(2)); }); });
{ double x_82399 = (-20.0);
for (; (x_82399 < 46.0); (void)(x_82399 = (x_82399 + 11.0))) {
for (Walk t198830(listed({Value(20.0), Value(22.0), Value(24.0)})); t198830.next();) { Value y_82400 = t198830.now();
(void)({ const Value t198831 = P14_82395; ({ const Value t198832[] = {glue({TX(1625), Value(x_82399), TX(25), y_82400, TX(11255)}), TX(1414)}; invoke(t198831, NM(166), SITE(125223), t198832, uint32_t(2)); }); });
}
} }
(void)({ const Value t198833 = P14_82395; ({ const Value t198834[] = {({ const Value t198835[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3652, undefined, t198835, uint32_t(5)); }), TX(1414)}; invoke(t198833, NM(166), SITE(125224), t198834, uint32_t(2)); }); });
(void)({ const Value t198836 = P14_82395; ({ const Value t198837[] = {({ const Value t198838[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3652, undefined, t198838, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t198836, NM(166), SITE(125225), t198837, uint32_t(2)); }); });
(void)({ const Value t198839 = P14_82395; ({ const Value t198840[] = {Value((-36.0)), Value(23.3), Value(3.3), Value(3.3), Value(false)}; invoke(t198839, NM(720), SITE(125226), t198840, uint32_t(5)); }); });
(void)({ const Value t198841 = P14_82395; ({ const Value t198842[] = {({ const Value t198843[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3653, undefined, t198843, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.8)}; invoke(t198841, NM(168), SITE(125227), t198842, uint32_t(4)); }); });
return undefined;
}
// q2 121571
Value f14167(Value p_83028, Value s2_83025) { 
return ({ const Value t202933 = p_83028; ({ const Value t202934[] = {Value(function(w14168, "", 1, {s2_83025}, 2))}; invoke(t202933, NM(41), SITE(126833), t202934, uint32_t(1)); }); });
}
// bonnet 123097
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83361 = c[0]; 
Value d_83362 = ({ const Value t205819[] = {TX(12625)}; call(G.shut_3569, undefined, t205819, uint32_t(1)); });
(void)({ const Value t205820 = P14_83361; ({ const Value t205821[] = {d_83362}; invoke(t205820, NM(166), SITE(127828), t205821, uint32_t(1)); }); });
(void)({ const Value t205822 = P14_83361; ({ const Value t205823[] = {d_83362, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t205822, NM(201), SITE(127829), t205823, uint32_t(4)); }); });
(void)({ const Value t205824 = P14_83361; ({ const Value t205825[] = {({ const Value t205826[] = {TX(12626)}; call(G.run4_3570, undefined, t205826, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t205824, NM(168), SITE(127830), t205825, uint32_t(4)); }); });
(void)({ const Value t205827 = P14_83361; ({ const Value t205828[] = {({ const Value t205829[] = {TX(12627)}; call(G.run4_3570, undefined, t205829, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t205827, NM(168), SITE(127831), t205828, uint32_t(4)); }); });
return undefined;
}
// draw 123864
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83651 = c[0]; Value L2_83652 = c[1]; Value X_83653 = c[2]; 
const Value t207230 = listOf(({ const Value t207229[] = {P14_83651, L2_83652, X_83653, made(SHAPE(1962), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3732, undefined, t207229, uint32_t(4)); })); Value x_83654 = element(t207230, 0.0); Value y_83655 = element(t207230, 1.0);
(void)({ const Value t207231[] = {P14_83651, ({ const Value t207232[] = {Value((num(x_83654) * 0.74)), Value(0.0), Value((num(x_83654) * 0.3)), y_83655}; call(G.between4_3742, undefined, t207232, uint32_t(4)); }), Value(0.0), y_83655, Value(0.1)}; call(G.raise_3735, undefined, t207231, uint32_t(5)); });
(void)({ const Value t207233[] = {P14_83651, ({ const Value t207234[] = {Value((num(x_83654) * 0.74)), Value(0.0), Value((num(x_83654) * 0.3)), y_83655}; call(G.two5_3740, undefined, t207234, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3734, undefined, t207233, uint32_t(4)); });
(void)({ const Value t207235[] = {P14_83651, ({ const Value t207236[] = {Value((num(x_83654) * 1.34)), Value(0.0), Value((num(x_83654) * 1.22)), Value((num(y_83655) - 8.0)), Value(3.0)}; call(G.two5_3740, undefined, t207236, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3734, undefined, t207235, uint32_t(4)); });
(void)({ const Value t207237[] = {P14_83651, Value((num(x_83654) * 1.62)), Value((num(x_83654) * 1.6)), Value(0.0), add(L2_83652, Value(20.0)), Value(5.0), Value(26.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207237, uint32_t(8)); });
(void)({ const Value t207238 = P14_83651; ({ const Value t207239[] = {glue({TX(1625), ({ const Value t207240[] = {Value((num(x_83654) * 0.3))}; call(G.N5_3728, undefined, t207240, uint32_t(1)); }), TX(25), ({ const Value t207241[] = {add(y_83655, Value(11.0))}; call(G.N5_3728, undefined, t207241, uint32_t(1)); }), TX(2426), ({ const Value t207242[] = {Value((num(x_83654) * 0.92))}; call(G.N5_3728, undefined, t207242, uint32_t(1)); }), TX(25), ({ const Value t207243[] = {add(y_83655, Value(5.0))}; call(G.N5_3728, undefined, t207243, uint32_t(1)); }), TX(2426), ({ const Value t207244[] = {Value((num(x_83654) * 0.86))}; call(G.N5_3728, undefined, t207244, uint32_t(1)); }), TX(25), ({ const Value t207245[] = {add(y_83655, Value(9.0))}; call(G.N5_3728, undefined, t207245, uint32_t(1)); }), TX(2426), ({ const Value t207246[] = {Value((num(x_83654) * 0.34))}; call(G.N5_3728, undefined, t207246, uint32_t(1)); }), TX(25), ({ const Value t207247[] = {add(y_83655, Value(15.0))}; call(G.N5_3728, undefined, t207247, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.9)}; invoke(t207238, NM(76), SITE(128327), t207239, uint32_t(3)); }); });
return undefined;
}
// D9 123995
Value f14278(double m3_83740, double w_83741, Value L2_83735) { Globals& G = *now_; 
return glue({TX(1625), ({ const Value t207497[] = {Value((m3_83740 - w_83741))}; call(G.N5_3728, undefined, t207497, uint32_t(1)); }), TX(25), ({ const Value t207498[] = {Value((num(L2_83735) - 31.0))}; call(G.N5_3728, undefined, t207498, uint32_t(1)); }), TX(2426), ({ const Value t207499[] = {Value((m3_83740 + w_83741))}; call(G.N5_3728, undefined, t207499, uint32_t(1)); }), TX(25), ({ const Value t207500[] = {Value((num(L2_83735) - 31.0))}; call(G.N5_3728, undefined, t207500, uint32_t(1)); }), TX(8303), ({ const Value t207501[] = {Value((m3_83740 + w_83741))}; call(G.N5_3728, undefined, t207501, uint32_t(1)); }), TX(25), ({ const Value t207502[] = {Value((num(L2_83735) - 20.0))}; call(G.N5_3728, undefined, t207502, uint32_t(1)); }), TX(190), ({ const Value t207503[] = {Value(m3_83740)}; call(G.N5_3728, undefined, t207503, uint32_t(1)); }), TX(25), ({ const Value t207504[] = {Value((num(L2_83735) - 19.0))}; call(G.N5_3728, undefined, t207504, uint32_t(1)); }), TX(8303), ({ const Value t207505[] = {Value((m3_83740 - w_83741))}; call(G.N5_3728, undefined, t207505, uint32_t(1)); }), TX(25), ({ const Value t207506[] = {Value((num(L2_83735) - 20.0))}; call(G.N5_3728, undefined, t207506, uint32_t(1)); }), TX(190), ({ const Value t207507[] = {Value((m3_83740 - w_83741))}; call(G.N5_3728, undefined, t207507, uint32_t(1)); }), TX(25), ({ const Value t207508[] = {Value((num(L2_83735) - 31.0))}; call(G.N5_3728, undefined, t207508, uint32_t(1)); }), TX(2427)});
}
// function 124549
Value w14374(const Call& c) { Globals& G = *now_; (void)c;   const double y_84161 = num(c.fn->held_()[0]);  const Value t208374 = listOf(c[0]); Value u_84192 = element(t208374, 0.0); 
return ({ const Value t208375[] = {Value(14.0), Value((y_84161 + 74.0)), Value((y_84161 + 95.0)), Value(f14370(u_84192)), Value(0.35)}; call(G.rounded_3758, undefined, t208375, uint32_t(5)); });
}
// back4 124999
Value f14425(Value k_84324, Value s2_84325) { 
if (!truthy(k_84324)) {
return s2_84325;
}
if (truthy(s2_84325)) {
{
(void)({ const Value t208783 = k_84324; invoke(t208783, NM(3067), SITE(129095), nullptr, uint32_t(0)); });
return s2_84325;
}
}
(void)({ const Value t208785 = ({ const Value t208784 = null; set(k_84324, NM(3070), t208784, SITE(129096)); t208784; }); set(k_84324, NM(3066), t208785, SITE(129097)); t208785; });
(void)({ const Value t208786 = k_84324; ({ const Value t208787[] = {made(SHAPE(1994), {Value(1.0)})}; invoke(t208786, NM(2335), SITE(129098), t208787, uint32_t(1)); }); });
return k_84324;
}
// sheet 125590
Value w14491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1302), SITE(129745)))) {
return get(self, NM(1302), SITE(129746));
}
Value c2_84650 = ({ const Value t209555 = ({ const Value t209553 = ({ const Value t209551 = global(NM(31), SITE(129747)); ({ const Value t209552[] = {TX(310)}; invoke(t209551, NM(604), SITE(129748), t209552, uint32_t(1)); }); }); ({ const Value t209554[] = {TX(311)}; invoke(t209553, NM(605), SITE(129749), t209554, uint32_t(1)); }); }); set(self, NM(110), t209555, SITE(129750)); t209555; });
(void)({ const Value t209558 = ({ const Value t209556 = get(self, NM(286), SITE(129751)); ({ const Value t209557[] = {Value(1024.0), Value(1024.0)}; invoke(t209556, NM(1302), SITE(129752), t209557, uint32_t(2)); }); }); set(self, NM(1302), t209558, SITE(129753)); t209558; });
for (Walk t209559(listed({Value(0.0), Value(1.0)})); t209559.next();) { Value inner2_84651 = t209559.now();
{
(void)({ const double t209560 = 512.0; set(get(c2_84650, NM(1476), SITE(129754)), NM(51), Value(t209560), SITE(129755)); t209560; });
(void)({ const double t209561 = 280.0; set(get(c2_84650, NM(1476), SITE(129756)), NM(344), Value(t209561), SITE(129757)); t209561; });
(void)({ const Value t209562 = c2_84650; ({ const Value t209563[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t209562, NM(1020), SITE(129758), t209563, uint32_t(6)); }); });
(void)f3211(({ const Value t209564[] = {c2_84650, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2529, t209564, uint32_t(3)); }), 10.3, 5.6, inner2_84651);
(void)({ const Value t209565 = get(self, NM(286), SITE(129759)); ({ const Value t209566[] = {get(self, NM(1302), SITE(129760)), get(c2_84650, NM(1476), SITE(129761)), Value((num(inner2_84651) * 512.0)), Value(744.0), Value(false)}; invoke(t209565, NM(143), SITE(129762), t209566, uint32_t(5)); }); });
}
}
(void)({ const Value t209567 = get(self, NM(286), SITE(129763)); ({ const Value t209568[] = {get(self, NM(1302), SITE(129764))}; invoke(t209567, NM(2913), SITE(129765), t209568, uint32_t(1)); }); });
return get(self, NM(1302), SITE(129766));
}
// paint 126059
Value w14523(const Call& c) { (void)c;   const Value life_84938 = c.fn->held_()[0]; const Value K_84931 = c.fn->held_()[1]; const Value a2_84951 = c.fn->held_()[2]; const Value dir_84979 = c.fn->held_()[3]; const Value air_84975 = c.fn->held_()[4]; const Value walk4_84971 = c.fn->held_()[5]; const Value pose3_84972 = c.fn->held_()[6];   
return ({ const Value t210381 = life_84938; ({ const Value t210382[] = {K_84931, ({ const Value t210383 = global(NM(2), SITE(130398)); ({ const Value t210384[] = {({ const Value t210385 = global(NM(2), SITE(130399)); ({ const Value t210386[] = {({ const Value t210387 = global(NM(2), SITE(130400)); ({ const Value t210388[] = {a2_84951}; invoke(t210387, NM(1406), SITE(130401), t210388, uint32_t(1)); }); })}; invoke(t210385, NM(1466), SITE(130402), t210386, uint32_t(1)); }); }), a2_84951, made(SHAPE(5), {dir_84979, (truthy(air_84975) ? ({ 0.0; undefined; }) : walk4_84971), pose3_84972}), (truthy(air_84975) ? made(SHAPE(2003), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t210383, NM(406), SITE(130403), t210384, uint32_t(4)); }); })}; invoke(t210381, NM(1512), SITE(130404), t210382, uint32_t(2)); }); });
}
// function 127214
Value w14624(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_85499 = c.fn->held_()[0]; const Value s2_85468 = c.fn->held_()[1]; const Value yard3_85593 = c.fn->held_()[2]; const Value alive2_85594 = c.fn->held_()[3];   
return ({ const Value t212349 = get(self, NM(1429), SITE(132205)); ({ const Value t212350[] = {self, K_85499, s2_85468, ({ Arr* t212351 = array(2); spread(t212351, yard3_85593); spread(t212351, alive2_85594); Value{t212351}; })}; invoke(t212349, NM(279), SITE(132206), t212350, uint32_t(4)); }); });
}
// function 128154
Value w14731(const Call& c) { (void)c;     Value c2_86111 = c[0]; 
return ({ const bool t213385 = (equal(get(c2_86111, NM(117), SITE(133136)), TX(12987)) || equal(get(c2_86111, NM(117), SITE(133137)), TX(12988))); t213385 ? Value(t213385) : get(c2_86111, NM(2496), SITE(133138)); });
}
// ink 128219
Value f14741(Value day17_86150, Value night10_86151, Value a2_86152, Value tone3_86135, Value glow3_86136) { Globals& G = *now_; 
return ({ const Value t213541[] = {f14739(day17_86150, night10_86151, tone3_86135, glow3_86136), a2_86152}; call(G.css5_3868, undefined, t213541, uint32_t(2)); });
}
Value w14741(const Call& c) { (void)c; const Value tone3_86135 = c.fn->held_()[0]; const Value glow3_86136 = c.fn->held_()[1]; return Value(f14741(c[0], c[1], c[2], tone3_86135, glow3_86136)); }
// top 128649
Value w14778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_86439 = c[0]; 
const Value t214137 = listOf(get(self, NM(204), SITE(133849))); Value a2_86440 = element(t214137, 0.0); Value b_86441 = element(t214137, 1.0); Value c2_86442 = element(t214137, 2.0);
if ((({ Value t214138 = element(b_86441, 0.0); (num(t214138) - num(element(a2_86440, 0.0))); }) < 1.0)) {
return ({ const Value t214139[] = {element(b_86441, 1.0), element(c2_86442, 1.0), Value(({ double t214141 = (num(u_86439) - num(element(b_86441, 0.0))); (t214141 / ({ Value t214140 = element(c2_86442, 0.0); (num(t214140) - num(element(b_86441, 0.0))); })); }))}; call(G.mix11_3906, undefined, t214139, uint32_t(3)); });
}
return (less(u_86439, element(b_86441, 0.0), 0) ? ({ const Value t214142[] = {element(a2_86440, 1.0), element(b_86441, 1.0), Value(({ double t214144 = (num(u_86439) - num(element(a2_86440, 0.0))); (t214144 / ({ Value t214143 = element(b_86441, 0.0); (num(t214143) - num(element(a2_86440, 0.0))); })); }))}; call(G.mix11_3906, undefined, t214142, uint32_t(3)); }) : ({ const Value t214145[] = {element(b_86441, 1.0), element(c2_86442, 1.0), Value(({ double t214147 = (num(u_86439) - num(element(b_86441, 0.0))); (t214147 / ({ Value t214146 = element(c2_86442, 0.0); (num(t214146) - num(element(b_86441, 0.0))); })); }))}; call(G.mix11_3906, undefined, t214145, uint32_t(3)); }));
}
// box 128701
Value w14792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_86502 = c[0]; Value h0_86503 = c[1]; Value b1_86504 = c[2]; Value h1_86505 = c[3]; Value t214232 = c[4]; if (t214232.undef()) t214232 = Value(1.0); Value r_86506 = t214232; 
double x_86507 = Jmin(num(r_86506), ((num(b1_86504) - num(b0_86502)) / 2.01)); double y_86508 = Jmin(num(r_86506), ((num(h1_86505) - num(h0_86503)) / 2.01));
return ({ const Value t214233 = listed({listed({add(b0_86502, Value(x_86507)), h0_86503}), listed({Value((num(b1_86504) - x_86507)), h0_86503}), listed({Value((num(b1_86504) - (x_86507 * 0.29))), add(h0_86503, Value((y_86508 * 0.29)))}), listed({b1_86504, add(h0_86503, Value(y_86508))}), listed({b1_86504, Value((num(h1_86505) - y_86508))}), listed({Value((num(b1_86504) - (x_86507 * 0.29))), Value((num(h1_86505) - (y_86508 * 0.29)))}), listed({Value((num(b1_86504) - x_86507)), h1_86505}), listed({add(b0_86502, Value(x_86507)), h1_86505}), listed({add(b0_86502, Value((x_86507 * 0.29))), Value((num(h1_86505) - (y_86508 * 0.29)))}), listed({b0_86502, Value((num(h1_86505) - y_86508))}), listed({b0_86502, add(h0_86503, Value(y_86508))}), listed({add(b0_86502, Value((x_86507 * 0.29))), add(h0_86503, Value((y_86508 * 0.29)))})}); ({ const Value t214234[] = {Value(function(w14793, "", 2, {}, 2))}; invoke(t214233, NM(41), SITE(133886), t214234, uint32_t(1)); }); });
}
// function 130605
Value w14945(const Call& c) { (void)c;   const Value b_87081 = c.fn->held_()[0]; const Value t_87082 = c.fn->held_()[1];  Value v_87083 = c[0]; Value i_87084 = c[1]; 
return add(v_87083, Value(((num(element(b_87081, i_87084)) - num(v_87083)) * num(t_87082))));
}
// step 130622
Value w14950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87089 = c[0]; 
const Value t216746 = self; needObject(t216746); Value D9_87090 = get(t216746, NM(840), SITE(135378)); double dt_87091 = Jmin(0.1, num(get(q2_87089, NM(2309), SITE(135379)))); double v_87092 = std::fabs(num(({ const Value t216747 = get(q2_87089, NM(150), SITE(135380)); truthy(t216747) ? t216747 : Value(0.0); }))); Value fall2_87093 = ({ const Value t216748[] = {({ Value t216751 = ({ const Value t216749 = get(q2_87089, NM(83), SITE(135381)); truthy(t216749) ? t216749 : Value(0.0); }); add(t216751, Value((0.55 * num(({ const Value t216750 = get(q2_87089, NM(209), SITE(135382)); truthy(t216750) ? t216750 : Value(0.0); }))))); })}; call(G.clamp15_3949, undefined, t216748, uint32_t(1)); }); double much2_87094 = (num(fall2_87093) * (0.45 + (v_87092 / 24.0)));
(void)({ const Value t216752 = self; const Value t216754 = get(t216752, NM(468), SITE(135383)); const Value t216755 = add(t216754, Value(({ double t216756 = (num(fall2_87093) - num(get(self, NM(468), SITE(135384)))); (t216756 * (1.0 - std::exp(((-dt_87091) / (less(fall2_87093, get(self, NM(468), SITE(135385)), 1) ? 0.8 : 2.5))))); }))); set(t216752, NM(468), t216755, SITE(135386)); t216755; });
(void)({ const Value t216757 = self; const Value t216759 = get(t216757, NM(2555), SITE(135387)); const Value t216760 = add(t216759, Value(((dt_87091 * much2_87094) * 420.0))); set(t216757, NM(2555), t216760, SITE(135388)); t216760; });
while (less(get(self, NM(2555), SITE(135389)), Value(1.0), 3)) {
{
({ const Value t216761 = self; const Value t216763 = get(t216761, NM(2555), SITE(135390)); const double t216764 = (num(t216763) - 1.0); set(t216761, NM(2555), Value(t216764), SITE(135391)); t216764; });
double i_87097 = (num(get(self, NM(97), SITE(135392))) * 6.0);
(void)({ const double t216766 = ({ Value t216765 = add(get(self, NM(97), SITE(135393)), Value(1.0)); Jmod(num(t216765), G.N6_3951); }); set(self, NM(97), Value(t216766), SITE(135394)); t216766; });
double r_87098 = chance();
(void)({ const double t216770 = ({ double t216769 = G.X0_3952; (t216769 + ({ double t216768 = chance(); (t216768 * ({ double t216767 = G.X1_3953; (t216767 - G.X0_3952); })); })); }); put(D9_87090, Value(i_87097), Value(t216770)); t216770; });
(void)({ const double t216774 = ({ double t216773 = G.Y0_3954; (t216773 + ({ double t216772 = chance(); (t216772 * ({ double t216771 = G.Y1_3955; (t216771 - G.Y0_3954); })); })); }); put(D9_87090, Value((i_87097 + 1.0)), Value(t216774)); t216774; });
(void)({ const double t216775 = ((0.19 + ((((0.4 * r_87098) * r_87098) * r_87098) * r_87098)) + (0.15 * chance())); put(D9_87090, Value((i_87097 + 2.0)), Value(t216775)); t216775; });
(void)({ const double t216776 = chance(); put(D9_87090, Value((i_87097 + 3.0)), Value(t216776)); t216776; });
(void)({ const double t216777 = 0.001; put(D9_87090, Value((i_87097 + 4.0)), Value(t216777)); t216777; });
(void)({ const double t216778 = 0.0; put(D9_87090, Value((i_87097 + 5.0)), Value(t216778)); t216778; });
}
}
if (less(get(self, NM(2555), SITE(135395)), Value(40.0), 1)) {
(void)({ const double t216779 = 0.0; set(self, NM(2555), Value(t216779), SITE(135396)); t216779; });
}
double up6_87095 = ((30.0 * Jpow((v_87092 / 25.0), 2.0)) - 9.0);
{ double i_87099 = 0.0;
for (; ({ double t216781 = i_87099; (t216781 < (G.N6_3951 * 6.0)); }); (void)(i_87099 = (i_87099 + 6.0))) {
if (less(element(D9_87090, (i_87099 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t216782 = D9_87090; const Value t216783 = Value((i_87099 + 4.0)); const Value t216784 = element(t216782, t216783); const Value t216785 = add(t216784, Value(dt_87091)); put(t216782, t216783, t216785); t216785; });
Value r_87100 = element(D9_87090, (i_87099 + 2.0)); Value loose3_87101 = ({ const Value t216786[] = {Value((num(r_87100) * (1.0 + (std::fabs(up6_87095) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_3950, undefined, t216786, uint32_t(3)); });
if (less(loose3_87101, Value(0.0), 1)) {
{
double w_87102 = ({ double t216788 = (({ double t216787 = (up6_87095 * num(loose3_87101)); (t216787 * (1.0 + (0.7 * num(element(D9_87090, (i_87099 + 3.0)))))); }) * dt_87091); (t216788 * (1.0 + (2.2 * num(r_87100)))); });
(void)({ const Value t216789 = D9_87090; const Value t216790 = Value((i_87099 + 1.0)); const Value t216791 = element(t216789, t216790); const Value t216792 = add(t216791, Value(w_87102)); put(t216789, t216790, t216792); t216792; });
(void)({ const Value t216793 = D9_87090; const Value t216794 = Value(i_87099); const Value t216795 = element(t216793, t216794); const Value t216796 = add(t216795, Value(({ double t216798 = ((std::sin(({ double t216797 = (num(element(D9_87090, (i_87099 + 1.0))) * 1.3); (t216797 + (num(element(D9_87090, (i_87099 + 3.0))) * 40.0)); })) * std::fabs(w_87102)) * 0.22); (t216798 + ((num(element(D9_87090, i_87099)) * 0.006) * Jmax(0.0, w_87102))); }))); put(t216793, t216794, t216796); t216796; });
(void)({ double t216801 = (i_87099 + 5.0); ({ const Value t216800 = ({ const Value t216799[] = {Value(((w_87102 / Jmax(dt_87091, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp15_3949, undefined, t216799, uint32_t(3)); }); put(D9_87090, Value(t216801), t216800); t216800; }); });
(void)({ const Value t216802 = D9_87090; const Value t216803 = Value((i_87099 + 2.0)); const Value t216804 = element(t216802, t216803); const double t216805 = (num(t216804) - (std::fabs(w_87102) * 0.0035)); put(t216802, t216803, Value(t216805)); t216805; });
}
} else {
(void)({ const double t216806 = 0.0; put(D9_87090, Value((i_87099 + 5.0)), Value(t216806)); t216806; });
}
if ((((({ Value t216807 = element(D9_87090, (i_87099 + 1.0)); less(t216807, Value((G.Y1_3955 + 2.0)), 1); }) || ({ Value t216808 = element(D9_87090, (i_87099 + 1.0)); less(t216808, Value((G.Y0_3954 - 3.0)), 0); })) || less(element(D9_87090, (i_87099 + 4.0)), Value(26.0), 1)) || (less(element(D9_87090, (i_87099 + 2.0)), Value(0.1), 0) && less(element(D9_87090, (i_87099 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t216809 = 0.0; put(D9_87090, Value((i_87099 + 2.0)), Value(t216809)); t216809; });
}
}
}
} }
if (!truthy(get(self, NM(898), SITE(135397)))) {
{
(void)({ const Value t216810 = self; const Value t216812 = get(t216810, NM(438), SITE(135398)); const double t216813 = (num(t216812) - dt_87091); set(t216810, NM(438), Value(t216813), SITE(135399)); t216813; });
if ((less(get(self, NM(468), SITE(135400)), Value(0.03), 1) && less(get(self, NM(438), SITE(135401)), Value(0.0), 2))) {
(void)({ const double t216814 = 1.0; set(self, NM(898), Value(t216814), SITE(135402)); t216814; });
}
}
}
Value was_87096 = get(self, NM(6), SITE(135403));
if (truthy(get(self, NM(898), SITE(135404)))) {
{
double T4_87103 = (less(get(self, NM(468), SITE(135405)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t216816 = add(({ const Value t216815 = get(self, NM(104), SITE(135406)); truthy(t216815) ? t216815 : Value(0.0); }), Value((dt_87091 / T4_87103))); set(self, NM(104), t216816, SITE(135407)); t216816; });
if (less(get(self, NM(104), SITE(135408)), Value(1.0), 3)) {
{
(void)({ const double t216817 = 0.0; set(self, NM(104), Value(t216817), SITE(135409)); t216817; });
(void)({ const double t216818 = 0.0; set(self, NM(6), Value(t216818), SITE(135410)); t216818; });
(void)({ const double t216819 = 0.0; set(self, NM(898), Value(t216819), SITE(135411)); t216819; });
(void)({ const double t216820 = (less(get(self, NM(468), SITE(135413)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(468), SITE(135412))))))); set(self, NM(438), Value(t216820), SITE(135414)); t216820; });
}
} else {
(void)({ const double t216822 = (0.5 - (0.5 * std::cos(({ Value t216821 = get(self, NM(104), SITE(135415)); (num(t216821) * G.TAU59_3956); })))); set(self, NM(6), Value(t216822), SITE(135416)); t216822; });
}
}
}
if (!equal(get(self, NM(6), SITE(135417)), was_87096)) {
{
double a2_87104 = (Jmin(num(get(self, NM(6), SITE(135418))), num(was_87096)) - 0.004); double b_87105 = (Jmax(num(get(self, NM(6), SITE(135419))), num(was_87096)) + 0.004);
for (Walk t216823(({ const Value t216825 = self; ({ const Value t216826[] = {get(q2_87089, NM(91), SITE(135420))}; invoke(t216825, NM(1086), SITE(135421), t216826, uint32_t(1)); }); })); t216823.next();) { const Value t216824 = listOf(t216823.now()); Value fx2_87106 = element(t216824, 0.0); Value fy2_87107 = element(t216824, 1.0); Value r0_87108 = element(t216824, 2.0); Value r12_87109 = element(t216824, 3.0); Value dir_87110 = element(t216824, 4.0); Value u0_87111 = element(t216824, 5.0); Value u1_87112 = element(t216824, 6.0);
{
double lo_87113 = ({ Value t216827 = add(u0_87111, Value(((num(u1_87112) - num(u0_87111)) * a2_87104))); (num(t216827) * G.RAD9_3957); }); double hi_87114 = ({ Value t216828 = add(u0_87111, Value(((num(u1_87112) - num(u0_87111)) * b_87105))); (num(t216828) * G.RAD9_3957); });
{ double i_87115 = 0.0;
for (; ({ double t216830 = i_87115; (t216830 < (G.N6_3951 * 6.0)); }); (void)(i_87115 = (i_87115 + 6.0))) {
if (less(element(D9_87090, (i_87115 + 2.0)), Value(0.0), 1)) {
{
double x_87116 = ((num(element(D9_87090, i_87115)) - num(fx2_87106)) * num(dir_87110)); double y_87117 = (num(element(D9_87090, (i_87115 + 1.0))) - num(fy2_87107)); double d_87118 = Jhypot(x_87116, y_87117);
if ((less(Value(d_87118), r0_87108, 0) || less(Value(d_87118), r12_87109, 1))) {
continue;
}
double w_87119 = std::atan2(y_87117, x_87116);
if (((w_87119 >= lo_87113) && (w_87119 <= hi_87114))) {
(void)({ const double t216831 = 0.0; put(D9_87090, Value((i_87115 + 2.0)), Value(t216831)); t216831; });
}
}
}
} }
}
}
}
}
return undefined;
}
// clamp18 131098
Value w14978(const Call& c) { (void)c;     Value x_87273 = c[0]; Value t217091 = c[1]; if (t217091.undef()) t217091 = Value(0.0); Value a2_87274 = t217091; Value t217092 = c[2]; if (t217092.undef()) t217092 = Value(1.0); Value b_87275 = t217092; 
return (less(x_87273, a2_87274, 0) ? a2_87274 : (less(x_87273, b_87275, 1) ? b_87275 : x_87273));
}
// next 131479
Value w15027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217410 = get(self, NM(94), SITE(135701)); ({ const Value t217411[] = {get(self, NM(64), SITE(135702))}; invoke(t217410, NM(162), SITE(135703), t217411, uint32_t(1)); }); });
(void)({ const Value t217412 = get(self, NM(0), SITE(135704)); set(self, NM(304), t217412, SITE(135705)); t217412; });
(void)({ const Value t217413 = get(self, NM(625), SITE(135706)); set(self, NM(3226), t217413, SITE(135707)); t217413; });
({ const Value t217414 = self; const Value t217416 = get(t217414, NM(117), SITE(135708)); const double t217417 = (num(t217416) + 1.0); set(t217414, NM(117), Value(t217417), SITE(135709)); t217417; });
(void)({ const double t217418 = 0.0; set(self, NM(104), Value(t217418), SITE(135710)); t217418; });
Value p_87414 = ({ const Value t217420 = ({ Value t217419 = get(self, NM(529), SITE(135711)); element(t217419, get(self, NM(117), SITE(135712))); }); set(self, NM(584), t217420, SITE(135713)); t217420; });
if (truthy(({ const Value t217421 = p_87414; !truthy(t217421) ? t217421 : Value(equal(get(p_87414, NM(898), SITE(135714)), TX(52))); }))) {
(void)({ const Value t217422 = self; ({ const Value t217423[] = {p_87414}; invoke(t217422, NM(424), SITE(135715), t217423, uint32_t(1)); }); });
}
return undefined;
}
// seam 133259
Value w15125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_88131 = ({ const Value t219861 = get(self, NM(1002), SITE(137859)); truthy(t219861) ? t219861 : G.FILL2_3981; }); double l_88132 = (equal(element(c2_88131, 0.0), TX(1331)) ? (({ double t219872 = ({ double t219868 = (num(({ const Value t219862[] = {({ const Value t219863 = c2_88131; ({ const Value t219864[] = {Value(1.0), Value(3.0)}; invoke(t219863, NM(197), SITE(137861), t219864, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(137860)), undefined, t219862, uint32_t(2)); })) * 0.3); (t219868 + (num(({ const Value t219865[] = {({ const Value t219866 = c2_88131; ({ const Value t219867[] = {Value(3.0), Value(5.0)}; invoke(t219866, NM(197), SITE(137863), t219867, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(137862)), undefined, t219865, uint32_t(2)); })) * 0.59)); }); (t219872 + (num(({ const Value t219869[] = {({ const Value t219870 = c2_88131; ({ const Value t219871[] = {Value(5.0), Value(7.0)}; invoke(t219870, NM(197), SITE(137865), t219871, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(137864)), undefined, t219869, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_88132 < 0.15) ? TX(13315) : TX(2543));
}
// bits 133422
Value w15144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88243 = c[0]; Value v_88244 = c[1]; Value layer_88245 = c[2]; 
Value B12_88246 = get(self, NM(777), SITE(138084)); Value k_88247 = get(v_88244, NM(117), SITE(138085)); Value y_88248 = get(v_88244, NM(33), SITE(138086));
(void)({ const double t220113 = 1.0; set(x_88243, NM(144), Value(t220113), SITE(138087)); t220113; });
(void)({ const Value t220114 = TX(72); set(x_88243, NM(138), t220114, SITE(138088)); t220114; });
{ double i_88249 = 0.0;
for (; ({ double t220116 = i_88249; less(Value(t220116), lengthOf(B12_88246, SITE(138089)), 0); }); (void)(i_88249 = (i_88249 + 11.0))) {
if (less(element(B12_88246, (i_88249 + 9.0)), Value(0.0), 1)) {
{
Value X_88250 = ({ const Value t220117 = v_88244; ({ const Value t220118[] = {element(B12_88246, i_88249)}; invoke(t220117, NM(90), SITE(138090), t220118, uint32_t(1)); }); }); Value ty_88251 = element(B12_88246, (i_88249 + 8.0));
if (((less(X_88250, Value((-20.0)), 0) || less(X_88250, add(get(v_88244, NM(30), SITE(138091)), Value(20.0)), 1)) || !equal(Value((equal(ty_88251, get(G.BIT_3280, NM(727), SITE(138092))) ? 0.0 : 1.0)), layer_88245))) {
continue;
}
double Y_88252 = (num(y_88248) - (num(element(B12_88246, (i_88249 + 1.0))) * num(k_88247))); double a2_88253 = Jmax(1.0, (num(element(B12_88246, (i_88249 + 6.0))) * num(k_88247))); double b_88254 = Jmax(0.8, (num(element(B12_88246, (i_88249 + 7.0))) * num(k_88247)));
(void)({ const Value t220119 = x_88243; invoke(t220119, NM(54), SITE(138093), nullptr, uint32_t(0)); });
(void)({ const Value t220120 = x_88243; ({ const Value t220121[] = {X_88250, Value(Y_88252)}; invoke(t220120, NM(165), SITE(138094), t220121, uint32_t(2)); }); });
Value T4_88255 = ({ const Value t220122 = get(self, NM(256), SITE(138095)); truthy(t220122) ? t220122 : Value(function(w15145, "", 1, {}, 2)); });
(void)({ const Value t220123 = G.EDGE4_4021; set(x_88243, NM(140), t220123, SITE(138096)); t220123; });
(void)({ const double t220124 = 0.8; set(x_88243, NM(144), Value(t220124), SITE(138097)); t220124; });
(void)({ const Value t220128 = ((((equal(ty_88251, get(G.BIT_3280, NM(2973), SITE(138099))) || equal(ty_88251, get(G.BIT_3280, NM(555), SITE(138100)))) || equal(ty_88251, get(G.BIT_3280, NM(656), SITE(138101)))) || equal(ty_88251, get(G.BIT_3280, NM(2978), SITE(138102)))) ? ({ const Value t220125 = get(self, NM(1002), SITE(138098)); truthy(t220125) ? t220125 : TX(3756); }) : ({ const Value t220126[] = {({ const Value t220127 = element(G.BITCOL_4050, ty_88251); truthy(t220127) ? t220127 : TX(3756); })}; call(T4_88255, undefined, t220126, uint32_t(1)); })); set(x_88243, NM(49), t220128, SITE(138103)); t220128; });
(void)({ const Value t220129 = x_88243; invoke(t220129, NM(141), SITE(138104), nullptr, uint32_t(0)); });
if (((equal(ty_88251, get(G.BIT_3280, NM(570), SITE(138105))) || equal(ty_88251, get(G.BIT_3280, NM(57), SITE(138106)))) || equal(ty_88251, get(G.BIT_3280, NM(518), SITE(138107))))) {
{
Value st4_88257 = element(B12_88246, (i_88249 + 9.0)); Value left_88258 = (equal(st4_88257, Value(2.0)) ? ({ const Value t220130[] = {Value(((2.3 - num(element(B12_88246, (i_88249 + 10.0)))) / 2.3))}; call(G.clamp18_3983, undefined, t220130, uint32_t(1)); }) : Value((equal(st4_88257, Value(3.0)) ? 0.0 : 1.0))); double tilt2_88259 = (equal(st4_88257, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_88258)) * 0.9))); Value q2_88260 = element(B12_88246, (i_88249 + 4.0));
if (less(st4_88257, Value(1.0), 1)) {
{
if (equal(st4_88257, Value(2.0))) {
(void)({ const Value t220131 = x_88243; ({ const Value t220132[] = {Value(0.0), Value((a2_88253 * (1.0 - tilt2_88259)))}; invoke(t220131, NM(165), SITE(138108), t220132, uint32_t(2)); }); });
}
(void)({ const Value t220133 = x_88243; ({ const Value t220134[] = {Value((((std::cos(num(q2_88260)) * 0.5) * (1.0 - tilt2_88259)) * num(left_88258)))}; invoke(t220133, NM(531), SITE(138109), t220134, uint32_t(1)); }); });
}
}
if (equal(ty_88251, get(G.BIT_3280, NM(57), SITE(138110)))) {
{
(void)({ const Value t220135 = x_88243; ({ const Value t220136[] = {Value(1.0), Value(tilt2_88259)}; invoke(t220135, NM(137), SITE(138111), t220136, uint32_t(2)); }); });
(void)f4444(x_88243, Value(0.0), 0.0, a2_88253, (equal(st4_88257, Value(1.0)) ? (-num(q2_88260)) : (num(q2_88260) * 0.15)));
(void)({ const Value t220137 = x_88243; ({ const Value t220138[] = {TX(201)}; invoke(t220137, NM(143), SITE(138112), t220138, uint32_t(1)); }); });
(void)({ const Value t220139 = x_88243; invoke(t220139, NM(145), SITE(138113), nullptr, uint32_t(0)); });
(void)({ const Value t220140 = x_88243; invoke(t220140, NM(61), SITE(138114), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_88251, get(G.BIT_3280, NM(518), SITE(138115)))) {
{
(void)({ const Value t220141 = x_88243; ({ const Value t220142[] = {Value(0.0), Value(0.0), Value(a2_88253), Value((a2_88253 * tilt2_88259)), Value(0.0), Value(0.0), Value(G.TAU61_3977)}; invoke(t220141, NM(142), SITE(138116), t220142, uint32_t(7)); }); });
(void)({ const Value t220144 = ({ const Value t220143[] = {TX(227)}; call(T4_88255, undefined, t220143, uint32_t(1)); }); set(x_88243, NM(49), t220144, SITE(138117)); t220144; });
(void)({ const Value t220145 = x_88243; invoke(t220145, NM(143), SITE(138118), nullptr, uint32_t(0)); });
(void)({ const Value t220146 = x_88243; invoke(t220146, NM(145), SITE(138119), nullptr, uint32_t(0)); });
(void)({ const Value t220147 = x_88243; invoke(t220147, NM(141), SITE(138120), nullptr, uint32_t(0)); });
(void)({ const Value t220149 = ({ const Value t220148[] = {TX(3634)}; call(T4_88255, undefined, t220148, uint32_t(1)); }); set(x_88243, NM(49), t220149, SITE(138121)); t220149; });
(void)({ const Value t220150 = x_88243; ({ const Value t220151[] = {Value(0.66), Value(0.66)}; invoke(t220150, NM(137), SITE(138122), t220151, uint32_t(2)); }); });
}
}
(void)({ const Value t220152 = x_88243; ({ const Value t220153[] = {Value(0.0), Value(0.0), Value(a2_88253), Value((a2_88253 * tilt2_88259)), Value(0.0), Value(0.0), Value(G.TAU61_3977)}; invoke(t220152, NM(142), SITE(138123), t220153, uint32_t(7)); }); });
(void)({ const Value t220154 = x_88243; invoke(t220154, NM(143), SITE(138124), nullptr, uint32_t(0)); });
(void)({ const Value t220155 = x_88243; invoke(t220155, NM(145), SITE(138125), nullptr, uint32_t(0)); });
(void)({ const Value t220156 = x_88243; invoke(t220156, NM(141), SITE(138126), nullptr, uint32_t(0)); });
{ double n3_88261 = 0.0;
for (; (n3_88261 < 5.0); (n3_88261 = (n3_88261 + 1.0))) {
{
double e_88262 = ({ double t220159 = (equal(st4_88257, Value(1.0)) ? (-num(q2_88260)) : (num(q2_88260) * 0.15)); (t220159 + (({ double t220158 = n3_88261; (t220158 * G.TAU61_3977); }) / 5.0)); });
(void)({ const Value t220160 = x_88243; ({ const Value t220161[] = {Value(0.0), Value(0.0)}; invoke(t220160, NM(148), SITE(138127), t220161, uint32_t(2)); }); });
(void)({ const Value t220162 = x_88243; ({ const Value t220163[] = {Value(((std::cos(e_88262) * a2_88253) * 0.8)), Value((((std::sin(e_88262) * a2_88253) * 0.8) * tilt2_88259))}; invoke(t220162, NM(147), SITE(138128), t220163, uint32_t(2)); }); });
}
} }
(void)({ const double t220164 = 0.7; set(x_88243, NM(163), Value(t220164), SITE(138129)); t220164; });
(void)({ const Value t220165 = x_88243; invoke(t220165, NM(145), SITE(138130), nullptr, uint32_t(0)); });
(void)({ const Value t220166 = x_88243; invoke(t220166, NM(61), SITE(138131), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t220167 = x_88243; ({ const Value t220168[] = {Value((-num(element(B12_88246, (i_88249 + 4.0)))))}; invoke(t220167, NM(531), SITE(138132), t220168, uint32_t(1)); }); });
if (equal(ty_88251, get(G.BIT_3280, NM(727), SITE(138133)))) {
{
(void)({ const Value t220169 = x_88243; ({ const Value t220170[] = {Value(0.0), Value(0.0), Value(a2_88253), Value(0.0), Value(G.TAU61_3977)}; invoke(t220169, NM(158), SITE(138134), t220170, uint32_t(5)); }); });
(void)({ const Value t220171 = x_88243; ({ const Value t220172[] = {Value((a2_88253 * 0.55)), Value(0.0)}; invoke(t220171, NM(148), SITE(138135), t220172, uint32_t(2)); }); });
(void)({ const Value t220173 = x_88243; ({ const Value t220174[] = {Value(0.0), Value(0.0), Value((a2_88253 * 0.55)), Value(0.0), Value(G.TAU61_3977)}; invoke(t220173, NM(158), SITE(138136), t220174, uint32_t(5)); }); });
}
} else {
if (equal(ty_88251, get(G.BIT_3280, NM(236), SITE(138137)))) {
{
(void)({ const Value t220175 = x_88243; ({ const Value t220176[] = {Value((-a2_88253)), Value(0.0)}; invoke(t220175, NM(148), SITE(138138), t220176, uint32_t(2)); }); });
(void)({ const Value t220177 = x_88243; ({ const Value t220178[] = {Value((a2_88253 * 0.4)), Value((-b_88254))}; invoke(t220177, NM(147), SITE(138139), t220178, uint32_t(2)); }); });
(void)({ const Value t220179 = x_88243; ({ const Value t220180[] = {Value(a2_88253), Value((b_88254 * 0.6))}; invoke(t220179, NM(147), SITE(138140), t220180, uint32_t(2)); }); });
(void)({ const Value t220181 = x_88243; invoke(t220181, NM(146), SITE(138141), nullptr, uint32_t(0)); });
(void)({ const Value t220182 = TX(13322); set(x_88243, NM(140), t220182, SITE(138142)); t220182; });
(void)({ const double t220183 = 0.5; set(x_88243, NM(144), Value(t220183), SITE(138143)); t220183; });
}
} else {
if (equal(ty_88251, get(G.BIT_3280, NM(2973), SITE(138144)))) {
{
(void)({ const Value t220184 = x_88243; ({ const Value t220185[] = {Value((-a2_88253)), Value((-b_88254))}; invoke(t220184, NM(148), SITE(138145), t220185, uint32_t(2)); }); });
(void)({ const Value t220186 = x_88243; ({ const Value t220187[] = {Value((a2_88253 * 0.5)), Value(((-b_88254) * 0.7))}; invoke(t220186, NM(147), SITE(138146), t220187, uint32_t(2)); }); });
(void)({ const Value t220188 = x_88243; ({ const Value t220189[] = {Value(a2_88253), Value((b_88254 * 0.4))}; invoke(t220188, NM(147), SITE(138147), t220189, uint32_t(2)); }); });
(void)({ const Value t220190 = x_88243; ({ const Value t220191[] = {Value(((-a2_88253) * 0.4)), Value(b_88254)}; invoke(t220190, NM(147), SITE(138148), t220191, uint32_t(2)); }); });
(void)({ const Value t220192 = x_88243; invoke(t220192, NM(146), SITE(138149), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_88251, get(G.BIT_3280, NM(692), SITE(138150)))) {
{
(void)({ const Value t220193 = x_88243; ({ const Value t220194[] = {Value(((-a2_88253) * 0.5)), Value(0.0), Value((a2_88253 * 0.16)), Value(0.0), Value(G.TAU61_3977)}; invoke(t220193, NM(158), SITE(138151), t220194, uint32_t(5)); }); });
(void)({ const Value t220195 = x_88243; ({ const Value t220196[] = {Value(((-a2_88253) * 0.34)), Value(0.0)}; invoke(t220195, NM(148), SITE(138152), t220196, uint32_t(2)); }); });
(void)({ const Value t220197 = x_88243; ({ const Value t220198[] = {Value((a2_88253 * 0.3)), Value(0.0)}; invoke(t220197, NM(147), SITE(138153), t220198, uint32_t(2)); }); });
(void)({ const Value t220199 = x_88243; ({ const Value t220200[] = {Value(((a2_88253 * 0.52) + ((a2_88253 * 0.24) * std::cos((-0.8))))), Value(((a2_88253 * 0.24) * std::sin((-0.8))))}; invoke(t220199, NM(148), SITE(138154), t220200, uint32_t(2)); }); });
(void)({ const Value t220201 = x_88243; ({ const Value t220202[] = {Value((a2_88253 * 0.52)), Value(0.0), Value((a2_88253 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t220201, NM(158), SITE(138155), t220202, uint32_t(6)); }); });
}
} else {
if (equal(ty_88251, get(G.BIT_3280, NM(3262), SITE(138156)))) {
{
(void)({ const Value t220203 = x_88243; ({ const Value t220204[] = {Value(((-a2_88253) * 0.5)), Value(((-b_88254) * 0.5)), Value(a2_88253), Value(b_88254)}; invoke(t220203, NM(235), SITE(138157), t220204, uint32_t(4)); }); });
(void)({ const Value t220205 = x_88243; ({ const Value t220206[] = {Value(((-a2_88253) * 0.5)), Value(((-b_88254) * 0.2))}; invoke(t220205, NM(148), SITE(138158), t220206, uint32_t(2)); }); });
(void)({ const Value t220207 = x_88243; ({ const Value t220208[] = {Value((a2_88253 * 0.5)), Value(((-b_88254) * 0.2))}; invoke(t220207, NM(147), SITE(138159), t220208, uint32_t(2)); }); });
}
} else {
if (equal(ty_88251, get(G.BIT_3280, NM(2978), SITE(138160)))) {
{
(void)({ const Value t220209 = x_88243; ({ const Value t220210[] = {Value(((-a2_88253) * 0.5)), Value((b_88254 * 0.5))}; invoke(t220209, NM(148), SITE(138161), t220210, uint32_t(2)); }); });
(void)({ const Value t220211 = x_88243; ({ const Value t220212[] = {Value(0.0), Value(((-b_88254) * 1.4)), Value((a2_88253 * 0.5)), Value((b_88254 * 0.5))}; invoke(t220211, NM(329), SITE(138162), t220212, uint32_t(4)); }); });
(void)({ const Value t220213 = x_88243; ({ const Value t220214[] = {Value(0.0), Value(((-b_88254) * 0.3)), Value(((-a2_88253) * 0.5)), Value((b_88254 * 0.5))}; invoke(t220213, NM(329), SITE(138163), t220214, uint32_t(4)); }); });
}
} else {
if (equal(ty_88251, get(G.BIT_3280, NM(656), SITE(138164)))) {
{
(void)({ const Value t220215 = x_88243; ({ const Value t220216[] = {Value(((-a2_88253) * 0.5)), Value(((-b_88254) * 0.5))}; invoke(t220215, NM(148), SITE(138165), t220216, uint32_t(2)); }); });
(void)({ const Value t220217 = x_88243; ({ const Value t220218[] = {Value((a2_88253 * 0.5)), Value(((-b_88254) * 0.05))}; invoke(t220217, NM(147), SITE(138166), t220218, uint32_t(2)); }); });
(void)({ const Value t220219 = x_88243; ({ const Value t220220[] = {Value((a2_88253 * 0.5)), Value((b_88254 * 0.2))}; invoke(t220219, NM(147), SITE(138167), t220220, uint32_t(2)); }); });
(void)({ const Value t220221 = x_88243; ({ const Value t220222[] = {Value(((-a2_88253) * 0.5)), Value((b_88254 * 0.5))}; invoke(t220221, NM(147), SITE(138168), t220222, uint32_t(2)); }); });
(void)({ const Value t220223 = x_88243; invoke(t220223, NM(146), SITE(138169), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_88251, get(G.BIT_3280, NM(1389), SITE(138170)))) {
{
(void)({ const Value t220224 = x_88243; ({ const Value t220225[] = {Value(((-a2_88253) * 0.5)), Value(0.0)}; invoke(t220224, NM(148), SITE(138171), t220225, uint32_t(2)); }); });
(void)({ const Value t220226 = x_88243; ({ const Value t220227[] = {Value(0.0), Value((-b_88254)), Value((a2_88253 * 0.5)), Value(((-b_88254) * 0.3))}; invoke(t220226, NM(329), SITE(138172), t220227, uint32_t(4)); }); });
(void)({ const Value t220228 = x_88243; ({ const Value t220229[] = {Value((a2_88253 * 0.42)), Value((b_88254 * 0.3))}; invoke(t220228, NM(147), SITE(138173), t220229, uint32_t(2)); }); });
(void)({ const Value t220230 = x_88243; ({ const Value t220231[] = {Value(0.0), Value((b_88254 * 0.5)), Value(((-a2_88253) * 0.5)), Value(0.0)}; invoke(t220230, NM(329), SITE(138174), t220231, uint32_t(4)); }); });
}
} else {
if (equal(ty_88251, get(G.BIT_3280, NM(1150), SITE(138175)))) {
{
(void)({ Value t220232 = element(B12_88246, (i_88249 + 4.0)); double t220233 = i_88249; f4441(x_88243, a2_88253, b_88254, t220232, t220233, k_88247, T4_88255, get(self, NM(1179), SITE(138176))); });
(void)({ const Value t220234 = x_88243; invoke(t220234, NM(61), SITE(138177), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_88251, get(G.BIT_3280, NM(3263), SITE(138178)))) {
{
(void)({ const Value t220235 = x_88243; ({ const Value t220236[] = {Value(((-a2_88253) * 0.5)), Value(0.0)}; invoke(t220235, NM(148), SITE(138179), t220236, uint32_t(2)); }); });
(void)({ const Value t220237 = x_88243; ({ const Value t220238[] = {Value(((-a2_88253) * 0.1)), Value(((-a2_88253) * 0.3)), Value((a2_88253 * 0.1)), Value(0.0)}; invoke(t220237, NM(329), SITE(138180), t220238, uint32_t(4)); }); });
(void)({ const Value t220239 = x_88243; ({ const Value t220240[] = {Value((a2_88253 * 0.3)), Value((a2_88253 * 0.2)), Value((a2_88253 * 0.5)), Value(((-a2_88253) * 0.05))}; invoke(t220239, NM(329), SITE(138181), t220240, uint32_t(4)); }); });
(void)({ const Value t220241 = TX(72); set(x_88243, NM(139), t220241, SITE(138182)); t220241; });
(void)({ const double t220242 = 1.4; set(x_88243, NM(144), Value(t220242), SITE(138183)); t220242; });
(void)({ const Value t220244 = ({ const Value t220243[] = {TX(1615)}; call(T4_88255, undefined, t220243, uint32_t(1)); }); set(x_88243, NM(140), t220244, SITE(138184)); t220244; });
(void)({ const Value t220245 = x_88243; invoke(t220245, NM(145), SITE(138185), nullptr, uint32_t(0)); });
(void)({ const Value t220246 = x_88243; invoke(t220246, NM(61), SITE(138186), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t220247 = x_88243; ({ const Value t220248[] = {Value(((-a2_88253) * 0.5)), Value(((-b_88254) * 0.5)), Value(a2_88253), Value(b_88254)}; invoke(t220247, NM(235), SITE(138187), t220248, uint32_t(4)); }); });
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
(void)({ const Value t220249 = x_88243; invoke(t220249, NM(143), SITE(138188), nullptr, uint32_t(0)); });
(void)({ const Value t220250 = x_88243; invoke(t220250, NM(145), SITE(138189), nullptr, uint32_t(0)); });
(void)({ const Value t220251 = x_88243; invoke(t220251, NM(61), SITE(138190), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// strip4 134099
Value w15185(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_88586 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_88582 = c.fn->held_()[1]; const Value A3_88577 = c.fn->held_()[2]; const Value q2_88578 = c.fn->held_()[3]; const Value e_88583 = c.fn->held_()[4];  Value x02_88591 = c[0]; Value z0_88592 = c[1]; Value x12_88593 = c[2]; Value z1_88594 = c[3]; Value w_88595 = c[4]; Value c2_88596 = c[5]; Value a2_88597 = c[6]; 
if (({ Value t221160 = add(j_88586->v, Value(54.0)); less(t221160, lengthOf(l_88582, SITE(139011)), 1); })) {
return undefined;
}
double n3_88598 = ({ const double t221162 = ({ double t221161 = (num(x12_88593) - num(x02_88591)); Jhypot(t221161, (num(z1_88594) - num(z0_88592))); }); truthy(t221162) ? t221162 : 1.0; }); double ox_88599 = (((-(num(z1_88594) - num(z0_88592))) / n3_88598) * num(w_88595)); double oz_88600 = (((num(x12_88593) - num(x02_88591)) / n3_88598) * num(w_88595)); Value p_88601 = listed({({ const Value t221163 = self; ({ const Value t221164[] = {A3_88577, q2_88578, Value((num(x02_88591) - ox_88599)), Value((num(z0_88592) - oz_88600)), Value(0.022)}; invoke(t221163, NM(6), SITE(139012), t221164, uint32_t(5)); }); }), ({ const Value t221165 = self; ({ const Value t221166[] = {A3_88577, q2_88578, Value((num(x12_88593) - ox_88599)), Value((num(z1_88594) - oz_88600)), Value(0.022)}; invoke(t221165, NM(6), SITE(139013), t221166, uint32_t(5)); }); }), ({ const Value t221167 = self; ({ const Value t221168[] = {A3_88577, q2_88578, add(x12_88593, Value(ox_88599)), add(z1_88594, Value(oz_88600)), Value(0.022)}; invoke(t221167, NM(6), SITE(139014), t221168, uint32_t(5)); }); }), ({ const Value t221169 = self; ({ const Value t221170[] = {A3_88577, q2_88578, add(x02_88591, Value(ox_88599)), add(z0_88592, Value(oz_88600)), Value(0.022)}; invoke(t221169, NM(6), SITE(139015), t221170, uint32_t(5)); }); })});
for (Walk t221171(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t221171.next();) { const Value t221172 = listOf(t221171.now()); Value i_88602 = element(t221172, 0.0); Value v_88603 = element(t221172, 1.0);
{
(void)({ double t221176 = ({ const double t221174 = num(j_88586->v); j_88586->v = Value((t221174 + 1.0)); t221174; }); ({ const double t221175 = ({ Value t221173 = element(element(p_88601, i_88602), 0.0); (num(t221173) - num(element(e_88583, 0.0))); }); put(l_88582, Value(t221176), Value(t221175)); t221175; }); });
(void)({ double t221180 = ({ const double t221178 = num(j_88586->v); j_88586->v = Value((t221178 + 1.0)); t221178; }); ({ const double t221179 = ({ Value t221177 = element(element(p_88601, i_88602), 1.0); (num(t221177) - num(element(e_88583, 1.0))); }); put(l_88582, Value(t221180), Value(t221179)); t221179; }); });
(void)({ double t221184 = ({ const double t221182 = num(j_88586->v); j_88586->v = Value((t221182 + 1.0)); t221182; }); ({ const double t221183 = ({ Value t221181 = element(element(p_88601, i_88602), 2.0); (num(t221181) - num(element(e_88583, 2.0))); }); put(l_88582, Value(t221184), Value(t221183)); t221183; }); });
(void)({ const double t221186 = 0.0; put(l_88582, Value(({ const double t221185 = num(j_88586->v); j_88586->v = Value((t221185 + 1.0)); t221185; })), Value(t221186)); t221186; });
(void)({ const Value t221188 = v_88603; put(l_88582, Value(({ const double t221187 = num(j_88586->v); j_88586->v = Value((t221187 + 1.0)); t221187; })), t221188); t221188; });
(void)({ double t221191 = ({ const double t221189 = num(j_88586->v); j_88586->v = Value((t221189 + 1.0)); t221189; }); ({ const Value t221190 = element(c2_88596, 0.0); put(l_88582, Value(t221191), t221190); t221190; }); });
(void)({ double t221194 = ({ const double t221192 = num(j_88586->v); j_88586->v = Value((t221192 + 1.0)); t221192; }); ({ const Value t221193 = element(c2_88596, 1.0); put(l_88582, Value(t221194), t221193); t221193; }); });
(void)({ double t221197 = ({ const double t221195 = num(j_88586->v); j_88586->v = Value((t221195 + 1.0)); t221195; }); ({ const Value t221196 = element(c2_88596, 2.0); put(l_88582, Value(t221197), t221196); t221196; }); });
(void)({ const Value t221199 = a2_88597; put(l_88582, Value(({ const double t221198 = num(j_88586->v); j_88586->v = Value((t221198 + 1.0)); t221198; })), t221199); t221199; });
}
}
return undefined;
}
// function 134286
Value w15197(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W8_88787 = num(c.fn->held_()[0]); const double H6_88788 = num(c.fn->held_()[1]); const double m3_88786 = num(c.fn->held_()[2]); const Value f3_88785 = c.fn->held_()[3]; const Value time_88783 = c.fn->held_()[4];  Value c2_88789 = c[0]; 
return ({ double t221507 = (num(({ const Value t221504 = get(get(self, NM(489), SITE(139268)), NM(245), SITE(139269)); truthy(t221504) ? t221504 : Value(0.0); })) * 0.2); f3944(c2_88789, Value((W8_88787 / 2.0)), (H6_88788 - 4.0), Value(m3_88786), f3_88785, time_88783, t221507, 0.0, ({ const Value t221506 = ({ const Value t221505 = get(get(self, NM(489), SITE(139270)), NM(150), SITE(139271)); !t221505.none() ? t221505 : get(self, NM(879), SITE(139272)); }); !t221506.none() ? t221506 : Value(0.0); })); });
}
// scaleOf 134442
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value box10_88811 = c[0]; 
return Value((({ double t221543 = (num(get(box10_88811, NM(30), SITE(139304))) * 1.08); Jmin(t221543, ({ Value t221542 = get(box10_88811, NM(167), SITE(139305)); (num(t221542) * (1.35 - ({ double t221541 = (1.35 - (0.86 * (truthy(({ const Value t221538[] = {box10_88811}; call(G.upright2_3937, undefined, t221538, uint32_t(1)); })) ? 1.0 : G.ZOOM_4077))); (t221541 * num(({ const Value t221539[] = {Value(((({ Value t221540 = get(box10_88811, NM(30), SITE(139306)); (num(t221540) / num(get(box10_88811, NM(167), SITE(139307)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_4074, undefined, t221539, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// worry 135826
Value w15381(const Call& c) { (void)c;     Value c2_89384 = c[0]; 
return ({ const Value t223372 = get(get(c2_89384, NM(919), SITE(141273)), NM(836), SITE(141274)); !truthy(t223372) ? t223372 : Value(less(get(c2_89384, NM(2035), SITE(141275)), Value(0.0), 1)); });
}
// constructor 135829
Value w15383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_89386 = c[0]; Value t223377 = c[1]; if (t223377.undef()) t223377 = Value(object()); const Value t223378 = t223377; needObject(t223378); Value t223379 = get(t223378, NM(1251), SITE(141281)); if (t223379.undef()) t223379 = get(global(NM(39), SITE(141282)), NM(1251), SITE(141283)); Value random_89387 = t223379; Value t223380 = get(t223378, NM(1839), SITE(141284)); if (t223380.undef()) t223380 = null; Value log_89388 = t223380; 
(void)({ const Value t223381 = host4_89386; set(self, NM(167), t223381, SITE(141285)); t223381; });
(void)({ const Value t223382 = random_89387; set(self, NM(1250), t223382, SITE(141286)); t223382; });
(void)({ const Value t223383 = log_89388; set(self, NM(1839), t223383, SITE(141287)); t223383; });
(void)({ const Value t223384 = Value(array()); set(self, NM(3385), t223384, SITE(141288)); t223384; });
(void)({ const Value t223385 = Value(object()); set(self, NM(1484), t223385, SITE(141289)); t223385; });
(void)({ const Value t223386 = construct(global(NM(375), SITE(141290)), nullptr, uint32_t(0)); set(self, NM(2778), t223386, SITE(141291)); t223386; });
(void)({ const Value t223387 = Value(object()); set(self, NM(527), t223387, SITE(141292)); t223387; });
(void)({ const double t223388 = 0.7; set(self, NM(2221), Value(t223388), SITE(141293)); t223388; });
(void)({ const double t223389 = 0.6; set(self, NM(3386), Value(t223389), SITE(141294)); t223389; });
(void)({ const double t223390 = 0.5; set(self, NM(1022), Value(t223390), SITE(141295)); t223390; });
(void)({ const Value t223391 = TX(3020); set(self, NM(1000), t223391, SITE(141296)); t223391; });
(void)({ const double t223392 = 0.0; set(self, NM(3387), Value(t223392), SITE(141297)); t223392; });
(void)({ const double t223393 = 0.0; set(self, NM(910), Value(t223393), SITE(141298)); t223393; });
(void)({ const double t223394 = 402.0; set(self, NM(1704), Value(t223394), SITE(141299)); t223394; });
(void)({ const double t223395 = 0.0; set(self, NM(703), Value(t223395), SITE(141300)); t223395; });
(void)({ const double t223396 = 0.0; set(self, NM(104), Value(t223396), SITE(141301)); t223396; });
(void)({ const double t223397 = 0.0; set(self, NM(311), Value(t223397), SITE(141302)); t223397; });
(void)({ const Value t223398 = Value(object()); set(self, NM(2704), t223398, SITE(141303)); t223398; });
(void)({ const Value t223399 = Value(object()); set(self, NM(438), t223399, SITE(141304)); t223399; });
(void)({ const Value t223400 = Value(object()); set(self, NM(3388), t223400, SITE(141305)); t223400; });
(void)({ const Value t223401 = Value(array()); set(self, NM(3389), t223401, SITE(141306)); t223401; });
(void)({ const Value t223402 = Value(object()); set(self, NM(517), t223402, SITE(141307)); t223402; });
(void)({ const Value t223403 = Value(object()); set(self, NM(1939), t223403, SITE(141308)); t223403; });
(void)({ const Value t223404 = Value(object()); set(self, NM(470), t223404, SITE(141309)); t223404; });
(void)({ const Value t223405 = Value(array()); set(self, NM(1341), t223405, SITE(141310)); t223405; });
(void)({ const Value t223406 = Value(array()); set(self, NM(424), t223406, SITE(141311)); t223406; });
(void)({ const double t223407 = 0.2; set(self, NM(3390), Value(t223407), SITE(141312)); t223407; });
(void)({ const double t223408 = 0.0; set(self, NM(3391), Value(t223408), SITE(141313)); t223408; });
(void)({ const double t223409 = 0.0; set(self, NM(2035), Value(t223409), SITE(141314)); t223409; });
(void)({ const double t223410 = 0.0; set(self, NM(3392), Value(t223410), SITE(141315)); t223410; });
(void)({ const Value t223411 = made(SHAPE(2128), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3012), t223411, SITE(141316)); t223411; });
(void)({ const Value t223412 = self; invoke(t223412, NM(1254), SITE(141317), nullptr, uint32_t(0)); });
(void)({ const double t223413 = 6.0; set(self, NM(3397), Value(t223413), SITE(141318)); t223413; });
return self;
}
// function 136871
Value w15499(const Call& c) { Globals& G = *now_; (void)c;     Value e_89729 = c[0]; 
return Value(({ double t224975 = ({ double t224974 = ({ Value t224971 = ({ const Value t224968[] = {e_89729, TX(2006), TX(13548), TX(6108), TX(6107), TX(154)}; call(G.at11_4146, undefined, t224968, uint32_t(6)); }); (num(t224971) * num(({ const Value t224969 = e_89729; ({ const Value t224970[] = {Value((-3.0)), Value(2.0)}; invoke(t224969, NM(357), SITE(142768), t224970, uint32_t(2)); }); }))); }); (t224974 * num(({ const Value t224972 = e_89729; ({ const Value t224973[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t224972, NM(374), SITE(142769), t224973, uint32_t(3)); }); }))); }); (t224975 * (truthy(get(e_89729, NM(2914), SITE(142770))) ? 0.5 : 1.0)); }));
}
// function 136992
Value w15612(const Call& c) { (void)c;     Value e_89842 = c[0]; 
return Value(({ double t225787 = ({ Value t225784 = ({ const Value t225782 = e_89842; ({ const Value t225783[] = {TX(192)}; invoke(t225782, NM(6), SITE(143167), t225783, uint32_t(1)); }); }); (num(t225784) * (equal(get(e_89842, NM(355), SITE(143168)), TX(2069)) ? 0.4 : 1.0)); }); (t225787 * num(({ const Value t225785 = e_89842; ({ const Value t225786[] = {Value((-4.0)), Value(1.0)}; invoke(t225785, NM(357), SITE(143169), t225786, uint32_t(2)); }); }))); }));
}
// function 136997
Value w15616(const Call& c) { Globals& G = *now_; (void)c;     Value e_89846 = c[0]; 
return Value((({ Value t225824 = (equal(get(e_89846, NM(63), SITE(143184)), TX(10)) ? ({ const Value t225816 = e_89846; ({ const Value t225817[] = {TX(192), TX(40)}; invoke(t225816, NM(6), SITE(143181), t225817, uint32_t(2)); }); }) : (equal(get(e_89846, NM(63), SITE(143183)), TX(13589)) ? ({ const Value t225821 = ({ const Value t225818 = e_89846; ({ const Value t225819[] = {TX(192)}; invoke(t225818, NM(6), SITE(143182), t225819, uint32_t(1)); }); }); truthy(t225821) ? t225821 : ({ const Value t225820[] = {e_89846, TX(13581)}; call(G.at11_4146, undefined, t225820, uint32_t(2)); }); }) : ({ const Value t225822[] = {e_89846, TX(13571), TX(13588), TX(2023)}; call(G.at11_4146, undefined, t225822, uint32_t(4)); }))); (num(t225824) * num(({ const Value t225823[] = {e_89846, Value(1.8), Value(4.0)}; call(G.airy_4151, undefined, t225823, uint32_t(3)); }))); }) * 0.8));
}
// function 137004
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value e_89853 = c[0]; 
return Value(({ double t225878 = ({ Value t225874 = get(e_89853, NM(1599), SITE(143201)); (num(t225874) * (1.0 - num(({ const Value t225873[] = {get(e_89853, NM(84), SITE(143202)), Value((-7.0)), Value((-3.0))}; call(G.up3_4144, undefined, t225873, uint32_t(3)); })))); }); (t225878 * num(({ Value t225877 = ({ Value t225876 = ({ double t225875 = (0.4 * num(get(e_89853, NM(231), SITE(143203)))); add(Value(t225875), get(e_89853, NM(3473), SITE(143204))); }); add(t225876, get(e_89853, NM(300), SITE(143205))); }); add(t225877, get(e_89853, NM(3472), SITE(143206))); }))); }));
}
// function 137209
Value w15764(const Call& c) { (void)c;     Value e_90002 = c[0]; 
return Value(({ double t226758 = ({ double t226757 = ({ Value t226754 = ({ const Value t226750 = e_90002; ({ const Value t226751[] = {TX(79), TX(7512), TX(1781), TX(175), TX(1887), TX(1728), TX(40)}; invoke(t226750, NM(6), SITE(143628), t226751, uint32_t(7)); }); }); (num(t226754) * (truthy(({ const Value t226752 = e_90002; ({ const Value t226753[] = {TX(1725)}; invoke(t226752, NM(6), SITE(143629), t226753, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t226757 * num(({ const Value t226755 = e_90002; ({ const Value t226756[] = {Value((-3.0)), Value(2.0)}; invoke(t226755, NM(357), SITE(143630), t226756, uint32_t(2)); }); }))); }); (t226758 * (truthy(get(e_90002, NM(2914), SITE(143631))) ? 0.5 : 1.4)); }));
}
// function 137221
Value w15776(const Call& c) { (void)c;     Value e_90014 = c[0]; 
return Value((({ Value t226829 = ({ const Value t226827 = e_90014; ({ const Value t226828[] = {TX(79), TX(40), TX(1781), TX(1887)}; invoke(t226827, NM(6), SITE(143665), t226828, uint32_t(4)); }); }); (num(t226829) * num(get(e_90014, NM(300), SITE(143666)))); }) * 1.0));
}
// function 137248
Value w15801(const Call& c) { (void)c;     Value e_90039 = c[0]; 
return Value((({ Value t226969 = ({ const Value t226966 = e_90039; ({ const Value t226967[] = {TX(40), TX(175)}; invoke(t226966, NM(6), SITE(143756), t226967, uint32_t(2)); }); }); (num(t226969) * num(({ Value t226968 = get(e_90039, NM(231), SITE(143757)); add(t226968, get(e_90039, NM(3473), SITE(143758))); }))); }) * 0.4));
}
// function 137258
Value w15810(const Call& c) { (void)c;     Value e_90048 = c[0]; 
return Value((({ double t227041 = ({ Value t227038 = ({ const Value t227035 = e_90048; ({ const Value t227036[] = {TX(1835), TX(175), TX(47)}; invoke(t227035, NM(6), SITE(143791), t227036, uint32_t(3)); }); }); (num(t227038) * num(({ Value t227037 = get(e_90048, NM(300), SITE(143792)); add(t227037, Value((0.6 * num(get(e_90048, NM(3473), SITE(143793)))))); }))); }); (t227041 * num(({ const Value t227039 = e_90048; ({ const Value t227040[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t227039, NM(374), SITE(143794), t227040, uint32_t(3)); }); }))); }) * 1.2));
}
// near 137388
Value w15868(const Call& c) { (void)c;   const Value S37_90117 = c.fn->held_()[0];  Value r_90132 = c[0]; 
return Value((truthy(({ const Value t227558 = S37_90117; ({ const Value t227559[] = {r_90132}; invoke(t227558, NM(426), SITE(144119), t227559, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// dogs 137663
Value w15905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_90270 = c[0]; Value chance_90271 = c[1]; Value t228100 = c[2]; if (t228100.undef()) t228100 = Value(1.0); Value most_90272 = t228100; 
if (truthy(({ const Value t228102 = get(get(self, NM(599), SITE(144649)), NM(432), SITE(144650)); truthy(t228102) ? t228102 : Value(less(({ const Value t228101 = self; invoke(t228101, NM(1250), SITE(144651), nullptr, uint32_t(0)); }), chance_90271, 1)); }))) {
return undefined;
}
Value v_90273 = ({ const Value t228103 = listed({TX(502), TX(13614), TX(13615), TX(13616)}); ({ const Value t228104[] = {Value(function(w15906, "", 1, {self}, 2))}; invoke(t228103, NM(332), SITE(144652), t228104, uint32_t(1)); }); });
if (((!truthy(v_90273) || !truthy(lengthOf(({ const Value t228105 = self; ({ const Value t228106[] = {v_90273}; invoke(t228105, NM(3496), SITE(144653), t228106, uint32_t(1)); }); }), SITE(144654)))) || !truthy(({ const Value t228111 = ({ const Value t228107 = self; ({ const Value t228108[] = {Value(1500.0)}; invoke(t228107, NM(426), SITE(144655), t228108, uint32_t(1)); }); }); truthy(t228111) ? t228111 : ({ const Value t228109 = get(self, NM(768), SITE(144656)); ({ const Value t228110[] = {Value(function(w15907, "", 1, {v_90273}, 2))}; invoke(t228109, NM(8), SITE(144657), t228110, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L2_90274 = ({ const Value t228112 = get(self, NM(768), SITE(144658)); ({ const Value t228113[] = {Value(function(w15908, "", 1, {v_90273}, 2))}; invoke(t228112, NM(4), SITE(144659), t228113, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_90274, SITE(144660)))) {
(void)(L2_90274 = listed({({ const Value t228114 = self; ({ const Value t228115[] = {v_90273}; invoke(t228114, NM(42), SITE(144661), t228115, uint32_t(1)); }); })}));
}
for (Walk t228116(({ const Value t228117 = L2_90274; ({ const Value t228118[] = {Value(0.0), most_90272}; invoke(t228117, NM(197), SITE(144662), t228118, uint32_t(2)); }); })); t228116.next();) { Value r_90278 = t228116.now();
{
(void)({ const double t228120 = (2.0 + double(i32((3.0 * num(({ const Value t228119 = self; invoke(t228119, NM(1250), SITE(144663), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_90278, NM(97), Value(t228120), SITE(144664)); t228120; });
(void)({ const Value t228123 = ({ Value t228122 = get(self, NM(104), SITE(144665)); add(t228122, Value((num(wait_90270) * (0.7 + (0.8 * num(({ const Value t228121 = self; invoke(t228121, NM(1250), SITE(144666), nullptr, uint32_t(0)); }))))))); }); set(r_90278, NM(474), t228123, SITE(144667)); t228123; });
}
}
(void)({ const Value t228124 = null; put(get(self, NM(3480), SITE(144668)), v_90273, t228124); t228124; });
return undefined;
}
// function 137694
Value w15913(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_90300 = c[0]; Value b_90301 = c[1]; 
return Value(({ double t228190 = ({ double t228187 = ({ Value t228186 = get(a2_90300, NM(64), SITE(144719)); (num(t228186) - num(get(self, NM(1716), SITE(144720)))); }); Jhypot(t228187, num(get(a2_90300, NM(88), SITE(144721)))); }); (t228190 - ({ double t228189 = ({ Value t228188 = get(b_90301, NM(64), SITE(144722)); (num(t228188) - num(get(self, NM(1716), SITE(144723)))); }); Jhypot(t228189, num(get(b_90301, NM(88), SITE(144724)))); })); }));
}
// set 138024
Value w15950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228657 = c[0]; if (t228657.undef()) t228657 = Value(object()); const Value t228658 = t228657; needObject(t228658); Value music_90438 = get(t228658, NM(2223), SITE(145191)); Value world_90439 = get(t228658, NM(101), SITE(145192)); Value mic_90440 = get(t228658, NM(703), SITE(145193)); Value volume_90441 = get(t228658, NM(2221), SITE(145194)); 
if (!looseEqual(music_90438, null)) {
(void)({ const Value t228660 = ({ const Value t228659[] = {Value(num(music_90438)), Value(0.0), Value(2.0)}; call(G.lim5_4178, undefined, t228659, uint32_t(3)); }); set(self, NM(2223), t228660, SITE(145195)); t228660; });
}
if (!looseEqual(world_90439, null)) {
(void)({ const Value t228662 = ({ const Value t228661[] = {Value(num(world_90439)), Value(0.0), Value(1.6)}; call(G.lim5_4178, undefined, t228661, uint32_t(3)); }); set(self, NM(101), t228662, SITE(145196)); t228662; });
}
if (!looseEqual(volume_90441, null)) {
(void)({ const Value t228664 = ({ const Value t228663[] = {Value(num(volume_90441)), Value(0.0), Value(1.6)}; call(G.lim5_4178, undefined, t228663, uint32_t(3)); }); set(self, NM(2221), t228664, SITE(145197)); t228664; });
}
if (!looseEqual(mic_90440, null)) {
(void)({ const double t228665 = double(i32(num(mic_90440)) | i32(0.0)); set(self, NM(703), Value(t228665), SITE(145198)); t228665; });
}
if (!truthy(get(self, NM(2223), SITE(145199)))) {
(void)({ const Value t228666 = self; ({ const Value t228667[] = {Value(0.2)}; invoke(t228666, NM(3522), SITE(145200), t228667, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(101), SITE(145201)))) {
{
for (Walk t228668(({ Arr* t228669 = array(1); spread(t228669, get(self, NM(1341), SITE(145202))); Value{t228669}; })); t228668.next();) { Value v_90442 = t228668.now();
(void)({ const Value t228670 = self; ({ const Value t228671[] = {v_90442, Value(0.15)}; invoke(t228670, NM(893), SITE(145203), t228671, uint32_t(2)); }); });
}
(void)({ const Value t228672 = Value(array()); set(self, NM(424), t228672, SITE(145204)); t228672; });
}
}
return undefined;
}
// live_ 138204
static Sleeper g15968(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_90528 = c[0]; Value b_90529 = c[1]; 
Value all6_90530 = ({ const Value t229034 = self; ({ const Value t229035[] = {get(q2_90528, NM(117), SITE(145517))}; invoke(t229034, NM(884), SITE(145518), t229035, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_90530, SITE(145519))) || !truthy(({ const Value t229036 = self; invoke(t229036, NM(3438), SITE(145520), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t229037 = self; invoke(t229037, NM(3263), SITE(145521), nullptr, uint32_t(0)); });
Value c2_90531 = get(self, NM(3433), SITE(145522)); Value buf2_90532 = (co_await Wait{({ const Value t229038 = self; ({ const Value t229039[] = {element(all6_90530, double(i32(({ Value t229041 = ({ const Value t229040 = self; invoke(t229040, NM(1250), SITE(145523), nullptr, uint32_t(0)); }); (num(t229041) * num(lengthOf(all6_90530, SITE(145524)))); })) | i32(0.0)))}; invoke(t229038, NM(3456), SITE(145525), t229039, uint32_t(1)); }); })});
if (truthy(({ const Value t229043 = ({ const bool t229042 = !truthy(buf2_90532); t229042 ? Value(t229042) : get(b_90529, NM(2029), SITE(145526)); }); truthy(t229043) ? t229043 : Value(!equal(c2_90531, get(self, NM(3433), SITE(145527)))); }))) {
co_return undefined;
}
Value s2_90533 = ({ const Value t229044 = c2_90531; invoke(t229044, NM(3457), SITE(145528), nullptr, uint32_t(0)); }); Value g_90534 = ({ const Value t229045 = c2_90531; invoke(t229045, NM(3452), SITE(145529), nullptr, uint32_t(0)); });
(void)({ const Value t229046 = buf2_90532; set(s2_90533, NM(1643), t229046, SITE(145530)); t229046; });
(void)({ const bool t229047 = true; set(s2_90533, NM(917), Value(t229047), SITE(145531)); t229047; });
(void)({ const double t229048 = 0.0; set(get(g_90534, NM(603), SITE(145532)), NM(475), Value(t229048), SITE(145533)); t229048; });
(void)({ const Value t229049 = s2_90533; ({ const Value t229050[] = {g_90534}; invoke(t229049, NM(3444), SITE(145534), t229050, uint32_t(1)); }); });
if (truthy(get(c2_90531, NM(3462), SITE(145535)))) {
{
(void)({ const Value t229052 = ({ const Value t229051 = c2_90531; invoke(t229051, NM(3462), SITE(145536), nullptr, uint32_t(0)); }); set(b_90529, NM(718), t229052, SITE(145537)); t229052; });
(void)({ const Value t229053 = g_90534; ({ const Value t229054[] = {get(b_90529, NM(718), SITE(145538))}; invoke(t229053, NM(3444), SITE(145539), t229054, uint32_t(1)); }); });
(void)({ const Value t229055 = get(b_90529, NM(718), SITE(145540)); ({ const Value t229056[] = {get(self, NM(256), SITE(145541))}; invoke(t229055, NM(3444), SITE(145542), t229056, uint32_t(1)); }); });
}
} else {
(void)({ const Value t229057 = g_90534; ({ const Value t229058[] = {get(self, NM(256), SITE(145543))}; invoke(t229057, NM(3444), SITE(145544), t229058, uint32_t(1)); }); });
}
(void)({ const Value t229059 = s2_90533; invoke(t229059, NM(912), SITE(145545), nullptr, uint32_t(0)); });
(void)({ const Value t229060 = s2_90533; set(b_90529, NM(824), t229060, SITE(145546)); t229060; });
(void)({ const Value t229061 = g_90534; set(b_90529, NM(603), t229061, SITE(145547)); t229061; });
co_return undefined;
}
Value w15968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// G15 139234
Value f16073(Value v_90966, Value c2_90958) { 
Value g_90967 = ({ const Value t230549 = c2_90958; invoke(t230549, NM(3452), SITE(147007), nullptr, uint32_t(0)); });
(void)({ const Value t230550 = v_90966; set(get(g_90967, NM(603), SITE(147008)), NM(475), t230550, SITE(147009)); t230550; });
return g_90967;
}
// marta 139833
Value w16160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91243 = c[0]; 
const Value t231311 = get(self, NM(150), SITE(147746)); needObject(t231311); Value k_91244 = get(t231311, NM(117), SITE(147747)); Value X_91245 = get(t231311, NM(90), SITE(147748)); Value g_91246 = get(get(self, NM(150), SITE(147749)), NM(33), SITE(147750)); Value m3_91247 = get(self, NM(1638), SITE(147751)); bool home2_91248 = (!truthy(lengthOf(get(m3_91247, NM(529), SITE(147752)), SITE(147753))) && !truthy(get(m3_91247, NM(1180), SITE(147754)))); Value a2_91249 = ({ const Value t231312[] = {get(m3_91247, NM(0), SITE(147755))}; call(X_91245, undefined, t231312, uint32_t(1)); }); double y_91250 = (num(g_91246) - (truthy(get(m3_91247, NM(2443), SITE(147756))) ? 0.0 : (0.03 * num(k_91244)))); bool pad2_91251 = (equal(get(m3_91247, NM(95), SITE(147757)), TX(84)) && home2_91248); bool on13_91252 = less(get(self, NM(3491), SITE(147758)), Value(0.0), 1);
(void)({ double t231313 = (0.3 * num(k_91244)); double t231314 = Jmax(2.0, (0.06 * num(k_91244))); f1710(x_91243, a2_91249, Value(y_91250), Value(t231313), Value(t231314), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t231317 = (num(k_91244) * 0.98); f486(x_91243, a2_91249, Value(y_91250), Value(t231317), ({ Obj* t231315 = object(8); t231315->put(NM(95), (pad2_91251 ? TX(51) : (equal(get(m3_91247, NM(95), SITE(147760)), TX(3651)) ? TX(459) : get(m3_91247, NM(95), SITE(147759))))); t231315->put(NM(96), (truthy(lengthOf(get(m3_91247, NM(529), SITE(147762)), SITE(147763))) ? ({ const Value t231316 = get(m3_91247, NM(96), SITE(147761)); truthy(t231316) ? t231316 : Value((-1.0)); }) : Value((-1.0)))); t231315->put(NM(105), get(self, NM(105), SITE(147764))); t231315->put(NM(104), get(self, NM(105), SITE(147765))); copyInto(t231315, G.MARTA_4229); t231315->put(NM(648), Value((on13_91252 ? 2.0 : 1.0))); copyInto(t231315, (truthy(get(m3_91247, NM(1180), SITE(147767))) ? made(SHAPE(2238), {get(m3_91247, NM(376), SITE(147766))}) : Value(0.0))); copyInto(t231315, (truthy(get(m3_91247, NM(10), SITE(147772))) ? made(SHAPE(101), {get(m3_91247, NM(10), SITE(147768)), (equal(get(m3_91247, NM(10), SITE(147769)), TX(4060)) ? TX(409) : TX(355))}) : (pad2_91251 ? made(SHAPE(2239), {TX(4060), TX(409), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_91247, NM(95), SITE(147771)), TX(3651)) ? made(SHAPE(958), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_91247, NM(95), SITE(147770)), TX(611)) ? made(SHAPE(101), {TX(613), TX(2540)}) : Value(0.0)))))); Value{t231315}; })); });
return undefined;
}
// function 140800
Value w16216(const Call& c) { (void)c;     Value h4_91648 = c[0]; 
return ({ const Value t232539 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t232540[] = {Value(function(w16217, "", 1, {h4_91648}, 2))}; invoke(t232539, NM(41), SITE(148670), t232540, uint32_t(1)); }); });
}
// at 140894
Value w16235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_91677 = c.fn->held_()[0]; const Value height_91681 = c.fn->held_()[1]; const Value a2_91680 = c.fn->held_()[2]; const Value s2_91678 = c.fn->held_()[3]; const Value H6_91679 = c.fn->held_()[4];  Value X_91687 = c[0]; Value t_91688 = c[1]; 
Value o_91689 = ({ Obj* t232718 = object(9); copyInto(t232718, ({ const Value t232719 = w_91677; ({ const Value t232720[] = {X_91687, t_91688}; invoke(t232719, NM(6), SITE(148832), t232720, uint32_t(2)); }); })); t232718->put(NM(344), f16229(X_91687, s2_91678, H6_91679, w_91677)); t232718->put(NM(370), Value(0.0)); t232718->put(NM(417), Value(0.0)); t232718->put(NM(461), Value(0.0)); t232718->put(NM(390), a2_91680); t232718->put(NM(432), null); t232718->put(NM(465), null); t232718->put(NM(79), null); Value{t232718}; }); Value h4_91690 = get(self, NM(102), SITE(148833));
if (truthy(h4_91690)) {
{
for (Keys t232721(h4_91690); t232721.next();) { Value k_91691 = t232721.now();
if (!truthy(({ const Value t232722 = G.PLACE3_4250; ({ const Value t232723[] = {k_91691}; invoke(t232722, NM(10), SITE(148834), t232723, uint32_t(1)); }); }))) {
(void)({ const Value t232724 = element(h4_91690, k_91691); put(o_91689, k_91691, t232724); t232724; });
}
}
}
}
return o_91689;
}
// function 141085
Value w16257(const Call& c) { (void)c;   const Value q__91858 = c.fn->held_()[0];  Value p_91867 = c[0]; 
return ({ const Value t233131 = p_91867; ({ const Value t233132[] = {q__91858}; invoke(t233131, NM(41), SITE(149205), t233132, uint32_t(1)); }); });
}
// function 142488
Value w16404(const Call& c) { (void)c;     Value a2_92563 = c[0]; Value b_92564 = c[1]; 
return add(a2_92563, b_92564);
}
// useNames 143914
Value w16511(const Call& c) { Globals& G = *now_; (void)c;     Value f3_92859 = c[0]; 
(void)(G.given_4351 = f3_92859);
return undefined;
}
// his 144007
Value w16528(const Call& c) { (void)c;     Value r_92885 = c[0]; 
return (equal(get(r_92885, NM(3662), SITE(152252)), TX(1336)) ? TX(13885) : TX(13889));
}
// has6 144083
Value w16539(const Call& c) { (void)c;     Value car3_92902 = c[0]; Value f3_92903 = c[1]; 
return ({ const Value t236045 = get(car3_92902, NM(1838), SITE(152273)); ({ const Value t236046[] = {Value(function(w16540, "", 1, {f3_92903}, 2))}; invoke(t236045, NM(8), SITE(152274), t236046, uint32_t(1)); }); });
}
// newPrice 144110
Value w16550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92931 = c[0]; Value i_92932 = c[1]; 
return ({ const Value t236082[] = {Value((num(({ Value t236085 = ({ Value t236084 = get(element(G.CARS4_4344, i_92932), NM(1914), SITE(152303)); add(t236084, Value((0.14 * num(({ Value t236083 = get(element(G.CARS4_4344, i_92932), NM(1842), SITE(152304)); add(t236083, get(element(G.CARS4_4344, i_92932), NM(212), SITE(152305))); }))))); }); add(t236085, Value((0.2 * num(get(element(G.CARS4_4344, i_92932), NM(1915), SITE(152306)))))); })) * 1.28))}; call(G.round52_4334, undefined, t236082, uint32_t(1)); });
}
// text 144673
Value w16668(const Call& c) { (void)c;      
return TX(13944);
}
// ok 144683
Value w16702(const Call& c) { (void)c;     Value s2_93121 = c[0]; 
return Value(less(get(s2_93121, NM(864), SITE(152603)), Value(5.0), 3));
}
// lent 145725
Value w16832(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93453 = c[0]; Value d_93454 = c[1]; 
return made(SHAPE(2321), {TX(13893), get(d_93454, NM(92), SITE(153571)), Value(92.0), Value(92.0), Value(92.0), Value(95.0), Value(95.0), made(SHAPE(714), {get(({ Value t237723 = G.CARS4_4344; element(t237723, get(d_93454, NM(92), SITE(153572))); }), NM(74), SITE(153573)), Value(90.0)}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), made(SHAPE(718), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(0.0), null, Value(array()), Value(0.0), Value(true), get(d_93454, NM(1927), SITE(153574))});
}
// function 146657
Value w16881(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93529 = c.fn->held_()[0];  Value c2_93556 = c[0]; 
return Value(((equal(({ Value t237997; t237997 = ({ const Value t237998 = get(c2_93556, NM(1841), SITE(153907)); if (t237998.none()) goto L237996; get(t237998, NM(149), SITE(153908)); }); L237996: t237997; }), TX(2586)) && !truthy(get(get(c2_93556, NM(1841), SITE(153909)), NM(37), SITE(153910)))) && ({ Value t238000 = get(c2_93556, NM(904), SITE(153911)); less(t238000, ({ const Value t237999[] = {s2_93529}; call(G.stamp2_4429, undefined, t237999, uint32_t(1)); }), 2); })));
}
// function 146725
Value w16905(const Call& c) { Globals& G = *now_; (void)c;     Value x_93628 = c[0]; 
return get(({ Value t238380 = G.FAULTS_4360; element(t238380, get(x_93628, NM(166), SITE(154299))); }), NM(887), SITE(154300));
}
// function 147749
Value w17091(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93998 = c.fn->held_()[0];  Value p2_94000 = c[0]; 
return ({ const Value t239679[] = {p2_94000, made(SHAPE(2400), {Value((num(get(c2_93998, NM(104), SITE(155814))) * 13.0)), get(c2_93998, NM(104), SITE(155815))})}; call(G.wallfan_1377, undefined, t239679, uint32_t(2)); });
}
// function 148017
Value w17136(const Call& c) { (void)c;     Value n3_94146 = c[0]; 
return Value((num(n3_94146) * 100.0));
}
// function 148295
Value w17169(const Call& c) { (void)c;     Value p2_94229 = c[0]; 
return ({ const Value t240271 = p2_94229; ({ const Value t240272[] = {Value((-0.21)), Value((-0.3)), Value(function(w17170, "", 1, {}, 2))}; invoke(t240271, NM(410), SITE(156424), t240272, uint32_t(3)); }); });
}
// lift 148418
Value w17211(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4672;
}
// function 149587
Value w17376(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94708 = c[0]; 
const Value t241473 = c2_94708; needObject(t241473); Value P14_94709 = get(t241473, NM(614), SITE(157254)); Value w_94710 = ({ const Value t241474[] = {TX(2731), get(P14_94709, NM(426), SITE(157255))}; construct(G.Way2_4614, t241474, uint32_t(2)); });
(void)({ const Value t241485 = ({ const Value t241483 = ({ const Value t241481 = ({ const Value t241479 = ({ const Value t241477 = ({ const Value t241475 = w_94710; ({ const Value t241476[] = {Value(1.0)}; invoke(t241475, NM(625), SITE(157256), t241476, uint32_t(1)); }); }); ({ const Value t241478[] = {TX(915), Value(4.2), made(SHAPE(98), {TX(683)})}; invoke(t241477, NM(902), SITE(157257), t241478, uint32_t(3)); }); }); ({ const Value t241480[] = {TX(978), Value(2.0)}; invoke(t241479, NM(902), SITE(157258), t241480, uint32_t(2)); }); }); ({ const Value t241482[] = {TX(910), Value(2.4), made(SHAPE(101), {TX(4060), TX(3813)})}; invoke(t241481, NM(902), SITE(157259), t241482, uint32_t(3)); }); }); ({ const Value t241484[] = {TX(806), Value(1.4)}; invoke(t241483, NM(902), SITE(157260), t241484, uint32_t(2)); }); }); invoke(t241485, NM(65), SITE(157261), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94710, NM(104), SITE(157262)), listed({listed({Value(5.6), TX(2731), TX(14839)})}), Value(array()), Value(function(w17377, "at", 1, {w_94710}, 2))});
}
// act 149627
Value w17399(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6339;
}
// function 150834
Value w17536(const Call& c) { (void)c;     Value c2_94997 = c[0]; 
return ({ const Value t242305 = c2_94997; ({ const Value t242306[] = {TX(3526), Value(function(w17537, "", 1, {c2_94997}, 2))}; invoke(t242305, NM(2107), SITE(157878), t242306, uint32_t(2)); }); });
}
// function 151142
Value w17606(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151641
Value w17673(const Call& c) { (void)c;   const Value what_95362 = c.fn->held_()[0];  Value p3_95368 = c[0]; 
return ({ const Value t243429[] = {p3_95368}; call(what_95362, undefined, t243429, uint32_t(1)); });
}
// function 151667
Value w17680(const Call& c) { (void)c;     Value q3_95396 = c[0]; 
return Value(less(element(q3_95396, 0.0), Value(0.3), 1));
}
// at 152850
Value w17766(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95605 = c.fn->held_()[0];  Value t_95619 = c[0]; 
return ({ const Value t243842 = a2_95605; ({ const Value t243843[] = {Value(({ double t243844 = G.HALF7_4846; Jmax(t243844, num(add(t_95619, Value(G.HALF7_4846)))); }))}; invoke(t243842, NM(6), SITE(158864), t243843, uint32_t(1)); }); });
}
// clutch 152851
Value w17768(const Call& c) { (void)c;     Value c2_95621 = c[0]; 
return f5462(c2_95621, TX(2572));
}
// at 153325
Value w17826(const Call& c) { (void)c;   const Value h4_95757 = c.fn->held_()[0]; const Value a2_95756 = c.fn->held_()[1]; const Value P14_95755 = c.fn->held_()[2];  Value t_95760 = c[0]; 
return made(SHAPE(2425), {({ const Value t244141 = h4_95757; ({ const Value t244142[] = {t_95760}; invoke(t244141, NM(6), SITE(159111), t244142, uint32_t(1)); }); }), listed({Value(function(w17827, "", 1, {t_95760, a2_95756, P14_95755}, 2))})});
}
// at 153440
Value w17859(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95860 = c.fn->held_()[0];  Value t_95861 = c[0]; 
return made(SHAPE(2428), {({ const Value t244429 = w_95860; ({ const Value t244430[] = {t_95861}; invoke(t244429, NM(6), SITE(159329), t244430, uint32_t(1)); }); }), made(SHAPE(2479), {Value((0.06 * (1.0 - num(({ const Value t244431[] = {t_95861, Value(2.0), Value(3.0)}; call(G.S23_4858, undefined, t244431, uint32_t(3)); })))))})});
}
// constructor 154302
Value w17987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_96196 = c[0]; Value t245410 = c[1]; if (t245410.undef()) t245410 = Value(object()); Value host4_96197 = t245410; 
(void)({ const Value t245412 = (truthy(el2_96196) ? ({ const Value t245411[] = {el2_96196}; construct(G.Surface_130, t245411, uint32_t(1)); }) : null); set(self, NM(64), t245412, SITE(160211)); t245412; });
(void)({ const Value t245413 = host4_96197; set(self, NM(2086), t245413, SITE(160212)); t245413; });
(void)({ const Value t245419 = ({ const Value t245418 = ({ Value t245415; t245415 = ({ const Value t245416 = host4_96197; const Value t245417 = get(t245416, NM(544), SITE(160213)); if (t245417.none()) goto L245414; call(t245417, t245416, nullptr, uint32_t(0)); }); L245414: t245415; }); truthy(t245418) ? t245418 : Value(object()); }); set(self, NM(2376), t245419, SITE(160214)); t245419; });
(void)({ const double t245420 = 0.0; set(self, NM(104), Value(t245420), SITE(160215)); t245420; });
(void)({ const Value t245421 = made(SHAPE(2492), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1326), t245421, SITE(160216)); t245421; });
(void)({ const Value t245422 = null; set(self, NM(484), t245422, SITE(160217)); t245422; });
(void)({ const Value t245423 = construct(G.ShopCar_4592, nullptr, uint32_t(0)); set(self, NM(910), t245423, SITE(160218)); t245423; });
(void)({ const Value t245424 = construct(G.Hall_4599, nullptr, uint32_t(0)); set(self, NM(1563), t245424, SITE(160219)); t245424; });
(void)({ const Value t245425 = Value(object()); set(self, NM(1307), t245425, SITE(160220)); t245425; });
(void)({ const Value t245426 = null; set(self, NM(1939), t245426, SITE(160221)); t245426; });
(void)({ const Value t245427 = null; set(self, NM(398), t245427, SITE(160222)); t245427; });
(void)({ const double t245428 = 2.0; set(self, NM(2262), Value(t245428), SITE(160223)); t245428; });
(void)({ const Value t245429 = Value(object()); set(self, NM(3777), t245429, SITE(160224)); t245429; });
(void)({ const double t245430 = 0.0; set(self, NM(3397), Value(t245430), SITE(160225)); t245430; });
return self;
}
// function 154381
Value w17996(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_96220 = c[0]; 
return Value(({ Value t245562 = element(l_96220, 1.0); !equal(t245562, ({ const Value t245561[] = {get(self, NM(398), SITE(160384))}; call(G.HOST_4904, undefined, t245561, uint32_t(1)); })); }));
}
// w 154527
Value w18019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t245832 = ({ const Value t245831 = ({ Value t245826; t245826 = ({ const Value t245827 = get(self, NM(64), SITE(160650)); if (t245827.none()) goto L245825; get(t245827, NM(30), SITE(160651)); }); L245825: t245826; }); truthy(t245831) ? t245831 : ({ Value t245829; t245829 = ({ const Value t245830 = get(self, NM(160), SITE(160652)); if (t245830.none()) goto L245828; element(t245830, 0.0); }); L245828: t245829; }); }); truthy(t245832) ? t245832 : Value(0.0); });
}
// function 154695
Value w18051(const Call& c) { (void)c;   const Value P14_96339 = c.fn->held_()[0];  Value p2_96381 = c[0]; 
return f4955(p2_96381, P14_96339, Value(true));
}
// function 154735
Value w18061(const Call& c) { Globals& G = *now_; (void)c;   const double up6_96356 = num(c.fn->held_()[0]); const Value G15_96348 = c.fn->held_()[1];  Value p3_96407 = c[0]; 
return ({ const Value t246416[] = {p3_96407, add(Value(up6_96356), get(G15_96348, NM(508), SITE(161212)))}; call(G.stand2_1348, undefined, t246416, uint32_t(2)); });
}
// function 155249
Value w18160(const Call& c) { (void)c;   const Value q2_96677 = c.fn->held_()[0]; const Value c2_96678 = c.fn->held_()[1]; const Value t_96679 = c.fn->held_()[2];  Value p_96681 = c[0]; 
return ({ Value t247102; t247102 = ({ const Value t247103 = q2_96677; const Value t247104 = get(t247103, NM(513), SITE(161901)); if (t247104.none()) goto L247101; ({ const Value t247105[] = {p_96681, get(c2_96678, NM(614), SITE(161902)), t_96679}; call(t247104, t247103, t247105, uint32_t(3)); }); }); L247101: t247102; });
}
// quiet 156729
Value w18372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t248888; t248888 = ({ const Value t248889 = get(get(self, NM(3339), SITE(163055)), NM(882), SITE(163056)); if (t248889.none()) goto L248887; invoke(t248889, NM(3770), SITE(163057), nullptr, uint32_t(0)); }); L248887: t248888; });
if (truthy(get(self, NM(1842), SITE(163058)))) {
{
(void)({ const Value t248890 = null; set(self, NM(1842), t248890, SITE(163059)); t248890; });
(void)({ Value t248892; t248892 = ({ const Value t248893 = get(get(self, NM(3339), SITE(163060)), NM(912), SITE(163061)); if (t248893.none()) goto L248891; invoke(t248893, NM(812), SITE(163062), nullptr, uint32_t(0)); }); L248891: t248892; });
}
}
return undefined;
}
// lamp 157268
Value w18417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249745 = self; needObject(t249745); Value x_97690 = get(t249745, NM(0), SITE(163893)); Value L2_97691 = get(t249745, NM(154), SITE(163894)); Value T4_97692 = get(t249745, NM(809), SITE(163895)); Value q2_97693 = get(L2_97691, NM(225), SITE(163896)); double y_97694 = ({ Value t249748 = get(q2_97693, NM(33), SITE(163897)); (num(t249748) - ({ Value t249747 = get(get(self, NM(1326), SITE(163898)), NM(832), SITE(163899)); (num(t249747) * num(({ Value t249746 = get(q2_97693, NM(33), SITE(163900)); add(t249746, Value((num(get(q2_97693, NM(108), SITE(163901))) * 2.2))); }))); })); }); double a2_97695 = ({ double t249749 = (0.0042 * std::sin((num(T4_97692) * 0.71))); (t249749 + (0.0028 * std::sin(((num(T4_97692) * 0.43) + 1.3)))); }); Value p_97696 = ({ const Value t249750[] = {x_97690, get(q2_97693, NM(108), SITE(163902))}; construct(G.Pen5_5021, t249750, uint32_t(2)); });
if ((y_97694 < ((-num(get(q2_97693, NM(108), SITE(163903)))) * 1.9))) {
return undefined;
}
(void)({ const Value t249751 = x_97690; invoke(t249751, NM(54), SITE(163904), nullptr, uint32_t(0)); });
(void)({ const Value t249752 = x_97690; ({ const Value t249753[] = {get(q2_97693, NM(0), SITE(163905)), Value((-40.0))}; invoke(t249752, NM(165), SITE(163906), t249753, uint32_t(2)); }); });
(void)({ const Value t249754 = x_97690; ({ const Value t249755[] = {Value(a2_97695)}; invoke(t249754, NM(531), SITE(163907), t249755, uint32_t(1)); }); });
(void)({ const Value t249756 = p_97696; ({ const Value t249757[] = {Value(0.0), Value((y_97694 + 40.0)), Value(function(w18418, "", 1, {Value(y_97694), q2_97693}, 2))}; invoke(t249756, NM(6), SITE(163908), t249757, uint32_t(3)); }); });
(void)({ const Value t249758 = x_97690; invoke(t249758, NM(61), SITE(163909), nullptr, uint32_t(0)); });
return undefined;
}
// n0 157372
Value f18434(double s2_97777) { Globals& G = *now_; 
return (truthy(s2_97777) ? add(element(G.LOTTIME_5019, (s2_97777 - 1.0)), Value(0.04)) : Value(0.55));
}
// paper 157431
Value w18453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_97825 = equal(get(self, NM(81), SITE(164060)), TX(2809)); Value t_97826 = (on13_97825 ? get(self, NM(104), SITE(164061)) : Value(0.0)); Value u_97827 = (on13_97825 ? ({ const Value t250032[] = {t_97826, Value(0.55), Value(1.5)}; call(G.st2_5027, undefined, t250032, uint32_t(3)); }) : Value(0.0)); Value k_97828 = get(get(self, NM(154), SITE(164062)), NM(117), SITE(164063)); double w_97829 = 0.15; double h4_97830 = 0.196;
(void)({ const Value t250033 = self; ({ const Value t250034[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t250033, NM(3820), SITE(164064), t250034, uint32_t(6)); }); });
Value sheet9_97831 = Value(function(w18454, "sheet9", 4, {Value(w_97829), Value(h4_97830), self}, 2));
(void)({ const Value t250035[] = {Value(0.05), TX(15600), Value(0.0)}; call(sheet9_97831, undefined, t250035, uint32_t(3)); });
(void)({ const Value t250036[] = {Value((-0.035)), TX(15601), Value(0.002), Value(function(w18457, "", 1, {Value(w_97829), Value(h4_97830), u_97827, self}, 2))}; call(sheet9_97831, undefined, t250036, uint32_t(4)); });
double c2_97832 = std::cos((-0.035)); double s2_97833 = std::sin((-0.035)); Value q2_97834 = ({ const Value t250037 = get(self, NM(205), SITE(164065)); truthy(t250037) ? t250037 : listed({Value(0.0), Value(0.0)}); }); Value px3_97835 = add(element(q2_97834, 0.0), Value(0.004)); double py2_97836 = ((num(element(q2_97834, 1.0)) - (h4_97830 / 2.0)) + 0.03); Value tip2_97837 = listed({Value((((num(px3_97835) * c2_97832) - (py2_97836 * s2_97833)) - 0.012)), Value(((num(px3_97835) * s2_97833) + (py2_97836 * c2_97832))), Value(0.003)}); Value end_97838 = listed({add(element(tip2_97837, 0.0), Value(0.055)), add(element(tip2_97837, 1.0), Value(0.03)), Value(0.118)}); Value lie2_97839 = (on13_97825 ? ({ const Value t250038[] = {t_97826, Value(1.55), Value(1.95)}; call(G.st2_5027, undefined, t250038, uint32_t(3)); }) : Value(0.0)); double up6_97840 = (on13_97825 ? ({ Value t250040 = ({ const Value t250039[] = {t_97826, Value(0.15), Value(0.55)}; call(G.st2_5027, undefined, t250039, uint32_t(3)); }); (num(t250040) * (1.0 - num(lie2_97839))); }) : 0.0); Value A3_97841 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B12_97842 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_97844 = f18459(A3_97841, tip2_97837, up6_97840); Value b_97845 = f18459(B12_97842, end_97838, up6_97840); Value P14_97846 = Value(function(w18461, "P14", 1, {self}, 2)); Value x_97847 = get(self, NM(0), SITE(164066)); const Value t250042 = listOf(({ const Value t250041[] = {a2_97844}; call(P14_97846, undefined, t250041, uint32_t(1)); })); Value x02_97848 = element(t250042, 0.0); Value y02_97849 = element(t250042, 1.0); const Value t250044 = listOf(({ const Value t250043[] = {b_97845}; call(P14_97846, undefined, t250043, uint32_t(1)); })); Value x12_97850 = element(t250044, 0.0); Value y12_97851 = element(t250044, 1.0); const Value t250046 = listOf(({ const Value t250045[] = {listed({element(a2_97844, 0.0), element(a2_97844, 1.0), Value(0.0)})}; call(P14_97846, undefined, t250045, uint32_t(1)); })); Value g0_97852 = element(t250046, 0.0); Value h0_97853 = element(t250046, 1.0); const Value t250048 = listOf(({ const Value t250047[] = {listed({add(add(element(b_97845, 0.0), Value(0.012)), Value((0.02 * up6_97840))), Value((num(element(b_97845, 1.0)) - (0.02 * up6_97840))), Value(0.0)})}; call(P14_97846, undefined, t250047, uint32_t(1)); })); Value g1_97854 = element(t250048, 0.0); Value h1_97855 = element(t250048, 1.0);
(void)({ const Value t250049 = TX(72); set(x_97847, NM(139), t250049, SITE(164067)); t250049; });
(void)({ const Value t250050 = TX(15602); set(x_97847, NM(140), t250050, SITE(164068)); t250050; });
(void)({ const double t250051 = (0.009 * num(k_97828)); set(x_97847, NM(144), Value(t250051), SITE(164069)); t250051; });
(void)({ const Value t250052 = x_97847; invoke(t250052, NM(141), SITE(164070), nullptr, uint32_t(0)); });
(void)({ const Value t250053 = x_97847; ({ const Value t250054[] = {add(g0_97852, Value(1.0)), add(h0_97853, Value(1.0))}; invoke(t250053, NM(148), SITE(164071), t250054, uint32_t(2)); }); });
(void)({ const Value t250055 = x_97847; ({ const Value t250056[] = {add(g1_97854, Value(1.0)), add(h1_97855, Value(1.0))}; invoke(t250055, NM(147), SITE(164072), t250056, uint32_t(2)); }); });
(void)({ const Value t250057 = x_97847; invoke(t250057, NM(145), SITE(164073), nullptr, uint32_t(0)); });

(void)({ const Value t250058 = TX(656); set(x_97847, NM(139), t250058, SITE(164074)); t250058; });
(void)f18463(0.0, 0.12, 0.0065, G.INK18_5023, x_97847, k_97828, x02_97848, x12_97850, y02_97849, y12_97851);
(void)f18463(0.02, 0.12, 0.004, TX(3596), x_97847, k_97828, x02_97848, x12_97850, y02_97849, y12_97851);
(void)({ const Value t250059 = TX(72); set(x_97847, NM(139), t250059, SITE(164075)); t250059; });
(void)f18463(0.13, 0.97, 0.0135, G.INK18_5023, x_97847, k_97828, x02_97848, x12_97850, y02_97849, y12_97851);
(void)f18463(0.13, 0.97, 0.0105, TX(15603), x_97847, k_97828, x02_97848, x12_97850, y02_97849, y12_97851);
(void)f18463(0.16, 0.94, 0.003, TX(15604), x_97847, k_97828, x02_97848, x12_97850, y02_97849, y12_97851);
(void)({ const Value t250060 = TX(656); set(x_97847, NM(139), t250060, SITE(164076)); t250060; });
(void)f18463(0.5, 0.54, 0.0125, TX(3596), x_97847, k_97828, x02_97848, x12_97850, y02_97849, y12_97851);
(void)f18463(0.58, 0.92, 0.003, TX(3596), x_97847, k_97828, x02_97848, x12_97850, y02_97849, y12_97851);
return undefined;
}
// function 157505
Value w18473(const Call& c) { (void)c;     Value a2_97894 = c[0]; Value q2_97895 = c[1]; 
return add(a2_97894, element(q2_97895, 1.0));
}
// slips 157851
Value w18509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98004 = c[0]; 
Value l_98005 = (truthy(lengthOf(get(get(self, NM(614), SITE(164448)), NM(1935), SITE(164449)), SITE(164450))) ? get(get(self, NM(614), SITE(164442)), NM(1935), SITE(164443)) : (truthy(get(get(self, NM(766), SITE(164446)), NM(3615), SITE(164447))) ? listed({listed({Value((-9.0)), TX(15655), Value((-num(get(get(self, NM(766), SITE(164444)), NM(3615), SITE(164445)))))})}) : Value(array()))); Value n3_98006 = lengthOf(l_98005, SITE(164451)); double gap3_98007 = Jmin(0.185, ((G.WIDE13_5054 - 0.03) / Jmax(1.0, num(n3_98006)))); Value size2_98008 = ({ const Value t250519[] = {Value(({ double t250521 = (14.0 * Jmin(2.0, num(({ const Value t250520 = get(self, NM(2341), SITE(164452)); truthy(t250520) ? t250520 : Value(1.0); })))); (t250521 / num(get(self, NM(117), SITE(164453)))); })), Value(0.03), Value(0.042)}; call(G.clamp48_5049, undefined, t250519, uint32_t(3)); });
(void)({ const Value t250522 = l_98005; ({ const Value t250523[] = {Value(function(w18510, "", 2, {n3_98006, Value(gap3_98007), p_98004, size2_98008, self}, 2))}; invoke(t250522, NM(12), SITE(164454), t250523, uint32_t(1)); }); });
return undefined;
}
// cross 158103
Value w18542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98120 = c[0]; Value n3_98121 = c[1]; Value u_98122 = c[2]; 
const Value t250851 = listOf(({ const Value t250850[] = {n3_98121}; call(G.cell2_5089, undefined, t250850, uint32_t(1)); })); Value x_98123 = element(t250851, 0.0); Value y_98124 = element(t250851, 1.0); Value W8_98125 = element(t250851, 2.0); Value h4_98126 = element(t250851, 3.0); double a2_98127 = (num(W8_98125) * 0.3); double b_98128 = (num(h4_98126) * 0.28);
for (Walk t250852(listed({listed({({ const Value t250854[] = {Value((num(u_98122) / 0.4))}; call(G.clamp49_5074, undefined, t250854, uint32_t(1)); }), listed({Value(({ double t250855 = (num(x_98123) - a2_98127); (t250855 + f18543(1.0, n3_98121, W8_98125)); })), ({ Value t250856 = add(y_98124, Value(b_98128)); add(t250856, Value(f18543(2.0, n3_98121, W8_98125))); })}), listed({({ Value t250857 = add(x_98123, Value(a2_98127)); add(t250857, Value(f18543(3.0, n3_98121, W8_98125))); }), Value(({ double t250858 = (num(y_98124) - b_98128); (t250858 + f18543(4.0, n3_98121, W8_98125)); }))})}), listed({({ const Value t250859[] = {Value(((num(u_98122) - 0.6) / 0.4))}; call(G.clamp49_5074, undefined, t250859, uint32_t(1)); }), listed({({ Value t250860 = add(x_98123, Value(a2_98127)); add(t250860, Value(f18543(5.0, n3_98121, W8_98125))); }), ({ Value t250861 = add(y_98124, Value(b_98128)); add(t250861, Value(f18543(6.0, n3_98121, W8_98125))); })}), listed({Value(({ double t250862 = (num(x_98123) - a2_98127); (t250862 + f18543(7.0, n3_98121, W8_98125)); })), Value(({ double t250863 = (num(y_98124) - b_98128); (t250863 + f18543(8.0, n3_98121, W8_98125)); }))})})})); t250852.next();) { const Value t250853 = listOf(t250852.now()); Value q2_98131 = element(t250853, 0.0); Value s2_98132 = element(t250853, 1.0); Value e_98133 = element(t250853, 2.0);
if (less(q2_98131, Value(0.0), 1)) {
(void)({ const Value t250864 = p_98120; ({ const Value t250865[] = {listed({s2_98132, listed({({ const Value t250866[] = {element(s2_98132, 0.0), element(e_98133, 0.0), q2_98131}; call(G.mix37_5075, undefined, t250866, uint32_t(3)); }), ({ const Value t250867[] = {element(s2_98132, 1.0), element(e_98133, 1.0), q2_98131}; call(G.mix37_5075, undefined, t250867, uint32_t(3)); })})}), TX(15701), Value(0.0042)}; invoke(t250864, NM(168), SITE(164668), t250865, uint32_t(3)); }); });
}
}
return undefined;
}
// walk3 158347
Value w18575(const Call& c) { Globals& G = *now_; (void)c;     Value p_98299 = c[0]; Value t_98300 = c[1]; Value who4_98301 = c[2]; Value way2_98302 = c[3]; Value t251214 = c[4]; if (t251214.undef()) t251214 = Value(object()); Value o_98303 = t251214; 
double i_98304 = 0.0;
while ((({ double t251215 = i_98304; (t251215 < (num(lengthOf(way2_98302, SITE(164897))) - 2.0)); }) && less(element(element(way2_98302, (i_98304 + 1.0)), 0.0), t_98300, 2))) {
(i_98304 = (i_98304 + 1.0));
}
const Value t251216 = listOf(listed({element(way2_98302, i_98304), element(way2_98302, (i_98304 + 1.0))})); Value a2_98305 = element(t251216, 0.0); Value b_98306 = element(t251216, 1.0); Value u_98307 = ({ const Value t251217[] = {Value(({ double t251219 = (num(t_98300) - num(element(a2_98305, 0.0))); (t251219 / Jmax(0.001, ({ Value t251218 = element(b_98306, 0.0); (num(t251218) - num(element(a2_98305, 0.0))); }))); }))}; call(G.clamp50_5096, undefined, t251217, uint32_t(1)); }); Value x_98308 = ({ const Value t251220[] = {element(a2_98305, 1.0), element(b_98306, 1.0), u_98307}; call(G.mix38_5097, undefined, t251220, uint32_t(3)); }); bool on13_98309 = ((less(u_98307, Value(0.0), 1) && less(u_98307, Value(1.0), 0)) && (std::fabs(({ Value t251221 = element(a2_98305, 1.0); (num(t251221) - num(element(b_98306, 1.0))); })) > 0.05)); Value dir_98310 = ((((std::fabs(({ Value t251224 = element(a2_98305, 1.0); (num(t251224) - num(element(b_98306, 1.0))); })) > 0.05) && (on13_98309 || less(u_98307, Value(1.0), 3))) && !truthy(({ const bool t251225 = less(u_98307, Value(1.0), 3); !t251225 ? Value(t251225) : get(o_98303, NM(96), SITE(164899)); }))) ? Value(Jsign(({ Value t251222 = element(b_98306, 1.0); (num(t251222) - num(element(a2_98305, 1.0))); }))) : ({ const Value t251223 = get(o_98303, NM(96), SITE(164898)); truthy(t251223) ? t251223 : Value(1.0); }));
(void)({ const Value t251226[] = {p_98299, x_98308, who4_98301, ({ Obj* t251227 = object(4); t251227->put(NM(104), t_98300); copyInto(t251227, o_98303); t251227->put(NM(96), dir_98310); copyInto(t251227, (on13_98309 ? made(SHAPE(2557), {Value(((num(x_98308) * 4.8) * num(dir_98310))), Value((truthy(get(o_98303, NM(10), SITE(164900))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t251227}; })}; call(G.man2_5105, undefined, t251226, uint32_t(4)); });
return x_98308;
}
// back 158982
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value p_98650 = c[0]; Value w_98651 = c[1]; Value h4_98652 = c[2]; 
return ({ const Value t252053[] = {p_98650, w_98651, h4_98652, made(SHAPE(2579), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5119, undefined, t252053, uint32_t(4)); });
}
// live 159214
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value p_98751 = c[0]; Value t_98752 = c[1]; 
bool kick_98753 = less(t_98752, Value(6.0), 0); double u_98754 = num(({ const Value t252332 = global(NM(39), SITE(165336)); ({ Arr* t252333 = array(2); t252333->push(Value(0.0)); spread(t252333, ({ const Value t252334 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t252335[] = {Value(function(w18715, "", 1, {t_98752}, 2))}; invoke(t252334, NM(41), SITE(165337), t252335, uint32_t(1)); }); })); const Value t252333r = invoke(t252332, NM(260), SITE(165338), t252333->a, uint32_t(t252333->n)); keep(t252333); t252333r; }); }));
(void)({ const Value t252336 = p_98751; ({ const Value t252337[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t252336, NM(289), SITE(165339), t252337, uint32_t(3)); }); });
(void)({ const Value t252338 = p_98751; ({ const Value t252339[] = {Value(3.5), Value(0.0), Value(function(w18716, "", 1, {}, 2))}; invoke(t252338, NM(410), SITE(165340), t252339, uint32_t(3)); }); });
(void)({ const Value t252340 = p_98751; ({ const Value t252341[] = {Value(0.0), Value(((-0.02) * u_98754)), Value(function(w18717, "", 1, {}, 2))}; invoke(t252340, NM(410), SITE(165341), t252341, uint32_t(3)); }); });
if ((less(t_98752, Value(4.7), 1) && less(t_98752, Value(6.4), 0))) {
(void)({ const Value t252342[] = {p_98751, t_98752, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t252343[] = {t_98752, Value(5.6), Value(6.4)}; call(G.st3_5052, undefined, t252343, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5112, undefined, t252342, uint32_t(11)); });
}
(void)({ const Value t252344 = p_98751; ({ const Value t252345[] = {Value(1.5), Value(0.0), Value(function(w18718, "", 1, {}, 2))}; invoke(t252344, NM(410), SITE(165342), t252345, uint32_t(3)); }); });
(void)({ const Value t252346 = p_98751; ({ const Value t252347[] = {Value(0.62), Value(0.0), Value(function(w18719, "", 1, {}, 2))}; invoke(t252346, NM(410), SITE(165343), t252347, uint32_t(3)); }); });
if (kick_98753) {
(void)({ const Value t252348[] = {p_98751, Value(2.72), TX(15880), made(SHAPE(2593), {t_98752, made(SHAPE(2594), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_98754))), Value((0.92 - (0.12 * u_98754))), Value((0.03 * (1.0 - u_98754))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_98754)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_98754)))})})}; call(G.man2_5105, undefined, t252348, uint32_t(4)); });
} else {
(void)({ const Value t252349[] = {p_98751, Value(2.2), TX(15880), made(SHAPE(2593), {t_98752, made(SHAPE(1289), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5105, undefined, t252349, uint32_t(4)); });
}
if (!kick_98753) {
(void)({ const Value t252350 = p_98751; ({ const Value t252351[] = {Value(2.0), Value(0.0), Value(function(w18720, "", 1, {}, 2))}; invoke(t252350, NM(410), SITE(165344), t252351, uint32_t(3)); }); });
}
return undefined;
}
// function 159264
Value w18726(const Call& c) { (void)c;     Value p2_98773 = c[0]; 
(void)({ const Value t252426 = p2_98773; ({ const Value t252427[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t252426, NM(289), SITE(165368), t252427, uint32_t(3)); }); });
(void)({ const Value t252428 = p2_98773; ({ const Value t252429[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5232), Value(0.035)}; invoke(t252428, NM(168), SITE(165369), t252429, uint32_t(3)); }); });
for (Walk t252430(listed({Value((-0.3)), Value(0.3)})); t252430.next();) { Value d_98774 = t252430.now();
(void)({ const Value t252431 = p2_98773; ({ const Value t252432[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_98774, Value(0.0)})}), TX(5232), Value(0.03)}; invoke(t252431, NM(168), SITE(165370), t252432, uint32_t(3)); }); });
}
(void)({ const Value t252433 = p2_98773; ({ const Value t252434[] = {Value(0.02), Value(2.02), Value(function(w18727, "", 1, {}, 2)), Value((-0.3))}; invoke(t252433, NM(410), SITE(165371), t252434, uint32_t(4)); }); });
return undefined;
}
// function 159706
Value w18812(const Call& c) { (void)c;     Value c2_98992 = c[0]; 
return glue({TX(13383), ({ const Value t253034 = c2_98992; ({ const Value t253035[] = {Value(0.0)}; invoke(t253034, NM(132), SITE(165702), t253035, uint32_t(1)); }); }), TX(1377)});
}
// frame 160102
Value w18859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99070 = c[0]; 
if (truthy(get(get(self, NM(298), SITE(166262)), NM(931), SITE(166263)))) {
return undefined;
}
if (truthy(get(get(self, NM(489), SITE(166264)), NM(81), SITE(166265)))) {
(void)({ const Value t253542 = get(self, NM(489), SITE(166266)); ({ const Value t253543[] = {dt_99070}; invoke(t253542, NM(238), SITE(166267), t253543, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(64), SITE(166268)))) {
(void)({ const Value t253544 = get(self, NM(3825), SITE(166269)); ({ const Value t253545[] = {dt_99070}; invoke(t253544, NM(238), SITE(166270), t253545, uint32_t(1)); }); });
} else {
{
(void)({ const Value t253546 = get(self, NM(3823), SITE(166271)); ({ const Value t253547[] = {dt_99070}; invoke(t253546, NM(238), SITE(166272), t253547, uint32_t(1)); }); });
(void)({ const Value t253548 = get(self, NM(65), SITE(166273)); ({ const Value t253549[] = {dt_99070}; invoke(t253548, NM(238), SITE(166274), t253549, uint32_t(1)); }); });
if (truthy(({ const Value t253550 = get(get(self, NM(3823), SITE(166275)), NM(903), SITE(166276)); !truthy(t253550) ? t253550 : get(get(get(self, NM(3823), SITE(166277)), NM(212), SITE(166278)), NM(1781), SITE(166279)); }))) {
(void)({ const Value t253551 = get(self, NM(919), SITE(166280)); invoke(t253551, NM(479), SITE(166281), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t253552 = get(self, NM(919), SITE(166282)); ({ const Value t253553[] = {dt_99070}; invoke(t253552, NM(238), SITE(166283), t253553, uint32_t(1)); }); });
}
(void)({ const Value t253554 = get(self, NM(337), SITE(166284)); ({ const Value t253555[] = {dt_99070}; invoke(t253554, NM(238), SITE(166285), t253555, uint32_t(1)); }); });
}
}
}
return undefined;
}
// gained 160281
Value w18944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99263 = c[0]; 
Value p_99264 = get(get(self, NM(64), SITE(166833)), NM(1935), SITE(166834)); Value m3_99265 = ({ const Value t254115 = get(p_99264, NM(1949), SITE(166835)); truthy(t254115) ? t254115 : Value(array()); });
if (!truthy(lengthOf(m3_99265, SITE(166836)))) {
return listed({TX(26), get(v_99263, NM(1882), SITE(166837))});
}
bool all6_99266 = ({ Value t254117 = lengthOf(({ const Value t254116[] = {m3_99265}; call(G.slipsOf_5067, undefined, t254116, uint32_t(1)); }), SITE(166838)); equal(t254117, lengthOf(m3_99265, SITE(166839))); }); Value own8_99267 = ({ const Value t254118[] = {({ const Value t254119 = m3_99265; ({ const Value t254120[] = {Value(function(w18945, "", 1, {}, 2))}; invoke(t254119, NM(41), SITE(166840), t254120, uint32_t(1)); }); })}; construct(global(NM(433), SITE(166841)), t254118, uint32_t(1)); });
return listed({({ const Value t254121 = self; ({ const Value t254122[] = {glue({TX(16167), get(get(self, NM(64), SITE(166842)), NM(374), SITE(166843)), TX(190), get(get(self, NM(64), SITE(166844)), NM(1826), SITE(166845)), TX(190), get(get(self, NM(64), SITE(166846)), NM(86), SITE(166847)), TX(190), get(p_99264, NM(18), SITE(166848)), TX(190), lengthOf(get(get(self, NM(64), SITE(166849)), NM(1936), SITE(166850)), SITE(166851))}), m3_99265}; invoke(t254121, NM(849), SITE(166852), t254122, uint32_t(2)); }); }), (all6_99266 ? ({ const Value t254123 = get(v_99263, NM(1882), SITE(166853)); ({ const Value t254124[] = {Value(function(w18946, "", 1, {own8_99267}, 2))}; invoke(t254123, NM(4), SITE(166854), t254124, uint32_t(1)); }); }) : get(v_99263, NM(1882), SITE(166855)))});
}
// function 160312
Value w18965(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_99306 = c[0]; 
return glue({TX(16201), Value((num(({ const Value t254225 = get(self, NM(3831), SITE(166980)); ({ const Value t254226[] = {f3_99306}; invoke(t254225, NM(5), SITE(166981), t254226, uint32_t(1)); }); })) - 1.0)), TX(16202)});
}
// crank6 161321
Value w19078(const Call& c) { Globals& G = *now_; (void)c;     Value v_99433 = c[0]; 
(void)(G.cranking_5266 = v_99433);
if (truthy(v_99433)) {
(void)({ const Value t254973 = G.host3_5156; ({ const Value t254974[] = {TX(2576), made(SHAPE(993), {Value(72.0), Value((truthy(get(G.S36_5175, NM(1685), SITE(167669))) ? num(get(get(G.S36_5175, NM(2217), SITE(167667)), NM(3847), SITE(167668))) : 0.0))})}; invoke(t254973, NM(2207), SITE(167670), t254974, uint32_t(2)); }); });
}
(void)({ const Value t254975 = G.host3_5156; ({ const Value t254976[] = {TX(1134), made(SHAPE(58), {v_99433})}; invoke(t254975, NM(2207), SITE(167671), t254976, uint32_t(2)); }); });
return undefined;
}
// ears3 161397
Value w19104(const Call& c) { Globals& G = *now_; (void)c;     Value long3_99447 = c[0]; 
Value open10_99448 = ({ Value t255038; t255038 = ({ const Value t255040 = ({ Value t255039 = G.ART_1167; element(t255039, get(G.S36_5175, NM(92), SITE(167728))); }); if (t255040.none()) goto L255037; get(t255040, NM(350), SITE(167729)); }); L255037: t255038; });
return listed({TX(16311), (truthy(({ const Value t255041 = long3_99447; !truthy(t255041) ? t255041 : Value(!truthy(open10_99448)); })) ? TX(16312) : TX(2741)), (truthy(open10_99448) ? TX(16313) : TX(16314))});
}
// function 161679
Value w19163(const Call& c) { Globals& G = *now_; (void)c;     const Value t255366 = listOf(c[0]); Value k_99526 = element(t255366, 0.0); Value n3_99527 = element(t255366, 1.0); 
return (equal(k_99526, TX(734)) ? ({ const Value t255368 = ({ const Value t255367[] = {k_99526, n3_99527, element(get(G.S36_5175, NM(562), SITE(168083)), k_99526), Value(1.0)}; call(G.slide2_5317, undefined, t255367, uint32_t(4)); }); ({ const Value t255369[] = {regex(TX(16494), ""), glue({TX(16495), Value((truthy(get(get(G.S36_5175, NM(562), SITE(168086)), NM(2223), SITE(168087))) ? std::log2(num(get(get(G.S36_5175, NM(562), SITE(168084)), NM(2223), SITE(168085)))) : (-1.1))), TX(15972)})}; invoke(t255368, NM(1515), SITE(168088), t255369, uint32_t(2)); }); }) : ({ const Value t255370[] = {k_99526, n3_99527, element(get(G.S36_5175, NM(562), SITE(168089)), k_99526), Value(1.6)}; call(G.slide2_5317, undefined, t255370, uint32_t(4)); }));
}
// sound 161788
Value w19216(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255661 = ({ const bool t255656 = ((equal(get(G.S36_5175, NM(2222), SITE(168318)), Value(0.9)) && !truthy(get(G.S36_5175, NM(703), SITE(168319)))) && !truthy(get(G.S36_5175, NM(2229), SITE(168320)))); !t255656 ? Value(t255656) : ({ const Value t255654 = ({ const Value t255652 = global(NM(2), SITE(168321)); ({ const Value t255653[] = {G.TALKS_5174}; invoke(t255652, NM(421), SITE(168322), t255653, uint32_t(1)); }); }); ({ const Value t255655[] = {Value(function(w19217, "", 1, {}, 2))}; invoke(t255654, NM(276), SITE(168323), t255655, uint32_t(1)); }); }); }); !truthy(t255661) ? t255661 : ({ const Value t255659 = ({ const Value t255657 = global(NM(2), SITE(168324)); ({ const Value t255658[] = {G.MIX2_5171}; invoke(t255657, NM(421), SITE(168325), t255658, uint32_t(1)); }); }); ({ const Value t255660[] = {Value(function(w19218, "", 1, {}, 2))}; invoke(t255659, NM(276), SITE(168326), t255660, uint32_t(1)); }); }); });
}
// function 162889
Value w19363(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3774, undefined, nullptr, uint32_t(0));
for (Walk t256288(listed({get(G.tour_5348, NM(101), SITE(168871)), get(G.tour_5348, NM(67), SITE(168872))})); t256288.next();) { Value w_99722 = t256288.now();
if (truthy(w_99722)) {
(void)({ Value t256290; t256290 = ({ const Value t256292 = get(({ const Value t256291[] = {w_99722}; call(G.liveOf_1580, undefined, t256291, uint32_t(1)); }), NM(1331), SITE(168873)); if (t256292.none()) goto L256289; invoke(t256292, NM(161), SITE(168874), nullptr, uint32_t(0)); }); L256289: t256290; });
}
}
return undefined;
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w13, "roadshape.js:74 function"},
{(const void*)f36, "townfolk.js:53 dressed"},
{(const void*)f59, "shadows.js:6 u"},
{(const void*)f192, "germanydom.js:38 modern"},
{(const void*)f206, "alpsview.js:27 Y"},
{(const void*)f223, "window.js:8 r"},
{(const void*)f243, "germanyland.js:84 area5"},
{(const void*)f349, "road.js:43 room7"},
{(const void*)w519, "figure.js:190 carton"},
{(const void*)w551, "figure.js:196 book"},
{(const void*)f653, "fauna.js:276 R3"},
{(const void*)w704, "nature.js:22 function"},
{(const void*)f729, "stationroom.js:73 F6"},
{(const void*)f788, "roadstop.js:62 pumps"},
{(const void*)g897, "stationlocal.js:72 function"}, {(const void*)w897, "stationlocal.js:72 function"},
{(const void*)w965, "stationlocal.js:121 function"},
{(const void*)w1059, "stationwild.js:17 function"},
{(const void*)w1103, "stationwild.js:33 function"},
{(const void*)w1194, "stationwild.js:65 function"},
{(const void*)w1238, "stationrest.js:59 function"},
{(const void*)w1475, "carlines.js:78 function"},
{(const void*)f1589, "carart.js:1338 pen7"},
{(const void*)f1619, "carart.js:1395 rimOf"},
{(const void*)w1660, "cloudpaint.js:190 f3"},
{(const void*)f1823, "roadpaint.js:57 at14"}, {(const void*)w1823, "roadpaint.js:57 at14"},
{(const void*)w1841, "roadpaint.js:69 function"},
{(const void*)f1889, "light.js:105 up6"},
{(const void*)w1900, "light.js:121 function"},
{(const void*)w1993, "roadview.js:406 function"},
{(const void*)f2020, "roadview.js:431 red"}, {(const void*)w2020, "roadview.js:431 red"},
{(const void*)w2210, "roadview.js:267 function"},
{(const void*)f2248, "roadview.js:609 inTown2"},
{(const void*)f2337, "nevadaview.js:109 over7"}, {(const void*)w2337, "nevadaview.js:109 over7"},
{(const void*)w2451, "nevadaland.js:166 function"},
{(const void*)f2535, "africalittles.js:102 eyes"},
{(const void*)w2576, "africaview.js:141 function"},
{(const void*)w2581, "stalls.js:27 function"},
{(const void*)f2723, "asiaplaces.js:89 sells"},
{(const void*)w2792, "africaplaces.js:111 function"},
{(const void*)f2822, "floridaview.js:120 over13"}, {(const void*)w2822, "floridaview.js:120 over13"},
{(const void*)w3008, "mooncity.js:107 function"},
{(const void*)f3066, "mooncity.js:151 rock3"},
{(const void*)f3090, "mooncity.js:186 y"},
{(const void*)f3101, "mooncity.js:199 G15"},
{(const void*)f3245, "dreamview.js:45 tar3"}, {(const void*)w3245, "dreamview.js:45 tar3"},
{(const void*)w3352, "japantokyo.js:96 function"},
{(const void*)w3392, "japantokyo.js:163 function"},
{(const void*)w3460, "japantowns.js:30 function"},
{(const void*)f3537, "japanroad.js:24 run9"},
{(const void*)w3554, "mould.js:14 beginPath"},
{(const void*)f3651, "bridges.js:9 drop"},
{(const void*)w3667, "bridges.js:37 function"},
{(const void*)w3768, "form3.js:19 function"},
{(const void*)f3789, "form3.js:75 order"},
{(const void*)f3899, "houses.js:15 settle"},
{(const void*)f3916, "houses.js:32 at14"}, {(const void*)w3916, "houses.js:32 at14"},
{(const void*)f3917, "houses.js:32 H6"},
{(const void*)w3942, "lineup.js:42 function"},
{(const void*)f3949, "meet.js:8 level2"},
{(const void*)w3968, "meet.js:43 function"},
{(const void*)f4009, "lines.js:8 q2"},
{(const void*)w4086, "skin.js:11 function"},
{(const void*)w4107, "skin.js:22 function"},
{(const void*)w4231, "solid.js:72 function"},
{(const void*)w4419, "sides.js:11 draw"},
{(const void*)w4477, "order.js:13 function"},
{(const void*)w4542, "builder.js:66 function"},
{(const void*)w4598, "builder.js:34 function"},
{(const void*)w4602, "builder.js:40 engine"},
{(const void*)w4653, "career.js:72 function"},
{(const void*)w4927, "shoprudy.js:39 function"},
{(const void*)w4970, "shopmarta.js:19 function"},
{(const void*)w4978, "shopmarta.js:27 function"},
{(const void*)f5068, "shopollie.js:128 extras"}, {(const void*)w5068, "shopollie.js:128 extras"},
{(const void*)w5209, "shophome.js:116 function"},
{(const void*)w5210, "shophome.js:116 function"},
{(const void*)w5236, "shopshed.js:130 function"},
{(const void*)w5264, "shopshed.js:166 function"},
{(const void*)w5272, "shopshed.js:184 view"},
{(const void*)w5323, "shopshed.js:240 function"},
{(const void*)w5330, "shopshed.js:251 view"},
{(const void*)w5384, "shopshed.js:296 function"},
{(const void*)w5411, "shoppaint.js:47 function"},
{(const void*)w5430, "shopacts.js:31 function"},
{(const void*)w5500, "shopacts.js:141 function"},
{(const void*)f5519, "shopacts.js:181 actFor"},
{(const void*)f5530, "shopvoice.js:21 at14"},
{(const void*)f5541, "shopdeal.js:25 worn3"},
{(const void*)w5570, "shopdeal.js:100 function"},
{(const void*)w5572, "shopdeal.js:100 function"},
{(const void*)w5583, "shopdeal.js:115 function"},
{(const void*)w5766, "report.js:37 function"},
{(const void*)w5946, "draw.js:194 function"},
{(const void*)w6019, "dials2.js:97 max"},
{(const void*)w6020, "dials2.js:98 back"},
{(const void*)w6058, "dials2.js:211 function"},
{(const void*)w6105, "dials2.js:328 function"},
{(const void*)w6348, "dials.js:375 function"},
{(const void*)w6397, "dials.js:464 marks"},
{(const void*)w6525, "germanyview.js:23 longRoof"},
{(const void*)f6559, "germanyview.js:93 at14"},
{(const void*)f6677, "alpsview.js:44 q2"},
{(const void*)w6687, "alpsview.js:61 function"},
{(const void*)w6707, "alpsview.js:79 function"},
{(const void*)f6804, "germanysights.js:83 tw"},
{(const void*)w6813, "germanysights.js:99 solarfield"},
{(const void*)w6999, "germanylittles.js:74 tram"},
{(const void*)w7115, "roadhorn.js:44 mind"},
{(const void*)w7164, "roadfast.js:62 function"},
{(const void*)w7258, "roadroom.js:51 lean"},
{(const void*)w7295, "roadhand.js:65 nerve"},
{(const void*)w7336, "traffic.js:56 function"},
{(const void*)w7342, "traffic.js:92 third"},
{(const void*)w7414, "figure.js:63 harp"},
{(const void*)w7465, "figure.js:114 shiver"},
{(const void*)w7505, "fauna.js:114 seedOf"},
{(const void*)w7568, "roadside.js:48 function"},
{(const void*)w7602, "roadyard.js:15 slope"},
{(const void*)w7612, "roadyard.js:60 step"},
{(const void*)w7703, "roadstop.js:130 function"},
{(const void*)w7772, "stationlocal.js:39 function"},
{(const void*)g7868, "stationplays.js:109 function"}, {(const void*)w7868, "stationplays.js:109 function"},
{(const void*)g7889, "stationplays.js:123 function"}, {(const void*)w7889, "stationplays.js:123 function"},
{(const void*)w7966, "stationlife.js:111 function"},
{(const void*)w8052, "stationlife.js:213 function"},
{(const void*)w8172, "roadherd.js:17 function"},
{(const void*)w8205, "carlines.js:74 soft"},
{(const void*)w8398, "roadage.js:56 section"},
{(const void*)w8408, "roadage.js:74 h4"},
{(const void*)w8409, "roadage.js:74 function"},
{(const void*)w8504, "cloudpaint.js:123 sc"},
{(const void*)w8506, "cloudpaint.js:127 function"},
{(const void*)w8552, "clouds.js:95 function"},
{(const void*)w8554, "clouds.js:113 DOM8"},
{(const void*)w8581, "weather.js:53 mine"},
{(const void*)w8647, "wild.js:80 draw"},
{(const void*)w8687, "wild.js:146 function"},
{(const void*)w8781, "shopthings.js:35 shade"},
{(const void*)w8847, "shopthings.js:130 head2"},
{(const void*)w8898, "shopwrecks.js:84 still"},
{(const void*)w8940, "roaddust.js:40 pieces"},
{(const void*)w8952, "roadpaint.js:52 soilWet"},
{(const void*)w9028, "roadview.js:92 cuts"},
{(const void*)w9119, "alpssights.js:80 twincastles"},
{(const void*)w9304, "alpslittles.js:60 crystals"},
{(const void*)w9367, "nevadaview.js:20 neonText"},
{(const void*)w9479, "nevadaview.js:279 bikers"},
{(const void*)w9622, "nevadacanyon.js:29 function"},
{(const void*)w9723, "nevadasights.js:102 function"},
{(const void*)w9765, "nevadasights.js:153 pivot"},
{(const void*)w9868, "nevadalittles.js:112 muledeer"},
{(const void*)w9911, "nevadalittles.js:161 function"},
{(const void*)w9938, "nevadacity.js:7 function"},
{(const void*)w10009, "nevada.js:37 species"},
{(const void*)w10049, "africaplants.js:29 quiver"},
{(const void*)w10058, "africaplants.js:32 function"},
{(const void*)w10076, "africaplants.js:32 aloe"},
{(const void*)w10184, "africalittles.js:84 barber"},
{(const void*)w10239, "africaview.js:42 farm"},
{(const void*)w10283, "africaview.js:82 green"},
{(const void*)w10391, "africamarket.js:78 function"},
{(const void*)w10589, "asiaplaces.js:142 fronts8"},
{(const void*)f10634, "asiaplaces.js:199 step4"},
{(const void*)w10648, "asiaplaces.js:214 monkeybridge"},
{(const void*)w10658, "asiaplaces.js:227 sulphur"},
{(const void*)w10662, "asiaplaces.js:235 oxcart"},
{(const void*)w10792, "africaplaces.js:219 longhorns"},
{(const void*)w10955, "asia.js:17 softly"},
{(const void*)w10988, "asia.js:144 function"},
{(const void*)w11007, "floridaview.js:25 mangrove"},
{(const void*)w11096, "floridaview.js:210 waterslides"},
{(const void*)w11295, "floridaplaces.js:220 canefire"},
{(const void*)w11398, "floridacity.js:57 ok"},
{(const void*)w11430, "florida.js:64 species"},
{(const void*)w11452, "florida.js:98 species"},
{(const void*)w11527, "moonstamp.js:50 roofing"},
{(const void*)w11638, "moontown.js:104 basket"},
{(const void*)w11674, "mooncity.js:16 function"},
{(const void*)w11745, "moonlockview.js:13 function"},
{(const void*)w11826, "moonstation.js:41 function"},
{(const void*)w11906, "dreamview.js:144 oldrover"},
{(const void*)w11945, "japankit.js:15 sakura"},
{(const void*)w11950, "japankit.js:15 himawari"},
{(const void*)w11958, "japankit.js:16 yukata"},
{(const void*)w12116, "japanplaces.js:28 greenhouses"},
{(const void*)w12259, "japanlittles.js:86 taxirank"},
{(const void*)w12451, "stamps.js:68 function"},
{(const void*)w12502, "rails.js:73 wagon"},
{(const void*)w12619, "backs.js:7 florida"},
{(const void*)w12621, "backs.js:9 africa"},
{(const void*)f12692, "moon.js:49 line8"}, {(const void*)w12692, "moon.js:49 line8"},
{(const void*)w12886, "moon.js:170 free"},
{(const void*)w12929, "moon.js:228 function"},
{(const void*)w13029, "meet.js:93 canopy2"},
{(const void*)w13086, "scene.js:55 sheet"},
{(const void*)w13093, "scene.js:68 woods"},
{(const void*)w13282, "scene.js:244 pt"},
{(const void*)f13301, "scene.js:273 u"}, {(const void*)w13301, "scene.js:273 u"},
{(const void*)f13305, "scene.js:275 shade8"},
{(const void*)w13326, "sky.js:20 sheet9"},
{(const void*)w13444, "traffic.js:125 back"},
{(const void*)w13451, "traffic.js:135 lid"},
{(const void*)w13462, "traffic.js:159 rungs"},
{(const void*)w13623, "traffic.js:436 lamps"},
{(const void*)w13651, "traffic.js:487 vannose"},
{(const void*)w13763, "traffic.js:663 function"},
{(const void*)w13765, "traffic.js:666 face"},
{(const void*)w13798, "eight.js:58 front"},
{(const void*)w13924, "young.js:363 dash"},
{(const void*)w13931, "young.js:439 rear"},
{(const void*)w14079, "icons.js:251 rear"},
{(const void*)w14086, "icons.js:318 rear"},
{(const void*)f14167, "cars3.js:381 q2"},
{(const void*)w14218, "cars2.js:428 bonnet"},
{(const void*)w14261, "hoods.js:31 draw"},
{(const void*)f14278, "hoods.js:57 D9"},
{(const void*)w14374, "out.js:65 function"},
{(const void*)f14425, "mirror.js:24 back4"},
{(const void*)w14491, "moonview.js:66 sheet"},
{(const void*)w14523, "yard.js:26 paint"},
{(const void*)w14624, "view.js:68 function"},
{(const void*)w14731, "clocks.js:222 function"},
{(const void*)f14741, "clocks.js:237 ink"}, {(const void*)w14741, "clocks.js:237 ink"},
{(const void*)w14778, "room.js:22 top"},
{(const void*)w14792, "room.js:34 box"},
{(const void*)w14945, "glass.js:3 function"},
{(const void*)w14950, "glass.js:8 step"},
{(const void*)w14978, "scene.js:15 clamp18"},
{(const void*)w15027, "scene.js:160 next"},
{(const void*)w15125, "scene.js:589 seam"},
{(const void*)w15144, "scene.js:613 bits"},
{(const void*)w15185, "crash.js:87 strip4"},
{(const void*)w15197, "crash.js:120 function"},
{(const void*)w15206, "ride.js:6 scaleOf"},
{(const void*)w15381, "crowd.js:28 worry"},
{(const void*)w15383, "crowd.js:32 constructor"},
{(const void*)w15499, "surroundlife.js:19 function"},
{(const void*)w15612, "surroundlife.js:137 function"},
{(const void*)w15616, "surroundlife.js:142 function"},
{(const void*)w15623, "surroundlife.js:149 function"},
{(const void*)w15764, "surround.js:87 function"},
{(const void*)w15776, "surround.js:99 function"},
{(const void*)w15801, "surround.js:125 function"},
{(const void*)w15810, "surround.js:135 function"},
{(const void*)w15868, "surround.js:186 near"},
{(const void*)w15905, "surround.js:246 dogs"},
{(const void*)w15913, "surround.js:252 function"},
{(const void*)w15950, "station.js:40 set"},
{(const void*)g15968, "station.js:87 live_"}, {(const void*)w15968, "station.js:87 live_"},
{(const void*)f16073, "radio.js:53 G15"},
{(const void*)w16160, "stage.js:68 marta"},
{(const void*)w16216, "venue.js:7 function"},
{(const void*)w16235, "venue.js:35 at"},
{(const void*)w16257, "venue.js:83 function"},
{(const void*)w16404, "tour.js:177 function"},
{(const void*)w16511, "career.js:78 useNames"},
{(const void*)w16528, "career.js:161 his"},
{(const void*)w16539, "career.js:193 has6"},
{(const void*)w16550, "career.js:204 newPrice"},
{(const void*)w16668, "career.js:459 text"},
{(const void*)w16702, "career.js:468 ok"},
{(const void*)w16832, "career.js:660 lent"},
{(const void*)w16881, "career.js:895 function"},
{(const void*)w16905, "career.js:928 function"},
{(const void*)w17091, "shoprudy.js:67 function"},
{(const void*)w17136, "shopcar.js:40 function"},
{(const void*)w17169, "shopmarta.js:50 function"},
{(const void*)w17211, "shopollie.js:1 lift"},
{(const void*)w17376, "shopollie.js:187 function"},
{(const void*)w17399, "shophome.js:1 act"},
{(const void*)w17536, "shophome.js:95 function"},
{(const void*)w17606, "shophome.js:146 function"},
{(const void*)w17673, "shopshed.js:94 function"},
{(const void*)w17680, "shopshed.js:101 function"},
{(const void*)w17766, "shopacts.js:169 at"},
{(const void*)w17768, "shopacts.js:170 clutch"},
{(const void*)w17826, "shoplife.js:31 at"},
{(const void*)w17859, "shoplife.js:41 at"},
{(const void*)w17987, "shop.js:17 constructor"},
{(const void*)w17996, "shop.js:30 function"},
{(const void*)w18019, "shop.js:56 w"},
{(const void*)w18051, "shop.js:86 function"},
{(const void*)w18061, "shop.js:92 function"},
{(const void*)w18160, "shopdeal.js:54 function"},
{(const void*)w18372, "firstevening.js:53 quiet"},
{(const void*)w18417, "firstevening.js:153 lamp"},
{(const void*)f18434, "firstevening.js:173 n0"},
{(const void*)w18453, "firstevening.js:183 paper"},
{(const void*)w18473, "tin.js:16 function"},
{(const void*)w18509, "tin.js:94 slips"},
{(const void*)w18542, "lastweek.js:48 cross"},
{(const void*)w18575, "weekcard.js:26 walk3"},
{(const void*)w18673, "weekcard.js:117 back"},
{(const void*)w18714, "weekcard.js:143 live"},
{(const void*)w18726, "weekcard.js:150 function"},
{(const void*)w18812, "careerview.js:14 function"},
{(const void*)w18859, "careerview.js:133 frame"},
{(const void*)w18944, "careerview.js:225 gained"},
{(const void*)w18965, "careerview.js:239 function"},
{(const void*)w19078, "main.js:241 crank6"},
{(const void*)w19104, "main.js:250 ears3"},
{(const void*)w19163, "main.js:316 function"},
{(const void*)w19216, "main.js:353 sound"},
{(const void*)w19363, "main.js:555 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
