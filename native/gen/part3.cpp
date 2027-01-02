#include "game.hpp"
// ringed 7982
Value f8(Value p_8634, double x_8635, double y_8636, double r4_8637, double f3_8638, Value c2_8639, Value hot3_8640) { Globals& G = *now_; 
Value a2_8641 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_190, undefined, t112, uint32_t(1)); }); Value b_8642 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_190, undefined, t113, uint32_t(1)); }); Value q2_8643 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_8638)}; call(G.clamp3_188, undefined, t116, uint32_t(1)); })}; call(G.mix2_189, undefined, t115, uint32_t(3)); })}; call(G.rad_190, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_8634; ({ const Value t118[] = {Value(x_8635), Value(y_8636), Value((r4_8637 - 0.35)), Value(0.55), TX(23), a2_8641, b_8642}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_8638 > 0.003)) {
(void)({ const Value t119 = p_8634; ({ const Value t120[] = {Value(x_8635), Value(y_8636), Value((r4_8637 - 0.35)), Value(0.55), c2_8639, a2_8641, q2_8643}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C7_8644 = std::cos(num(q2_8643)); double s2_8645 = std::sin(num(q2_8643));
(void)({ const Value t121 = p_8634; ({ const Value t122[] = {hot3_8640, Value(0.5), Value((x_8635 + (C7_8644 * (r4_8637 - 1.7)))), Value((y_8636 + (s2_8645 * (r4_8637 - 1.7)))), Value((x_8635 + (C7_8644 * r4_8637))), Value((y_8636 + (s2_8645 * r4_8637)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// function 9145
Value w17(const Call& c) { Globals& G = *now_; (void)c;   const Value sh4_8694 = c.fn->held_()[0]; const Value all6_8698 = c.fn->held_()[1]; const Value name_8693 = c.fn->held_()[2]; const Value kind3_8696 = c.fn->held_()[3];  Value l_8714 = c[0]; 
return Value((f15(l_8714, sh4_8694, all6_8698, name_8693, kind3_8696) || less(({ const Value t374[] = {l_8714}; call(G.round_276, undefined, t374, uint32_t(1)); }), Value(0.034), 0)));
}
// t 10793
Value f70(double x_9189, double y_9190, double z_9191, double X_9183, double c2_9186, double Z7_9184, double s2_9185) { 
return listed({Value(((X_9183 + ((x_9189 - X_9183) * c2_9186)) + ((z_9191 - Z7_9184) * s2_9185))), Value(y_9190), Value(((Z7_9184 - ((x_9189 - X_9183) * s2_9185)) + ((z_9191 - Z7_9184) * c2_9186)))});
}
// rl 11396
Value f96(Value P15_9346, Value kind3_9347, Value x_9348, double y_9349, double r4_9350, Value rim4_9351, Value col_9352) { Globals& G = *now_; if (missing(rim4_9351)) rim4_9351 = TX(116); 
(void)({ const Value t994 = P15_9346; ({ const Value t995[] = {({ const Value t996[] = {x_9348, Value(y_9349), Value((r4_9350 + 1.4))}; call(G.ov3_446, undefined, t996, uint32_t(3)); }), rim4_9351}; invoke(t994, NM(129), SITE(464), t995, uint32_t(2)); }); });
(void)({ const Value t997 = P15_9346; ({ const Value t998[] = {({ const Value t999[] = {x_9348, Value(y_9349), Value((r4_9350 + 1.4))}; call(G.ov3_446, undefined, t999, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t997, NM(128), SITE(465), t998, uint32_t(4)); }); });
Value e_9353 = ({ const Value t1000[] = {x_9348, Value(y_9349), Value(r4_9350)}; call(G.ov3_446, undefined, t1000, uint32_t(3)); });
(void)({ const Value t1001 = P15_9346; ({ const Value t1002[] = {kind3_9347, e_9353, col_9352}; invoke(t1001, NM(133), SITE(466), t1002, uint32_t(3)); }); });
if (truthy(({ const Value t1003[] = {P15_9346}; call(G.dim_454, undefined, t1003, uint32_t(1)); }))) {
(void)({ const Value t1004 = P15_9346; ({ const Value t1005[] = {e_9353, Value((y_9349 - r4_9350)), Value((y_9349 + r4_9350)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1004, NM(135), SITE(467), t1005, uint32_t(4)); }); });
}
return undefined;
}
// make6 19389
Value f172(Value at19_9831, Value d_9822, Value p_9823, Value foot8_9824, double s2_9825, Value gloss_9827, Value key7_9828) { Globals& G = *now_; 
Value q2_9832 = null;
{ try {
(void)(q2_9832 = f175(d_9822, p_9823, foot8_9824, s2_9825, gloss_9827));
}
 catch (Thrown& t2302) { (void)t2302; 
(void)(q2_9832 = null);
} }
if (truthy(q2_9832)) {
{
(void)({ Value t2305 = q2_9832; ({ const Value t2304 = (truthy(at19_9831) ? ({ const Value t2303 = global(NM(218), SITE(1070)); invoke(t2303, NM(219), SITE(1071), nullptr, uint32_t(0)); }) : Value(0.0)); set(t2305, NM(81), t2304, SITE(1072)); t2304; }); });
(void)({ Value t2307 = q2_9832; ({ const double t2306 = (truthy(at19_9831) ? 0.0 : 1.0); set(t2307, NM(220), Value(t2306), SITE(1073)); t2306; }); });
}
}
(void)({ const Value t2308 = G.kept3_617; ({ const Value t2309[] = {key7_9828, q2_9832}; invoke(t2308, NM(76), SITE(1074), t2309, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return q2_9832;
}
Value w172(const Call& c) { (void)c; const Value d_9822 = c.fn->held_()[0]; const Value p_9823 = c.fn->held_()[1]; const Value foot8_9824 = c.fn->held_()[2]; const double s2_9825 = num(c.fn->held_()[3]); const Value gloss_9827 = c.fn->held_()[4]; const Value key7_9828 = c.fn->held_()[5]; return Value(f172(c[0], d_9822, p_9823, foot8_9824, s2_9825, gloss_9827, key7_9828)); }
// pic4 19585
Value f182(Value q2_9963, double W9_9842, double H7_9843) { 
Value c2_9964 = ({ const Value t2565 = global(NM(5), SITE(1155)); ({ const Value t2566[] = {TX(19)}; invoke(t2565, NM(41), SITE(1156), t2566, uint32_t(1)); }); });
(void)({ const double t2567 = W9_9842; set(c2_9964, NM(29), Value(t2567), SITE(1157)); t2567; });
(void)({ const double t2568 = H7_9843; set(c2_9964, NM(42), Value(t2568), SITE(1158)); t2568; });
(void)({ const Value t2571 = ({ const Value t2569 = c2_9964; ({ const Value t2570[] = {TX(20)}; invoke(t2569, NM(43), SITE(1159), t2570, uint32_t(1)); }); }); ({ const Value t2572[] = {q2_9963, Value(0.0), Value(0.0)}; invoke(t2571, NM(243), SITE(1160), t2572, uint32_t(3)); }); });
return c2_9964;
}
// spokes 23650
Value f272(Value st6_10622) { Globals& G = *now_; 
if (truthy(({ const Value t3707 = st6_10622; ({ const Value t3708[] = {TX(259)}; invoke(t3707, NM(201), SITE(1903), t3708, uint32_t(1)); }); }))) {
return f275(st6_10622);
}
const Value t3711 = listOf(({ const Value t3709 = st6_10622; ({ const Value t3710[] = {TX(67)}; invoke(t3709, NM(20), SITE(1904), t3710, uint32_t(1)); }); })); Value kind3_10623 = element(t3711, 0.0); Value v_10624 = tail(t3711, 1); Value a2_10625 = ({ const Value t3712 = v_10624; ({ const Value t3713[] = {global(NM(305), SITE(1905))}; invoke(t3712, NM(16), SITE(1906), t3713, uint32_t(1)); }); }); Value p_10626 = construct(global(NM(274), SITE(1907)), nullptr, uint32_t(0)); Value q2_10627 = construct(global(NM(274), SITE(1908)), nullptr, uint32_t(0));
if (equal(kind3_10623, TX(260))) {
{
const Value t3714 = listOf(a2_10625); Value n3_10640 = element(t3714, 0.0); Value w0_10641 = element(t3714, 1.0); Value w1_10642 = element(t3714, 2.0); Value t3715 = element(t3714, 3.0); if (t3715.undef()) t3715 = Value(0.0); Value twin_10643 = t3715;
{ double i_10644 = 0.0;
for (; less(Value(i_10644), n3_10640, 0); (i_10644 = (i_10644 + 1.0))) {
{
double t_10645 = (({ double t3717 = i_10644; (t3717 * G.TAU6_678); }) / num(n3_10640));
for (Walk t3718((truthy(twin_10643) ? listed({Value((-num(twin_10643))), twin_10643}) : listed({Value(0.0)}))); t3718.next();) { Value o_10646 = t3718.now();
{
(void)({ double t3719 = ((num(o_10646) * 0.4) - num(w0_10641)); f273(p_10626, t_10645, 0.2, Value(t3719), Value(0.95), Value((num(o_10646) - num(w1_10642)))); });
(void)({ Value t3720 = add(Value((num(o_10646) * 0.4)), w0_10641); f273(p_10626, t_10645, 0.2, t3720, Value(0.95), add(o_10646, w1_10642)); });
}
}
(void)f273(q2_10627, t_10645, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_10623, TX(261))) {
{
const Value t3721 = listOf(a2_10625); Value n3_10647 = element(t3721, 0.0); Value t3722 = element(t3721, 1.0); if (t3722.undef()) t3722 = Value(0.0); Value lean6_10648 = t3722;
{ double i_10649 = 0.0;
for (; less(Value(i_10649), n3_10647, 0); (i_10649 = (i_10649 + 1.0))) {
{
double t_10650 = (({ double t3724 = i_10649; (t3724 * G.TAU6_678); }) / num(n3_10647));
(void)f273(p_10626, t_10650, 0.22, Value(0.0), Value(0.95), lean6_10648);
if (((Jmod(i_10649, 2.0) == 0.0) || less(n3_10647, Value(9.0), 0))) {
(void)f273(q2_10627, t_10650, 0.2, Value(0.0), Value(0.95), lean6_10648);
}
}
} }
}
}
if (equal(kind3_10623, TX(262))) {
{
const Value t3725 = listOf(a2_10625); Value n3_10651 = element(t3725, 0.0); Value t3726 = element(t3725, 1.0); if (t3726.undef()) t3726 = Value(0.98); Value R6_10652 = t3726;
if (less(R6_10652, Value(0.98), 0)) {
{
(void)({ const Value t3727 = p_10626; ({ const Value t3728[] = {R6_10652, Value(0.0)}; invoke(t3727, NM(326), SITE(1909), t3728, uint32_t(2)); }); });
(void)({ const Value t3729 = p_10626; ({ const Value t3730[] = {Value(0.0), Value(0.0), R6_10652, Value(0.0), Value(G.TAU6_678)}; invoke(t3729, NM(275), SITE(1910), t3730, uint32_t(5)); }); });
}
}
{ double i_10653 = 0.0;
for (; less(Value(i_10653), n3_10651, 0); (i_10653 = (i_10653 + 1.0))) {
{
double t_10654 = (({ double t3732 = i_10653; (t3732 * G.TAU6_678); }) / num(n3_10651));
(void)({ double t3733 = (truthy(Jmod(i_10653, 2.0)) ? 0.13 : (-0.13)); f273(p_10626, t_10654, 0.13, Value(t3733), R6_10652, Value((truthy(Jmod(i_10653, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_10653, 4.0) == 0.0)) {
(void)f273(q2_10627, t_10654, 0.1, Value(0.0), R6_10652, Value(0.0));
}
}
} }
return ({ const Value t3734 = global(NM(50), SITE(1911)); ({ const Value t3735[] = {listed({p_10626, q2_10627}), made(SHAPE(38), {R6_10652})}; invoke(t3734, NM(55), SITE(1912), t3735, uint32_t(2)); }); });
}
}
if (equal(kind3_10623, TX(263))) {
{
const Value t3736 = listOf(a2_10625); Value n3_10655 = element(t3736, 0.0); Value r4_10656 = element(t3736, 1.0); Value h4_10657 = element(t3736, 2.0); Value ring7_10658 = element(t3736, 3.0);
if (truthy(ring7_10658)) {
{
(void)({ const Value t3737 = p_10626; ({ const Value t3738[] = {ring7_10658, Value(0.0)}; invoke(t3737, NM(326), SITE(1913), t3738, uint32_t(2)); }); });
(void)({ const Value t3739 = p_10626; ({ const Value t3740[] = {Value(0.0), Value(0.0), ring7_10658, Value(0.0), Value(G.TAU6_678)}; invoke(t3739, NM(275), SITE(1914), t3740, uint32_t(5)); }); });
}
}
{ double i_10659 = 0.0;
for (; less(Value(i_10659), n3_10655, 0); (i_10659 = (i_10659 + 1.0))) {
{
double t_10660 = (({ double t3742 = i_10659; (t3742 * G.TAU6_678); }) / num(n3_10655));
(void)({ const Value t3743 = p_10626; ({ const Value t3744[] = {add(Value((num(r4_10656) * std::cos(t_10660))), h4_10657), Value((num(r4_10656) * std::sin(t_10660)))}; invoke(t3743, NM(326), SITE(1915), t3744, uint32_t(2)); }); });
(void)({ const Value t3745 = p_10626; ({ const Value t3746[] = {Value((num(r4_10656) * std::cos(t_10660))), Value((num(r4_10656) * std::sin(t_10660))), h4_10657, Value(0.0), Value(G.TAU6_678)}; invoke(t3745, NM(275), SITE(1916), t3746, uint32_t(5)); }); });
if ((Jmod(i_10659, 2.0) == 0.0)) {
(void)({ double t3747 = (num(r4_10656) - num(h4_10657)); f273(q2_10627, t_10660, t3747, Value(0.0), add(r4_10656, h4_10657), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_10623, TX(264))) {
{
(void)f250(p_10626, q2_10627, ({ const Value t3748 = st6_10622; ({ const Value t3749[] = {Value(4.0)}; invoke(t3748, NM(74), SITE(1917), t3749, uint32_t(1)); }); }), undefined);
Value plate6_10661 = construct(global(NM(274), SITE(1918)), nullptr, uint32_t(0)); Value hole5_10662 = construct(global(NM(274), SITE(1919)), nullptr, uint32_t(0));
(void)({ const Value t3750 = plate6_10661; ({ const Value t3751[] = {Value(1.0), Value(0.0)}; invoke(t3750, NM(326), SITE(1920), t3751, uint32_t(2)); }); });
(void)({ const Value t3752 = plate6_10661; ({ const Value t3753[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3752, NM(275), SITE(1921), t3753, uint32_t(5)); }); });
(void)({ const Value t3754 = plate6_10661; invoke(t3754, NM(277), SITE(1922), nullptr, uint32_t(0)); });
(void)f250(plate6_10661, hole5_10662, element(({ const Value t3757 = ({ const Value t3755 = st6_10622; ({ const Value t3756[] = {Value(4.0)}; invoke(t3755, NM(74), SITE(1923), t3756, uint32_t(1)); }); }); ({ const Value t3758[] = {TX(254)}; invoke(t3757, NM(20), SITE(1924), t3758, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_10626, q2_10627, Value(1.0), plate6_10661});
}
}
if (equal(kind3_10623, TX(265))) {
return f259(({ const Value t3759 = st6_10622; ({ const Value t3760[] = {Value(5.0)}; invoke(t3759, NM(74), SITE(1925), t3760, uint32_t(1)); }); }));
}
if (equal(kind3_10623, TX(266))) {
{
const Value t3761 = listOf(a2_10625); Value n3_10663 = element(t3761, 0.0); Value lean6_10664 = element(t3761, 1.0); Value wide4_10665 = element(t3761, 2.0); Value X_10666 = construct(global(NM(274), SITE(1926)), nullptr, uint32_t(0));
{ double i_10667 = 0.0;
for (; less(Value(i_10667), n3_10663, 0); (i_10667 = (i_10667 + 1.0))) {
for (Walk t3763(listed({Value((-num(lean6_10664))), lean6_10664})); t3763.next();) { Value g_10668 = t3763.now();
{
double t_10669 = (({ double t3764 = i_10667; (t3764 * G.TAU6_678); }) / num(n3_10663));
(void)({ const Value t3765 = X_10666; ({ const Value t3766[] = {Value((0.26 * std::cos(t_10669))), Value((0.26 * std::sin(t_10669)))}; invoke(t3765, NM(326), SITE(1927), t3766, uint32_t(2)); }); });
(void)({ const Value t3767 = X_10666; ({ const Value t3768[] = {Value((0.9 * std::cos(num(add(Value(t_10669), g_10668))))), Value((0.9 * std::sin(num(add(Value(t_10669), g_10668)))))}; invoke(t3767, NM(276), SITE(1928), t3768, uint32_t(2)); }); });
if ((Jmod(i_10667, 2.0) == 0.0)) {
{
(void)({ const Value t3769 = q2_10627; ({ const Value t3770[] = {Value((0.2 * std::cos(t_10669))), Value((0.2 * std::sin(t_10669)))}; invoke(t3769, NM(326), SITE(1929), t3770, uint32_t(2)); }); });
(void)({ const Value t3771 = q2_10627; ({ const Value t3772[] = {Value((0.92 * std::cos(num(add(Value(t_10669), g_10668))))), Value((0.92 * std::sin(num(add(Value(t_10669), g_10668)))))}; invoke(t3771, NM(276), SITE(1930), t3772, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_10666, q2_10627, Value(1.0), null, wide4_10665});
}
}
if (equal(kind3_10623, TX(267))) {
{
(void)({ const Value t3773 = p_10626; ({ const Value t3774[] = {Value(0.55), Value(0.0)}; invoke(t3773, NM(326), SITE(1931), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = p_10626; ({ const Value t3776[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU6_678)}; invoke(t3775, NM(275), SITE(1932), t3776, uint32_t(5)); }); });
(void)f273(p_10626, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(p_10626, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(q2_10627, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_10623, TX(268))) {
{
{ double i_10670 = 0.0;
for (; (i_10670 < 3.0); (i_10670 = (i_10670 + 1.0))) {
(void)f273(p_10626, (({ double t3778 = i_10670; (t3778 * G.TAU6_678); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f273(q2_10627, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t3779 = p_10626; ({ const Value t3780[] = {Value(0.17), Value(0.0)}; invoke(t3779, NM(326), SITE(1933), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = p_10626; ({ const Value t3782[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU6_678)}; invoke(t3781, NM(275), SITE(1934), t3782, uint32_t(5)); }); });
return listed({p_10626, q2_10627, Value((equal(kind3_10623, TX(263)) ? (truthy(element(a2_10625, 3.0)) ? 2.0 : (less(element(a2_10625, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// fillRect 37932
Value w412(const Call& c) { (void)c; Value self = c.self;  const Value own9_11375 = c.fn->held_()[0]; Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_11371 = c.fn->held_()[2]; const Value Y_11372 = c.fn->held_()[3]; const Value out10_11374 = c.fn->held_()[4]; Box* n3_11380 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_11483 = c[0]; Value y_11484 = c[1]; Value w_11485 = c[2]; Value h4_11486 = c[3]; 
(void)({ const Value t6051 = get(own9_11375, NM(46), SITE(3652)); ({ const Value t6052[] = {self, x_11483, y_11484, w_11485, h4_11486}; invoke(t6051, NM(467), SITE(3653), t6052, uint32_t(5)); }); });
(void)f398(listed({f393(self, x_11483, y_11484, M7_11376), f393(self, add(x_11483, w_11485), y_11484, M7_11376), ({ Value t6053 = add(x_11483, w_11485); f393(self, t6053, add(y_11484, h4_11486), M7_11376); }), f393(self, x_11483, add(y_11484, h4_11486), M7_11376)}), self, X_11371, Y_11372, out10_11374, n3_11380);
return undefined;
}
// oval 38140
Value w430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11528 = c.fn->held_()[0]; const Value X_11539 = c.fn->held_()[1]; const Value Y_11540 = c.fn->held_()[2]; const double m3_11533 = num(c.fn->held_()[3]); const Value col_11544 = c.fn->held_()[4]; const bool edge8_11542 = truthy(c.fn->held_()[5]); const Value ink2_11537 = c.fn->held_()[6]; const double w0_11541 = num(c.fn->held_()[7]); const Value x_11535 = c.fn->held_()[8]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11534 = c.fn->held_()[10]; const double y_11536 = num(c.fn->held_()[11]); const Value mat5_11538 = c.fn->held_()[12];  Value a2_11582 = c[0]; Value b_11583 = c[1]; Value rx_11584 = c[2]; Value ry_11585 = c[3]; Value q2_11586 = c[4]; Value t6153 = c[5]; if (t6153.undef()) t6153 = Value(true); Value s2_11587 = t6153; 
(void)({ const Value t6154 = c2_11528; invoke(t6154, NM(119), SITE(3715), nullptr, uint32_t(0)); });
(void)({ const Value t6155 = c2_11528; ({ const Value t6156[] = {f420(a2_11582, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11583, y_11536, m3_11533)), Value(Jmax(0.5, (num(rx_11584) * m3_11533))), Value(Jmax(0.5, (num(ry_11585) * m3_11533))), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t6155, NM(324), SITE(3716), t6156, uint32_t(7)); }); });
if (truthy(q2_11586)) {
{
(void)({ const Value t6157 = f422(q2_11586, mat5_11538); set(c2_11528, NM(27), t6157, SITE(3717)); t6157; });
(void)({ const Value t6158 = c2_11528; invoke(t6158, NM(204), SITE(3718), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6159 = s2_11587; !truthy(t6159) ? t6159 : Value((edge8_11542 || !truthy(q2_11586))); }))) {
{
(void)({ const Value t6160 = ink2_11537; set(c2_11528, NM(289), t6160, SITE(3719)); t6160; });
(void)({ const double t6161 = w0_11541; set(c2_11528, NM(290), Value(t6161), SITE(3720)); t6161; });
(void)({ const Value t6162 = c2_11528; invoke(t6162, NM(291), SITE(3721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cover 38422
bool f453(Value K2_11796, Value z_11797, Value i0_11798, Value N8_11799, Value x02_11800, Value dx_11801, Value SP_11802, Value Y_11803, Value col_11804, Value share9_11805, double al_11806) { Globals& G = *now_; if (missing(al_11806)) al_11806 = 1.0; 
const Value t6599 = K2_11796; needObject(t6599); Value c2_11807 = get(t6599, NM(186), SITE(3942)); Value css12_11808 = get(t6599, NM(479), SITE(3943)); Value q2_11809 = ({ const Value t6600 = K2_11796; ({ const Value t6601[] = {z_11797, ({ const Value t6602 = K2_11796; ({ const Value t6603[] = {({ const Value t6604 = get(K2_11796, NM(207), SITE(3944)); ({ const Value t6605[] = {col_11804}; invoke(t6604, NM(193), SITE(3945), t6605, uint32_t(1)); }); }), Value(0.8)}; invoke(t6602, NM(512), SITE(3946), t6603, uint32_t(2)); }); })}; invoke(t6600, NM(372), SITE(3947), t6601, uint32_t(2)); }); }); Value g_11810 = ({ const Value t6606 = c2_11807; ({ const Value t6607[] = {x02_11800, Value(0.0), add(x02_11800, Value(((num(N8_11799) - 1.0) * num(SP_11802)))), Value(0.0)}; invoke(t6606, NM(301), SITE(3948), t6607, uint32_t(4)); }); });
double any2_11811 = 0.0;
{ double e_11812 = 0.0;
for (; (e_11812 <= 12.0); (e_11812 = (e_11812 + 1.0))) {
{
Value v_11813 = ({ const Value t6609[] = {({ const Value t6610[] = {Value((num(add(i0_11798, Value(({ double t6611 = (e_11812 / 12.0); (t6611 * (num(N8_11799) - 1.0)); })))) * num(dx_11801)))}; call(share9_11805, undefined, t6610, uint32_t(1)); })}; call(G.clamp4_264, undefined, t6609, uint32_t(1)); });
(void)(any2_11811 = Jmax(any2_11811, num(v_11813)));
(void)({ const Value t6612 = g_11810; ({ const Value t6613[] = {Value((e_11812 / 12.0)), ({ const Value t6614[] = {q2_11809, Value((num(v_11813) * al_11806))}; call(css12_11808, undefined, t6614, uint32_t(2)); })}; invoke(t6612, NM(45), SITE(3949), t6613, uint32_t(2)); }); });
}
} }
if ((any2_11811 < 0.01)) {
return false;
}
(void)({ const Value t6615 = c2_11807; invoke(t6615, NM(119), SITE(3950), nullptr, uint32_t(0)); });
{ double i_11814 = 0.0;
for (; less(Value(i_11814), N8_11799, 0); (i_11814 = (i_11814 + 1.0))) {
(void)({ const Value t6617 = c2_11807; ({ const Value t6618[] = {add(x02_11800, Value((i_11814 * num(SP_11802)))), element(Y_11803, i_11814)}; invoke(t6617, NM(276), SITE(3951), t6618, uint32_t(2)); }); });
} }
(void)({ const Value t6619 = c2_11807; ({ const Value t6620[] = {add(x02_11800, Value(((num(N8_11799) - 1.0) * num(SP_11802)))), add(get(K2_11796, NM(521), SITE(3952)), Value(2.0))}; invoke(t6619, NM(276), SITE(3953), t6620, uint32_t(2)); }); });
(void)({ const Value t6621 = c2_11807; ({ const Value t6622[] = {x02_11800, add(get(K2_11796, NM(521), SITE(3954)), Value(2.0))}; invoke(t6621, NM(276), SITE(3955), t6622, uint32_t(2)); }); });
(void)({ const Value t6623 = c2_11807; invoke(t6623, NM(277), SITE(3956), nullptr, uint32_t(0)); });
(void)({ const Value t6624 = g_11810; set(c2_11807, NM(27), t6624, SITE(3957)); t6624; });
(void)({ const Value t6625 = c2_11807; invoke(t6625, NM(204), SITE(3958), nullptr, uint32_t(0)); });
return true;
}
// r 38454
Value w457(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_11825 = c.fn->held_()[0]; Box* g_11828 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_11843 = c[0]; 
return ({ const Value t6695[] = {sd_11825, add(Value(1651.0), q2_11843), g_11828->v}; call(G.hash_268, undefined, t6695, uint32_t(3)); });
}
// timber 39323
Value f484(Value K2_12133, Value x_12134, Value y_12135, Value m3_12136, Value o_12137) { Globals& G = *now_; 
const Value t7202 = K2_12133; needObject(t7202); Value c2_12138 = get(t7202, NM(186), SITE(4409)); Value mat5_12140 = ({ const Value t7204 = get(o_12137, NM(484), SITE(4410)); truthy(t7204) ? t7204 : ({ const Value t7203[] = {K2_12133}; call(G.near_1101, undefined, t7203, uint32_t(1)); }); }); Value w_12141 = ({ const Value t7205 = get(o_12137, NM(4), SITE(4411)); truthy(t7205) ? t7205 : Value(9.0); }); Value fl_12142 = ({ const Value t7206 = get(o_12137, NM(503), SITE(4412)); truthy(t7206) ? t7206 : Value(2.0); }); double H1_12143 = 2.9; double H7_12144 = (H1_12143 + ((num(fl_12142) - 1.0) * 2.7)); double rise_12145 = (num(w_12141) * (0.5 + (0.1 * num(f485(1.0, o_12137))))); bool all6_12146 = less(m3_12136, Value(3.0), 1); Value P15_12147 = ({ const Value t7207[] = {K2_12133, x_12134, y_12135, m3_12136, ({ const Value t7208 = get(o_12137, NM(190), SITE(4413)); truthy(t7208) ? t7208 : get(K2_12133, NM(190), SITE(4414)); })}; call(G.pen_1102, undefined, t7207, uint32_t(5)); }); Value wall6_12148 = ({ const Value t7209[] = {({ Value t7211 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t7211, (({ Value t7210 = get(o_12137, NM(372), SITE(4416)); !equal(t7210, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12137, NM(372), SITE(4415))), 4.0) + 4.0), 4.0) : double(i32((num(f485(2.0, o_12137)) * 4.0)) | i32(0.0)))); })}; call(mat5_12140, undefined, t7209, uint32_t(1)); }); Value wood5_12149 = ({ const Value t7212[] = {({ Value t7214 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t7214, (({ Value t7213 = get(o_12137, NM(372), SITE(4418)); !equal(t7213, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12137, NM(372), SITE(4417))), 3.0) + 3.0), 3.0) : double(i32((num(f485(3.0, o_12137)) * 3.0)) | i32(0.0)))); })}; call(mat5_12140, undefined, t7212, uint32_t(1)); }); Value ground9_12150 = ({ const Value t7215[] = {({ Value t7216 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t7216, double(i32((num(f485(4.0, o_12137)) * 3.0)) | i32(0.0))); })}; call(mat5_12140, undefined, t7215, uint32_t(1)); });
(void)({ const double t7217 = (all6_12146 ? 1.0 : 0.7); set(c2_12138, NM(290), Value(t7217), SITE(4419)); t7217; });
(void)({ const Value t7218 = P15_12147; ({ const Value t7219[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12143)}), listed({w_12141, Value(H1_12143)}), listed({w_12141, Value((-0.3))})}), ground9_12150}; invoke(t7218, NM(487), SITE(4420), t7219, uint32_t(2)); }); });
(void)({ const Value t7220 = P15_12147; ({ const Value t7221[] = {listed({listed({Value(0.0), Value(H1_12143)}), listed({Value(0.0), Value(H7_12144)}), listed({Value((num(w_12141) / 2.0)), Value((H7_12144 + rise_12145))}), listed({w_12141, Value(H7_12144)}), listed({w_12141, Value(H1_12143)})}), wall6_12148}; invoke(t7220, NM(487), SITE(4421), t7221, uint32_t(2)); }); });
double n3_12151 = Jmax(3.0, Jround((num(w_12141) / 1.9))); double g_12152 = (num(w_12141) / n3_12151); Value l_12153 = Value(array());
{ double b_12160 = H1_12143;
for (; (b_12160 < (H7_12144 + (rise_12145 * 0.8))); (void)(b_12160 = ({ double t7222 = b_12160; (t7222 + ((b_12160 < H7_12144) ? 2.7 : (rise_12145 * 0.42))); }))) {
(void)({ const Value t7224 = l_12153; ({ const Value t7225[] = {listed({listed({Value(f486(b_12160, H7_12144, rise_12145, w_12141)), Value(b_12160)}), listed({Value((num(w_12141) - f486(b_12160, H7_12144, rise_12145, w_12141))), Value(b_12160)})})}; invoke(t7224, NM(2), SITE(4422), t7225, uint32_t(1)); }); });
} }
if (less(m3_12136, Value(0.9), 1)) {
{
{ double e_12161 = 0.0;
for (; (e_12161 <= n3_12151); (e_12161 = (e_12161 + 1.0))) {
{
double a2_12162 = (e_12161 * g_12152); double top3_12163 = Jmin((H7_12144 + (rise_12145 * 0.92)), (H7_12144 + (rise_12145 * (1.0 - ({ double t7227 = std::fabs((a2_12162 - (num(w_12141) / 2.0))); (t7227 / (num(w_12141) / 2.0)); })))));
(void)({ const Value t7228 = l_12153; ({ const Value t7229[] = {listed({listed({Value(a2_12162), Value(H1_12143)}), listed({Value(a2_12162), Value(Jmax(H7_12144, top3_12163))})})}; invoke(t7228, NM(2), SITE(4423), t7229, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_12136, Value(1.7), 1)) {
{ double f3_12164 = 1.0;
for (; less(Value(f3_12164), fl_12142, 0); (f3_12164 = (f3_12164 + 1.0))) {
{
double b_12165 = (H1_12143 + ((f3_12164 - 1.0) * 2.7));
(void)({ const Value t7231 = l_12153; ({ const Value t7232[] = {listed({listed({Value(0.0), Value((b_12165 + 1.9))}), listed({Value(g_12152), Value(b_12165)})}), listed({listed({w_12141, Value((b_12165 + 1.9))}), listed({Value((num(w_12141) - g_12152)), Value(b_12165)})})}; invoke(t7231, NM(2), SITE(4424), t7232, uint32_t(2)); }); });
if ((n3_12151 > 4.0)) {
{
double a2_12166 = ((1.0 + double(i32((num(f485((5.0 + f3_12164), o_12137)) * (n3_12151 - 3.0))) | i32(0.0))) * g_12152);
(void)({ const Value t7233 = l_12153; ({ const Value t7234[] = {listed({listed({Value(a2_12166), Value(b_12165)}), listed({Value((a2_12166 + g_12152)), Value((b_12165 + 1.1))})}), listed({listed({Value((a2_12166 + g_12152)), Value(b_12165)}), listed({Value(a2_12166), Value((b_12165 + 1.1))})})}; invoke(t7233, NM(2), SITE(4425), t7234, uint32_t(2)); }); });
}
}
(void)({ const Value t7235 = l_12153; ({ const Value t7236[] = {listed({listed({Value(0.0), Value((b_12165 + 1.1))}), listed({w_12141, Value((b_12165 + 1.1))})})}; invoke(t7235, NM(2), SITE(4426), t7236, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t7237 = P15_12147; ({ const Value t7238[] = {l_12153, wood5_12149, Value((all6_12146 ? (0.2 * num(m3_12136)) : 0.8))}; invoke(t7237, NM(210), SITE(4427), t7238, uint32_t(3)); }); });
(void)({ const Value t7240 = ({ const Value t7239 = get(o_12137, NM(190), SITE(4428)); truthy(t7239) ? t7239 : get(K2_12133, NM(190), SITE(4429)); }); set(c2_12138, NM(289), t7240, SITE(4430)); t7240; });
(void)({ const double t7241 = 0.7; set(c2_12138, NM(290), Value(t7241), SITE(4431)); t7241; });
if (less(m3_12136, Value(1.0), 1)) {
{
{ double f3_12167 = 1.0;
for (; less(Value(f3_12167), fl_12142, 0); (f3_12167 = (f3_12167 + 1.0))) {
{ double e_12168 = 0.0;
for (; (e_12168 < n3_12151); (e_12168 = (e_12168 + 1.0))) {
if (truthy(({ const double t7245 = double(i32(({ double t7244 = e_12168; (t7244 + f3_12167); })) & i32(1.0)); truthy(t7245) ? Value(t7245) : Value((n3_12151 < 4.0)); }))) {
(void)({ const Value t7246 = P15_12147; ({ const Value t7247[] = {Value(((e_12168 * g_12152) + (g_12152 * 0.22))), Value(((H1_12143 + ((f3_12167 - 1.0) * 2.7)) + 1.2)), Value((g_12152 * 0.56)), Value(1.1), ({ const Value t7248[] = {K2_12133, ({ const Value t7249[] = {get(o_12137, NM(516), SITE(4432)), Value((20.0 + f3_12167)), Value(e_12168)}; call(G.hash_268, undefined, t7249, uint32_t(3)); })}; call(G.pane5_1103, undefined, t7248, uint32_t(2)); }), Value(all6_12146)}; invoke(t7246, NM(488), SITE(4433), t7247, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t7250 = P15_12147; ({ const Value t7251[] = {Value(((num(w_12141) / 2.0) - 0.45)), Value((H7_12144 + (rise_12145 * 0.12))), Value(0.9), Value(1.0), ({ const Value t7252[] = {K2_12133, f485(30.0, o_12137)}; call(G.pane5_1103, undefined, t7252, uint32_t(2)); }), Value(all6_12146)}; invoke(t7250, NM(488), SITE(4434), t7251, uint32_t(6)); }); });
if (all6_12146) {
{
(void)({ const Value t7253 = P15_12147; ({ const Value t7254[] = {Value((num(w_12141) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t7255[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_12140, undefined, t7255, uint32_t(1)); })}; invoke(t7253, NM(488), SITE(4435), t7254, uint32_t(5)); }); });
(void)({ const Value t7256 = P15_12147; ({ const Value t7257[] = {Value((num(w_12141) * 0.42)), Value(1.0), Value((num(w_12141) * 0.4)), Value(1.2), ({ const Value t7258[] = {K2_12133, f485(31.0, o_12137)}; call(G.pane5_1103, undefined, t7258, uint32_t(2)); })}; invoke(t7256, NM(488), SITE(4436), t7257, uint32_t(5)); }); });
{ double f3_12169 = 1.0;
for (; less(Value(f3_12169), fl_12142, 0); (f3_12169 = (f3_12169 + 1.0))) {
if (((less(get(K2_12133, NM(559), SITE(4437)), Value(0.3), 0) && less(get(get(K2_12133, NM(207), SITE(4438)), NM(502), SITE(4439)), Value(0.1), 1)) && less(f485(33.0, o_12137), Value(0.6), 0))) {
{
{ double e_12170 = 0.0;
for (; (e_12170 < n3_12151); (e_12170 = (e_12170 + 1.0))) {
if (truthy(double(i32(({ double t7261 = e_12170; (t7261 + f3_12169); })) & i32(1.0)))) {
(void)({ const Value t7262 = P15_12147; ({ const Value t7263[] = {Value(((e_12170 * g_12152) + (g_12152 * 0.16))), Value(((H1_12143 + ((f3_12169 - 1.0) * 2.7)) + 0.98)), Value((g_12152 * 0.68)), Value(0.24), ({ const Value t7264[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_12140, undefined, t7264, uint32_t(1)); }), Value(false)}; invoke(t7262, NM(488), SITE(4440), t7263, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_12155 = 0.42; double k_12156 = (rise_12145 / (num(w_12141) / 2.0)); Value roof6_12157 = (less(get(K2_12133, NM(559), SITE(4443)), Value(0.4), 1) ? ({ const Value t7265[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_12140, undefined, t7265, uint32_t(1)); }) : ({ const Value t7267 = ({ const Value t7266 = get(mat5_12140, NM(501), SITE(4441)); truthy(t7266) ? t7266 : mat5_12140; }); ({ const Value t7268[] = {(truthy(get(o_12137, NM(574), SITE(4442))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t7269 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t7269, double(i32((num(f485(6.0, o_12137)) * 3.0)) | i32(0.0))); }))}; call(t7267, undefined, t7268, uint32_t(1)); }); }));
(void)({ const double t7270 = (all6_12146 ? 1.0 : 0.7); set(c2_12138, NM(290), Value(t7270), SITE(4444)); t7270; });
(void)({ const Value t7271 = P15_12147; ({ const Value t7272[] = {listed({listed({Value((-0.55)), Value((H7_12144 - (0.55 * k_12156)))}), listed({Value((num(w_12141) / 2.0)), Value((H7_12144 + rise_12145))}), listed({add(w_12141, Value(0.55)), Value((H7_12144 - (0.55 * k_12156)))}), listed({add(w_12141, Value(0.55)), Value(((H7_12144 - (0.55 * k_12156)) + th2_12155))}), listed({Value((num(w_12141) / 2.0)), Value(((H7_12144 + rise_12145) + (th2_12155 * 1.5)))}), listed({Value((-0.55)), Value(((H7_12144 - (0.55 * k_12156)) + th2_12155))})}), roof6_12157}; invoke(t7271, NM(487), SITE(4445), t7272, uint32_t(2)); }); });
if (less(m3_12136, Value(1.2), 1)) {
{
double a2_12171 = (num(w_12141) * 0.7); double b_12172 = (H7_12144 + (rise_12145 * 0.6));
(void)({ const Value t7273 = P15_12147; ({ const Value t7274[] = {Value(a2_12171), Value(b_12172), Value(0.7), Value(1.7), ({ const Value t7275[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_12140, undefined, t7275, uint32_t(1)); })}; invoke(t7273, NM(488), SITE(4446), t7274, uint32_t(5)); }); });
}
}
return undefined;
}
Value w484(const Call& c) { (void)c;  return Value(f484(c[0], c[1], c[2], c[3], c[4])); }
// r4 41724
Value f537(double n3_12555, Value o_12524) { Globals& G = *now_; 
return ({ const Value t8201[] = {get(o_12524, NM(516), SITE(5018)), Value(n3_12555)}; call(G.hash_268, undefined, t8201, uint32_t(2)); });
}
// strip6 43462
Value f559(double z1_12729, double h1_12730, double z2_12731, double h22_12732, Value col_12733, Value line10_12734, Value c2_12710, double n3_12722, Value XS_12721, Value PX_12715, Value PY_12716, Value css12_12711, Value K2_12707, Value world_12714) { if (missing(line10_12734)) line10_12734 = Value(true); 
(void)({ const Value t8654 = c2_12710; invoke(t8654, NM(119), SITE(5339), nullptr, uint32_t(0)); });
{ double i_12735 = 0.0;
for (; (i_12735 <= n3_12722); (i_12735 = (i_12735 + 1.0))) {
{
Value X_12736 = element(XS_12721, i_12735);
(void)({ const Value t8656 = c2_12710; ({ const Value t8657[] = {({ const Value t8658[] = {X_12736, Value(z1_12729)}; call(PX_12715, undefined, t8658, uint32_t(2)); }), ({ const Value t8659[] = {add(f558(X_12736, world_12714), Value(h1_12730)), Value(z1_12729)}; call(PY_12716, undefined, t8659, uint32_t(2)); })}; invoke(t8656, NM(276), SITE(5340), t8657, uint32_t(2)); }); });
}
} }
{ double i_12737 = n3_12722;
for (; (i_12737 >= 0.0); (i_12737 = (i_12737 - 1.0))) {
{
Value X_12738 = element(XS_12721, i_12737);
(void)({ const Value t8661 = c2_12710; ({ const Value t8662[] = {({ const Value t8663[] = {X_12738, Value(z2_12731)}; call(PX_12715, undefined, t8663, uint32_t(2)); }), ({ const Value t8664[] = {add(f558(X_12738, world_12714), Value(h22_12732)), Value(z2_12731)}; call(PY_12716, undefined, t8664, uint32_t(2)); })}; invoke(t8661, NM(276), SITE(5341), t8662, uint32_t(2)); }); });
}
} }
(void)({ const Value t8665 = c2_12710; invoke(t8665, NM(277), SITE(5342), nullptr, uint32_t(0)); });
(void)({ const Value t8667 = ({ const Value t8666[] = {col_12733}; call(css12_12711, undefined, t8666, uint32_t(1)); }); set(c2_12710, NM(27), t8667, SITE(5343)); t8667; });
(void)({ const Value t8668 = c2_12710; invoke(t8668, NM(204), SITE(5344), nullptr, uint32_t(0)); });
if (truthy(line10_12734)) {
{
(void)({ const Value t8669 = get(K2_12707, NM(190), SITE(5345)); set(c2_12710, NM(289), t8669, SITE(5346)); t8669; });
(void)({ const double t8670 = 0.9; set(c2_12710, NM(290), Value(t8670), SITE(5347)); t8670; });
(void)({ const Value t8671 = c2_12710; invoke(t8671, NM(291), SITE(5348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 45364
Value f580(Value a2_12901, Value x_12873, Value m3_12875) { 
return add(x_12873, Value((num(a2_12901) * num(m3_12875))));
}
Value w580(const Call& c) { (void)c; const Value x_12873 = c.fn->held_()[0]; const Value m3_12875 = c.fn->held_()[1]; return Value(f580(c[0], x_12873, m3_12875)); }
// function 47847
Value w650(const Call& c) { (void)c;   const Value high4_13252 = c.fn->held_()[0]; Box* a2_13423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_13250 = c.fn->held_()[2]; const double m3_13241 = num(c.fn->held_()[3]); const Value X_13239 = c.fn->held_()[4]; const Value E2_13247 = c.fn->held_()[5]; const Value H7_13245 = c.fn->held_()[6]; const Value G23_13246 = c.fn->held_()[7];  Value u_13425 = c[0]; 
return Value(std::fabs(num(element(f637(add(a2_13423->v, u_13425), humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 1.0))));
}
// of4 49412
Value f841(Value l_14281, double e_14282, Value h4_14272, Value n3_14269, Value land3_14268) { 
return element(l_14281, double(i32(({ Value t11244 = f840(Value(e_14282), n3_14269, land3_14268); (num(t11244) * num(lengthOf(l_14281, SITE(7047)))); })) | i32(0.0)));
}
// function 56587
Value w942(const Call& c) { Globals& G = *now_; (void)c;   const Value row9_15137 = c.fn->held_()[0]; const double SP_15141 = num(c.fn->held_()[1]); const Value c2_15144 = c.fn->held_()[2]; const Value S110_15172 = c.fn->held_()[3]; const Value K2_15134 = c.fn->held_()[4]; const double i0_15138 = num(c.fn->held_()[5]); const double g_15151 = num(c.fn->held_()[6]); const Value sd_15152 = c.fn->held_()[7]; const double n3_15135 = num(c.fn->held_()[8]); const Value css12_15145 = c.fn->held_()[9]; const Value dark5_15171 = c.fn->held_()[10]; const double hard_15170 = num(c.fn->held_()[11]); const Value z_15136 = c.fn->held_()[12]; const Value x02_15140 = c.fn->held_()[13]; const double N8_15139 = num(c.fn->held_()[14]); const Value Y_15142 = c.fn->held_()[15];  Value side8_15215 = c[0]; Value share9_15216 = c[1]; 

(void)({ const Value t13361 = c2_15144; invoke(t13361, NM(119), SITE(8744), nullptr, uint32_t(0)); });
for (Walk t13362(S110_15172); t13362.next();) { const Value t13363 = t13362.now(); needObject(t13363); Value e_15219 = get(t13363, NM(472), SITE(8745)); Value j_15220 = get(t13363, NM(580), SITE(8746)); Value p_15221 = get(t13363, NM(124), SITE(8747)); Value px3_15222 = get(t13363, NM(185), SITE(8748)); Value py2_15223 = get(t13363, NM(881), SITE(8749)); Value len3_15224 = get(t13363, NM(85), SITE(8750));
{
double w_15225 = f943(p_15221, side8_15215, row9_15137, SP_15141);
double end2_15226 = 1.0;
double reach9_15227 = Jmax(2.0, Jround(((w_15225 * 0.62) / SP_15141)));
(void)({ const Value t13364 = c2_15144; ({ const Value t13365[] = {px3_15222, py2_15223}; invoke(t13364, NM(326), SITE(8751), t13365, uint32_t(2)); }); });
while (((end2_15226 < reach9_15227) && ({ double t13366 = f944((end2_15226 + 1.0), K2_15134, row9_15137, i0_15138, j_15220, side8_15215, g_15151); (t13366 >= (f944(end2_15226, K2_15134, row9_15137, i0_15138, j_15220, side8_15215, g_15151) - 1.2)); }))) {
{
(void)({ const Value t13367 = c2_15144; ({ const Value t13368[] = {add(px3_15222, Value(((num(side8_15215) * end2_15226) * SP_15141))), Value(f944(end2_15226, K2_15134, row9_15137, i0_15138, j_15220, side8_15215, g_15151))}; invoke(t13367, NM(276), SITE(8752), t13368, uint32_t(2)); }); });
(end2_15226 = (end2_15226 + 1.0));
}
}
(void)({ const Value t13369 = c2_15144; ({ const Value t13370[] = {add(px3_15222, Value(((num(side8_15215) * end2_15226) * SP_15141))), Value(f944(end2_15226, K2_15134, row9_15137, i0_15138, j_15220, side8_15215, g_15151))}; invoke(t13369, NM(276), SITE(8753), t13370, uint32_t(2)); }); });
(void)({ const Value t13371 = c2_15144; ({ const Value t13372[] = {add(px3_15222, Value((((num(side8_15215) * end2_15226) * SP_15141) * 0.86))), Value(({ double t13373 = f944(end2_15226, K2_15134, row9_15137, i0_15138, j_15220, side8_15215, g_15151); (t13373 + (num(len3_15224) * 0.34)); }))}; invoke(t13371, NM(276), SITE(8754), t13372, uint32_t(2)); }); });
double lean6_15229 = (((num(({ const Value t13374[] = {sd_15152, Value((1420.0 + n3_15135)), e_15219}; call(G.hash_268, undefined, t13374, uint32_t(3)); })) - 0.5) * w_15225) * 0.34);
{ double q2_15231 = 5.0;
for (; (q2_15231 >= 1.0); (q2_15231 = (q2_15231 - 1.0))) {
{
double u_15232 = (q2_15231 / 5.0);
(void)({ const Value t13376 = c2_15144; ({ const Value t13377[] = {({ Value t13379 = ({ Value t13378 = add(px3_15222, Value((lean6_15229 * u_15232))); add(t13378, Value((((num(side8_15215) * (truthy(double(i32(q2_15231) & i32(1.0))) ? 0.05 : (-0.03))) * w_15225) * (1.2 - u_15232)))); }); add(t13379, Value((((num(side8_15215) * w_15225) * 0.1) * u_15232))); }), add(py2_15223, Value(({ double t13381 = (num(len3_15224) * u_15232); (t13381 * (0.93 + (0.1 * num(({ const Value t13380[] = {sd_15152, Value((1430.0 + q2_15231)), e_15219}; call(G.hash_268, undefined, t13380, uint32_t(3)); }))))); })))}; invoke(t13376, NM(276), SITE(8755), t13377, uint32_t(2)); }); });
}
} }
(void)({ const Value t13382 = c2_15144; invoke(t13382, NM(277), SITE(8756), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13384 = ({ const Value t13383[] = {dark5_15171, Value(((0.62 * hard_15170) * num(share9_15216)))}; call(css12_15145, undefined, t13383, uint32_t(2)); }); set(c2_15144, NM(27), t13384, SITE(8757)); t13384; });
(void)({ const Value t13385 = c2_15144; invoke(t13385, NM(204), SITE(8758), nullptr, uint32_t(0)); });
if (less(z_15136, Value(20000.0), 0)) {
{
(void)({ const Value t13386 = c2_15144; invoke(t13386, NM(119), SITE(8759), nullptr, uint32_t(0)); });
for (Walk t13387(S110_15172); t13387.next();) { const Value t13388 = t13387.now(); needObject(t13388); Value e_15233 = get(t13388, NM(472), SITE(8760)); Value p_15234 = get(t13388, NM(124), SITE(8761)); Value px3_15235 = get(t13388, NM(185), SITE(8762)); Value py2_15236 = get(t13388, NM(881), SITE(8763)); Value len3_15237 = get(t13388, NM(85), SITE(8764));
{
double w_15238 = f943(p_15234, side8_15215, row9_15137, SP_15141);
{ double q2_15239 = 0.0;
for (; (q2_15239 < 5.0); (q2_15239 = (q2_15239 + 1.0))) {
{
Value r4_15240 = ({ const Value t13390[] = {sd_15152, Value((1440.0 + q2_15239)), e_15233, Value(n3_15135)}; call(G.hash_268, undefined, t13390, uint32_t(4)); }); double o_15241 = ({ double t13391 = (((q2_15239 - 2.0) * w_15238) * 0.17); (t13391 + (((num(r4_15240) - 0.5) * w_15238) * 0.08)); }); double k_15242 = Jround(((num(add(px3_15235, Value(o_15241))) - num(x02_15140)) / SP_15141));
if ((((k_15242 < 1.0) || (k_15242 > (N8_15139 - 2.0))) || !truthy(q2_15239))) {
continue;
}
double Y0_15243 = ({ double t13392 = (Jmax(num(element(Y_15142, k_15242)), num(py2_15236)) + 1.0); (t13392 + (3.0 * num(r4_15240))); }); double l_15244 = (num(len3_15237) * (0.22 + (0.3 * num(r4_15240)))); double s1_15245 = ((Jsign((o_15241 + 0.01)) * 0.16) * l_15244);
(void)({ const Value t13393 = c2_15144; ({ const Value t13394[] = {add(px3_15235, Value(o_15241)), Value(Y0_15243)}; invoke(t13393, NM(326), SITE(8765), t13394, uint32_t(2)); }); });
(void)({ const Value t13395 = c2_15144; ({ const Value t13396[] = {({ Value t13397 = add(add(px3_15235, Value(o_15241)), Value(s1_15245)); add(t13397, Value(((l_15244 * 0.1) * num(side8_15215)))); }), Value((Y0_15243 + (l_15244 * 0.55)))}; invoke(t13395, NM(276), SITE(8766), t13396, uint32_t(2)); }); });
(void)({ const Value t13398 = c2_15144; ({ const Value t13399[] = {add(add(px3_15235, Value(o_15241)), Value((s1_15245 * 1.6))), Value((Y0_15243 + l_15244))}; invoke(t13398, NM(276), SITE(8767), t13399, uint32_t(2)); }); });
(void)({ const Value t13400 = c2_15144; ({ const Value t13401[] = {({ Value t13402 = add(add(px3_15235, Value(o_15241)), Value((s1_15245 * 1.1))); add(t13402, Value(((num(side8_15215) * l_15244) * 0.3))); }), Value((Y0_15243 + (l_15244 * 0.62)))}; invoke(t13400, NM(276), SITE(8768), t13401, uint32_t(2)); }); });
(void)({ const Value t13403 = c2_15144; invoke(t13403, NM(277), SITE(8769), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13405 = ({ const Value t13404[] = {dark5_15171, Value(((0.42 * hard_15170) * num(share9_15216)))}; call(css12_15145, undefined, t13404, uint32_t(2)); }); set(c2_15144, NM(27), t13405, SITE(8770)); t13405; });
(void)({ const Value t13406 = c2_15144; invoke(t13406, NM(204), SITE(8771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pistol 58340
Value w1031(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14430 = listed({listed({x_15593, Value((num(y_15594) - 0.05))}), listed({add(x_15593, Value(0.01)), add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.17)), add(y_15594, Value(0.03))})}); f992(t14430, 0.045, ({ const Value t14429[] = {TX(838)}; call(tint4_15585, undefined, t14429, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// case2 58521
Value w1080(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ Value t14657 = add(element(S44_15590, 0.0), Value(0.1)); double t14658 = (num(y_15594) - 0.02); f991(t14657, Value(t14658), 0.34, 0.24, ({ const Value t14656[] = {TX(649)}; call(tint4_15585, undefined, t14656, uint32_t(1)); }), undefined, area6_15588); });
}
// skis 58533
Value w1082(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value it_15595 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
for (Walk t14668(listed({Value(0.0), Value(0.075)})); t14668.next();) { Value q2_15653 = t14668.now();
(void)({ Value t14670 = listed({listed({Value((num(x_15593) - 0.74)), add(add(y_15594, Value(0.02)), q2_15653)}), listed({add(x_15593, Value(0.8)), add(add(y_15594, Value(0.1)), q2_15653)}), listed({add(x_15593, Value(0.9)), add(add(y_15594, Value(0.16)), q2_15653)})}); f992(t14670, 0.035, (truthy(q2_15653) ? it_15595 : ({ const Value t14669[] = {TX(894)}; call(tint4_15585, undefined, t14669, uint32_t(1)); })), line10_15586, c2_15582, w_15583); });
}
(void)({ Value t14672 = listed({listed({Value((num(x_15593) - 0.5)), Value((num(y_15594) - 0.02))}), listed({add(x_15593, Value(0.66)), add(y_15594, Value(0.02))})}); f992(t14672, 0.016, ({ const Value t14671[] = {TX(895)}; call(tint4_15585, undefined, t14671, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// ring 60521
Value w1144(const Call& c) { (void)c;   const bool fine2_16226 = truthy(c.fn->held_()[0]); const Value al_16223 = c.fn->held_()[1]; const double edge8_16227 = num(c.fn->held_()[2]); Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_16217 = c.fn->held_()[4]; const double lw_16224 = num(c.fn->held_()[5]);   
if (!fine2_16226) {
return undefined;
}
(void)({ Value t17042 = c2_16213->v; ({ const double t17041 = (num(al_16223) * edge8_16227); set(t17042, NM(30), Value(t17041), SITE(10840)); t17041; }); });
(void)({ Value t17045 = c2_16213->v; ({ const Value t17044 = ({ const Value t17043 = get(o_16217, NM(49), SITE(10841)); truthy(t17043) ? t17043 : TX(1021); }); set(t17045, NM(289), t17044, SITE(10842)); t17044; }); });
(void)({ const double t17046 = (lw_16224 * 2.0); set(c2_16213->v, NM(290), Value(t17046), SITE(10843)); t17046; });
(void)({ const Value t17047 = c2_16213->v; invoke(t17047, NM(291), SITE(10844), nullptr, uint32_t(0)); });
(void)({ const Value t17048 = al_16223; set(c2_16213->v, NM(30), t17048, SITE(10845)); t17048; });
return undefined;
}
// function 64612
Value w1423(const Call& c) { (void)c;     Value S44_17656 = c[0]; 
return ({ Obj* t21485 = object(4); copyInto(t21485, ({ const Value t21486 = S44_17656; ({ const Value t21487[] = {({ const Value t21488 = S44_17656; ({ const Value t21489[] = {TX(1123), TX(1346), TX(1169)}; invoke(t21488, NM(1137), SITE(13577), t21489, uint32_t(3)); }); })}; invoke(t21486, NM(425), SITE(13578), t21487, uint32_t(1)); }); })); t21485->put(NM(590), Value(1.0)); t21485->put(NM(594), Value(1.0)); t21485->put(NM(286), Value(1.0)); Value{t21485}; });
}
// function 64880
Value w1467(const Call& c) { (void)c;     Value a2_17748 = c[0]; 
return ({ const Value t22046 = ({ 0.0; undefined; }); set(a2_17748, NM(84), t22046, SITE(13981)); t22046; });
}
// function 64976
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17781 = c[0]; 
Value o_17782 = ({ const Value t22223 = S44_17781; ({ const Value t22224[] = {({ Obj* t22225 = object(3); copyInto(t22225, ({ const Value t22226 = S44_17781; ({ const Value t22227[] = {TX(53)}; invoke(t22226, NM(425), SITE(14119), t22227, uint32_t(1)); }); })); t22225->put(NM(297), Value(6.0)); t22225->put(NM(597), TX(646)); Value{t22225}; }), TX(13)}; invoke(t22223, NM(1138), SITE(14120), t22224, uint32_t(2)); }); });
(void)({ const Value t22228 = TX(1393); set(o_17782, NM(84), t22228, SITE(14121)); t22228; });
Value l_17783 = Value(array());
{ double i_17784 = 0.0;
for (; (i_17784 < 9.0); (i_17784 = (i_17784 + 1.0))) {
(void)({ const Value t22230 = l_17783; ({ const Value t22231[] = {({ const Value t22232 = S44_17781; ({ const Value t22233[] = {TX(1488), null, made(SHAPE(298), {({ Value t22234 = add(get(o_17782, NM(7), SITE(14122)), Value(1.0)); add(t22234, Value((i_17784 * 0.42))); }), ({ double t22237 = (num(get(S44_17781, NM(522), SITE(14123))) - 0.1); add(Value(t22237), ({ const Value t22235 = S44_17781; ({ const Value t22236[] = {Value((-0.2)), Value(0.2)}; invoke(t22235, NM(126), SITE(14124), t22236, uint32_t(2)); }); })); }), TX(654), ({ const Value t22238 = S44_17781; ({ const Value t22239[] = {Value(0.9), Value(1.1)}; invoke(t22238, NM(126), SITE(14125), t22239, uint32_t(2)); }); })})}; invoke(t22232, NM(1139), SITE(14126), t22233, uint32_t(3)); }); })}; invoke(t22230, NM(2), SITE(14127), t22231, uint32_t(1)); }); });
} }
(void)({ const Value t22240 = S44_17781; ({ const Value t22241[] = {TX(1489), Value((-18.0)), element(l_17783, 5.0)}; invoke(t22240, NM(1122), SITE(14128), t22241, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22242 = S44_17781; ({ Arr* t22243 = array(2); t22243->push(({ const Value t22244 = o_17782; ({ const Value t22245[] = {Value((num(get(S44_17781, NM(7), SITE(14129))) - 3.0)), get(S44_17781, NM(522), SITE(14130)), made(SHAPE(271), {Value(0.8)})}; invoke(t22244, NM(1136), SITE(14131), t22245, uint32_t(3)); }); })); spread(t22243, ({ const Value t22246 = l_17783; ({ const Value t22247[] = {Value(function(w1483, "", 2, {S44_17781}, 2))}; invoke(t22246, NM(16), SITE(14132), t22247, uint32_t(1)); }); })); const Value t22243r = invoke(t22242, NM(292), SITE(14133), t22243->a, uint32_t(t22243->n)); keep(t22243); t22243r; }); })});
(void)(co_await Each{({ const Value t22248 = S44_17781; ({ Arr* t22249 = array(2); t22249->push(({ const Value t22250 = o_17782; ({ const Value t22251[] = {TX(1187), Value(5.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22250, NM(1140), SITE(14134), t22251, uint32_t(3)); }); })); spread(t22249, ({ const Value t22252 = l_17783; ({ const Value t22253[] = {Value(function(w1484, "", 1, {S44_17781}, 2))}; invoke(t22252, NM(16), SITE(14135), t22253, uint32_t(1)); }); })); const Value t22249r = invoke(t22248, NM(292), SITE(14136), t22249->a, uint32_t(t22249->n)); keep(t22249); t22249r; }); })});
(void)(co_await Each{({ const Value t22254 = S44_17781; ({ Arr* t22255 = array(2); spread(t22255, ({ const Value t22256 = l_17783; ({ const Value t22257[] = {Value(function(w1486, "", 1, {S44_17781}, 2))}; invoke(t22256, NM(16), SITE(14137), t22257, uint32_t(1)); }); })); t22255->push(({ const Value t22258 = o_17782; ({ const Value t22259[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t22258, NM(143), SITE(14138), t22259, uint32_t(2)); }); })); const Value t22255r = invoke(t22254, NM(292), SITE(14139), t22255->a, uint32_t(t22255->n)); keep(t22255); t22255r; }); })});
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65347
static Sleeper g1544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17910 = c.fn->held_()[0]; const Value i_17915 = c.fn->held_()[1]; const Value r4_17914 = c.fn->held_()[2]; const Value v_17913 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23055 = S44_17910; ({ const Value t23056[] = {Value((num(i_17915) * 0.7))}; invoke(t23055, NM(859), SITE(14662), t23056, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23057 = r4_17914; ({ const Value t23058[] = {Value(({ double t23059 = (num(get(v_17913, NM(7), SITE(14663))) - 0.2); (t23059 - (num(i_17915) * 0.5)); })), get(v_17913, NM(271), SITE(14664)), made(SHAPE(276), {Value(true), Value(1.1)})}; invoke(t23057, NM(1136), SITE(14665), t23058, uint32_t(3)); }); })});
(void)({ const bool t23060 = true; set(r4_17914, NM(1144), Value(t23060), SITE(14666)); t23060; });
co_return undefined;
}
Value w1544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65398
Value w1552(const Call& c) { (void)c;     Value a2_17930 = c[0]; 
return ({ const Value t23223 = a2_17930; ({ const Value t23224[] = {TX(1431), Value(6.0)}; invoke(t23223, NM(1140), SITE(14747), t23224, uint32_t(2)); }); });
}
// function 65822
Value w1611(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18043 = c.fn->held_()[0]; const Value n3_18047 = c.fn->held_()[1];  Value a2_18067 = c[0]; Value i_18068 = c[1]; 
(void)({ const bool t24263 = false; set(a2_18067, NM(1167), Value(t24263), SITE(15468)); t24263; });
(void)({ const double t24264 = (num(D11_18043) - (num(i_18068) * 0.6)); set(a2_18067, NM(7), Value(t24264), SITE(15469)); t24264; });
(void)({ const Value t24265 = get(G.Z_2175, NM(784), SITE(15470)); set(a2_18067, NM(522), t24265, SITE(15471)); t24265; });
(void)({ const Value t24267 = (truthy(({ const Value t24266 = i_18068; truthy(t24266) ? t24266 : Value(equal(n3_18047, Value(1.0))); })) ? TX(1599) : TX(1595)); set(a2_18067, NM(84), t24267, SITE(15472)); t24267; });
(void)({ const double t24268 = (-1.0); set(a2_18067, NM(370), Value(t24268), SITE(15473)); t24268; });
return undefined;
}
// function 66888
Value w1722(const Call& c) { (void)c;   const Value S44_18330 = c.fn->held_()[0];  Value dx_18332 = c[0]; Value i_18333 = c[1]; 
Value a2_18334 = ({ const Value t26293 = S44_18330; ({ const Value t26294[] = {({ const Value t26295 = S44_18330; ({ const Value t26296[] = {TX(53), TX(1122), TX(1122)}; invoke(t26295, NM(1137), SITE(16823), t26296, uint32_t(3)); }); }), TX(13)}; invoke(t26293, NM(1138), SITE(16824), t26294, uint32_t(2)); }); });
(void)({ const Value t26297 = a2_18334; const Value t26299 = get(t26297, NM(7), SITE(16825)); const double t26300 = (num(t26299) - (num(i_18333) * 0.8)); set(t26297, NM(7), Value(t26300), SITE(16826)); t26300; });
(void)({ const Value t26301 = add(get(S44_18330, NM(7), SITE(16827)), dx_18332); set(a2_18334, NM(428), t26301, SITE(16828)); t26301; });
return a2_18334;
}
// function 67250
static Sleeper g1762(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18445 = c[0]; 
Value k_18446 = (equal(get(get(S44_18445, NM(219), SITE(17341)), NM(104), SITE(17342)), TX(487)) ? TX(1146) : TX(1688)); Value o_18447 = ({ const Value t27055 = S44_18445; ({ const Value t27056[] = {TX(53), TX(13)}; invoke(t27055, NM(1138), SITE(17343), t27056, uint32_t(2)); }); }); Value d_18448 = ({ const Value t27057 = S44_18445; ({ const Value t27058[] = {TX(1591), o_18447, made(SHAPE(274), {Value(false)})}; invoke(t27057, NM(1139), SITE(17344), t27058, uint32_t(3)); }); }); Value l_18449 = ({ const Value t27059 = global(NM(122), SITE(17345)); ({ const Value t27060[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w1763, "", 2, {S44_18445, k_18446}, 2))}; invoke(t27059, NM(123), SITE(17346), t27060, uint32_t(2)); }); });
(void)({ const Value t27061 = o_18447; const Value t27063 = get(t27061, NM(7), SITE(17347)); const double t27064 = (num(t27063) - 6.0); set(t27061, NM(7), Value(t27064), SITE(17348)); t27064; });
(void)({ const Value t27065 = S44_18445; ({ const Value t27066[] = {k_18446, Value((-17.0)), element(l_18449, 0.0)}; invoke(t27065, NM(1122), SITE(17349), t27066, uint32_t(3)); }); });
(void)({ const Value t27067 = S44_18445; ({ const Value t27068[] = {k_18446, Value((-19.0)), element(l_18449, 3.0), Value(3.0)}; invoke(t27067, NM(1122), SITE(17350), t27068, uint32_t(4)); }); });
(void)({ const Value t27069 = S44_18445; ({ const Value t27070[] = {({ const Value t27071 = Value(function(w1764, "", 0, {S44_18445, k_18446, l_18449}, 0)); call(t27071, undefined, nullptr, uint32_t(0)); })}; invoke(t27069, NM(453), SITE(17351), t27070, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27072 = S44_18445; ({ Arr* t27073 = array(2); t27073->push(({ const Value t27074 = o_18447; ({ const Value t27075[] = {Value((num(get(S44_18445, NM(7), SITE(17352))) - 3.0)), Value((num(get(G.Z_2175, NM(158), SITE(17353))) - 0.4)), made(SHAPE(271), {Value(0.8)})}; invoke(t27074, NM(1136), SITE(17354), t27075, uint32_t(3)); }); })); spread(t27073, ({ const Value t27076 = l_18449; ({ const Value t27077[] = {Value(function(w1765, "", 2, {S44_18445}, 2))}; invoke(t27076, NM(16), SITE(17355), t27077, uint32_t(1)); }); })); const Value t27073r = invoke(t27072, NM(292), SITE(17356), t27073->a, uint32_t(t27073->n)); keep(t27073); t27073r; }); })});
(void)({ const Value t27078[] = {S44_18445, d_18448, Value((-16.0))}; call(G.bark_2179, undefined, t27078, uint32_t(3)); });
(void)(co_await Each{({ const Value t27079 = o_18447; ({ const Value t27080[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t27079, NM(143), SITE(17357), t27080, uint32_t(2)); }); })});
co_return undefined;
}
Value w1762(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1762(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R6 67322
Value f1772(Value id_18490, double r4_18491, Value o_18492, Value f3_18493, Value P15_18482) { 
return f1771(id_18490, r4_18491, ({ Obj* t27183 = object(2); t27183->put(NM(81), TX(55)); copyInto(t27183, o_18492); Value{t27183}; }), f3_18493, P15_18482);
}
// function 67379
static Sleeper g1777(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18511 = c[0]; 
Value o_18512 = ({ const Value t27325 = S44_18511; ({ const Value t27326[] = {({ const Value t27327 = S44_18511; ({ const Value t27328[] = {TX(1122), TX(1172), TX(1346)}; invoke(t27327, NM(1137), SITE(17512), t27328, uint32_t(3)); }); }), TX(13)}; invoke(t27325, NM(1138), SITE(17513), t27326, uint32_t(2)); }); }); Value c2_18513 = ({ const Value t27329 = S44_18511; ({ const Value t27330[] = {TX(1370), o_18512}; invoke(t27329, NM(1139), SITE(17514), t27330, uint32_t(2)); }); });
(void)({ const Value t27331 = ({ 0.0; undefined; }); set(o_18512, NM(84), t27331, SITE(17515)); t27331; });
(void)(co_await Each{({ const Value t27332 = o_18512; ({ const Value t27333[] = {get(S44_18511, NM(7), SITE(17516)), get(S44_18511, NM(522), SITE(17517)), G.slow2_2169}; invoke(t27332, NM(1136), SITE(17518), t27333, uint32_t(3)); }); })});
(void)({ const bool t27334 = true; set(c2_18513, NM(1141), Value(t27334), SITE(17519)); t27334; });
(void)({ const Value t27335 = TX(1723); set(c2_18513, NM(1161), t27335, SITE(17520)); t27335; });
(void)(co_await Each{({ const Value t27336 = o_18512; ({ const Value t27337[] = {TX(637), Value(4.0)}; invoke(t27336, NM(1140), SITE(17521), t27337, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27338 = o_18512; ({ const Value t27339[] = {TX(635), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t27338, NM(1140), SITE(17522), t27339, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27340 = o_18512; ({ const Value t27341[] = {TX(1213), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t27340, NM(1140), SITE(17523), t27341, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27342 = o_18512; ({ const Value t27343[] = {TX(636), ({ const Value t27344 = S44_18511; ({ const Value t27345[] = {Value(6.0), Value(12.0)}; invoke(t27344, NM(126), SITE(17524), t27345, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t27342, NM(1140), SITE(17525), t27343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27346 = o_18512; ({ const Value t27347[] = {TX(1239), Value(2.4), made(SHAPE(273), {Value((-1.0))})}; invoke(t27346, NM(1140), SITE(17526), t27347, uint32_t(3)); }); })});
(void)({ const Value t27348 = TX(1370); set(c2_18513, NM(1161), t27348, SITE(17527)); t27348; });
(void)({ const bool t27349 = false; set(c2_18513, NM(1141), Value(t27349), SITE(17528)); t27349; });
(void)(co_await Each{({ const Value t27350 = o_18512; ({ const Value t27351[] = {Value(1.0), G.slow2_2169}; invoke(t27350, NM(143), SITE(17529), t27351, uint32_t(2)); }); })});
co_return undefined;
}
Value w1777(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1777(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67555
static Sleeper g1794(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18562 = c[0]; 
Value l_18563 = listed({({ const Value t27738 = S44_18562; ({ const Value t27739[] = {({ const Value t27740 = S44_18562; ({ const Value t27741[] = {TX(1123), TX(53), TX(1346)}; invoke(t27740, NM(1137), SITE(17757), t27741, uint32_t(3)); }); }), ({ const Value t27742 = S44_18562; ({ const Value t27743[] = {TX(13), TX(9)}; invoke(t27742, NM(1137), SITE(17758), t27743, uint32_t(2)); }); })}; invoke(t27738, NM(1138), SITE(17759), t27739, uint32_t(2)); }); }), ({ const Value t27744 = S44_18562; ({ const Value t27745[] = {({ const Value t27746 = S44_18562; ({ const Value t27747[] = {TX(1346), TX(1122), TX(1169)}; invoke(t27746, NM(1137), SITE(17760), t27747, uint32_t(3)); }); }), TX(13)}; invoke(t27744, NM(1138), SITE(17761), t27745, uint32_t(2)); }); })});
(void)({ const Value t27748 = l_18563; ({ const Value t27749[] = {Value(function(w1795, "", 1, {}, 2))}; invoke(t27748, NM(21), SITE(17762), t27749, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27750 = S44_18562; ({ const Value t27751[] = {({ const Value t27752 = element(l_18563, 0.0); ({ const Value t27753[] = {Value((num(get(S44_18562, NM(7), SITE(17763))) - 0.4)), get(S44_18562, NM(522), SITE(17764)), G.slow2_2169}; invoke(t27752, NM(1136), SITE(17765), t27753, uint32_t(3)); }); }), ({ const Value t27754 = element(l_18563, 1.0); ({ const Value t27755[] = {add(get(S44_18562, NM(7), SITE(17766)), Value(0.5)), get(S44_18562, NM(522), SITE(17767)), G.slow2_2169}; invoke(t27754, NM(1136), SITE(17768), t27755, uint32_t(3)); }); })}; invoke(t27750, NM(292), SITE(17769), t27751, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27756 = S44_18562; ({ const Value t27757[] = {({ const Value t27758 = element(l_18563, 0.0); ({ const Value t27759[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27758, NM(1140), SITE(17770), t27759, uint32_t(3)); }); }), ({ const Value t27760 = element(l_18563, 1.0); ({ const Value t27761[] = {TX(1213), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27760, NM(1140), SITE(17771), t27761, uint32_t(3)); }); })}; invoke(t27756, NM(292), SITE(17772), t27757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27762 = S44_18562; ({ const Value t27763[] = {({ const Value t27764 = element(l_18563, 0.0); ({ const Value t27765[] = {TX(1133), Value(4.0)}; invoke(t27764, NM(1140), SITE(17773), t27765, uint32_t(2)); }); }), ({ const Value t27766 = element(l_18563, 1.0); ({ const Value t27767[] = {TX(1075), Value(4.0), made(SHAPE(182), {TX(1079)})}; invoke(t27766, NM(1140), SITE(17774), t27767, uint32_t(3)); }); })}; invoke(t27762, NM(292), SITE(17775), t27763, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27768[] = {S44_18562, element(l_18563, 0.0), element(l_18563, 1.0), ({ const Value t27769 = S44_18562; ({ const Value t27770[] = {Value(8.0), Value(18.0)}; invoke(t27769, NM(126), SITE(17776), t27770, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t27768, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27771 = S44_18562; ({ Arr* t27772 = array(1); spread(t27772, ({ const Value t27773 = l_18563; ({ const Value t27774[] = {Value(function(w1796, "", 1, {}, 2))}; invoke(t27773, NM(16), SITE(17777), t27774, uint32_t(1)); }); })); const Value t27772r = invoke(t27771, NM(292), SITE(17778), t27772->a, uint32_t(t27772->n)); keep(t27772); t27772r; }); })});
co_return undefined;
}
Value w1794(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1794(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 68048
static Sleeper g1834(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18707 = c[0]; Value car3_18708 = c[1]; 
(void)(co_await Each{({ const Value t28656 = S44_18707; ({ const Value t28657[] = {({ const Value t28658 = S44_18707; ({ const Value t28659[] = {Value(2.0), Value(6.0)}; invoke(t28658, NM(126), SITE(18366), t28659, uint32_t(2)); }); })}; invoke(t28656, NM(859), SITE(18367), t28657, uint32_t(1)); }); })});
Value o_18709 = ({ const Value t28660 = car3_18708; ({ const Value t28661[] = {({ const Value t28662 = S44_18707; ({ const Value t28663[] = {TX(1346), TX(1123), TX(1169), TX(1122)}; invoke(t28662, NM(1137), SITE(18368), t28663, uint32_t(4)); }); }), Value(0.8)}; invoke(t28660, NM(143), SITE(18369), t28661, uint32_t(2)); }); }); Value L5_18710 = get(get(S44_18707, NM(219), SITE(18370)), NM(104), SITE(18371)); Value k_18711 = (truthy(({ const Value t28667 = S44_18707; ({ const Value t28668[] = {Value(0.8)}; invoke(t28667, NM(124), SITE(18373), t28668, uint32_t(1)); }); })) ? ({ const Value t28664[] = {S44_18707}; call(G.breed_2178, undefined, t28664, uint32_t(1)); }) : ({ const Value t28665 = S44_18707; ({ const Value t28666[] = {((equal(L5_18710, TX(56)) || equal(L5_18710, TX(49))) ? listed({TX(1146), TX(1370), TX(1171), TX(1168)}) : (equal(L5_18710, TX(531)) ? listed({TX(1370), TX(1168), TX(1171), TX(1370)}) : (equal(L5_18710, TX(527)) ? listed({TX(1486), TX(1370), TX(1487), TX(1488)}) : (equal(L5_18710, TX(47)) ? listed({TX(1055), TX(1370), TX(1477), TX(1168)}) : (equal(L5_18710, TX(48)) ? listed({TX(1478), TX(1370), TX(81), TX(1146)}) : listed({TX(1146), TX(1486), TX(1370)}))))))}; invoke(t28665, NM(1137), SITE(18372), t28666, uint32_t(1)); }); })); Value d_18712 = ({ const Value t28669 = S44_18707; ({ const Value t28670[] = {k_18711, o_18709}; invoke(t28669, NM(1139), SITE(18374), t28670, uint32_t(2)); }); }); Value spot7_18713 = ({ const Value t28671 = S44_18707; ({ const Value t28672[] = {Value(({ Value t28675 = get(car3_18708, NM(7), SITE(18375)); (num(t28675) - num(({ const Value t28673 = S44_18707; ({ const Value t28674[] = {Value(3.0), Value(7.0)}; invoke(t28673, NM(126), SITE(18376), t28674, uint32_t(2)); }); }))); })), ({ Value t28678 = get(car3_18708, NM(7), SITE(18377)); add(t28678, ({ const Value t28676 = S44_18707; ({ const Value t28677[] = {Value(3.0), Value(7.0)}; invoke(t28676, NM(126), SITE(18378), t28677, uint32_t(2)); }); })); })}; invoke(t28671, NM(1137), SITE(18379), t28672, uint32_t(2)); }); }); Value z_18714 = (truthy(({ const Value t28679 = S44_18707; ({ const Value t28680[] = {Value(0.6)}; invoke(t28679, NM(124), SITE(18382), t28680, uint32_t(1)); }); })) ? get(G.Z_2175, NM(1189), SITE(18380)) : get(G.Z_2175, NM(158), SITE(18381)));
if (truthy(({ const Value t28681 = S44_18707; ({ const Value t28682[] = {Value(0.4)}; invoke(t28681, NM(124), SITE(18383), t28682, uint32_t(1)); }); }))) {
(void)({ const Value t28683[] = {S44_18707, d_18712}; call(G.bark_2179, undefined, t28683, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t28684 = o_18709; ({ const Value t28685[] = {(equal(z_18714, get(G.Z_2175, NM(158), SITE(18384))) ? Value((less(spot7_18713, Value(0.0), 0) ? Jmin(num(spot7_18713), (-12.0)) : Jmax(num(spot7_18713), 17.5))) : spot7_18713), z_18714}; invoke(t28684, NM(1136), SITE(18385), t28685, uint32_t(2)); }); })});
(void)({ const Value t28686 = TX(636); set(o_18709, NM(361), t28686, SITE(18386)); t28686; });
(void)({ const Value t28687 = TX(636); set(o_18709, NM(84), t28687, SITE(18387)); t28687; });
(void)(co_await Each{({ const Value t28688[] = {S44_18707, d_18712, ({ const Value t28689 = S44_18707; ({ const Value t28690[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t28689, NM(1137), SITE(18388), t28690, uint32_t(3)); }); })}; call(G.sniff_7556, undefined, t28688, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28691[] = {S44_18707, d_18712}; call(G.pee_7557, undefined, t28691, uint32_t(2)); })});
if (truthy(({ const Value t28692 = S44_18707; ({ const Value t28693[] = {Value(0.4)}; invoke(t28692, NM(124), SITE(18389), t28693, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28694[] = {S44_18707, d_18712, Value(1.0)}; call(G.sniff_7556, undefined, t28694, uint32_t(3)); })});
Value p_18715 = (co_await Each{({ const Value t28695[] = {S44_18707, d_18712, Value((truthy(({ const Value t28696 = G.SMALL3_2177; ({ const Value t28697[] = {k_18711}; invoke(t28696, NM(84), SITE(18390), t28697, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_7558, undefined, t28695, uint32_t(3)); })});
(void)({ const Value t28698 = TX(509); set(o_18709, NM(361), t28698, SITE(18391)); t28698; });
(void)({ const Value t28699 = ({ 0.0; undefined; }); set(o_18709, NM(84), t28699, SITE(18392)); t28699; });
(void)(co_await Each{({ const Value t28700[] = {S44_18707, o_18709, p_18715}; call(G.pickup_7559, undefined, t28700, uint32_t(3)); })});
}
}
(void)({ const Value t28701 = TX(509); set(o_18709, NM(361), t28701, SITE(18393)); t28701; });
(void)({ const Value t28702 = ({ 0.0; undefined; }); set(o_18709, NM(84), t28702, SITE(18394)); t28702; });
(void)({ const bool t28703 = false; set(d_18712, NM(1141), Value(t28703), SITE(18395)); t28703; });
if (truthy(({ const Value t28704 = S44_18707; ({ const Value t28705[] = {Value(0.35)}; invoke(t28704, NM(124), SITE(18396), t28705, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28706 = o_18709; ({ const Value t28707[] = {add(get(car3_18708, NM(7), SITE(18397)), Value(1.8)), get(car3_18708, NM(271), SITE(18398))}; invoke(t28706, NM(1136), SITE(18399), t28707, uint32_t(2)); }); })});
Value b_18716 = ({ const Value t28708 = S44_18707; ({ const Value t28709[] = {TX(1283), add(get(o_18709, NM(7), SITE(18400)), Value(0.6)), Value((num(get(o_18709, NM(522), SITE(18401))) - 0.05))}; invoke(t28708, NM(411), SITE(18402), t28709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28710 = o_18709; ({ const Value t28711[] = {TX(808), Value(1.2), made(SHAPE(182), {TX(1263)})}; invoke(t28710, NM(1140), SITE(18403), t28711, uint32_t(3)); }); })});
(void)({ const bool t28712 = true; set(d_18712, NM(1141), Value(t28712), SITE(18404)); t28712; });
(void)(co_await Each{({ const Value t28713 = d_18712; ({ const Value t28714[] = {Value((num(get(b_18716, NM(7), SITE(18405))) - 0.5)), Value((num(get(o_18709, NM(522), SITE(18406))) - 0.06))}; invoke(t28713, NM(1136), SITE(18407), t28714, uint32_t(2)); }); })});
(void)({ const double t28715 = 1.0; set(d_18712, NM(370), Value(t28715), SITE(18408)); t28715; });
(void)({ const double t28716 = 0.9; set(d_18712, NM(1006), Value(t28716), SITE(18409)); t28716; });
(void)({ const Value t28717 = S44_18707; ({ const Value t28718[] = {TX(1373), Value((-26.0)), d_18712}; invoke(t28717, NM(1122), SITE(18410), t28718, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28719 = o_18709; ({ const Value t28720[] = {TX(1213), ({ const Value t28721 = S44_18707; ({ const Value t28722[] = {Value(4.0), Value(8.0)}; invoke(t28721, NM(126), SITE(18411), t28722, uint32_t(2)); }); })}; invoke(t28719, NM(1140), SITE(18412), t28720, uint32_t(2)); }); })});
(void)({ const double t28723 = 0.0; set(d_18712, NM(1006), Value(t28723), SITE(18413)); t28723; });
(void)({ const bool t28724 = false; set(d_18712, NM(1141), Value(t28724), SITE(18414)); t28724; });
(void)({ const bool t28725 = true; set(b_18716, NM(1144), Value(t28725), SITE(18415)); t28725; });
}
}
(void)(co_await Each{({ const Value t28726 = car3_18708; ({ const Value t28727[] = {o_18709, Value(0.8)}; invoke(t28726, NM(1147), SITE(18416), t28727, uint32_t(2)); }); })});
co_return undefined;
}
Value w1834(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1834(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lit8 72784
Value f1969(Value col2_19329, double a2_19330, Value css12_19305, double g_19300, Value mixc18_19306, Value L5_19307, double thin4_19312) { Globals& G = *now_; 
return ({ const Value t30836[] = {((g_19300 > 0.02) ? ({ const Value t30837[] = {({ const Value t30838 = L5_19307; ({ const Value t30839[] = {col2_19329}; invoke(t30838, NM(193), SITE(20137), t30839, uint32_t(1)); }); }), ({ const Value t30840[] = {col2_19329, G.LAMP2_2273, Value(0.35)}; call(mixc18_19306, undefined, t30840, uint32_t(3)); }), Value(Jmin(1.0, g_19300))}; call(mixc18_19306, undefined, t30837, uint32_t(3)); }) : ({ const Value t30841 = L5_19307; ({ const Value t30842[] = {col2_19329}; invoke(t30841, NM(193), SITE(20138), t30842, uint32_t(1)); }); })), Value((a2_19330 * thin4_19312))}; call(css12_19305, undefined, t30836, uint32_t(2)); });
}
// thick 79324
double f2096(Value X_20776, Value sd_20720, Box* e_20774) { Globals& G = *now_; 
return Jmax(0.0, ({ double t33706 = (0.08 + (0.24 * num(({ const Value t33702[] = {sd_20720, Value((1094.0 + double(i32(num(e_20774->v)) & i32(3.0)))), Value(({ double t33703 = (num(X_20776) / 5.5); (t33703 + (num(e_20774->v) * 2.0)); }))}; call(G.noise_269, undefined, t33702, uint32_t(3)); })))); (t33706 + (0.05 * num(({ const Value t33704[] = {sd_20720, Value(1098.0), ({ double t33705 = (num(X_20776) / 0.9); add(Value(t33705), e_20774->v); })}; call(G.noise_269, undefined, t33704, uint32_t(3)); })))); }));
}
// holes2 80266
Value f2171(double w_21353, Value a2_21354, Value b_21355, Value smear_21315, Value A_3_21333) { Globals& G = *now_; 
Value l_21356 = Value(array());
if (less(smear_21315, Value(5.0), 0)) {
{
{ double j_21357 = std::floor((num(a2_21354) / G.CELL8_1903));
for (; less(Value(({ double t34547 = j_21357; (t34547 * G.CELL8_1903); })), b_21355, 0); (j_21357 = (j_21357 + 1.0))) {
for (Walk t34548(({ const Value t34549 = A_3_21333; ({ const Value t34550[] = {Value(j_21357), Value(w_21353)}; invoke(t34549, NM(1429), SITE(22252), t34550, uint32_t(2)); }); })); t34548.next();) { Value g_21358 = t34548.now();
if ((less(element(g_21358, 1.0), a2_21354, 1) && less(element(g_21358, 0.0), b_21355, 0))) {
(void)({ const Value t34551 = l_21356; ({ const Value t34552[] = {g_21358}; invoke(t34551, NM(2), SITE(22253), t34552, uint32_t(1)); }); });
}
}
} }
}
}
return l_21356;
}
// beams 81392
Value f2268(Value K2_22045, double wood5_22046) { Globals& G = *now_; 
const Value t35758 = K2_22045; needObject(t35758); Value c2_22047 = get(t35758, NM(186), SITE(22768)); Value css12_22048 = get(t35758, NM(479), SITE(22769)); Value L5_22049 = get(t35758, NM(207), SITE(22770)); Value here3_22050 = get(t35758, NM(504), SITE(22771)); Value PX_22051 = get(t35758, NM(523), SITE(22772)); Value PY_22052 = get(t35758, NM(524), SITE(22773)); Value s2_22053 = get(t35758, NM(103), SITE(22774)); Value f3_22054 = get(t35758, NM(116), SITE(22775)); Value dz_22055 = get(t35758, NM(517), SITE(22776)); Value box11_22056 = get(t35758, NM(488), SITE(22777)); Value right3_22057 = get(t35758, NM(526), SITE(22778)); Value world_22058 = get(t35758, NM(515), SITE(22779)); double thick_22059 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_22050, NM(730), SITE(22780))))) * 260.0))); double a2_22060 = ({ double t35769 = ({ double t35767 = ({ double t35765 = ({ double t35762 = ({ double t35760 = (wood5_22046 * num(get(L5_22049, NM(513), SITE(22781)))); (t35760 * num(({ const Value t35759[] = {get(L5_22049, NM(547), SITE(22782)), Value((-0.2)), Value(3.5)}; call(G.ease_267, undefined, t35759, uint32_t(3)); }))); }); (t35762 * (1.0 - num(({ const Value t35761[] = {get(L5_22049, NM(547), SITE(22783)), Value(26.0), Value(42.0)}; call(G.ease_267, undefined, t35761, uint32_t(3)); })))); }); (t35765 * num(({ const Value t35763[] = {Value((((thick_22059 - 0.03) * 2.2) + (0.5 * num(({ const Value t35764 = get(K2_22045, NM(1450), SITE(22784)); truthy(t35764) ? t35764 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t35763, uint32_t(1)); }))); }); (t35767 * (1.0 - num(({ const Value t35766[] = {get(L5_22049, NM(1255), SITE(22785)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t35766, uint32_t(3)); })))); }); (t35769 * (1.0 - num(({ const Value t35768[] = {get(K2_22045, NM(296), SITE(22786)), Value(45.0), Value(80.0)}; call(G.ease_267, undefined, t35768, uint32_t(3)); })))); });
if ((a2_22060 < 0.02)) {
return undefined;
}
if (truthy(get(K2_22045, NM(1408), SITE(22787)))) {
return undefined;
}
Value V5_22061 = f2267(K2_22045); double z_22062 = 64.0; Value Z7_22063 = add(Value(z_22062), dz_22055); double m3_22064 = (num(f3_22054) / num(Z7_22063)); double G23_22065 = 13.0; double i0_22066 = (std::floor(((num(s2_22053) - (({ Value t35771 = ({ const Value t35770[] = {s2_22053, Value(z_22062)}; call(PX_22051, undefined, t35770, uint32_t(2)); }); (num(t35771) - num(get(box11_22056, NM(7), SITE(22788)))); }) / m3_22064)) / G23_22065)) - 9.0); double i1_22067 = (std::ceil((num(add(s2_22053, Value(((num(right3_22057) - num(({ const Value t35772[] = {s2_22053, Value(z_22062)}; call(PX_22051, undefined, t35772, uint32_t(2)); }))) / m3_22064)))) / G23_22065)) + 9.0); double si_22068 = std::sin(Jmax(num(get(V5_22061, NM(547), SITE(22789))), 0.02)); bool toward3_22069 = less(get(V5_22061, NM(1136), SITE(22790)), Value(0.0), 1); double wide4_22070 = ((num(right3_22057) - num(get(box11_22056, NM(7), SITE(22791)))) * 0.75);
{ double i_22071 = i0_22066;
for (; (i_22071 <= i1_22067); (i_22071 = (i_22071 + 1.0))) {
{
Value r4_22072 = ({ const Value t35774[] = {get(world_22058, NM(516), SITE(22792)), Value(891.0), Value(i_22071)}; call(G.hash_268, undefined, t35774, uint32_t(3)); });
if (less(r4_22072, Value(0.62), 1)) {
continue;
}
double X_22073 = (num(({ double t35776 = i_22071; add(Value(t35776), ({ const Value t35775[] = {get(world_22058, NM(516), SITE(22793)), Value(892.0), Value(i_22071)}; call(G.hash_268, undefined, t35775, uint32_t(3)); })); })) * G23_22065); double high4_22074 = (4.0 + (6.0 * num(({ const Value t35777[] = {get(world_22058, NM(516), SITE(22794)), Value(893.0), Value(i_22071)}; call(G.hash_268, undefined, t35777, uint32_t(3)); }))));
if (less(({ Value t35779; t35779 = ({ const Value t35780 = get(K2_22045, NM(104), SITE(22795)); if (t35780.none()) goto L35778; const Value t35781 = get(t35780, NM(531), SITE(22796)); if (t35781.none()) goto L35778; ({ const Value t35782[] = {Value(X_22073), Value(z_22062)}; call(t35781, t35780, t35782, uint32_t(2)); }); }); L35778: t35779; }), Value(3.0), 1)) {
continue;
}
Value x02_22075 = ({ const Value t35783[] = {Value(X_22073), Value(z_22062)}; call(PX_22051, undefined, t35783, uint32_t(2)); }); Value y02_22076 = ({ const Value t35784[] = {add(({ const Value t35785 = world_22058; ({ const Value t35786[] = {Value(X_22073)}; invoke(t35785, NM(42), SITE(22797), t35786, uint32_t(1)); }); }), Value(high4_22074)), Value(z_22062)}; call(PY_22052, undefined, t35784, uint32_t(2)); }); double t_22077 = Jmin(Jmin((high4_22074 / si_22068), 75.0), (toward3_22069 ? ({ double t35787 = (num(Z7_22063) - 24.0); (t35787 / num(get(V5_22061, NM(1136), SITE(22798)))); }) : 75.0)); double k_22078 = (num(Z7_22063) / (num(Z7_22063) - (t_22077 * num(get(V5_22061, NM(1136), SITE(22799)))))); Value x12_22079 = ({ Value t35788 = get(V5_22061, NM(7), SITE(22800)); add(t35788, Value(((num(x02_22075) - num(get(V5_22061, NM(7), SITE(22801)))) * k_22078))); }); Value y12_22080 = ({ Value t35789 = get(V5_22061, NM(8), SITE(22802)); add(t35789, Value(((num(y02_22076) - num(get(V5_22061, NM(8), SITE(22803)))) * k_22078))); }); double w_22081 = ((0.5 + (1.9 * num(r4_22072))) * m3_22064);
if (((Jmax(num(x02_22075), num(x12_22079)) < (num(get(box11_22056, NM(7), SITE(22804))) - 40.0)) || less(Value(Jmin(num(x02_22075), num(x12_22079))), add(right3_22057, Value(40.0)), 1))) {
continue;
}
double dx_22082 = (num(x12_22079) - num(x02_22075)); double dy_22083 = (num(y12_22080) - num(y02_22076)); double len3_22084 = Jhypot(dx_22082, dy_22083);
if ((len3_22084 < 6.0)) {
continue;
}
double nx_22085 = ((-dy_22083) / len3_22084); double ny_22086 = (dx_22082 / len3_22084); double far8_22087 = (({ double t35790 = (num(x02_22075) - num(get(V5_22061, NM(7), SITE(22805)))); Jhypot(t35790, (num(y02_22076) - num(get(V5_22061, NM(8), SITE(22806))))); }) / wide4_22070); double al_22088 = (a2_22060 * (toward3_22069 ? (0.35 + (0.65 * std::exp(((-far8_22087) * far8_22087)))) : 0.3)); Value g_22089 = ({ const Value t35791 = c2_22047; ({ const Value t35792[] = {x02_22075, y02_22076, x12_22079, y12_22080}; invoke(t35791, NM(301), SITE(22807), t35792, uint32_t(4)); }); });
for (Walk t35793(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t35793.next();) { const Value t35794 = listOf(t35793.now()); Value u_22090 = element(t35794, 0.0); Value q2_22091 = element(t35794, 1.0);
(void)({ const Value t35795 = g_22089; ({ const Value t35796[] = {u_22090, ({ const Value t35797[] = {get(L5_22049, NM(349), SITE(22808)), Value((num(q2_22091) * al_22088))}; call(css12_22048, undefined, t35797, uint32_t(2)); })}; invoke(t35795, NM(45), SITE(22809), t35796, uint32_t(2)); }); });
}
(void)({ const Value t35798 = g_22089; set(c2_22047, NM(27), t35798, SITE(22810)); t35798; });
for (Walk t35799(listed({Value(1.0), Value(0.55)})); t35799.next();) { Value e_22092 = t35799.now();
{
double p_22093 = (w_22081 * num(e_22092)); double q2_22094 = (p_22093 * k_22078);
(void)({ const Value t35800 = c2_22047; invoke(t35800, NM(119), SITE(22811), nullptr, uint32_t(0)); });
(void)({ const Value t35801 = c2_22047; ({ const Value t35802[] = {Value((num(x02_22075) - (nx_22085 * p_22093))), Value((num(y02_22076) - (ny_22086 * p_22093)))}; invoke(t35801, NM(326), SITE(22812), t35802, uint32_t(2)); }); });
(void)({ const Value t35803 = c2_22047; ({ const Value t35804[] = {add(x02_22075, Value((nx_22085 * p_22093))), add(y02_22076, Value((ny_22086 * p_22093)))}; invoke(t35803, NM(276), SITE(22813), t35804, uint32_t(2)); }); });
(void)({ const Value t35805 = c2_22047; ({ const Value t35806[] = {add(x12_22079, Value((nx_22085 * q2_22094))), add(y12_22080, Value((ny_22086 * q2_22094)))}; invoke(t35805, NM(276), SITE(22814), t35806, uint32_t(2)); }); });
(void)({ const Value t35807 = c2_22047; ({ const Value t35808[] = {Value((num(x12_22079) - (nx_22085 * q2_22094))), Value((num(y12_22080) - (ny_22086 * q2_22094)))}; invoke(t35807, NM(276), SITE(22815), t35808, uint32_t(2)); }); });
(void)({ const Value t35809 = c2_22047; invoke(t35809, NM(277), SITE(22816), nullptr, uint32_t(0)); });
(void)({ const Value t35810 = c2_22047; invoke(t35810, NM(204), SITE(22817), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 83739
Value w2351(const Call& c) { (void)c;     Value many4_23088 = c[0]; 
return made(SHAPE(3), {many4_23088});
}
// base_ 83742
Value f2352(double X_23089, Value world_22181) { 
return ({ const Value t38688 = world_22181; ({ const Value t38689[] = {Value(X_23089)}; invoke(t38688, NM(42), SITE(24665), t38689, uint32_t(1)); }); });
}
// function 86403
Value w2556(const Call& c) { (void)c;     Value v2_24541 = c[0]; 
return Value(double(i32(num(v2_24541)) | i32(0.0)));
}
// function 86403
Value w2559(const Call& c) { (void)c;   Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24505 = c.fn->held_()[1]; Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_24544 = c[0]; 
return Value(f2591(h5_24544, z_24505, yh_22212, H0_22209, f3_22200, dz_22192));
}
// e 88143
Value f2745(double d_25510, Value zs_25501, Value K2_25493, Value R6_25499) { 
return ({ const Value t44357 = zs_25501; ({ const Value t44358[] = {Value(function(w2746, "", 1, {K2_25493, R6_25499, Value(d_25510)}, 2))}; invoke(t44357, NM(16), SITE(28130), t44358, uint32_t(1)); }); });
}
// sun 88582
Value f2756(Value q2_25581, Value K2_25556, Value dim15_25568, Value css12_25562, Value mixc18_25563, Value o_25560, Value L5_25564) { 
return (less(get(K2_25556, NM(559), SITE(28187)), Value(0.3), 1) ? f2755(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564) : ({ const Value t44448[] = {({ const Value t44449[] = {({ const Value t44450 = K2_25556; ({ const Value t44451[] = {get(o_25560, NM(522), SITE(28182)), ({ const Value t44452 = L5_25564; ({ const Value t44453[] = {q2_25581}; invoke(t44452, NM(624), SITE(28183), t44453, uint32_t(1)); }); })}; invoke(t44450, NM(372), SITE(28184), t44451, uint32_t(2)); }); }), get(L5_25564, NM(104), SITE(28185)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25564, NM(502), SITE(28186)))))))}; call(mixc18_25563, undefined, t44449, uint32_t(3)); })}; call(css12_25562, undefined, t44448, uint32_t(1)); }));
}
// dim15 89950
Value f2779(Value v_25680, Value K2_25668, Value L5_25675) { 
return ({ const Value t44632 = K2_25668; ({ const Value t44633[] = {({ const Value t44634 = K2_25668; ({ const Value t44635[] = {({ const Value t44636 = K2_25668; ({ const Value t44637[] = {({ const Value t44638 = L5_25675; ({ const Value t44639[] = {v_25680}; invoke(t44638, NM(193), SITE(28326), t44639, uint32_t(1)); }); }), get(L5_25675, NM(104), SITE(28327)), Value(0.1)}; invoke(t44636, NM(480), SITE(28328), t44637, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L5_25675, NM(65), SITE(28329)))))}; invoke(t44634, NM(480), SITE(28330), t44635, uint32_t(3)); }); })}; invoke(t44632, NM(479), SITE(28331), t44633, uint32_t(1)); }); });
}
Value w2779(const Call& c) { (void)c; const Value K2_25668 = c.fn->held_()[0]; const Value L5_25675 = c.fn->held_()[1]; return Value(f2779(c[0], K2_25668, L5_25675)); }
// wall6 93265
bool f2942(double i_26827, Value i0_26671, Value dx_26674, Value Y_26676, Value K2_26668, Value on14_26686, bool rim4_26688, Value z_26670, Value sd_26684) { Globals& G = *now_; 
double X_26828 = (num(add(i0_26671, Value(i_26827))) * num(dx_26674));
return (((({ Value t47000 = element(Y_26676, i_26827); less(t47000, add(get(K2_26668, NM(521), SITE(29682)), Value(30.0)), 0); }) && less(({ const Value t47001[] = {Value(X_26828)}; call(on14_26686, undefined, t47001, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_26688 && less(z_26670, Value(300.0), 0)) && less(z_26670, ({ const Value t47002[] = {sd_26684, Value(X_26828)}; call(G.edge5_2980, undefined, t47002, uint32_t(2)); }), 0))) && !truthy(({ const Value t47007 = ({ const bool t47003 = !rim4_26688; !t47003 ? Value(t47003) : get(K2_26668, NM(873), SITE(29683)); }); !truthy(t47007) ? t47007 : Value(({ Value t47006 = element(Y_26676, i_26827); less(t47006, ({ const Value t47004 = K2_26668; ({ const Value t47005[] = {Value((G.RIVER_2974 + 0.6)), z_26670}; invoke(t47004, NM(524), SITE(29684), t47005, uint32_t(2)); }); }), 1); })); })));
}
// T6 99885
Value f3042(double i_27509, Value T_2_27505) { 
return element(T_2_27505, i_27509);
}
// function 100797
Value w3085(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0];  Value a2_27850 = c[0]; 
return listed({listed({Value((num(a2_27850) * num(w_27814))), Value(0.1)}), listed({Value((num(a2_27850) * num(w_27814))), Value(2.7)})});
}
// sells 103999
Value f3202(double a2_28871, double b_28872, double h4_28873, Value P15_28856, bool open11_28866, Value K2_28855, Value L5_28862, Value wood5_28868, double i_28859, Value mat5_28858, bool big4_28863, Value r4_28857, double X_28861, double w_28864) { Globals& G = *now_; 
(void)({ const Value t51486 = P15_28856; ({ const Value t51487[] = {Value(a2_28871), Value(0.1), Value((b_28872 - a2_28871)), Value(h4_28873), (open11_28866 ? ({ const Value t51488 = K2_28855; ({ const Value t51489[] = {({ const Value t51490 = K2_28855; ({ const Value t51491[] = {({ const Value t51492 = L5_28862; ({ const Value t51493[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t51492, NM(193), SITE(32362), t51493, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L5_28862, NM(65), SITE(32363)))))}; invoke(t51490, NM(480), SITE(32364), t51491, uint32_t(3)); }); })}; invoke(t51488, NM(479), SITE(32365), t51489, uint32_t(1)); }); }) : wood5_28868)}; invoke(t51486, NM(488), SITE(32366), t51487, uint32_t(5)); }); });
if (open11_28866) {
{ double e_28874 = 0.0;
for (; (e_28874 < ((b_28872 - a2_28871) / 0.8)); (e_28874 = (e_28874 + 1.0))) {
{
double x_28875 = ((a2_28871 + 0.2) + (e_28874 * 0.78)); Value k_28876 = ({ const Value t51495[] = {Value(i_28859), Value(e_28874)}; call(G.hash_268, undefined, t51495, uint32_t(2)); });
if (less(k_28876, Value(0.55), 0)) {
(void)({ const Value t51496 = P15_28856; ({ const Value t51497[] = {Value(x_28875), Value((h4_28873 - 1.1)), Value(0.5), Value(1.0), ({ const Value t51498[] = {({ Value t51499 = G.FRUIT3_3260; element(t51499, Jmod(double(i32((i_28859 + e_28874)) & i32(255.0)), 5.0)); })}; call(mat5_28858, undefined, t51498, uint32_t(1)); }), Value(false)}; invoke(t51496, NM(488), SITE(32367), t51497, uint32_t(6)); }); });
} else {
(void)({ const Value t51500 = P15_28856; ({ const Value t51501[] = {Value(x_28875), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28876)))), ({ const Value t51502[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28858, undefined, t51502, uint32_t(1)); }), Value(false)}; invoke(t51500, NM(488), SITE(32368), t51501, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_28863) {
(void)({ const Value t51503 = P15_28856; ({ const Value t51504[] = {({ const Value t51505 = global(NM(122), SITE(32369)); ({ const Value t51506[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3203, "", 2, {Value(a2_28871), Value(b_28872), Value(h4_28873)}, 2))}; invoke(t51505, NM(123), SITE(32370), t51506, uint32_t(2)); }); }), ({ const Value t51507[] = {K2_28855, Value(0.3)}; call(G.shade7_3279, undefined, t51507, uint32_t(2)); }), Value(0.6)}; invoke(t51503, NM(210), SITE(32371), t51504, uint32_t(3)); }); });
}
}
if ((open11_28866 && less(({ const Value t51508[] = {Value(11.0)}; call(r4_28857, undefined, t51508, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t51509 = K2_28855; ({ const Value t51510[] = {Value((X_28861 + (w_28864 * (0.25 + (0.5 * num(({ const Value t51511[] = {Value(12.0)}; call(r4_28857, undefined, t51511, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t51512 = object(3); copyInto(t51512, ({ const Value t51513 = K2_28855; ({ const Value t51514[] = {Value(i_28859)}; invoke(t51513, NM(578), SITE(32372), t51514, uint32_t(1)); }); })); t51512->put(NM(361), (less(({ const Value t51515[] = {Value(13.0)}; call(r4_28857, undefined, t51515, uint32_t(1)); }), Value(0.5), 0) ? TX(1324) : TX(509))); t51512->put(NM(370), Value((less(({ const Value t51516[] = {Value(14.0)}; call(r4_28857, undefined, t51516, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t51512}; })}; invoke(t51509, NM(579), SITE(32373), t51510, uint32_t(3)); }); });
}
return undefined;
}
// barerows 105629
Value f3244(Value c2_29260, Value rows6_29261, double m3_29262, double mb_29263, Value col_29264) { 
(void)({ const Value t52228 = col_29264; set(c2_29260, NM(289), t52228, SITE(32783)); t52228; });
(void)({ const Value t52229 = c2_29260; invoke(t52229, NM(119), SITE(32784), nullptr, uint32_t(0)); });
for (Walk t52230(rows6_29261); t52230.next();) { const Value t52231 = listOf(t52230.now()); Value x_29265 = element(t52231, 0.0); Value y_29266 = element(t52231, 1.0); Value xb_29267 = element(t52231, 2.0); Value yb_29268 = element(t52231, 3.0);
{
(void)({ const Value t52232 = c2_29260; ({ const Value t52233[] = {x_29265, y_29266}; invoke(t52232, NM(326), SITE(32785), t52233, uint32_t(2)); }); });
(void)({ const Value t52234 = c2_29260; ({ const Value t52235[] = {x_29265, Value((num(y_29266) - (1.5 * m3_29262)))}; invoke(t52234, NM(276), SITE(32786), t52235, uint32_t(2)); }); });
(void)({ const Value t52236 = c2_29260; ({ const Value t52237[] = {xb_29267, yb_29268}; invoke(t52236, NM(326), SITE(32787), t52237, uint32_t(2)); }); });
(void)({ const Value t52238 = c2_29260; ({ const Value t52239[] = {xb_29267, Value((num(yb_29268) - (1.5 * mb_29263)))}; invoke(t52238, NM(276), SITE(32788), t52239, uint32_t(2)); }); });
}
}
(void)({ const double t52240 = Jmax(0.7, (0.11 * m3_29262)); set(c2_29260, NM(290), Value(t52240), SITE(32789)); t52240; });
(void)({ const Value t52241 = c2_29260; invoke(t52241, NM(291), SITE(32790), nullptr, uint32_t(0)); });
(void)({ const Value t52242 = c2_29260; invoke(t52242, NM(119), SITE(32791), nullptr, uint32_t(0)); });
for (Walk t52243(rows6_29261); t52243.next();) { const Value t52244 = listOf(t52243.now()); Value x_29269 = element(t52244, 0.0); Value y_29270 = element(t52244, 1.0); Value xb_29271 = element(t52244, 2.0); Value yb_29272 = element(t52244, 3.0);
for (Walk t52245(((m3_29262 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t52245.next();) { Value h4_29273 = t52245.now();
{
(void)({ const Value t52246 = c2_29260; ({ const Value t52247[] = {x_29269, Value((num(y_29270) - (num(h4_29273) * m3_29262)))}; invoke(t52246, NM(326), SITE(32792), t52247, uint32_t(2)); }); });
(void)({ const Value t52248 = c2_29260; ({ const Value t52249[] = {xb_29271, Value((num(yb_29272) - (num(h4_29273) * mb_29263)))}; invoke(t52248, NM(276), SITE(32793), t52249, uint32_t(2)); }); });
}
}
}
(void)({ const double t52250 = Jmax(0.4, (0.025 * m3_29262)); set(c2_29260, NM(290), Value(t52250), SITE(32794)); t52250; });
(void)({ const Value t52251 = c2_29260; invoke(t52251, NM(291), SITE(32795), nullptr, uint32_t(0)); });
(void)({ const Value t52252 = c2_29260; invoke(t52252, NM(119), SITE(32796), nullptr, uint32_t(0)); });
for (Walk t52253(rows6_29261); t52253.next();) { const Value t52254 = listOf(t52253.now()); Value x_29274 = element(t52254, 0.0); Value y_29275 = element(t52254, 1.0); Value xb_29276 = element(t52254, 2.0); Value yb_29277 = element(t52254, 3.0);
{ double e_29278 = 1.0;
for (; (e_29278 < 9.0); (e_29278 = (e_29278 + 1.0))) {
{
double u_29279 = (e_29278 / 9.0); double w_29280 = ((u_29279 * mb_29263) / ((m3_29262 * (1.0 - u_29279)) + (u_29279 * mb_29263))); double s2_29281 = ((m3_29262 * (1.0 - w_29280)) + (mb_29263 * w_29280)); Value X_29282 = add(x_29274, Value(((num(xb_29276) - num(x_29274)) * w_29280))); Value Y_29283 = add(y_29275, Value(((num(yb_29277) - num(y_29275)) * w_29280))); double d_29284 = ((truthy(double(i32(e_29278) & i32(1.0))) ? 0.16 : (-0.16)) * s2_29281);
(void)({ const Value t52256 = c2_29260; ({ const Value t52257[] = {X_29282, Y_29283}; invoke(t52256, NM(326), SITE(32797), t52257, uint32_t(2)); }); });
(void)({ const Value t52258 = c2_29260; ({ const Value t52259[] = {Value((num(X_29282) - (d_29284 * 0.4))), Value((num(Y_29283) - (0.45 * s2_29281)))}; invoke(t52258, NM(276), SITE(32798), t52259, uint32_t(2)); }); });
(void)({ const Value t52260 = c2_29260; ({ const Value t52261[] = {add(X_29282, Value(d_29284)), Value((num(Y_29283) - (0.8 * s2_29281)))}; invoke(t52260, NM(276), SITE(32799), t52261, uint32_t(2)); }); });
}
} }
}
(void)({ const double t52262 = Jmax(0.5, (0.08 * m3_29262)); set(c2_29260, NM(290), Value(t52262), SITE(32800)); t52262; });
(void)({ const Value t52263 = c2_29260; invoke(t52263, NM(291), SITE(32801), nullptr, uint32_t(0)); });
return undefined;
}
// shops 105801
Value f3261(double a2_29426, double ww_29427, double n3_29428, Value i_29399, Value P15_29396, Value K2_29395, Value L5_29402, Value mat5_29398) { Globals& G = *now_; 
{ double e_29429 = 0.0;
for (; (e_29429 < n3_29428); (e_29429 = (e_29429 + 1.0))) {
{
double x_29430 = (a2_29426 + ((ww_29427 * e_29429) / n3_29428)); Value q2_29431 = ({ Value t52685 = G.STRONG_3112; element(t52685, Jmod(double(i32(({ double t52684 = (num(i_29399) * 3.0); (t52684 + e_29429); })) & i32(255.0)), 9.0)); });
(void)({ const Value t52686 = P15_29396; ({ const Value t52687[] = {Value((x_29430 + 0.1)), Value(0.0), Value(((ww_29427 / n3_29428) - 0.2)), Value(3.3), ({ const Value t52688 = K2_29395; ({ const Value t52689[] = {({ const Value t52690 = K2_29395; ({ const Value t52691[] = {({ const Value t52692 = L5_29402; ({ const Value t52693[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t52692, NM(193), SITE(32977), t52693, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t52696 = (0.8 * num(get(L5_29402, NM(65), SITE(32978)))); (t52696 * num(({ const Value t52694 = L5_29402; ({ const Value t52695[] = {Value(0.3), Value(0.6)}; invoke(t52694, NM(154), SITE(32979), t52695, uint32_t(2)); }); }))); }))}; invoke(t52690, NM(480), SITE(32980), t52691, uint32_t(3)); }); })}; invoke(t52688, NM(479), SITE(32981), t52689, uint32_t(1)); }); })}; invoke(t52686, NM(488), SITE(32982), t52687, uint32_t(5)); }); });
(void)({ const Value t52697 = P15_29396; ({ const Value t52698[] = {Value((x_29430 + 0.1)), Value(2.6), Value(((ww_29427 / n3_29428) - 0.2)), Value(0.8), ({ const Value t52699[] = {q2_29431}; call(mat5_29398, undefined, t52699, uint32_t(1)); })}; invoke(t52697, NM(488), SITE(32983), t52698, uint32_t(5)); }); });
if (less(get(P15_29396, NM(302), SITE(32984)), Value(4.0), 1)) {
(void)({ const Value t52700 = P15_29396; ({ const Value t52701[] = {({ Value t52703 = G.FIRMS_3334; element(t52703, Jmod(double(i32(({ double t52702 = (num(i_29399) * 7.0); (t52702 + (e_29429 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_29430 + ((ww_29427 / n3_29428) / 2.0))), Value(2.78), Value(0.5), ({ const Value t52704 = K2_29395; ({ const Value t52705[] = {(less(({ Value t52707 = ({ Value t52706 = element(q2_29431, 0.0); add(t52706, element(q2_29431, 1.0)); }); add(t52707, element(q2_29431, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE16_3309), Value(0.95)}; invoke(t52704, NM(479), SITE(32985), t52705, uint32_t(2)); }); })}; invoke(t52700, NM(39), SITE(32986), t52701, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// thing2 117592
Value f3481(Value k_31337, Value X_31338, Value z_31339, Value w_31340, Value h4_31341, Value sd_31342, Value draw5_31343, Value seen4_31318, Value K2_31308, Value Q6_31309) { Globals& G = *now_; 
if (f3478(X_31338, z_31339, w_31340, K2_31308, Q6_31309)) {
(void)({ const Value t56919[] = {K2_31308, glue({k_31337, TX(254), w_31340, TX(254), h4_31341, TX(254), sd_31342}), Value((num(w_31340) * 1.5)), Value((-0.3)), Value(((num(h4_31341) * 1.25) + 1.0)), ({ const Value t56920 = K2_31308; ({ const Value t56921[] = {X_31338, z_31339}; invoke(t56920, NM(523), SITE(35559), t56921, uint32_t(2)); }); }), ({ const Value t56922 = K2_31308; ({ const Value t56923[] = {add(({ const Value t56924 = Q6_31309; ({ const Value t56925[] = {X_31338}; invoke(t56924, NM(611), SITE(35560), t56925, uint32_t(1)); }); }), Value(0.3)), z_31339}; invoke(t56922, NM(524), SITE(35561), t56923, uint32_t(2)); }); }), Value(({ Value t56926 = get(K2_31308, NM(116), SITE(35562)); (num(t56926) / num(add(z_31339, get(K2_31308, NM(517), SITE(35563))))); })), Value(function(w3482, "", 1, {draw5_31343, w_31340, h4_31341, sd_31342}, 2))}; call(G.lay2_7829, undefined, t56919, uint32_t(9)); });
}
return undefined;
}
Value w3481(const Call& c) { (void)c; const Value seen4_31318 = c.fn->held_()[0]; const Value K2_31308 = c.fn->held_()[1]; const Value Q6_31309 = c.fn->held_()[2]; return Value(f3481(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen4_31318, K2_31308, Q6_31309)); }
// pools2 118329
Value f3569(Value K2_31816, Value Q6_31817, double z_31818) { Globals& G = *now_; 
if (truthy(get(K2_31816, NM(1728), SITE(36223)))) {
{
(void)({ const Value t58166 = K2_31816; ({ const Value t58167[] = {TX(2344), made(SHAPE(561), {Value(z_31818)})}; invoke(t58166, NM(1728), SITE(36224), t58167, uint32_t(2)); }); });
return undefined;
}
}
double G23_31819 = 90.0; const Value t58169 = listOf(({ const Value t58168[] = {K2_31816, Value(z_31818), Value(30.0)}; call(G.span3_3705, undefined, t58168, uint32_t(3)); })); Value x02_31820 = element(t58169, 0.0); Value x12_31821 = element(t58169, 1.0);
{ double i_31822 = std::floor((num(x02_31820) / G23_31819));
for (; ({ double t58171 = i_31822; (t58171 <= std::ceil((num(x12_31821) / G23_31819))); }); (i_31822 = (i_31822 + 1.0))) {
{
if (less(({ const Value t58172[] = {get(Q6_31817, NM(516), SITE(36225)), Value(7660.0), Value(i_31822)}; call(G.hash_268, undefined, t58172, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_31823 = ((i_31822 + 0.5) * G23_31819); double m3_31824 = ({ Value t58173 = get(K2_31816, NM(116), SITE(36226)); (num(t58173) / num(add(Value(z_31818), get(K2_31816, NM(517), SITE(36227))))); }); Value x_31825 = ({ const Value t58174 = K2_31816; ({ const Value t58175[] = {Value(X_31823), Value(z_31818)}; invoke(t58174, NM(523), SITE(36228), t58175, uint32_t(2)); }); }); Value y_31826 = ({ const Value t58176 = K2_31816; ({ const Value t58177[] = {({ const Value t58178 = Q6_31817; ({ const Value t58179[] = {Value(X_31823)}; invoke(t58178, NM(611), SITE(36229), t58179, uint32_t(1)); }); }), Value(z_31818)}; invoke(t58176, NM(524), SITE(36230), t58177, uint32_t(2)); }); }); double w_31827 = (16.0 + (12.0 * num(({ const Value t58180[] = {get(Q6_31817, NM(516), SITE(36231)), Value(7661.0), Value(i_31822)}; call(G.hash_268, undefined, t58180, uint32_t(3)); }))));
if ((less(Value((X_31823 - w_31827)), ({ const Value t58181 = Q6_31817; ({ const Value t58182[] = {Value(z_31818)}; invoke(t58181, NM(60), SITE(36232), t58182, uint32_t(1)); }); }), 0) || less(Value((X_31823 + w_31827)), ({ const Value t58183 = Q6_31817; ({ const Value t58184[] = {Value(z_31818)}; invoke(t58183, NM(129), SITE(36233), t58184, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_31828 = ({ const Value t58186 = ({ Value t58185 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t58185, double(i32(Jmod(i_31822, 3.0)) & i32(3.0))); }); truthy(t58186) ? t58186 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_31829 = (0.5 + (0.12 * std::sin(({ double t58187 = (num(get(K2_31816, NM(507), SITE(36234))) * 0.4); (t58187 + i_31822); }))));
(void)({ Value t58193 = get(K2_31816, NM(186), SITE(36237)); ({ const Value t58192 = ({ const Value t58188 = K2_31816; ({ const Value t58189[] = {({ const Value t58190 = K2_31816; ({ const Value t58191[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_31828, Value((a2_31829 * 0.6))}; invoke(t58190, NM(480), SITE(36235), t58191, uint32_t(3)); }); })}; invoke(t58188, NM(479), SITE(36236), t58189, uint32_t(1)); }); }); set(t58193, NM(27), t58192, SITE(36238)); t58192; }); });
(void)({ const Value t58194 = get(K2_31816, NM(186), SITE(36239)); invoke(t58194, NM(119), SITE(36240), nullptr, uint32_t(0)); });
(void)({ const Value t58195 = get(K2_31816, NM(186), SITE(36241)); ({ const Value t58196[] = {x_31825, y_31826, Value((w_31827 * m3_31824)), Value(Jmax(1.5, (2.2 * m3_31824))), Value(0.0), Value(0.0), Value(G.TAU49_3701)}; invoke(t58195, NM(324), SITE(36242), t58196, uint32_t(7)); }); });
(void)({ const Value t58197 = get(K2_31816, NM(186), SITE(36243)); invoke(t58197, NM(204), SITE(36244), nullptr, uint32_t(0)); });
(void)({ Value t58203 = get(K2_31816, NM(186), SITE(36247)); ({ const Value t58202 = ({ const Value t58198 = K2_31816; ({ const Value t58199[] = {({ const Value t58200 = K2_31816; ({ const Value t58201[] = {col_31828, G.WHITE20_3702, Value(0.4)}; invoke(t58200, NM(480), SITE(36245), t58201, uint32_t(3)); }); }), Value(0.7)}; invoke(t58198, NM(479), SITE(36246), t58199, uint32_t(2)); }); }); set(t58203, NM(289), t58202, SITE(36248)); t58202; }); });
(void)({ const double t58204 = 0.8; set(get(K2_31816, NM(186), SITE(36249)), NM(290), Value(t58204), SITE(36250)); t58204; });
(void)({ const Value t58205 = get(K2_31816, NM(186), SITE(36251)); invoke(t58205, NM(291), SITE(36252), nullptr, uint32_t(0)); });
(void)({ const Value t58206[] = {K2_31816, x_31825, y_31826, Value(((w_31827 * m3_31824) * 1.6)), col_31828, Value((0.3 * a2_31829))}; call(G.glow3_3199, undefined, t58206, uint32_t(6)); });
}
} }
return undefined;
}
// molten 118383
Value f3573(Value K2_31857, Value Q6_31858, double z_31859) { Globals& G = *now_; 
if (truthy(get(K2_31857, NM(1728), SITE(36298)))) {
{
(void)({ const Value t58283 = K2_31857; ({ const Value t58284[] = {TX(2346), made(SHAPE(561), {Value(z_31859)})}; invoke(t58283, NM(1728), SITE(36299), t58284, uint32_t(2)); }); });
return undefined;
}
}
const Value t58285 = K2_31857; needObject(t58285); Value c2_31860 = get(t58285, NM(186), SITE(36300)); Value time_31861 = get(t58285, NM(507), SITE(36301)); const Value t58287 = listOf(({ const Value t58286[] = {K2_31857, Value(z_31859), Value(9.0)}; call(G.span3_3705, undefined, t58286, uint32_t(3)); })); Value x02_31862 = element(t58287, 0.0); Value x12_31863 = element(t58287, 1.0); double a2_31864 = Jmax(num(x02_31862), num(add(({ const Value t58288 = Q6_31858; ({ const Value t58289[] = {Value(z_31859)}; invoke(t58288, NM(60), SITE(36302), t58289, uint32_t(1)); }); }), Value(6.0)))); double b_31865 = Jmin(num(x12_31863), (num(({ const Value t58290 = Q6_31858; ({ const Value t58291[] = {Value(z_31859)}; invoke(t58290, NM(129), SITE(36303), t58291, uint32_t(1)); }); })) - 6.0));
if ((b_31865 <= a2_31864)) {
return undefined;
}
double m3_31867 = ({ Value t58292 = get(K2_31857, NM(116), SITE(36304)); (num(t58292) / num(add(Value(z_31859), get(K2_31857, NM(517), SITE(36305))))); }); double h4_31868 = Jmax(2.4, (2.2 * m3_31867)); Value g_31869 = ({ const Value t58293 = c2_31860; ({ const Value t58294[] = {Value(0.0), Value((num(f3574(get(K2_31857, NM(103), SITE(36306)), K2_31857, Q6_31858, z_31859)) - (26.0 * m3_31867))), Value(0.0), add(f3574(get(K2_31857, NM(103), SITE(36307)), K2_31857, Q6_31858, z_31859), Value(h4_31868))}; invoke(t58293, NM(301), SITE(36308), t58294, uint32_t(4)); }); });
(void)({ const Value t58295 = g_31869; ({ const Value t58296[] = {Value(0.0), ({ const Value t58297 = K2_31857; ({ const Value t58298[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t58297, NM(479), SITE(36309), t58298, uint32_t(2)); }); })}; invoke(t58295, NM(45), SITE(36310), t58296, uint32_t(2)); }); });
(void)({ const Value t58299 = g_31869; ({ const Value t58300[] = {Value(1.0), ({ const Value t58301 = K2_31857; ({ const Value t58302[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t58301, NM(479), SITE(36311), t58302, uint32_t(2)); }); })}; invoke(t58299, NM(45), SITE(36312), t58300, uint32_t(2)); }); });
(void)({ const Value t58303 = g_31869; set(c2_31860, NM(27), t58303, SITE(36313)); t58303; });
(void)({ const Value t58304 = c2_31860; ({ const Value t58305[] = {({ const Value t58306 = K2_31857; ({ const Value t58307[] = {Value(a2_31864), Value(z_31859)}; invoke(t58306, NM(523), SITE(36314), t58307, uint32_t(2)); }); }), Value((num(f3574(get(K2_31857, NM(103), SITE(36315)), K2_31857, Q6_31858, z_31859)) - (26.0 * m3_31867))), Value(({ Value t58312 = ({ const Value t58308 = K2_31857; ({ const Value t58309[] = {Value(b_31865), Value(z_31859)}; invoke(t58308, NM(523), SITE(36316), t58309, uint32_t(2)); }); }); (num(t58312) - num(({ const Value t58310 = K2_31857; ({ const Value t58311[] = {Value(a2_31864), Value(z_31859)}; invoke(t58310, NM(523), SITE(36317), t58311, uint32_t(2)); }); }))); })), Value(((26.0 * m3_31867) + h4_31868))}; invoke(t58304, NM(46), SITE(36318), t58305, uint32_t(4)); }); });
(void)({ const Value t58313 = c2_31860; invoke(t58313, NM(119), SITE(36319), nullptr, uint32_t(0)); });
(void)({ const Value t58314 = c2_31860; ({ const Value t58315[] = {({ const Value t58316 = K2_31857; ({ const Value t58317[] = {Value(a2_31864), Value(z_31859)}; invoke(t58316, NM(523), SITE(36320), t58317, uint32_t(2)); }); }), f3574(Value(a2_31864), K2_31857, Q6_31858, z_31859)}; invoke(t58314, NM(326), SITE(36321), t58315, uint32_t(2)); }); });
(void)({ const Value t58318 = c2_31860; ({ const Value t58319[] = {({ const Value t58320 = K2_31857; ({ const Value t58321[] = {Value(b_31865), Value(z_31859)}; invoke(t58320, NM(523), SITE(36322), t58321, uint32_t(2)); }); }), f3574(Value(b_31865), K2_31857, Q6_31858, z_31859)}; invoke(t58318, NM(276), SITE(36323), t58319, uint32_t(2)); }); });
(void)({ const Value t58322 = c2_31860; ({ const Value t58323[] = {({ const Value t58324 = K2_31857; ({ const Value t58325[] = {Value(b_31865), Value(z_31859)}; invoke(t58324, NM(523), SITE(36324), t58325, uint32_t(2)); }); }), add(f3574(Value(b_31865), K2_31857, Q6_31858, z_31859), Value(h4_31868))}; invoke(t58322, NM(276), SITE(36325), t58323, uint32_t(2)); }); });
(void)({ const Value t58326 = c2_31860; ({ const Value t58327[] = {({ const Value t58328 = K2_31857; ({ const Value t58329[] = {Value(a2_31864), Value(z_31859)}; invoke(t58328, NM(523), SITE(36326), t58329, uint32_t(2)); }); }), add(f3574(Value(a2_31864), K2_31857, Q6_31858, z_31859), Value(h4_31868))}; invoke(t58326, NM(276), SITE(36327), t58327, uint32_t(2)); }); });
(void)({ const Value t58332 = ({ const Value t58330 = K2_31857; ({ const Value t58331[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t58330, NM(479), SITE(36328), t58331, uint32_t(1)); }); }); set(c2_31860, NM(27), t58332, SITE(36329)); t58332; });
(void)({ const Value t58333 = c2_31860; invoke(t58333, NM(204), SITE(36330), nullptr, uint32_t(0)); });
(void)({ const Value t58336 = ({ const Value t58334 = K2_31857; ({ const Value t58335[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t58334, NM(479), SITE(36331), t58335, uint32_t(2)); }); }); set(c2_31860, NM(27), t58336, SITE(36332)); t58336; });
double off3_31870 = (num(time_31861) * 1.6);
{ double i_31872 = std::floor(((a2_31864 - off3_31870) / 7.0));
for (; (i_31872 < ((b_31865 - off3_31870) / 7.0)); (i_31872 = (i_31872 + 1.0))) {
{
Value r4_31873 = ({ const Value t58338[] = {Value(3.0), Value(i_31872)}; call(G.hash_268, undefined, t58338, uint32_t(2)); });
if (less(r4_31873, Value(0.6), 1)) {
continue;
}
double X_31874 = ((i_31872 * 7.0) + off3_31870);
if (((X_31874 < a2_31864) || ((X_31874 + 4.0) > b_31865))) {
continue;
}
(void)({ const Value t58339 = c2_31860; ({ const Value t58340[] = {({ const Value t58341 = K2_31857; ({ const Value t58342[] = {Value(X_31874), Value(z_31859)}; invoke(t58341, NM(523), SITE(36333), t58342, uint32_t(2)); }); }), ({ Value t58344 = f3574(Value(X_31874), K2_31857, Q6_31858, z_31859); add(t58344, Value((h4_31868 * (0.2 + (0.5 * num(({ const Value t58343[] = {Value(4.0), Value(i_31872)}; call(G.hash_268, undefined, t58343, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r4_31873))) * m3_31867)), Value(Jmax(1.0, (0.4 * m3_31867)))}; invoke(t58339, NM(46), SITE(36334), t58340, uint32_t(4)); }); });
}
} }
return undefined;
}
// nebula 118986
Value f3646(Value sd_32289) { Globals& G = *now_; 
if (!equal(({ Value t59170; t59170 = ({ const Value t59171 = G.cloudy2_3763; if (t59171.none()) goto L59169; get(t59171, NM(1731), SITE(36914)); }); L59169: t59170; }), sd_32289)) {
{
(void)(G.cloudy2_3763 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_32293 = ({ const Value t59172 = global(NM(5), SITE(36915)); ({ const Value t59173[] = {TX(19)}; invoke(t59172, NM(41), SITE(36916), t59173, uint32_t(1)); }); });
(void)({ const double t59174 = G.NW_3764; set(el2_32293, NM(29), Value(t59174), SITE(36917)); t59174; });
(void)({ const double t59175 = G.NT_3766; set(el2_32293, NM(42), Value(t59175), SITE(36918)); t59175; });
Value g_32294 = ({ const Value t59176 = el2_32293; ({ const Value t59177[] = {TX(20)}; invoke(t59176, NM(43), SITE(36919), t59177, uint32_t(1)); }); }); Value im2_32295 = ({ Value t59179; t59179 = ({ const Value t59180 = g_32294; if (t59180.none()) goto L59178; const Value t59181 = get(t59180, NM(887), SITE(36920)); if (t59181.none()) goto L59178; ({ const Value t59182[] = {Value(G.NW_3764), Value(G.NT_3766)}; call(t59181, t59180, t59182, uint32_t(2)); }); }); L59178: t59179; });
if (!truthy(({ Value t59184; t59184 = ({ const Value t59185 = im2_32295; if (t59185.none()) goto L59183; get(t59185, NM(235), SITE(36921)); }); L59183: t59184; }))) {
return null;
}
(void)(G.cloudy2_3763 = made(SHAPE(585), {sd_32289, el2_32293, g_32294, im2_32295, Value(0.0)}));
}
}
Value q2_32290 = G.cloudy2_3763;
if (({ Value t59186 = get(q2_32290, NM(580), SITE(36922)); less(t59186, Value(G.NT_3766), 3); })) {
return get(q2_32290, NM(547), SITE(36923));
}
Value im_32292 = get(q2_32290, NM(1756), SITE(36924));
{ double n3_32305 = 0.0;
for (; ((n3_32305 < 6.0) && ({ Value t59192 = get(q2_32290, NM(580), SITE(36927)); less(t59192, Value(G.NT_3766), 0); })); (n3_32305 = (n3_32305 + 1.0)), ({ const Value t59187 = q2_32290; const Value t59189 = get(t59187, NM(580), SITE(36925)); const double t59190 = (num(t59189) + 1.0); set(t59187, NM(580), Value(t59190), SITE(36926)); t59190; })) {
{ double i_32306 = 0.0;
for (; ({ double t59194 = i_32306; (t59194 < G.NW_3764); }); (i_32306 = (i_32306 + 1.0))) {
{
Value j_32307 = get(q2_32290, NM(580), SITE(36928)); double x_32308 = ({ double t59196 = ({ double t59195 = i_32306; (t59195 / G.NW_3764); }); (t59196 * G.TAU50_3750); }); double y_32309 = (((num(j_32307) / G.NH_3765) - 0.5) * 2.0); double line10_32310 = ((y_32309 + 0.42) - (0.52 * std::sin((x_32308 + 1.0)))); double o_32311 = (({ double t59197 = (num(j_32307) * G.NW_3764); (t59197 + i_32306); }) * 4.0);
if ((std::fabs(line10_32310) > 0.75)) {
{
(void)({ const double t59198 = 0.0; put(get(im_32292, NM(235), SITE(36929)), Value((o_32311 + 3.0)), Value(t59198)); t59198; });
continue;
}
}
double f1_32312 = f3647(3300.0, (x_32308 * 1.4), (y_32309 * 2.4), sd_32289); double f22_32313 = f3647(3330.0, ((x_32308 * 2.0) + 2.0), (y_32309 * 3.0), sd_32289); double w_32314 = (line10_32310 + (0.07 * f1_32312)); double band7_32315 = ((0.62 * std::exp((-Jpow((w_32314 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line10_32310 / 0.3), 2.0))))); double core2_32316 = (std::exp((-Jpow((w_32314 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_32308 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_32317 = (num(({ const Value t59199[] = {Value((f22_32313 + (0.3 * f1_32312))), Value((-0.2)), Value(0.35)}; call(G.ease_267, undefined, t59199, uint32_t(3)); })) * std::exp((-Jpow(((line10_32310 - (0.06 * f22_32313)) / 0.07), 2.0)))); double k_32318 = (((band7_32315 + (0.45 * core2_32316)) * ({ double t59202 = (0.22 + (0.55 * num(({ const Value t59200[] = {Value(f1_32312), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t59200, uint32_t(3)); })))); (t59202 + (0.5 * num(({ const Value t59201[] = {Value(f22_32313), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t59201, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_32317)));
(void)({ const double t59203 = 150.0; put(get(im_32292, NM(235), SITE(36930)), Value(o_32311), Value(t59203)); t59203; });
(void)({ const double t59204 = (152.0 - (6.0 * core2_32316)); put(get(im_32292, NM(235), SITE(36931)), Value((o_32311 + 1.0)), Value(t59204)); t59204; });
(void)({ const double t59205 = (170.0 - (40.0 * core2_32316)); put(get(im_32292, NM(235), SITE(36932)), Value((o_32311 + 2.0)), Value(t59205)); t59205; });
(void)({ const double t59206 = (215.0 * (1.0 - std::exp(((-1.3) * k_32318)))); put(get(im_32292, NM(235), SITE(36933)), Value((o_32311 + 3.0)), Value(t59206)); t59206; });
}
} }
} }
if (({ Value t59207 = get(q2_32290, NM(580), SITE(36934)); less(t59207, Value(G.NT_3766), 3); })) {
(void)({ const Value t59208 = get(q2_32290, NM(127), SITE(36935)); ({ const Value t59209[] = {im_32292, Value(0.0), Value(0.0)}; invoke(t59208, NM(243), SITE(36936), t59209, uint32_t(3)); }); });
}
return null;
}
// lockWalls 119471
Value f3658(Value K2_32466) { Globals& G = *now_; 
for (Walk t59443(({ const Value t59444[] = {K2_32466}; call(G.seen2_3785, undefined, t59444, uint32_t(1)); })); t59443.next();) { Value q2_32467 = t59443.now();
{
Value S44_32468 = ({ const Value t59445[] = {get(K2_32466, NM(515), SITE(37106)), q2_32467}; call(G.lockState_3621, undefined, t59445, uint32_t(2)); }); const Value t59446 = K2_32466; needObject(t59446); Value c2_32469 = get(t59446, NM(186), SITE(37107)); Value f3_32470 = get(t59446, NM(116), SITE(37108)); Value dz_32471 = get(t59446, NM(517), SITE(37109)); Value PX_32472 = get(t59446, NM(523), SITE(37110)); Value PY_32473 = get(t59446, NM(524), SITE(37111)); Value world_32474 = get(t59446, NM(515), SITE(37112)); double m1_32475 = (num(f3_32470) / num(add(G.Z1_3772, dz_32471))); double m0_32476 = (num(f3_32470) / num(add(G.Z0_3771, dz_32471))); double a2_32478 = ({ Value t59447 = get(q2_32467, NM(60), SITE(37113)); Jmax(num(t59447), (num(get(K2_32466, NM(613), SITE(37114))) - 14.0)); }); double b_32479 = ({ Value t59448 = get(q2_32467, NM(129), SITE(37115)); Jmin(num(t59448), num(add(get(K2_32466, NM(614), SITE(37116)), Value(14.0)))); }); bool stone3_32480 = !equal(get(q2_32467, NM(83), SITE(37117)), TX(273)); Value cold3_32481 = ({ const Value t59449[] = {Value(0.0)}; call(G.tone_3782, undefined, t59449, uint32_t(1)); });
if (!stone3_32480) {
(void)f3664(K2_32466, q2_32467, a2_32478, b_32479);
} else {
(void)f3667(K2_32466, q2_32467, a2_32478, b_32479);
}
{ double i_32483 = 0.0;
for (; ({ double t59451 = i_32483; less(Value(t59451), get(q2_32467, NM(1719), SITE(37118)), 0); }); (i_32483 = (i_32483 + 1.0))) {
{
Value x02_32484 = ({ Value t59452 = get(q2_32467, NM(1718), SITE(37119)); element(t59452, i_32483); }); Value x12_32485 = ({ Value t59453 = get(q2_32467, NM(1718), SITE(37120)); element(t59453, (i_32483 + 1.0)); });
if ((less(x12_32485, Value(a2_32478), 0) || less(x02_32484, Value(b_32479), 1))) {
continue;
}
Value p_32486 = ({ Value t59454 = get(S44_32468, NM(124), SITE(37121)); element(t59454, i_32483); }); Value T6_32487 = (truthy(get(q2_32467, NM(271), SITE(37122))) ? ({ const Value t59455[] = {p_32486}; call(G.tone_3782, undefined, t59455, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_32488 = Jround(({ double t59456 = (num(x12_32485) - num(x02_32484)); (t59456 / G.P12_3779); })); double W9_32489 = ((num(x12_32485) - num(x02_32484)) / n3_32488); Value u_32490 = ({ const Value t59457[] = {q2_32467, Value(i_32483)}; call(G.role_3783, undefined, t59457, uint32_t(2)); });
{ double j_32497 = 0.0;
for (; (j_32497 < n3_32488); (j_32497 = (j_32497 + 1.0))) {
{
Value X_32498 = add(x02_32484, Value(((j_32497 + 0.5) * W9_32489))); Value k_32499 = ({ const Value t59459[] = {q2_32467, Value(i_32483), Value(j_32497)}; call(G.panelAt_3794, undefined, t59459, uint32_t(3)); }); double sd_32500 = (equal(k_32499, TX(2357)) ? i_32483 : ({ double t59466 = Jmod(num(({ Value t59462 = ({ Value t59461 = ({ const Value t59460[] = {q2_32467}; call(G.sum2_3795, undefined, t59460, uint32_t(1)); }); add(t59461, Value((i_32483 * 5.0))); }); add(t59462, Value(j_32497)); })), 8.0); (t59466 + (!equal(k_32499, TX(2356)) ? 0.0 : (equal(({ Value t59464; t59464 = ({ const Value t59465 = get(q2_32467, NM(1717), SITE(37124)); if (t59465.none()) goto L59463; get(t59465, NM(83), SITE(37125)); }); L59463: t59464; }), TX(1995)) ? 8.0 : (less(get(q2_32467, NM(271), SITE(37123)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_32498, Value(7.0)), Value(a2_32478), 0) || ((num(X_32498) - 7.0) > b_32479))) {
continue;
}
Value x_32501 = ({ const Value t59467[] = {X_32498, G.Z1_3772}; call(PX_32472, undefined, t59467, uint32_t(2)); }); Value y_32502 = ({ const Value t59468[] = {f3659(X_32498, world_32474), G.Z1_3772}; call(PY_32473, undefined, t59468, uint32_t(2)); });
(void)({ const Value t59469[] = {K2_32466, glue({TX(2358), k_32499, TX(254), Value(sd_32500)}), Value(12.02), Value(0.0), Value(G.H4_3773), x_32501, y_32502, Value(((m1_32475 * W9_32489) / 12.0)), Value(function(w3660, "", 1, {k_32499, Value(sd_32500)}, 2)), Value(0.3)}; call(G.lay2_7829, undefined, t59469, uint32_t(10)); });
(void)f3661(K2_32466, q2_32467, S44_32468, Value(i_32483), k_32499, X_32498, x_32501, y_32502, ((m1_32475 * W9_32489) / 12.0), p_32486, T6_32487);
}
} }
double l_32491 = Jmax(num(x02_32484), a2_32478); double r4_32492 = Jmin(num(x12_32485), b_32479); double beat3_32493 = ((std::fabs(num(({ Value t59470 = get(S44_32468, NM(473), SITE(37127)); element(t59470, i_32483); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K2_32466, NM(507), SITE(37126))) * 7.0)))) : 0.0);
(void)({ const Value t59471 = c2_32469; invoke(t59471, NM(119), SITE(37128), nullptr, uint32_t(0)); });
(void)({ const Value t59472 = c2_32469; ({ const Value t59473[] = {({ const Value t59474[] = {Value(l_32491), G.Z1_3772}; call(PX_32472, undefined, t59474, uint32_t(2)); }), ({ const Value t59475[] = {({ Value t59476 = f3659(Value(l_32491), world_32474); add(t59476, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32473, undefined, t59475, uint32_t(2)); })}; invoke(t59472, NM(326), SITE(37129), t59473, uint32_t(2)); }); });
(void)({ const Value t59477 = c2_32469; ({ const Value t59478[] = {({ const Value t59479[] = {Value(r4_32492), G.Z1_3772}; call(PX_32472, undefined, t59479, uint32_t(2)); }), ({ const Value t59480[] = {({ Value t59481 = f3659(Value(r4_32492), world_32474); add(t59481, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32473, undefined, t59480, uint32_t(2)); })}; invoke(t59477, NM(276), SITE(37130), t59478, uint32_t(2)); }); });
(void)({ const Value t59482 = c2_32469; ({ const Value t59483[] = {({ const Value t59484[] = {Value(r4_32492), G.Z1_3772}; call(PX_32472, undefined, t59484, uint32_t(2)); }), ({ const Value t59485[] = {f3659(Value(r4_32492), world_32474), G.Z1_3772}; call(PY_32473, undefined, t59485, uint32_t(2)); })}; invoke(t59482, NM(276), SITE(37131), t59483, uint32_t(2)); }); });
(void)({ const Value t59486 = c2_32469; ({ const Value t59487[] = {({ const Value t59488[] = {Value(l_32491), G.Z1_3772}; call(PX_32472, undefined, t59488, uint32_t(2)); }), ({ const Value t59489[] = {f3659(Value(l_32491), world_32474), G.Z1_3772}; call(PY_32473, undefined, t59489, uint32_t(2)); })}; invoke(t59486, NM(276), SITE(37132), t59487, uint32_t(2)); }); });
(void)({ const Value t59490 = c2_32469; invoke(t59490, NM(277), SITE(37133), nullptr, uint32_t(0)); });
{ double j_32504 = 0.0;
for (; (j_32504 < n3_32488); (j_32504 = (j_32504 + 1.0))) {
if (equal(({ const Value t59492[] = {q2_32467, Value(i_32483), Value(j_32504)}; call(G.panelAt_3794, undefined, t59492, uint32_t(3)); }), TX(581))) {
for (Walk t59493(listed({Value((-5.1)), Value(0.5)})); t59493.next();) { Value e_32505 = t59493.now();
{
Value X_32506 = add(add(x02_32484, Value(((j_32504 + 0.5) * W9_32489))), e_32505);
if ((less(add(X_32506, Value(5.0)), Value(l_32491), 0) || less(X_32506, Value(r4_32492), 1))) {
continue;
}
Value y_32507 = ({ const Value t59494[] = {add(f3659(X_32506, world_32474), Value(4.75)), G.Z1_3772}; call(PY_32473, undefined, t59494, uint32_t(2)); }); double h4_32508 = (3.0 * m1_32475);
(void)({ const Value t59495 = c2_32469; ({ const Value t59496[] = {({ const Value t59497[] = {X_32506, G.Z1_3772}; call(PX_32472, undefined, t59497, uint32_t(2)); }), y_32507}; invoke(t59495, NM(326), SITE(37134), t59496, uint32_t(2)); }); });
(void)({ const Value t59498 = c2_32469; ({ const Value t59499[] = {({ const Value t59500[] = {X_32506, G.Z1_3772}; call(PX_32472, undefined, t59500, uint32_t(2)); }), add(y_32507, Value(h4_32508))}; invoke(t59498, NM(276), SITE(37135), t59499, uint32_t(2)); }); });
(void)({ const Value t59501 = c2_32469; ({ const Value t59502[] = {({ const Value t59503[] = {add(X_32506, Value(4.6)), G.Z1_3772}; call(PX_32472, undefined, t59503, uint32_t(2)); }), add(y_32507, Value(h4_32508))}; invoke(t59501, NM(276), SITE(37136), t59502, uint32_t(2)); }); });
(void)({ const Value t59504 = c2_32469; ({ const Value t59505[] = {({ const Value t59506[] = {add(X_32506, Value(4.6)), G.Z1_3772}; call(PX_32472, undefined, t59506, uint32_t(2)); }), y_32507}; invoke(t59504, NM(276), SITE(37137), t59505, uint32_t(2)); }); });
(void)({ const Value t59507 = c2_32469; invoke(t59507, NM(277), SITE(37138), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t59510 = ({ const Value t59508 = K2_32466; ({ const Value t59509[] = {T6_32487, Value(((0.06 + (0.2 * (1.0 - num(p_32486)))) + (0.08 * beat3_32493)))}; invoke(t59508, NM(479), SITE(37139), t59509, uint32_t(2)); }); }); set(c2_32469, NM(27), t59510, SITE(37140)); t59510; });
(void)({ const Value t59511 = c2_32469; ({ const Value t59512[] = {TX(194)}; invoke(t59511, NM(204), SITE(37141), t59512, uint32_t(1)); }); });
(void)({ const Value t59513 = c2_32469; invoke(t59513, NM(119), SITE(37142), nullptr, uint32_t(0)); });
(void)({ const Value t59514 = c2_32469; ({ const Value t59515[] = {({ const Value t59516[] = {Value(l_32491), G.Z0_3771}; call(PX_32472, undefined, t59516, uint32_t(2)); }), ({ const Value t59517[] = {({ Value t59518 = f3659(Value(l_32491), world_32474); add(t59518, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32473, undefined, t59517, uint32_t(2)); })}; invoke(t59514, NM(326), SITE(37143), t59515, uint32_t(2)); }); });
(void)({ const Value t59519 = c2_32469; ({ const Value t59520[] = {({ const Value t59521[] = {Value(r4_32492), G.Z0_3771}; call(PX_32472, undefined, t59521, uint32_t(2)); }), ({ const Value t59522[] = {({ Value t59523 = f3659(Value(r4_32492), world_32474); add(t59523, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32473, undefined, t59522, uint32_t(2)); })}; invoke(t59519, NM(276), SITE(37144), t59520, uint32_t(2)); }); });
(void)({ const Value t59524 = c2_32469; ({ const Value t59525[] = {({ const Value t59526[] = {Value(r4_32492), G.Z1_3772}; call(PX_32472, undefined, t59526, uint32_t(2)); }), ({ const Value t59527[] = {({ Value t59528 = f3659(Value(r4_32492), world_32474); add(t59528, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32473, undefined, t59527, uint32_t(2)); })}; invoke(t59524, NM(276), SITE(37145), t59525, uint32_t(2)); }); });
(void)({ const Value t59529 = c2_32469; ({ const Value t59530[] = {({ const Value t59531[] = {Value(l_32491), G.Z1_3772}; call(PX_32472, undefined, t59531, uint32_t(2)); }), ({ const Value t59532[] = {({ Value t59533 = f3659(Value(l_32491), world_32474); add(t59533, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32473, undefined, t59532, uint32_t(2)); })}; invoke(t59529, NM(276), SITE(37146), t59530, uint32_t(2)); }); });
(void)({ const Value t59534 = c2_32469; invoke(t59534, NM(277), SITE(37147), nullptr, uint32_t(0)); });
(void)({ const Value t59536 = ({ const Value t59535[] = {K2_32466, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T6_32487}; call(G.lit5_3781, undefined, t59535, uint32_t(4)); }); set(c2_32469, NM(27), t59536, SITE(37148)); t59536; });
(void)({ const Value t59537 = c2_32469; invoke(t59537, NM(204), SITE(37149), nullptr, uint32_t(0)); });
double zl_32494 = 33.0; Value y02_32495 = ({ const Value t59538[] = {Value((num(({ Value t59539 = f3659(Value(l_32491), world_32474); add(t59539, Value(G.H4_3773)); })) - 0.06)), Value(zl_32494)}; call(PY_32473, undefined, t59538, uint32_t(2)); }); Value y12_32496 = ({ const Value t59540[] = {Value((num(({ Value t59541 = f3659(Value(r4_32492), world_32474); add(t59541, Value(G.H4_3773)); })) - 0.06)), Value(zl_32494)}; call(PY_32473, undefined, t59540, uint32_t(2)); });
(void)({ const Value t59542 = c2_32469; invoke(t59542, NM(119), SITE(37150), nullptr, uint32_t(0)); });
{ double X_32509 = (std::ceil((l_32491 / 6.0)) * 6.0);
for (; (X_32509 < r4_32492); (void)(X_32509 = (X_32509 + 6.0))) {
{
if ((({ double t59544 = (X_32509 - 1.9); less(Value(t59544), add(x02_32484, Value(1.0)), 0); }) || ({ double t59545 = (X_32509 + 1.9); (t59545 > (num(x12_32485) - 1.0)); }))) {
continue;
}
(void)({ const Value t59546 = c2_32469; ({ const Value t59547[] = {({ const Value t59548[] = {Value((X_32509 - 1.9)), Value(zl_32494)}; call(PX_32472, undefined, t59548, uint32_t(2)); }), ({ const Value t59549[] = {Value((num(({ Value t59550 = f3659(Value(X_32509), world_32474); add(t59550, Value(G.H4_3773)); })) - 0.06)), Value(zl_32494)}; call(PY_32473, undefined, t59549, uint32_t(2)); })}; invoke(t59546, NM(326), SITE(37151), t59547, uint32_t(2)); }); });
(void)({ const Value t59551 = c2_32469; ({ const Value t59552[] = {({ const Value t59553[] = {Value((X_32509 + 1.9)), Value(zl_32494)}; call(PX_32472, undefined, t59553, uint32_t(2)); }), ({ const Value t59554[] = {Value((num(({ Value t59555 = f3659(Value(X_32509), world_32474); add(t59555, Value(G.H4_3773)); })) - 0.06)), Value(zl_32494)}; call(PY_32473, undefined, t59554, uint32_t(2)); })}; invoke(t59551, NM(276), SITE(37152), t59552, uint32_t(2)); }); });
}
} }
(void)({ const Value t59560 = ({ const Value t59556 = K2_32466; ({ const Value t59557[] = {({ const Value t59558 = K2_32466; ({ const Value t59559[] = {T6_32487, G.WHITE21_3775, Value(0.45)}; invoke(t59558, NM(480), SITE(37153), t59559, uint32_t(3)); }); }), Value(0.95)}; invoke(t59556, NM(479), SITE(37154), t59557, uint32_t(2)); }); }); set(c2_32469, NM(289), t59560, SITE(37155)); t59560; });
(void)({ const double t59561 = Jmax(1.4, (0.14 * m0_32476)); set(c2_32469, NM(290), Value(t59561), SITE(37156)); t59561; });
(void)({ const Value t59562 = c2_32469; invoke(t59562, NM(291), SITE(37157), nullptr, uint32_t(0)); });
(void)({ const Value t59565 = ({ const Value t59563 = K2_32466; ({ const Value t59564[] = {T6_32487, Value(0.22)}; invoke(t59563, NM(479), SITE(37158), t59564, uint32_t(2)); }); }); set(c2_32469, NM(289), t59565, SITE(37159)); t59565; });
(void)({ const double t59566 = Jmax(5.0, (0.7 * m0_32476)); set(c2_32469, NM(290), Value(t59566), SITE(37160)); t59566; });
(void)({ const Value t59567 = c2_32469; invoke(t59567, NM(291), SITE(37161), nullptr, uint32_t(0)); });
(void)({ y02_32495; undefined; });
(void)({ y12_32496; undefined; });
(void)({ u_32490; undefined; });
}
} }
for (Walk t59568(get(q2_32467, NM(1718), SITE(37162))); t59568.next();) { Value x_32510 = t59568.now();
if ((less(x_32510, Value((a2_32478 - 4.0)), 1) && less(x_32510, Value((b_32479 + 4.0)), 0))) {
(void)f3669(K2_32466, q2_32467, S44_32468, x_32510);
}
}
(void)({ cold3_32481; undefined; });
}
}
return undefined;
}
// at19 120908
Value f3718(double X_32954, Value dx_32927, Value i0_32924, Value N8_32925) { Globals& G = *now_; 
return ({ const Value t60762[] = {Value(((X_32954 / num(dx_32927)) - num(i0_32924))), Value(0.0), Value((num(N8_32925) - 1.0))}; call(G.clamp4_264, undefined, t60762, uint32_t(3)); });
}
// function 123813
Value w3891(const Call& c) { (void)c;     Value e_34234 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_34234) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_34234) * 0.7))), Value(1.6)})});
}
// pagoda 124311
Value f3940(Value K2_34549, Value P15_34550, double x_34551, double H7_34552, double n3_34553, Value o_34554) { Globals& G = *now_; if (missing(H7_34552)) H7_34552 = 32.0; if (missing(n3_34553)) n3_34553 = 5.0; if (missing(o_34554)) o_34554 = Value(object()); 
Value f3_34555 = ({ const Value t64255[] = {K2_34549}; call(G.near6_3195, undefined, t64255, uint32_t(1)); }); Value red_34556 = get(o_34554, NM(24), SITE(39766)); Value s2_34557 = ({ const Value t64256 = get(o_34554, NM(103), SITE(39767)); truthy(t64256) ? t64256 : Value(1.0); }); Value tile2_34558 = ({ const Value t64257[] = {({ const Value t64260 = get(o_34554, NM(1778), SITE(39768)); truthy(t64260) ? t64260 : ({ Value t64259 = G.TILE5_4024; element(t64259, ({ const Value t64258[] = {s2_34557, Value(3.0)}; call(G.mod2_3982, undefined, t64258, uint32_t(2)); })); }); })}; call(f3_34555, undefined, t64257, uint32_t(1)); }); double body3_34559 = (H7_34552 * 0.7); double sh4_34560 = (body3_34559 / (n3_34553 + 0.2));
Box* y_34561 = box(Value(1.0));
(void)({ const Value t64261 = P15_34550; ({ const Value t64262[] = {Value((x_34551 - (H7_34552 * 0.15))), Value(0.0), Value((H7_34552 * 0.3)), Value(1.0), ({ const Value t64263[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34555, undefined, t64263, uint32_t(1)); })}; invoke(t64261, NM(488), SITE(39769), t64262, uint32_t(5)); }); });
{ double e_34565 = 0.0;
for (; (e_34565 < n3_34553); (e_34565 = (e_34565 + 1.0))) {
{
double k_34566 = (1.0 - (e_34565 * 0.085)); double w_34567 = ((H7_34552 * 0.19) * k_34566); double h4_34568 = (sh4_34560 * (truthy(e_34565) ? 0.5 : 0.62));
(void)({ const Value t64265 = P15_34550; ({ const Value t64266[] = {Value((x_34551 - (w_34567 / 2.0))), y_34561->v, Value(w_34567), Value(h4_34568), ({ const Value t64267[] = {G.PLASTER4_4026}; call(f3_34555, undefined, t64267, uint32_t(1)); })}; invoke(t64265, NM(488), SITE(39770), t64266, uint32_t(5)); }); });
Value wood5_34569 = ({ const Value t64268[] = {(truthy(red_34556) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_34555, undefined, t64268, uint32_t(1)); });
(void)({ const Value t64269 = P15_34550; ({ const Value t64270[] = {({ const Value t64271 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t64272[] = {Value(function(w3941, "", 1, {Value(x_34551), Value(w_34567), Value(reinterpret_cast<uint64_t>(y_34561), 0), Value(h4_34568)}, 2))}; invoke(t64271, NM(16), SITE(39771), t64272, uint32_t(1)); }); }), wood5_34569, Value(Jmax(1.0, (0.3 * num(get(P15_34550, NM(302), SITE(39772))))))}; invoke(t64269, NM(210), SITE(39773), t64270, uint32_t(3)); }); });
(void)({ const Value t64273 = P15_34550; ({ const Value t64274[] = {Value((x_34551 - (w_34567 * 0.16))), y_34561->v, Value((w_34567 * 0.32)), Value((h4_34568 * 0.74)), ({ const Value t64275 = K2_34549; ({ const Value t64276[] = {({ const Value t64277 = K2_34549; ({ const Value t64278[] = {({ const Value t64279 = get(K2_34549, NM(207), SITE(39774)); ({ const Value t64280[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t64279, NM(193), SITE(39775), t64280, uint32_t(1)); }); }), G.WARM25_3909, Value(({ double t64282 = (0.6 * num(({ const Value t64281[] = {K2_34549}; call(G.eve3_3928, undefined, t64281, uint32_t(1)); }))); (t64282 * (truthy(e_34565) ? 0.3 : 1.0)); }))}; invoke(t64277, NM(480), SITE(39776), t64278, uint32_t(3)); }); })}; invoke(t64275, NM(479), SITE(39777), t64276, uint32_t(1)); }); }), Value(false)}; invoke(t64273, NM(488), SITE(39778), t64274, uint32_t(6)); }); });
if (truthy(e_34565)) {
{
(void)({ const Value t64283 = P15_34550; ({ const Value t64284[] = {Value((x_34551 - (w_34567 * 0.66))), Value((num(y_34561->v) - 0.1)), Value((w_34567 * 1.32)), Value(0.24), wood5_34569, Value(false)}; invoke(t64283, NM(488), SITE(39779), t64284, uint32_t(6)); }); });
(void)({ const Value t64285 = P15_34550; ({ const Value t64286[] = {listed({listed({listed({Value((x_34551 - (w_34567 * 0.66))), add(y_34561->v, Value(0.8))}), listed({Value((x_34551 + (w_34567 * 0.66))), add(y_34561->v, Value(0.8))})})}), wood5_34569, Value(1.0)}; invoke(t64285, NM(210), SITE(39780), t64286, uint32_t(3)); }); });
}
}
(void)({ const Value t64287[] = {K2_34549, P15_34550, Value(x_34551), Value((w_34567 * 1.06)), Value((num(add(y_34561->v, Value(h4_34568))) - 0.1)), Value((sh4_34560 * 0.16)), red_34556}; call(G.brackets_4033, undefined, t64287, uint32_t(7)); });
(void)(y_34561->v = add(y_34561->v, Value((h4_34568 + (sh4_34560 * 0.08)))));
(void)({ const Value t64288[] = {K2_34549, P15_34550, Value(x_34551), Value(w_34567), y_34561->v, Value((sh4_34560 * ((e_34565 == (n3_34553 - 1.0)) ? 0.5 : 0.34))), tile2_34558, made(SHAPE(629), {TX(578), Value(((H7_34552 * 0.1) * k_34566)), Value((H7_34552 * 0.013)), Value(0.7), (truthy(red_34556) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof4_3937, undefined, t64288, uint32_t(8)); });
(void)(y_34561->v = ({ Value t64289 = y_34561->v; add(t64289, Value((sh4_34560 * ((e_34565 == (n3_34553 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_34562 = ({ const Value t64290[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_34555, undefined, t64290, uint32_t(1)); }); double top3_34563 = H7_34552; Value l_34564 = Value(array());
(void)({ const Value t64291 = P15_34550; ({ const Value t64292[] = {listed({listed({listed({Value(x_34551), y_34561->v}), listed({Value(x_34551), Value(top3_34563)})})}), q2_34562, Value(Jmax(1.2, (0.22 * num(get(P15_34550, NM(302), SITE(39781))))))}; invoke(t64291, NM(210), SITE(39782), t64292, uint32_t(3)); }); });
{ double e_34571 = 0.0;
for (; (e_34571 < 9.0); (e_34571 = (e_34571 + 1.0))) {
(void)({ const Value t64294 = l_34564; ({ const Value t64295[] = {listed({listed({Value((x_34551 - ((H7_34552 * 0.017) * (1.0 - (e_34571 * 0.05))))), ({ Value t64297 = add(y_34561->v, Value(1.0)); add(t64297, Value((({ double t64296 = ((top3_34563 - num(y_34561->v)) - 3.0); (t64296 * e_34571); }) / 9.0))); })}), listed({Value((x_34551 + ((H7_34552 * 0.017) * (1.0 - (e_34571 * 0.05))))), ({ Value t64299 = add(y_34561->v, Value(1.0)); add(t64299, Value((({ double t64298 = ((top3_34563 - num(y_34561->v)) - 3.0); (t64298 * e_34571); }) / 9.0))); })})})}; invoke(t64294, NM(2), SITE(39783), t64295, uint32_t(1)); }); });
} }
(void)({ const Value t64300 = P15_34550; ({ const Value t64301[] = {l_34564, q2_34562, Value(Jmax(1.0, (0.24 * num(get(P15_34550, NM(302), SITE(39784))))))}; invoke(t64300, NM(210), SITE(39785), t64301, uint32_t(3)); }); });
(void)({ const Value t64302 = P15_34550; ({ const Value t64303[] = {Value(x_34551), Value(top3_34563), Value((H7_34552 * 0.008)), q2_34562, Value(false)}; invoke(t64302, NM(349), SITE(39786), t64303, uint32_t(5)); }); });
return undefined;
}
// yakatabune 125055
Value f3992(Value K2_35023, Value i_35024, Value T6_35025) { Globals& G = *now_; 
{ double e_35026 = 0.0;
for (; ({ double t65689 = e_35026; (t65689 < (truthy(get(K2_35023, NM(757), SITE(40372))) ? 1.0 : 3.0)); }); (e_35026 = (e_35026 + 1.0))) {
{
const Value t65697 = listOf((truthy(get(K2_35023, NM(757), SITE(40376))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t65690 = T6_35025; ({ const Value t65691[] = {Value(1.0)}; invoke(t65690, NM(61), SITE(40373), t65691, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t65692[] = {({ Value t65696 = ({ Value t65693 = get(K2_35023, NM(507), SITE(40374)); add(t65693, Value((150.0 * e_35026))); }); add(t65696, Value((90.0 * num(({ const Value t65694 = T6_35025; ({ const Value t65695[] = {Value(e_35026)}; invoke(t65694, NM(61), SITE(40375), t65695, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_35026))), Value(190.0), Value(12.0)}; call(G.lap_2996, undefined, t65692, uint32_t(4)); }))); Value u_35027 = element(t65697, 0.0); Value off3_35028 = element(t65697, 1.0); Value h4_35029 = element(t65697, 2.0); Value z_35030 = add(({ Value t65698 = get(i_35024, NM(522), SITE(40377)); add(t65698, Value((e_35026 * 44.0))); }), off3_35028); Value P15_35031 = ({ const Value t65699[] = {K2_35023, ({ const Value t65700 = K2_35023; ({ const Value t65701[] = {add(get(i_35024, NM(103), SITE(40378)), u_35027), z_35030}; invoke(t65700, NM(523), SITE(40379), t65701, uint32_t(2)); }); }), ({ const Value t65702 = K2_35023; ({ const Value t65703[] = {Value(0.0), z_35030}; invoke(t65702, NM(524), SITE(40380), t65703, uint32_t(2)); }); }), Value(({ Value t65704 = get(K2_35023, NM(116), SITE(40381)); (num(t65704) / num(add(z_35030, get(K2_35023, NM(517), SITE(40382))))); })), get(T6_35025, NM(49), SITE(40383)), ({ const Value t65705[] = {h4_35029, Value(0.26)}; call(G.broad_2998, undefined, t65705, uint32_t(2)); })}; call(G.pen6_3919, undefined, t65699, uint32_t(6)); }); Value g_35032 = get(get(K2_35023, NM(186), SITE(40384)), NM(30), SITE(40385));
if ((({ Value t65708 = ({ const Value t65706 = P15_35031; ({ const Value t65707[] = {Value(0.0)}; invoke(t65706, NM(481), SITE(40386), t65707, uint32_t(1)); }); }); less(t65708, Value((num(get(get(K2_35023, NM(488), SITE(40387)), NM(7), SITE(40388))) - 60.0)), 0); }) || ({ Value t65711 = ({ const Value t65709 = P15_35031; ({ const Value t65710[] = {Value(0.0)}; invoke(t65709, NM(481), SITE(40389), t65710, uint32_t(1)); }); }); less(t65711, add(get(K2_35023, NM(526), SITE(40390)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t65712 = 0.8; set(get(K2_35023, NM(186), SITE(40391)), NM(290), Value(t65712), SITE(40392)); t65712; });
Value q2_35033 = get(T6_35025, NM(484), SITE(40393));
(void)({ const Value t65713 = P15_35031; ({ const Value t65714[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t65715[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_35033, undefined, t65715, uint32_t(1)); })}; invoke(t65713, NM(722), SITE(40394), t65714, uint32_t(2)); }); });
(void)({ const Value t65716 = P15_35031; ({ const Value t65717[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t65718 = K2_35023; ({ const Value t65719[] = {({ const Value t65720 = K2_35023; ({ const Value t65721[] = {({ const Value t65722 = get(K2_35023, NM(207), SITE(40395)); ({ const Value t65723[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t65722, NM(193), SITE(40396), t65723, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t65724[] = {K2_35023}; call(G.eve3_3928, undefined, t65724, uint32_t(1)); }))))}; invoke(t65720, NM(480), SITE(40397), t65721, uint32_t(3)); }); })}; invoke(t65718, NM(479), SITE(40398), t65719, uint32_t(1)); }); })}; invoke(t65716, NM(488), SITE(40399), t65717, uint32_t(5)); }); });
(void)({ const Value t65725 = P15_35031; ({ const Value t65726[] = {({ const Value t65727 = global(NM(122), SITE(40400)); ({ const Value t65728[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3993, "", 2, {}, 2))}; invoke(t65727, NM(123), SITE(40401), t65728, uint32_t(2)); }); }), ({ const Value t65729[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_35033, undefined, t65729, uint32_t(1)); }), Value(1.0)}; invoke(t65725, NM(210), SITE(40402), t65726, uint32_t(3)); }); });
(void)({ const Value t65730 = P15_35031; ({ const Value t65731[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t65732[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_35033, undefined, t65732, uint32_t(1)); })}; invoke(t65730, NM(487), SITE(40403), t65731, uint32_t(2)); }); });
Value l_35034 = Value(array());
{ double k_35037 = 0.0;
for (; (k_35037 < 14.0); (k_35037 = (k_35037 + 1.0))) {
(void)({ const Value t65734 = l_35034; ({ const Value t65735[] = {listed({Value(((-9.6) + (k_35037 * 1.42))), Value(2.55)})}; invoke(t65734, NM(2), SITE(40404), t65735, uint32_t(1)); }); });
} }
if (less(get(P15_35031, NM(302), SITE(40405)), Value(2.4), 1)) {
for (Walk t65736(l_35034); t65736.next();) { const Value t65737 = listOf(t65736.now()); Value x_35038 = element(t65737, 0.0); Value y_35039 = element(t65737, 1.0);
(void)({ const Value t65738 = P15_35031; ({ const Value t65739[] = {x_35038, y_35039, Value(0.3), ({ const Value t65740 = K2_35023; ({ const Value t65741[] = {({ const Value t65742 = K2_35023; ({ const Value t65743[] = {({ const Value t65744 = get(K2_35023, NM(207), SITE(40406)); ({ const Value t65745[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t65744, NM(193), SITE(40407), t65745, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t65746[] = {K2_35023}; call(G.eve3_3928, undefined, t65746, uint32_t(1)); })}; invoke(t65742, NM(480), SITE(40408), t65743, uint32_t(3)); }); })}; invoke(t65740, NM(479), SITE(40409), t65741, uint32_t(1)); }); }), Value(false)}; invoke(t65738, NM(349), SITE(40410), t65739, uint32_t(5)); }); });
}
}
(void)({ const Value t65747[] = {K2_35023, P15_35031, l_35034, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t65748[] = {K2_35023}; call(G.eve3_3928, undefined, t65748, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_3258, undefined, t65747, uint32_t(6)); });
if (less(({ const Value t65749[] = {K2_35023}; call(G.eve3_3928, undefined, t65749, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t65750 = get(K2_35023, NM(186), SITE(40411)); invoke(t65750, NM(35), SITE(40412), nullptr, uint32_t(0)); });
(void)({ const Value t65751 = get(K2_35023, NM(186), SITE(40413)); ({ const Value t65752[] = {({ const Value t65753 = P15_35031; ({ const Value t65754[] = {Value(0.0)}; invoke(t65753, NM(481), SITE(40414), t65754, uint32_t(1)); }); }), ({ const Value t65755 = P15_35031; ({ const Value t65756[] = {Value((-0.6))}; invoke(t65755, NM(485), SITE(40415), t65756, uint32_t(1)); }); })}; invoke(t65751, NM(187), SITE(40416), t65752, uint32_t(2)); }); });
(void)({ const Value t65757 = get(K2_35023, NM(186), SITE(40417)); ({ const Value t65758[] = {Value(1.0), Value(0.16)}; invoke(t65757, NM(188), SITE(40418), t65758, uint32_t(2)); }); });
(void)({ const Value t65759[] = {K2_35023, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_35031, NM(302), SITE(40419))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t65760[] = {K2_35023}; call(G.eve3_3928, undefined, t65760, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t65759, uint32_t(6)); });
(void)({ const Value t65761 = get(K2_35023, NM(186), SITE(40420)); invoke(t65761, NM(40), SITE(40421), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65762 = g_35032; set(get(K2_35023, NM(186), SITE(40422)), NM(30), t65762, SITE(40423)); t65762; });
}
} }
return undefined;
}
Value w3992(const Call& c) { (void)c;  return Value(f3992(c[0], c[1], c[2])); }
// function 129491
Value w4061(const Call& c) { (void)c;     Value q2_35595 = c[0]; 
return ({ const Value t67021 = ({ const Value t67020 = ({ const Value t67019 = get(q2_35595, NM(1678), SITE(41090)); truthy(t67019) ? t67019 : get(q2_35595, NM(1677), SITE(41091)); }); truthy(t67020) ? t67020 : get(q2_35595, NM(1416), SITE(41092)); }); truthy(t67021) ? t67021 : Value(0.0); });
}
// brookAt 129809
Value f4107(Value land3_35988, Value b_35989, double z_35990, Value side8_35991) { Globals& G = *now_; 
if (less(get(b_35989, NM(693), SITE(41362)), Value(15.0), 0)) {
return null;
}
Value M7_35992 = ({ const Value t67504 = land3_35988; Value t67503 = get(t67504, NM(1793), SITE(41363)); if (!truthy(t67503)) { t67503 = construct(global(NM(653), SITE(41365)), nullptr, uint32_t(0)); set(t67504, NM(1793), t67503, SITE(41364)); } t67503; }); double key7_35993 = (num(get(b_35989, NM(103), SITE(41366))) * num(side8_35991));
Value end2_35994 = ({ const Value t67505 = M7_35992; ({ const Value t67506[] = {Value(key7_35993)}; invoke(t67505, NM(75), SITE(41367), t67506, uint32_t(1)); }); }); double c2_35995 = (num(({ Value t67507 = get(b_35989, NM(103), SITE(41368)); add(t67507, get(b_35989, NM(101), SITE(41369))); })) / 2.0); Value bend4_35996 = ({ const Value t67508[] = {b_35989}; call(G.winds_4213, undefined, t67508, uint32_t(1)); });
if (({ Value t67509 = end2_35994; equal(t67509, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_35992, NM(111), SITE(41370)), Value(60.0), 1)) {
(void)({ const Value t67510 = M7_35992; invoke(t67510, NM(478), SITE(41371), nullptr, uint32_t(0)); });
}
(void)(end2_35994 = Value(38.0));
while ((less(end2_35994, Value(900.0), 0) && ({ Value t67517 = ({ const Value t67511 = land3_35988; ({ const Value t67512[] = {({ Value t67516 = add(Value(c2_35995), ({ const Value t67513 = land3_35988; ({ const Value t67514[] = {b_35989, end2_35994, side8_35991}; invoke(t67513, NM(245), SITE(41372), t67514, uint32_t(3)); }); })); add(t67516, ({ const Value t67515[] = {end2_35994}; call(bend4_35996, undefined, t67515, uint32_t(1)); })); }), end2_35994, side8_35991}; invoke(t67511, NM(531), SITE(41373), t67512, uint32_t(3)); }); }); less(t67517, Value((num(get(b_35989, NM(693), SITE(41374))) * 0.45)), 3); }))) {
(void)(end2_35994 = Value((num(end2_35994) * 1.09)));
}
(void)({ const Value t67518 = M7_35992; ({ const Value t67519[] = {Value(key7_35993), end2_35994}; invoke(t67518, NM(76), SITE(41375), t67519, uint32_t(2)); }); });
}
}
return (less(Value(z_35990), end2_35994, 0) ? ({ Value t67523 = add(Value(c2_35995), ({ const Value t67520 = land3_35988; ({ const Value t67521[] = {b_35989, Value(z_35990), side8_35991}; invoke(t67520, NM(245), SITE(41376), t67521, uint32_t(3)); }); })); add(t67523, ({ const Value t67522[] = {Value(z_35990)}; call(bend4_35996, undefined, t67522, uint32_t(1)); })); }) : null);
}
// function 130116
Value w4151(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36294 = c[0]; 
return ({ const Value t68189[] = {sc_36278, get(e_36294, NM(1204), SITE(41932))}; call(G.G__4234, undefined, t68189, uint32_t(2)); });
}
// function 130136
Value w4160(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_36290 = c.fn->held_()[0]; const Value sc_36278 = c.fn->held_()[1];  Value e_36307 = c[0]; 
return (truthy(({ const Value t68207 = damp_36290; truthy(t68207) ? t68207 : Value(less(get(get(e_36307, NM(1204), SITE(41960)), NM(334), SITE(41961)), Value(0.12), 1)); })) ? ({ const Value t68205[] = {sc_36278, get(e_36307, NM(1204), SITE(41958))}; call(G.E__4236, undefined, t68205, uint32_t(2)); }) : ({ const Value t68206[] = {sc_36278, get(e_36307, NM(1204), SITE(41959))}; call(G.G__4234, undefined, t68206, uint32_t(2)); }));
}
// function 130195
Value w4178(const Call& c) { (void)c;   const Value o_36283 = c.fn->held_()[0]; const Value F6_36292 = c.fn->held_()[1];  Value e_36351 = c[0]; 
return listed({get(e_36351, NM(522), SITE(42028)), Value(({ Value t68256 = ({ const Value t68254 = o_36283; ({ const Value t68255[] = {e_36351}; invoke(t68254, NM(7), SITE(42029), t68255, uint32_t(1)); }); }); (num(t68256) / num(get(F6_36292, NM(871), SITE(42030)))); }))});
}
// fan2 130234
Value f4199(Value q2_36408, double kind3_36409, Value c2_36410, Value s2_36411, Value sh4_36412, Value o_36391, Value L5_36388) { 
{ double i_36413 = 1.0;
for (; ({ double t68320 = (i_36413 + 1.0); less(Value(t68320), lengthOf(q2_36408, SITE(42138)), 0); }); (i_36413 = (i_36413 + 1.0))) {
for (Walk t68321(listed({element(q2_36408, 0.0), element(q2_36408, i_36413), element(q2_36408, (i_36413 + 1.0))})); t68321.next();) { Value e_36414 = t68321.now();
{
Value w_36415 = ({ const Value t68322 = o_36391; ({ const Value t68323[] = {e_36414}; invoke(t68322, NM(1013), SITE(42139), t68323, uint32_t(1)); }); });
(void)({ const Value t68324 = L5_36388; ({ const Value t68325[] = {get(e_36414, NM(124), SITE(42140)), ({ const Value t68326[] = {e_36414}; call(c2_36410, undefined, t68326, uint32_t(1)); }), Value(kind3_36409), element(w_36415, 0.0), element(w_36415, 1.0), (truthy(s2_36411) ? ({ const Value t68327[] = {e_36414}; call(s2_36411, undefined, t68327, uint32_t(1)); }) : null), (truthy(s2_36411) ? ({ const Value t68328[] = {e_36414}; call(sh4_36412, undefined, t68328, uint32_t(1)); }) : Value(0.0))}; invoke(t68324, NM(691), SITE(42141), t68325, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 130632
Value w4267(const Call& c) { (void)c;   const double X_36999 = num(c.fn->held_()[0]); const Value D11_37001 = c.fn->held_()[1];  Value q2_37016 = c[0]; 
return Value((((X_36999 > (num(get(q2_37016, NM(103), SITE(42779))) - 5.0)) && less(Value(X_36999), add(get(q2_37016, NM(101), SITE(42780)), Value(5.0)), 0)) && less(D11_37001, Value(30.0), 0)));
}
// edge8 131019
Value f4336(Value p_37507, Value side8_37508) { 
return (less(side8_37508, Value(0.0), 0) ? get(p_37507, NM(768), SITE(43367)) : get(p_37507, NM(770), SITE(43368)));
}
// function 131025
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37498 = c.fn->held_()[0]; Box* a2_37511 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value list5_37501 = c.fn->held_()[2];  Value d_37518 = c[0]; 
return ({ const Value t70133[] = {w_37498, add(a2_37511->v, Value(5.0)), list5_37501, d_37518}; call(G.deckOn_1470, undefined, t70133, uint32_t(4)); });
}
// tint4 135146
Value f4502(Value f3_38856, Value t_38857) { Globals& G = *now_; if (missing(t_38857)) t_38857 = Value(1.0); 
return ({ Arr* t72240 = array(2); spread(t72240, ({ const Value t72241 = f3_38856; ({ const Value t72242[] = {Value(function(w4503, "", 1, {t_38857}, 2))}; invoke(t72241, NM(16), SITE(44345), t72242, uint32_t(1)); }); })); t72240->push(Value(250.0)); const Value t72240r = call(G.four2_4424, undefined, t72240->a, uint32_t(t72240->n)); keep(t72240); t72240r; });
}
// r4 135826
Value f4570(double n4_39518, Value w_39509, Value i_39510) { Globals& G = *now_; 
return ({ const Value t73194[] = {get(w_39509, NM(516), SITE(44768)), Value(1471.0), ({ const Value t73195 = get(i_39510, NM(516), SITE(44769)); truthy(t73195) ? t73195 : Value(double(i32(num(get(i_39510, NM(103), SITE(44770)))) | i32(0.0))); }), Value(n4_39518)}; call(G.hash_268, undefined, t73194, uint32_t(4)); });
}
// function 137691
Value w4598(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39648 = c.fn->held_()[0]; const Value by3_39653 = c.fn->held_()[1]; const double G23_39651 = num(c.fn->held_()[2]); const Value box11_39649 = c.fn->held_()[3];  Value i_39666 = c[0]; Value n3_39667 = c[1]; 
Value s2_39668 = element(l_39648, i_39666);
{ double r4_39669 = 0.0; bool go4_39670 = true;
for (; (go4_39670 && (r4_39669 < 6.0)); (r4_39669 = (r4_39669 + 1.0))) {
{
(void)(go4_39670 = false);
{ double m3_39671 = 0.0;
for (; less(Value(m3_39671), n3_39667, 0); (m3_39671 = (m3_39671 + 1.0))) {
{
Value q2_39672 = element(l_39648, element(by3_39653, m3_39671));
if (!f4592(i_39666, element(by3_39653, m3_39671), box11_39649)) {
continue;
}
bool wide4_39673 = less(({ const Value t73707[] = {get(s2_39668, NM(321), SITE(45433)), get(s2_39668, NM(322), SITE(45434)), get(q2_39672, NM(321), SITE(45435)), get(q2_39672, NM(322), SITE(45436))}; call(G.cross4_4518, undefined, t73707, uint32_t(4)); }), Value(0.15), 1); bool deep4_39674 = less(({ const Value t73708[] = {get(s2_39668, NM(129), SITE(45437)), ({ Value t73709 = get(s2_39668, NM(129), SITE(45438)); add(t73709, get(s2_39668, NM(1084), SITE(45439))); }), get(q2_39672, NM(129), SITE(45440)), ({ Value t73710 = get(q2_39672, NM(129), SITE(45441)); add(t73710, get(q2_39672, NM(1084), SITE(45442))); })}; call(G.cross4_4518, undefined, t73708, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_39673 && less(({ const Value t73711[] = {Value(({ double t73714 = ({ Value t73713 = ({ Value t73712 = get(s2_39668, NM(129), SITE(45443)); add(t73712, get(s2_39668, NM(1084), SITE(45444))); }); (num(t73713) - num(get(q2_39672, NM(129), SITE(45445)))); }); (t73714 - num(get(q2_39672, NM(1084), SITE(45446)))); }))}; call(G.abs10_4509, undefined, t73711, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73715 = s2_39668; const Value t73717 = get(t73715, NM(1084), SITE(45447)); const Value t73718 = add(t73717, Value((less(get(s2_39668, NM(1084), SITE(45448)), Value(0.5), 1) ? (-G23_39651) : G23_39651))); set(t73715, NM(1084), t73718, SITE(45449)); t73718; });
(void)(go4_39670 = true);
}
}
if ((wide4_39673 && less(({ const Value t73719[] = {Value(({ Value t73720 = get(s2_39668, NM(129), SITE(45450)); (num(t73720) - num(get(q2_39672, NM(129), SITE(45451)))); }))}; call(G.abs10_4509, undefined, t73719, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73721 = s2_39668; const Value t73723 = get(t73721, NM(129), SITE(45452)); const double t73724 = (num(t73723) - G23_39651); set(t73721, NM(129), Value(t73724), SITE(45453)); t73724; });
(void)({ const Value t73725 = s2_39668; const Value t73727 = get(t73725, NM(1084), SITE(45454)); const Value t73728 = add(t73727, Value(G23_39651)); set(t73725, NM(1084), t73728, SITE(45455)); t73728; });
(void)(go4_39670 = true);
}
}
if (((((wide4_39673 && deep4_39674) && !truthy(get(s2_39668, NM(491), SITE(45456)))) && !truthy(get(q2_39672, NM(491), SITE(45457)))) && less(({ const Value t73729[] = {Value(({ Value t73730 = get(s2_39668, NM(369), SITE(45458)); (num(t73730) - num(get(q2_39672, NM(369), SITE(45459)))); }))}; call(G.abs10_4509, undefined, t73729, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73733 = ({ const Value t73731 = get(s2_39668, NM(124), SITE(45460)); ({ const Value t73732[] = {Value(function(w4599, "", 1, {s2_39668, Value(G23_39651)}, 2))}; invoke(t73731, NM(16), SITE(45461), t73732, uint32_t(1)); }); }); set(s2_39668, NM(124), t73733, SITE(45462)); t73733; });
(void)({ const Value t73734 = s2_39668; const Value t73736 = get(t73734, NM(369), SITE(45463)); const double t73737 = (num(t73736) - G23_39651); set(t73734, NM(369), Value(t73737), SITE(45464)); t73737; });
(void)(go4_39670 = true);
}
}
if ((deep4_39674 && less(({ const Value t73738[] = {Value(({ Value t73739 = get(s2_39668, NM(321), SITE(45465)); (num(t73739) - num(get(q2_39672, NM(321), SITE(45466)))); }))}; call(G.abs10_4509, undefined, t73738, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4593(s2_39668, get(s2_39668, NM(321), SITE(45467)), G23_39651);
(void)({ const Value t73740 = s2_39668; const Value t73742 = get(t73740, NM(321), SITE(45468)); const Value t73743 = add(t73742, Value(G23_39651)); set(t73740, NM(321), t73743, SITE(45469)); t73743; });
(void)(go4_39670 = true);
}
}
if ((deep4_39674 && less(({ const Value t73744[] = {Value(({ Value t73745 = get(s2_39668, NM(322), SITE(45470)); (num(t73745) - num(get(q2_39672, NM(322), SITE(45471)))); }))}; call(G.abs10_4509, undefined, t73744, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4593(s2_39668, get(s2_39668, NM(322), SITE(45472)), (-G23_39651));
(void)({ const Value t73746 = s2_39668; const Value t73748 = get(t73746, NM(322), SITE(45473)); const double t73749 = (num(t73748) - G23_39651); set(t73746, NM(322), Value(t73749), SITE(45474)); t73749; });
(void)(go4_39670 = true);
}
}
}
} }
}
} }
(void)({ const double t73751 = ({ Value t73750 = get(s2_39668, NM(322), SITE(45475)); (num(t73750) - num(get(s2_39668, NM(321), SITE(45476)))); }); set(s2_39668, NM(4), Value(t73751), SITE(45477)); t73751; });
return undefined;
}
// hid 138150
Value f4680(double b_40069, double h4_40070, Value f3_39743, Value x_40056) { 
return ({ Value t74378; t74378 = ({ const Value t74379 = get(f3_39743, NM(225), SITE(46008)); if (t74379.none()) goto L74377; ({ const Value t74380[] = {Value(function(w4681, "", 1, {x_40056, Value(b_40069), Value(h4_40070)}, 2))}; invoke(t74379, NM(73), SITE(46009), t74380, uint32_t(1)); }); }); L74377: t74378; });
}
// mould 138494
Value f4726(Value i_40331, Value what_40332, Value ground9_40333) { Globals& G = *now_; 
Value c2_40334 = get(i_40331, NM(778), SITE(46334)); Value H7_40335 = (truthy(ground9_40333) ? ({ Obj* t74768 = object(2); copyInto(t74768, ({ const Value t74769[] = {what_40332}; call(G.hintOf_4551, undefined, t74769, uint32_t(1)); })); t74768->put(NM(611), ground9_40333); Value{t74768}; }) : ({ const Value t74770[] = {what_40332}; call(G.hintOf_4551, undefined, t74770, uint32_t(1)); }));
if (truthy(get(H7_40335, NM(212), SITE(46335)))) {
return null;
}
if (!truthy(get(i_40331, NM(628), SITE(46336)))) {
{
Value f3_40336 = ({ const Value t74774 = get(c2_40334, NM(628), SITE(46337)); truthy(t74774) ? t74774 : ({ const Value t74772 = ({ const Value t74771[] = {what_40332, ground9_40333}; call(G.read4_4550, undefined, t74771, uint32_t(2)); }); ({ const Value t74773[] = {c2_40334}; call(t74772, undefined, t74773, uint32_t(1)); }); }); });
if (!truthy(f3_40336)) {
return null;
}
(void)({ const Value t74776 = ({ const Value t74775 = get(i_40331, NM(677), SITE(46338)); !t74775.none() ? t74775 : Value(9.0); }); set(f3_40336, NM(677), t74776, SITE(46339)); t74776; });
(void)({ const Value t74777 = f3_40336; set(i_40331, NM(628), t74777, SITE(46340)); t74777; });
if (truthy(get(i_40331, NM(294), SITE(46341)))) {
for (Walk t74778(get(f3_40336, NM(117), SITE(46342))); t74778.next();) { Value s2_40337 = t74778.now();
(void)({ const Value t74779 = Value(array()); set(s2_40337, NM(495), t74779, SITE(46343)); t74779; });
}
}
if (truthy(get(c2_40334, NM(628), SITE(46344)))) {
(void)({ const Value t74780[] = {f3_40336, c2_40334}; call(G.recolour_4549, undefined, t74780, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t74781[] = {get(i_40331, NM(628), SITE(46345)), c2_40334}; call(G.recolour_4549, undefined, t74781, uint32_t(2)); });
if (({ Value t74782 = get(i_40331, NM(677), SITE(46346)); less(t74782, get(get(i_40331, NM(628), SITE(46347)), NM(677), SITE(46348)), 1); })) {
{
(void)({ Value t74786 = get(i_40331, NM(628), SITE(46351)); ({ const Value t74785 = ({ Value t74783 = get(c2_40334, NM(775), SITE(46349)); Value t74784 = get(i_40331, NM(628), SITE(46350)); f4712(t74783, c2_40334, t74784, G.sheet4_4547, H7_40335); }); set(t74786, NM(1538), t74785, SITE(46352)); t74785; }); });
(void)({ Value t74788 = get(i_40331, NM(628), SITE(46354)); ({ const Value t74787 = get(i_40331, NM(677), SITE(46353)); set(t74788, NM(677), t74787, SITE(46355)); t74787; }); });
}
}
}
}
return get(i_40331, NM(628), SITE(46356));
}
// sc 139540
double f4810(Value d_40882) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_40882) - 0.7))));
}
// at19 140268
Value f4882(Value X_41345, double o_41346, Value h4_41347, Value A3_41337, Value m3_41339, Value e_41342) { 
Value p_41348 = ({ const Value t76676 = get(A3_41337, NM(1565), SITE(47669)); ({ const Value t76677[] = {add(get(m3_41339, NM(103), SITE(47670)), X_41345), Value(o_41346), h4_41347}; invoke(t76676, NM(1059), SITE(47671), t76677, uint32_t(3)); }); });
return listed({Value(({ Value t76678 = element(p_41348, 0.0); (num(t76678) - num(element(e_41342, 0.0))); })), Value(({ Value t76679 = element(p_41348, 1.0); (num(t76679) - num(element(e_41342, 1.0))); })), Value(({ Value t76680 = element(p_41348, 2.0); (num(t76680) - num(element(e_41342, 2.0))); }))});
}
// line10 140374
Value f4895(Value p_41420, Value X_41408, Value k_41412, Value b_41409, Value e_41407) { 
double d_41421 = 0.006; Value w_41422 = listed({Value((num(element(X_41408, 0.0)) * d_41421)), Value(0.0), Value((num(element(X_41408, 2.0)) * d_41421))});
for (Walk t76868(listed({listed({element(k_41412, 0.0), Value((-1.0))}), listed({element(k_41412, 0.0), Value(1.0)}), listed({p_41420, Value(1.0)}), listed({element(k_41412, 0.0), Value((-1.0))}), listed({p_41420, Value(1.0)}), listed({p_41420, Value((-1.0))})})); t76868.next();) { const Value t76869 = listOf(t76868.now()); Value o_41426 = element(t76869, 0.0); Value g_41427 = element(t76869, 1.0);
(void)f4893(f4896(o_41426, g_41427, w_41422), 0.012, 0.012, b_41409, e_41407);
}
return undefined;
}
// tokyo 140704
Value f4937(Value sc_41718, Value L5_41719, Value at19_41720, Value out10_41721) { Globals& G = *now_; 
Value w_41722 = get(sc_41718, NM(4), SITE(48066)); Value S03_41723 = get(out10_41721, NM(103), SITE(48067)); Value S110_41724 = add(S03_41723, get(out10_41721, NM(85), SITE(48068))); Value V5_41725 = Value(array());
for (Walk t77252(f378(w_41722, S03_41723, S110_41724)); t77252.next();) { Value q2_41726 = t77252.now();
{
if (equal(get(q2_41726, NM(256), SITE(48069)), TX(2394))) {
(void)f4938(sc_41718, L5_41719, at19_41720, out10_41721, q2_41726, V5_41725);
} else {
if (equal(get(q2_41726, NM(256), SITE(48070)), TX(777))) {
(void)f4945(sc_41718, L5_41719, at19_41720, out10_41721, q2_41726);
} else {
if (truthy(({ const Value t77253 = listed({TX(2396), TX(2106), TX(2395)}); ({ const Value t77254[] = {get(q2_41726, NM(256), SITE(48071))}; invoke(t77253, NM(443), SITE(48072), t77254, uint32_t(1)); }); }))) {
(void)f4956(sc_41718, L5_41719, at19_41720, out10_41721, q2_41726, V5_41725);
}
}
}
}
}
(void)({ const Value t77255[] = {sc_41718, out10_41721, V5_41725}; call(G.hang2_4667, undefined, t77255, uint32_t(3)); });
return undefined;
}
// function 144929
Value w5167(const Call& c) { (void)c;   const Value skin4_42831 = c.fn->held_()[0];  Value p_43004 = c[0]; 
return Value(({ Value t79661 = element(p_43004, 2.0); (num(t79661) - num(({ const Value t79659 = skin4_42831; ({ const Value t79660[] = {element(p_43004, 1.0)}; invoke(t79659, NM(148), SITE(49445), t79660, uint32_t(1)); }); }))); }));
}
// function 145241
Value w5232(const Call& c) { (void)c;   const Value s2_43431 = c.fn->held_()[0]; const double N8_43416 = num(c.fn->held_()[1]);  const Value t79851 = listOf(c[0]); Value a2_43447 = element(t79851, 0.0); Value b_43448 = element(t79851, 1.0); 
return f5230(a2_43447, b_43448, s2_43431, N8_43416);
}
// share9 147956
Value f5312(Value c2_43910, Value k_43881) { Globals& G = *now_; 
return ({ const Value t80459 = ({ const Value t80458 = element(G.PAINT3_4417, c2_43910); truthy(t80458) ? t80458 : get(G.PAINT3_4417, NM(559), SITE(49856)); }); ({ const Value t80460[] = {Value(function(w5313, "", 2, {k_43881}, 2))}; invoke(t80459, NM(16), SITE(49857), t80460, uint32_t(1)); }); });
}
// piece2 148001
Value f5317(Value a2_43942, Value b_43943, Value mid6_43944, Value half6_43945, Value ya_43946, Value yb_43947, Value c0_43948, Value c1_43949, Value c2_43950, Value da_43951, Value db5_43952, Value lat2_43953, Value q2_43954, Value T6_43925, Value E2_43926, Box* n3_43927) { Globals& G = *now_; 
(void)({ const Value t80584 = T6_43925; ({ const Value t80585[] = {a2_43942, G.Q4_4902}; invoke(t80584, NM(81), SITE(49930), t80585, uint32_t(2)); }); });
(void)({ const Value t80586 = T6_43925; ({ const Value t80587[] = {b_43943, G.R5_4903}; invoke(t80586, NM(81), SITE(49931), t80587, uint32_t(2)); }); });
for (Walk t80588(G.CORNER4_4911); t80588.next();) { const Value t80589 = listOf(t80588.now()); Value e_43955 = element(t80589, 0.0); Value k_43956 = element(t80589, 1.0);
(void)({ Value t80590 = (truthy(e_43955) ? G.R5_4903 : G.Q4_4902); Value t80591 = add(mid6_43944, Value((num(k_43956) * num(half6_43945)))); Value t80592 = (truthy(e_43955) ? yb_43947 : ya_43946); double t80593 = (num(k_43956) * num(half6_43945)); double t80594 = (num((truthy(e_43955) ? b_43943 : a2_43942)) - num(lat2_43953)); f5316(t80590, t80591, t80592, t80593, t80594, c0_43948, c1_43949, c2_43950, (truthy(e_43955) ? db5_43952 : da_43951), q2_43954, E2_43926, n3_43927); });
}
return undefined;
}
// function 154941
Value w5386(const Call& c) { (void)c;     Value v_44607 = c[0]; 
return Value(((num(v_44607) * 0.98) + 6.0));
}
// function 156293
Value w5415(const Call& c) { (void)c;     Value e_44710 = c[0]; 
return Value((num(get(e_44710, NM(7), SITE(51180))) - 0.02));
}
// sheetOf2 157902
Value f5451(Value i_45061) { Globals& G = *now_; 
Value q2_45062 = ({ const Value t82953 = G.KNOWN3_5286; ({ const Value t82954[] = {i_45061}; invoke(t82953, NM(75), SITE(51634), t82954, uint32_t(1)); }); });
if (truthy(q2_45062)) {
return q2_45062;
}
Value c2_45063 = ({ const Value t82955[] = {i_45061}; call(G.carOf_5284, undefined, t82955, uint32_t(1)); }); Value p_45064 = element(G.PACE5_5249, i_45061);
if ((!truthy(c2_45063) || !truthy(p_45064))) {
return null;
}
Value f3_45065 = get(c2_45063, NM(710), SITE(51635)); Value rpm_45066 = get(get(c2_45063, NM(2066), SITE(51636)), NM(0), SITE(51637)); Value nm_45067 = get(get(c2_45063, NM(2066), SITE(51638)), NM(1), SITE(51639)); Value tq_45068 = ({ const Value t82956[] = {Value((G.GRID2_5281 + 1.0))}; construct(global(NM(205), SITE(51640)), t82956, uint32_t(1)); }); Value n3_45069 = lengthOf(rpm_45066, SITE(51641));
{ double k_45070 = 0.0; double j_45071 = 0.0;
for (; ({ double t82958 = k_45070; (t82958 <= G.GRID2_5281); }); (k_45070 = (k_45070 + 1.0))) {
{
double r4_45072 = ({ double t82960 = ({ double t82959 = (num(get(f3_45065, NM(2006), SITE(51642))) * 1.05); (t82959 * k_45070); }); (t82960 / G.GRID2_5281); });
while ((({ double t82961 = j_45071; (t82961 < (num(n3_45069) - 2.0)); }) && less(element(rpm_45066, (j_45071 + 1.0)), Value(r4_45072), 0))) {
(j_45071 = (j_45071 + 1.0));
}
double x_45073 = ({ double t82963 = (r4_45072 - num(element(rpm_45066, j_45071))); (t82963 / ({ Value t82962 = element(rpm_45066, (j_45071 + 1.0)); (num(t82962) - num(element(rpm_45066, j_45071))); })); });
(void)({ double t82970 = k_45070; ({ const double t82969 = Jmax(0.0, num((less(Value(r4_45072), element(rpm_45066, 0.0), 0) ? Value(({ Value t82964 = element(nm_45067, 0.0); (num(t82964) * (0.45 + ((0.55 * r4_45072) / num(element(rpm_45066, 0.0))))); })) : (less(Value(r4_45072), element(rpm_45066, (num(n3_45069) - 1.0)), 1) ? element(nm_45067, (num(n3_45069) - 1.0)) : ({ Value t82968 = element(nm_45067, j_45071); add(t82968, Value(({ double t82967 = ({ Value t82965 = element(nm_45067, (j_45071 + 1.0)); (num(t82965) - num(element(nm_45067, j_45071))); }); (t82967 * num(({ const Value t82966[] = {Value(x_45073)}; call(G.clamp28_5280, undefined, t82966, uint32_t(1)); }))); }))); }))))); put(tq_45068, Value(t82970), Value(t82969)); t82969; }); });
}
} }
(void)(q2_45062 = made(SHAPE(805), {i_45061, get(f3_45065, NM(91), SITE(51643)), tq_45068, Value(({ double t82971 = (num(get(f3_45065, NM(2006), SITE(51644))) * 1.05); (t82971 / G.GRID2_5281); })), get(f3_45065, NM(2006), SITE(51645)), get(f3_45065, NM(2025), SITE(51646)), get(f3_45065, NM(2026), SITE(51647)), lengthOf(get(f3_45065, NM(2026), SITE(51648)), SITE(51649)), get(c2_45063, NM(2069), SITE(51650)), (equal(get(f3_45065, NM(2073), SITE(51652)), TX(2876)) ? get(f3_45065, NM(2070), SITE(51651)) : Value(0.0)), element(p_45064, 0.0), Value((0.602 * num(element(p_45064, 1.0)))), element(p_45064, 2.0), element(p_45064, 3.0), element(p_45064, 4.0), Value((0.6 * num(element(p_45064, 5.0)))), element(p_45064, 6.0), element(p_45064, 7.0), element(p_45064, 8.0), element(p_45064, 9.0), Value(({ Value t82972 = element(p_45064, 10.0); (num(t82972) * num(get(f3_45065, NM(183), SITE(51653)))); })), element(p_45064, 11.0), element(p_45064, 12.0), element(p_45064, 13.0)}));
(void)({ const Value t82973 = G.KNOWN3_5286; ({ const Value t82974[] = {i_45061, q2_45062}; invoke(t82973, NM(76), SITE(51654), t82974, uint32_t(2)); }); });
return q2_45062;
}
// W9 165300
Value f5487(Value t_45291, Value f4_45292, double b_45293, Value x_45273) { Globals& G = *now_; 
(void)({ const Value t83392 = ({ const Value t83391[] = {f4_45292, Value(b_45293)}; call(G.F_31, undefined, t83391, uint32_t(2)); }); set(x_45273, NM(26), t83392, SITE(51998)); t83392; });
return get(({ const Value t83393 = x_45273; ({ const Value t83394[] = {t_45291}; invoke(t83393, NM(28), SITE(51999), t83394, uint32_t(1)); }); }), NM(29), SITE(52000));
}
// function 172105
Value w5577(const Call& c) { (void)c;   const Value c2_45829 = c.fn->held_()[0];  Value q2_45835 = c[0]; 
return Value(({ Value t84381 = get(q2_45835, NM(6), SITE(52981)); equal(t84381, get(c2_45829, NM(532), SITE(52982))); }));
}
// function 171723
Value w5604(const Call& c) { (void)c;   const Value c2_45913 = c.fn->held_()[0];  Value x_45914 = c[0]; 
return Value(!truthy(({ const Value t84603 = get(get(c2_45913, NM(692), SITE(53227)), NM(862), SITE(53228)); ({ const Value t84604[] = {get(x_45914, NM(80), SITE(53229))}; invoke(t84603, NM(443), SITE(53230), t84604, uint32_t(1)); }); })));
}
// function 171849
Value w5633(const Call& c) { (void)c;   const Value eid_45980 = c.fn->held_()[0];  Value x_45984 = c[0]; 
return Value(({ Value t84795 = get(x_45984, NM(80), SITE(53397)); equal(t84795, Value(num(eid_45980))); }));
}
// function 173482
Value w5744(const Call& c) { (void)c;   const Value c2_46332 = c.fn->held_()[0];  Value f3_46362 = c[0]; 
return Value(less(element(c2_46332, f3_46362), Value(0.0), 2));
}
// function 173534
Value w5750(const Call& c) { (void)c;   const Value speedOf_46243 = c.fn->held_()[0]; const Value D11_46220 = c.fn->held_()[1];  Value x_46374 = c[0]; Value y_46375 = c[1]; 
return Value(({ Value t85673 = f5716(y_46375, D11_46220); (num(t85673) - num(f5716(x_46374, D11_46220))); }));
}
// function 175681
Value w5885(const Call& c) { (void)c;     Value x_46854 = c[0]; 
return get(x_46854, NM(126), SITE(55784));
}
// function 175731
Value w5899(const Call& c) { (void)c;   const Value e_46876 = c.fn->held_()[0];  Value k3_46884 = c[0]; 
return Value(({ Value t87458 = element(get(e_46876, NM(2348), SITE(55845)), k3_46884); !equal(t87458, get(e_46876, NM(2347), SITE(55846))); }));
}
// finishLadder 176275
Value f5940(Value s2_47068, Value e_47069) { Globals& G = *now_; 
if (truthy(get(e_47069, NM(2266), SITE(56839)))) {
{
(void)({ const Value t88344 = TX(3155); set(e_47069, NM(2391), t88344, SITE(56840)); t88344; });
if (truthy(get(e_47069, NM(2347), SITE(56841)))) {
(void)({ const Value t88345[] = {s2_47068, e_47069, get(e_47069, NM(2347), SITE(56842)), Value(2.0)}; call(G.gain_5980, undefined, t88345, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_47070 = (equal(get(e_47069, NM(1913), SITE(56843)), TX(3307)) || equal(get(e_47069, NM(1913), SITE(56844)), TX(2896)));
if ((!wonIt_47070 && ({ Value t88346 = get(e_47069, NM(2377), SITE(56845)); !equal(t88346, get(e_47069, NM(15), SITE(56846))); }))) {
(void)({ const Value t88347[] = {s2_47068, e_47069, get(e_47069, NM(2347), SITE(56847)), Value(10.0)}; call(G.gain_5980, undefined, t88347, uint32_t(4)); });
}
if (truthy(get(e_47069, NM(2378), SITE(56848)))) {
{
(void)({ const Value t88348 = get(e_47069, NM(2347), SITE(56849)); set(e_47069, NM(2391), t88348, SITE(56850)); t88348; });
(void)({ const Value t88349[] = {s2_47068, e_47069, get(e_47069, NM(2347), SITE(56851)), Value(5.0)}; call(G.gain_5980, undefined, t88349, uint32_t(4)); });
return undefined;
}
}
Value l_47071 = f5901(s2_47068, e_47069, (wonIt_47070 ? TX(3155) : get(e_47069, NM(2347), SITE(56852))));
while (less(lengthOf(l_47071, SITE(56853)), Value(1.0), 1)) {
{
Value next3_47072 = Value(array());
{ double j_47073 = 0.0;
for (; ({ double t88351 = j_47073; less(Value(t88351), lengthOf(l_47071, SITE(56854)), 0); }); (void)(j_47073 = (j_47073 + 2.0))) {
{
Value x_47074 = ({ Value t88352 = l_47071; element(t88352, j_47073); }); Value y_47075 = ({ Value t88353 = l_47071; element(t88353, (j_47073 + 1.0)); }); Value w_47076 = (equal(x_47074, TX(3155)) ? y_47075 : (equal(y_47075, TX(3155)) ? x_47074 : f5905(s2_47068, e_47069, x_47074, y_47075)));
(void)({ const Value t88354[] = {s2_47068, e_47069, w_47076, Value(10.0)}; call(G.gain_5980, undefined, t88354, uint32_t(4)); });
if (((equal(lengthOf(l_47071, SITE(56855)), Value(2.0)) && !equal(x_47074, TX(3155))) && !equal(y_47075, TX(3155)))) {
(void)({ const Value t88355[] = {s2_47068, e_47069, (equal(w_47076, x_47074) ? y_47075 : x_47074), Value(2.0)}; call(G.gain_5980, undefined, t88355, uint32_t(4)); });
}
(void)({ const Value t88356 = next3_47072; ({ const Value t88357[] = {w_47076}; invoke(t88356, NM(2), SITE(56856), t88357, uint32_t(1)); }); });
}
} }
(void)(l_47071 = next3_47072);
}
}
(void)({ const Value t88358 = element(l_47071, 0.0); set(e_47069, NM(2391), t88358, SITE(56857)); t88358; });
(void)({ const Value t88359[] = {s2_47068, e_47069, element(l_47071, 0.0), Value(5.0)}; call(G.gain_5980, undefined, t88359, uint32_t(4)); });
return undefined;
}
// swap4 176485
Value f5962(Value c2_47150) { Globals& G = *now_; 
if ((!truthy(c2_47150) || !truthy(({ const Value t88709 = G.GONE2_5151; ({ const Value t88710[] = {get(c2_47150, NM(532), SITE(57198))}; invoke(t88709, NM(84), SITE(57199), t88710, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t88711 = 14.0; set(c2_47150, NM(532), Value(t88711), SITE(57200)); t88711; });
for (Walk t88712(listed({TX(3010), TX(3011), TX(3012), TX(2559), TX(2592)})); t88712.next();) { Value k_47151 = t88712.now();
(void)eraseAt(c2_47150, k_47151);
}
(void)({ const Value t88713 = Value(array()); set(c2_47150, NM(2104), t88713, SITE(57201)); t88713; });
(void)({ const double t88714 = 1.0; set(c2_47150, NM(2155), Value(t88714), SITE(57202)); t88714; });
return undefined;
}
Value w5962(const Call& c) { (void)c;  return Value(f5962(c[0])); }
// function 176553
Value w5984(const Call& c) { (void)c;   const Value day17_47199 = c.fn->held_()[0];  Value r4_47203 = c[0]; 
return Value(equal(get(get(r4_47203, NM(779), SITE(57401)), NM(502), SITE(57402)), day17_47199));
}
// function 176561
Value w5993(const Call& c) { (void)c;     Value g_47212 = c[0]; 
return Value(equal(get(g_47212, NM(107), SITE(57420)), TX(3125)));
}
// function 180585
Value w6281(const Call& c) { (void)c;     Value p3_48283 = c[0]; 
(void)({ const Value t91737 = p3_48283; ({ const Value t91738[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1876), Value(1.0), Value(0.03)}; invoke(t91737, NM(61), SITE(59044), t91738, uint32_t(7)); }); });
for (Walk t91739(listed({Value(0.1), Value(0.36)})); t91739.next();) { Value a2_48284 = t91739.now();
(void)({ const Value t91740 = p3_48283; ({ const Value t91741[] = {a2_48284, Value(0.0), Value(0.04), Value(0.36), TX(4532), Value(0.0)}; invoke(t91740, NM(61), SITE(59045), t91741, uint32_t(6)); }); });
}
(void)({ const Value t91742 = p3_48283; ({ const Value t91743[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4532), Value(0.02)}; invoke(t91742, NM(275), SITE(59046), t91743, uint32_t(7)); }); });
(void)({ const Value t91744 = p3_48283; ({ const Value t91745[] = {TX(4533), Value(0.25), Value(0.2), Value(0.05), TX(4534)}; invoke(t91744, NM(174), SITE(59047), t91745, uint32_t(5)); }); });
(void)({ const Value t91746 = p3_48283; ({ const Value t91747[] = {TX(4535), Value(0.25), Value(0.13), Value(0.038), TX(4534)}; invoke(t91746, NM(174), SITE(59048), t91747, uint32_t(5)); }); });
return undefined;
}
// function 181863
Value w6380(const Call& c) { (void)c;     Value p2_48517 = c[0]; 
return f2055(p2_48517, undefined);
}
// view 182182
Value w6465(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48777 = c.fn->held_()[0];  Value t_48786 = c[0]; 
return listed({({ const Value t92908[] = {add(get(P15_48777, NM(186), SITE(59720)), Value(0.6)), Value((num(get(P15_48777, NM(186), SITE(59721))) - 0.1)), ({ const Value t92909[] = {t_48786, Value(1.0), Value(3.0)}; call(G.S37_6242, undefined, t92909, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92908, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// fx 182194
Value w6472(const Call& c) { (void)c;   const double hit3_48779 = num(c.fn->held_()[0]); const Value t_48787 = c.fn->held_()[1]; const Value G23_48778 = c.fn->held_()[2]; const Value P15_48777 = c.fn->held_()[3];  Value x__48799 = c[0]; Value V5_48800 = c[1]; 
{ double n3_48801 = 0.0;
for (; (n3_48801 < 9.0); (n3_48801 = (n3_48801 + 1.0))) {
{
double s2_48802 = ((n3_48801 / 9.0) * hit3_48779); double u_48803 = ((num(t_48787) - s2_48802) / 1.8);
if (((u_48803 > 0.0) && (u_48803 < 1.0))) {
(void)({ Value t92948 = ({ const Value t92944 = V5_48800; ({ const Value t92945[] = {add(({ Value t92946 = get(G23_48778, NM(186), SITE(59757)); add(t92946, f6464(Value(s2_48802), hit3_48779)); }), Value(0.5))}; invoke(t92944, NM(481), SITE(59758), t92945, uint32_t(1)); }); }); double t92949 = ({ Value t92947 = get(V5_48800, NM(8), SITE(59759)); (num(t92947) - ((0.15 + (u_48803 * 0.7)) * num(get(V5_48800, NM(152), SITE(59760))))); }); double t92950 = ((0.2 + (u_48803 * 0.6)) * num(get(V5_48800, NM(152), SITE(59761)))); Value t92951 = listed({Value(196.0), Value(186.0), Value(164.0)}); f417(x__48799, t92948, Value(t92949), t92950, t92951, Value((0.55 * (1.0 - u_48803))), Value(n3_48801)); });
}
}
} }
if (less(t_48787, Value(hit3_48779), 1)) {
{ double n3_48804 = 0.0;
for (; (n3_48804 < 14.0); (n3_48804 = (n3_48804 + 1.0))) {
{
double u_48805 = ({ double t92953 = ((num(t_48787) - hit3_48779) * 1.4); (t92953 - (n3_48804 * 0.02)); });
if (((u_48805 < 0.0) || (u_48805 > 1.0))) {
continue;
}
(void)({ const Value t92954 = TX(4726); set(x__48799, NM(27), t92954, SITE(59762)); t92954; });
(void)({ const Value t92955 = x__48799; ({ const Value t92956[] = {({ const Value t92957 = V5_48800; ({ const Value t92958[] = {({ Value t92959 = add(get(P15_48777, NM(568), SITE(59763)), Value(0.6)); add(t92959, Value((((Jmod(n3_48804, 7.0) - 3.0) * 0.22) * u_48805))); })}; invoke(t92957, NM(481), SITE(59764), t92958, uint32_t(1)); }); }), Value(({ Value t92961 = get(V5_48800, NM(8), SITE(59765)); (num(t92961) - ({ double t92960 = ((((1.5 * u_48805) - ((1.6 * u_48805) * u_48805)) + 0.1) * (0.6 + (Jmod(n3_48804, 4.0) * 0.3))); (t92960 * num(get(V5_48800, NM(152), SITE(59766)))); })); })), Value(3.0), Value(3.0)}; invoke(t92955, NM(46), SITE(59767), t92956, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 182247
Value w6492(const Call& c) { (void)c;   const Value P15_48839 = c.fn->held_()[0];  Value m3_48856 = c[0]; 
return ({ const Value t93039 = ({ const Value t93037 = m3_48856; !truthy(t93037) ? t93037 : Value(({ Value t93036 = get(m3_48856, NM(7), SITE(59826)); less(t93036, Value((num(get(P15_48839, NM(12), SITE(59827))) - 0.5)), 1); })); }); !truthy(t93039) ? t93039 : Value(({ Value t93038 = get(m3_48856, NM(7), SITE(59828)); less(t93038, add(get(P15_48839, NM(526), SITE(59829)), Value(0.4)), 0); })); });
}
// function 182305
Value w6513(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48905 = truthy(c.fn->held_()[0]);  Value p2_48914 = c[0]; 
if (v_48905) {
{
(void)({ const Value t93125 = p2_48914; ({ const Value t93126[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4748), G.INK14_6241, Value(0.02)}; invoke(t93125, NM(61), SITE(59881), t93126, uint32_t(7)); }); });
(void)({ const Value t93127 = p2_48914; ({ const Value t93128[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4749)}; invoke(t93127, NM(61), SITE(59882), t93128, uint32_t(5)); }); });
(void)({ const Value t93129 = p2_48914; ({ const Value t93130[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1867)}; invoke(t93129, NM(171), SITE(59883), t93130, uint32_t(4)); }); });
(void)({ const Value t93131 = p2_48914; ({ const Value t93132[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1866), G.INK14_6241, Value(0.004)}; invoke(t93131, NM(61), SITE(59884), t93132, uint32_t(7)); }); });
(void)({ const Value t93133 = p2_48914; ({ const Value t93134[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1832), G.INK14_6241, Value(0.004)}; invoke(t93133, NM(124), SITE(59885), t93134, uint32_t(4)); }); });
(void)({ const Value t93135 = p2_48914; ({ const Value t93136[] = {TX(4750), Value(0.0), TX(1843), Value(0.009)}; invoke(t93135, NM(473), SITE(59886), t93136, uint32_t(4)); }); });
(void)({ const Value t93137 = p2_48914; ({ const Value t93138[] = {TX(4751), Value(0.0), Value(0.115), Value(0.026), TX(1916)}; invoke(t93137, NM(174), SITE(59887), t93138, uint32_t(5)); }); });
}
} else {
for (Walk t93139(listed({Value((-0.04)), Value(0.03)})); t93139.next();) { Value a2_48915 = t93139.now();
{
(void)({ const Value t93140 = p2_48914; ({ const Value t93141[] = {a2_48915, Value(0.0), Value(0.02), Value(0.09), TX(1903), G.INK14_6241, Value(0.004)}; invoke(t93140, NM(61), SITE(59888), t93141, uint32_t(7)); }); });
(void)({ const Value t93142 = p2_48914; ({ const Value t93143[] = {Value((num(a2_48915) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1867), G.INK14_6241, Value(0.004)}; invoke(t93142, NM(61), SITE(59889), t93143, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 182449
Value w6537(const Call& c) { (void)c;     Value p2_49017 = c[0]; 
return ({ const Value t93352 = p2_49017; ({ const Value t93353[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(795), Value(0.6)}; invoke(t93352, NM(61), SITE(60049), t93353, uint32_t(6)); }); });
}
// function 185420
Value w6691(const Call& c) { (void)c;   const Value P15_49679 = c.fn->held_()[0]; const double w_49696 = num(c.fn->held_()[1]);  Value p_49697 = c[0]; 
return ({ const Value t94564 = p_49697; ({ const Value t94565[] = {Value((num(get(P15_49679, NM(186), SITE(60805))) - 0.9)), Value(0.02), Value(function(w6692, "", 1, {Value(w_49696)}, 2))}; invoke(t94564, NM(638), SITE(60806), t94565, uint32_t(3)); }); });
}
// view 185613
Value w6744(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49888 = num(c.fn->held_()[0]); const double B14_49889 = num(c.fn->held_()[1]); const Value P15_49884 = c.fn->held_()[2]; const Value view10_49890 = c.fn->held_()[3];  Value t_49891 = c[0]; 
return (truthy(({ const Value t94866[] = {t_49891, Value(A3_49888), Value(B14_49889)}; call(G.on12_6413, undefined, t94866, uint32_t(3)); })) ? listed({get(P15_49884, NM(186), SITE(61033)), Value(1.3), Value((({ Value t94865 = get(P15_49884, NM(526), SITE(61034)); (num(t94865) - num(get(P15_49884, NM(12), SITE(61035)))); }) / 1.7))}) : view10_49890);
}
// function 190031
Value w6783(const Call& c) { (void)c;   const double W9_50070 = num(c.fn->held_()[0]); const Value fat_50069 = c.fn->held_()[1]; const Value c2_50071 = c.fn->held_()[2]; const double lw_50072 = num(c.fn->held_()[3]); const Value f3_50064 = c.fn->held_()[4];  Value p3_50084 = c[0]; 
(void)({ const Value t95346 = p3_50084; ({ const Value t95347[] = {glue({TX(5002), Value(((-0.225) * W9_50070)), TX(4230), Value(((-0.27) * W9_50070)), TX(5003), Value(((-0.25) * W9_50070)), TX(5004), Value(((0.2 * W9_50070) + (0.1 * num(fat_50069)))), TX(393), Value(((0.21 * W9_50070) + (0.13 * num(fat_50069)))), TX(5005), Value(((0.17 * W9_50070) + (0.06 * num(fat_50069)))), TX(5006), Value((0.15 * W9_50070)), TX(5007)}), c2_50071, Value(1.0), Value(lw_50072)}; invoke(t95346, NM(473), SITE(61440), t95347, uint32_t(4)); }); });
(void)({ const Value t95348 = p3_50084; ({ const Value t95349[] = {glue({TX(5002), Value(((-0.225) * W9_50070)), TX(4230), Value(((-0.27) * W9_50070)), TX(5003), Value(((-0.25) * W9_50070)), TX(5004), Value(((-0.12) * W9_50070)), TX(393), Value(((-0.13) * W9_50070)), TX(5003), Value(((-0.09) * W9_50070)), TX(5008)}), TX(5009), Value(0.0)}; invoke(t95348, NM(473), SITE(61441), t95349, uint32_t(3)); }); });
if (!equal(get(f3_50064, NM(176), SITE(61442)), c2_50071)) {
(void)({ const Value t95350 = p3_50084; ({ const Value t95351[] = {glue({TX(5010), Value(((0.18 * W9_50070) + (0.08 * num(fat_50069)))), TX(5011), Value(((0.18 * W9_50070) + (0.06 * num(fat_50069)))), TX(5012), Value((0.15 * W9_50070)), TX(5013)}), get(f3_50064, NM(176), SITE(61443)), TX(5014), Value(0.003)}; invoke(t95350, NM(473), SITE(61444), t95351, uint32_t(4)); }); });
}
if (truthy(get(f3_50064, NM(2523), SITE(61445)))) {
(void)({ const Value t95352 = p3_50084; ({ const Value t95353[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_50064, NM(2523), SITE(61446)), Value(0.022)}; invoke(t95352, NM(117), SITE(61447), t95353, uint32_t(3)); }); });
}
if (truthy(get(f3_50064, NM(908), SITE(61448)))) {
(void)({ const Value t95354 = p3_50084; ({ const Value t95355[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_50064, NM(908), SITE(61449)), Value(1.0), Value(0.003)}; invoke(t95354, NM(124), SITE(61450), t95355, uint32_t(4)); }); });
}
return undefined;
}
// hushed 194730
Value f6833() { Globals& G = *now_; 
Value own9_50227 = get(get(G.S43_6810, NM(845), SITE(61859)), NM(459), SITE(61860));
{ Box* n3_50228 = box(Value(1.0));
for (bool t95770 = false;; t95770 = true) { if (t95770) { n3_50228 = box(n3_50228->v); (n3_50228->v = Value((num(n3_50228->v) + 1.0)));
 } if (!less(n3_50228->v, Value(6.0), 0)) break;
(void)({ const Value t95771[] = {Value(function(w6834, "", 0, {own9_50227, Value(reinterpret_cast<uint64_t>(n3_50228), 0)}, 2)), Value((num(n3_50228->v) * 22.0))}; call(global(NM(223), SITE(61861)), undefined, t95771, uint32_t(2)); });
} }
(void)({ const Value t95772[] = {G.sets_8506, Value(140.0)}; call(global(NM(223), SITE(61862)), undefined, t95772, uint32_t(2)); });
return undefined;
}
// send 198555
Value w6914(const Call& c) { Globals& G = *now_; (void)c;     Value k_50549 = c[0]; Value v_50550 = c[1]; 
return ({ const Value t97636 = G.host4_6791; ({ const Value t97637[] = {TX(3010), made(SHAPE(1211), {k_50549, v_50550})}; invoke(t97636, NM(2539), SITE(63900), t97637, uint32_t(2)); }); });
}
// there 676
Value w7019(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(64884)), NM(6), SITE(64885)), NM(105), SITE(64886)), NM(545), SITE(64887)), TX(2387)));
}
// setCar 1256
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51249 = c[0]; 
(void)({ const Value t99555 = car3_51249; set(self, NM(1146), t99555, SITE(65746)); t99555; });
(void)({ const Value t99563 = listed({listed({TX(5463), TX(5466), Value((num(get(car3_51249, NM(2006), SITE(65747))) * 1.1)), get(G.C_30, NM(211), SITE(65748)), Value(0.0), Value(1.0), TX(5427)}), listed({TX(5464), TX(5467), get(car3_51249, NM(2536), SITE(65749)), get(G.C_30, NM(1119), SITE(65750)), Value(0.0), get(G.U_21, NM(152), SITE(65751)), get(G.U_21, NM(126), SITE(65752))}), listed({TX(5465), TX(5468), Value(1.0), get(G.C_30, NM(2027), SITE(65753)), Value(0.0), Value(100.0), TX(5114)}), listed({TX(5218), TX(5469), Value(1.0), get(G.C_30, NM(392), SITE(65754)), Value(0.0), Value(100.0), TX(5114)}), (equal(get(car3_51249, NM(2073), SITE(65770)), TX(1330)) ? (truthy(get(car3_51249, NM(1574), SITE(65761))) ? listed({TX(5385), TX(2826), get(car3_51249, NM(2533), SITE(65755)), get(G.C_30, NM(2070), SITE(65756)), Value(0.0), element(get(get(G.U_21, NM(779), SITE(65757)), NM(2676), SITE(65758)), 0.0), ({ const Value t99556 = G.U_21; ({ const Value t99557[] = {TX(2827)}; invoke(t99556, NM(91), SITE(65759), t99557, uint32_t(1)); }); })}) : listed({TX(199), TX(5470), Value(1.6), get(G.C_30, NM(2070), SITE(65760)), Value((-1.6)), Value(1.0), TX(199)})) : listed({TX(5228), TX(5401), Value((num(get(car3_51249, NM(2070), SITE(65762))) * 1.8)), get(G.C_30, NM(2070), SITE(65763)), Value(0.0), element(get(get(G.U_21, NM(779), SITE(65764)), NM(2070), SITE(65765)), 0.0), ({ const Value t99558 = G.U_21; ({ const Value t99559[] = {TX(5228)}; invoke(t99558, NM(91), SITE(65766), t99559, uint32_t(1)); }); }), ({ const Value t99560 = element(get(get(G.U_21, NM(779), SITE(65767)), NM(2070), SITE(65768)), 2.0); truthy(t99560) ? t99560 : Value(0.0); }), ({ const Value t99561 = G.U_21; ({ const Value t99562[] = {TX(5228), Value(2.0)}; invoke(t99561, NM(2680), SITE(65769), t99562, uint32_t(2)); }); })}))}); set(self, NM(659), t99563, SITE(65771)); t99563; });
(void)({ const Value t99564 = self; invoke(t99564, NM(478), SITE(65772), nullptr, uint32_t(0)); });
(void)({ const bool t99565 = true; set(get(self, NM(103), SITE(65773)), NM(2580), Value(t99565), SITE(65774)); t99565; });
return undefined;
}
// X 1379
Value w7143(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_51327 = c.fn->held_()[0];  Value r4_51336 = c[0]; 
return Value(((num(r4_51336) / num(get(self, NM(2720), SITE(65942)))) * num(w_51327)));
}
// function 1424
Value w7151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_51362 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_51331 = c.fn->held_()[1]; const double y02_51363 = num(c.fn->held_()[2]); const double H7_51330 = num(c.fn->held_()[3]); Box* on14_51364 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_51326 = c.fn->held_()[5];  Value q2_51365 = c[0]; Value n3_51366 = c[1]; 
if (!less(n3_51366, Value(3.0), 1)) {
return undefined;
}
Value v_51367 = (truthy(k_51362->v) ? Value(({ double t99821 = ((num(q2_51365) * 30000.0) / M_PI); (t99821 / (num(n3_51366) * 100.0)); })) : q2_51365); Value p_51368 = listed({({ const Value t99822[] = {Value((num(n3_51366) * 100.0))}; call(X_51331, undefined, t99822, uint32_t(1)); }), Value((y02_51363 - (num(({ const Value t99823[] = {Value((num(v_51367) / num(({ Value t99824 = get(self, NM(13), SITE(65985)); element(t99824, k_51362->v); }))))}; call(G.clamp_34, undefined, t99823, uint32_t(1)); })) * (H7_51330 - 20.0))))});
if (truthy(on14_51364->v)) { (void)({ const Value t99825 = x_51326; ({ Arr* t99826 = array(1); spread(t99826, p_51368); const Value t99826r = invoke(t99825, NM(276), SITE(65986), t99826->a, uint32_t(t99826->n)); keep(t99826); t99826r; }); });
 } else { (void)({ const Value t99827 = x_51326; ({ Arr* t99828 = array(1); spread(t99828, p_51368); const Value t99828r = invoke(t99827, NM(326), SITE(65987), t99828->a, uint32_t(t99828->n)); keep(t99828); t99828r; }); });
 }
(void)(on14_51364->v = Value(true));
return undefined;
}
// at19 1510
Value f7165(Value v_51451, Value km_51452, Value clamp67_51404, Value U2_51413) { 
return ({ const Value t99911[] = {Value(({ double t99913 = ({ Value t99912 = get(v_51451, NM(1992), SITE(66061)); (num(t99912) / (f7163(U2_51413) ? 1.609 : 1.0)); }); (t99913 / num(f7164(km_51452, U2_51413))); })), Value(0.0), Value(1.03)}; call(clamp67_51404, undefined, t99911, uint32_t(3)); });
}
// function 2865
Value w7273(const Call& c) { (void)c;   const Value p_52201 = c.fn->held_()[0];  const Value t101922 = listOf(c[0]); Value c2_52221 = element(t101922, 0.0); Value on14_52222 = element(t101922, 1.0); Value i_52223 = c[1]; 
return ({ const Value t101923 = p_52201; ({ const Value t101924[] = {Value(((-20.0) + (num(i_52223) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52222) ? c2_52221 : TX(5539))}; invoke(t101923, NM(488), SITE(67232), t101924, uint32_t(6)); }); });
}
// disc 4977
Value w7438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53277 = c[0]; Value py2_53278 = c[1]; Value r4_53279 = c[2]; Value c2_53280 = c[3]; 
if (truthy(({ const Value t104097 = c2_53280; !truthy(t104097) ? t104097 : Value(equal(get(self, NM(947), SITE(68571)), c2_53280)); }))) {
{
(void)({ const Value t104098 = self; ({ const Value t104099[] = {px3_53277, py2_53278, r4_53279, TX(5765), TX(5766)}; invoke(t104098, NM(930), SITE(68572), t104099, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t104107 = ({ const Value t104103 = get(self, NM(2773), SITE(68573)); truthy(t104103) ? t104103 : ({ const Value t104102 = get(self, NM(36), SITE(68574)); !truthy(t104102) ? t104102 : ({ const Value t104100 = self; ({ const Value t104101[] = {px3_53277, py2_53278}; invoke(t104100, NM(159), SITE(68575), t104101, uint32_t(2)); }); }); }); }); truthy(t104107) ? t104107 : Value(((equal(Value(kindOf(c2_53280)), TX(495)) && less(r4_53279, Value(4.0), 0)) && (less(get(({ const Value t104104[] = {c2_53280}; call(G.hue_149, undefined, t104104, uint32_t(1)); }), NM(117), SITE(68576)), Value(0.88), 1) || (less(get(({ const Value t104105[] = {c2_53280}; call(G.hue_149, undefined, t104105, uint32_t(1)); }), NM(103), SITE(68577)), Value(0.5), 1) && less(get(({ const Value t104106[] = {c2_53280}; call(G.hue_149, undefined, t104106, uint32_t(1)); }), NM(117), SITE(68578)), Value(0.3), 1))))); }))) {
(void)({ const Value t104108[] = {px3_53277, py2_53278, r4_53279, (equal(Value(kindOf(c2_53280)), TX(495)) ? ({ const Value t104109 = self; ({ const Value t104110[] = {c2_53280}; invoke(t104109, NM(186), SITE(68579), t104110, uint32_t(1)); }); }) : c2_53280)}; call(superGet(HOMECLASS, NM(349), false, self), self, t104108, uint32_t(4)); });
}
return undefined;
}
// num2 5043
Value w7453(const Call& c) { (void)c;     Value p_53307 = c[0]; Value s2_53308 = c[1]; Value x_53309 = c[2]; Value y_53310 = c[3]; Value h4_53311 = c[4]; Value c2_53312 = c[5]; Value t104168 = c[6]; if (t104168.undef()) t104168 = Value(0.0); Value fit5_53313 = t104168; Value t104169 = c[7]; if (t104169.undef()) t104169 = Value(object()); Value o_53314 = t104169; 
return ({ const Value t104170 = p_53307; ({ const Value t104171[] = {Value(toStr(s2_53308)), x_53309, y_53310, h4_53311, c2_53312, ({ Obj* t104172 = object(3); t104172->put(NM(4), Value(600.0)); t104172->put(NM(1961), fit5_53313); copyInto(t104172, o_53314); Value{t104172}; })}; invoke(t104170, NM(39), SITE(68632), t104171, uint32_t(6)); }); });
}
// live 5901
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value p_53657 = c[0]; Value S44_53658 = c[1]; Value D11_53659 = c[2]; Value v_53660 = c[3]; 
Value J4_53661 = made(SHAPE(1367), {Value(0.62), Value(0.12), Value(0.9), TX(225), Value(0.06)});
(void)({ const Value t105504 = p_53657; ({ const Value t105505[] = {get(v_53660, NM(38), SITE(69459)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t105506 = v_53660; ({ const Value t105507[] = {TX(6429), TX(6437)}; invoke(t105506, NM(190), SITE(69460), t105507, uint32_t(2)); }); }), ({ Obj* t105508 = object(2); copyInto(t105508, J4_53661); t105508->put(NM(1961), Value(32.0)); Value{t105508}; })}; invoke(t105504, NM(2747), SITE(69461), t105505, uint32_t(6)); }); });
(void)({ const Value t105509 = p_53657; ({ const Value t105510[] = {get(v_53660, NM(1119), SITE(69462)), Value(14.0), Value(73.0), Value(20.0), TX(6429), ({ Obj* t105511 = object(2); copyInto(t105511, J4_53661); t105511->put(NM(1961), Value(38.0)); Value{t105511}; })}; invoke(t105509, NM(2747), SITE(69463), t105510, uint32_t(6)); }); });
(void)({ const Value t105512 = p_53657; ({ const Value t105513[] = {get(v_53660, NM(2755), SITE(69464)), Value(52.0), Value(76.0), Value(9.0), TX(6429), made(SHAPE(1345), {TX(4928), Value(700.0), Value(26.0)})}; invoke(t105512, NM(39), SITE(69465), t105513, uint32_t(6)); }); });
Value x_53662 = get(p_53657, NM(7), SITE(69466)); Value on14_53663 = get(v_53660, NM(224), SITE(69467));
if (truthy(on14_53663)) {
{
(void)({ const double t105514 = 0.3; set(x_53662, NM(30), Value(t105514), SITE(69468)); t105514; });
(void)({ const Value t105515 = p_53657; ({ const Value t105516[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6130)}; invoke(t105515, NM(349), SITE(69469), t105516, uint32_t(4)); }); });
(void)({ const double t105517 = 1.0; set(x_53662, NM(30), Value(t105517), SITE(69470)); t105517; });
}
}
(void)({ const Value t105518 = (truthy(on14_53663) ? TX(5856) : TX(4133)); set(x_53662, NM(27), t105518, SITE(69471)); t105518; });
(void)({ const Value t105519 = x_53662; invoke(t105519, NM(119), SITE(69472), nullptr, uint32_t(0)); });
(void)({ const Value t105520 = x_53662; ({ const Value t105521[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_135)}; invoke(t105520, NM(324), SITE(69473), t105521, uint32_t(7)); }); });
(void)({ const Value t105522 = x_53662; invoke(t105522, NM(204), SITE(69474), nullptr, uint32_t(0)); });
(void)({ const Value t105523 = p_53657; ({ const Value t105524[] = {TX(6438), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t105523, NM(49), SITE(69475), t105524, uint32_t(6)); }); });
(void)({ const Value t105525 = x_53662; invoke(t105525, NM(35), SITE(69476), nullptr, uint32_t(0)); });
(void)({ const Value t105526 = x_53662; ({ const Value t105527[] = {Value((-2.0)), Value((-8.0))}; invoke(t105526, NM(187), SITE(69477), t105527, uint32_t(2)); }); });

double a2_53665 = (num(({ const Value t105528 = p_53657; ({ const Value t105529[] = {S44_53658, get(v_53660, NM(0), SITE(69478))}; invoke(t105528, NM(1510), SITE(69479), t105529, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t105530 = x_53662; invoke(t105530, NM(35), SITE(69480), nullptr, uint32_t(0)); });
(void)({ const Value t105531 = x_53662; ({ const Value t105532[] = {Value(1.4), Value(2.4)}; invoke(t105531, NM(187), SITE(69481), t105532, uint32_t(2)); }); });
(void)({ const Value t105533 = x_53662; ({ const Value t105534[] = {Value(a2_53665)}; invoke(t105533, NM(279), SITE(69482), t105534, uint32_t(1)); }); });
(void)f7517(TX(6439), x_53662);
(void)({ const Value t105535 = x_53662; invoke(t105535, NM(40), SITE(69483), nullptr, uint32_t(0)); });
(void)({ const Value t105536 = x_53662; ({ const Value t105537[] = {Value(a2_53665)}; invoke(t105536, NM(279), SITE(69484), t105537, uint32_t(1)); }); });
(void)f7517(TX(6440), x_53662);
(void)({ const Value t105538 = x_53662; invoke(t105538, NM(40), SITE(69485), nullptr, uint32_t(0)); });
(void)({ const Value t105539 = p_53657; ({ const Value t105540[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6441)}; invoke(t105539, NM(349), SITE(69486), t105540, uint32_t(4)); }); });
(void)({ const Value t105541 = p_53657; ({ const Value t105542[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6442)}; invoke(t105541, NM(349), SITE(69487), t105542, uint32_t(4)); }); });
return undefined;
}
// back 6877
Value w7618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54115 = c[0]; Value S44_54116 = c[1]; 
(void)({ const Value t106915 = p_54115; ({ const Value t106916[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4358), TX(5883), Value(1.4)}; invoke(t106915, NM(488), SITE(70398), t106916, uint32_t(8)); }); });
(void)({ const Value t106917 = p_54115; ({ const Value t106918[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6680), TX(6681)}; invoke(t106917, NM(488), SITE(70399), t106918, uint32_t(7)); }); });
(void)({ const Value t106919 = self; ({ const Value t106920[] = {p_54115, S44_54116, Value(function(w7619, "", 1, {S44_54116}, 2))}; invoke(t106919, NM(275), SITE(70400), t106920, uint32_t(3)); }); });
(void)({ const Value t106921 = p_54115; ({ const Value t106922[] = {S44_54116, Value(104.0), Value(10.5), TX(6682), made(SHAPE(1378), {({ Obj* t106923 = object(2); copyInto(t106923, G.SQUARE_169); t106923->put(NM(174), Value(0.13)); Value{t106923}; }), TX(6635), Value(((({ Value t106924 = get(S44_54116, NM(130), SITE(70401)); (num(t106924) / num(get(S44_54116, NM(2770), SITE(70402)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t106921, NM(2749), SITE(70403), t106922, uint32_t(5)); }); });
(void)({ const Value t106925 = p_54115; ({ const Value t106926[] = {add(TX(5584), get(S44_54116, NM(2750), SITE(70404))), Value(0.0), Value((-23.0)), Value(7.8), TX(6683)}; invoke(t106925, NM(440), SITE(70405), t106926, uint32_t(5)); }); });
(void)({ const Value t106927 = p_54115; ({ const Value t106928[] = {TX(5494), Value((-123.0)), Value(74.0), Value(7.6), TX(6683), made(SHAPE(1379), {Value(0.0)})}; invoke(t106927, NM(440), SITE(70406), t106928, uint32_t(6)); }); });
(void)({ const Value t106929 = p_54115; ({ const Value t106930[] = {TX(5491), Value(18.0), Value(74.0), Value(7.6), TX(6683)}; invoke(t106929, NM(440), SITE(70407), t106930, uint32_t(5)); }); });
(void)({ const Value t106931 = p_54115; ({ const Value t106932[] = {TX(6684), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t106931, NM(49), SITE(70408), t106932, uint32_t(6)); }); });
return undefined;
}
// function 6894
Value w7622(const Call& c) { (void)c;   const Value v_54126 = c.fn->held_()[0]; const Value S44_54124 = c.fn->held_()[1];  Value f3_54128 = c[0]; 
return (truthy(({ const Value t106959 = v_54126; ({ const Value t106960[] = {f3_54128}; invoke(t106959, NM(66), SITE(70426), t106960, uint32_t(1)); }); })) ? (less(f3_54128, get(S44_54124, NM(24), SITE(70425)), 3) ? TX(5856) : TX(6682)) : Value(0.0));
}
// cog 6985
Value w7631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54145 = c[0]; Value gear_54146 = c[1]; Value X_54147 = c[2]; Value y_54148 = c[3]; Value c2_54149 = c[4]; Value r4_54150 = c[5]; 
(void)({ const Value t107033 = TX(6689); set(x_54145, NM(27), t107033, SITE(70486)); t107033; });
(void)({ const Value t107034 = x_54145; invoke(t107034, NM(119), SITE(70487), nullptr, uint32_t(0)); });
(void)({ const Value t107035 = x_54145; ({ const Value t107036[] = {X_54147, y_54148, r4_54150, Value(0.0), Value(G.TAU2_135)}; invoke(t107035, NM(275), SITE(70488), t107036, uint32_t(5)); }); });
(void)({ const Value t107037 = x_54145; invoke(t107037, NM(204), SITE(70489), nullptr, uint32_t(0)); });
(void)({ Value t107039 = add(y_54148, Value(7.3)); f4(x_54145, gear_54146, X_54147, t107039, ({ const Value t107038[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t107038, uint32_t(2)); }), c2_54149, TX(11)); });
return undefined;
}
// function 7160
Value w7644(const Call& c) { (void)c;      
return null;
}
// on 7706
Value w7707(const Call& c) { Globals& G = *now_; (void)c;     Value p_54577 = c[0]; Value v_54578 = c[1]; Value t_54579 = c[2]; Value c2_54580 = c[3]; Value D11_54581 = c[4]; 
double n3_54582 = 40.0; double L5_54585 = (({ Value t107922 = get(v_54578, NM(0), SITE(71444)); (num(t107922) / num(get(v_54578, NM(130), SITE(71445)))); }) * n3_54582); double R6_54586 = (({ Value t107923 = get(v_54578, NM(24), SITE(71446)); (num(t107923) / num(get(v_54578, NM(130), SITE(71447)))); }) * n3_54582);
{ double i_54590 = 0.0;
for (; (i_54590 < n3_54582); (i_54590 = (i_54590 + 1.0))) {
{
Value h4_54591 = f7709((i_54590 + 0.5));
(void)({ const Value t107925 = p_54577; ({ const Value t107926[] = {Value(f7708(i_54590, n3_54582)), Value(((-3.6) - num(h4_54591))), Value(((26.4 / n3_54582) * 0.8)), h4_54591, ((i_54590 < L5_54585) ? ((i_54590 >= R6_54586) ? TX(5861) : TX(6731)) : ((i_54590 >= R6_54586) ? TX(6732) : TX(6733)))}; invoke(t107925, NM(120), SITE(71448), t107926, uint32_t(5)); }); });
}
} }
double s2_54587 = std::ceil((num(get(v_54578, NM(130), SITE(71449))) / 8000.0));
{ double i_54592 = 0.0;
for (; ({ double t107928 = i_54592; (t107928 <= (num(get(v_54578, NM(130), SITE(71450))) / 1000.0)); }); (void)(i_54592 = (i_54592 + s2_54587))) {
(void)({ const Value t107929 = p_54577; ({ const Value t107930[] = {Value(i_54592), Value(f7708((({ double t107931 = i_54592; (t107931 / (num(get(v_54578, NM(130), SITE(71451))) / 1000.0)); }) * n3_54582), n3_54582)), Value((-2.4)), Value(1.1), (({ double t107932 = (i_54592 * 1000.0); less(Value(t107932), get(v_54578, NM(24), SITE(71452)), 3); }) ? TX(6734) : TX(6735)), G.LEAN_203}; invoke(t107929, NM(2681), SITE(71453), t107930, uint32_t(6)); }); });
} }
(void)({ const Value t107933 = p_54577; ({ const Value t107934[] = {get(v_54578, NM(1119), SITE(71454)), Value((-2.6)), Value(2.4), Value(5.0), TX(309), G.LEAN_203}; invoke(t107933, NM(2681), SITE(71455), t107934, uint32_t(6)); }); });
(void)({ const Value t107935 = p_54577; ({ const Value t107936[] = {get(G.U_21, NM(126), SITE(71456)), Value((-2.6)), Value(6.2), Value(1.2), TX(6736)}; invoke(t107935, NM(2791), SITE(71457), t107936, uint32_t(5)); }); });
(void)({ const Value t107937 = p_54577; ({ const Value t107938[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_54578, NM(38), SITE(71458)), TX(18)) ? TX(6737) : TX(6738))}; invoke(t107937, NM(488), SITE(71459), t107938, uint32_t(6)); }); });
(void)({ const Value t107939 = p_54577; ({ const Value t107940[] = {get(v_54578, NM(38), SITE(71460)), Value(10.2), Value(2.7), Value(4.4), TX(309), made(SHAPE(1271), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t107939, NM(2681), SITE(71461), t107940, uint32_t(6)); }); });
(void)({ const Value t107941 = p_54577; ({ const Value t107942[] = {TX(5976), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_54578, NM(777), SITE(71462)), Value(112.0), 1) ? TX(6717) : TX(6736))}; invoke(t107941, NM(1630), SITE(71463), t107942, uint32_t(5)); }); });
(void)({ const Value t107943 = p_54577; ({ const Value t107944[] = {Value(Jround(num(({ const Value t107945 = G.U_21; ({ const Value t107946[] = {TX(5297), get(v_54578, NM(777), SITE(71464))}; invoke(t107945, NM(267), SITE(71465), t107946, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6739)}; invoke(t107943, NM(2681), SITE(71466), t107944, uint32_t(5)); }); });
(void)({ const Value t107947 = p_54577; ({ const Value t107948[] = {TX(622), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_54578, NM(685), SITE(71467)), Value(0.12), 0) ? TX(6718) : TX(6736))}; invoke(t107947, NM(1630), SITE(71468), t107948, uint32_t(5)); }); });
(void)({ const Value t107949[] = {p_54577, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_54578, NM(685), SITE(71469)), TX(6739)}; call(G.bar_214, undefined, t107949, uint32_t(7)); });
return undefined;
}
// H7 7707
Value f7709(double i_54589) { Globals& G = *now_; 
return ((i_54589 < 12.0) ? ({ const Value t107950[] = {Value(1.1), Value(3.2), Value((i_54589 / 12.0))}; call(G.mix2_189, undefined, t107950, uint32_t(3)); }) : Value(3.2));
}
// chief 8035
Value w7747(const Call& c) { Globals& G = *now_; (void)c;     Value i_54724 = c[0]; Value C7_54725 = c[1]; 
Value dial_54726 = ({ const Value t108186 = ({ Value t108184; t108184 = ({ const Value t108185 = C7_54725; if (t108185.none()) goto L108183; get(t108185, NM(2306), SITE(71687)); }); L108183: t108184; }); truthy(t108186) ? t108186 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L5_54727 = ({ const Value t108187[] = {i_54724}; call(G.norm_225, undefined, t108187, uint32_t(1)); }); Value put7_54728 = element(G.ADDED_235, i_54724);
if (truthy(put7_54728)) {
return made(SHAPE(1389), {element(put7_54728, 0.0), element(put7_54728, 1.0), element(put7_54728, 2.0), (truthy(element(put7_54728, 3.0)) ? ({ const Value t108188 = L5_54727; ({ const Value t108189[] = {Value(function(w7748, "", 1, {put7_54728}, 2))}; invoke(t108188, NM(686), SITE(71688), t108189, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on14_54729 = ({ const Value t108190 = L5_54727; ({ const Value t108191[] = {Value(function(w7749, "", 1, {}, 2))}; invoke(t108190, NM(686), SITE(71689), t108191, uint32_t(1)); }); });
if ((less(on14_54729, Value(0.0), 3) && !equal(get(element(L5_54727, on14_54729), NM(2191), SITE(71690)), TX(5464)))) {
{
Value c3_54734 = element(L5_54727, on14_54729);
return made(SHAPE(1390), {(truthy(get(c3_54734, NM(150), SITE(71695))) ? ({ Value t108192 = get(get(C7_54725, NM(150), SITE(71691)), NM(7), SITE(71692)); add(t108192, get(c3_54734, NM(7), SITE(71693))); }) : get(c3_54734, NM(7), SITE(71694))), (truthy(get(c3_54734, NM(150), SITE(71700))) ? ({ Value t108193 = get(get(C7_54725, NM(150), SITE(71696)), NM(8), SITE(71697)); add(t108193, get(c3_54734, NM(8), SITE(71698))); }) : get(c3_54734, NM(8), SITE(71699))), Value((({ double t108195 = (truthy(get(c3_54734, NM(150), SITE(71702))) ? 99.0 : (num(get(c3_54734, NM(4), SITE(71701))) / 2.0)); Jmin(t108195, ({ Value t108194 = get(c3_54734, NM(140), SITE(71703)); (num(t108194) * (truthy(get(c3_54734, NM(150), SITE(71704))) ? 1.5 : (equal(i_54724, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_54734, NM(2792), SITE(71705))) ? Value((-1.0)) : on14_54729), get(c3_54734, NM(150), SITE(71706)), Value(1.0)});
}
}
Box* n3_54730 = box(({ const Value t108196 = L5_54727; ({ const Value t108197[] = {Value(function(w7750, "", 1, {}, 2))}; invoke(t108196, NM(686), SITE(71707), t108197, uint32_t(1)); }); }));
if (less(n3_54730->v, Value(0.0), 0)) {
{
Box* best2_54736 = box(Value(INFINITY));
(void)({ const Value t108198 = L5_54727; ({ const Value t108199[] = {Value(function(w7751, "", 2, {dial_54726, Value(reinterpret_cast<uint64_t>(best2_54736), 0), Value(reinterpret_cast<uint64_t>(n3_54730), 0)}, 2))}; invoke(t108198, NM(21), SITE(71708), t108199, uint32_t(1)); }); });
}
}
Value c2_54731 = element(L5_54727, n3_54730->v);
return (!truthy(c2_54731) ? made(SHAPE(1389), {element(dial_54726, 0.0), element(dial_54726, 1.0), element(dial_54726, 2.0), Value((-1.0))}) : made(SHAPE(1391), {(truthy(get(c2_54731, NM(2191), SITE(71710))) ? get(c2_54731, NM(7), SITE(71709)) : element(dial_54726, 0.0)), (truthy(get(c2_54731, NM(2191), SITE(71712))) ? get(c2_54731, NM(8), SITE(71711)) : element(dial_54726, 1.0)), (truthy(get(c2_54731, NM(2191), SITE(71715))) ? Value(({ Value t108201 = get(c2_54731, NM(61), SITE(71713)); Jmax(num(t108201), ({ Value t108200 = element(dial_54726, 2.0); Jmin(num(t108200), (num(get(c2_54731, NM(61), SITE(71714))) * 1.1)); })); })) : element(dial_54726, 2.0)), n3_54730->v, get(c2_54731, NM(150), SITE(71716))}));
}
// live 8489
Value w7797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55032 = c[0]; Value t_55033 = c[1]; Value dt_55034 = c[2]; Value t108932 = c[3]; if (t108932.undef()) t108932 = Value(object()); const Value t108933 = t108932; needObject(t108933); Value hour_55035 = get(t108933, NM(633), SITE(72390)); Value kc_55036 = get(t108933, NM(2789), SITE(72391)); Value k_55037 = get(t108933, NM(152), SITE(72392)); Value only2_55038 = get(t108933, NM(382), SITE(72393)); Value hid_55039 = get(t108933, NM(1876), SITE(72394)); 
Value p_55040 = get(self, NM(124), SITE(72395));
(void)({ const Value t108934 = x_55032; set(p_55040, NM(7), t108934, SITE(72396)); t108934; });
(void)({ const Value t108935 = k_55037; set(p_55040, NM(152), t108935, SITE(72397)); t108935; });
(void)({ const Value t108936 = kc_55036; set(p_55040, NM(2789), t108936, SITE(72398)); t108936; });
(void)({ const Value t108940 = ({ const Value t108939 = hour_55035; !t108939.none() ? t108939 : ({ const Value t108937 = Value(function(w7798, "", 1, {}, 2)); ({ const Value t108938[] = {construct(global(NM(745), SITE(72399)), nullptr, uint32_t(0))}; call(t108937, undefined, t108938, uint32_t(1)); }); }); }); set(self, NM(633), t108940, SITE(72400)); t108940; });
if ((equal(only2_55038, ({ 0.0; undefined; })) || !truthy(only2_55038))) {
(void)({ const Value t108941 = self; ({ const Value t108942[] = {t_55033, dt_55034}; invoke(t108941, NM(655), SITE(72401), t108942, uint32_t(2)); }); });
}
Value on14_55041 = ({ const Value t108943[] = {t_55033}; call(G.lit_238, undefined, t108943, uint32_t(1)); });
for (Walk t108944(get(self, NM(207), SITE(72402))); t108944.next();) { Value c2_55043 = t108944.now();
{
if (truthy(({ const bool t108950 = (({ bool t108945 = !!truthy(get(c2_55043, NM(150), SITE(72403))); !(t108945 == !!truthy(only2_55038)); }) || (!truthy(get(c2_55043, NM(1288), SITE(72404))) && !equal(get(c2_55043, NM(152), SITE(72405)), TX(6761)))); t108950 ? Value(t108950) : ({ Value t108947; t108947 = ({ const Value t108948 = hid_55039; if (t108948.none()) goto L108946; ({ const Value t108949[] = {c2_55043}; call(t108948, undefined, t108949, uint32_t(1)); }); }); L108946: t108947; }); }))) {
continue;
}
if (equal(get(c2_55043, NM(152), SITE(72406)), TX(6760))) {
{
if (truthy(get(c2_55043, NM(150), SITE(72407)))) {
{
(void)({ const Value t108951 = p_55040; ({ const Value t108952[] = {Value(({ Value t108953 = get(c2_55043, NM(7), SITE(72408)); (num(t108953) - (num(get(c2_55043, NM(4), SITE(72409))) / 2.0)); })), Value(({ Value t108954 = get(c2_55043, NM(485), SITE(72410)); (num(t108954) - (num(get(c2_55043, NM(140), SITE(72411))) / 2.0)); })), get(c2_55043, NM(4), SITE(72412)), get(c2_55043, NM(140), SITE(72413)), Value(0.5), (truthy(on14_55041) ? element(get(c2_55043, NM(1288), SITE(72414)), 1.0) : element(get(c2_55043, NM(1288), SITE(72415)), 0.0))}; invoke(t108951, NM(488), SITE(72416), t108952, uint32_t(6)); }); });
}
}
if (!truthy(on14_55041)) {
continue;
}
(void)({ const Value t108955 = x_55032; invoke(t108955, NM(35), SITE(72417), nullptr, uint32_t(0)); });
(void)({ const Value t108956 = x_55032; ({ const Value t108957[] = {get(c2_55043, NM(7), SITE(72418)), get(c2_55043, NM(485), SITE(72419))}; invoke(t108956, NM(187), SITE(72420), t108957, uint32_t(2)); }); });
(void)({ const Value t108958 = c2_55043; ({ const Value t108959[] = {p_55040, get(self, NM(296), SITE(72421)), t_55033, c2_55043, self}; invoke(t108958, NM(220), SITE(72422), t108959, uint32_t(5)); }); });
(void)({ const Value t108960 = x_55032; invoke(t108960, NM(40), SITE(72423), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_55043, NM(152), SITE(72424)), TX(6761))) {
{
if (truthy(on14_55041)) {
(void)({ const Value t108961 = self; ({ const Value t108962[] = {p_55040, c2_55043}; invoke(t108961, NM(2775), SITE(72425), t108962, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_55043, NM(152), SITE(72426)), TX(5439))) {
{
Value h4_55044 = get(self, NM(633), SITE(72427)); double a2_55045 = (({ double t108963 = (Jmod(num(h4_55044), 12.0) / 12.0); (t108963 * G.TAU3_187); }) - (M_PI / 2.0)); double b_55046 = (({ double t108964 = Jmod(num(h4_55044), 1.0); (t108964 * G.TAU3_187); }) - (M_PI / 2.0));
for (Walk t108965(listed({listed({Value(a2_55045), Value(0.5), Value(0.1)}), listed({Value(b_55046), Value(0.78), Value(0.07)})})); t108965.next();) { const Value t108966 = listOf(t108965.now()); Value q2_55047 = element(t108966, 0.0); Value l_55048 = element(t108966, 1.0); Value w_55049 = element(t108966, 2.0);
(void)({ const Value t108967 = p_55040; ({ const Value t108968[] = {element(get(c2_55043, NM(1288), SITE(72428)), 0.0), Value(({ double t108969 = (num(get(c2_55043, NM(61), SITE(72429))) * num(w_55049)); Jmax(t108969, (1.2 / num(kc_55036))); })), get(c2_55043, NM(7), SITE(72430)), get(c2_55043, NM(485), SITE(72431)), ({ Value t108970 = get(c2_55043, NM(7), SITE(72432)); add(t108970, Value(((std::cos(num(q2_55047)) * num(get(c2_55043, NM(61), SITE(72433)))) * num(l_55048)))); }), ({ Value t108971 = get(c2_55043, NM(485), SITE(72434)); add(t108971, Value(((std::sin(num(q2_55047)) * num(get(c2_55043, NM(61), SITE(72435)))) * num(l_55048)))); })}; invoke(t108967, NM(49), SITE(72436), t108968, uint32_t(6)); }); });
}
(void)({ const Value t108972 = p_55040; ({ const Value t108973[] = {get(c2_55043, NM(7), SITE(72437)), get(c2_55043, NM(485), SITE(72438)), Value((num(get(c2_55043, NM(61), SITE(72439))) * 0.1)), element(get(c2_55043, NM(1288), SITE(72440)), 1.0)}; invoke(t108972, NM(349), SITE(72441), t108973, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_55043, NM(2799), SITE(72442)))) {
(void)({ const Value t108974 = self; ({ const Value t108975[] = {p_55040, c2_55043}; invoke(t108974, NM(2799), SITE(72443), t108975, uint32_t(2)); }); });
}
if (truthy(({ const Value t108976 = get(c2_55043, NM(154), SITE(72444)); !truthy(t108976) ? t108976 : on14_55041; }))) {
(void)({ const Value t108977 = self; ({ const Value t108978[] = {p_55040, get(c2_55043, NM(154), SITE(72445))}; invoke(t108977, NM(2775), SITE(72446), t108978, uint32_t(2)); }); });
}
if (truthy(({ const Value t108979 = get(c2_55043, NM(2008), SITE(72447)); !truthy(t108979) ? t108979 : on14_55041; }))) {
{
(void)({ const Value t108980 = p_55040; ({ const Value t108981[] = {({ Value t108982 = get(c2_55043, NM(7), SITE(72448)); add(t108982, Value((num(get(c2_55043, NM(61), SITE(72449))) * 0.12))); }), ({ Value t108983 = get(c2_55043, NM(485), SITE(72450)); add(t108983, Value((num(get(c2_55043, NM(61), SITE(72451))) * 0.16))); }), Value((num(get(c2_55043, NM(61), SITE(72452))) * 0.44)), Value((num(get(c2_55043, NM(61), SITE(72453))) * 0.46)), Value(0.3), TX(6238)}; invoke(t108980, NM(488), SITE(72454), t108981, uint32_t(6)); }); });
(void)({ const Value t108984 = p_55040; ({ const Value t108985[] = {get(get(self, NM(296), SITE(72455)), NM(38), SITE(72456)), ({ Value t108986 = get(c2_55043, NM(7), SITE(72457)); add(t108986, Value((num(get(c2_55043, NM(61), SITE(72458))) * 0.34))); }), ({ Value t108987 = get(c2_55043, NM(485), SITE(72459)); add(t108987, Value((num(get(c2_55043, NM(61), SITE(72460))) * 0.39))); }), Value((num(get(c2_55043, NM(61), SITE(72461))) * 0.32)), (equal(get(self, NM(1146), SITE(72462)), Value(2.0)) ? TX(6796) : TX(309)), G.WIDE2_200}; invoke(t108984, NM(2681), SITE(72463), t108985, uint32_t(6)); }); });
}
}
if (truthy(get(c2_55043, NM(488), SITE(72464)))) {
{
(void)({ const Value t108988 = x_55032; invoke(t108988, NM(35), SITE(72465), nullptr, uint32_t(0)); });
(void)({ const Value t108989 = x_55032; invoke(t108989, NM(119), SITE(72466), nullptr, uint32_t(0)); });
(void)({ const Value t108990 = x_55032; ({ const Value t108991[] = {Value((({ Value t108992 = get(c2_55043, NM(7), SITE(72467)); (num(t108992) - (num(element(get(c2_55043, NM(488), SITE(72468)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t108993 = get(c2_55043, NM(485), SITE(72469)); (num(t108993) - (num(element(get(c2_55043, NM(488), SITE(72470)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_55043, NM(488), SITE(72471)), 0.0)) - 0.4)), Value((num(element(get(c2_55043, NM(488), SITE(72472)), 1.0)) - 0.4))}; invoke(t108990, NM(120), SITE(72473), t108991, uint32_t(4)); }); });
(void)({ const Value t108994 = x_55032; invoke(t108994, NM(121), SITE(72474), nullptr, uint32_t(0)); });
(void)({ const Value t108995 = self; ({ const Value t108996[] = {p_55040, c2_55043, element(get(c2_55043, NM(1288), SITE(72475)), 0.0), ({ const Value t108997 = self; ({ const Value t108998[] = {c2_55043, get(c2_55043, NM(2793), SITE(72476))}; invoke(t108997, NM(2664), SITE(72477), t108998, uint32_t(2)); }); })}; invoke(t108995, NM(1635), SITE(72478), t108996, uint32_t(4)); }); });
(void)({ const Value t108999 = x_55032; invoke(t108999, NM(40), SITE(72479), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t109000 = self; ({ const Value t109001[] = {p_55040, c2_55043, element(get(c2_55043, NM(1288), SITE(72480)), 0.0), ({ const Value t109002 = self; ({ const Value t109003[] = {c2_55043, get(c2_55043, NM(2793), SITE(72481))}; invoke(t109002, NM(2664), SITE(72482), t109003, uint32_t(2)); }); })}; invoke(t109000, NM(1635), SITE(72483), t109001, uint32_t(4)); }); });
if (!equal(get(c2_55043, NM(350), SITE(72484)), Value(0.0))) {
{
double q2_55050 = ({ Value t109005 = get(c2_55043, NM(61), SITE(72485)); (num(t109005) * num(({ const Value t109004 = get(c2_55043, NM(350), SITE(72486)); truthy(t109004) ? t109004 : Value((truthy(get(c2_55043, NM(2191), SITE(72487))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t109006 = p_55040; ({ const Value t109007[] = {({ Value t109008 = get(c2_55043, NM(7), SITE(72488)); add(t109008, element(get(c2_55043, NM(442), SITE(72489)), 0.0)); }), ({ Value t109009 = get(c2_55043, NM(485), SITE(72490)); add(t109009, element(get(c2_55043, NM(442), SITE(72491)), 1.0)); }), Value(q2_55050), element(get(c2_55043, NM(1288), SITE(72492)), 1.0)}; invoke(t109006, NM(349), SITE(72493), t109007, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// noise2 9042
Value w7880(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55280 = c[0]; Value k_55281 = c[1]; Value x_55282 = c[2]; Value y_55283 = c[3]; 
double i_55284 = std::floor(num(x_55282)); double j_55285 = std::floor(num(y_55283)); Value u_55286 = ({ const Value t109724[] = {Value((num(x_55282) - i_55284))}; call(G.S2_266, undefined, t109724, uint32_t(1)); });
return Value(((num(({ const Value t109725[] = {({ const Value t109726[] = {({ const Value t109727[] = {seed2_55280, k_55281, Value(i_55284), Value(j_55285)}; call(G.hash_268, undefined, t109727, uint32_t(4)); }), ({ const Value t109728[] = {seed2_55280, k_55281, Value((i_55284 + 1.0)), Value(j_55285)}; call(G.hash_268, undefined, t109728, uint32_t(4)); }), u_55286}; call(G.mix3_265, undefined, t109726, uint32_t(3)); }), ({ const Value t109729[] = {({ const Value t109730[] = {seed2_55280, k_55281, Value(i_55284), Value((j_55285 + 1.0))}; call(G.hash_268, undefined, t109730, uint32_t(4)); }), ({ const Value t109731[] = {seed2_55280, k_55281, Value((i_55284 + 1.0)), Value((j_55285 + 1.0))}; call(G.hash_268, undefined, t109731, uint32_t(4)); }), u_55286}; call(G.mix3_265, undefined, t109729, uint32_t(3)); }), ({ const Value t109732[] = {Value((num(y_55283) - j_55285))}; call(G.S2_266, undefined, t109732, uint32_t(1)); })}; call(G.mix3_265, undefined, t109725, uint32_t(3)); })) * 2.0) - 1.0));
}
// nearOf 9538
Value w7897(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55361 = c[0]; 
return Value(({ double t109821 = ({ double t109820 = G.OURS_289; (t109820 - G.HALF_290); }); (t109821 - num(get(q2_55361, NM(203), SITE(73158)))); }));
}
// other 10606
Value w7988(const Call& c) { Globals& G = *now_; (void)c;     Value i_55958 = c[0]; Value t110989 = c[1]; if (t110989.undef()) t110989 = Value(0.0); Value id_55959 = t110989; Value t110990 = c[2]; if (t110990.undef()) t110990 = ({ const Value t110991[] = {i_55958}; call(G.worn_383, undefined, t110991, uint32_t(1)); }); Value not_55960 = t110990; 
Value l_55961 = element(G.PAINTS_371, i_55958); Value own9_55962 = ({ Value t110993; t110993 = ({ const Value t110994 = element(G.KNOWN_386, id_55959); if (t110994.none()) goto L110992; element(t110994, i_55958); }); L110992: t110993; });
if (!looseEqual(own9_55962, null)) {
return element(l_55961, own9_55962);
}
double n3_55963 = ({ double t110996 = std::fabs((({ double t110995 = (num(id_55959) * 7.0); (t110995 + (num(i_55958) * 3.0)); }) + 1.0)); Jmod(t110996, num(lengthOf(l_55961, SITE(74027)))); });
if (equal(element(l_55961, n3_55963), not_55960)) {
(void)(n3_55963 = ({ double t110997 = (n3_55963 + 1.0); Jmod(t110997, num(lengthOf(l_55961, SITE(74028)))); }));
}
return element(l_55961, n3_55963);
}
// back 12258
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56528 = c[0]; 
(void)({ const Value t112380[] = {P15_56528, TX(6997)}; call(G.line_468, undefined, t112380, uint32_t(2)); });
(void)({ const Value t112381 = P15_56528; ({ const Value t112382[] = {({ const Value t112383[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112383, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112381, NM(116), SITE(74445), t112382, uint32_t(3)); }); });
(void)({ const Value t112384[] = {P15_56528, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(6998), Value(true), Value(1.4)}; call(G.lam_7283, undefined, t112384, uint32_t(5)); });
(void)({ const Value t112385 = P15_56528; ({ const Value t112386[] = {({ const Value t112387[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx3_445, undefined, t112387, uint32_t(5)); }), TX(119)}; invoke(t112385, NM(116), SITE(74446), t112386, uint32_t(2)); }); });
(void)({ const Value t112388 = P15_56528; ({ const Value t112389[] = {TX(287), ({ const Value t112390[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx3_445, undefined, t112390, uint32_t(5)); })}; invoke(t112388, NM(133), SITE(74447), t112389, uint32_t(2)); }); });
(void)({ const Value t112391 = P15_56528; ({ const Value t112392[] = {TX(6999), Value(0.8), TX(123), Value(0.5)}; invoke(t112391, NM(128), SITE(74448), t112392, uint32_t(4)); }); });
return undefined;
}
// first 13591
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56751 = c[0]; 
(void)({ const Value t113895 = P15_56751; ({ const Value t113896[] = {TX(7076), Value(2.6), TX(152), Value(1.0)}; invoke(t113895, NM(117), SITE(74859), t113896, uint32_t(4)); }); });
(void)({ const Value t113897 = P15_56751; ({ const Value t113898[] = {TX(7077), Value(1.6), TX(152), Value(1.0)}; invoke(t113897, NM(117), SITE(74860), t113898, uint32_t(4)); }); });
(void)({ const Value t113899 = P15_56751; ({ const Value t113900[] = {({ const Value t113901[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx3_445, undefined, t113901, uint32_t(4)); }), TX(119)}; invoke(t113899, NM(129), SITE(74861), t113900, uint32_t(2)); }); });
return undefined;
}
// function 16253
Value w8461(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57268 = c.fn->held_()[0];   
Value shut3_57269 = ({ const Value t116788 = regex(TX(7251), ""); ({ const Value t116789[] = {t_57268}; invoke(t116788, NM(72), SITE(75835), t116789, uint32_t(1)); }); });
return f149(({ const Value t116790[] = {({ const Value t116791 = t_57268; ({ const Value t116792[] = {regex(TX(7251), ""), TX(2)}; invoke(t116791, NM(1662), SITE(75836), t116792, uint32_t(2)); }); })}; call(G.pts_575, undefined, t116790, uint32_t(1)); }), shut3_57269);
}
// bonnet 17811
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57648 = c[0]; 
Value T6_57649 = ({ const Value t120063[] = {TX(7937)}; call(G.s_576, undefined, t120063, uint32_t(1)); }); Value G23_57650 = ({ const Value t120064[] = {TX(7938)}; call(G.s_576, undefined, t120064, uint32_t(1)); });
for (Walk t120065(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t120065.next();) { const Value t120066 = listOf(t120065.now()); Value a2_57652 = element(t120066, 0.0); Value b_57653 = element(t120066, 1.0); Value c2_57654 = element(t120066, 2.0); Value d_57655 = element(t120066, 3.0); Value w_57656 = element(t120066, 4.0);
{
(void)({ const Value t120067 = P15_57648; ({ const Value t120068[] = {glue({TX(89), a2_57652, TX(1), b_57653, TX(69), c2_57654, TX(1), d_57655}), w_57656, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t120067, NM(128), SITE(76973), t120068, uint32_t(4)); }); });
(void)({ const Value t120069 = P15_57648; ({ const Value t120070[] = {glue({TX(89), a2_57652, TX(1), add(b_57653, Value((num(w_57656) * 0.25))), TX(69), c2_57654, TX(1), add(d_57655, Value((num(w_57656) * 0.25)))}), Value((num(w_57656) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t120069, NM(128), SITE(76974), t120070, uint32_t(4)); }); });
}
}
(void)({ const Value t120071 = P15_57648; ({ const Value t120072[] = {G23_57650, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t120071, NM(129), SITE(76975), t120072, uint32_t(2)); }); });
(void)({ const Value t120073 = P15_57648; ({ const Value t120074[] = {T6_57649, TX(154)}; invoke(t120073, NM(129), SITE(76976), t120074, uint32_t(2)); }); });
(void)({ const Value t120075 = P15_57648; ({ const Value t120076[] = {T6_57649, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t120075, NM(135), SITE(76977), t120076, uint32_t(4)); }); });
for (Walk t120077(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t120077.next();) { Value x_57657 = t120077.now();
(void)({ const Value t120078 = P15_57648; ({ const Value t120079[] = {glue({TX(89), x_57657, TX(7939)}), Value(0.6), TX(70), Value(0.85)}; invoke(t120078, NM(128), SITE(76978), t120079, uint32_t(4)); }); });
}
(void)({ const Value t120080 = P15_57648; ({ const Value t120081[] = {({ const Value t120082[] = {TX(7940)}; call(G.s_576, undefined, t120082, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t120080, NM(128), SITE(76979), t120081, uint32_t(4)); }); });
Value N8_57651 = ({ const Value t120083[] = {TX(7941)}; call(G.m_577, undefined, t120083, uint32_t(1)); });
(void)({ const Value t120084 = P15_57648; ({ const Value t120085[] = {N8_57651}; invoke(t120084, NM(116), SITE(76980), t120085, uint32_t(1)); }); });
(void)({ const Value t120086 = P15_57648; ({ const Value t120087[] = {N8_57651, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.6), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120086, NM(127), SITE(76981), t120087, uint32_t(4)); }); });
(void)({ const Value t120088 = P15_57648; ({ const Value t120089[] = {N8_57651, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1974), Value(0.45)}), listed({Value(0.25), TX(1974), Value(0.04)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(0.75), TX(1974), Value(0.04)}), listed({Value(1.0), TX(1974), Value(0.45)})})}; invoke(t120088, NM(131), SITE(76982), t120089, uint32_t(4)); }); });
(void)({ const Value t120090 = P15_57648; ({ const Value t120091[] = {({ const Value t120092[] = {TX(7942)}; call(G.s_576, undefined, t120092, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t120090, NM(117), SITE(76983), t120091, uint32_t(4)); }); });
(void)({ const Value t120093 = P15_57648; ({ const Value t120094[] = {TX(7943), Value(0.5), TX(70), Value(0.9)}; invoke(t120093, NM(117), SITE(76984), t120094, uint32_t(4)); }); });
return undefined;
}
// kindsOf 18494
Value w8535(const Call& c) { Globals& G = *now_; (void)c;     Value i_57820 = c[0]; 
return ({ const Value t121229 = G.kinds_599; const Value t121230 = i_57820; Value t121228 = element(t121229, t121230); if (t121228.none()) { t121228 = ({ const Value t121231 = global(NM(50), SITE(77381)); ({ const Value t121232[] = {({ const Value t121238 = ({ const Value t121236 = ({ const Value t121234 = ({ const Value t121233 = element(G.KIND3_598, i_57820); truthy(t121233) ? t121233 : TX(2); }); ({ const Value t121235[] = {regex(TX(244), "")}; invoke(t121234, NM(20), SITE(77382), t121235, uint32_t(1)); }); }); ({ const Value t121237[] = {global(NM(332), SITE(77383))}; invoke(t121236, NM(70), SITE(77384), t121237, uint32_t(1)); }); }); ({ const Value t121239[] = {Value(function(w8536, "", 1, {i_57820}, 2))}; invoke(t121238, NM(16), SITE(77385), t121239, uint32_t(1)); }); })}; invoke(t121231, NM(1388), SITE(77386), t121232, uint32_t(1)); }); }); put(t121229, t121230, t121228); } t121228; });
}
// f3 20031
Value f8617(double g_58069, Value l_58065) { Globals& G = *now_; 
return ({ const Value t121680[] = {({ const Value t121682 = ({ const Value t121681[] = {call(l_58065, undefined, nullptr, uint32_t(0)), Value(g_58069)}; call(G.grown_658, undefined, t121681, uint32_t(2)); }); ({ const Value t121683[] = {Value(function(w8618, "", 1, {}, 2))}; invoke(t121682, NM(16), SITE(77655), t121683, uint32_t(1)); }); })}; call(G.over_645, undefined, t121680, uint32_t(1)); });
}
// at19 25405
Value f8707(Value i_58321, Value shut3_58315, Value a2_58314, Value n3_58316) { 
return (truthy(shut3_58315) ? element(a2_58314, Jmod(num(add(i_58321, n3_58316)), num(n3_58316))) : element(a2_58314, Jmax(0.0, Jmin((num(n3_58316) - 1.0), num(i_58321)))));
}
// function 25425
Value w8713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58344 = c[0]; 
Value a2_58345 = ({ const Value t122282[] = {s2_58344}; call(G.list_734, undefined, t122282, uint32_t(1)); }); Value m3_58346 = ({ const Value t122283[] = {a2_58345}; call(G.flip_736, undefined, t122283, uint32_t(1)); });
if (equal(element(element(a2_58345, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t122284 = m3_58346; invoke(t122284, NM(79), SITE(77966), nullptr, uint32_t(0)); });
}
return ({ const Value t122285[] = {({ Arr* t122286 = array(2); spread(t122286, m3_58346); spread(t122286, a2_58345); Value{t122286}; }), Value(false)}; call(G.curve_735, undefined, t122285, uint32_t(2)); });
}
// draw 26598
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58630 = c[0]; 
Value c2_58631 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t124750 = P15_58630; ({ const Value t124751[] = {({ const Value t124752[] = {TX(8650)}; call(G.half_737, undefined, t124752, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124750, NM(127), SITE(78770), t124751, uint32_t(4)); }); });
(void)({ const Value t124753 = P15_58630; ({ const Value t124754[] = {({ const Value t124755[] = {TX(8651)}; call(G.run2_740, undefined, t124755, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124753, NM(128), SITE(78771), t124754, uint32_t(4)); }); });
for (Walk t124756(listed({Value((-1.0)), Value(1.0)})); t124756.next();) { Value k_58632 = t124756.now();
{
Value q2_58633 = ({ const Value t124757[] = {Value(((num(k_58632) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t124757, uint32_t(5)); });
(void)({ const Value t124758 = P15_58630; ({ const Value t124759[] = {q2_58633, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124758, NM(116), SITE(78772), t124759, uint32_t(2)); }); });
(void)({ const Value t124760 = P15_58630; ({ const Value t124761[] = {q2_58633, Value(0.3), TX(129), Value(0.5)}; invoke(t124760, NM(117), SITE(78773), t124761, uint32_t(4)); }); });
(void)({ const Value t124762 = P15_58630; ({ const Value t124763[] = {({ const Value t124764[] = {Value((num(k_58632) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov4_741, undefined, t124764, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124762, NM(116), SITE(78774), t124763, uint32_t(2)); }); });
(void)({ const Value t124765 = P15_58630; ({ const Value t124766[] = {({ const Value t124767[] = {Value((num(k_58632) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov4_741, undefined, t124767, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124765, NM(116), SITE(78775), t124766, uint32_t(2)); }); });
}
}
(void)({ const Value t124768[] = {P15_58630, Value(19.0), Value(2.9), c2_58631}; call(G.rim_748, undefined, t124768, uint32_t(4)); });
(void)({ const Value t124769 = P15_58630; ({ const Value t124770[] = {({ const Value t124771[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov4_741, undefined, t124771, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t124769, NM(117), SITE(78776), t124770, uint32_t(4)); }); });
(void)({ const Value t124772 = P15_58630; ({ const Value t124773[] = {({ const Value t124774[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov4_741, undefined, t124774, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t124772, NM(127), SITE(78777), t124773, uint32_t(4)); }); });
return undefined;
}
// vent4 29815
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59430 = c[0]; Value x_59431 = c[1]; Value y_59432 = c[2]; Value w_59433 = c[3]; Value h4_59434 = c[4]; Value t129556 = c[5]; if (t129556.undef()) t129556 = Value(4.0); Value n3_59435 = t129556; Value t129557 = c[6]; if (t129557.undef()) t129557 = Value(0.0); Value up6_59436 = t129557; 
(void)({ const Value t129558 = P15_59430; ({ const Value t129559[] = {({ const Value t129560[] = {x_59431, y_59432, w_59433, h4_59434, Value(0.8)}; call(G.rr_837, undefined, t129560, uint32_t(5)); }), TX(70)}; invoke(t129558, NM(116), SITE(80601), t129559, uint32_t(2)); }); });
{ double i_59437 = 1.0;
for (; less(Value(i_59437), n3_59435, 2); (i_59437 = (i_59437 + 1.0))) {
(void)({ const Value t129562 = P15_59430; ({ const Value t129563[] = {glue({TX(89), add(x_59431, Value(0.9)), TX(1), add(y_59432, Value(({ double t129564 = (num(h4_59434) * i_59437); (t129564 / num(add(n3_59435, Value(1.0)))); }))), TX(69), Value((num(add(x_59431, w_59433)) - 0.9)), TX(1), add(y_59432, Value(({ double t129565 = (num(h4_59434) * i_59437); (t129565 / num(add(n3_59435, Value(1.0)))); })))}), Value(((num(h4_59434) / num(add(n3_59435, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t129562, NM(117), SITE(80602), t129563, uint32_t(4)); }); });
} }
if (truthy(up6_59436)) {
(void)({ const Value t129566 = P15_59430; ({ const Value t129567[] = {glue({TX(89), add(x_59431, Value((num(w_59433) / 2.0))), TX(1), add(y_59432, Value(0.5)), TX(69), add(x_59431, Value((num(w_59433) / 2.0))), TX(1), Value((num(add(y_59432, h4_59434)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t129566, NM(117), SITE(80603), t129567, uint32_t(4)); }); });
}
(void)({ const Value t129568 = P15_59430; ({ const Value t129569[] = {({ const Value t129570[] = {x_59431, y_59432, w_59433, h4_59434, Value(0.8)}; call(G.rr_837, undefined, t129570, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t129568, NM(117), SITE(80604), t129569, uint32_t(4)); }); });
return undefined;
}
// draw 30593
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59593 = c[0]; 
Value c2_59594 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_59595 = TX(9818);
(void)({ const Value t130959 = P15_59593; ({ const Value t130960[] = {d_59595, c2_59594}; invoke(t130959, NM(116), SITE(81126), t130960, uint32_t(2)); }); });
(void)({ const Value t130961 = P15_59593; ({ const Value t130962[] = {d_59595, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t130961, NM(127), SITE(81127), t130962, uint32_t(4)); }); });
(void)({ const Value t130963 = P15_59593; ({ const Value t130964[] = {d_59595, Value(0.4), TX(70), Value(0.8)}; invoke(t130963, NM(117), SITE(81128), t130964, uint32_t(4)); }); });
(void)({ const Value t130965 = P15_59593; ({ const Value t130966[] = {({ const Value t130967[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130967, uint32_t(3)); }), TX(70)}; invoke(t130965, NM(116), SITE(81129), t130966, uint32_t(2)); }); });
(void)({ const Value t130968 = P15_59593; ({ const Value t130969[] = {({ const Value t130970[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130970, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t130968, NM(117), SITE(81130), t130969, uint32_t(4)); }); });
(void)({ const Value t130971[] = {P15_59593, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim2_848, undefined, t130971, uint32_t(5)); });
(void)({ const Value t130972 = P15_59593; ({ const Value t130973[] = {({ const Value t130974[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130974, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t130972, NM(116), SITE(81131), t130973, uint32_t(2)); }); });
(void)({ const Value t130975 = P15_59593; ({ const Value t130976[] = {({ const Value t130977[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130977, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t130975, NM(127), SITE(81132), t130976, uint32_t(4)); }); });
(void)({ const Value t130978 = P15_59593; ({ const Value t130979[] = {({ const Value t130980[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130980, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130978, NM(117), SITE(81133), t130979, uint32_t(4)); }); });
return undefined;
}
// lens2 33159
Value w9063(const Call& c) { (void)c;     Value P15_60305 = c[0]; Value d_60306 = c[1]; Value y02_60307 = c[2]; Value y12_60308 = c[3]; 
return ({ const Value t135285 = P15_60305; ({ const Value t135286[] = {d_60306, y02_60307, y12_60308, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t135285, NM(135), SITE(82840), t135286, uint32_t(4)); }); });
}
// front 33246
Value w9065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60324 = c[0]; 
(void)({ const Value t135422 = P15_60324; ({ const Value t135423[] = {({ const Value t135424[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135424, uint32_t(4)); }), TX(70)}; invoke(t135422, NM(116), SITE(82887), t135423, uint32_t(2)); }); });
(void)({ const Value t135425 = P15_60324; ({ const Value t135426[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t135425, NM(150), SITE(82888), t135426, uint32_t(3)); }); });
(void)({ const Value t135427[] = {P15_60324, ({ const Value t135428[] = {G.E45f_895}; call(G.half_737, undefined, t135428, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint_744, undefined, t135427, uint32_t(6)); });
Value T6_60325 = ({ const Value t135429[] = {TX(10695)}; call(G.half_737, undefined, t135429, uint32_t(1)); });
(void)({ const Value t135430 = P15_60324; ({ const Value t135431[] = {T6_60325, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135430, NM(116), SITE(82889), t135431, uint32_t(2)); }); });
(void)({ const Value t135432 = P15_60324; ({ const Value t135433[] = {T6_60325, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t135432, NM(127), SITE(82890), t135433, uint32_t(4)); }); });
(void)({ const Value t135434[] = {P15_60324, ({ const Value t135435[] = {TX(10696)}; call(G.half_737, undefined, t135435, uint32_t(1)); }), ({ const Value t135436[] = {TX(10697)}; call(G.half_737, undefined, t135436, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane2_746, undefined, t135434, uint32_t(5)); });
(void)({ const Value t135437 = P15_60324; ({ const Value t135438[] = {({ const Value t135439[] = {TX(10698)}; call(G.run2_740, undefined, t135439, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135437, NM(117), SITE(82891), t135438, uint32_t(4)); }); });
(void)({ const Value t135440 = P15_60324; ({ const Value t135441[] = {({ const Value t135442[] = {TX(10699)}; call(G.half_737, undefined, t135442, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t135440, NM(127), SITE(82892), t135441, uint32_t(4)); }); });
(void)({ const Value t135443 = P15_60324; ({ const Value t135444[] = {({ const Value t135445[] = {TX(10700)}; call(G.run2_740, undefined, t135445, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135443, NM(117), SITE(82893), t135444, uint32_t(4)); }); });
Value O2_60326 = ({ const Value t135446[] = {TX(10701)}; call(G.shut_739, undefined, t135446, uint32_t(1)); });
(void)({ const Value t135447 = P15_60324; ({ const Value t135448[] = {O2_60326, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135447, NM(129), SITE(82894), t135448, uint32_t(2)); }); });
for (Walk t135449(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t135449.next();) { Value y_60330 = t135449.now();
(void)({ const Value t135450 = P15_60324; ({ const Value t135451[] = {glue({TX(7080), y_60330, TX(7341), Value(Jround((40.0 + ((num(y_60330) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t135450, NM(128), SITE(82895), t135451, uint32_t(4)); }); });
}
(void)({ const Value t135452 = P15_60324; ({ const Value t135453[] = {O2_60326, Value(0.5), TX(123), Value(0.8)}; invoke(t135452, NM(128), SITE(82896), t135453, uint32_t(4)); }); });
(void)({ const Value t135454 = P15_60324; ({ const Value t135455[] = {({ const Value t135456[] = {TX(10702)}; call(G.shut_739, undefined, t135456, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135454, NM(135), SITE(82897), t135455, uint32_t(4)); }); });
Value L5_60327 = ({ const Value t135457[] = {TX(10703)}; call(G.shut_739, undefined, t135457, uint32_t(1)); });
(void)({ const Value t135458 = P15_60324; ({ const Value t135459[] = {L5_60327, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t135458, NM(129), SITE(82898), t135459, uint32_t(2)); }); });
(void)({ const Value t135460 = P15_60324; ({ const Value t135461[] = {({ const Value t135462[] = {TX(10704)}; call(G.shut_739, undefined, t135462, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t135460, NM(135), SITE(82899), t135461, uint32_t(4)); }); });
(void)({ const Value t135463 = P15_60324; ({ const Value t135464[] = {({ const Value t135465[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov4_741, undefined, t135465, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135463, NM(129), SITE(82900), t135464, uint32_t(2)); }); });
(void)({ const Value t135466 = P15_60324; ({ const Value t135467[] = {TX(117), ({ const Value t135468[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov4_741, undefined, t135468, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t135466, NM(133), SITE(82901), t135467, uint32_t(3)); }); });
(void)({ const Value t135469 = P15_60324; ({ const Value t135470[] = {({ const Value t135471[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov4_741, undefined, t135471, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135469, NM(128), SITE(82902), t135470, uint32_t(4)); }); });
(void)({ const Value t135472 = P15_60324; ({ const Value t135473[] = {({ const Value t135474[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov4_741, undefined, t135474, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135472, NM(129), SITE(82903), t135473, uint32_t(2)); }); });
(void)({ const Value t135475 = P15_60324; ({ const Value t135476[] = {TX(364), ({ const Value t135477[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov4_741, undefined, t135477, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t135475, NM(133), SITE(82904), t135476, uint32_t(3)); }); });
(void)({ const Value t135478 = P15_60324; ({ const Value t135479[] = {({ const Value t135480[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov4_741, undefined, t135480, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135478, NM(128), SITE(82905), t135479, uint32_t(4)); }); });
(void)({ const Value t135481 = P15_60324; ({ const Value t135482[] = {TX(143), ({ const Value t135483[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t135483, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t135481, NM(133), SITE(82906), t135482, uint32_t(3)); }); });
(void)({ const Value t135484 = P15_60324; ({ const Value t135485[] = {L5_60327, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t135484, NM(135), SITE(82907), t135485, uint32_t(4)); }); });
(void)({ const Value t135486 = P15_60324; ({ const Value t135487[] = {L5_60327, Value(0.55), TX(123), Value(0.8)}; invoke(t135486, NM(128), SITE(82908), t135487, uint32_t(4)); }); });
Value e_60328 = ({ const Value t135488[] = {TX(10705)}; call(G.shut_739, undefined, t135488, uint32_t(1)); });
(void)({ const Value t135489 = P15_60324; ({ const Value t135490[] = {e_60328, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t135489, NM(129), SITE(82909), t135490, uint32_t(2)); }); });
(void)({ const Value t135491 = P15_60324; ({ const Value t135492[] = {TX(7020), ({ const Value t135493[] = {TX(10706)}; call(G.shut_739, undefined, t135493, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t135491, NM(133), SITE(82910), t135492, uint32_t(3)); }); });
(void)({ const Value t135494 = P15_60324; ({ const Value t135495[] = {e_60328, Value(0.4), TX(123), Value(0.7)}; invoke(t135494, NM(128), SITE(82911), t135495, uint32_t(4)); }); });
(void)({ const Value t135496 = P15_60324; ({ const Value t135497[] = {({ const Value t135498[] = {TX(10707)}; call(G.shut_739, undefined, t135498, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135496, NM(129), SITE(82912), t135497, uint32_t(2)); }); });
for (Walk t135499(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t135499.next();) { Value x_60331 = t135499.now();
(void)({ const Value t135500 = P15_60324; ({ const Value t135501[] = {glue({TX(89), x_60331, TX(10708)}), Value(0.7), TX(120), Value(0.9)}; invoke(t135500, NM(128), SITE(82913), t135501, uint32_t(4)); }); });
}
for (Walk t135502(listed({Value(33.0), Value(37.4)})); t135502.next();) { Value y_60332 = t135502.now();
(void)({ const Value t135503 = P15_60324; ({ const Value t135504[] = {glue({TX(10709), y_60332, TX(10710)}), Value(0.6), TX(120), Value(0.8)}; invoke(t135503, NM(128), SITE(82914), t135504, uint32_t(4)); }); });
}
Value G23_60329 = ({ const Value t135505[] = {TX(10711)}; call(G.half_737, undefined, t135505, uint32_t(1)); });
(void)({ const Value t135506 = P15_60324; ({ const Value t135507[] = {G23_60329, TX(70)}; invoke(t135506, NM(116), SITE(82915), t135507, uint32_t(2)); }); });
for (Walk t135508(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t135508.next();) { Value x_60333 = t135508.now();
{
(void)({ const Value t135509 = P15_60324; ({ const Value t135510[] = {glue({TX(89), x_60333, TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135509, NM(117), SITE(82916), t135510, uint32_t(4)); }); });
if (truthy(x_60333)) {
(void)({ const Value t135511 = P15_60324; ({ const Value t135512[] = {glue({TX(89), Value((-num(x_60333))), TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135511, NM(117), SITE(82917), t135512, uint32_t(4)); }); });
}
}
}
for (Walk t135513(listed({Value(27.4), Value(31.8), Value(36.2)})); t135513.next();) { Value y_60334 = t135513.now();
(void)({ const Value t135514 = P15_60324; ({ const Value t135515[] = {glue({TX(9636), y_60334, TX(10713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135514, NM(117), SITE(82918), t135515, uint32_t(4)); }); });
}
(void)({ const Value t135516 = P15_60324; ({ const Value t135517[] = {({ const Value t135518[] = {TX(10711)}; call(G.half_737, undefined, t135518, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t135516, NM(117), SITE(82919), t135517, uint32_t(4)); }); });
(void)({ const Value t135519 = P15_60324; ({ const Value t135520[] = {({ const Value t135521[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov4_741, undefined, t135521, uint32_t(3)); }), TX(70)}; invoke(t135519, NM(129), SITE(82920), t135520, uint32_t(2)); }); });
(void)({ const Value t135522 = P15_60324; ({ const Value t135523[] = {({ const Value t135524[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135524, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135522, NM(129), SITE(82921), t135523, uint32_t(2)); }); });
(void)({ const Value t135525 = P15_60324; ({ const Value t135526[] = {({ const Value t135527[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135527, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135525, NM(135), SITE(82922), t135526, uint32_t(4)); }); });
(void)({ const Value t135528 = P15_60324; ({ const Value t135529[] = {({ const Value t135530[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov4_741, undefined, t135530, uint32_t(3)); }), Value(0.4), TX(116), Value(0.7)}; invoke(t135528, NM(128), SITE(82923), t135529, uint32_t(4)); }); });
(void)({ const Value t135531 = P15_60324; ({ const Value t135532[] = {({ const Value t135533[] = {TX(10714)}; call(G.half_737, undefined, t135533, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t135531, NM(127), SITE(82924), t135532, uint32_t(4)); }); });
(void)({ const Value t135534 = P15_60324; ({ const Value t135535[] = {({ const Value t135536[] = {TX(10715)}; call(G.arch_738, undefined, t135536, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135534, NM(117), SITE(82925), t135535, uint32_t(4)); }); });
(void)({ const Value t135537 = P15_60324; ({ const Value t135538[] = {({ const Value t135539[] = {TX(10716)}; call(G.half_737, undefined, t135539, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135537, NM(116), SITE(82926), t135538, uint32_t(3)); }); });
(void)({ const Value t135540 = P15_60324; ({ const Value t135541[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t135540, NM(136), SITE(82927), t135541, uint32_t(4)); }); });
(void)({ const Value t135542 = P15_60324; ({ const Value t135543[] = {({ const Value t135544[] = {TX(10717)}; call(G.run2_740, undefined, t135544, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135542, NM(128), SITE(82928), t135543, uint32_t(4)); }); });
return undefined;
}
// rear 33715
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60400 = c[0]; 
(void)({ const Value t136354 = P15_60400; ({ const Value t136355[] = {({ const Value t136356[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box4_742, undefined, t136356, uint32_t(4)); }), TX(70)}; invoke(t136354, NM(116), SITE(83207), t136355, uint32_t(2)); }); });
(void)({ const Value t136357 = P15_60400; ({ const Value t136358[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t136357, NM(150), SITE(83208), t136358, uint32_t(3)); }); });
(void)({ const Value t136359[] = {P15_60400, ({ const Value t136360[] = {G.E48r_902}; call(G.half_737, undefined, t136360, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136359, uint32_t(6)); });
(void)({ const Value t136361[] = {P15_60400, ({ const Value t136362[] = {TX(10874)}; call(G.half_737, undefined, t136362, uint32_t(1)); }), ({ const Value t136363[] = {TX(10875)}; call(G.half_737, undefined, t136363, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane2_746, undefined, t136361, uint32_t(5)); });
for (Walk t136364(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t136364.next();) { Value y_60404 = t136364.now();
(void)({ const Value t136365 = P15_60400; ({ const Value t136366[] = {({ const Value t136367[] = {glue({TX(8485), add(y_60404, Value(0.5)), TX(67), Value((64.0 - ((num(y_60404) - 97.0) * 0.6))), TX(1), y_60404})}; call(G.arch_738, undefined, t136367, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136365, NM(117), SITE(83209), t136366, uint32_t(4)); }); });
}
(void)({ const Value t136368 = P15_60400; ({ const Value t136369[] = {({ const Value t136370[] = {TX(10876)}; call(G.run2_740, undefined, t136370, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136368, NM(117), SITE(83210), t136369, uint32_t(4)); }); });
(void)({ const Value t136371 = P15_60400; ({ const Value t136372[] = {({ const Value t136373[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136373, uint32_t(4)); }), TX(70)}; invoke(t136371, NM(116), SITE(83211), t136372, uint32_t(2)); }); });
Value B14_60401 = ({ const Value t136374[] = {TX(10877)}; call(G.half_737, undefined, t136374, uint32_t(1)); });
(void)({ const Value t136375 = P15_60400; ({ const Value t136376[] = {B14_60401, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136375, NM(116), SITE(83212), t136376, uint32_t(2)); }); });
(void)({ const Value t136377 = P15_60400; ({ const Value t136378[] = {B14_60401, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t136377, NM(127), SITE(83213), t136378, uint32_t(4)); }); });
(void)({ const Value t136379 = P15_60400; ({ const Value t136380[] = {({ const Value t136381[] = {TX(10878)}; call(G.arch_738, undefined, t136381, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136379, NM(117), SITE(83214), t136380, uint32_t(4)); }); });
(void)({ const Value t136382 = P15_60400; ({ const Value t136383[] = {({ const Value t136384[] = {TX(10879)}; call(G.half_737, undefined, t136384, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136382, NM(127), SITE(83215), t136383, uint32_t(4)); }); });
(void)({ const Value t136385 = P15_60400; ({ const Value t136386[] = {({ const Value t136387[] = {TX(10880)}; call(G.arch_738, undefined, t136387, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136385, NM(117), SITE(83216), t136386, uint32_t(4)); }); });
(void)({ const Value t136388 = P15_60400; ({ const Value t136389[] = {TX(10881), Value(0.4), TX(123), Value(0.7)}; invoke(t136388, NM(128), SITE(83217), t136389, uint32_t(4)); }); });
(void)({ const Value t136390 = P15_60400; ({ const Value t136391[] = {({ const Value t136392[] = {TX(10882)}; call(G.run2_740, undefined, t136392, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t136390, NM(128), SITE(83218), t136391, uint32_t(4)); }); });
(void)({ const Value t136393 = P15_60400; ({ const Value t136394[] = {({ const Value t136395[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov4_741, undefined, t136395, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136393, NM(116), SITE(83219), t136394, uint32_t(3)); }); });
Value L5_60402 = ({ const Value t136396[] = {TX(10883)}; call(G.shut_739, undefined, t136396, uint32_t(1)); });
(void)({ const Value t136397 = P15_60400; ({ const Value t136398[] = {L5_60402, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t136397, NM(129), SITE(83220), t136398, uint32_t(2)); }); });
(void)({ const Value t136399 = P15_60400; ({ const Value t136400[] = {TX(279), ({ const Value t136401[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box4_742, undefined, t136401, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136399, NM(133), SITE(83221), t136400, uint32_t(3)); }); });
(void)({ const Value t136402 = P15_60400; ({ const Value t136403[] = {TX(144), ({ const Value t136404[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box4_742, undefined, t136404, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t136402, NM(133), SITE(83222), t136403, uint32_t(3)); }); });
(void)({ const Value t136405 = P15_60400; ({ const Value t136406[] = {TX(143), ({ const Value t136407[] = {TX(10884)}; call(G.shut_739, undefined, t136407, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t136405, NM(133), SITE(83223), t136406, uint32_t(3)); }); });
(void)({ const Value t136408 = P15_60400; ({ const Value t136409[] = {TX(60), ({ const Value t136410[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box4_742, undefined, t136410, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136408, NM(133), SITE(83224), t136409, uint32_t(3)); }); });
(void)({ const Value t136411 = P15_60400; ({ const Value t136412[] = {TX(60), ({ const Value t136413[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box4_742, undefined, t136413, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136411, NM(133), SITE(83225), t136412, uint32_t(3)); }); });
(void)({ const Value t136414 = P15_60400; ({ const Value t136415[] = {TX(279), ({ const Value t136416[] = {TX(10885)}; call(G.shut_739, undefined, t136416, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136414, NM(133), SITE(83226), t136415, uint32_t(3)); }); });
(void)({ const Value t136417 = P15_60400; ({ const Value t136418[] = {L5_60402, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t136417, NM(135), SITE(83227), t136418, uint32_t(4)); }); });
{ double y_60405 = 61.6;
for (; (y_60405 < 75.0); (void)(y_60405 = (y_60405 + 1.7))) {
(void)({ const Value t136420 = P15_60400; ({ const Value t136421[] = {glue({TX(10505), Value(y_60405), TX(10886)}), Value(0.18), TX(70), Value(0.35)}; invoke(t136420, NM(128), SITE(83228), t136421, uint32_t(4)); }); });
} }
(void)({ const Value t136422 = P15_60400; ({ const Value t136423[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t136422, NM(136), SITE(83229), t136423, uint32_t(4)); }); });
for (Walk t136424(listed({Value(51.4), Value(53.4), Value(55.4)})); t136424.next();) { Value y_60406 = t136424.now();
(void)({ const Value t136425 = P15_60400; ({ const Value t136426[] = {({ const Value t136427[] = {glue({TX(8485), y_60406, TX(10887), y_60406})}; call(G.arch_738, undefined, t136427, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136425, NM(117), SITE(83230), t136426, uint32_t(4)); }); });
}
(void)({ const Value t136428 = P15_60400; ({ const Value t136429[] = {({ const Value t136430[] = {TX(10888)}; call(G.half_737, undefined, t136430, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t136428, NM(127), SITE(83231), t136429, uint32_t(4)); }); });
Value R6_60403 = ({ const Value t136431[] = {TX(10889)}; call(G.half_737, undefined, t136431, uint32_t(1)); });
(void)({ const Value t136432 = P15_60400; ({ const Value t136433[] = {R6_60403, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136432, NM(116), SITE(83232), t136433, uint32_t(2)); }); });
(void)({ const Value t136434 = P15_60400; ({ const Value t136435[] = {R6_60403, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t136434, NM(127), SITE(83233), t136435, uint32_t(4)); }); });
(void)({ const Value t136436 = P15_60400; ({ const Value t136437[] = {({ const Value t136438[] = {TX(10890)}; call(G.half_737, undefined, t136438, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t136436, NM(127), SITE(83234), t136437, uint32_t(4)); }); });
(void)({ const Value t136439 = P15_60400; ({ const Value t136440[] = {({ const Value t136441[] = {TX(10891)}; call(G.half_737, undefined, t136441, uint32_t(1)); }), TX(70)}; invoke(t136439, NM(116), SITE(83235), t136440, uint32_t(2)); }); });
(void)({ const Value t136442 = P15_60400; ({ const Value t136443[] = {({ const Value t136444[] = {TX(10892)}; call(G.half_737, undefined, t136444, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136442, NM(127), SITE(83236), t136443, uint32_t(4)); }); });
(void)({ const Value t136445 = P15_60400; ({ const Value t136446[] = {({ const Value t136447[] = {TX(10893)}; call(G.run2_740, undefined, t136447, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136445, NM(128), SITE(83237), t136446, uint32_t(4)); }); });
(void)({ const Value t136448 = P15_60400; ({ const Value t136449[] = {({ const Value t136450[] = {TX(10894)}; call(G.shut_739, undefined, t136450, uint32_t(1)); }), TX(70)}; invoke(t136448, NM(116), SITE(83238), t136449, uint32_t(2)); }); });
(void)({ const Value t136451 = P15_60400; ({ const Value t136452[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t136451, NM(153), SITE(83239), t136452, uint32_t(5)); }); });
(void)({ const Value t136453 = P15_60400; ({ const Value t136454[] = {({ const Value t136455[] = {TX(10895)}; call(G.run2_740, undefined, t136455, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136453, NM(128), SITE(83240), t136454, uint32_t(4)); }); });
return undefined;
}
// front 34121
Value w9097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60496 = c[0]; 
(void)({ const Value t137193 = P15_60496; ({ const Value t137194[] = {({ const Value t137195[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t137195, uint32_t(4)); }), TX(70)}; invoke(t137193, NM(116), SITE(83484), t137194, uint32_t(2)); }); });
(void)({ const Value t137196 = P15_60496; ({ const Value t137197[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t137196, NM(150), SITE(83485), t137197, uint32_t(3)); }); });
(void)({ const Value t137198[] = {P15_60496, ({ const Value t137199[] = {G.E52f_907}; call(G.half_737, undefined, t137199, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint_744, undefined, t137198, uint32_t(6)); });
(void)({ const Value t137200[] = {P15_60496, ({ const Value t137201[] = {TX(11017)}; call(G.half_737, undefined, t137201, uint32_t(1)); }), ({ const Value t137202[] = {TX(11018)}; call(G.half_737, undefined, t137202, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane2_746, undefined, t137200, uint32_t(5)); });
(void)({ const Value t137203 = P15_60496; ({ const Value t137204[] = {({ const Value t137205[] = {TX(11019)}; call(G.run2_740, undefined, t137205, uint32_t(1)); }), Value(1.3), TX(70), Value(0.95)}; invoke(t137203, NM(117), SITE(83486), t137204, uint32_t(4)); }); });
(void)({ const Value t137206 = P15_60496; ({ const Value t137207[] = {({ const Value t137208[] = {TX(11020)}; call(G.run2_740, undefined, t137208, uint32_t(1)); }), Value(0.9), TX(70), Value(0.95)}; invoke(t137206, NM(117), SITE(83487), t137207, uint32_t(4)); }); });
(void)({ const Value t137209 = P15_60496; ({ const Value t137210[] = {({ const Value t137211[] = {TX(11021)}; call(G.half_737, undefined, t137211, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t137209, NM(127), SITE(83488), t137210, uint32_t(4)); }); });
(void)({ const Value t137212 = P15_60496; ({ const Value t137213[] = {({ const Value t137214[] = {TX(11022)}; call(G.half_737, undefined, t137214, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137212, NM(127), SITE(83489), t137213, uint32_t(4)); }); });
(void)({ const Value t137215 = P15_60496; ({ const Value t137216[] = {({ const Value t137217[] = {TX(11023)}; call(G.run2_740, undefined, t137217, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t137215, NM(128), SITE(83490), t137216, uint32_t(4)); }); });
(void)({ const Value t137218 = P15_60496; ({ const Value t137219[] = {({ const Value t137220[] = {TX(11024)}; call(G.shut_739, undefined, t137220, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137218, NM(135), SITE(83491), t137219, uint32_t(4)); }); });
(void)({ const Value t137221 = P15_60496; ({ const Value t137222[] = {({ const Value t137223[] = {TX(11025)}; call(G.run2_740, undefined, t137223, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t137221, NM(128), SITE(83492), t137222, uint32_t(4)); }); });
(void)({ const Value t137224 = P15_60496; ({ const Value t137225[] = {({ const Value t137226[] = {TX(11026)}; call(G.run2_740, undefined, t137226, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t137224, NM(117), SITE(83493), t137225, uint32_t(4)); }); });
Value D11_60497 = ({ const Value t137227[] = {TX(11027)}; call(G.shut_739, undefined, t137227, uint32_t(1)); });
if (truthy(({ const Value t137228[] = {P15_60496}; call(G.LIT2_752, undefined, t137228, uint32_t(1)); }))) {
{
(void)({ const Value t137229 = P15_60496; ({ const Value t137230[] = {D11_60497, TX(70)}; invoke(t137229, NM(129), SITE(83494), t137230, uint32_t(2)); }); });
(void)({ const Value t137231 = P15_60496; ({ const Value t137232[] = {({ const Value t137233[] = {TX(11028)}; call(G.shut_739, undefined, t137233, uint32_t(1)); })}; invoke(t137231, NM(129), SITE(83495), t137232, uint32_t(1)); }); });
(void)({ const Value t137234 = P15_60496; ({ const Value t137235[] = {({ const Value t137236[] = {TX(11028)}; call(G.shut_739, undefined, t137236, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137234, NM(128), SITE(83496), t137235, uint32_t(4)); }); });
(void)({ const Value t137237 = P15_60496; ({ const Value t137238[] = {({ const Value t137239[] = {TX(11029)}; call(G.shut_739, undefined, t137239, uint32_t(1)); }), TX(70)}; invoke(t137237, NM(129), SITE(83497), t137238, uint32_t(2)); }); });
for (Walk t137240(listed({Value(56.6), Value(72.0)})); t137240.next();) { Value x_60502 = t137240.now();
{
(void)({ const Value t137241 = P15_60496; ({ const Value t137242[] = {({ const Value t137243[] = {x_60502, Value(73.2), Value(5.0)}; call(G.ov4_741, undefined, t137243, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137241, NM(129), SITE(83498), t137242, uint32_t(2)); }); });
(void)({ const Value t137244 = P15_60496; ({ const Value t137245[] = {TX(117), ({ const Value t137246[] = {x_60502, Value(73.2), Value(4.3)}; call(G.ov4_741, undefined, t137246, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137244, NM(133), SITE(83499), t137245, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t137247 = P15_60496; ({ const Value t137248[] = {D11_60497, Value(0.45), TX(123), Value(0.85)}; invoke(t137247, NM(128), SITE(83500), t137248, uint32_t(4)); }); });
(void)({ const Value t137249 = P15_60496; ({ const Value t137250[] = {D11_60497, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137249, NM(135), SITE(83501), t137250, uint32_t(4)); }); });
}
}
Value L5_60498 = ({ const Value t137251[] = {TX(11030)}; call(G.shut_739, undefined, t137251, uint32_t(1)); });
(void)({ const Value t137252 = P15_60496; ({ const Value t137253[] = {L5_60498, TX(70)}; invoke(t137252, NM(129), SITE(83502), t137253, uint32_t(2)); }); });
Value G23_60499 = ({ const Value t137254[] = {TX(11031)}; call(G.shut_739, undefined, t137254, uint32_t(1)); });
(void)({ const Value t137255 = P15_60496; ({ const Value t137256[] = {G23_60499, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t137255, NM(129), SITE(83503), t137256, uint32_t(2)); }); });
(void)({ const Value t137257 = P15_60496; ({ const Value t137258[] = {TX(7020), ({ const Value t137259[] = {TX(11032)}; call(G.shut_739, undefined, t137259, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t137257, NM(133), SITE(83504), t137258, uint32_t(3)); }); });
(void)({ const Value t137260 = P15_60496; ({ const Value t137261[] = {TX(143), ({ const Value t137262[] = {TX(11033)}; call(G.shut_739, undefined, t137262, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t137260, NM(133), SITE(83505), t137261, uint32_t(3)); }); });
{ double x_60503 = 53.0;
for (; (x_60503 < 80.0); (void)(x_60503 = (x_60503 + 2.2))) {
(void)({ const Value t137264 = P15_60496; ({ const Value t137265[] = {glue({TX(89), Value(x_60503), TX(11034)}), Value(0.22), TX(70), Value(0.25)}; invoke(t137264, NM(128), SITE(83506), t137265, uint32_t(4)); }); });
} }
(void)({ const Value t137266 = P15_60496; ({ const Value t137267[] = {G23_60499, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t137266, NM(135), SITE(83507), t137267, uint32_t(4)); }); });
Value N8_60500 = ({ const Value t137268[] = {TX(11035)}; call(G.half_737, undefined, t137268, uint32_t(1)); });
(void)({ const Value t137269 = P15_60496; ({ const Value t137270[] = {N8_60500, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137269, NM(127), SITE(83508), t137270, uint32_t(4)); }); });
(void)({ const Value t137271 = P15_60496; ({ const Value t137272[] = {({ const Value t137273[] = {TX(11036)}; call(G.half_737, undefined, t137273, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137271, NM(117), SITE(83509), t137272, uint32_t(4)); }); });
(void)({ const Value t137274 = P15_60496; ({ const Value t137275[] = {({ const Value t137276[] = {TX(11037)}; call(G.half_737, undefined, t137276, uint32_t(1)); }), TX(1974)}; invoke(t137274, NM(116), SITE(83510), t137275, uint32_t(2)); }); });
(void)({ const Value t137277 = P15_60496; ({ const Value t137278[] = {({ const Value t137279[] = {TX(11037)}; call(G.half_737, undefined, t137279, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137277, NM(127), SITE(83511), t137278, uint32_t(4)); }); });
(void)({ const Value t137280 = P15_60496; ({ const Value t137281[] = {({ const Value t137282[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t137282, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137280, NM(129), SITE(83512), t137281, uint32_t(2)); }); });
{ double x_60504 = 7.0;
for (; (x_60504 < 31.0); (void)(x_60504 = (x_60504 + 2.0))) {
(void)({ const Value t137284 = P15_60496; ({ const Value t137285[] = {glue({TX(89), Value(x_60504), TX(11038)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t137284, NM(128), SITE(83513), t137285, uint32_t(4)); }); });
} }
(void)({ const Value t137286 = P15_60496; ({ const Value t137287[] = {({ const Value t137288[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t137288, uint32_t(5)); }), Value(0.5), TX(120), Value(0.7)}; invoke(t137286, NM(128), SITE(83514), t137287, uint32_t(4)); }); });
(void)({ const Value t137289 = P15_60496; ({ const Value t137290[] = {({ const Value t137291[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t137291, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t137289, NM(129), SITE(83515), t137290, uint32_t(2)); }); });
(void)({ const Value t137292 = P15_60496; ({ const Value t137293[] = {TX(1801), ({ const Value t137294[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t137294, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t137292, NM(133), SITE(83516), t137293, uint32_t(3)); }); });
Value lip_60501 = ({ const Value t137295[] = {TX(11039)}; call(G.half_737, undefined, t137295, uint32_t(1)); });
(void)({ const Value t137296 = P15_60496; ({ const Value t137297[] = {lip_60501}; invoke(t137296, NM(116), SITE(83517), t137297, uint32_t(1)); }); });
(void)({ const Value t137298 = P15_60496; ({ const Value t137299[] = {lip_60501, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t137298, NM(127), SITE(83518), t137299, uint32_t(4)); }); });
(void)({ const Value t137300 = P15_60496; ({ const Value t137301[] = {({ const Value t137302[] = {TX(11040)}; call(G.half_737, undefined, t137302, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137300, NM(117), SITE(83519), t137301, uint32_t(4)); }); });
(void)({ const Value t137303 = P15_60496; ({ const Value t137304[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t137303, NM(136), SITE(83520), t137304, uint32_t(4)); }); });
(void)({ const Value t137305 = P15_60496; ({ const Value t137306[] = {({ const Value t137307[] = {TX(11041)}; call(G.shut_739, undefined, t137307, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t137305, NM(135), SITE(83521), t137306, uint32_t(4)); }); });
(void)({ const Value t137308 = P15_60496; ({ const Value t137309[] = {({ const Value t137310[] = {TX(11042)}; call(G.run2_740, undefined, t137310, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t137308, NM(128), SITE(83522), t137309, uint32_t(4)); }); });
return undefined;
}
// hole3 35079
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60782 = c[0]; Value pts3_60783 = c[1]; Value t138974 = c[2]; if (t138974.undef()) t138974 = Value(object()); Value o_60784 = t138974; 
Value d_60785 = glue({TX(89), ({ const Value t138977 = ({ const Value t138975 = pts3_60783; ({ const Value t138976[] = {Value(function(w9142, "", 1, {}, 2))}; invoke(t138975, NM(16), SITE(84131), t138976, uint32_t(1)); }); }); ({ const Value t138978[] = {TX(69)}; invoke(t138977, NM(17), SITE(84132), t138978, uint32_t(1)); }); }), TX(91)}); Value ys_60786 = ({ const Value t138979 = pts3_60783; ({ const Value t138980[] = {Value(function(w9143, "", 1, {}, 2))}; invoke(t138979, NM(16), SITE(84133), t138980, uint32_t(1)); }); }); double y02_60787 = num(({ const Value t138981 = global(NM(14), SITE(84134)); ({ Arr* t138982 = array(1); spread(t138982, ys_60786); const Value t138982r = invoke(t138981, NM(134), SITE(84135), t138982->a, uint32_t(t138982->n)); keep(t138982); t138982r; }); })); double y12_60788 = num(({ const Value t138983 = global(NM(14), SITE(84136)); ({ Arr* t138984 = array(1); spread(t138984, ys_60786); const Value t138984r = invoke(t138983, NM(130), SITE(84137), t138984->a, uint32_t(t138984->n)); keep(t138984); t138984r; }); })); bool both2_60789 = !truthy(get(o_60784, NM(764), SITE(84138))); Value rim4_60790 = (truthy(({ const Value t138985[] = {P15_60782}; call(G.pale_927, undefined, t138985, uint32_t(1)); })) ? listed({TX(70), Value(0.2)}) : listed({TX(92), Value(0.19)})); Value L5_60791 = (both2_60789 ? TX(7381) : TX(2564));
(void)({ const Value t138986 = P15_60782; const Value t138987 = element(t138986, L5_60791); ({ Arr* t138988 = array(3); t138988->push(d_60785); t138988->push(({ const Value t138989 = get(o_60784, NM(2897), SITE(84139)); !t138989.none() ? t138989 : Value(1.7); })); spread(t138988, rim4_60790); const Value t138988r = call(t138987, t138986, t138988->a, uint32_t(t138988->n)); keep(t138988); t138988r; }); });
(void)({ const Value t138990 = P15_60782; const Value t138991 = element(t138990, (both2_60789 ? TX(8891) : TX(199))); ({ const Value t138992[] = {d_60785, Value(y02_60787), Value(y12_60788), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t138993 = get(o_60784, NM(568), SITE(84140)); !t138993.none() ? t138993 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1974), Value(1.0)})})}; call(t138991, t138990, t138992, uint32_t(4)); }); });
(void)({ const Value t138994 = P15_60782; const Value t138995 = element(t138994, L5_60791); ({ const Value t138996[] = {d_60785, Value(0.3), TX(123), Value(0.7)}; call(t138995, t138994, t138996, uint32_t(4)); }); });


if (truthy(get(o_60784, NM(1070), SITE(84141)))) {
{
double w_60809 = (((y12_60788 - y02_60787) / num(get(o_60784, NM(1070), SITE(84142)))) * 0.46);
(void)f9145(get(o_60784, NM(1070), SITE(84143)), w_60809, TX(281), 1.0, 0.0, y02_60787, y12_60788, P15_60782, L5_60791, pts3_60783);
(void)f9145(get(o_60784, NM(1070), SITE(84144)), (w_60809 * 0.34), TX(113), 0.8, (w_60809 * 0.3), y02_60787, y12_60788, P15_60782, L5_60791, pts3_60783);
}
}
if (truthy(get(o_60784, NM(1400), SITE(84145)))) {
{
(void)f9145(Value(Jround(((y12_60788 - y02_60787) / num(get(o_60784, NM(1400), SITE(84146)))))), 0.3, TX(128), 0.34, 0.0, y02_60787, y12_60788, P15_60782, L5_60791, pts3_60783);
Value xs_60810 = ({ const Value t138997 = pts3_60783; ({ const Value t138998[] = {Value(function(w9146, "", 1, {}, 2))}; invoke(t138997, NM(16), SITE(84147), t138998, uint32_t(1)); }); }); double x02_60811 = num(({ const Value t138999 = global(NM(14), SITE(84148)); ({ Arr* t139000 = array(1); spread(t139000, xs_60810); const Value t139000r = invoke(t138999, NM(134), SITE(84149), t139000->a, uint32_t(t139000->n)); keep(t139000); t139000r; }); })); double n3_60812 = Jround(({ double t139003 = (num(({ const Value t139001 = global(NM(14), SITE(84150)); ({ Arr* t139002 = array(1); spread(t139002, xs_60810); const Value t139002r = invoke(t139001, NM(130), SITE(84151), t139002->a, uint32_t(t139002->n)); keep(t139002); t139002r; }); })) - x02_60811); (t139003 / num(get(o_60784, NM(1400), SITE(84152)))); }));
{ double i_60814 = 1.0;
for (; (i_60814 < n3_60812); (i_60814 = (i_60814 + 1.0))) {
{
double x_60815 = (x02_60811 + ({ double t139005 = i_60814; (t139005 * num(get(o_60784, NM(1400), SITE(84153)))); }));
Value a2_60816 = null; Value b_60817 = null;
{ double y_60818 = (y02_60787 + 0.3);
for (; (y_60818 < y12_60788); (void)(y_60818 = (y_60818 + 0.6))) {
{
Value c2_60819 = f9144(y_60818, pts3_60783);
if (truthy(({ const Value t139008 = ({ const Value t139007 = c2_60819; !truthy(t139007) ? t139007 : Value(less(element(c2_60819, 0.0), Value(x_60815), 0)); }); !truthy(t139008) ? t139008 : Value(less(element(c2_60819, 1.0), Value(x_60815), 1)); }))) {
{
(void)({ Value t139009 = a2_60816; if (t139009.none()) { t139009 = Value(y_60818); a2_60816 = t139009; } t139009; });
(void)(b_60817 = Value(y_60818));
}
}
}
} }
if ((!equal(a2_60816, null) && ({ Value t139010 = b_60817; less(t139010, a2_60816, 1); }))) {
(void)({ const Value t139011 = P15_60782; const Value t139012 = element(t139011, L5_60791); ({ const Value t139013[] = {glue({TX(89), ({ const Value t139014[] = {Value(x_60815)}; call(G.N3_922, undefined, t139014, uint32_t(1)); }), TX(1), ({ const Value t139015[] = {a2_60816}; call(G.N3_922, undefined, t139015, uint32_t(1)); }), TX(69), ({ const Value t139016[] = {Value(x_60815)}; call(G.N3_922, undefined, t139016, uint32_t(1)); }), TX(1), ({ const Value t139017[] = {b_60817}; call(G.N3_922, undefined, t139017, uint32_t(1)); })}), Value(0.3), TX(128), Value(0.34)}; call(t139012, t139011, t139013, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// door 36174
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61512 = c[0]; 
(void)({ const Value t140749 = D11_61512; ({ const Value t140750[] = {TX(11392), Value(0.45), TX(70), Value(0.7)}; invoke(t140749, NM(117), SITE(84722), t140750, uint32_t(4)); }); });
Value I2_61513 = TX(11393);
(void)({ const Value t140751 = D11_61512; ({ const Value t140752[] = {I2_61513, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t140751, NM(116), SITE(84723), t140752, uint32_t(2)); }); });
(void)({ const Value t140753 = D11_61512; ({ const Value t140754[] = {I2_61513, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140753, NM(127), SITE(84724), t140754, uint32_t(2)); }); });
for (Walk t140755(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t140755.next();) { Value h4_61514 = t140755.now();
(void)({ const Value t140756 = D11_61512; ({ const Value t140757[] = {listed({listed({Value(25.0), h4_61514}), listed({Value(70.0), h4_61514})}), Value(0.35), TX(70), Value(0.45)}; invoke(t140756, NM(117), SITE(84725), t140757, uint32_t(4)); }); });
}
(void)({ const Value t140758 = D11_61512; ({ const Value t140759[] = {I2_61513, Value(0.4), TX(70), Value(0.7)}; invoke(t140758, NM(48), SITE(84726), t140759, uint32_t(4)); }); });
(void)({ const Value t140760 = D11_61512; ({ const Value t140761[] = {({ const Value t140762 = D11_61512; ({ const Value t140763[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140762, NM(488), SITE(84727), t140763, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140760, NM(116), SITE(84728), t140761, uint32_t(2)); }); });
(void)({ const Value t140764 = D11_61512; ({ const Value t140765[] = {({ const Value t140766 = D11_61512; ({ const Value t140767[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140766, NM(488), SITE(84729), t140767, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t140764, NM(48), SITE(84730), t140765, uint32_t(4)); }); });
(void)({ const Value t140768 = D11_61512; ({ const Value t140769[] = {({ const Value t140770 = D11_61512; ({ const Value t140771[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t140770, NM(488), SITE(84731), t140771, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t140768, NM(116), SITE(84732), t140769, uint32_t(4)); }); });
(void)({ const Value t140772 = D11_61512; ({ const Value t140773[] = {TX(11394), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t140772, NM(116), SITE(84733), t140773, uint32_t(4)); }); });
(void)({ const Value t140774 = D11_61512; ({ const Value t140775[] = {TX(11395), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t140774, NM(117), SITE(84734), t140775, uint32_t(5)); }); });
(void)({ const Value t140776[] = {D11_61512, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_956, undefined, t140776, uint32_t(4)); });
return undefined;
}
// to 37691
Value w9389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61872 = c[0]; 
double d_61873 = (num(t_61872) - num(({ const Value t142399 = get(self, NM(174), SITE(85586)); !t142399.none() ? t142399 : t_61872; })));
(void)({ const Value t142400 = t_61872; set(self, NM(174), t142400, SITE(85587)); t142400; });
(void)({ const double t142401 = (((d_61873 > 0.0) && (d_61873 < 0.3)) ? d_61873 : 0.0); set(self, NM(2649), Value(t142401), SITE(85588)); t142401; });
({ const Value t142402 = self; const Value t142404 = get(t142402, NM(126), SITE(85589)); const double t142405 = (num(t142404) + 1.0); set(t142402, NM(126), Value(t142405), SITE(85590)); t142405; });
if (less(get(get(self, NM(302), SITE(85591)), NM(111), SITE(85592)), Value(400.0), 1)) {
(void)({ const Value t142406 = get(self, NM(302), SITE(85593)); invoke(t142406, NM(478), SITE(85594), nullptr, uint32_t(0)); });
}
return self;
}
// function 39648
Value w9508(const Call& c) { (void)c;   const double X_62495 = num(c.fn->held_()[0]);  Value q2_62497 = c[0]; 
return Value(((equal(get(q2_62497, NM(83), SITE(86628)), TX(486)) && (X_62495 > (num(get(q2_62497, NM(103), SITE(86629))) - 40.0))) && less(Value(X_62495), add(get(q2_62497, NM(101), SITE(86630)), Value(40.0)), 0)));
}
// blocks 40446
Value w9571(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62816 = c[0]; Value l_62817 = c[1]; Value T6_62818 = c[2]; 
Value p_62819 = element(l_62817, 0.0); Value P15_62820 = f419(K2_62816, made(SHAPE(76), {get(p_62819, NM(7), SITE(87024)), get(p_62819, NM(8), SITE(87025)), get(T6_62818, NM(302), SITE(87026)), ({ const Value t144543[] = {K2_62816, get(T6_62818, NM(522), SITE(87027))}; call(G.matAt_1150, undefined, t144543, uint32_t(2)); }), get(T6_62818, NM(190), SITE(87028)), get(T6_62818, NM(61), SITE(87029))}), undefined); Value k_62821 = ({ const Value t144544 = T6_62818; ({ const Value t144545[] = {Value(4.0)}; invoke(t144544, NM(61), SITE(87030), t144545, uint32_t(1)); }); }); Value church3_62822 = ({ const bool t144547 = !truthy(get(K2_62816, NM(1727), SITE(87031))); !t144547 ? Value(t144547) : ({ const Value t144546[] = {K2_62816, get(T6_62818, NM(522), SITE(87032)), get(T6_62818, NM(127), SITE(87033)), Value(104.0)}; call(G.kindAt_1142, undefined, t144546, uint32_t(4)); }); });
if (truthy(church3_62822)) {
(void)({ const Value t144548[] = {P15_62820, church3_62822, Value(104.0), get(T6_62818, NM(61), SITE(87034)), Value(double(i32(num(get(T6_62818, NM(127), SITE(87035)))) & i32(511.0)))}; call(G.paintChurch_1140, undefined, t144548, uint32_t(5)); });
} else {
if (less(k_62821, Value(0.1), 0)) {
{
(void)({ const Value t144549 = P15_62820; ({ const Value t144550[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t144549, NM(488), SITE(87036), t144550, uint32_t(5)); }); });
(void)({ const Value t144551 = P15_62820; ({ const Value t144552[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T6_62818, NM(127), SITE(87037)))) & i32(511.0))), made(SHAPE(1520), {Value(0.92)})}; invoke(t144551, NM(495), SITE(87038), t144552, uint32_t(10)); }); });
(void)({ const Value t144553 = P15_62820; ({ const Value t144554[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t144553, NM(133), SITE(87039), t144554, uint32_t(4)); }); });
}
} else {
{ Box* e_62823 = box(Value(0.0));
for (bool t144555 = false;; t144555 = true) { if (t144555) { e_62823 = box(e_62823->v); (e_62823->v = Value((num(e_62823->v) + 1.0)));
 } if (!less(e_62823->v, Value(4.0), 0)) break;
{
double a2_62825 = (num(e_62823->v) * 24.0); double H7_62826 = (17.0 + (7.0 * num(f9572(1.0, T6_62818, e_62823)))); Value q2_62827 = ({ Value t144556 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t144556, double(i32((num(f9572(2.0, T6_62818, e_62823)) * 4.0)) | i32(0.0))); });
(void)({ const Value t144557 = P15_62820; ({ const Value t144558[] = {Value(a2_62825), Value((-3.0)), Value(23.6), Value((H7_62826 + 3.0)), q2_62827}; invoke(t144557, NM(488), SITE(87040), t144558, uint32_t(5)); }); });
if (less(f9572(3.0, T6_62818, e_62823), Value(0.6), 0)) {
(void)({ const Value t144559 = P15_62820; ({ const Value t144560[] = {listed({listed({Value((a2_62825 - 0.4)), Value(H7_62826)}), listed({Value((a2_62825 + 3.0)), Value((H7_62826 + 5.0))}), listed({Value((a2_62825 + 20.6)), Value((H7_62826 + 5.0))}), listed({Value((a2_62825 + 24.0)), Value(H7_62826)})}), ({ const Value t144561 = P15_62820; ({ const Value t144562[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t144561, NM(491), SITE(87041), t144562, uint32_t(1)); }); })}; invoke(t144559, NM(487), SITE(87042), t144560, uint32_t(2)); }); });
}
(void)({ const Value t144563 = P15_62820; ({ const Value t144564[] = {Value((a2_62825 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H7_62826 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t144565 = (num(get(T6_62818, NM(127), SITE(87043))) * 5.0); add(Value(t144565), e_62823->v); }))) & i32(1023.0)))}; invoke(t144563, NM(495), SITE(87044), t144564, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// people 40488
Value w9583(const Call& c) { (void)c;     Value K2_62857 = c[0]; Value i_62858 = c[1]; Value z_62859 = c[2]; Value l_62860 = c[3]; 
if (less(get(get(K2_62857, NM(207), SITE(87092)), NM(577), SITE(87093)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t144604(l_62860); t144604.next();) { const Value t144605 = listOf(t144604.now()); Value a2_62861 = element(t144605, 0.0); Value o_62862 = element(t144605, 1.0); Value t144606 = element(t144605, 2.0); if (t144606.undef()) t144606 = Value(0.0); Value e_62863 = t144606;
(void)({ const Value t144607 = K2_62857; ({ const Value t144608[] = {add(get(i_62858, NM(103), SITE(87094)), a2_62861), z_62859, ({ Obj* t144609 = object(3); copyInto(t144609, ({ const Value t144610 = K2_62857; ({ const Value t144611[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t144612 = get(i_62858, NM(516), SITE(87095)); add(t144612, Value((num(a2_62861) * 7.0))); }))) | i32(0.0))), e_62863))) & i32(4095.0)))}; invoke(t144610, NM(578), SITE(87096), t144611, uint32_t(1)); }); })); t144609->put(NM(370), Value((truthy(double(i32(num(a2_62861)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t144609, o_62862); Value{t144609}; })}; invoke(t144607, NM(579), SITE(87097), t144608, uint32_t(3)); }); });
}
return undefined;
}
// ec 40953
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value p_63123 = c[0]; 
return ({ const Value t145303[] = {Value((Jround((num(p_63123) * 168.6)) * 10.0)), TX(1)}; call(G.dots_1192, undefined, t145303, uint32_t(2)); });
}
// alps 41140
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value i_63181 = c[0]; 
return (equal(get(i_63181, NM(256), SITE(87594)), TX(525)) ? TX(2) : ({ const Value t145392 = ({ const Value t145391[] = {i_63181, listed({listed({TX(11664), G.PASS_1232}), listed({TX(2300), G.SUNNY_1233})})}; call(G.second3_1240, undefined, t145391, uint32_t(2)); }); truthy(t145392) ? t145392 : TX(2); }));
}
// function 42224
Value w9808(const Call& c) { (void)c;     Value p_63829 = c[0]; 
return element(p_63829, 0.0);
}
// LEAFY 45831
Value w10051(const Call& c) { (void)c;     Value r4_65594 = c[0]; 
return (less(r4_65594, Value(0.55), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_65594, Value(0.72), 0) ? listed({TX(11728), Value(8.0), Value(15.0)}) : (less(r4_65594, Value(0.84), 0) ? listed({TX(1982), Value(14.0), Value(22.0)}) : listed({TX(24), Value(1.5), Value(4.0)}))));
}
// winter 45833
Value w10054(const Call& c) { (void)c;     Value e_65597 = c[0]; 
return Value(less(get(e_65597, NM(559), SITE(92048)), Value(0.4), 1));
}
// species 47428
Value w10165(const Call& c) { (void)c;     Value r4_66155 = c[0]; 
return (less(r4_66155, Value(0.85), 0) ? listed({TX(499), Value(9.0), Value(22.0)}) : listed({TX(24), Value(1.0), Value(2.5)}));
}
// far8 48830
Value w10221(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_66323 = c.fn->held_()[0]; const Value X_66315 = c.fn->held_()[1]; const Value side8_66316 = c.fn->held_()[2];  Value z_66330 = c[0]; 
return Value((num(H7_66323) - num(({ const Value t153897 = self; ({ const Value t153898[] = {X_66315, z_66330, side8_66316}; invoke(t153897, NM(611), SITE(93138), t153898, uint32_t(3)); }); }))));
}
// kerb 48895
Value w10237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66398 = c[0]; Value side8_66399 = c[1]; 
Value w_66400 = get(self, NM(4), SITE(93183)); Value c2_66401 = ({ const Value t153999 = w_66400; ({ const Value t154000[] = {X_66398}; invoke(t153999, NM(455), SITE(93184), t154000, uint32_t(1)); }); });
if (truthy(({ const Value t154004 = ({ const Value t154003 = ({ const Value t154002 = ({ const Value t154001 = get(w_66400, NM(457), SITE(93185)); truthy(t154001) ? t154001 : get(self, NM(548), SITE(93186)); }); truthy(t154002) ? t154002 : Value(!truthy(get(get(c2_66401, NM(329), SITE(93187)), NM(462), SITE(93188)))); }); truthy(t154003) ? t154003 : Value(((num(X_66398) - num(get(c2_66401, NM(461), SITE(93189)))) < 420.0)); }); truthy(t154004) ? t154004 : Value(((num(get(c2_66401, NM(101), SITE(93190))) - num(X_66398)) < 420.0)); }))) {
return Value(false);
}
Value q2_66402 = ({ const Value t154005 = w_66400; ({ const Value t154006[] = {X_66398}; invoke(t154005, NM(661), SITE(93191), t154006, uint32_t(1)); }); });
if (less(get(q2_66402, NM(740), SITE(93192)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t154007(({ const Value t154008 = w_66400; ({ const Value t154009[] = {Value((num(X_66398) - 300.0)), add(X_66398, Value(300.0))}; invoke(t154008, NM(100), SITE(93193), t154009, uint32_t(2)); }); })); t154007.next();) { Value i_66403 = t154007.now();
if (((((equal(get(i_66403, NM(83), SITE(93194)), TX(616)) && (std::fabs((num(get(i_66403, NM(103), SITE(93195))) - num(X_66398))) < 55.0)) || ((equal(get(i_66403, NM(83), SITE(93196)), TX(54)) || equal(get(i_66403, NM(83), SITE(93197)), TX(55))) && ({ double t154010 = std::fabs((num(get(i_66403, NM(103), SITE(93198))) - num(X_66398))); less(Value(t154010), add(get(G.STOP_1423, NM(123), SITE(93199)), Value(45.0)), 0); }))) || (((equal(get(i_66403, NM(83), SITE(93200)), TX(592)) || equal(get(i_66403, NM(83), SITE(93201)), TX(61))) && less(X_66398, Value((num(get(i_66403, NM(103), SITE(93202))) - 40.0)), 1)) && less(X_66398, add(get(i_66403, NM(101), SITE(93203)), Value(40.0)), 0))) || (((equal(get(i_66403, NM(83), SITE(93204)), TX(587)) && less(get(i_66403, NM(522), SITE(93205)), Value(62.0), 0)) && less(side8_66399, Value(0.0), 0)) && (std::fabs((num(get(i_66403, NM(103), SITE(93206))) - num(X_66398))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 49614
Value w10303(const Call& c) { (void)c;     Value i_66748 = c[0]; 
return Value(equal(get(i_66748, NM(83), SITE(93698)), TX(616)));
}
// walk 50366
Value w10380(const Call& c) { (void)c;     Value o_67156 = c[0]; 
return Value((equal(get(o_67156, NM(152), SITE(94093)), TX(2166)) ? 2.0 : 4.0));
}
// function 50607
Value w10395(const Call& c) { (void)c;     const Value t155384 = listOf(c[0]); Value x_67184 = element(t155384, 0.0); Value y_67185 = element(t155384, 1.0); Value z_67186 = element(t155384, 2.0); Value floor9_67187 = element(t155384, 3.0); Value foot8_67188 = element(t155384, 4.0); Value i_67189 = c[1]; 
return made(SHAPE(1616), {f185(made(SHAPE(1614), {listed({x_67184, add(y_67185, Value(9.0))}), Value((truthy(double(i32(num(i_67189)) & i32(1.0))) ? (-2.0) : (-7.0))), Value((truthy(double(i32(num(i_67189)) & i32(1.0))) ? 6.0 : 0.0)), listed({add(x_67184, Value(27.0)), add(y_67185, Value(24.0)), Value((truthy(double(i32(num(i_67189)) & i32(1.0))) ? 12.0 : 8.0))}), listed({foot8_67188, floor9_67187, Value(11.0)}), Value(0.5), Value(3.5)})), null, z_67186});
}
// farm 50822
Value w10429(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1682, NM(2963), SITE(94186)), get(G.TOW_1683, NM(2964), SITE(94187))});
}
// skis 50851
Value w10433(const Call& c) { (void)c;     Value c2_67263 = c[0]; Value a2_67264 = c[1]; Value b_67265 = c[2]; Value y_67266 = c[3]; 
for (Walk t155538(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t155538.next();) { const Value t155539 = listOf(t155538.now()); Value u_67267 = element(t155539, 0.0); Value d_67268 = element(t155539, 1.0);
{
(void)({ const Value t155540 = c2_67263; ({ const Value t155541[] = {add(Value((num(a2_67264) - 0.1)), d_67268), add(add(y_67266, Value(0.1)), u_67267)}; invoke(t155540, NM(326), SITE(94192), t155541, uint32_t(2)); }); });
(void)({ const Value t155542 = c2_67263; ({ const Value t155543[] = {Value((num(add(b_67265, Value(0.25))) - num(d_67268))), add(add(y_67266, Value(0.1)), u_67267)}; invoke(t155542, NM(276), SITE(94193), t155543, uint32_t(2)); }); });
(void)({ const Value t155544 = c2_67263; ({ const Value t155545[] = {Value((num(add(b_67265, Value(0.4))) - num(d_67268))), add(add(y_67266, Value(0.1)), u_67267), Value((num(add(b_67265, Value(0.46))) - num(d_67268))), add(add(y_67266, Value(0.2)), u_67267)}; invoke(t155544, NM(327), SITE(94194), t155545, uint32_t(4)); }); });
}
}
(void)({ const Value t155546 = c2_67263; ({ const Value t155547[] = {add(a2_67264, Value(0.3)), y_67266}; invoke(t155546, NM(326), SITE(94195), t155547, uint32_t(2)); }); });
(void)({ const Value t155548 = c2_67263; ({ const Value t155549[] = {add(a2_67264, Value(0.3)), add(y_67266, Value(0.26))}; invoke(t155548, NM(276), SITE(94196), t155549, uint32_t(2)); }); });
(void)({ const Value t155550 = c2_67263; ({ const Value t155551[] = {Value((num(b_67265) - 0.2)), y_67266}; invoke(t155550, NM(326), SITE(94197), t155551, uint32_t(2)); }); });
(void)({ const Value t155552 = c2_67263; ({ const Value t155553[] = {Value((num(b_67265) - 0.2)), add(y_67266, Value(0.26))}; invoke(t155552, NM(276), SITE(94198), t155553, uint32_t(2)); }); });
return undefined;
}
// function 52137
Value w10510(const Call& c) { (void)c;   const Value s2_67555 = c.fn->held_()[0];  Value o_67573 = c[0]; 
return Value((less(get(o_67573, NM(103), SITE(95094)), s2_67555, 0) && ({ Value t156441 = get(o_67573, NM(103), SITE(95095)); less(t156441, Value((num(s2_67555) - 130.0)), 1); })));
}
// reach9 52245
double f10528(Value o_67647, Value T6_67640) { 
return std::fabs(({ Value t156636 = get(o_67647, NM(103), SITE(95272)); (num(t156636) - num(get(T6_67640, NM(103), SITE(95273)))); }));
}
// carries 53605
Value w10673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68339 = c[0]; Value v_68340 = c[1]; 
Value T6_68341 = get(self, NM(807), SITE(96842)); Value q2_68342 = get(T6_68341, NM(707), SITE(96843));
(void)({ const Value t158217 = null; set(self, NM(2989), t158217, SITE(96844)); t158217; });
if (((!less(v_68340, Value(0.3), 1) || !truthy(get(self, NM(459), SITE(96845)))) || !truthy(get(self, NM(3030), SITE(96846))))) {
return undefined;
}
double home2_68343 = (num(({ Value t158218 = get(q2_68342, NM(126), SITE(96847)); add(t158218, get(q2_68342, NM(302), SITE(96848))); })) - 1.0);
if (less(get(T6_68341, NM(143), SITE(96849)), Value((home2_68343 + 0.12)), 0)) {
{
if (truthy(({ const Value t158219 = self; ({ const Value t158220[] = {s2_68339, Value((10.0 + (num(v_68340) * 4.6))), Value((home2_68343 + ({ double t158221 = G.SLIM_1814; Jmax(t158221, num(get(self, NM(62), SITE(96850)))); })))}; invoke(t158219, NM(101), SITE(96851), t158220, uint32_t(3)); }); }))) {
{
(void)({ const bool t158222 = false; set(self, NM(3030), Value(t158222), SITE(96852)); t158222; });
(void)({ const double t158226 = ({ Value t158225 = get(self, NM(152), SITE(96853)); Jmin(num(t158225), (num(({ const Value t158223 = self; ({ const Value t158224[] = {s2_68339, v_68340}; invoke(t158223, NM(1893), SITE(96854), t158224, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t158226), SITE(96855)); t158226; });
}
}
return undefined;
}
}
Value E2_68344 = ((({ Value t158230 = get(T6_68341, NM(507), SITE(96857)); (num(t158230) - num(({ const Value t158229 = get(self, NM(3047), SITE(96858)); !t158229.none() ? t158229 : Value((-9.0)); }))); }) < 0.5) ? made(SHAPE(1661), {Value(0.0)}) : ({ const Value t158227 = self; ({ const Value t158228[] = {s2_68339, Value((10.0 + (num(v_68340) * 4.6)))}; invoke(t158227, NM(101), SITE(96856), t158228, uint32_t(2)); }); }));
if (!truthy(E2_68344)) {
return undefined;
}
double m3_68345 = Jmax(0.1, (num(get(T6_68341, NM(143), SITE(96859))) - home2_68343)); double need3_68346 = ((m3_68345 / Jmax(0.12, Jmin(1.45, (num(v_68340) * 0.11)))) + 0.6); double wait_68347 = (((num(get(E2_68344, NM(473), SITE(96860))) / num(v_68340)) - need3_68346) - 0.3); Value go4_68348 = ((wait_68347 <= 0.0) ? Value(!truthy(({ const Value t158231 = self; ({ const Value t158232[] = {s2_68339, v_68340, Value(home2_68343), Value(0.0), Value(Jmin(0.7, (need3_68346 * 0.6)))}; invoke(t158231, NM(3048), SITE(96861), t158232, uint32_t(5)); }); }))) : ({ const Value t158237 = ({ const Value t158233 = self; ({ const Value t158234[] = {s2_68339, v_68340, Value(home2_68343), Value((wait_68347 - 0.1)), Value((wait_68347 + need3_68346))}; invoke(t158233, NM(3048), SITE(96862), t158234, uint32_t(5)); }); }); !truthy(t158237) ? t158237 : Value(!truthy(({ const Value t158235 = self; ({ const Value t158236[] = {s2_68339, v_68340, Value(home2_68343), Value(0.0), Value((need3_68346 + 0.3))}; invoke(t158235, NM(3048), SITE(96863), t158236, uint32_t(5)); }); }))); }));
if (!truthy(go4_68348)) {
{
(void)({ const double t158238 = Jmax(0.0, wait_68347); set(self, NM(2989), Value(t158238), SITE(96864)); t158238; });
return undefined;
}
}
(void)({ const bool t158239 = false; set(self, NM(3030), Value(t158239), SITE(96865)); t158239; });
(void)({ const double t158242 = (num(({ const Value t158240 = self; ({ const Value t158241[] = {s2_68339, v_68340}; invoke(t158240, NM(1893), SITE(96866), t158241, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t158242), SITE(96867)); t158242; });
(void)({ const bool t158243 = true; set(self, NM(2077), Value(t158243), SITE(96868)); t158243; });
(void)({ Value t158246 = get(self, NM(1973), SITE(96871)); ({ const Value t158245 = add(({ const Value t158244 = get(get(self, NM(1973), SITE(96869)), NM(3049), SITE(96870)); truthy(t158244) ? t158244 : Value(0.0); }), Value(1.0)); set(t158246, NM(3049), t158245, SITE(96872)); t158245; }); });
return undefined;
}
// bake 56799
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value key7_69591 = c[0]; Value w_69592 = c[1]; Value h4_69593 = c[2]; Value at19_69594 = c[3]; 
Value q2_69595 = ({ const Value t162382 = G.have2_1896; ({ const Value t162383[] = {key7_69591}; invoke(t162382, NM(75), SITE(101627), t162383, uint32_t(1)); }); });
if (truthy(q2_69595)) {
return q2_69595;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value cv_69596 = ({ const Value t162384 = global(NM(5), SITE(101628)); ({ const Value t162385[] = {TX(19)}; invoke(t162384, NM(41), SITE(101629), t162385, uint32_t(1)); }); });
(void)({ const Value t162386 = w_69592; set(cv_69596, NM(29), t162386, SITE(101630)); t162386; });
(void)({ const Value t162387 = h4_69593; set(cv_69596, NM(42), t162387, SITE(101631)); t162387; });
Value x_69597 = ({ const Value t162388 = cv_69596; ({ const Value t162389[] = {TX(20)}; invoke(t162388, NM(43), SITE(101632), t162389, uint32_t(1)); }); }); Value im_69598 = ({ Value t162391; t162391 = ({ const Value t162392 = x_69597; const Value t162393 = get(t162392, NM(887), SITE(101633)); if (t162393.none()) goto L162390; ({ const Value t162394[] = {w_69592, h4_69593}; call(t162393, t162392, t162394, uint32_t(2)); }); }); L162390: t162391; });
if (!truthy(({ Value t162396; t162396 = ({ const Value t162397 = im_69598; if (t162397.none()) goto L162395; get(t162397, NM(235), SITE(101634)); }); L162395: t162396; }))) {
return null;
}
{ double j_69599 = 0.0; double o_69600 = 0.0;
for (; less(Value(j_69599), h4_69593, 0); (j_69599 = (j_69599 + 1.0))) {
{ double i_69601 = 0.0;
for (; less(Value(i_69601), w_69592, 0); (i_69601 = (i_69601 + 1.0)), (void)(o_69600 = (o_69600 + 4.0))) {
{
Value l_69602 = ({ const Value t162400[] = {Value(i_69601), Value(j_69599)}; call(at19_69594, undefined, t162400, uint32_t(2)); });
{ double n3_69603 = 0.0;
for (; (n3_69603 < 3.0); (n3_69603 = (n3_69603 + 1.0))) {
(void)({ Value t162406 = get(im_69598, NM(235), SITE(101635)); double t162407 = ({ double t162404 = o_69600; (t162404 + n3_69603); }); ({ const double t162405 = (255.0 * num(({ const Value t162402[] = {Value((num(l_69602) * num(({ Value t162403 = G.l__1898; element(t162403, n3_69603); }))))}; call(G.clamp4_264, undefined, t162402, uint32_t(1)); }))); put(t162406, Value(t162407), Value(t162405)); t162405; }); });
} }
(void)({ Value t162409 = get(im_69598, NM(235), SITE(101636)); ({ const double t162408 = 255.0; put(t162409, Value((o_69600 + 3.0)), Value(t162408)); t162408; }); });
}
} }
} }
(void)({ const Value t162410 = x_69597; ({ const Value t162411[] = {im_69598, Value(0.0), Value(0.0)}; invoke(t162410, NM(243), SITE(101637), t162411, uint32_t(3)); }); });
(void)({ const Value t162412 = G.have2_1896; ({ const Value t162413[] = {key7_69591, cv_69596}; invoke(t162412, NM(76), SITE(101638), t162413, uint32_t(2)); }); });
if (({ Value t162414 = get(G.have2_1896, NM(111), SITE(101639)); less(t162414, Value(G.KEEP5_1890), 1); })) {
(void)({ const Value t162415 = G.have2_1896; ({ const Value t162416[] = {get(({ const Value t162418 = ({ const Value t162417 = G.have2_1896; invoke(t162417, NM(112), SITE(101640), nullptr, uint32_t(0)); }); invoke(t162418, NM(113), SITE(101641), nullptr, uint32_t(0)); }), NM(114), SITE(101642))}; invoke(t162415, NM(115), SITE(101643), t162416, uint32_t(1)); }); });
}
return cv_69596;
}
// bite 57293
Value w10954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70027 = c[0]; Value l_70028 = c[1]; Value d_70029 = c[2]; Value side8_70030 = c[3]; Value near14_70031 = c[4]; Value far8_70032 = c[5]; Value j_70033 = c[6]; Value u_70034 = c[7]; Value put7_70035 = c[8]; 
if (truthy(({ const bool t163186 = less(side8_70030, Value(0.0), 1); !t163186 ? Value(t163186) : ({ const Value t163184 = get(({ const Value t163182 = self; ({ const Value t163183[] = {Value(((num(j_70033) * G.CELL8_1903) + 1.0))}; invoke(t163182, NM(1485), SITE(101971), t163183, uint32_t(1)); }); }), NM(1159), SITE(101972)); ({ const Value t163185[] = {Value(function(w10955, "", 1, {X_70027, l_70028}, 2))}; invoke(t163184, NM(73), SITE(101973), t163185, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_70036 = ({ const Value t163187[] = {Value(5.0), ({ const Value t163188[] = {Value((num(l_70028) / 0.5))}; call(G.round7_1911, undefined, t163188, uint32_t(1)); })}; call(G.max3_1913, undefined, t163187, uint32_t(2)); }); Value out10_70037 = Value(array()); Value back6_70038 = Value(array()); Value id_70039 = ({ const Value t163189[] = {Value((num(u_70034) * 9999.0))}; call(G.floor_1910, undefined, t163189, uint32_t(1)); });
{ double i_70041 = 0.0;
for (; less(Value(i_70041), n3_70036, 2); (i_70041 = (i_70041 + 1.0))) {
{
Value s2_70042 = add(X_70027, Value(((num(l_70028) * i_70041) / num(n3_70036)))); Value e_70043 = (less(side8_70030, Value(0.0), 1) ? Value((num(({ const Value t163191[] = {s2_70042}; call(near14_70031, undefined, t163191, uint32_t(1)); })) - 0.02)) : add(({ const Value t163192[] = {s2_70042}; call(far8_70032, undefined, t163192, uint32_t(1)); }), Value(0.02))); double k_70044 = ({ double t163199 = (Jpow(num(({ const Value t163193[] = {Value(((M_PI * i_70041) / num(n3_70036)))}; call(G.sin3_1915, undefined, t163193, uint32_t(1)); })), 0.6) * num(d_70029)); (t163199 * ({ double t163198 = (0.5 + (0.35 * num(({ const Value t163194 = self; ({ const Value t163195[] = {Value(206.0), add(id_70039, j_70033), Value(i_70041)}; invoke(t163194, NM(140), SITE(101974), t163195, uint32_t(3)); }); })))); (t163198 + (0.6 * num(({ const Value t163196 = self; ({ const Value t163197[] = {Value(206.0), add(id_70039, j_70033), Value(double(i32(i_70041) >> (u32(2.0) & 31)))}; invoke(t163196, NM(140), SITE(101975), t163197, uint32_t(3)); }); })))); })); });
(void)({ const Value t163200 = out10_70037; ({ const Value t163201[] = {listed({s2_70042, e_70043})}; invoke(t163200, NM(2), SITE(101976), t163201, uint32_t(1)); }); });
if (truthy(({ const double t163202 = i_70041; !truthy(t163202) ? Value(t163202) : Value(less(Value(i_70041), n3_70036, 0)); }))) {
(void)({ const Value t163203 = back6_70038; ({ const Value t163204[] = {listed({s2_70042, add(e_70043, Value((num(side8_70030) * k_70044)))})}; invoke(t163203, NM(1190), SITE(101977), t163204, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163205[] = {({ Arr* t163206 = array(2); spread(t163206, out10_70037); spread(t163206, back6_70038); Value{t163206}; })}; call(put7_70035, undefined, t163205, uint32_t(1)); });
return undefined;
}
// scratch 57612
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value t_70302 = c[0]; 
return made(SHAPE(1734), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t163669[] = {Value((num(t_70302) * 13.0))}; call(G.sin4_1932, undefined, t163669, uint32_t(1)); })))))}), G.E_1946, Value(0.12), Value(0.02)});
}
// grow 60576
Value w11147(const Call& c) { (void)c;     Value l_70511 = c[0]; Value k_70512 = c[1]; Value x_70513 = c[2]; Value y_70514 = c[3]; 
return ({ const Value t164000 = l_70511; ({ const Value t164001[] = {Value(function(w11148, "", 1, {x_70513, k_70512, y_70514}, 2))}; invoke(t164000, NM(16), SITE(102204), t164001, uint32_t(1)); }); });
}
// function 63235
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value a2_71123 = c[0]; 
return made(SHAPE(1759), {({ const Value t165917[] = {get(a2_71123, NM(103), SITE(103380)), Value((30.0 - num(get(a2_71123, NM(522), SITE(103381))))), Value(0.4), Value(0.4)}; call(G.box8_1759, undefined, t165917, uint32_t(4)); }), Value(true), get(a2_71123, NM(60), SITE(103382))});
}
// function 64112
Value w11371(const Call& c) { (void)c;   const Value S44_71420 = c.fn->held_()[0]; const Value X_71425 = c.fn->held_()[1];  Value a2_71429 = c[0]; Value i_71430 = c[1]; 
return ({ const Value t167150 = a2_71429; ({ const Value t167151[] = {({ Value t167152 = get(S44_71420, NM(7), SITE(104536)); add(t167152, element(X_71425, i_71430)); }), ({ Value t167153 = get(S44_71420, NM(522), SITE(104537)); add(t167153, Value((less(i_71430, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t167150, NM(1136), SITE(104538), t167151, uint32_t(2)); }); });
}
// group3 65299
Value w11381(const Call& c) { (void)c;     Value S44_71450 = c[0]; Value who3_71451 = c[1]; Value n3_71452 = c[2]; Value t167192 = c[3]; if (t167192.undef()) t167192 = TX(13); Value from4_71453 = t167192; Value t167193 = c[4]; if (t167193.undef()) t167193 = Value(0.9); Value gap3_71454 = t167193; 
return ({ const Value t167194 = global(NM(122), SITE(104567)); ({ const Value t167195[] = {made(SHAPE(6), {n3_71452}), Value(function(w11382, "", 2, {S44_71450, who3_71451, from4_71453, gap3_71454}, 2))}; invoke(t167194, NM(123), SITE(104568), t167195, uint32_t(2)); }); });
}
// function 68714
Value w11461(const Call& c) { (void)c;     Value a2_71677 = c[0]; 
return ({ const Value t168690 = a2_71677; ({ const Value t168691[] = {Value(1.0)}; invoke(t168690, NM(143), SITE(105643), t168691, uint32_t(1)); }); });
}
// through 69863
static Sleeper g11517(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_71862 = c[0]; 
const Value t169611 = self; needObject(t169611); Value S44_71863 = get(t169611, NM(863), SITE(106320)); Value D11_71864 = get(get(get(self, NM(1093), SITE(106321)), NM(1145), SITE(106322)), NM(1083), SITE(106323)); Value X_71865 = add(D11_71864, Value(((Jmod(num(get(self, NM(80), SITE(106324))), 3.0) - 1.0) * 0.22))); Value step5_71866 = Value(function(w11518, "step5", 2, {}, 0)); Value R6_71867 = get(get(self, NM(1093), SITE(106325)), NM(647), SITE(106326));
if (!truthy(into2_71862)) {
{
(void)({ const bool t169612 = false; set(self, NM(638), Value(t169612), SITE(106327)); t169612; });
(void)({ const double t169613 = 1.0; set(self, NM(1193), Value(t169613), SITE(106328)); t169613; });
(void)({ const Value t169614 = X_71865; set(self, NM(7), t169614, SITE(106329)); t169614; });
(void)({ const double t169615 = 25.5; set(self, NM(522), Value(t169615), SITE(106330)); t169615; });
(void)({ const Value t169616 = self; invoke(t169616, NM(757), SITE(106331), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t169617 = S44_71863; ({ const Value t169618[] = {Value(2.6)}; invoke(t169617, NM(859), SITE(106332), t169618, uint32_t(1)); }); })});
}
}
(void)({ const double t169619 = 2.0; set(self, NM(1193), Value(t169619), SITE(106333)); t169619; });
(void)(co_await Each{({ const Value t169620 = S44_71863; ({ const Value t169621[] = {Value(function(w11519, "", 0, {R6_71867}, 2)), Value(4.0)}; invoke(t169620, NM(1151), SITE(106334), t169621, uint32_t(2)); }); })});
if (truthy(into2_71862)) {
{
(void)(co_await Each{({ const Value t169622[] = {self, Value(25.5)}; call(step5_71866, undefined, t169622, uint32_t(2)); })});
(void)({ const double t169623 = 1.0; set(self, NM(1193), Value(t169623), SITE(106335)); t169623; });
(void)({ const Value t169624 = X_71865; set(self, NM(7), t169624, SITE(106336)); t169624; });
(void)({ const double t169625 = 1.0; set(self, NM(370), Value(t169625), SITE(106337)); t169625; });
(void)(co_await Each{({ const Value t169626 = S44_71863; ({ const Value t169627[] = {Value(function(w11520, "", 0, {R6_71867}, 2)), Value(6.0)}; invoke(t169626, NM(1151), SITE(106338), t169627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169628 = S44_71863; ({ const Value t169629[] = {Value(2.6)}; invoke(t169628, NM(859), SITE(106339), t169629, uint32_t(1)); }); })});
(void)({ const bool t169630 = true; set(self, NM(638), Value(t169630), SITE(106340)); t169630; });
(void)({ const Value t169631 = D11_71864; set(self, NM(7), t169631, SITE(106341)); t169631; });
(void)({ const Value t169632 = get(G.IN_2080, NM(149), SITE(106342)); set(self, NM(522), t169632, SITE(106343)); t169632; });
}
} else {
(void)(co_await Each{({ const Value t169633[] = {self, Value(24.35)}; call(step5_71866, undefined, t169633, uint32_t(2)); })});
}
(void)({ const double t169634 = 0.0; set(self, NM(1193), Value(t169634), SITE(106344)); t169634; });
co_return undefined;
}
Value w11517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stories 70524
Value w11600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t170575 = lengthOf(({ const Value t170571 = get(self, NM(3166), SITE(107213)); ({ const Value t170572[] = {Value(function(w11601, "", 1, {}, 2))}; invoke(t170571, NM(70), SITE(107214), t170572, uint32_t(1)); }); }), SITE(107215)); add(t170575, lengthOf(({ const Value t170573 = get(get(self, NM(1524), SITE(107216)), NM(117), SITE(107217)); ({ const Value t170574[] = {Value(function(w11602, "", 1, {}, 2))}; invoke(t170573, NM(70), SITE(107218), t170574, uint32_t(1)); }); }), SITE(107219))); });
}
// clear 70530
Value w11604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t170580(({ Arr* t170581 = array(1); spread(t170581, get(self, NM(3166), SITE(107227))); Value{t170581}; })); t170580.next();) { Value S44_72126 = t170580.now();
(void)({ const Value t170582 = self; ({ const Value t170583[] = {S44_72126}; invoke(t170582, NM(101), SITE(107228), t170583, uint32_t(1)); }); });
}
(void)({ const Value t170585 = ({ const Value t170584 = null; set(self, NM(647), t170584, SITE(107229)); t170584; }); set(self, NM(3168), t170585, SITE(107230)); t170585; });
(void)({ const Value t170586 = Value(array()); set(self, NM(12), t170586, SITE(107231)); t170586; });
(void)({ const Value t170587 = get(self, NM(3163), SITE(107232)); invoke(t170587, NM(478), SITE(107233), nullptr, uint32_t(0)); });
(void)({ const double t170588 = 0.0; set(get(self, NM(143), SITE(107234)), NM(82), Value(t170588), SITE(107235)); t170588; });
return undefined;
}
// function 70796
Value w11660(const Call& c) { (void)c;     Value a2_72335 = c[0]; 
return ({ const Value t171095 = ({ const Value t171094 = get(a2_72335, NM(1193), SITE(107688)); !truthy(t171094) ? t171094 : Value(!truthy(get(a2_72335, NM(1144), SITE(107689)))); }); !truthy(t171095) ? t171095 : Value(less(get(a2_72335, NM(522), SITE(107690)), Value(24.95), 1)); });
}
// wheel3 70939
Value w11687(const Call& c) { (void)c;     Value P15_72409 = c[0]; Value t_72410 = c[1]; Value x_72411 = c[2]; Value r4_72412 = c[3]; Value t171252 = c[4]; if (t171252.undef()) t171252 = TX(896); Value col_72413 = t171252; 
(void)({ const Value t171253 = P15_72409; ({ const Value t171254[] = {x_72411, r4_72412, r4_72412, ({ const Value t171255[] = {col_72413}; call(t_72410, undefined, t171255, uint32_t(1)); })}; invoke(t171253, NM(349), SITE(107820), t171254, uint32_t(4)); }); });
(void)({ const Value t171256 = P15_72409; ({ const Value t171257[] = {x_72411, r4_72412, Value((num(r4_72412) * 0.55)), ({ const Value t171258[] = {TX(655)}; call(t_72410, undefined, t171258, uint32_t(1)); }), Value(false)}; invoke(t171256, NM(349), SITE(107821), t171257, uint32_t(5)); }); });
return undefined;
}
// blanket 71061
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72576 = c[0]; Value a2_72577 = c[1]; Value x_72578 = c[2]; Value y_72579 = c[3]; Value m3_72580 = c[4]; Value t_72581 = c[5]; 
Value P15_72582 = ({ const Value t171466[] = {K2_72576, a2_72577, x_72578, y_72579, m3_72580}; call(G.pen2_2236, undefined, t171466, uint32_t(5)); });
(void)({ const Value t171467 = P15_72582; ({ const Value t171468[] = {Value(0.0), Value(0.01), ({ const Value t171469 = get(a2_72577, NM(111), SITE(107909)); truthy(t171469) ? t171469 : Value(1.1); }), Value(0.055), ({ const Value t171470[] = {({ const Value t171471 = get(a2_72577, NM(792), SITE(107910)); truthy(t171471) ? t171471 : TX(1669); })}; call(t_72581, undefined, t171470, uint32_t(1)); })}; invoke(t171467, NM(490), SITE(107911), t171468, uint32_t(5)); }); });
return undefined;
}
// function 71409
Value w11756(const Call& c) { (void)c;     Value q2_72959 = c[0]; Value r4_72960 = c[1]; 
return add(q2_72959, element(r4_72960, 1.0));
}
// hoist 72947
Value w11851(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_2455;
}
// hook 73497
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73600 = c[0]; Value seed2_73601 = c[1]; Value ph_73602 = c[2]; 
Value r4_73603 = ({ const Value t173499[] = {seed2_73601, Value(19.0)}; call(G.dice3_2294, undefined, t173499, uint32_t(2)); }); Value l_73604 = Value(array()); double n3_73605 = Jround(((num(W9_73600) * 1.6) + 1.5)); double d_73606 = ({ call(r4_73603, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_73607 = 0.0;
for (; (i_73607 < n3_73605); (i_73607 = (i_73607 + 1.0))) {
{
Value L5_73608 = ({ const Value t173501[] = {Value(0.5), Value(1.05)}; call(r4_73603, undefined, t173501, uint32_t(2)); }); double hx7_73609 = (num(W9_73600) * (0.1 + ((0.62 * num(({ double t173503 = i_73607; add(Value(t173503), ({ const Value t173502[] = {Value(0.1), Value(0.9)}; call(r4_73603, undefined, t173502, uint32_t(2)); })); }))) / n3_73605)));
(void)({ const Value t173504 = l_73604; ({ const Value t173505[] = {listed({Value(((d_73606 > 0.0) ? hx7_73609 : (num(W9_73600) - hx7_73609))), ({ const Value t173506[] = {Value(0.52), Value(0.82)}; call(r4_73603, undefined, t173506, uint32_t(2)); }), L5_73608, Value(({ Value t173508 = ({ const Value t173507[] = {Value(0.26), Value(0.44)}; call(r4_73603, undefined, t173507, uint32_t(2)); }); (num(t173508) * (0.5 + (0.5 * num(L5_73608)))); })), ({ const Value t173509[] = {Value(0.045), Value(0.085)}; call(r4_73603, undefined, t173509, uint32_t(2)); }), ({ const Value t173510[] = {Value(0.0), Value(9.0)}; call(r4_73603, undefined, t173510, uint32_t(2)); }), ({ const Value t173511[] = {Value(0.7), Value(1.0)}; call(r4_73603, undefined, t173511, uint32_t(2)); })})}; invoke(t173504, NM(2), SITE(109059), t173505, uint32_t(1)); }); });
}
} }
return Value(function(w11919, "", 2, {l_73604, ph_73602, Value(d_73606)}, 2));
}
// function 73553
Value w11927(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73691 = c.fn->held_()[0]; const Value ph_73690 = c.fn->held_()[1]; const Value s22_73692 = c.fn->held_()[2]; const Value W9_73688 = c.fn->held_()[3];  Value x_73693 = c[0]; Value y_73694 = c[1]; 
Value m3_73695 = ({ const Value t173598[] = {add(Value((num(x_73693) * 0.24)), s2_73691), Value(({ double t173599 = (num(y_73694) * 0.3); (t173599 + (num(ph_73690) * 0.02)); }))}; call(G.fb_2288, undefined, t173598, uint32_t(2)); }); Value f3_73696 = ({ const Value t173600[] = {add(Value((num(x_73693) * 0.7)), s22_73692), Value(({ double t173601 = (num(y_73694) * 1.1); (t173601 + (num(ph_73690) * 0.03)); }))}; call(G.fb_2288, undefined, t173600, uint32_t(2)); }); double u_73697 = (((num(x_73693) / num(W9_73688)) - 0.5) * 2.0); double top3_73698 = ({ double t173602 = ((0.72 - ((0.45 * u_73697) * u_73697)) * (0.78 + (0.75 * num(m3_73695)))); (t173602 + (0.1 * num(f3_73696))); });
(void)(G.A_2290 = Value(({ double t173608 = ({ double t173607 = ({ double t173605 = (1.0 - num(({ const Value t173603[] = {y_73694, Value((top3_73698 * 0.35)), Value((top3_73698 + 0.1))}; call(G.ease_267, undefined, t173603, uint32_t(3)); }))); (t173605 * num(({ const Value t173604[] = {y_73694, Value((-0.02)), Value(0.16)}; call(G.ease_267, undefined, t173604, uint32_t(3)); }))); }); (t173607 * (1.0 - num(({ const Value t173606[] = {Value((std::fabs(u_73697) + (0.3 * num(m3_73695)))), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t173606, uint32_t(3)); })))); }); (t173608 * (0.82 + (0.5 * num(f3_73696)))); })));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value(({ double t173609 = (0.3 * (1.0 - num(y_73694))); (t173609 + (0.1 * num(f3_73696))); })));
return undefined;
}
// ground 76008
Value w12065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74443 = c[0]; Value X_74444 = c[1]; Value z_74445 = c[2]; 
return (less(z_74445, Value(52.0), 0) ? ({ const Value t175717 = get(self, NM(4), SITE(110950)); ({ const Value t175718[] = {X_74444}; invoke(t175717, NM(42), SITE(110951), t175718, uint32_t(1)); }); }) : ({ const Value t175719 = get(K2_74443, NM(104), SITE(110952)); ({ const Value t175720[] = {X_74444, z_74445}; invoke(t175719, NM(81), SITE(110953), t175720, uint32_t(2)); }); }));
}
// dress 76570
Value w12104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74625 = c[0]; Value X_74626 = c[1]; Value K2_74627 = c[2]; 
Value q2_74628 = ({ const Value t176550 = get(self, NM(779), SITE(111501)); truthy(t176550) ? t176550 : ({ const Value t176548 = self; ({ const Value t176549[] = {get(K2_74627, NM(504), SITE(111502))}; invoke(t176548, NM(754), SITE(111503), t176549, uint32_t(1)); }); }); }); Value id_74629 = ({ const Value t176551 = get(o_74625, NM(80), SITE(111504)); !t176551.none() ? t176551 : Value(Jround((num(X_74626) / 25.0))); }); Value r4_74630 = Value(function(w12105, "r4", 1, {id_74629, self}, 2)); Value n3_74631 = id_74629;
Value g_74632 = ({ const Value t176552 = get(self, NM(2226), SITE(111505)); ({ const Value t176553[] = {n3_74631}; invoke(t176552, NM(75), SITE(111506), t176553, uint32_t(1)); }); });
if (({ Value t176554 = g_74632; equal(t176554, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2226), SITE(111507)), NM(111), SITE(111508)), Value(90.0), 1)) {
(void)({ const Value t176555 = get(self, NM(2226), SITE(111509)); ({ const Value t176556[] = {get(({ const Value t176558 = ({ const Value t176557 = get(self, NM(2226), SITE(111510)); invoke(t176557, NM(112), SITE(111511), nullptr, uint32_t(0)); }); invoke(t176558, NM(113), SITE(111512), nullptr, uint32_t(0)); }), NM(114), SITE(111513))}; invoke(t176555, NM(115), SITE(111514), t176556, uint32_t(1)); }); });
}
(void)(g_74632 = Value(((equal(get(o_74625, NM(361), SITE(111515)), TX(1324)) && less(({ Value t176559 = get(q2_74628, NM(542), SITE(111516)); add(t176559, get(q2_74628, NM(486), SITE(111517))); }), Value(0.1), 1)) || ({ Value t176564 = ({ const Value t176560[] = {Value(1.0)}; call(r4_74630, undefined, t176560, uint32_t(1)); }); less(t176564, Value((0.9 * ({ Value t176563 = ({ const Value t176561[] = {get(q2_74628, NM(268), SITE(111518)), Value(0.3), Value(0.75)}; call(G.ease_267, undefined, t176561, uint32_t(3)); }); Jmax(num(t176563), (0.7 * num(({ const Value t176562[] = {get(q2_74628, NM(542), SITE(111519)), Value(0.35), Value(0.9)}; call(G.ease_267, undefined, t176562, uint32_t(3)); })))); }))), 0); }))));
(void)(g_74632 = made(SHAPE(1863), {g_74632, get(q2_74628, NM(586), SITE(111520))}));
(void)({ const Value t176565 = get(self, NM(2226), SITE(111521)); ({ const Value t176566[] = {n3_74631, g_74632}; invoke(t176565, NM(76), SITE(111522), t176566, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t176568 = ({ const Value t176567 = get(g_74632, NM(690), SITE(111523)); !truthy(t176567) ? t176567 : Value(!truthy(get(o_74625, NM(563), SITE(111524)))); }); !truthy(t176568) ? t176568 : Value(!truthy(get(o_74625, NM(1139), SITE(111525)))); }))) {
return null;
}
Value p_74633 = ({ Obj* t176569 = object(1); copyInto(t176569, o_74625); Value{t176569}; });
if (truthy(({ const Value t176570 = get(g_74632, NM(586), SITE(111526)); !truthy(t176570) ? t176570 : Value(!truthy(get(p_74633, NM(297), SITE(111527)))); }))) {
{
(void)({ const double t176571 = 3.0; set(p_74633, NM(297), Value(t176571), SITE(111528)); t176571; });
(void)({ const Value t176574 = ({ Value t176573 = listed({TX(650), TX(11747), TX(12063), TX(12064)}); element(t176573, double(i32((num(({ const Value t176572[] = {Value(2.0)}; call(r4_74630, undefined, t176572, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_74633, NM(597), t176574, SITE(111529)); t176574; });
}
}
if (truthy(({ const Value t176576 = ({ const Value t176575 = get(o_74625, NM(563), SITE(111530)); truthy(t176575) ? t176575 : Value(equal(get(o_74625, NM(361), SITE(111531)), TX(490))); }); truthy(t176576) ? t176576 : Value(equal(get(o_74625, NM(361), SITE(111532)), TX(1080))); }))) {
return p_74633;
}
if (truthy(({ const Value t176583 = ({ const bool t176581 = less(({ Value t176577 = get(q2_74628, NM(542), SITE(111533)); add(t176577, get(q2_74628, NM(486), SITE(111534))); }), Value(0.06), 1); !t176581 ? Value(t176581) : ({ const Value t176580 = ({ const Value t176578 = get(o_74625, NM(1139), SITE(111535)); truthy(t176578) ? t176578 : Value(equal(get(o_74625, NM(361), SITE(111536)), TX(1324))); }); truthy(t176580) ? t176580 : Value(less(({ const Value t176579[] = {Value(3.0)}; call(r4_74630, undefined, t176579, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t176583) ? t176583 : Value(!truthy(({ const Value t176582 = get(o_74625, NM(84), SITE(111537)); !truthy(t176582) ? t176582 : Value(!equal(get(o_74625, NM(84), SITE(111538)), TX(1078))); }))); }))) {
{
(void)({ const double t176584 = (less(get(q2_74628, NM(268), SITE(111539)), Value(0.27), 1) ? 2.0 : 1.0); set(p_74633, NM(791), Value(t176584), SITE(111540)); t176584; });
(void)({ const Value t176587 = ({ const Value t176585[] = {({ Value t176586 = get(q2_74628, NM(542), SITE(111541)); add(t176586, get(q2_74628, NM(486), SITE(111542))); }), Value(0.06), Value(0.16)}; call(G.ease_267, undefined, t176585, uint32_t(3)); }); set(p_74633, NM(137), t176587, SITE(111543)); t176587; });
(void)({ const Value t176590 = ({ Value t176589 = listed({TX(12065), TX(12066), TX(12067), TX(12068), TX(12069)}); element(t176589, double(i32((num(({ const Value t176588[] = {Value(4.0)}; call(r4_74630, undefined, t176588, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_74633, NM(591), t176590, SITE(111544)); t176590; });
}
}
(void)({ const Value t176591 = get(q2_74628, NM(268), SITE(111545)); set(p_74633, NM(505), t176591, SITE(111546)); t176591; });
return p_74633;
}
// track3 77181
Value f12158(Value z_75041, double w_75042, Value c2_75021, Value R6_75020) { 
(void)({ const Value t177547 = c2_75021; invoke(t177547, NM(119), SITE(112419), nullptr, uint32_t(0)); });
(void)({ const Value t177548 = R6_75020; ({ const Value t177549[] = {({ const Value t177550 = z_75041; ({ const Value t177551[] = {Value(function(w12159, "", 1, {Value(w_75042)}, 2))}; invoke(t177550, NM(16), SITE(112420), t177551, uint32_t(1)); }); })}; invoke(t177548, NM(452), SITE(112421), t177549, uint32_t(1)); }); });
(void)({ const Value t177552 = R6_75020; ({ const Value t177553[] = {({ const Value t177554 = z_75041; ({ const Value t177555[] = {Value(function(w12160, "", 1, {Value(w_75042)}, 2))}; invoke(t177554, NM(16), SITE(112422), t177555, uint32_t(1)); }); })}; invoke(t177552, NM(158), SITE(112423), t177553, uint32_t(1)); }); });
(void)({ const Value t177556 = c2_75021; invoke(t177556, NM(277), SITE(112424), nullptr, uint32_t(0)); });
return undefined;
}
// function 77413
Value w12176(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_75235 = c.fn->held_()[0]; const Value world_75236 = c.fn->held_()[1]; const Value o_75247 = c.fn->held_()[2]; const Value z_75248 = c.fn->held_()[3]; const Value time_75239 = c.fn->held_()[4]; const Value c2_75229 = c.fn->held_()[5]; const Value x_75250 = c.fn->held_()[6]; const double m3_75249 = num(c.fn->held_()[7]); const double big4_75251 = num(c.fn->held_()[8]); const Value cloud3_75245 = c.fn->held_()[9]; const double a2_75252 = num(c.fn->held_()[10]);   
Value y_75253 = ({ const Value t177875[] = {({ const Value t177876 = world_75236; ({ const Value t177877[] = {get(o_75247, NM(103), SITE(112701))}; invoke(t177876, NM(42), SITE(112702), t177877, uint32_t(1)); }); }), z_75248}; call(PY_75235, undefined, t177875, uint32_t(2)); });
{ double j_75254 = 0.0;
for (; (j_75254 < 4.0); (j_75254 = (j_75254 + 1.0))) {
{
Value go4_75255 = ({ double t177882 = ({ double t177880 = (num(time_75239) * 2.0); (t177880 * (0.8 + (0.4 * num(({ const Value t177879[] = {Value(j_75254), Value(91.0)}; call(G.hash_268, undefined, t177879, uint32_t(2)); }))))); }); add(Value(t177882), ({ const Value t177881[] = {Value(j_75254), Value(92.0)}; call(G.hash_268, undefined, t177881, uint32_t(2)); })); }); Value u_75256 = ({ const Value t177883[] = {go4_75255}; call(G.frac2_2411, undefined, t177883, uint32_t(1)); }); Value w_75257 = ({ const Value t177884[] = {Value(j_75254), Value(93.0), Value(std::floor(num(go4_75255)))}; call(G.hash_268, undefined, t177884, uint32_t(3)); });
(void)({ double t177888 = (num(x_75250) - (({ Value t177885 = get(o_75247, NM(370), SITE(112703)); (num(t177885) * (0.6 + ((num(u_75256) * num(get(o_75247, NM(296), SITE(112704)))) * 0.16))); }) * m3_75249)); double t177889 = (num(y_75253) - ((({ double t177886 = (0.15 + (0.2 * num(w_75257))); (t177886 + ((0.4 + (0.6 * num(w_75257))) * num(u_75256))); }) * m3_75249) * big4_75251)); double t177890 = ((({ double t177887 = (0.55 + (0.5 * num(w_75257))); (t177887 + (num(add(Value(1.2), w_75257)) * num(u_75256))); }) * m3_75249) * big4_75251); double t177891 = (((0.5 + (0.8 * num(u_75256))) * m3_75249) * big4_75251); f2046(c2_75229, Value(t177888), Value(t177889), Value(t177890), Value(t177891), cloud3_75245, Value(((0.42 * (1.0 - num(u_75256))) * a2_75252))); });
}
} }
return undefined;
}
// function 78935
Value w12343(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_76196 = truthy(c.fn->held_()[0]);  Value p3_76207 = c[0]; 
(void)({ const Value t179853 = p3_76207; ({ const Value t179854[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1843), Value(0.03)}; invoke(t179853, NM(117), SITE(114022), t179854, uint32_t(3)); }); });
(void)({ const Value t179855 = p3_76207; ({ const Value t179856[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1843), Value(0.03)}; invoke(t179855, NM(117), SITE(114023), t179856, uint32_t(3)); }); });
(void)({ const Value t179857 = p3_76207; ({ const Value t179858[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f12340(TX(12298), TX(12299), late3_76196), G.INK5_2494, Value(0.01)}; invoke(t179857, NM(61), SITE(114024), t179858, uint32_t(7)); }); });
(void)({ const Value t179859 = p3_76207; ({ const Value t179860[] = {TX(12300), Value(0.0), Value(0.89), Value(0.25), TX(12301)}; invoke(t179859, NM(174), SITE(114025), t179860, uint32_t(5)); }); });
return undefined;
}
// orange 79230
Value w12380(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76332 = c[0]; 
Value out10_76334 = Value(array()); double n3_76335 = 26.0; double wide4_76336 = (0.47 + (0.05 * num(f12381(1.0, s2_76332)))); double tilt2_76337 = (0.06 * (num(f12381(2.0, s2_76332)) - 0.5));
{ double i_76340 = 0.0;
for (; (i_76340 <= n3_76335); (i_76340 = (i_76340 + 1.0))) {
{
double a2_76341 = (M_PI * (1.19 - ((1.38 * i_76340) / n3_76335))); double k_76342 = ({ double t180084 = (1.0 + (0.1 * (num(f12381((10.0 + i_76340), s2_76332)) - 0.5))); (t180084 - (truthy(double(i32(i_76340) & i32(1.0))) ? 0.05 : 0.0)); });
(void)({ const Value t180085 = out10_76334; ({ const Value t180086[] = {listed({Value((((std::cos(a2_76341) * wide4_76336) * k_76342) + (tilt2_76337 * std::sin(a2_76341)))), Value((0.47 + ((std::sin(a2_76341) * (((a2_76341 > M_PI) || (a2_76341 < 0.0)) ? 0.52 : 0.52)) * k_76342)))})}; invoke(t180085, NM(2), SITE(114116), t180086, uint32_t(1)); }); });
}
} }
{ double i_76343 = 1.0;
for (; (i_76343 < 9.0); (i_76343 = (i_76343 + 1.0))) {
(void)({ const Value t180088 = out10_76334; ({ const Value t180089[] = {listed({({ const Value t180090[] = {element(element(out10_76334, n3_76335), 0.0), element(element(out10_76334, 0.0), 0.0), Value((i_76343 / 9.0))}; call(G.mix3_265, undefined, t180090, uint32_t(3)); }), Value(({ double t180092 = ({ double t180091 = (0.145 + (0.075 * num(f12381((40.0 + i_76343), s2_76332)))); (t180091 + (truthy(double(i32(i_76343) & i32(1.0))) ? 0.03 : 0.0)); }); (t180092 + (0.03 * std::sin(((M_PI * i_76343) / 9.0)))); }))})}; invoke(t180088, NM(2), SITE(114117), t180089, uint32_t(1)); }); });
} }
Value wood5_76338 = listed({({ const Value t180093[] = {Value((0.03 * (num(f12381(3.0, s2_76332)) - 0.5))), Value(0.0), Value(0.0), Value(0.3), Value(0.034), Value(0.026)}; call(G.pole_2535, undefined, t180093, uint32_t(6)); })});
return made(SHAPE(1877), {({ Arr* t180094 = array(2); spread(t180094, wood5_76338); t180094->push(out10_76334); Value{t180094}; }), wood5_76338});
}
// lab 80660
Value w12444(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76735 = c[0]; 
Value r4_76736 = ({ const Value t180813[] = {element(c2_76735, 0.0)}; call(G.lin1_2586, undefined, t180813, uint32_t(1)); }); Value g_76737 = ({ const Value t180814[] = {element(c2_76735, 1.0)}; call(G.lin1_2586, undefined, t180814, uint32_t(1)); }); Value b_76738 = ({ const Value t180815[] = {element(c2_76735, 2.0)}; call(G.lin1_2586, undefined, t180815, uint32_t(1)); }); double l_76739 = Jcbrt(({ double t180817 = ({ double t180816 = (0.4122214708 * num(r4_76736)); (t180816 + (0.5363325363 * num(g_76737))); }); (t180817 + (0.0514459929 * num(b_76738))); })); double m3_76740 = Jcbrt(({ double t180819 = ({ double t180818 = (0.2119034982 * num(r4_76736)); (t180818 + (0.6806995451 * num(g_76737))); }); (t180819 + (0.1073969566 * num(b_76738))); })); double s2_76741 = Jcbrt(({ double t180821 = ({ double t180820 = (0.0883024619 * num(r4_76736)); (t180820 + (0.2817188376 * num(g_76737))); }); (t180821 + (0.6299787005 * num(b_76738))); }));
return listed({Value((((0.2104542553 * l_76739) + (0.793617785 * m3_76740)) - (0.0040720468 * s2_76741))), Value((((1.9779984951 * l_76739) - (2.428592205 * m3_76740)) + (0.4505937099 * s2_76741))), Value((((0.0259040371 * l_76739) + (0.7827717662 * m3_76740)) - (0.808675766 * s2_76741)))});
}
// function 80708
Value w12449(const Call& c) { (void)c;     Value r4_76783 = c[0]; 
return element(r4_76783, 0.0);
}
// up6 88561
Value f12723(double i_78389, Value Y_78321, Value D11_78372, Box* e_78384, double R6_78374) { 
return ({ Value t184712 = element(Y_78321, i_78389); add(t184712, Value((({ Value t184711 = element(D11_78372, i_78389); (num(t184711) * num(e_78384->v)); }) / R6_78374))); });
}
// species 88838
Value w12753(const Call& c) { (void)c;     Value r4_78489 = c[0]; 
return (less(r4_78489, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78489, Value(0.85), 0) ? listed({TX(12454), Value(9.0), Value(16.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// city 90806
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79253 = c[0]; Value i_79254 = c[1]; Value T6_79255 = c[2]; 
const Value t186534 = K2_79253; needObject(t186534); Value c2_79256 = get(t186534, NM(186), SITE(118050)); Value css12_79257 = get(t186534, NM(479), SITE(118051)); Value mixc18_79258 = get(t186534, NM(480), SITE(118052)); Value L5_79259 = get(t186534, NM(207), SITE(118053)); Value time_79260 = get(t186534, NM(507), SITE(118054)); const Value t186535 = T6_79255; needObject(t186535); Value r4_79261 = get(t186535, NM(61), SITE(118055)); double m3_79262 = Jmax((num(get(T6_79255, NM(302), SITE(118056))) * 1.1), 0.085); double y_79263 = (({ Value t186536 = get(T6_79255, NM(8), SITE(118057)); Jmin(num(t186536), num(add(get(K2_79253, NM(872), SITE(118058)), Value(1.0)))); }) + 1.0); Value P15_79264 = ({ const Value t186537[] = {K2_79253, get(T6_79255, NM(481), SITE(118059)), Value(y_79263), Value(m3_79262), get(T6_79255, NM(49), SITE(118060))}; call(G.pen4_2849, undefined, t186537, uint32_t(5)); }); Value n3_79265 = get(L5_79259, NM(549), SITE(118061)); Value hz_79266 = get(T6_79255, NM(612), SITE(118062));
if (less(n3_79265, Value(0.05), 1)) {
{
double R6_79269 = (1500.0 * m3_79262); Value g_79270 = ({ const Value t186538 = c2_79256; ({ const Value t186539[] = {get(T6_79255, NM(481), SITE(118063)), Value(y_79263), Value(0.0), get(T6_79255, NM(481), SITE(118064)), Value(y_79263), Value(R6_79269)}; invoke(t186538, NM(44), SITE(118065), t186539, uint32_t(6)); }); });
(void)({ const Value t186540 = g_79270; ({ const Value t186541[] = {Value(0.0), ({ const Value t186542[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_79265)))}; call(css12_79257, undefined, t186542, uint32_t(2)); })}; invoke(t186540, NM(45), SITE(118066), t186541, uint32_t(2)); }); });
(void)({ const Value t186543 = g_79270; ({ const Value t186544[] = {Value(0.35), ({ const Value t186545[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_79265)))}; call(css12_79257, undefined, t186545, uint32_t(2)); })}; invoke(t186543, NM(45), SITE(118067), t186544, uint32_t(2)); }); });
(void)({ const Value t186546 = g_79270; ({ const Value t186547[] = {Value(1.0), ({ const Value t186548[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_79257, undefined, t186548, uint32_t(2)); })}; invoke(t186546, NM(45), SITE(118068), t186547, uint32_t(2)); }); });
(void)({ const Value t186549 = c2_79256; invoke(t186549, NM(35), SITE(118069), nullptr, uint32_t(0)); });
(void)({ const Value t186550 = c2_79256; ({ const Value t186551[] = {Value(0.0), Value(y_79263)}; invoke(t186550, NM(187), SITE(118070), t186551, uint32_t(2)); }); });
(void)({ const Value t186552 = c2_79256; ({ const Value t186553[] = {Value(1.0), Value(0.55)}; invoke(t186552, NM(188), SITE(118071), t186553, uint32_t(2)); }); });
(void)({ const Value t186554 = c2_79256; ({ const Value t186555[] = {Value(0.0), Value((-y_79263))}; invoke(t186554, NM(187), SITE(118072), t186555, uint32_t(2)); }); });
(void)({ const Value t186556 = g_79270; set(c2_79256, NM(27), t186556, SITE(118073)); t186556; });
(void)({ const Value t186557 = c2_79256; ({ const Value t186558[] = {Value((num(get(T6_79255, NM(481), SITE(118074))) - R6_79269)), Value((y_79263 - R6_79269)), Value((2.0 * R6_79269)), Value(R6_79269)}; invoke(t186557, NM(46), SITE(118075), t186558, uint32_t(4)); }); });
(void)({ const Value t186559 = c2_79256; invoke(t186559, NM(40), SITE(118076), nullptr, uint32_t(0)); });
}
}
Value body3_79267 = ({ const Value t186560[] = {({ const Value t186561[] = {({ const Value t186562[] = {({ const Value t186563 = K2_79253; ({ const Value t186564[] = {get(i_79254, NM(522), SITE(118077))}; invoke(t186563, NM(372), SITE(118078), t186564, uint32_t(1)); }); }), get(L5_79259, NM(506), SITE(118079)), Value(0.3)}; call(mixc18_79258, undefined, t186562, uint32_t(3)); }), (less(get(L5_79259, NM(502), SITE(118081)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L5_79259, NM(104), SITE(118080))), Value(0.35)}; call(mixc18_79258, undefined, t186561, uint32_t(3)); })}; call(css12_79257, undefined, t186560, uint32_t(1)); });
(void)({ const double t186565 = 0.7; set(c2_79256, NM(290), Value(t186565), SITE(118082)); t186565; });
Value win3_79268 = Value(array());
{ double j_79271 = 0.0;
for (; (j_79271 < 22.0); (j_79271 = (j_79271 + 1.0))) {
{
double a2_79272 = ({ double t186568 = ((j_79271 - 11.0) * 46.0); (t186568 + (26.0 * num(({ const Value t186567[] = {Value(1.0), Value(j_79271)}; call(r4_79261, undefined, t186567, uint32_t(2)); })))); }); double mid6_79273 = (1.0 - (std::fabs((j_79271 - 11.0)) / 11.0)); double h4_79274 = ({ double t186571 = (26.0 + (40.0 * num(({ const Value t186569[] = {Value(2.0), Value(j_79271)}; call(r4_79261, undefined, t186569, uint32_t(2)); })))); (t186571 + ((110.0 * mid6_79273) * num(({ const Value t186570[] = {Value(3.0), Value(j_79271)}; call(r4_79261, undefined, t186570, uint32_t(2)); })))); }); double w_79275 = (30.0 + (34.0 * num(({ const Value t186572[] = {Value(4.0), Value(j_79271)}; call(r4_79261, undefined, t186572, uint32_t(2)); }))));
(void)({ const Value t186573 = P15_79264; ({ const Value t186574[] = {Value(a2_79272), Value((-6.0)), Value(w_79275), Value((h4_79274 + 6.0)), body3_79267, Value(false)}; invoke(t186573, NM(488), SITE(118083), t186574, uint32_t(6)); }); });
double k_79276 = Jmax(2.0, double(i32((h4_79274 / 16.0)) | i32(0.0)));
{ double e_79277 = 0.0;
for (; (e_79277 < k_79276); (e_79277 = (e_79277 + 1.0))) {
{ double q2_79278 = 0.0;
for (; (q2_79278 < 3.0); (q2_79278 = (q2_79278 + 1.0))) {
if (less(({ const Value t186577[] = {Value(({ double t186578 = (30.0 + (e_79277 * 3.0)); (t186578 + q2_79278); })), Value(j_79271)}; call(r4_79261, undefined, t186577, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t186579 = win3_79268; ({ const Value t186580[] = {listed({Value((a2_79272 + ((w_79275 * (q2_79278 + 0.5)) / 3.0))), Value(((h4_79274 * (e_79277 + 0.7)) / k_79276)), ({ const Value t186581[] = {Value(5.0), Value(j_79271)}; call(r4_79261, undefined, t186581, uint32_t(2)); })})}; invoke(t186579, NM(2), SITE(118084), t186580, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_79265, Value(0.2), 1) && less(({ const Value t186582[] = {Value(6.0), Value(j_79271)}; call(r4_79261, undefined, t186582, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t186587 = ({ const Value t186583[] = {({ Value t186586 = G.NEON2_2846; element(t186586, ({ Value t186585 = G.COLS3_2881; element(t186585, double(i32((num(({ const Value t186584[] = {Value(7.0), Value(j_79271)}; call(r4_79261, undefined, t186584, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_79265)))}; call(css12_79257, undefined, t186583, uint32_t(2)); }); set(c2_79256, NM(27), t186587, SITE(118085)); t186587; });
(void)({ const Value t186588 = c2_79256; ({ const Value t186589[] = {({ const Value t186590 = P15_79264; ({ const Value t186591[] = {Value(a2_79272)}; invoke(t186590, NM(481), SITE(118086), t186591, uint32_t(1)); }); }), Value((num(({ const Value t186592 = P15_79264; ({ const Value t186593[] = {Value(h4_79274)}; invoke(t186592, NM(485), SITE(118087), t186593, uint32_t(1)); }); })) - 0.6)), Value((w_79275 * m3_79262)), Value(1.3)}; invoke(t186588, NM(46), SITE(118088), t186589, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t186594 = P15_79264; ({ const Value t186595[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_79267, Value(false)}; invoke(t186594, NM(487), SITE(118089), t186595, uint32_t(3)); }); });
(void)({ const Value t186596 = P15_79264; ({ const Value t186597[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t186596, NM(210), SITE(118090), t186597, uint32_t(1)); }); });
(void)({ const Value t186598 = T6_79255; ({ const Value t186599[] = {Value(94.0), Value(302.0)}; invoke(t186598, NM(24), SITE(118091), t186599, uint32_t(2)); }); });
if (less(n3_79265, Value(0.1), 1)) {
{
(void)({ const Value t186601 = ({ const Value t186600[] = {G.WARM12_2843, Value((0.8 * num(n3_79265)))}; call(css12_79257, undefined, t186600, uint32_t(2)); }); set(c2_79256, NM(27), t186601, SITE(118092)); t186601; });
for (Walk t186602(win3_79268); t186602.next();) { const Value t186603 = listOf(t186602.now()); Value a2_79279 = element(t186603, 0.0); Value b_79280 = element(t186603, 1.0); Value q2_79281 = element(t186603, 2.0);
(void)({ const Value t186604 = c2_79256; ({ const Value t186605[] = {({ const Value t186606 = P15_79264; ({ const Value t186607[] = {a2_79279}; invoke(t186606, NM(481), SITE(118093), t186607, uint32_t(1)); }); }), ({ const Value t186608 = P15_79264; ({ const Value t186609[] = {b_79280}; invoke(t186608, NM(485), SITE(118094), t186609, uint32_t(1)); }); }), Value((less(q2_79281, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t186604, NM(46), SITE(118095), t186605, uint32_t(4)); }); });
}
(void)({ const Value t186611 = ({ const Value t186610[] = {G.WHITE11_2842, Value((0.9 * num(n3_79265)))}; call(css12_79257, undefined, t186610, uint32_t(2)); }); set(c2_79256, NM(27), t186611, SITE(118096)); t186611; });
(void)({ const Value t186612 = c2_79256; ({ const Value t186613[] = {({ const Value t186614 = P15_79264; ({ const Value t186615[] = {Value(84.0)}; invoke(t186614, NM(481), SITE(118097), t186615, uint32_t(1)); }); }), ({ const Value t186616 = P15_79264; ({ const Value t186617[] = {Value(246.0)}; invoke(t186616, NM(485), SITE(118098), t186617, uint32_t(1)); }); }), Value((20.0 * m3_79262)), Value(1.4)}; invoke(t186612, NM(46), SITE(118099), t186613, uint32_t(4)); }); });
}
}
(void)({ const Value t186618 = c2_79256; invoke(t186618, NM(119), SITE(118100), nullptr, uint32_t(0)); });
(void)({ const Value t186619 = c2_79256; ({ const Value t186620[] = {({ const Value t186621 = P15_79264; ({ const Value t186622[] = {Value((-330.0))}; invoke(t186621, NM(481), SITE(118101), t186622, uint32_t(1)); }); }), ({ const Value t186623 = P15_79264; ({ const Value t186624[] = {Value(70.0)}; invoke(t186623, NM(485), SITE(118102), t186624, uint32_t(1)); }); }), Value((66.0 * m3_79262)), Value(0.0), Value(G.TAU36_2841)}; invoke(t186619, NM(275), SITE(118103), t186620, uint32_t(5)); }); });
(void)({ const Value t186628 = (less(n3_79265, Value(0.2), 1) ? ({ const Value t186625[] = {({ Value t186627 = G.NEON2_2846; element(t186627, ({ Value t186626 = G.COLS3_2881; element(t186626, Jmod(std::floor((num(time_79260) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_79265)))}; call(css12_79257, undefined, t186625, uint32_t(2)); }) : get(T6_79255, NM(49), SITE(118104))); set(c2_79256, NM(289), t186628, SITE(118105)); t186628; });
(void)({ const double t186629 = 1.0; set(c2_79256, NM(290), Value(t186629), SITE(118106)); t186629; });
(void)({ const Value t186630 = c2_79256; invoke(t186630, NM(291), SITE(118107), nullptr, uint32_t(0)); });
{ double e_79282 = 0.0;
for (; (e_79282 < 6.0); (e_79282 = (e_79282 + 1.0))) {
{
double t_79283 = ({ double t186633 = (num(time_79260) * 0.02); (t186633 + (({ double t186632 = e_79282; (t186632 * G.TAU36_2841); }) / 12.0)); });
(void)({ const Value t186634 = c2_79256; ({ const Value t186635[] = {Value((num(({ const Value t186636 = P15_79264; ({ const Value t186637[] = {Value((-330.0))}; invoke(t186636, NM(481), SITE(118108), t186637, uint32_t(1)); }); })) - ((std::cos(t_79283) * 66.0) * m3_79262))), Value((num(({ const Value t186638 = P15_79264; ({ const Value t186639[] = {Value(70.0)}; invoke(t186638, NM(485), SITE(118109), t186639, uint32_t(1)); }); })) - ((std::sin(t_79283) * 66.0) * m3_79262)))}; invoke(t186634, NM(326), SITE(118110), t186635, uint32_t(2)); }); });
(void)({ const Value t186640 = c2_79256; ({ const Value t186641[] = {add(({ const Value t186642 = P15_79264; ({ const Value t186643[] = {Value((-330.0))}; invoke(t186642, NM(481), SITE(118111), t186643, uint32_t(1)); }); }), Value(((std::cos(t_79283) * 66.0) * m3_79262))), add(({ const Value t186644 = P15_79264; ({ const Value t186645[] = {Value(70.0)}; invoke(t186644, NM(485), SITE(118112), t186645, uint32_t(1)); }); }), Value(((std::sin(t_79283) * 66.0) * m3_79262)))}; invoke(t186640, NM(276), SITE(118113), t186641, uint32_t(2)); }); });
}
} }
(void)({ const Value t186646 = c2_79256; invoke(t186646, NM(35), SITE(118114), nullptr, uint32_t(0)); });
(void)({ const double t186647 = 0.4; set(c2_79256, NM(30), Value(t186647), SITE(118115)); t186647; });
(void)({ const Value t186648 = c2_79256; invoke(t186648, NM(291), SITE(118116), nullptr, uint32_t(0)); });
(void)({ const Value t186649 = c2_79256; invoke(t186649, NM(40), SITE(118117), nullptr, uint32_t(0)); });
(void)({ const Value t186650 = P15_79264; ({ const Value t186651[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t186650, NM(210), SITE(118118), t186651, uint32_t(1)); }); });
if (less(n3_79265, Value(0.4), 1)) {
for (Walk t186652(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t186652.next();) { const Value t186653 = listOf(t186652.now()); Value a2_79284 = element(t186653, 0.0); Value sp_79285 = element(t186653, 1.0);
{
double t_79286 = (std::sin((num(time_79260) * num(sp_79285))) * 0.5); double L1_79287 = (900.0 * m3_79262); Value x_79288 = ({ const Value t186654 = P15_79264; ({ const Value t186655[] = {a2_79284}; invoke(t186654, NM(481), SITE(118119), t186655, uint32_t(1)); }); }); Value y02_79289 = ({ const Value t186656 = P15_79264; ({ const Value t186657[] = {Value(60.0)}; invoke(t186656, NM(485), SITE(118120), t186657, uint32_t(1)); }); }); Value g_79290 = ({ const Value t186658 = c2_79256; ({ const Value t186659[] = {x_79288, y02_79289, add(x_79288, Value((std::sin(t_79286) * L1_79287))), Value((num(y02_79289) - (std::cos(t_79286) * L1_79287)))}; invoke(t186658, NM(301), SITE(118121), t186659, uint32_t(4)); }); });
(void)({ const Value t186660 = g_79290; ({ const Value t186661[] = {Value(0.0), ({ const Value t186662[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_79265)))}; call(css12_79257, undefined, t186662, uint32_t(2)); })}; invoke(t186660, NM(45), SITE(118122), t186661, uint32_t(2)); }); });
(void)({ const Value t186663 = g_79290; ({ const Value t186664[] = {Value(1.0), ({ const Value t186665[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_79257, undefined, t186665, uint32_t(2)); })}; invoke(t186663, NM(45), SITE(118123), t186664, uint32_t(2)); }); });
(void)({ const Value t186666 = g_79290; set(c2_79256, NM(27), t186666, SITE(118124)); t186666; });
(void)({ const Value t186667 = c2_79256; invoke(t186667, NM(119), SITE(118125), nullptr, uint32_t(0)); });
(void)({ const Value t186668 = c2_79256; ({ const Value t186669[] = {x_79288, y02_79289}; invoke(t186668, NM(326), SITE(118126), t186669, uint32_t(2)); }); });
(void)({ const Value t186670 = c2_79256; ({ const Value t186671[] = {add(x_79288, Value((std::sin((t_79286 - 0.03)) * L1_79287))), Value((num(y02_79289) - (std::cos((t_79286 - 0.03)) * L1_79287)))}; invoke(t186670, NM(276), SITE(118127), t186671, uint32_t(2)); }); });
(void)({ const Value t186672 = c2_79256; ({ const Value t186673[] = {add(x_79288, Value((std::sin((t_79286 + 0.03)) * L1_79287))), Value((num(y02_79289) - (std::cos((t_79286 + 0.03)) * L1_79287)))}; invoke(t186672, NM(276), SITE(118128), t186673, uint32_t(2)); }); });
(void)({ const Value t186674 = c2_79256; invoke(t186674, NM(204), SITE(118129), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 94055
Value w13190(const Call& c) { (void)c;   const Value c2_80528 = c.fn->held_()[0]; const Value P15_80527 = c.fn->held_()[1];  Value p_80532 = c[0]; Value e_80533 = c[1]; 
return ({ const Value t189668 = c2_80528; const Value t189669 = element(t189668, (truthy(e_80533) ? TX(257) : TX(258))); ({ const Value t189670[] = {({ const Value t189671 = P15_80527; ({ const Value t189672[] = {element(p_80532, 0.0)}; invoke(t189671, NM(481), SITE(119985), t189672, uint32_t(1)); }); }), ({ const Value t189673 = P15_80527; ({ const Value t189674[] = {element(p_80532, 1.0)}; invoke(t189673, NM(485), SITE(119986), t189674, uint32_t(1)); }); })}; call(t189669, t189668, t189670, uint32_t(2)); }); });
}
// function 94153
Value w13202(const Call& c) { (void)c;     Value a2_80598 = c[0]; 
return listed({listed({a2_80598, Value(0.0)}), listed({a2_80598, Value(3.0)})});
}
// function 94548
Value w13233(const Call& c) { (void)c;   const Value K2_80792 = c.fn->held_()[0]; const Value P15_80795 = c.fn->held_()[1];  const Value t190500 = listOf(c[0]); Value a2_80811 = element(t190500, 0.0); Value b_80812 = element(t190500, 1.0); Value e_80813 = c[1]; 
return ({ const Value t190501 = get(K2_80792, NM(186), SITE(120510)); const Value t190502 = element(t190501, (truthy(e_80813) ? TX(257) : TX(258))); ({ const Value t190503[] = {({ const Value t190504 = P15_80795; ({ const Value t190505[] = {a2_80811}; invoke(t190504, NM(481), SITE(120511), t190505, uint32_t(1)); }); }), ({ const Value t190506 = P15_80795; ({ const Value t190507[] = {b_80812}; invoke(t190506, NM(485), SITE(120512), t190507, uint32_t(1)); }); })}; call(t190502, t190501, t190503, uint32_t(2)); }); });
}
// function 94723
Value w13250(const Call& c) { (void)c;     Value __80910 = c[0]; Value e_80911 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_80911) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_80911) * 3.0))), Value(1.4)})});
}
// fossilhall 95019
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81101 = c[0]; Value i_81102 = c[1]; Value T6_81103 = c[2]; 
Value P15_81104 = ({ const Value t191323[] = {K2_81101, T6_81103}; call(G.kit3_3002, undefined, t191323, uint32_t(2)); }); Value q2_81105 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t191324 = P15_81104; ({ const Value t191325[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_81105}; invoke(t191324, NM(488), SITE(120976), t191325, uint32_t(5)); }); });
(void)({ const Value t191326 = P15_81104; ({ const Value t191327[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191326, NM(488), SITE(120977), t191327, uint32_t(5)); }); });
(void)({ const Value t191328 = P15_81104; ({ const Value t191329[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t191330 = K2_81101; ({ const Value t191331[] = {({ const Value t191332 = K2_81101; ({ const Value t191333[] = {({ const Value t191334 = get(K2_81101, NM(207), SITE(120978)); ({ const Value t191335[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t191334, NM(193), SITE(120979), t191335, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t191336 = get(K2_81101, NM(207), SITE(120980)); ({ const Value t191337[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t191336, NM(220), SITE(120981), t191337, uint32_t(4)); }); }))))}; invoke(t191332, NM(480), SITE(120982), t191333, uint32_t(3)); }); })}; invoke(t191330, NM(479), SITE(120983), t191331, uint32_t(1)); }); })}; invoke(t191328, NM(487), SITE(120984), t191329, uint32_t(2)); }); });
(void)({ const Value t191338 = P15_81104; ({ const Value t191339[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191338, NM(488), SITE(120985), t191339, uint32_t(5)); }); });
Value b_81106 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t191340 = P15_81104; ({ const Value t191341[] = {({ Arr* t191342 = array(4); t191342->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t191342->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t191342->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t191342, ({ const Value t191343 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t191344[] = {Value(function(w13277, "", 1, {}, 2))}; invoke(t191343, NM(16), SITE(120986), t191344, uint32_t(1)); }); })); Value{t191342}; }), b_81106, Value(Jmax(1.4, (0.3 * num(get(P15_81104, NM(302), SITE(120987))))))}; invoke(t191340, NM(210), SITE(120988), t191341, uint32_t(3)); }); });
(void)({ const Value t191345 = P15_81104; ({ const Value t191346[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_81106, Value(false)}; invoke(t191345, NM(487), SITE(120989), t191346, uint32_t(3)); }); });
(void)({ const Value t191347 = P15_81104; ({ const Value t191348[] = {({ const Value t191349 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t191350[] = {Value(function(w13278, "", 1, {}, 2))}; invoke(t191349, NM(16), SITE(120990), t191350, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t191347, NM(210), SITE(120991), t191348, uint32_t(3)); }); });
(void)({ const Value t191351 = P15_81104; ({ const Value t191352[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_81102, NM(516), SITE(120992))}; invoke(t191351, NM(495), SITE(120993), t191352, uint32_t(9)); }); });
(void)({ const Value t191353 = P15_81104; ({ const Value t191354[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191353, NM(488), SITE(120994), t191354, uint32_t(5)); }); });
(void)({ const Value t191355 = P15_81104; ({ const Value t191356[] = {TX(12870), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t191355, NM(39), SITE(120995), t191356, uint32_t(5)); }); });
(void)({ const Value t191357 = P15_81104; ({ const Value t191358[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t191357, NM(210), SITE(120996), t191358, uint32_t(3)); }); });
(void)({ const Value t191359 = P15_81104; ({ const Value t191360[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t191359, NM(487), SITE(120997), t191360, uint32_t(2)); }); });
(void)({ const Value t191361 = K2_81101; ({ const Value t191362[] = {made(SHAPE(521), {TX(12856), Value((num(get(i_81102, NM(103), SITE(120998))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81102, NM(522), SITE(120999))) - 1.0)), Value(function(w13279, "", 1, {K2_81101, i_81102}, 2))}; invoke(t191361, NM(1604), SITE(121000), t191362, uint32_t(3)); }); });
(void)({ const Value t191363[] = {K2_81101, i_81102, Value((num(get(i_81102, NM(522), SITE(121001))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1959), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1959), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1959), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(758)})})})}; call(G.people3_3008, undefined, t191363, uint32_t(4)); });
return undefined;
}
// aspencarving 95934
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81693 = c[0]; Value q2_81694 = c[1]; Value T6_81695 = c[2]; 
Value P15_81696 = f419(K2_81693, T6_81695, undefined); double q0_81697 = std::fabs(num(get(q2_81694, NM(532), SITE(121929)))); Value S44_81698 = get(get(K2_81693, NM(508), SITE(121930)), NM(1647), SITE(121931)); Value leafy_81699 = ({ const Value t192793 = K2_81693; ({ const Value t192794[] = {({ const Value t192795 = K2_81693; ({ const Value t192796[] = {({ const Value t192797 = K2_81693; ({ const Value t192798[] = {get(q2_81694, NM(522), SITE(121932)), ({ const Value t192799 = K2_81693; ({ const Value t192800[] = {({ const Value t192801 = get(K2_81693, NM(207), SITE(121933)); ({ const Value t192802[] = {get(({ Value t192804 = G.leaf2_2927; f2841(t192804, ({ const Value t192803[] = {K2_81693}; call(G.doyOf_1039, undefined, t192803, uint32_t(1)); })); }), NM(1647), SITE(121934))}; invoke(t192801, NM(193), SITE(121935), t192802, uint32_t(1)); }); }), Value(0.45)}; invoke(t192799, NM(512), SITE(121936), t192800, uint32_t(2)); }); })}; invoke(t192797, NM(372), SITE(121937), t192798, uint32_t(2)); }); }), get(get(K2_81693, NM(207), SITE(121938)), NM(104), SITE(121939)), Value((0.5 * (1.0 - num(get(get(K2_81693, NM(207), SITE(121940)), NM(502), SITE(121941))))))}; invoke(t192795, NM(480), SITE(121942), t192796, uint32_t(3)); }); })}; invoke(t192793, NM(479), SITE(121943), t192794, uint32_t(1)); }); });
for (Walk t192805(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t192805.next();) { const Value t192806 = listOf(t192805.now()); Value a2_81700 = element(t192806, 0.0); Value w_81701 = element(t192806, 1.0); Value h4_81702 = element(t192806, 2.0); Value j_81703 = element(t192806, 3.0);
{
(void)({ const Value t192807 = get(K2_81693, NM(186), SITE(121944)); invoke(t192807, NM(119), SITE(121945), nullptr, uint32_t(0)); });
(void)({ const Value t192808 = K2_81693; ({ const Value t192809[] = {get(K2_81693, NM(186), SITE(121946)), element(S44_81698, ({ Value t192810 = add(Value(q0_81697), j_81703); Jmod(num(t192810), num(lengthOf(S44_81698, SITE(121947)))); })), ({ const Value t192811 = P15_81696; ({ const Value t192812[] = {a2_81700}; invoke(t192811, NM(481), SITE(121948), t192812, uint32_t(1)); }); }), ({ const Value t192813 = P15_81696; ({ const Value t192814[] = {Value(0.0)}; invoke(t192813, NM(485), SITE(121949), t192814, uint32_t(1)); }); }), Value((num(h4_81702) * num(get(T6_81695, NM(302), SITE(121950)))))}; invoke(t192808, NM(509), SITE(121951), t192809, uint32_t(5)); }); });
(void)({ const Value t192815 = leafy_81699; set(get(K2_81693, NM(186), SITE(121952)), NM(27), t192815, SITE(121953)); t192815; });
(void)({ const Value t192816 = get(K2_81693, NM(186), SITE(121954)); invoke(t192816, NM(204), SITE(121955), nullptr, uint32_t(0)); });
(void)({ Value t192818 = get(K2_81693, NM(186), SITE(121957)); ({ const Value t192817 = get(P15_81696, NM(190), SITE(121956)); set(t192818, NM(289), t192817, SITE(121958)); t192817; }); });
(void)({ const double t192819 = 0.7; set(get(K2_81693, NM(186), SITE(121959)), NM(290), Value(t192819), SITE(121960)); t192819; });
(void)({ const Value t192820 = get(K2_81693, NM(186), SITE(121961)); invoke(t192820, NM(35), SITE(121962), nullptr, uint32_t(0)); });
(void)({ const Value t192821 = get(K2_81693, NM(186), SITE(121963)); const Value t192823 = get(t192821, NM(30), SITE(121964)); const double t192824 = (num(t192823) * 0.5); set(t192821, NM(30), Value(t192824), SITE(121965)); t192824; });
(void)({ const Value t192825 = get(K2_81693, NM(186), SITE(121966)); invoke(t192825, NM(291), SITE(121967), nullptr, uint32_t(0)); });
(void)({ const Value t192826 = get(K2_81693, NM(186), SITE(121968)); invoke(t192826, NM(40), SITE(121969), nullptr, uint32_t(0)); });
(void)({ const Value t192827 = P15_81696; ({ const Value t192828[] = {listed({listed({Value((num(a2_81700) - (num(w_81701) / 2.0))), Value(0.0)}), listed({Value((num(a2_81700) - (num(w_81701) * 0.34))), Value((num(h4_81702) * 0.46))}), listed({add(a2_81700, Value((num(w_81701) * 0.34))), Value((num(h4_81702) * 0.46))}), listed({add(a2_81700, Value((num(w_81701) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t192827, NM(487), SITE(121970), t192828, uint32_t(2)); }); });
{ double e_81704 = 0.0;
for (; (e_81704 < 7.0); (e_81704 = (e_81704 + 1.0))) {
(void)({ const Value t192830 = P15_81696; ({ const Value t192831[] = {listed({listed({listed({Value((num(a2_81700) - (num(w_81701) * 0.36))), Value((0.7 + ((e_81704 * num(h4_81702)) * 0.06)))}), listed({Value(({ double t192832 = (num(a2_81700) - (num(w_81701) * 0.36)); (t192832 + (num(w_81701) * 0.4)); })), Value((0.74 + ((e_81704 * num(h4_81702)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t192830, NM(210), SITE(121971), t192831, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t192833 = P15_81696; ({ const Value t192834[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t192833, NM(210), SITE(121972), t192834, uint32_t(3)); }); });
if (truthy(({ const Value t192835[] = {K2_81693}; call(G.out5_3025, undefined, t192835, uint32_t(1)); }))) {
{
(void)({ const Value t192836[] = {K2_81693, q2_81694, Value((-3.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}; call(G.one7_3028, undefined, t192836, uint32_t(4)); });
(void)({ const Value t192837[] = {K2_81693, q2_81694, Value(1.2), made(SHAPE(1574), {Value((-1.0)), TX(1417)}), Value(1.0)}; call(G.one7_3028, undefined, t192837, uint32_t(5)); });
}
}
return undefined;
}
// orecarts 96145
Value w13414(const Call& c) { (void)c;     Value K2_81827 = c[0]; Value q2_81828 = c[1]; Value T6_81829 = c[2]; 
Value P15_81830 = f419(K2_81827, T6_81829, undefined);
(void)({ const Value t193111 = P15_81830; ({ const Value t193112[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t193111, NM(210), SITE(122125), t193112, uint32_t(3)); }); });
{ double e_81831 = 0.0;
for (; (e_81831 < 3.0); (e_81831 = (e_81831 + 1.0))) {
{
double a2_81832 = ((-2.8) + (e_81831 * 2.3));
(void)({ const Value t193114 = P15_81830; ({ const Value t193115[] = {listed({listed({Value((a2_81832 - 0.9)), Value(0.5)}), listed({Value((a2_81832 - 1.0)), Value(1.4)}), listed({Value((a2_81832 + 1.0)), Value(1.4)}), listed({Value((a2_81832 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t193114, NM(487), SITE(122126), t193115, uint32_t(2)); }); });
(void)({ const Value t193116 = P15_81830; ({ const Value t193117[] = {listed({listed({Value((a2_81832 - 0.9)), Value(1.4)}), listed({Value((a2_81832 - 0.3)), Value(1.8)}), listed({Value((a2_81832 + 0.5)), Value(1.7)}), listed({Value((a2_81832 + 0.9)), Value(1.4)})}), ({ Value t193118 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t193118, e_81831); })}; invoke(t193116, NM(487), SITE(122127), t193117, uint32_t(2)); }); });
for (Walk t193119(listed({Value((-0.5)), Value(0.5)})); t193119.next();) { Value b_81833 = t193119.now();
(void)({ const Value t193120 = P15_81830; ({ const Value t193121[] = {add(Value(a2_81832), b_81833), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t193120, NM(349), SITE(122128), t193121, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// minerstatue 96156
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81834 = c[0]; Value q2_81835 = c[1]; Value T6_81836 = c[2]; 
Value P15_81837 = f419(K2_81834, T6_81836, undefined); Value c2_81838 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t193122 = P15_81837; ({ const Value t193123[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t193122, NM(488), SITE(122129), t193123, uint32_t(5)); }); });
(void)({ const Value t193124 = P15_81837; ({ const Value t193125[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t193124, NM(488), SITE(122130), t193125, uint32_t(5)); }); });
{
Value b_81839 = TX(12950);
(void)({ const Value t193126[] = {K2_81834, get(q2_81835, NM(522), SITE(122131)), ({ const Value t193127 = P15_81837; ({ const Value t193128[] = {Value((-0.2))}; invoke(t193127, NM(481), SITE(122132), t193128, uint32_t(1)); }); }), ({ const Value t193129 = P15_81837; ({ const Value t193130[] = {Value(1.4)}; invoke(t193129, NM(485), SITE(122133), t193130, uint32_t(1)); }); }), Value(1.0), made(SHAPE(2003), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_81839, b_81839, b_81839, b_81839, Value(4.0), b_81839, made(SHAPE(1713), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_3029, undefined, t193126, uint32_t(6)); });
}
(void)({ const Value t193131 = P15_81837; ({ const Value t193132[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_81838, Value(Jmax(1.6, (0.11 * num(get(T6_81836, NM(302), SITE(122134))))))}; invoke(t193131, NM(210), SITE(122135), t193132, uint32_t(3)); }); });
(void)({ const Value t193133 = P15_81837; ({ const Value t193134[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_81838, Value(Jmax(1.8, (0.13 * num(get(T6_81836, NM(302), SITE(122136))))))}; invoke(t193133, NM(210), SITE(122137), t193134, uint32_t(3)); }); });
return undefined;
}
// can2 98335
Value w13619(const Call& c) { (void)c;     Value P15_82911 = c[0]; Value col_82912 = c[1]; Value up6_82913 = c[2]; 
return ({ const Value t195418 = P15_82911; ({ const Value t195419[] = {listed({listed({Value((-0.15)), up6_82913}), listed({Value((-0.15)), add(up6_82913, Value(0.36))}), listed({Value((-0.05)), add(up6_82913, Value(0.42))}), listed({Value(0.13), add(up6_82913, Value(0.42))}), listed({Value(0.16), add(up6_82913, Value(0.34))}), listed({Value(0.16), up6_82913})}), col_82912}; invoke(t195418, NM(487), SITE(123400), t195419, uint32_t(2)); }); });
}
// van 98370
Value w13626(const Call& c) { (void)c;     Value K2_82954 = c[0]; Value q2_82955 = c[1]; Value o_82956 = c[2]; 
return ({ const Value t195460 = K2_82954; ({ const Value t195461[] = {({ Obj* t195462 = object(6); t195462->put(NM(370), Value(1.0)); t195462->put(NM(296), Value(0.0)); t195462->put(NM(374), Value(0.0)); t195462->put(NM(442), Value(1.0)); t195462->put(NM(172), Value(true)); copyInto(t195462, o_82956); Value{t195462}; }), get(q2_82955, NM(522), SITE(123426)), get(get(K2_82954, NM(515), SITE(123427)), NM(42), SITE(123428))}; invoke(t195460, NM(1604), SITE(123429), t195461, uint32_t(3)); }); });
}
// each 98451
Value w13649(const Call& c) { (void)c;   const Value K2_83036 = c.fn->held_()[0];  Value j_83039 = c[0]; 
return made(SHAPE(2034), {Value(((std::sin(({ double t195608 = (num(get(K2_83036, NM(507), SITE(123515))) * 1.4); (t195608 + (num(j_83039) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// along 100757
Value w13908(const Call& c) { (void)c;     Value l_84253 = restArgs(c, 0); 
return Value(function(w13909, "", 3, {l_84253}, 2));
}
// palmmill 104815
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86216 = c[0]; Value i_86217 = c[1]; Value T6_86218 = c[2]; 
Value P15_86219 = ({ const Value t204658[] = {K2_86216, T6_86218, Value((less(({ const Value t204659 = T6_86218; ({ const Value t204660[] = {Value(1.0)}; invoke(t204659, NM(61), SITE(129233), t204660, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_3278, undefined, t204658, uint32_t(3)); }); const Value t204661 = K2_86216; needObject(t204661); Value c2_86220 = get(t204661, NM(186), SITE(129234)); Value L5_86221 = get(t204661, NM(207), SITE(129235)); Value time_86222 = get(t204661, NM(507), SITE(129236)); const Value t204662 = T6_86218; needObject(t204662); Value r4_86223 = get(t204662, NM(61), SITE(129237)); Value tin_86224 = ({ const Value t204663 = T6_86218; ({ const Value t204664[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t204663, NM(484), SITE(129238), t204664, uint32_t(1)); }); }); Value blue2_86225 = ({ const Value t204665 = T6_86218; ({ const Value t204666[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t204665, NM(484), SITE(129239), t204666, uint32_t(1)); }); });
(void)({ const Value t204667 = P15_86219; ({ const Value t204668[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_86224}; invoke(t204667, NM(488), SITE(129240), t204668, uint32_t(5)); }); });
(void)({ const Value t204669 = P15_86219; ({ const Value t204670[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_86225}; invoke(t204669, NM(487), SITE(129241), t204670, uint32_t(2)); }); });
(void)({ const Value t204671 = P15_86219; ({ const Value t204672[] = {({ const Value t204673 = global(NM(122), SITE(129242)); ({ const Value t204674[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14189, "", 2, {}, 2))}; invoke(t204673, NM(123), SITE(129243), t204674, uint32_t(2)); }); }), ({ const Value t204675[] = {K2_86216, Value(0.13)}; call(G.shade7_3279, undefined, t204675, uint32_t(2)); }), Value(0.6)}; invoke(t204671, NM(210), SITE(129244), t204672, uint32_t(3)); }); });
(void)({ const Value t204676 = P15_86219; ({ const Value t204677[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t204678[] = {K2_86216, Value(0.55)}; call(G.shade7_3279, undefined, t204678, uint32_t(2)); })}; invoke(t204676, NM(488), SITE(129245), t204677, uint32_t(5)); }); });
(void)({ const Value t204679 = P15_86219; ({ const Value t204680[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_86224}; invoke(t204679, NM(488), SITE(129246), t204680, uint32_t(5)); }); });
(void)({ const Value t204681 = P15_86219; ({ const Value t204682[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_86225}; invoke(t204681, NM(487), SITE(129247), t204682, uint32_t(2)); }); });
{ double e_86228 = 0.0;
for (; (e_86228 < 3.0); (e_86228 = (e_86228 + 1.0))) {
{
double a2_86229 = (17.0 + (e_86228 * 7.0));
(void)({ const Value t204684 = P15_86219; ({ const Value t204685[] = {Value(a2_86229), Value(0.0), Value(5.8), Value(8.4), ({ const Value t204686 = T6_86218; ({ const Value t204687[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t204686, NM(484), SITE(129248), t204687, uint32_t(1)); }); })}; invoke(t204684, NM(488), SITE(129249), t204685, uint32_t(5)); }); });
(void)({ const Value t204688 = P15_86219; ({ const Value t204689[] = {listed({listed({Value(a2_86229), Value(8.4)}), listed({Value((a2_86229 + 0.4)), Value(9.7), Value((a2_86229 + 2.9)), Value(9.8)}), listed({Value((a2_86229 + 5.4)), Value(9.7), Value((a2_86229 + 5.8)), Value(8.4)})}), ({ const Value t204690 = T6_86218; ({ const Value t204691[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t204690, NM(484), SITE(129250), t204691, uint32_t(1)); }); })}; invoke(t204688, NM(722), SITE(129251), t204689, uint32_t(2)); }); });
(void)({ const Value t204692 = P15_86219; ({ const Value t204693[] = {listed({listed({listed({Value((a2_86229 + 1.0)), Value(0.0)}), listed({Value((a2_86229 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_86229 + 1.6)), Value(0.0)}), listed({Value((a2_86229 + 1.6)), Value(8.4)})})}), ({ const Value t204694[] = {K2_86216, Value(0.25)}; call(G.shade7_3279, undefined, t204694, uint32_t(2)); }), Value(0.7)}; invoke(t204692, NM(210), SITE(129252), t204693, uint32_t(3)); }); });
}
} }
for (Walk t204695(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t204695.next();) { const Value t204696 = listOf(t204695.now()); Value a2_86230 = element(t204696, 0.0); Value h4_86231 = element(t204696, 1.0);
{
(void)({ const Value t204697 = P15_86219; ({ const Value t204698[] = {a2_86230, Value(8.0), Value(1.4), Value((num(h4_86231) - 8.0)), ({ const Value t204699 = T6_86218; ({ const Value t204700[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t204699, NM(484), SITE(129253), t204700, uint32_t(1)); }); })}; invoke(t204697, NM(488), SITE(129254), t204698, uint32_t(5)); }); });
{ double e_86232 = 0.0;
for (; (e_86232 < 8.0); (e_86232 = (e_86232 + 1.0))) {
{
Value u_86233 = f379(time_86222, 0.07, e_86232, Value(8.0), a2_86230);
(void)({ Value t204711 = ({ const Value t204702 = P15_86219; ({ const Value t204703[] = {({ Value t204704 = add(a2_86230, Value(0.7)); add(t204704, Value(((16.0 * num(u_86233)) * num(u_86233)))); })}; invoke(t204702, NM(481), SITE(129255), t204703, uint32_t(1)); }); }); Value t204712 = ({ const Value t204705 = P15_86219; ({ const Value t204706[] = {({ Value t204707 = add(h4_86231, Value(0.6)); add(t204707, Value((13.0 * num(u_86233)))); })}; invoke(t204705, NM(485), SITE(129256), t204706, uint32_t(1)); }); }); double t204713 = ({ double t204708 = (1.0 + (4.4 * num(u_86233))); (t204708 * num(get(T6_86218, NM(302), SITE(129257)))); }); Value t204714 = ({ const Value t204709 = K2_86216; ({ const Value t204710[] = {get(L5_86221, NM(506), SITE(129258)), (less(a2_86230, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE15_3274), Value(0.4)}; invoke(t204709, NM(480), SITE(129259), t204710, uint32_t(3)); }); }); double t204715 = (0.5 * (1.0 - num(u_86233))); f417(c2_86220, t204711, t204712, t204713, t204714, Value(t204715), Value(e_86232)); });
}
} }
}
}
(void)({ const Value t204716 = P15_86219; ({ const Value t204717[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t204718 = T6_86218; ({ const Value t204719[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t204718, NM(484), SITE(129260), t204719, uint32_t(1)); }); }), Value(false)}; invoke(t204716, NM(487), SITE(129261), t204717, uint32_t(3)); }); });
{ double e_86234 = 0.0;
for (; (e_86234 < 26.0); (e_86234 = (e_86234 + 1.0))) {
(void)({ const Value t204721 = P15_86219; ({ const Value t204722[] = {Value(((-42.0) + (e_86234 * 0.55))), Value(({ double t204725 = (0.4 + ({ double t204723 = (Jmod(e_86234, 3.0) * 1.05); (t204723 * std::sin((((e_86234 + 0.5) / 26.0) * M_PI))); })); (t204725 + (0.3 * num(({ const Value t204724[] = {Value((20.0 + e_86234))}; call(r4_86223, undefined, t204724, uint32_t(1)); })))); })), Value(0.55), ({ const Value t204726 = T6_86218; ({ const Value t204727[] = {({ Value t204728 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t204728, Jmod(e_86234, 3.0)); })}; invoke(t204726, NM(484), SITE(129262), t204727, uint32_t(1)); }); }), Value(less(get(T6_86218, NM(302), SITE(129263)), Value(3.0), 1))}; invoke(t204721, NM(349), SITE(129264), t204722, uint32_t(5)); }); });
} }
(void)({ const Value t204729 = K2_86216; ({ const Value t204730[] = {made(SHAPE(2080), {TX(2196), get(i_86217, NM(516), SITE(129265)), ({ Value t204731 = get(i_86217, NM(103), SITE(129266)); add(t204731, Value((num(get(P15_86219, NM(370), SITE(129267))) * (-50.0)))); }), get(P15_86219, NM(370), SITE(129268)), Value(0.0), Value(8.3), TX(13134), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86217, NM(522), SITE(129269))) - 2.0)), Value(function(w14190, "", 1, {K2_86216, i_86217}, 2))}; invoke(t204729, NM(1604), SITE(129270), t204730, uint32_t(3)); }); });
if (less(get(L5_86221, NM(65), SITE(129271)), Value(0.01), 1)) {
(void)({ const Value t204732[] = {K2_86216, P15_86219, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_3258, undefined, t204732, uint32_t(6)); });
}
return undefined;
}
// ring7 104843
Value f14193(double k_86264, Value c2_86239, Value sd_86248, Value i_86237, double zn_86246, double zf_86245, Value K2_86236, Value X_86244, Value H7_86247) { Globals& G = *now_; 
(void)({ const Value t204816 = c2_86239; invoke(t204816, NM(119), SITE(129329), nullptr, uint32_t(0)); });
{ double e_86265 = 0.0;
for (; (e_86265 <= 48.0); (e_86265 = (e_86265 + 1.0))) {
{
double g2_86266 = ({ double t204818 = (e_86265 / 48.0); (t204818 * G.TAU42_3273); }); double q2_86267 = (k_86264 * (1.0 + (0.1 * num(({ const Value t204819[] = {sd_86248, Value(double(i32(num(get(i_86237, NM(103), SITE(129330)))) | i32(0.0))), Value((((std::cos(g2_86266) * 1.7) + 9.0) + std::sin(g2_86266)))}; call(G.noise_269, undefined, t204819, uint32_t(3)); }))))); const Value t204822 = listOf(f14192(((std::cos(g2_86266) * 58.0) * q2_86267), ({ const Value t204820[] = {Value(zn_86246), Value(zf_86245), ({ const Value t204821[] = {Value((0.5 + ((0.5 * std::sin(g2_86266)) * q2_86267))), Value((-0.04)), Value(1.06)}; call(G.clamp4_264, undefined, t204821, uint32_t(3)); })}; call(G.mix3_265, undefined, t204820, uint32_t(3)); }), K2_86236, X_86244, H7_86247)); Value x_86268 = element(t204822, 0.0); Value y_86269 = element(t204822, 1.0);
(void)({ const Value t204823 = c2_86239; const Value t204824 = element(t204823, (truthy(e_86265) ? TX(257) : TX(258))); ({ const Value t204825[] = {x_86268, y_86269}; call(t204824, t204823, t204825, uint32_t(2)); }); });
}
} }
(void)({ const Value t204826 = c2_86239; invoke(t204826, NM(277), SITE(129331), nullptr, uint32_t(0)); });
return undefined;
}
// monkeybridge 104976
Value w14199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86334 = c[0]; Value i_86335 = c[1]; Value T6_86336 = c[2]; 
const Value t205040 = T6_86336; needObject(t205040); Value r4_86337 = get(t205040, NM(61), SITE(129438)); Value y_86338 = add(({ const Value t205041 = K2_86334; ({ const Value t205042[] = {Value(3.0), get(i_86335, NM(522), SITE(129439))}; invoke(t205041, NM(524), SITE(129440), t205042, uint32_t(2)); }); }), Value(1.0)); Value P15_86339 = ({ const Value t205043[] = {K2_86334, get(T6_86336, NM(481), SITE(129441)), y_86338, get(T6_86336, NM(302), SITE(129442)), get(T6_86336, NM(49), SITE(129443))}; call(G.pen5_3198, undefined, t205043, uint32_t(5)); }); const Value t205044 = K2_86334; needObject(t205044); Value c2_86340 = get(t205044, NM(186), SITE(129444));
(void)({ const double t205045 = 0.9; set(c2_86340, NM(290), Value(t205045), SITE(129445)); t205045; });

for (Walk t205046(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t205046.next();) { Value a2_86351 = t205046.now();
(void)f14200(add(a2_86351, Value((2.0 * num(({ const Value t205047[] = {Value(double(i32(std::fabs(num(a2_86351))) | i32(0.0)))}; call(r4_86337, undefined, t205047, uint32_t(1)); }))))), i_86335, P15_86339, T6_86336);
}
for (Walk t205048(listed({Value((-12.4)), Value(12.2)})); t205048.next();) { Value a2_86352 = t205048.now();
(void)f14200(a2_86352, i_86335, P15_86339, T6_86336);
}
Value wood5_86342 = ({ const Value t205049 = T6_86336; ({ const Value t205050[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t205049, NM(484), SITE(129446), t205050, uint32_t(1)); }); }); Value l_86343 = Value(array());
{ double e_86353 = 0.0;
for (; (e_86353 <= 10.0); (e_86353 = (e_86353 + 1.0))) {
(void)({ const Value t205052 = l_86343; ({ const Value t205053[] = {listed({Value(((-11.0) + (e_86353 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_86353 / 10.0) * M_PI)))))})}; invoke(t205052, NM(2), SITE(129447), t205053, uint32_t(1)); }); });
} }
(void)({ const Value t205054 = P15_86339; ({ const Value t205055[] = {listed({l_86343}), wood5_86342, Value(Jmax(1.3, (0.22 * num(get(T6_86336, NM(302), SITE(129448))))))}; invoke(t205054, NM(210), SITE(129449), t205055, uint32_t(3)); }); });
(void)({ const Value t205056 = P15_86339; ({ const Value t205057[] = {({ Arr* t205058 = array(2); t205058->push(({ const Value t205059 = l_86343; ({ const Value t205060[] = {Value(function(w14202, "", 1, {}, 2))}; invoke(t205059, NM(16), SITE(129450), t205060, uint32_t(1)); }); })); spread(t205058, ({ const Value t205061 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t205062[] = {Value(function(w14203, "", 1, {l_86343}, 2))}; invoke(t205061, NM(206), SITE(129451), t205062, uint32_t(1)); }); })); Value{t205058}; }), wood5_86342, Value(Jmax(1.0, (0.1 * num(get(T6_86336, NM(302), SITE(129452))))))}; invoke(t205056, NM(210), SITE(129453), t205057, uint32_t(3)); }); });
if ((less(get(get(K2_86334, NM(207), SITE(129454)), NM(65), SITE(129455)), Value(0.75), 0) && less(get(T6_86336, NM(302), SITE(129456)), Value(1.6), 1))) {
{
double u_86357 = (0.5 + (0.42 * std::sin((num(get(K2_86334, NM(507), SITE(129457))) * 0.12)))); double a2_86358 = ((-11.0) + (22.0 * u_86357)); double b_86359 = (1.4 + (2.0 * std::sin((u_86357 * M_PI)))); Value Q6_86360 = ({ const Value t205063[] = {K2_86334, ({ const Value t205064 = P15_86339; ({ const Value t205065[] = {Value(a2_86358)}; invoke(t205064, NM(481), SITE(129458), t205065, uint32_t(1)); }); }), ({ const Value t205066 = P15_86339; ({ const Value t205067[] = {Value(b_86359)}; invoke(t205066, NM(485), SITE(129459), t205067, uint32_t(1)); }); }), get(T6_86336, NM(302), SITE(129460)), get(T6_86336, NM(49), SITE(129461)), Value(((std::cos((num(get(K2_86334, NM(507), SITE(129462))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t205063, uint32_t(6)); }); double s2_86361 = (std::sin((num(get(K2_86334, NM(507), SITE(129463))) * 3.0)) * 0.2);
(void)({ const Value t205068 = Q6_86360; ({ const Value t205069[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_86361), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_86361)), Value(0.0)})})}), ({ const Value t205070 = T6_86336; ({ const Value t205071[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t205070, NM(484), SITE(129464), t205071, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_86336, NM(302), SITE(129465))))))}; invoke(t205068, NM(210), SITE(129466), t205069, uint32_t(3)); }); });
(void)({ const Value t205072 = Q6_86360; ({ const Value t205073[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t205074 = T6_86336; ({ const Value t205075[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t205074, NM(484), SITE(129467), t205075, uint32_t(1)); }); })}; invoke(t205072, NM(487), SITE(129468), t205073, uint32_t(2)); }); });
(void)({ const Value t205076[] = {K2_86334, ({ const Value t205077 = Q6_86360; ({ const Value t205078[] = {Value(0.0)}; invoke(t205077, NM(481), SITE(129469), t205078, uint32_t(1)); }); }), ({ const Value t205079 = Q6_86360; ({ const Value t205080[] = {Value(0.0)}; invoke(t205079, NM(485), SITE(129470), t205080, uint32_t(1)); }); }), get(T6_86336, NM(302), SITE(129471)), Value(1.66), Value(0.27), get(i_86335, NM(522), SITE(129472))}; call(G.cone4_3247, undefined, t205076, uint32_t(7)); });
}
}
(void)({ const Value t205081[] = {K2_86334, P15_86339, Value((2.0 + (3.0 * std::sin((num(get(K2_86334, NM(507), SITE(129473))) * 0.06))))), Value(5.0), ({ const Value t205082 = T6_86336; ({ const Value t205083[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t205082, NM(484), SITE(129474), t205083, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t205081, uint32_t(5)); });
if (less(get(get(K2_86334, NM(207), SITE(129475)), NM(65), SITE(129476)), Value(0.01), 1)) {
(void)({ const Value t205084[] = {K2_86334, P15_86339, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_3243, Value(0.8), Value(2.4)}; call(G.lampRow_3258, undefined, t205084, uint32_t(6)); });
}
return undefined;
}
// B4 105358
Value w14231(const Call& c) { (void)c;     Value w_86619 = c[0]; Value d_86620 = c[1]; Value h4_86621 = c[2]; Value m3_86622 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_86619, d_86620, h4_86621}), m3_86622});
}
// function 106342
Value w14302(const Call& c) { (void)c;   const Value r4_87078 = c.fn->held_()[0]; Box* e_87081 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_87083 = c[0]; 
return ({ const Value t207079[] = {add(a2_87083, Value((num(e_87081->v) * 7.0)))}; call(r4_87078, undefined, t207079, uint32_t(1)); });
}
// seaweed 106404
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87121 = c[0]; Value i_87122 = c[1]; Value T6_87123 = c[2]; 
const Value t207214 = K2_87121; needObject(t207214); Value c2_87124 = get(t207214, NM(186), SITE(130739));
{ double j_87125 = 0.0;
for (; (j_87125 < 4.0); (j_87125 = (j_87125 + 1.0))) {
{
Value z_87126 = ({ Value t207216 = get(i_87122, NM(522), SITE(130740)); add(t207216, Value((j_87125 * 9.0))); }); double m3_87127 = ({ Value t207217 = get(K2_87121, NM(116), SITE(130741)); (num(t207217) / num(add(z_87126, get(K2_87121, NM(517), SITE(130742))))); }); Value y_87128 = ({ const Value t207218 = K2_87121; ({ const Value t207219[] = {Value(0.0), z_87126}; invoke(t207218, NM(524), SITE(130743), t207219, uint32_t(2)); }); });
(void)({ const Value t207220 = c2_87124; invoke(t207220, NM(119), SITE(130744), nullptr, uint32_t(0)); });
{ double e_87129 = (-14.0);
for (; (e_87129 <= 14.0); (e_87129 = (e_87129 + 1.0))) {
{
Value x_87130 = ({ const Value t207222 = K2_87121; ({ const Value t207223[] = {({ Value t207225 = ({ Value t207224 = get(i_87122, NM(103), SITE(130745)); add(t207224, Value((e_87129 * 3.0))); }); add(t207225, Value((double(i32(j_87125) & i32(1.0)) * 1.5))); }), z_87126}; invoke(t207222, NM(523), SITE(130746), t207223, uint32_t(2)); }); });
(void)({ const Value t207226 = c2_87124; ({ const Value t207227[] = {x_87130, y_87128}; invoke(t207226, NM(326), SITE(130747), t207227, uint32_t(2)); }); });
(void)({ const Value t207228 = c2_87124; ({ const Value t207229[] = {x_87130, Value((num(y_87128) - (0.7 * m3_87127)))}; invoke(t207228, NM(276), SITE(130748), t207229, uint32_t(2)); }); });
}
} }
(void)({ const Value t207232 = ({ const Value t207230 = T6_87123; ({ const Value t207231[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t207230, NM(484), SITE(130749), t207231, uint32_t(1)); }); }); set(c2_87124, NM(289), t207232, SITE(130750)); t207232; });
(void)({ const double t207233 = Jmax(0.8, (0.08 * m3_87127)); set(c2_87124, NM(290), Value(t207233), SITE(130751)); t207233; });
(void)({ const Value t207234 = c2_87124; invoke(t207234, NM(291), SITE(130752), nullptr, uint32_t(0)); });
(void)({ const Value t207235 = c2_87124; invoke(t207235, NM(119), SITE(130753), nullptr, uint32_t(0)); });
(void)({ const Value t207236 = c2_87124; ({ const Value t207237[] = {({ const Value t207238 = K2_87121; ({ const Value t207239[] = {Value((num(get(i_87122, NM(103), SITE(130754))) - 42.0)), z_87126}; invoke(t207238, NM(523), SITE(130755), t207239, uint32_t(2)); }); }), Value((num(y_87128) - (0.3 * m3_87127)))}; invoke(t207236, NM(326), SITE(130756), t207237, uint32_t(2)); }); });
(void)({ const Value t207240 = c2_87124; ({ const Value t207241[] = {({ const Value t207242 = K2_87121; ({ const Value t207243[] = {add(get(i_87122, NM(103), SITE(130757)), Value(42.0)), z_87126}; invoke(t207242, NM(523), SITE(130758), t207243, uint32_t(2)); }); }), Value((num(y_87128) - (0.3 * m3_87127)))}; invoke(t207240, NM(276), SITE(130759), t207241, uint32_t(2)); }); });
(void)({ const Value t207246 = ({ const Value t207244 = T6_87123; ({ const Value t207245[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t207244, NM(484), SITE(130760), t207245, uint32_t(1)); }); }); set(c2_87124, NM(289), t207246, SITE(130761)); t207246; });
(void)({ const double t207247 = Jmax(1.0, (0.24 * m3_87127)); set(c2_87124, NM(290), Value(t207247), SITE(130762)); t207247; });
(void)({ const Value t207248 = c2_87124; invoke(t207248, NM(291), SITE(130763), nullptr, uint32_t(0)); });
if ((less(({ const Value t207249[] = {K2_87121, ({ Value t207250 = get(i_87122, NM(516), SITE(130764)); add(t207250, Value(j_87125)); })}; call(G.day10_3104, undefined, t207249, uint32_t(2)); }), Value(0.4), 1) && (m3_87127 > 2.0))) {
{
double X_87131 = ({ double t207251 = (num(get(i_87122, NM(103), SITE(130765))) - 24.0); (t207251 + (j_87125 * 15.0)); }); Value q2_87132 = ({ const Value t207252 = T6_87123; ({ const Value t207253[] = {({ Value t207255 = G.STRONG_3112; element(t207255, Jmod(num(({ double t207254 = (j_87125 * 2.0); add(Value(t207254), get(i_87122, NM(516), SITE(130766))); })), 7.0)); })}; invoke(t207252, NM(484), SITE(130767), t207253, uint32_t(1)); }); }); Value P15_87133 = ({ const Value t207256[] = {K2_87121, ({ const Value t207257 = K2_87121; ({ const Value t207258[] = {Value(X_87131), z_87126}; invoke(t207257, NM(523), SITE(130768), t207258, uint32_t(2)); }); }), y_87128, Value(m3_87127), get(T6_87123, NM(49), SITE(130769)), Value((truthy(double(i32(j_87125) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t207256, uint32_t(6)); });
(void)({ const Value t207259 = P15_87133; ({ const Value t207260[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_87132}; invoke(t207259, NM(487), SITE(130770), t207260, uint32_t(2)); }); });
(void)({ const Value t207261 = P15_87133; ({ const Value t207262[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t207263 = T6_87123; ({ const Value t207264[] = {({ Value t207266 = G.STRONG_3112; element(t207266, Jmod(num(({ double t207265 = ((j_87125 * 2.0) + 3.0); add(Value(t207265), get(i_87122, NM(516), SITE(130771))); })), 7.0)); })}; invoke(t207263, NM(484), SITE(130772), t207264, uint32_t(1)); }); })}; invoke(t207261, NM(487), SITE(130773), t207262, uint32_t(2)); }); });
(void)({ const Value t207267 = P15_87133; ({ const Value t207268[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t207269 = T6_87123; ({ const Value t207270[] = {({ Value t207271 = G.STRONG_3112; element(t207271, Jmod((j_87125 + 5.0), 7.0)); })}; invoke(t207269, NM(484), SITE(130774), t207270, uint32_t(1)); }); })}; invoke(t207267, NM(349), SITE(130775), t207268, uint32_t(4)); }); });
(void)({ const Value t207272 = P15_87133; ({ const Value t207273[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t207274 = T6_87123; ({ const Value t207275[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t207274, NM(484), SITE(130776), t207275, uint32_t(1)); }); }), Value(1.2)}; invoke(t207272, NM(210), SITE(130777), t207273, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 106558
Value w14323(const Call& c) { (void)c;     Value a2_87231 = c[0]; 
return listed({listed({a2_87231, Value(0.0)}), listed({a2_87231, Value(2.5)})});
}
// pace2 106616
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87256 = c[0]; Value T6_87257 = c[1]; Value v_87258 = c[2]; Value far8_87259 = c[3]; Value t207694 = c[4]; if (t207694.undef()) t207694 = Value(3.0); Value n3_87260 = t207694; 
double u_87261 = (({ double t207701 = ({ double t207700 = ({ double t207699 = ({ double t207698 = (num(get(K2_87256, NM(507), SITE(131025))) * num(v_87258)); (t207698 + ({ double t207697 = (num(far8_87259) * 2.0); (t207697 * num(({ const Value t207695 = T6_87257; ({ const Value t207696[] = {n3_87260}; invoke(t207695, NM(61), SITE(131026), t207696, uint32_t(1)); }); }))); })); }); Jmod(t207699, (num(far8_87259) * 2.0)); }); (t207700 + (num(far8_87259) * 2.0)); }); Jmod(t207701, (num(far8_87259) * 2.0)); }) - num(far8_87259));
return listed({Value(u_87261), ({ const Value t207702[] = {Value(std::fabs(u_87261)), far8_87259, Value((num(far8_87259) * 0.85))}; call(G.ease_267, undefined, t207702, uint32_t(3)); })});
}
// minttea 106733
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87355 = c[0]; Value q2_87356 = c[1]; Value T6_87357 = c[2]; 
Value P15_87358 = ({ const Value t207912[] = {K2_87355, get(T6_87357, NM(7), SITE(131178)), get(T6_87357, NM(8), SITE(131179)), get(T6_87357, NM(302), SITE(131180)), get(T6_87357, NM(190), SITE(131181))}; call(G.pen5_3198, undefined, t207912, uint32_t(5)); }); Value f3_87359 = get(T6_87357, NM(204), SITE(131182));
(void)({ const Value t207913 = T6_87357; ({ const Value t207914[] = {get(T6_87357, NM(7), SITE(131183)), get(T6_87357, NM(8), SITE(131184)), Value(2.2)}; invoke(t207913, NM(239), SITE(131185), t207914, uint32_t(3)); }); });
(void)({ const Value t207915 = P15_87358; ({ const Value t207916[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t207917[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_87359, undefined, t207917, uint32_t(1)); })}; invoke(t207915, NM(487), SITE(131186), t207916, uint32_t(2)); }); });
(void)({ const Value t207918 = P15_87358; ({ const Value t207919[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t207920[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_87359, undefined, t207920, uint32_t(1)); }), Value(1.3)}; invoke(t207918, NM(210), SITE(131187), t207919, uint32_t(3)); }); });
(void)({ const Value t207921 = P15_87358; ({ const Value t207922[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t207923[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_87359, undefined, t207923, uint32_t(1)); })}; invoke(t207921, NM(488), SITE(131188), t207922, uint32_t(5)); }); });
(void)({ const Value t207924 = P15_87358; ({ const Value t207925[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T6_87357, NM(190), SITE(131189)), Value(0.8)}; invoke(t207924, NM(210), SITE(131190), t207925, uint32_t(3)); }); });
(void)({ const Value t207926 = P15_87358; ({ const Value t207927[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t207928[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_87359, undefined, t207928, uint32_t(1)); })}; invoke(t207926, NM(487), SITE(131191), t207927, uint32_t(2)); }); });
(void)({ const Value t207929 = P15_87358; ({ const Value t207930[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t207931[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_87359, undefined, t207931, uint32_t(1)); })}; invoke(t207929, NM(349), SITE(131192), t207930, uint32_t(4)); }); });
for (Walk t207932(listed({Value(0.18), Value(0.3)})); t207932.next();) { Value a2_87360 = t207932.now();
(void)({ const Value t207933 = P15_87358; ({ const Value t207934[] = {a2_87360, Value(0.56), Value(0.08), Value(0.16), ({ const Value t207935[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_87359, undefined, t207935, uint32_t(1)); }), Value(false)}; invoke(t207933, NM(488), SITE(131193), t207934, uint32_t(6)); }); });
}
(void)({ const Value t207936 = K2_87355; ({ const Value t207937[] = {Value((num(get(q2_87356, NM(103), SITE(131194))) - 1.2)), get(q2_87356, NM(522), SITE(131195)), ({ Obj* t207938 = object(3); copyInto(t207938, ({ const Value t207939 = K2_87355; ({ const Value t207940[] = {get(q2_87356, NM(532), SITE(131196))}; invoke(t207939, NM(578), SITE(131197), t207940, uint32_t(1)); }); })); t207938->put(NM(361), TX(1324)); t207938->put(NM(370), Value(1.0)); Value{t207938}; })}; invoke(t207936, NM(579), SITE(131198), t207937, uint32_t(3)); }); });
(void)({ const Value t207941 = K2_87355; ({ const Value t207942[] = {add(get(q2_87356, NM(103), SITE(131199)), Value(1.3)), get(q2_87356, NM(522), SITE(131200)), ({ Obj* t207943 = object(4); copyInto(t207943, ({ const Value t207944 = K2_87355; ({ const Value t207945[] = {add(get(q2_87356, NM(532), SITE(131201)), Value(1.0))}; invoke(t207944, NM(578), SITE(131202), t207945, uint32_t(1)); }); })); t207943->put(NM(361), TX(1324)); t207943->put(NM(370), Value((-1.0))); t207943->put(NM(84), TX(1078)); Value{t207943}; })}; invoke(t207941, NM(579), SITE(131203), t207942, uint32_t(3)); }); });
(void)({ Value t207946 = add(get(q2_87356, NM(103), SITE(131204)), Value(3.3)); Value t207947 = get(q2_87356, NM(522), SITE(131205)); f3276(K2_87355, t207946, t207947, add(get(q2_87356, NM(532), SITE(131206)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// function 106871
Value w14362(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_87467 = c.fn->held_()[0]; const Value wet7_87468 = c.fn->held_()[1]; const Value most2_87469 = c.fn->held_()[2];  Value d_87470 = c[0]; 
return ({ const Value t208214[] = {dry6_87467, wet7_87468, Value((num(({ const Value t208215[] = {d_87470}; call(G.green3_3348, undefined, t208215, uint32_t(1)); })) * num(most2_87469)))}; call(G.rgb8_3349, undefined, t208214, uint32_t(3)); });
}
// kh 108730
Value w14519(const Call& c) { (void)c;      
return null;
}
// sawgrass 109682
Value w14570(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88123 = c[0]; 
Value m3_88124 = Value(array());
{ double i_88125 = 0.0;
for (; (i_88125 < 12.0); (i_88125 = (i_88125 + 1.0))) {
{
double a2_88126 = ({ double t209462 = ((-0.5) + (i_88125 / 11.0)); (t209462 + (0.12 * (num(({ const Value t209461[] = {s2_88123, Value(i_88125)}; call(G.hash_268, undefined, t209461, uint32_t(2)); })) - 0.5))); }); double L5_88127 = (0.66 + (0.34 * num(({ const Value t209463[] = {s2_88123, Value(i_88125), Value(2.0)}; call(G.hash_268, undefined, t209463, uint32_t(3)); })))); double x_88128 = (std::sin(a2_88126) * L5_88127); double y_88129 = (std::cos(a2_88126) * L5_88127);
(void)({ const Value t209464 = m3_88124; ({ const Value t209465[] = {listed({listed({Value(((a2_88126 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_88128 * 0.5) - 0.008)), Value((y_88129 * 0.62))}), listed({Value((x_88128 * 1.05)), Value(y_88129)}), listed({Value(((x_88128 * 0.5) + 0.012)), Value((y_88129 * 0.6))}), listed({Value(((a2_88126 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t209464, NM(2), SITE(132035), t209465, uint32_t(1)); }); });
}
} }
return ({ const Value t209466[] = {m3_88124}; call(G.many3_3207, undefined, t209466, uint32_t(1)); });
}
// keydeer 111241
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89011 = c[0]; Value q2_89012 = c[1]; Value T6_89013 = c[2]; 
double n3_89014 = (1.0 + double(i32((num(({ const Value t212221 = T6_89013; ({ const Value t212222[] = {Value(1.0)}; invoke(t212221, NM(61), SITE(133694), t212222, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_89016 = 0.0;
for (; (j_89016 < n3_89014); (j_89016 = (j_89016 + 1.0))) {
(void)({ const Value t212224 = K2_89011; ({ const Value t212225[] = {TX(2034), ({ Value t212226 = get(q2_89012, NM(103), SITE(133695)); add(t212226, Value((j_89016 * 1.8))); }), ({ Value t212227 = get(q2_89012, NM(522), SITE(133696)); add(t212227, Value((0.4 * j_89016))); }), made(SHAPE(2124), {Value((less(({ const Value t212228 = T6_89013; ({ const Value t212229[] = {Value((4.0 + j_89016))}; invoke(t212228, NM(61), SITE(133697), t212229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212230 = (num(get(K2_89011, NM(507), SITE(133698))) * 0.3); (t212230 + (j_89016 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(13413), Value(({ double t212231 = (num(get(K2_89011, NM(507), SITE(133699))) * 2.0); (t212231 + j_89016); }))})}; invoke(t212224, NM(1161), SITE(133700), t212225, uint32_t(4)); }); });
} }
Value P15_89015 = ({ const Value t212232[] = {K2_89011, T6_89013}; call(G.small6_3446, undefined, t212232, uint32_t(2)); });
(void)({ const Value t212233 = P15_89015; ({ const Value t212234[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t212235 = T6_89013; ({ const Value t212236[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t212235, NM(204), SITE(133701), t212236, uint32_t(1)); }); }), Value(1.6)}; invoke(t212233, NM(210), SITE(133702), t212234, uint32_t(3)); }); });
(void)({ const Value t212237 = P15_89015; ({ const Value t212238[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t212239 = T6_89013; ({ const Value t212240[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t212239, NM(204), SITE(133703), t212240, uint32_t(1)); }); })}; invoke(t212237, NM(487), SITE(133704), t212238, uint32_t(2)); }); });
(void)({ const Value t212241 = P15_89015; ({ const Value t212242[] = {TX(13414), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t212243 = K2_89011; ({ const Value t212244[] = {G.BLACK15_3436}; invoke(t212243, NM(479), SITE(133705), t212244, uint32_t(1)); }); })}; invoke(t212241, NM(39), SITE(133706), t212242, uint32_t(5)); }); });
return undefined;
}
// dunewalk 112986
Value w14813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89749 = c[0]; Value i_89750 = c[1]; Value T6_89751 = c[2]; 
Value P15_89752 = ({ const Value t214345[] = {K2_89749, T6_89751}; call(G.P04_3508, undefined, t214345, uint32_t(2)); }); const Value t214346 = T6_89751; needObject(t214346); Value mat5_89753 = get(t214346, NM(484), SITE(134955)); Value r4_89754 = get(t214346, NM(61), SITE(134956)); Value w_89755 = ({ const Value t214347[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_89753, undefined, t214347, uint32_t(1)); }); Value w2_89756 = ({ const Value t214348[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_89753, undefined, t214348, uint32_t(1)); });
(void)({ const Value t214349 = P15_89752; ({ const Value t214350[] = {({ const Value t214351[] = {P15_89752, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__3548, undefined, t214351, uint32_t(6)); }), w2_89756, Value(Jmax(1.3, (0.2 * num(get(P15_89752, NM(302), SITE(134957))))))}; invoke(t214349, NM(210), SITE(134958), t214350, uint32_t(3)); }); });
(void)({ const Value t214352 = P15_89752; ({ const Value t214353[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_89755}; invoke(t214352, NM(488), SITE(134959), t214353, uint32_t(5)); }); });
(void)({ const Value t214354 = P15_89752; ({ const Value t214355[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_89755, Value(1.2)}; invoke(t214354, NM(210), SITE(134960), t214355, uint32_t(3)); }); });
(void)({ const Value t214356 = P15_89752; ({ const Value t214357[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_89755, Value(1.3)}; invoke(t214356, NM(210), SITE(134961), t214357, uint32_t(3)); }); });
(void)({ const Value t214358 = P15_89752; ({ const Value t214359[] = {({ const Value t214360 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t214361[] = {Value(function(w14814, "", 1, {}, 2))}; invoke(t214360, NM(16), SITE(134962), t214361, uint32_t(1)); }); }), w_89755, Value(Jmax(1.5, (0.26 * num(get(P15_89752, NM(302), SITE(134963))))))}; invoke(t214358, NM(210), SITE(134964), t214359, uint32_t(3)); }); });
(void)({ const Value t214362 = P15_89752; ({ const Value t214363[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t214364[] = {({ Value t214365 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t214365, Jmod(num(get(i_89750, NM(516), SITE(134965))), 3.0)); })}; call(mat5_89753, undefined, t214364, uint32_t(1)); })}; invoke(t214362, NM(487), SITE(134966), t214363, uint32_t(2)); }); });
(void)({ const Value t214366 = P15_89752; ({ const Value t214367[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_89756}; invoke(t214366, NM(488), SITE(134967), t214367, uint32_t(5)); }); });
if (truthy(({ const Value t214368[] = {K2_89749}; call(G.day13_3513, undefined, t214368, uint32_t(1)); }))) {
{

(void)({ const Value t214369[] = {K2_89749, P15_89752, Value((-2.8)), Value(2.2), f14815(({ Value t214370 = G.SHADE_3441; element(t214370, Jmod(num(get(i_89750, NM(516), SITE(134968))), 6.0)); }), mat5_89753), f14815(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89753)}; call(G.body_3518, undefined, t214369, uint32_t(6)); });
(void)({ const Value t214371[] = {K2_89749, P15_89752, Value((-1.6)), Value(2.2), f14815(({ Value t214372 = G.SHADE_3441; element(t214372, Jmod(num(add(get(i_89750, NM(516), SITE(134969)), Value(2.0))), 6.0)); }), mat5_89753), f14815(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_89753)}; call(G.body_3518, undefined, t214371, uint32_t(6)); });
const Value t214376 = listOf(({ const Value t214373[] = {({ Value t214375 = get(K2_89749, NM(507), SITE(134970)); add(t214375, Value((num(({ const Value t214374[] = {Value(1.0)}; call(r4_89754, undefined, t214374, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_3477, undefined, t214373, uint32_t(3)); })); Value a2_89759 = element(t214376, 0.0);
(void)({ const Value t214377 = P15_89752; ({ const Value t214378[] = {Value((num(a2_89759) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f14815(({ Value t214379 = G.SHADE_3441; element(t214379, Jmod(num(add(get(i_89750, NM(516), SITE(134971)), Value(3.0))), 6.0)); }), mat5_89753), Value(false)}; invoke(t214377, NM(488), SITE(134972), t214378, uint32_t(6)); }); });
(void)({ const Value t214380 = P15_89752; ({ const Value t214381[] = {a2_89759, Value(3.4), Value(0.15), f14815(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89753), Value(false)}; invoke(t214380, NM(349), SITE(134973), t214381, uint32_t(5)); }); });
(void)({ const Value t214382 = P15_89752; ({ const Value t214383[] = {listed({listed({listed({Value((num(a2_89759) - 0.08)), Value(1.75)}), listed({a2_89759, Value(2.35)})}), listed({listed({add(a2_89759, Value(0.12)), Value(1.75)}), listed({a2_89759, Value(2.35)})})}), f14815(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_89753), Value(1.6)}; invoke(t214382, NM(210), SITE(134974), t214383, uint32_t(3)); }); });
(void)({ const Value t214384 = P15_89752; ({ const Value t214385[] = {listed({listed({Value((num(a2_89759) - 0.9)), Value(2.7)}), listed({a2_89759, Value(3.0), add(a2_89759, Value(1.2)), Value(2.8)}), listed({a2_89759, Value(2.56), Value((num(a2_89759) - 0.9)), Value(2.7)})}), f14815(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_89753)}; invoke(t214384, NM(722), SITE(134975), t214385, uint32_t(2)); }); });
}
}
(void)({ const Value t214386 = P15_89752; ({ const Value t214387[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t214388[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89753, undefined, t214388, uint32_t(1)); })}; invoke(t214386, NM(488), SITE(134976), t214387, uint32_t(5)); }); });
(void)({ const Value t214389 = P15_89752; ({ const Value t214390[] = {TX(13465), Value(10.25), Value(3.3), Value(0.3), ({ const Value t214391 = K2_89749; ({ const Value t214392[] = {G.WHITE18_3500, Value(0.95)}; invoke(t214391, NM(479), SITE(134977), t214392, uint32_t(2)); }); })}; invoke(t214389, NM(39), SITE(134978), t214390, uint32_t(5)); }); });
(void)({ const Value t214393 = P15_89752; ({ const Value t214394[] = {TX(13339), Value(10.25), Value(2.86), Value(0.3), ({ const Value t214395 = K2_89749; ({ const Value t214396[] = {G.WHITE18_3500, Value(0.95)}; invoke(t214395, NM(479), SITE(134979), t214396, uint32_t(2)); }); })}; invoke(t214393, NM(39), SITE(134980), t214394, uint32_t(5)); }); });
return undefined;
}
// at 114229
Value w14944(const Call& c) { (void)c;   const Value K2_90589 = c.fn->held_()[0]; const Value z_90592 = c.fn->held_()[1];  Value Q6_90600 = c[0]; 
return listed({({ const Value t216971 = K2_90589; ({ const Value t216972[] = {Q6_90600, z_90592}; invoke(t216971, NM(523), SITE(136382), t216972, uint32_t(2)); }); }), ({ const Value t216973 = K2_90589; ({ const Value t216974[] = {({ const Value t216975 = get(K2_90589, NM(104), SITE(136383)); ({ const Value t216976[] = {Q6_90600, z_90592}; invoke(t216975, NM(81), SITE(136384), t216976, uint32_t(2)); }); }), z_90592}; invoke(t216973, NM(524), SITE(136385), t216974, uint32_t(2)); }); })});
}
// function 114317
Value w14952(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90616 = c.fn->held_()[0]; const Value i_90620 = c.fn->held_()[1];  Value n3_90625 = c[0]; 
return (equal(n3_90625, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t217046[] = {sd_90616, Value(2302.0), i_90620}; call(G.hash_268, undefined, t217046, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t217047[] = {sd_90616, add(Value(2300.0), n3_90625), i_90620}; call(G.hash_268, undefined, t217047, uint32_t(3)); }));
}
// function 114459
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value e_90714 = c[0]; 
return ({ const Value t217231 = ({ const Value t217230[] = {e_90714}; call(G.night6_3584, undefined, t217230, uint32_t(1)); }); !truthy(t217231) ? t217231 : Value(less(get(get(e_90714, NM(504), SITE(136520)), NM(542), SITE(136521)), Value(0.05), 0)); });
}
// function 115132
Value w15014(const Call& c) { (void)c;     Value e_90754 = c[0]; 
return Value(less(get(get(e_90754, NM(504), SITE(136562)), NM(542), SITE(136563)), Value(0.3), 0));
}
// roomAt 115410
Value w15036(const Call& c) { (void)c;     Value q2_90817 = c[0]; Value s2_90818 = c[1]; 
{ double i_90819 = 0.0;
for (; ({ double t217331 = i_90819; less(Value(t217331), get(q2_90817, NM(1719), SITE(136633)), 0); }); (i_90819 = (i_90819 + 1.0))) {
if ((less(s2_90818, ({ Value t217332 = get(q2_90817, NM(1718), SITE(136634)); element(t217332, i_90819); }), 3) && less(s2_90818, ({ Value t217333 = get(q2_90817, NM(1718), SITE(136635)); element(t217333, (i_90819 + 1.0)); }), 0))) {
return Value(i_90819);
}
} }
return (less(s2_90818, element(get(q2_90817, NM(1718), SITE(136637)), 0.0), 0) ? Value((-1.0)) : get(q2_90817, NM(1719), SITE(136636)));
}
// function 115994
Value w15092(const Call& c) { (void)c;   const double s2_91054 = num(c.fn->held_()[0]);  Value p_91057 = c[0]; 
return ((s2_91054 < 0.0) ? ({ const Value t217756 = p_91057; ({ const Value t217757[] = {Value(function(w15093, "", 2, {}, 2))}; invoke(t217756, NM(16), SITE(136925), t217757, uint32_t(1)); }); }) : p_91057);
}
// cloth2 116662
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91513 = c[0]; Value w_91514 = c[1]; 
const Value t218719 = E2_91513; needObject(t218719); Value K2_91515 = get(t218719, NM(1204), SITE(137313)); Value P15_91516 = get(t218719, NM(892), SITE(137314)); Value t_91517 = get(t218719, NM(174), SITE(137315)); Value C7_91518 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_91519 = 0.0;
for (; ({ double t218721 = i_91519; (t218721 < ((num(w_91514) / 0.75) - 1.0)); }); (i_91519 = (i_91519 + 1.0))) {
{
double x_91520 = ({ double t218722 = (((-num(w_91514)) / 2.0) + 0.5); (t218722 + (i_91519 * 0.75)); }); double s2_91521 = (0.06 * std::sin(({ double t218723 = (num(t_91517) * 1.1); (t218723 + (i_91519 * 0.8)); }))); double h4_91522 = (0.7 + (0.5 * num(({ const Value t218724[] = {Value(i_91519), Value(5.0)}; call(G.hash_268, undefined, t218724, uint32_t(2)); })))); double y_91523 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_91520) / num(w_91514)), 2.0))));
(void)({ const Value t218725 = P15_91516; ({ const Value t218726[] = {listed({listed({Value(x_91520), Value(y_91523)}), listed({Value((x_91520 + 0.56)), Value(y_91523)}), listed({Value(((x_91520 + 0.54) + s2_91521)), Value((y_91523 - h4_91522))}), listed({Value(((x_91520 + 0.02) + s2_91521)), Value((y_91523 - h4_91522))})}), ({ const Value t218727 = E2_91513; ({ const Value t218728[] = {element(C7_91518, ((Jmod(num(({ double t218730 = (i_91519 * 3.0); add(Value(t218730), get(E2_91513, NM(532), SITE(137317))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t218729 = (i_91519 * 3.0); add(Value(t218729), get(E2_91513, NM(532), SITE(137316))); }))), 5.0)))}; invoke(t218727, NM(178), SITE(137318), t218728, uint32_t(1)); }); }), Value(true)}; invoke(t218725, NM(487), SITE(137319), t218726, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 117089
Value w15219(const Call& c) { (void)c;   const Value s2_91682 = c.fn->held_()[0];  Value i_91683 = c[0]; 
return ({ const Value t219165[] = {({ const Value t219166 = s2_91682; ({ const Value t219167[] = {i_91683, add(i_91683, Value(2.0))}; invoke(t219166, NM(74), SITE(137637), t219167, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137636)), undefined, t219165, uint32_t(2)); });
}
// may 117130
Value w15240(const Call& c) { (void)c;   const Value d_91733 = c.fn->held_()[0];  Value X_91739 = c[0]; Value z_91740 = c[1]; 
return Value(({ double t219231 = (num(get(d_91733, NM(227), SITE(137691))) * 0.8); (t219231 * std::sqrt(Jmax(0.0, (1.0 - ({ double t219230 = ({ double t219229 = Jpow((num(X_91739) - num(get(d_91733, NM(331), SITE(137692)))), 2.0); (t219229 + Jpow((num(z_91740) - num(get(d_91733, NM(1753), SITE(137693)))), 2.0)); }); (t219230 / Jpow(num(get(d_91733, NM(329), SITE(137694))), 2.0)); }))))); }));
}
// half6 118755
double f15284(Value z_91863, Value q2_91847) { 
return std::sqrt(Jmax(0.0, ({ double t219451 = ({ Value t219449 = get(q2_91847, NM(329), SITE(137863)); (num(t219449) * num(get(q2_91847, NM(329), SITE(137864)))); }); (t219451 - Jpow(({ double t219450 = (60.0 - num(z_91863)); (t219450 - num(get(q2_91847, NM(1753), SITE(137865)))); }), 2.0)); })));
}
// function 119983
Value w15355(const Call& c) { Globals& G = *now_; (void)c;   const Value k_92120 = c.fn->held_()[0]; const double wm_92122 = num(c.fn->held_()[1]); const double hm_92121 = num(c.fn->held_()[2]); Box* e_92115 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_92123 = c[0]; 
return ({ const Value t220027 = G.TOWER2_3665; const Value t220028 = element(t220027, k_92120); ({ const Value t220029[] = {B14_92123, Value(wm_92122), Value(hm_92121), Value((11.0 + Jmod(num(e_92115->v), 5.0)))}; call(t220028, t220027, t220029, uint32_t(4)); }); });
}
// function 121708
Value w15479(const Call& c) { (void)c;   const Value K2_92940 = c.fn->held_()[0];  Value X_92945 = c[0]; 
return ({ const Value t222405 = get(K2_92940, NM(515), SITE(139610)); ({ const Value t222406[] = {X_92945}; invoke(t222405, NM(42), SITE(139611), t222406, uint32_t(1)); }); });
}
// bon 122139
Value w15522(const Call& c) { (void)c;     Value d_93062 = c[0]; 
return Value((less(d_93062, Value(222.0), 1) && less(d_93062, Value(230.0), 0)));
}
// function 122149
Value w15528(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93070 = c.fn->held_()[0]; const Value b_93071 = c.fn->held_()[1]; const Value t_93072 = c.fn->held_()[2];  Value i_93073 = c[0]; 
return ({ const Value t222557[] = {element(a2_93070, i_93073), element(b_93071, i_93073), t_93072}; call(G.mix3_265, undefined, t222557, uint32_t(3)); });
}
// function 122405
Value w15563(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_93326 = c.fn->held_()[0]; const Value wide4_93324 = c.fn->held_()[1]; const Value low9_93325 = c.fn->held_()[2];  Value s2_93327 = c[0]; 
Value m3_93328 = Value(array());

(void)f15564(0.0, 0.0, (0.06 * (num(({ const Value t223028[] = {s2_93327, Value(1.0)}; call(G.hash_268, undefined, t223028, uint32_t(2)); })) - 0.5)), low9_93325, 0.026, 4.0, m3_93328, rise_93326, wide4_93324, s2_93327);
Value g_93330 = ({ const Value t223029[] = {m3_93328}; call(G.many3_3207, undefined, t223029, uint32_t(1)); });
(void)({ const double t223030 = 0.0; set(g_93330, NM(56), Value(t223030), SITE(139876)); t223030; });
return g_93330;
}
// way 123008
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value time_93500 = c[0]; Value v_93501 = c[1]; Value len3_93502 = c[2]; Value t223369 = c[3]; if (t223369.undef()) t223369 = Value(0.0); Value off3_93503 = t223369; Value t223370 = c[4]; if (t223370.undef()) t223370 = Value(6.0); Value r4_93504 = t223370; 
double u_93505 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_93500) * num(v_93501))), off3_93503)), num(len3_93502))), len3_93502)), num(len3_93502));
return listed({Value((u_93505 - (num(len3_93502) / 2.0))), ({ const Value t223371[] = {Value(u_93505), Value(0.0), len3_93502, r4_93504}; call(G.fadeAt_3978, undefined, t223371, uint32_t(4)); })});
}
// alley 123710
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93685 = c[0]; Value P15_93686 = c[1]; Value r4_93687 = c[2]; Value i_93688 = c[3]; Value G23_93689 = c[4]; Value X_93690 = c[5]; 
Value u_93691 = ({ const Value t223592[] = {Value(1.0)}; call(r4_93687, undefined, t223592, uint32_t(1)); }); double n3_93692 = ((std::fabs(num(i_93688)) * 4.0) + 5.0);
if (less(u_93691, Value(0.06), 0)) {
{
(void)({ const Value t223593[] = {K2_93685, P15_93686, r4_93687, i_93688, G23_93689, X_93690}; call(G.cornershrineOr_4012, undefined, t223593, uint32_t(6)); });
return undefined;
}
}
if (less(u_93691, Value(0.3), 0)) {
(void)({ const Value t223594[] = {K2_93685, P15_93686, Value(0.3), Value((num(G23_93689) - 0.8)), Value(n3_93692), X_93690, Value((2.0 + double(i32((num(({ const Value t223595[] = {Value(2.0)}; call(r4_93687, undefined, t223595, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_4007, undefined, t223594, uint32_t(7)); });
} else {
if (less(u_93691, Value(0.6), 0)) {
(void)({ const Value t223596[] = {K2_93685, X_93690, G23_93689, Value(function(w15632, "", 0, {K2_93685, P15_93686, G23_93689, Value(n3_93692), X_93690}, 2)), Value(function(w15633, "", 0, {K2_93685, P15_93686, G23_93689, Value(n3_93692), X_93690}, 2))}; call(G.pair2_4010, undefined, t223596, uint32_t(5)); });
} else {
(void)({ const Value t223597[] = {K2_93685, X_93690, G23_93689, Value(function(w15634, "", 0, {K2_93685, P15_93686, G23_93689, Value(n3_93692), X_93690}, 2)), Value(function(w15635, "", 0, {K2_93685, P15_93686, G23_93689, Value(n3_93692), X_93690}, 2))}; call(G.pair2_4010, undefined, t223597, uint32_t(5)); });
}
}
return undefined;
}
// function 123717
Value w15633(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93685 = c.fn->held_()[0]; const Value P15_93686 = c.fn->held_()[1]; const Value G23_93689 = c.fn->held_()[2]; const double n3_93692 = num(c.fn->held_()[3]); const Value X_93690 = c.fn->held_()[4];   
return ({ const Value t223599[] = {K2_93685, P15_93686, Value((num(G23_93689) * 0.5)), Value((num(G23_93689) * 0.5)), Value((n3_93692 + 1.0)), X_93690}; call(G.townhouse2_4013, undefined, t223599, uint32_t(6)); });
}
// g 125490
Value f15701(Value u_94115, double dir_94113) { 
return listed({Value((dir_94113 * ({ double t224587 = ((-15.0) + (33.0 * num(u_94115))); (t224587 - ((7.0 * std::sin((num(u_94115) * 3.2))) * num(u_94115))); }))), Value(({ double t224588 = ((9.4 * num(u_94115)) * num(u_94115)); (t224588 + (1.2 * num(u_94115))); }))});
}
// gassho 126017
Value w15748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94489 = c[0]; Value i_94490 = c[1]; Value T6_94491 = c[2]; 
Value P15_94492 = ({ const Value t225776[] = {K2_94489, T6_94491}; call(G.at10_4036, undefined, t225776, uint32_t(2)); }); Value s2_94493 = get(i_94490, NM(516), SITE(141250));
for (Walk t225777(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t225777.next();) { const Value t225778 = listOf(t225777.now()); Value a2_94494 = element(t225778, 0.0); Value k_94495 = element(t225778, 1.0); Value e_94496 = element(t225778, 2.0);
(void)f4015(K2_94489, P15_94492, a2_94494, k_94495, add(s2_94493, e_94496));
}
(void)({ const Value t225779[] = {K2_94489, P15_94492, listed({listed({Value((-24.0)), Value(15.0), TX(2389)}), listed({Value(25.0), Value(17.0), TX(2389)}), listed({Value(9.0), Value(5.0), TX(2540)})}), s2_94493}; call(G.trees_4041, undefined, t225779, uint32_t(4)); });
return undefined;
}
// buskers 127045
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95143 = c[0]; Value q2_95144 = c[1]; Value T6_95145 = c[2]; 
Value P15_95146 = ({ const Value t227598[] = {K2_95143, T6_95145}; call(G.at11_4075, undefined, t227598, uint32_t(2)); }); Value f3_95147 = ({ const Value t227599[] = {K2_95143}; call(G.near6_3195, undefined, t227599, uint32_t(1)); });
(void)({ const Value t227600 = T6_95145; ({ const Value t227601[] = {get(T6_95145, NM(7), SITE(142257)), get(T6_95145, NM(8), SITE(142258)), Value(1.2)}; invoke(t227600, NM(239), SITE(142259), t227601, uint32_t(3)); }); });
(void)({ const Value t227602 = K2_95143; ({ const Value t227603[] = {get(q2_95144, NM(103), SITE(142260)), get(q2_95144, NM(522), SITE(142261)), ({ Obj* t227604 = object(3); copyInto(t227604, ({ const Value t227605 = K2_95143; ({ const Value t227606[] = {get(q2_95144, NM(532), SITE(142262))}; invoke(t227605, NM(578), SITE(142263), t227606, uint32_t(1)); }); })); t227604->put(NM(361), TX(490)); t227604->put(NM(370), Value(1.0)); Value{t227604}; })}; invoke(t227602, NM(579), SITE(142264), t227603, uint32_t(3)); }); });
(void)({ const Value t227607 = P15_95146; ({ const Value t227608[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t227609[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_95147, undefined, t227609, uint32_t(1)); })}; invoke(t227607, NM(722), SITE(142265), t227608, uint32_t(2)); }); });
(void)({ const Value t227610 = P15_95146; ({ const Value t227611[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t227612[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_95147, undefined, t227612, uint32_t(1)); }), Value(1.4)}; invoke(t227610, NM(210), SITE(142266), t227611, uint32_t(3)); }); });
(void)({ const Value t227613 = P15_95146; ({ const Value t227614[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t227615[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_95147, undefined, t227615, uint32_t(1)); })}; invoke(t227613, NM(488), SITE(142267), t227614, uint32_t(5)); }); });
(void)({ const Value t227616 = P15_95146; ({ const Value t227617[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t227618[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_95147, undefined, t227618, uint32_t(1)); }), Value(0.9)}; invoke(t227616, NM(210), SITE(142268), t227617, uint32_t(3)); }); });
(void)({ const Value t227619[] = {K2_95143, Value((num(get(q2_95144, NM(103), SITE(142269))) - 2.4)), Value((num(get(q2_95144, NM(522), SITE(142270))) - 0.2)), Value(3.0), get(q2_95144, NM(532), SITE(142271)), Value(2.0), made(SHAPE(273), {Value(1.0)})}; call(G.crowd3_4038, undefined, t227619, uint32_t(7)); });
return undefined;
}
// softly2 127952
Value w15951(const Call& c) { (void)c;     Value z_95687 = c[0]; Value f3_95688 = c[1]; 
if (less(z_95687, Value(100.0), 0)) {
return ({ const Value t228846[] = {Value(0.0)}; call(f3_95688, undefined, t228846, uint32_t(1)); });
}
double r4_95689 = Jmin((num(z_95687) * 0.42), 520.0);
return Value((num(({ Value t228857 = ({ Value t228855 = ({ Value t228853 = ({ Value t228851 = ({ Value t228849 = ({ const Value t228847[] = {Value((-r4_95689))}; call(f3_95688, undefined, t228847, uint32_t(1)); }); add(t228849, ({ const Value t228848[] = {Value(((-r4_95689) * 0.6))}; call(f3_95688, undefined, t228848, uint32_t(1)); })); }); add(t228851, ({ const Value t228850[] = {Value(((-r4_95689) * 0.2))}; call(f3_95688, undefined, t228850, uint32_t(1)); })); }); add(t228853, ({ const Value t228852[] = {Value((r4_95689 * 0.2))}; call(f3_95688, undefined, t228852, uint32_t(1)); })); }); add(t228855, ({ const Value t228854[] = {Value((r4_95689 * 0.6))}; call(f3_95688, undefined, t228854, uint32_t(1)); })); }); add(t228857, ({ const Value t228856[] = {Value(r4_95689)}; call(f3_95688, undefined, t228856, uint32_t(1)); })); })) / 6.0));
}
// function 129035
Value w16025(const Call& c) { (void)c;   const Value k2_96004 = c.fn->held_()[0]; const Value ox2_96002 = c.fn->held_()[1]; const Value m4_96001 = c.fn->held_()[2]; const Value oy2_96003 = c.fn->held_()[3]; const Value k22_96005 = c.fn->held_()[4];  const Value t229493 = listOf(c[0]); Value x_96006 = element(t229493, 0.0); Value y_96007 = element(t229493, 1.0); Value dx_96008 = element(t229493, 2.0); Value dy_96009 = element(t229493, 3.0); Value r0_96010 = element(t229493, 4.0); Value r12_96011 = element(t229493, 5.0); Value col_96012 = element(t229493, 6.0); Value al_96013 = element(t229493, 7.0); 
return listed({Value((((num(x_96006) / num(k2_96004)) - num(ox2_96002)) / num(m4_96001))), Value(((num(oy2_96003) - (num(y_96007) / num(k22_96005))) / num(m4_96001))), Value(((num(dx_96008) / num(k2_96004)) / num(m4_96001))), Value((((-num(dy_96009)) / num(k22_96005)) / num(m4_96001))), Value(((num(r0_96010) / num(k2_96004)) / num(m4_96001))), Value(((num(r12_96011) / num(k2_96004)) / num(m4_96001))), col_96012, al_96013});
}
// size2 129083
Value f16033(double q2_96037, Value most2_95973) { Globals& G = *now_; 
return ({ const Value t229538 = ({ const Value t229536 = G.STEPS4_4182; ({ const Value t229537[] = {Value(function(w16034, "", 1, {Value(q2_96037)}, 2))}; invoke(t229536, NM(208), SITE(143405), t229537, uint32_t(1)); }); }); truthy(t229538) ? t229538 : most2_95973; });
}
// bent 129154
Value w16042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96068 = c[0]; 
return Value(!(({ Value t229594 = element(a2_96068, 1.0); less(t229594, Value((num(element(a2_96068, 0.0)) * 1.11)), 1); }) && ({ Value t229595 = element(a2_96068, 1.0); less(t229595, Value((num(element(a2_96068, 2.0)) * 1.25)), 1); })));
}
// grown4 130463
Value w16107(const Call& c) { Globals& G = *now_; (void)c;     Value name_96283 = c[0]; Value r4_96284 = c[1]; Value steep3_96285 = c[2]; Value d_96286 = c[3]; 
if (truthy(({ const Value t229959 = G.SHRUB_4260; ({ const Value t229960[] = {name_96283}; invoke(t229959, NM(84), SITE(143783), t229960, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r4_96284))));
}
const Value t229962 = listOf(({ const Value t229961 = element(G.SPAN4_4258, name_96283); truthy(t229961) ? t229961 : listed({Value(6.6), Value(11.4)}); })); Value a2_96287 = element(t229962, 0.0); Value b_96288 = element(t229962, 1.0);
return ({ const Value t229963[] = {Value(({ double t229964 = (equal(name_96283, TX(2389)) ? 4.4 : 3.0); (t229964 + (2.0 * num(r4_96284))); })), Value(({ double t229969 = ({ double t229968 = ({ Value t229966 = ({ const Value t229965[] = {a2_96287, b_96288, r4_96284}; call(G.mix3_265, undefined, t229965, uint32_t(3)); }); (num(t229966) * (1.0 + (0.8 * num(element(G.SINK_4257, name_96283))))); }); (t229968 * (1.0 - (0.5 * num(({ const Value t229967[] = {steep3_96285, Value(0.8), Value(2.4)}; call(G.ease_267, undefined, t229967, uint32_t(3)); }))))); }); (t229969 * (1.0 + (num(d_96286) * 0.003))); })), ({ const Value t229970[] = {d_96286, Value(24.0), Value(46.0)}; call(G.ease_267, undefined, t229970, uint32_t(3)); })}; call(G.mix3_265, undefined, t229963, uint32_t(3)); });
}
// stood 130469
Value w16109(const Call& c) { (void)c;     Value D11_96291 = c[0]; Value drop4_96292 = c[1]; 
return Value(Jmax(num(D11_96291), (24.0 + (3.0 * (num(drop4_96292) - 5.0)))));
}
// g2 131259
Value f16157(Value s3_96636, double e_96637, Value S44_96604, Value a2_96601, Value m3_96603, Value u_96631) { Globals& G = *now_; 
Value p_96638 = ({ const Value t230442 = S44_96604; ({ const Value t230443[] = {s3_96636}; invoke(t230442, NM(450), SITE(144020), t230443, uint32_t(1)); }); }); Value q2_96639 = ({ const Value t230444 = S44_96604; ({ const Value t230445[] = {s3_96636}; invoke(t230444, NM(57), SITE(144021), t230445, uint32_t(1)); }); });
return ({ const Value t230446[] = {add(m3_96603, s3_96636), add(({ const Value t230447[] = {p_96638, q2_96639, u_96631}; call(G.mix3_265, undefined, t230447, uint32_t(3)); }), Value(e_96637)), Value((num(({ const Value t230448[] = {({ const Value t230449 = S44_96604; ({ const Value t230450[] = {s3_96636, p_96638}; invoke(t230449, NM(140), SITE(144022), t230450, uint32_t(2)); }); }), ({ const Value t230451 = S44_96604; ({ const Value t230452[] = {s3_96636, q2_96639}; invoke(t230451, NM(140), SITE(144023), t230452, uint32_t(2)); }); }), u_96631}; call(G.mix3_265, undefined, t230448, uint32_t(3)); })) - 0.16))}; call(a2_96601, undefined, t230446, uint32_t(3)); });
}
// stream 131440
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value l_96768 = c[0]; 
double s2_96769 = (-12.2); double t_96770 = (-5.8); Value cream_96771 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t230621[] = {l_96768, Value(s2_96769), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_96771}; call(G.onEnd_4310, undefined, t230621, uint32_t(7)); });
(void)({ const Value t230622[] = {l_96768, Value(s2_96769), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_4310, undefined, t230622, uint32_t(8)); });
(void)({ const Value t230623[] = {l_96768, Value(t_96770), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_96771}; call(G.onEnd_4310, undefined, t230623, uint32_t(7)); });
for (Walk t230624(listed({listed({Value(s2_96769), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_96769), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_96770), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_96770), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t230624.next();) { const Value t230625 = listOf(t230624.now()); Value o_96772 = element(t230625, 0.0); Value y_96773 = element(t230625, 1.0); Value w_96774 = element(t230625, 2.0); Value c2_96775 = element(t230625, 3.0);
(void)({ const Value t230626[] = {l_96768, o_96772, Value(27.4), y_96773, w_96774, Value(0.13), c2_96775, Value(0.07)}; call(G.onEnd_4310, undefined, t230626, uint32_t(8)); });
}
return undefined;
}
// sh4 131951
Value f16233(Value c3_97083, double k_97084) { 
return ({ const Value t231103 = c3_97083; ({ const Value t231104[] = {Value(function(w16234, "", 1, {Value(k_97084)}, 2))}; invoke(t231103, NM(16), SITE(144413), t231104, uint32_t(1)); }); });
}
// r 132944
Value w16261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97214 = restArgs(c, 0); 
return ({ Arr* t231191 = array(4); t231191->push(Value(({ double t231192 = (num(get(self, NM(126), SITE(144477))) * 2.0); (t231192 + (less(get(self, NM(103), SITE(144478)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t231191->push(Value(611.0)); spread(t231191, e_97214); t231191->push(Value(({ const Value t231193 = self; const double t231195 = num(get(t231193, NM(532), SITE(144479))); const double t231196 = (t231195 + 1.0); set(t231193, NM(532), Value(t231196), SITE(144480)); t231195; }))); const Value t231191r = call(G.hash_268, undefined, t231191->a, uint32_t(t231191->n)); keep(t231191); t231191r; });
}
// truck 133155
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97400 = c[0]; Value d_97401 = c[1]; Value c2_97402 = c[2]; 
(void)({ const Value t231527 = self; ({ const Value t231528[] = {X_97400, d_97401}; invoke(t231527, NM(81), SITE(144655), t231528, uint32_t(2)); }); });
(void)({ const Value t231529 = self; ({ const Value t231530[] = {X_97400, d_97401, c2_97402, Value(6.2), Value(2.75)}; invoke(t231529, NM(1843), SITE(144656), t231530, uint32_t(5)); }); });
(void)({ const Value t231531 = self; ({ const Value t231532[] = {add(X_97400, Value(0.9)), add(X_97400, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_97401) - 0.025)), ({ const Value t231533[] = {get(G.C2_4392, NM(65), SITE(144657)), Value(1.1)}; call(G.dim10_4391, undefined, t231533, uint32_t(2)); })}; invoke(t231531, NM(568), SITE(144658), t231532, uint32_t(6)); }); });
(void)({ const Value t231534 = self; ({ const Value t231535[] = {add(X_97400, Value(0.9)), add(X_97400, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_97401) - 0.035)), get(G.C2_4392, NM(133), SITE(144659)), Value(2.0)}; invoke(t231534, NM(568), SITE(144660), t231535, uint32_t(7)); }); });
(void)({ const Value t231536 = self; ({ const Value t231537[] = {add(X_97400, Value(0.8)), add(X_97400, Value(3.8)), Value((num(d_97401) - 1.0)), Value((num(d_97401) - 0.02)), Value(2.3), Value(2.45), ({ const Value t231538[] = {({ const Value t231539 = self; ({ const Value t231540[] = {G.TENTS_4393}; invoke(t231539, NM(1137), SITE(144661), t231540, uint32_t(1)); }); }), Value(1.0)}; call(G.dim10_4391, undefined, t231538, uint32_t(2)); })}; invoke(t231536, NM(675), SITE(144662), t231537, uint32_t(7)); }); });
(void)({ const Value t231541 = self; ({ const Value t231542[] = {add(X_97400, Value(0.8)), add(X_97400, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_97401) - 0.22)), get(G.C2_4392, NM(1848), SITE(144663))}; invoke(t231541, NM(568), SITE(144664), t231542, uint32_t(6)); }); });
(void)({ const Value t231543 = self; ({ const Value t231544[] = {add(X_97400, Value(1.7)), add(d_97401, Value(0.1)), Value(0.92)}; invoke(t231543, NM(1785), SITE(144665), t231544, uint32_t(3)); }); });
(void)({ const Value t231545 = get(self, NM(197), SITE(144666)); ({ const Value t231546[] = {made(SHAPE(2253), {add(X_97400, Value(2.3)), Value((num(d_97401) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t231545, NM(2), SITE(144667), t231546, uint32_t(1)); }); });
return undefined;
}
// ladder 133512
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97684 = c[0]; Value d_97685 = c[1]; Value h4_97686 = c[2]; Value t232100 = c[3]; if (t232100.undef()) t232100 = add(d_97685, Value(0.7)); Value D11_97687 = t232100; 
for (Walk t232101(listed({Value(0.0), Value(0.42)})); t232101.next();) { Value e_97688 = t232101.now();
(void)({ const Value t232102 = self; ({ const Value t232103[] = {add(X_97684, e_97688), Value(0.0), d_97685, add(add(X_97684, e_97688), Value(0.12)), h4_97686, D11_97687, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t232102, NM(146), SITE(144909), t232103, uint32_t(8)); }); });
}
{ double i_97689 = 1.0;
for (; ({ double t232105 = i_97689; (t232105 < (num(h4_97686) / 0.32)); }); (i_97689 = (i_97689 + 1.0))) {
{
double u_97690 = ((i_97689 * 0.32) / num(h4_97686));
(void)({ const Value t232106 = self; ({ const Value t232107[] = {add(X_97684, Value((u_97690 * 0.12))), Value((i_97689 * 0.32)), Value((num(add(d_97685, Value(((num(D11_97687) - num(d_97685)) * u_97690)))) - 0.02)), add(add(X_97684, Value(0.42)), Value((u_97690 * 0.12))), Value((i_97689 * 0.32)), Value((num(add(d_97685, Value(((num(D11_97687) - num(d_97685)) * u_97690)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t232106, NM(146), SITE(144910), t232107, uint32_t(8)); }); });
}
} }
return undefined;
}
// runs3 133643
Value w16334(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97783 = c[0]; 
return ({ const Value t232295 = G.RUN4_4401; const Value t232296 = s2_97783; Value t232294 = element(t232295, t232296); if (!truthy(t232294)) { t232294 = ({ const Value t232297 = Value(function(w16335, "", 0, {s2_97783}, 2)); call(t232297, undefined, nullptr, uint32_t(0)); }); put(t232295, t232296, t232294); } t232294; });
}
// glowed 136377
Value f16548(Value f3_98875, Value q2_98876, Value fine2_98863) { Globals& G = *now_; 
return ({ const Value t234997[] = {q2_98876, Value(({ double t234998 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_98875, NM(103), SITE(146586))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t234998 + (truthy(fine2_98863) ? 0.0 : 0.1)); }))}; call(G.dim12_4489, undefined, t234997, uint32_t(2)); });
}
// function 136479
Value w16572(const Call& c) { (void)c;     Value i_98985 = c[0]; 
return Value((equal(get(i_98985, NM(83), SITE(146683)), TX(54)) || (equal(get(i_98985, NM(83), SITE(146684)), TX(55)) && ({ Value t235261 = get(i_98985, NM(516), SITE(146685)); !equal(t235261, ({ 0.0; undefined; })); }))));
}
// darkAt 137019
Value w16724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99776 = c[0]; 
Box* d_99777 = box(Value(0.0));
(void)({ const Value t236150 = get(self, NM(268), SITE(147251)); ({ const Value t236151[] = {s2_99776, Value(function(w16725, "", 1, {Value(reinterpret_cast<uint64_t>(d_99777), 0)}, 2))}; invoke(t236150, NM(1937), SITE(147252), t236151, uint32_t(2)); }); });
return d_99777->v;
}
// u 137368
Value w16774(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_100040 = c.fn->held_()[0];  Value m3_100050 = c[0]; 
return Value(({ Value t236584 = ({ Value t236583 = get(d_100040, NM(7), SITE(147714)); add(t236583, Value(({ double t236582 = (num(m3_100050) - num(element(get(d_100040, NM(488), SITE(147715)), 0.0))); (t236582 * num(get(d_100040, NM(779), SITE(147716)))); }))); }); (num(t236584) / num(get(self, NM(3453), SITE(147717)))); }));
}
// make4 137617
Value w16788(const Call& c) { (void)c;     Value q2_100102 = c[0]; Value roof6_100103 = c[1]; Value how_100104 = c[2]; 
return made(SHAPE(2298), {get(q2_100102, NM(1874), SITE(147760)), get(q2_100102, NM(124), SITE(147761)), get(q2_100102, NM(321), SITE(147762)), get(q2_100102, NM(322), SITE(147763)), get(q2_100102, NM(368), SITE(147764)), get(q2_100102, NM(369), SITE(147765)), get(q2_100102, NM(4), SITE(147766)), get(q2_100102, NM(140), SITE(147767)), get(q2_100102, NM(186), SITE(147768)), get(q2_100102, NM(863), SITE(147769)), get(q2_100102, NM(204), SITE(147770)), get(q2_100102, NM(13), SITE(147771)), get(q2_100102, NM(433), SITE(147772)), get(q2_100102, NM(15), SITE(147773)), get(q2_100102, NM(496), SITE(147774)), get(q2_100102, NM(126), SITE(147775)), ({ const Value t236665 = roof6_100103; truthy(t236665) ? t236665 : null; }), how_100104, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// gateOf 140404
Value w16897(const Call& c) { (void)c;     Value c2_100452 = c[0]; 
return made(SHAPE(2309), {get(c2_100452, NM(103), SITE(148361)), get(c2_100452, NM(101), SITE(148362)), get(c2_100452, NM(629), SITE(148363)), Value(8.0), Value(0.0), Value(0.3)});
}
// bankAt 141599
Value w16995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100873 = c[0]; Value side8_100874 = c[1]; Value o_100875 = c[2]; Value X_100876 = c[3]; 
Value C7_100877 = get(self, NM(1734), SITE(149089));
(void)({ const Value t238427 = null; set(C7_100877, NM(60), t238427, SITE(149090)); t238427; });
Value h4_100878 = ({ const Value t238428 = self; ({ const Value t238429[] = {p_100873, side8_100874, o_100875, X_100876}; invoke(t238428, NM(775), SITE(149091), t238429, uint32_t(4)); }); }); Value A3_100879 = get(C7_100877, NM(60), SITE(149092)); Value B14_100880 = get(C7_100877, NM(129), SITE(149093)); Value j_100881 = get(C7_100877, NM(580), SITE(149094)); Value v_100882 = get(C7_100877, NM(296), SITE(149095)); Value u_100883 = get(C7_100877, NM(125), SITE(149096));
if (truthy(({ const bool t238430 = (!truthy(A3_100879) || !truthy(B14_100880)); t238430 ? Value(t238430) : get(self, NM(548), SITE(149097)); }))) {
return h4_100878;
}
Value wets_100884 = listed({({ const Value t238431 = self; ({ const Value t238432[] = {A3_100879, side8_100874, j_100881}; invoke(t238431, NM(3493), SITE(149098), t238432, uint32_t(3)); }); }), ({ const Value t238433 = self; ({ const Value t238434[] = {A3_100879, side8_100874, add(j_100881, Value(1.0))}; invoke(t238433, NM(3493), SITE(149099), t238434, uint32_t(3)); }); }), ({ const Value t238435 = self; ({ const Value t238436[] = {B14_100880, side8_100874, j_100881}; invoke(t238435, NM(3493), SITE(149100), t238436, uint32_t(3)); }); }), ({ const Value t238437 = self; ({ const Value t238438[] = {B14_100880, side8_100874, add(j_100881, Value(1.0))}; invoke(t238437, NM(3493), SITE(149101), t238438, uint32_t(3)); }); })});
if (truthy(({ const Value t238439 = wets_100884; ({ const Value t238440[] = {Value(function(w16996, "", 1, {}, 2))}; invoke(t238439, NM(529), SITE(149102), t238440, uint32_t(1)); }); }))) {
return h4_100878;
}
double n3_100885 = (less(side8_100874, Value(0.0), 0) ? 0.0 : 1.0); Value line10_100886 = Value(function(w16997, "line10", 3, {Value(n3_100885), j_100881, v_100882, side8_100874, self}, 2));
Value a2_100887 = ({ const Value t238441[] = {A3_100879, element(wets_100884, 0.0), element(wets_100884, 1.0)}; call(line10_100886, undefined, t238441, uint32_t(3)); }); Value b_100888 = ({ const Value t238442[] = {B14_100880, element(wets_100884, 2.0), element(wets_100884, 3.0)}; call(line10_100886, undefined, t238442, uint32_t(3)); });
return ((equal(a2_100887, null) || equal(b_100888, null)) ? null : ({ const Value t238443[] = {a2_100887, b_100888, u_100883}; call(G.mix3_265, undefined, t238443, uint32_t(3)); }));
}
// function 142413
Value w17136(const Call& c) { (void)c;   const Value X_101638 = c.fn->held_()[0];  Value t_101641 = c[0]; 
return Value((less(X_101638, get(t_101641, NM(103), SITE(150458)), 1) && less(X_101638, get(t_101641, NM(101), SITE(150459)), 0)));
}
// lift6 142477
double f17159(Value X_101718, Value g_101701, Value to2_101704) { 
double u_101719 = 0.0;
if (!truthy(get(g_101701, NM(83), SITE(150630)))) {
for (Walk t240216(to2_101704); t240216.next();) { Value i_101720 = t240216.now();
(void)(u_101719 = ({ double t240217 = u_101719; Jmax(t240217, (1.0 - ((less(X_101718, add(get(i_101720, NM(103), SITE(150634)), Value(0.1)), 2) ? (num(get(i_101720, NM(103), SITE(150631))) - num(X_101718)) : (less(X_101718, Value((num(get(i_101720, NM(101), SITE(150633))) - 0.1)), 3) ? (num(X_101718) - num(get(i_101720, NM(101), SITE(150632)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_101719);
}
// tend 143658
Value w17302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102739 = c[0]; Value tex2_102740 = c[1]; Value all6_102741 = c[2]; 
Value q2_102742 = get(self, NM(1757), SITE(152896));
if (!truthy(q2_102742)) {
return undefined;
}
(void)({ const Value t242278 = tex2_102740; set(self, NM(1442), t242278, SITE(152897)); t242278; });
Value A3_102743 = ({ const Value t242279 = tex2_102740; ({ const Value t242280[] = {get(q2_102742, NM(80), SITE(152898))}; invoke(t242279, NM(75), SITE(152899), t242280, uint32_t(1)); }); }); Value g_102744 = get(gl_102739, NM(127), SITE(152900));
if (!truthy(A3_102743)) {
return undefined;
}
if (!truthy(get(self, NM(1502), SITE(152901)))) {
{
(void)({ const Value t242282 = self; Value t242281 = get(t242282, NM(769), SITE(152902)); if (!truthy(t242281)) { t242281 = Value(array()); set(t242282, NM(769), t242281, SITE(152903)); } t242281; });
Value i_102746 = ({ const Value t242283 = get(self, NM(769), SITE(152904)); ({ const Value t242284[] = {Value(function(w17303, "", 1, {self}, 2))}; invoke(t242283, NM(686), SITE(152905), t242284, uint32_t(1)); }); });
Value t_102747 = (less(i_102746, Value(0.0), 0) ? null : element(get(self, NM(769), SITE(152906)), i_102746));
if (((!truthy(t_102747) || ({ Value t242285 = get(t_102747, NM(4), SITE(152907)); !equal(t242285, get(A3_102743, NM(4), SITE(152908))); })) || ({ Value t242286 = get(t_102747, NM(140), SITE(152909)); !equal(t242286, get(A3_102743, NM(140), SITE(152910))); }))) {
{
if (truthy(t_102747)) {
{
(void)({ const Value t242287 = gl_102739; ({ const Value t242288[] = {t_102747}; invoke(t242287, NM(1144), SITE(152911), t242288, uint32_t(1)); }); });
(void)({ const Value t242289 = get(self, NM(769), SITE(152912)); ({ const Value t242290[] = {i_102746, Value(1.0)}; invoke(t242289, NM(540), SITE(152913), t242290, uint32_t(2)); }); });
}
}
(void)({ const Value t242291 = get(self, NM(769), SITE(152914)); ({ const Value t242292[] = {(t_102747 = ({ const Value t242293 = gl_102739; ({ const Value t242294[] = {get(A3_102743, NM(4), SITE(152915)), get(A3_102743, NM(140), SITE(152916))}; invoke(t242293, NM(1626), SITE(152917), t242294, uint32_t(2)); }); }))}; invoke(t242291, NM(2), SITE(152918), t242292, uint32_t(1)); }); });
}
}
(void)({ const Value t242295 = t_102747; set(q2_102742, NM(174), t242295, SITE(152919)); t242295; });
}
}
Value n3_102745 = (truthy(({ const Value t242296 = all6_102741; truthy(t242296) ? t242296 : Value(!truthy(element(get(self, NM(152), SITE(152921)), 0.0))); })) ? get(A3_102743, NM(140), SITE(152920)) : Value(128.0));
(void)({ const Value t242297 = g_102744; ({ const Value t242298[] = {get(g_102744, NM(3541), SITE(152922)), get(get(q2_102742, NM(174), SITE(152923)), NM(116), SITE(152924))}; invoke(t242297, NM(3542), SITE(152925), t242298, uint32_t(2)); }); });
(void)({ const Value t242299 = g_102744; ({ const Value t242300[] = {Value(0.0), Value(0.0), get(A3_102743, NM(4), SITE(152926)), get(A3_102743, NM(140), SITE(152927))}; invoke(t242299, NM(3543), SITE(152928), t242300, uint32_t(4)); }); });
(void)({ const Value t242301 = g_102744; ({ const Value t242302[] = {get(g_102744, NM(3544), SITE(152929))}; invoke(t242301, NM(1827), SITE(152930), t242302, uint32_t(1)); }); });
(void)({ const Value t242303 = g_102744; ({ const Value t242304[] = {Value(0.0), get(self, NM(1502), SITE(152931)), get(A3_102743, NM(4), SITE(152932)), n3_102745}; invoke(t242303, NM(3545), SITE(152933), t242304, uint32_t(4)); }); });
(void)({ const Value t242305 = g_102744; ({ const Value t242306[] = {get(g_102744, NM(1826), SITE(152934))}; invoke(t242305, NM(1984), SITE(152935), t242306, uint32_t(1)); }); });
(void)({ const Value t242307 = g_102744; ({ const Value t242308[] = {get(g_102744, NM(3546), SITE(152936))}; invoke(t242307, NM(1984), SITE(152937), t242308, uint32_t(1)); }); });
(void)({ const Value t242309 = gl_102739; ({ const Value t242310[] = {A3_102743, Value(0.0)}; invoke(t242309, NM(1137), SITE(152938), t242310, uint32_t(2)); }); });
(void)({ const Value t242311 = gl_102739; ({ const Value t242312[] = {TX(2581), made(SHAPE(2277), {Value(0.0)})}; invoke(t242311, NM(855), SITE(152939), t242312, uint32_t(2)); }); });
(void)({ const Value t242313 = g_102744; ({ const Value t242314[] = {get(get(gl_102739, NM(767), SITE(152940)), NM(296), SITE(152941))}; invoke(t242313, NM(3547), SITE(152942), t242314, uint32_t(1)); }); });
(void)({ const Value t242315 = g_102744; ({ const Value t242316[] = {get(g_102744, NM(3548), SITE(152943)), Value(0.0), Value(4.0)}; invoke(t242315, NM(3549), SITE(152944), t242316, uint32_t(3)); }); });
(void)({ const Value t242317 = g_102744; ({ const Value t242318[] = {get(g_102744, NM(3544), SITE(152945))}; invoke(t242317, NM(1984), SITE(152946), t242318, uint32_t(1)); }); });
(void)({ const Value t242319 = g_102744; ({ const Value t242320[] = {get(g_102744, NM(3541), SITE(152947)), null}; invoke(t242319, NM(3542), SITE(152948), t242320, uint32_t(2)); }); });
(void)({ const Value t242321 = g_102744; ({ const Value t242322[] = {null}; invoke(t242321, NM(3547), SITE(152949), t242322, uint32_t(1)); }); });
(void)({ const Value t242323 = self; const Value t242325 = get(t242323, NM(1502), SITE(152950)); const Value t242326 = add(t242325, n3_102745); set(t242323, NM(1502), t242326, SITE(152951)); t242326; });
if (({ Value t242327 = get(self, NM(1502), SITE(152952)); less(t242327, get(A3_102743, NM(140), SITE(152953)), 3); })) {
{
(void)({ const Value t242328 = null; set(self, NM(1757), t242328, SITE(152954)); t242328; });
(void)({ const Value t242329 = self; ({ const Value t242330[] = {q2_102742}; invoke(t242329, NM(233), SITE(152955), t242330, uint32_t(1)); }); });
}
}
return undefined;
}
// function 144121
Value w17359(const Call& c) { (void)c;   const Value r4_102993 = c.fn->held_()[0]; Box* l_102992 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_102995 = c.fn->held_()[2];  Value __102997 = c[0]; Value i_102998 = c[1]; 
double a2_102999 = Jmax(0.0, (num(i_102998) - num(r4_102993))); double b_103000 = ({ Value t243027 = lengthOf(l_102992->v, SITE(153578)); Jmin(num(t243027), num(add(add(i_102998, r4_102993), Value(1.0)))); });
return Value((({ Value t243028 = element(s2_102995, b_103000); (num(t243028) - num(element(s2_102995, a2_102999))); }) / (b_103000 - a2_102999)));
}
// function 144366
Value w17363(const Call& c) { (void)c;     Value v_103008 = c[0]; 
return Value(Jround(num(v_103008)));
}
// dot3 145383
Value w17378(const Call& c) { (void)c;     Value a2_103056 = c[0]; Value b_103057 = c[1]; 
return Value(({ double t243092 = ({ double t243090 = ({ Value t243088 = element(a2_103056, 0.0); (num(t243088) * num(element(b_103057, 0.0))); }); (t243090 + ({ Value t243089 = element(a2_103056, 1.0); (num(t243089) * num(element(b_103057, 1.0))); })); }); (t243092 + ({ Value t243091 = element(a2_103056, 2.0); (num(t243091) * num(element(b_103057, 2.0))); })); }));
}
// wears 145658
Value w17435(const Call& c) { Globals& G = *now_; (void)c;     Value o_103291 = c[0]; 
return ((equal(get(o_103291, NM(152), SITE(153783)), TX(1618)) && ({ Value t243433 = get(o_103291, NM(80), SITE(153784)); !equal(t243433, ({ 0.0; undefined; })); })) ? ({ const Value t243432[] = {o_103291}; call(G.clad2_1665, undefined, t243432, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// P15 146558
Value f17545(Value u_103690, Value T6_103661, Value side8_103669, Value z_103675, Value w_103654, Value off3_103680, Value E2_103662, Value H7_103676) { Globals& G = *now_; 
Value p_103691 = ({ const Value t244600 = T6_103661; ({ const Value t244601[] = {u_103690, Value(object())}; invoke(t244600, NM(81), SITE(154989), t244601, uint32_t(2)); }); }); Value o_103692 = ({ const Value t244602 = T6_103661; ({ const Value t244603[] = {p_103691, u_103690, add(Value((less(side8_103669, Value(0.0), 0) ? (30.0 - num(z_103675)) : (num(add(Value((30.0 - num(({ const Value t244604[] = {({ const Value t244605 = w_103654; ({ const Value t244606[] = {u_103690}; invoke(t244605, NM(661), SITE(154990), t244606, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244604, uint32_t(1)); })))), z_103675)) - 35.6))), off3_103680)}; invoke(t244602, NM(2467), SITE(154991), t244603, uint32_t(3)); }); });
return listed({Value(({ Value t244608 = ({ Value t244607 = get(p_103691, NM(7), SITE(154992)); add(t244607, element(o_103692, 0.0)); }); (num(t244608) - num(element(E2_103662, 0.0))); })), Value(({ Value t244611 = add(({ const Value t244609 = w_103654; ({ const Value t244610[] = {u_103690}; invoke(t244609, NM(42), SITE(154993), t244610, uint32_t(1)); }); }), H7_103676); (num(t244611) - num(element(E2_103662, 1.0))); })), Value(({ Value t244613 = ({ Value t244612 = get(p_103691, NM(522), SITE(154994)); add(t244612, element(o_103692, 1.0)); }); (num(t244613) - num(element(E2_103662, 2.0))); }))});
}
// face7 146588
Value f17551(Value y_103750, Value z_103751, Value w0_103752, Value w1_103753, Value c2_103754, Value q2_103755, double o_103756, Value L5_103713, double g_103735, double back6_103723, Value C7_103718, Value U2_103716, Value V5_103717) { if (missing(o_103756)) o_103756 = 0.0; 
return ({ const Value t244676 = L5_103713; ({ const Value t244677[] = {f17549((g_103735 + (back6_103723 * o_103756)), y_103750, Value((-num(w0_103752))), C7_103718, U2_103716, V5_103717), f17549((g_103735 + (back6_103723 * o_103756)), y_103750, w0_103752, C7_103718, U2_103716, V5_103717), f17549((g_103735 + (back6_103723 * o_103756)), z_103751, w1_103753, C7_103718, U2_103716, V5_103717), f17549((g_103735 + (back6_103723 * o_103756)), z_103751, Value((-num(w1_103753))), C7_103718, U2_103716, V5_103717), c2_103754, q2_103755}; invoke(t244676, NM(767), SITE(155028), t244677, uint32_t(6)); }); });
}
// axle 147747
Value w17626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104291 = c[0]; Value s2_104292 = c[1]; Value o_104293 = c[2]; Value want_104294 = c[3]; Value dt_104295 = c[4]; 
Value P15_104296 = get(self, NM(892), SITE(156173));
Value i_104297 = element(get(self, NM(220), SITE(156174)), a2_104291);
if ((less(i_104297, Value(0.0), 3) && (std::fabs(({ Value t246063 = add(s2_104292, Value(G.FOOT3_4875)); (num(t246063) - num(element(P15_104296, (({ Value t246062 = i_104297; (num(t246062) * G.RP_4874); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_104297 = Value(({ const double t246064 = (-1.0); put(get(self, NM(220), SITE(156175)), a2_104291, Value(t246064)); t246064; })));
(void)({ const double t246065 = 0.0; put(get(self, NM(473), SITE(156176)), a2_104291, Value(t246065)); t246065; });
}
}
if (less(i_104297, Value(0.0), 0)) {
{
if (less(want_104294, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t246066 = 0.0; put(get(self, NM(473), SITE(156177)), a2_104291, Value(t246066)); t246066; });
(void)(i_104297 = ({ Value t246070 = get(self, NM(220), SITE(156179)); ({ const Value t246069 = ({ const Value t246067 = self; ({ const Value t246068[] = {a2_104291, Value((num(s2_104292) - G.FOOT3_4875)), o_104293, Value(0.0)}; invoke(t246067, NM(691), SITE(156178), t246068, uint32_t(4)); }); }); put(t246070, a2_104291, t246069); t246069; }); }));
}
}
double j_104298 = ({ Value t246071 = i_104297; (num(t246071) * G.RP_4874); }); Value at19_104299 = add(s2_104292, Value(G.FOOT3_4875)); double way4_104300 = std::fabs((num(at19_104299) - num(element(P15_104296, (j_104298 + 3.0)))));
if ((less(want_104294, Value(0.05), 0) && (way4_104300 < 0.0001))) {
{
(void)({ const double t246072 = (-1.0); put(get(self, NM(220), SITE(156180)), a2_104291, Value(t246072)); t246072; });
return undefined;
}
}
Value d_104301 = element(get(self, NM(473), SITE(156181)), a2_104291);
(void)(d_104301 = ({ Value t246074 = d_104301; add(t246074, Value(({ double t246073 = (num(want_104294) - num(d_104301)); (t246073 * (1.0 - std::exp((((-way4_104300) * 2.2) - (less(want_104294, d_104301, 1) ? (num(dt_104295) * 1.8) : 0.0))))); }))); }));
(void)({ Value t246076 = get(self, NM(473), SITE(156182)); ({ const Value t246075 = d_104301; put(t246076, a2_104291, t246075); t246075; }); });
bool back6_104302 = ((({ double t246078 = (num(at19_104299) - num(element(P15_104296, (j_104298 + 3.0)))); (t246078 * ({ Value t246077 = element(P15_104296, (j_104298 + 3.0)); (num(t246077) - num(element(P15_104296, j_104298))); })); }) < (-0.000001)) && (way4_104300 > 0.02));
Value k_104303 = i_104297;
if (back6_104302) {
(void)(k_104303 = ({ Value t246082 = get(self, NM(220), SITE(156184)); ({ const Value t246081 = ({ const Value t246079 = self; ({ const Value t246080[] = {a2_104291, i_104297}; invoke(t246079, NM(113), SITE(156183), t246080, uint32_t(2)); }); }); put(t246082, a2_104291, t246081); t246081; }); }));
}
{
double q2_104304 = ({ Value t246083 = k_104303; (num(t246083) * G.RP_4874); });
(void)({ const Value t246084 = at19_104299; put(P15_104296, Value((q2_104304 + 3.0)), t246084); t246084; });
(void)({ const Value t246085 = o_104293; put(P15_104296, Value((q2_104304 + 4.0)), t246085); t246085; });
(void)({ const Value t246086 = d_104301; put(P15_104296, Value((q2_104304 + 5.0)), t246086); t246086; });
(void)({ const Value t246087 = get(self, NM(507), SITE(156185)); put(P15_104296, Value((q2_104304 + 7.0)), t246087); t246087; });
(void)({ Value t246093 = get(self, NM(806), SITE(156188)); Value t246094 = k_104303; ({ const double t246092 = ({ const Value t246088 = self; const Value t246090 = get(t246088, NM(1463), SITE(156186)); const double t246091 = (num(t246090) + 1.0); set(t246088, NM(1463), Value(t246091), SITE(156187)); t246091; }); put(t246093, t246094, Value(t246092)); t246092; }); });
(void)({ const double t246095 = Jmax(num(get(self, NM(1294), SITE(156189))), num(at19_104299)); set(self, NM(1294), Value(t246095), SITE(156190)); t246095; });
double len3_104305 = std::fabs((num(at19_104299) - num(element(P15_104296, q2_104304))));
if ((less(want_104294, Value(0.05), 0) && less(d_104301, Value(0.02), 0))) {
{
(void)({ const double t246096 = (-1.0); put(get(self, NM(220), SITE(156191)), a2_104291, Value(t246096)); t246096; });
return undefined;
}
}
if ((((len3_104305 > 3.0) || ((len3_104305 > 0.3) && (std::fabs(({ Value t246097 = d_104301; (num(t246097) - num(element(P15_104296, (q2_104304 + 2.0)))); })) > 0.12))) || ((len3_104305 > 0.6) && (std::fabs((num(o_104293) - num(element(P15_104296, (q2_104304 + 1.0))))) > 0.1)))) {
(void)({ Value t246101 = get(self, NM(220), SITE(156193)); ({ const Value t246100 = ({ const Value t246098 = self; ({ const Value t246099[] = {a2_104291, k_104303}; invoke(t246098, NM(113), SITE(156192), t246099, uint32_t(2)); }); }); put(t246101, a2_104291, t246100); t246100; }); });
}
}
return undefined;
}
// trail 148502
Value w17681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104645 = c[0]; Value p_104646 = c[1]; Value v_104647 = c[2]; const Value t247046 = c[3]; needObject(t247046); Value len3_104648 = get(t247046, NM(85), SITE(157083)); Value w_104649 = get(t247046, NM(4), SITE(157084)); Value much2_104650 = get(t247046, NM(474), SITE(157085)); Value col_104651 = get(t247046, NM(178), SITE(157086)); Value time_104652 = get(t247046, NM(507), SITE(157087)); Value wind_104653 = get(t247046, NM(505), SITE(157088)); Value t247047 = get(t247046, NM(227), SITE(157089)); if (t247047.undef()) t247047 = Value(1.0); Value high4_104654 = t247047; Value t247048 = get(t247046, NM(516), SITE(157090)); if (t247048.undef()) t247048 = Value(0.0); Value seed2_104655 = t247048; 
double speed_104656 = ({ Value t247049 = element(v_104647, 0.0); Jhypot(num(t247049), num(element(v_104647, 2.0))); });
if ((less(much2_104650, Value(0.02), 0) || (speed_104656 < 5.0))) {
return undefined;
}
double N8_104657 = 11.0; double life_104658 = (0.95 + (0.35 * num(high4_104654))); double dx_104659 = (num(element(v_104647, 0.0)) / speed_104656); double dz_104660 = (num(element(v_104647, 2.0)) / speed_104656);
{ Box* i_104661 = box(Value(0.0));
for (bool t247050 = false;; t247050 = true) { if (t247050) { i_104661 = box(i_104661->v); (i_104661->v = Value((num(i_104661->v) + 1.0)));
 } if (!less(i_104661->v, Value(N8_104657), 0)) break;
{
double u_104663 = ({ double t247052 = ({ double t247051 = (num(time_104652) / life_104658); (t247051 * (0.85 + (0.3 * f17682(1.0, i_104661, seed2_104655)))); }); (t247052 + f17682(2.0, i_104661, seed2_104655)); }); double k_104664 = std::floor(u_104663); double q2_104665 = (u_104663 - k_104664); Value h22_104666 = ({ const Value t247053 = Value(function(w17683, "", 1, {}, 2)); ({ const Value t247054[] = {Value((std::sin(num(add(Value(((k_104664 * 7.13) + (num(i_104661->v) * 3.1))), seed2_104655))) * 9137.3))}; call(t247053, undefined, t247054, uint32_t(1)); }); }); double age2_104667 = (q2_104665 * life_104658); double back6_104668 = (({ double t247055 = (num(len3_104648) * 0.5); (t247055 * (truthy(Jmod(num(i_104661->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_104656 * age2_104667) * (1.0 - (0.32 * std::exp(((-age2_104667) * 3.0)))))); double side8_104669 = ({ double t247057 = ({ double t247056 = ((truthy(double(i32(num(i_104661->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_104649)); (t247056 * (0.32 + (0.25 * num(h22_104666)))); }); (t247057 + (((num(h22_104666) - 0.5) * age2_104667) * 2.2)); }); double up6_104670 = (0.12 + ((num(high4_104654) * (0.35 + (0.75 * num(h22_104666)))) * (1.0 - std::exp(((-age2_104667) * 3.2))))); double r4_104671 = ((0.3 + (1.5 * Jpow(age2_104667, 0.75))) * (0.65 + (0.35 * num(high4_104654))));
(void)({ const Value t247058 = self; ({ const Value t247059[] = {Value(({ double t247060 = ((num(element(p_104646, 0.0)) - (dx_104659 * back6_104668)) - (dz_104660 * side8_104669)); (t247060 + ((num(element(wind_104653, 0.0)) * age2_104667) * 0.55)); })), add(element(p_104646, 1.0), Value(Jmax(up6_104670, (r4_104671 * 0.85)))), Value(({ double t247061 = ((num(element(p_104646, 2.0)) - (dz_104660 * back6_104668)) + (dx_104659 * side8_104669)); (t247061 + ((num(element(wind_104653, 2.0)) * age2_104667) * 0.55)); })), Value(r4_104671), col_104651, Value((((num(much2_104650) * 0.3) * Jpow((1.0 - q2_104665), 1.4)) * Jmin(1.0, (q2_104665 * 9.0))))}; invoke(t247058, NM(261), SITE(157091), t247059, uint32_t(6)); }); });
}
} }
(void)({ id_104645; undefined; });
return undefined;
}
// matrix 149108
Value w17724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104829 = c[0]; 
double k__104830 = ({ double t247455 = (0.3 * num(({ const Value t247453 = get(L5_104829, NM(879), SITE(157404)); truthy(t247453) ? t247453 : Value(0.0); }))); (t247455 * (1.0 - (0.8 * num(({ const Value t247454 = get(L5_104829, NM(145), SITE(157405)); truthy(t247454) ? t247454 : Value(0.0); }))))); }); Value S44_104831 = (truthy(get(L5_104829, NM(470), SITE(157409))) ? ({ const Value t247456 = get(L5_104829, NM(506), SITE(157406)); ({ const Value t247457[] = {Value(function(w17725, "", 2, {L5_104829}, 2))}; invoke(t247456, NM(16), SITE(157407), t247457, uint32_t(1)); }); }) : get(L5_104829, NM(506), SITE(157408))); Value z_104833 = f17726(listed({Value(0.0), Value(0.0), Value(0.0)}), L5_104829, k__104830, S44_104831); Value m3_104834 = ({ const Value t247459 = self; Value t247458 = get(t247459, NM(66), SITE(157410)); if (!truthy(t247458)) { t247458 = ({ const Value t247460[] = {Value(16.0)}; construct(global(NM(205), SITE(157412)), t247460, uint32_t(1)); }); set(t247459, NM(66), t247458, SITE(157411)); } t247458; });
(void)({ const Value t247461 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t247462[] = {Value(function(w17728, "", 2, {z_104833, m3_104834, L5_104829, Value(k__104830), S44_104831}, 2))}; invoke(t247461, NM(21), SITE(157413), t247462, uint32_t(1)); }); });
{ double k_104844 = 0.0;
for (; (k_104844 < 3.0); (k_104844 = (k_104844 + 1.0))) {
(void)({ double t247465 = (12.0 + k_104844); ({ const double t247464 = (num(element(z_104833, k_104844)) / 255.0); put(m3_104834, Value(t247465), Value(t247464)); t247464; }); });
} }
(void)({ const double t247466 = 1.0; put(m3_104834, Value(15.0), Value(t247466)); t247466; });
return m3_104834;
}
// end 149205
Value w17736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247618 = get(self, NM(173), SITE(157484)); invoke(t247618, NM(101), SITE(157485), nullptr, uint32_t(0)); });
(void)({ Value t247620; t247620 = ({ const Value t247623 = ({ const Value t247621 = get(get(self, NM(537), SITE(157486)), NM(127), SITE(157487)); ({ const Value t247622[] = {TX(6811)}; invoke(t247621, NM(2820), SITE(157488), t247622, uint32_t(1)); }); }); if (t247623.none()) goto L247619; invoke(t247623, NM(2823), SITE(157489), nullptr, uint32_t(0)); }); L247619: t247620; });
return undefined;
}
// draw 149234
Value w17740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104940 = c[0]; Value box11_104941 = c[1]; Value st6_104942 = c[2]; 
const Value t247668 = box11_104941; needObject(t247668); Value w_104943 = get(t247668, NM(4), SITE(157523)); Value h0_104944 = get(box11_104941, NM(140), SITE(157524)); Value h4_104945 = add(h0_104944, ({ const Value t247669 = get(box11_104941, NM(394), SITE(157525)); truthy(t247669) ? t247669 : Value(0.0); })); Value s2_104946 = get(st6_104942, NM(103), SITE(157526)); Value gl_104947 = get(self, NM(537), SITE(157527)); Value g_104948 = get(gl_104947, NM(127), SITE(157528)); Value T6_104949 = get(self, NM(1565), SITE(157529)); Value W9_104950 = get(self, NM(4), SITE(157530)); Value time_104951 = ({ const Value t247670 = get(st6_104942, NM(507), SITE(157531)); truthy(t247670) ? t247670 : Value(0.0); }); Value dt_104952 = ({ const Value t247671[] = {Value((num(time_104951) - num(get(self, NM(1294), SITE(157532))))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t247671, uint32_t(3)); });
(void)({ const Value t247672 = time_104951; set(self, NM(1294), t247672, SITE(157533)); t247672; });
if (truthy(({ const Value t247673 = gl_104947; invoke(t247673, NM(441), SITE(157534), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_104953 = (std::fabs((num(s2_104946) - num(({ const Value t247674 = get(self, NM(1313), SITE(157535)); !t247674.none() ? t247674 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t247675 = s2_104946; set(self, NM(1313), t247675, SITE(157536)); t247675; });
if (less(time_104951, Value((num(({ const Value t247676 = get(self, NM(446), SITE(157537)); !t247676.none() ? t247676 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t247677(({ const Value t247678[] = {self}; call(G.sc0_4969, undefined, t247678, uint32_t(1)); })); t247677.next();) { Value q2_105024 = t247677.now();
{
(void)({ const double t247679 = (-9.0); set(q2_105024, NM(1324), Value(t247679), SITE(157538)); t247679; });
if (truthy(get(q2_105024, NM(1144), SITE(157539)))) {
(void)({ const double t247680 = (-9.0); set(q2_105024, NM(1144), Value(t247680), SITE(157540)); t247680; });
}
}
}
}
(void)({ const Value t247681 = time_104951; set(self, NM(446), t247681, SITE(157541)); t247681; });
if (truthy(({ const Value t247685 = ({ const Value t247684 = ({ const Value t247682 = T6_104949; ({ const Value t247683[] = {s2_104946}; invoke(t247682, NM(450), SITE(157542), t247683, uint32_t(1)); }); }); truthy(t247684) ? t247684 : Value(jumped_104953); }); truthy(t247685) ? t247685 : Value(!truthy(get(get(self, NM(173), SITE(157543)), NM(1974), SITE(157544)))); }))) {
{
({ const Value t247686 = get(self, NM(173), SITE(157545)); const Value t247688 = get(t247686, NM(1974), SITE(157546)); const double t247689 = (num(t247688) + 1.0); set(t247686, NM(1974), Value(t247689), SITE(157547)); t247689; });
(void)({ const Value t247690 = get(self, NM(173), SITE(157548)); invoke(t247690, NM(478), SITE(157549), nullptr, uint32_t(0)); });
(void)({ const Value t247691 = listed({get(get(self, NM(173), SITE(157550)), NM(1974), SITE(157551)), get(T6_104949, NM(461), SITE(157552))}); set(self, NM(2356), t247691, SITE(157553)); t247691; });
(void)({ const Value t247692 = get(self, NM(544), SITE(157554)); invoke(t247692, NM(2665), SITE(157555), nullptr, uint32_t(0)); });
(void)({ const Value t247693 = null; set(self, NM(857), t247693, SITE(157556)); t247693; });
}
}
bool cock_104954 = equal(get(st6_104942, NM(287), SITE(157557)), TX(13995)); bool hood_104955 = equal(get(st6_104942, NM(287), SITE(157558)), TX(2593)); bool in__104956 = (cock_104954 || hood_104955);
if (truthy(({ const Value t247694 = get(st6_104942, NM(780), SITE(157559)); !truthy(t247694) ? t247694 : Value(!truthy(get(st6_104942, NM(737), SITE(157560)))); }))) {
{
if ((!truthy(get(self, NM(1204), SITE(157561))) || jumped_104953)) {
(void)({ const Value t247695 = self; ({ const Value t247696[] = {({ Obj* t247697 = object(2); copyInto(t247697, st6_104942); t247697->put(NM(81), Value(0.5)); Value{t247697}; }), get(({ const Value t247698 = T6_104949; ({ const Value t247699[] = {s2_104946, Value(object())}; invoke(t247698, NM(81), SITE(157562), t247699, uint32_t(2)); }); }), NM(60), SITE(157563))}; invoke(t247695, NM(3648), SITE(157564), t247696, uint32_t(2)); }); });
}
(void)({ const Value t247700 = get(self, NM(1195), SITE(157565)); ({ const Value t247701[] = {self, get(self, NM(1204), SITE(157566)), st6_104942}; invoke(t247700, NM(655), SITE(157567), t247701, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(157568)), NM(457), SITE(157569)))) {
(void)({ const Value t247702 = get(self, NM(1533), SITE(157570)); ({ const Value t247703[] = {self, get(self, NM(1204), SITE(157571)), st6_104942}; invoke(t247702, NM(655), SITE(157572), t247703, uint32_t(3)); }); });
}
}
}
Box* hd_104957 = box(({ const bool t247707 = hood_104955; !t247707 ? Value(t247707) : ({ Value t247705; t247705 = get(({ const Value t247706 = get(get(self, NM(1195), SITE(157573)), NM(1077), SITE(157574)); if (t247706.none()) goto L247704; get(t247706, NM(124), SITE(157575)); }), NM(164), SITE(157576)); L247704: t247705; }); }));
if (truthy(({ Value t247709; t247709 = ({ const Value t247710 = hd_104957->v; if (t247710.none()) goto L247708; get(t247710, NM(663), SITE(157577)); }); L247708: t247709; }))) {
{
Value q2_105025 = ({ const Value t247711[] = {hd_104957->v, Value((({ double t247714 = (num(h4_104945) - (num(({ const Value t247712 = get(st6_104942, NM(3649), SITE(157578)); !t247712.none() ? t247712 : Value((less(w_104943, h0_104944, 1) ? 0.36 : 0.4)); })) * num(h0_104944))); (t247714 / (num(({ const Value t247713 = get(st6_104942, NM(116), SITE(157579)); !t247713.none() ? t247713 : Value((less(w_104943, h0_104944, 1) ? (num(h0_104944) * 0.86) : (num(w_104943) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand7_4767, undefined, t247711, uint32_t(2)); });
(void)(hd_104957->v = made(SHAPE(772), {element(q2_105025, 0.0), Value((num(element(q2_105025, 1.0)) - 0.34))}));
}
}
Value back6_104958 = (cock_104954 ? Value((-0.1)) : (hood_104955 ? (truthy(hd_104957->v) ? get(hd_104957->v, NM(522), SITE(157580)) : Value((-1.0))) : ({ double t247718 = ({ double t247716 = (6.4 + (truthy(get(T6_104949, NM(1754), SITE(157581))) ? 1.35 : 0.0)); (t247716 - (0.9 * num(({ const Value t247715 = get(st6_104942, NM(450), SITE(157582)); truthy(t247715) ? t247715 : Value(0.0); })))); }); add(Value(t247718), ({ const Value t247717 = get(st6_104942, NM(158), SITE(157583)); truthy(t247717) ? t247717 : Value(0.0); })); }))); Value side8_104959 = ({ Value t247726 = (truthy(get(st6_104942, NM(780), SITE(157587))) ? get(get(self, NM(1195), SITE(157584)), NM(271), SITE(157585)) : ({ const Value t247719 = get(st6_104942, NM(271), SITE(157586)); truthy(t247719) ? t247719 : Value(0.0); })); add(t247726, (cock_104954 ? Value(({ Value t247721 = ({ const Value t247720 = get(st6_104942, NM(818), SITE(157588)); truthy(t247720) ? t247720 : Value(0.0); }); (num(t247721) * (truthy(get(self, NM(12), SITE(157589))) ? (-1.0) : 1.0)); })) : ({ const Value t247725 = ({ Value t247723; t247723 = ({ const Value t247724 = hd_104957->v; if (t247724.none()) goto L247722; get(t247724, NM(7), SITE(157590)); }); L247722: t247723; }); truthy(t247725) ? t247725 : Value(0.0); }))); }); Value me_104960 = ({ const Value t247727 = T6_104949; ({ const Value t247728[] = {s2_104946, Value(object())}; invoke(t247727, NM(81), SITE(157591), t247728, uint32_t(2)); }); }); Value at19_104961 = ({ const Value t247729 = T6_104949; ({ const Value t247730[] = {Value((num(s2_104946) - num(back6_104958))), Value(object())}; invoke(t247729, NM(81), SITE(157592), t247730, uint32_t(2)); }); }); Value ahead3_104962 = ({ const Value t247731 = T6_104949; ({ const Value t247732[] = {add(s2_104946, Value(28.0)), Value(object())}; invoke(t247731, NM(81), SITE(157593), t247732, uint32_t(2)); }); }); Value up6_104963 = (cock_104954 ? ({ const Value t247733 = get(st6_104942, NM(227), SITE(157594)); truthy(t247733) ? t247733 : Value(1.12); }) : (hood_104955 ? ({ const Value t247734 = get(st6_104942, NM(3650), SITE(157595)); truthy(t247734) ? t247734 : (truthy(hd_104957->v) ? add(get(hd_104957->v, NM(8), SITE(157596)), Value(0.34)) : Value(0.62)); }) : ({ Value t247738 = ({ double t247736 = (2.35 + (truthy(get(T6_104949, NM(1754), SITE(157597))) ? 0.5 : 0.0)); add(Value(t247736), ({ const Value t247735 = get(st6_104942, NM(898), SITE(157598)); truthy(t247735) ? t247735 : Value(0.0); })); }); add(t247738, ({ const Value t247737 = get(st6_104942, NM(627), SITE(157599)); truthy(t247737) ? t247737 : Value(0.0); })); }))); double gr_104964 = (({ Value t247743 = ({ const Value t247739 = W9_104950; ({ const Value t247740[] = {add(s2_104946, Value(40.0))}; invoke(t247739, NM(42), SITE(157600), t247740, uint32_t(1)); }); }); (num(t247743) - num(({ const Value t247741 = W9_104950; ({ const Value t247742[] = {Value((num(s2_104946) - 6.0))}; invoke(t247741, NM(42), SITE(157601), t247742, uint32_t(1)); }); }))); }) / 46.0); Value want_104965 = (truthy(get(T6_104949, NM(1754), SITE(157610))) ? ({ Value t247746 = get(me_104960, NM(60), SITE(157602)); add(t247746, ({ const Value t247744 = self; ({ const Value t247745[] = {me_104960, s2_104946, st6_104942, dt_104952, Value(jumped_104953), Value(in__104956), Value(cock_104954)}; invoke(t247744, NM(1147), SITE(157603), t247745, uint32_t(7)); }); })); }) : (in__104956 ? ({ Value t247747 = get(me_104960, NM(60), SITE(157604)); add(t247747, Value((truthy(get(st6_104942, NM(780), SITE(157607))) ? (num(get(get(self, NM(1195), SITE(157605)), NM(610), SITE(157606))) * 0.5) : 0.0))); }) : ({ const Value t247748[] = {get(me_104960, NM(60), SITE(157608)), get(ahead3_104962, NM(60), SITE(157609)), Value(0.6)}; call(G.mix3_265, undefined, t247748, uint32_t(3)); })));
if (truthy(({ const Value t247750 = get(st6_104942, NM(780), SITE(157611)); !truthy(t247750) ? t247750 : Value(({ Value t247749 = get(st6_104942, NM(166), SITE(157612)); !equal(t247749, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t247751 = self; ({ const Value t247752[] = {({ Value t247753 = get(me_104960, NM(60), SITE(157613)); add(t247753, get(st6_104942, NM(166), SITE(157614))); }), Value(in__104956), dt_104952, Value(jumped_104953)}; invoke(t247751, NM(3651), SITE(157615), t247752, uint32_t(4)); }); });
} else {
(void)({ const Value t247754 = null; set(self, NM(166), t247754, SITE(157616)); t247754; });
}
(void)({ const Value t247758 = (({ Value t247757 = get(st6_104942, NM(3652), SITE(157623)); !equal(t247757, ({ 0.0; undefined; })); }) ? get(st6_104942, NM(3652), SITE(157617)) : (!equal(get(self, NM(166), SITE(157622)), null) ? get(self, NM(166), SITE(157618)) : (equal(get(self, NM(857), SITE(157621)), null) ? want_104965 : ({ Value t247756 = get(self, NM(857), SITE(157619)); add(t247756, Value(({ double t247755 = (num(want_104965) - num(get(self, NM(857), SITE(157620)))); (t247755 * (1.0 - std::exp(((-num(dt_104952)) * (in__104956 ? 9.0 : 5.0))))); }))); })))); set(self, NM(857), t247758, SITE(157624)); t247758; });
(void)({ const Value t247762 = ((({ Value t247761 = get(self, NM(1237), SITE(157627)); equal(t247761, ({ 0.0; undefined; })); }) || jumped_104953) ? Value(gr_104964) : ({ Value t247760 = get(self, NM(1237), SITE(157625)); add(t247760, Value(({ double t247759 = (gr_104964 - num(get(self, NM(1237), SITE(157626)))); (t247759 * (1.0 - std::exp(((-num(dt_104952)) * 3.0)))); }))); })); set(self, NM(1237), t247762, SITE(157628)); t247762; });
Value yard3_104966 = (truthy(get(st6_104942, NM(780), SITE(157630))) ? ({ const Value t247763 = get(st6_104942, NM(442), SITE(157629)); truthy(t247763) ? t247763 : Value(0.0); }) : Value(0.0)); Value off3_104967 = (in__104956 ? side8_104959 : Value(({ double t247764 = ((num(side8_104959) - num(yard3_104966)) * 0.82); (t247764 + (num(yard3_104966) * 1.05)); }))); bool free4_104968 = !equal(get(self, NM(166), SITE(157631)), null); double nx_104969 = std::cos(num(({ const Value t247765 = get(self, NM(166), SITE(157632)); truthy(t247765) ? t247765 : Value(0.0); }))); double nz_104970 = std::sin(num(({ const Value t247766 = get(self, NM(166), SITE(157633)); truthy(t247766) ? t247766 : Value(0.0); }))); Value own9_104971 = (truthy(get(st6_104942, NM(780), SITE(157637))) ? get(get(self, NM(1195), SITE(157634)), NM(271), SITE(157635)) : ({ const Value t247767 = get(st6_104942, NM(271), SITE(157636)); truthy(t247767) ? t247767 : Value(0.0); })); double bx__104972 = ({ Value t247770 = ({ Value t247769 = ({ Value t247768 = get(me_104960, NM(7), SITE(157638)); add(t247768, Value((std::cos(num(get(me_104960, NM(60), SITE(157639)))) * num(own9_104971)))); }); add(t247769, Value((nx_104969 * (num(side8_104959) - num(own9_104971))))); }); (num(t247770) - (nz_104970 * num(back6_104958))); }); Value bz__104973 = ({ Value t247773 = ({ Value t247772 = ({ Value t247771 = get(me_104960, NM(522), SITE(157640)); add(t247771, Value((std::sin(num(get(me_104960, NM(60), SITE(157641)))) * num(own9_104971)))); }); add(t247772, Value((nz_104970 * (num(side8_104959) - num(own9_104971))))); }); add(t247773, Value((nx_104969 * num(back6_104958)))); }); Value eye5_104974 = ({ const Value t247782 = listed({(free4_104968 ? Value(bx__104972) : ({ Value t247774 = get(at19_104961, NM(7), SITE(157642)); add(t247774, Value((std::cos(num(get(at19_104961, NM(60), SITE(157643)))) * num(off3_104967)))); })), ({ Value t247780 = ({ Value t247778 = add(Value(({ Value t247776 = get(at19_104961, NM(8), SITE(157644)); Jmax(num(t247776), ({ Value t247775 = get(me_104960, NM(8), SITE(157645)); (num(t247775) - (gr_104964 * num(back6_104958))); })); })), up6_104963); add(t247778, ({ const Value t247777 = get(st6_104942, NM(793), SITE(157646)); truthy(t247777) ? t247777 : Value(0.0); })); }); add(t247780, (truthy(get(st6_104942, NM(780), SITE(157655))) ? (in__104956 ? ({ Value t247779 = get(get(self, NM(1195), SITE(157647)), NM(3626), SITE(157648)); add(t247779, get(get(get(self, NM(1195), SITE(157649)), NM(3197), SITE(157650)), NM(818), SITE(157651))); }) : Value((num(get(get(get(self, NM(1195), SITE(157652)), NM(3197), SITE(157653)), NM(898), SITE(157654))) * 0.2))) : Value(0.0))); }), (free4_104968 ? bz__104973 : ({ Value t247781 = get(at19_104961, NM(522), SITE(157656)); add(t247781, Value((std::sin(num(get(at19_104961, NM(60), SITE(157657)))) * num(off3_104967)))); }))}); set(self, NM(287), t247782, SITE(157658)); t247782; }); Value J4_104975 = ({ const Value t247785 = ({ const Value t247783 = self; ({ const Value t247784[] = {st6_104942, Value(cock_104954), Value(hood_104955), back6_104958, off3_104967, up6_104963}; invoke(t247783, NM(256), SITE(157659), t247784, uint32_t(6)); }); }); set(self, NM(3197), t247785, SITE(157660)); t247785; }); const Value t247786 = listOf(eye5_104974); Value ex_104976 = element(t247786, 0.0); Value ey_104977 = element(t247786, 1.0); Value ez_104978 = element(t247786, 2.0); Value pitch_104979 = ({ Value t247791 = ({ double t247790 = (std::atan(num(get(self, NM(1237), SITE(157661)))) * 0.9); add(Value(t247790), (truthy(({ const bool t247789 = in__104956; !t247789 ? Value(t247789) : get(st6_104942, NM(780), SITE(157669)); })) ? ({ double t247788 = (num(({ Value t247787 = get(get(self, NM(1195), SITE(157662)), NM(865), SITE(157663)); add(t247787, get(get(self, NM(1195), SITE(157664)), NM(1073), SITE(157665))); })) * 0.7); add(Value(t247788), get(get(get(self, NM(1195), SITE(157666)), NM(3197), SITE(157667)), NM(255), SITE(157668))); }) : Value(0.0))); }); add(t247791, (truthy(J4_104975) ? get(J4_104975, NM(380), SITE(157670)) : Value(0.0))); }); double hy2_104980 = (num(({ const Value t247792 = get(st6_104942, NM(3649), SITE(157671)); !t247792.none() ? t247792 : Value((less(w_104943, h0_104944, 1) ? 0.36 : 0.4)); })) * num(h0_104944)); Value f3_104981 = ({ const Value t247798 = get(st6_104942, NM(116), SITE(157672)); !t247798.none() ? t247798 : Value(({ double t247797 = ({ double t247795 = (less(w_104943, h0_104944, 1) ? (num(h0_104944) * 0.86) : (num(w_104943) * 0.76)); (t247795 * (1.0 - (0.15 * num(({ const Value t247793[] = {Value(std::fabs(num(({ const Value t247794 = get(st6_104942, NM(296), SITE(157673)); truthy(t247794) ? t247794 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_267, undefined, t247793, uint32_t(3)); }))))); }); (t247797 * (1.0 + (0.28 * num(({ const Value t247796 = get(st6_104942, NM(450), SITE(157674)); truthy(t247796) ? t247796 : Value(0.0); }))))); })); }); Value yaw_104982 = ({ Value t247799 = get(self, NM(857), SITE(157675)); add(t247799, (truthy(J4_104975) ? get(J4_104975, NM(857), SITE(157676)) : Value(0.0))); });
(void)({ const Value t247800 = listed({Value(std::sin(num(yaw_104982))), Value(0.0), Value((-std::cos(num(yaw_104982))))}); set(self, NM(1823), t247800, SITE(157677)); t247800; });
(void)({ const Value t247801 = listed({Value(std::cos(num(yaw_104982))), Value(0.0), Value(std::sin(num(yaw_104982)))}); set(self, NM(1600), t247801, SITE(157678)); t247801; });
if ((!truthy(get(self, NM(1204), SITE(157679))) || jumped_104953)) {
(void)({ const Value t247802 = self; ({ const Value t247803[] = {({ Obj* t247804 = object(2); copyInto(t247804, st6_104942); t247804->put(NM(81), Value(0.5)); Value{t247804}; }), yaw_104982}; invoke(t247802, NM(3648), SITE(157680), t247803, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(126), SITE(157681))), 2.0) == 0.0)) {
(void)({ const Value t247805 = self; ({ const Value t247806[] = {({ Obj* t247807 = object(2); copyInto(t247807, st6_104942); t247807->put(NM(81), Value(0.5)); Value{t247807}; }), yaw_104982}; invoke(t247805, NM(3648), SITE(157682), t247806, uint32_t(2)); }); });
}
Value K2_104983 = get(self, NM(1204), SITE(157683)); Value L5_104984 = get(K2_104983, NM(207), SITE(157684)); Value here3_104985 = get(K2_104983, NM(504), SITE(157685)); Value open__104986 = ({ const Value t247808 = get(K2_104983, NM(143), SITE(157686)); truthy(t247808) ? t247808 : here3_104985; }); double kin5_104987 = f60(W9_104950, s2_104946); Value tar__104988 = (truthy(get(self, NM(548), SITE(157691))) ? get(K2_104983, NM(559), SITE(157687)) : Value(({ double t247810 = (0.3 * num(get(K2_104983, NM(559), SITE(157688)))); Jmax(t247810, Jmin(1.0, num(({ const Value t247809 = get(open__104986, NM(1393), SITE(157689)); !t247809.none() ? t247809 : get(K2_104983, NM(559), SITE(157690)); })))); }))); Value visible_104989 = (truthy(get(here3_104985, NM(695), SITE(157695))) ? Value((1.0 / num(({ const Value t247811[] = {Value((1.0 / num(get(open__104986, NM(730), SITE(157692))))), Value((1.0 / num(get(here3_104985, NM(730), SITE(157693))))), Value(kin5_104987)}; call(G.mix3_265, undefined, t247811, uint32_t(3)); })))) : get(here3_104985, NM(730), SITE(157694))); Value wet__104990 = ({ const Value t247812 = get(open__104986, NM(729), SITE(157696)); truthy(t247812) ? t247812 : Value(0.0); });
({ const Value t247813 = self; const Value t247815 = get(t247813, NM(126), SITE(157697)); const double t247816 = (num(t247815) + 1.0); set(t247813, NM(126), Value(t247816), SITE(157698)); t247816; });
Value sc_104991 = get(self, NM(173), SITE(157699)); Value lit8_104992 = ({ const Value t247817[] = {({ const Value t247818 = L5_104984; ({ const Value t247819[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247818, NM(193), SITE(157700), t247819, uint32_t(1)); }); })}; call(G.unit4_4972, undefined, t247817, uint32_t(1)); });
if (truthy(({ const Value t247821 = ({ const Value t247820 = get(self, NM(2356), SITE(157701)); truthy(t247820) ? t247820 : Value((Jmod(num(get(self, NM(126), SITE(157702))), 6.0) == 1.0)); }); truthy(t247821) ? t247821 : get(st6_104942, NM(757), SITE(157703)); }))) {
{
Value q2_105026 = ({ const Value t247822 = self; ({ const Value t247823[] = {st6_104942}; invoke(t247822, NM(345), SITE(157704), t247823, uint32_t(1)); }); });
(void)({ const Value t247824 = sc_104991; ({ const Value t247825[] = {({ Obj* t247826 = object(8); copyInto(t247826, q2_105026); t247826->put(NM(507), time_104951); t247826->put(NM(559), get(K2_104983, NM(559), SITE(157705))); t247826->put(NM(560), get(K2_104983, NM(560), SITE(157706))); t247826->put(NM(440), get(K2_104983, NM(486), SITE(157707))); t247826->put(NM(66), lit8_104992); t247826->put(NM(65), get(L5_104984, NM(65), SITE(157708))); t247826->put(NM(2665), get(self, NM(2356), SITE(157709))); Value{t247826}; })}; invoke(t247824, NM(81), SITE(157710), t247825, uint32_t(1)); }); });
(void)({ const Value t247827 = null; set(self, NM(2356), t247827, SITE(157711)); t247827; });
}
}
Value dpr2_104993 = ({ const Value t247828 = get(st6_104942, NM(2825), SITE(157712)); truthy(t247828) ? t247828 : Value(Jmin(2.0, (num(get(get(c2_104940, NM(1626), SITE(157713)), NM(29), SITE(157714))) / Jmax(1.0, num(w_104943))))); }); double PW2_104994 = Jround((num(w_104943) * num(dpr2_104993))); double PH2_104995 = Jround((num(h4_104945) * num(dpr2_104993)));
if ((!equal(get(get(self, NM(888), SITE(157715)), NM(29), SITE(157716)), Value(PW2_104994)) || !equal(get(get(self, NM(888), SITE(157717)), NM(42), SITE(157718)), Value(PH2_104995)))) {
{
(void)({ const double t247829 = PW2_104994; set(get(self, NM(888), SITE(157719)), NM(29), Value(t247829), SITE(157720)); t247829; });
(void)({ const double t247830 = PH2_104995; set(get(self, NM(888), SITE(157721)), NM(42), Value(t247830), SITE(157722)); t247830; });
}
}
(void)({ const Value t247831 = g_104948; ({ const Value t247832[] = {Value(0.0), Value(0.0), Value(PW2_104994), Value(PH2_104995)}; invoke(t247831, NM(3543), SITE(157723), t247832, uint32_t(4)); }); });
(void)({ const Value t247833 = get(self, NM(544), SITE(157724)); ({ const Value t247834[] = {w_104943, h4_104945, f3_104981, dpr2_104993}; invoke(t247833, NM(111), SITE(157725), t247834, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3653), SITE(157726))) || !truthy(element(get(get(self, NM(544), SITE(157727)), NM(152), SITE(157728)), 0.0))) || jumped_104953)) {
(void)({ const Value t247835 = get(self, NM(544), SITE(157729)); ({ const Value t247836[] = {({ Obj* t247837 = object(8); copyInto(t247837, st6_104942); t247837->put(NM(85), Value(4.5)); t247837->put(NM(551), get(open__104986, NM(551), SITE(157730))); t247837->put(NM(610), ({ const Value t247841 = ({ Value t247839; t247839 = ({ const Value t247840 = get(W9_104950, NM(668), SITE(157731)); if (t247840.none()) goto L247838; get(t247840, NM(2600), SITE(157732)); }); L247838: t247839; }); truthy(t247841) ? t247841 : Value(0.0); })); t247837->put(NM(2200), Value(!!truthy(({ Value t247843; t247843 = ({ const Value t247844 = get(W9_104950, NM(668), SITE(157733)); if (t247844.none()) goto L247842; get(t247844, NM(2989), SITE(157734)); }); L247842: t247843; })))); t247837->put(NM(125), ({ const Value t247848 = ({ Value t247846; t247846 = ({ const Value t247847 = get(W9_104950, NM(668), SITE(157735)); if (t247847.none()) goto L247845; get(t247847, NM(125), SITE(157736)); }); L247845: t247846; }); !t247848.none() ? t247848 : Value(1.0); })); t247837->put(NM(3555), Value(less(get(open__104986, NM(542), SITE(157737)), Value(0.05), 1))); t247837->put(NM(1300), ({ const Value t247852 = ({ Value t247850; t247850 = ({ const Value t247851 = get(W9_104950, NM(668), SITE(157738)); if (t247851.none()) goto L247849; get(t247851, NM(1300), SITE(157739)); }); L247849: t247850; }); truthy(t247852) ? t247852 : Value(0.0); })); Value{t247837}; }), yaw_104982, dt_104952}; invoke(t247835, NM(655), SITE(157740), t247836, uint32_t(3)); }); });
}
if (truthy(({ const Value t247853 = get(st6_104942, NM(780), SITE(157741)); !truthy(t247853) ? t247853 : get(st6_104942, NM(1146), SITE(157742)); }))) {
(void)({ const Value t247854 = get(self, NM(173), SITE(157743)); ({ const Value t247855[] = {get(get(st6_104942, NM(1146), SITE(157744)), NM(221), SITE(157745)), get(get(st6_104942, NM(1146), SITE(157746)), NM(2444), SITE(157747))}; invoke(t247854, NM(1146), SITE(157748), t247855, uint32_t(2)); }); });
}
if (truthy(get(st6_104942, NM(757), SITE(157749)))) {
(void)({ const Value t247856 = self; ({ const Value t247857[] = {get(st6_104942, NM(757), SITE(157750))}; invoke(t247856, NM(2245), SITE(157751), t247857, uint32_t(1)); }); });
} else {
if (!truthy(get(st6_104942, NM(737), SITE(157752)))) {
(void)({ const Value t247858 = sc_104991; ({ const Value t247859[] = {Value((truthy(({ const bool t247860 = jumped_104953; t247860 ? Value(t247860) : get(self, NM(3653), SITE(157753)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3653), SITE(157754))) ? 11.0 : 5.0))}; invoke(t247858, NM(655), SITE(157755), t247859, uint32_t(3)); }); });
}
}
(void)({ const Value t247861 = null; set(gl_104947, NM(219), t247861, SITE(157756)); t247861; });
(void)({ const Value t247862 = get(self, NM(544), SITE(157757)); ({ const Value t247863[] = {gl_104947, get(sc_104991, NM(1442), SITE(157758)), get(st6_104942, NM(757), SITE(157759))}; invoke(t247862, NM(2646), SITE(157760), t247863, uint32_t(3)); }); });
(void)({ const Value t247864 = g_104948; ({ const Value t247865[] = {Value(0.0), Value(0.0), Value(PW2_104994), Value(PH2_104995)}; invoke(t247864, NM(3543), SITE(157761), t247865, uint32_t(4)); }); });
if (jumped_104953) {
{
(void)({ const Value t247867 = ({ const Value t247866 = global(NM(218), SITE(157762)); invoke(t247866, NM(219), SITE(157763), nullptr, uint32_t(0)); }); set(self, NM(123), t247867, SITE(157764)); t247867; });
(void)({ const bool t247868 = true; set(self, NM(3653), Value(t247868), SITE(157765)); t247868; });
(void)({ const double t247869 = 0.0; set(self, NM(3654), Value(t247869), SITE(157766)); t247869; });
}
}
if (truthy(({ const bool t247879 = !truthy(get(st6_104942, NM(757), SITE(157767))); !t247879 ? Value(t247879) : ({ const bool t247878 = !truthy(({ const Value t247870 = sc_104991; ({ const Value t247871[] = {s2_104946, Value((truthy(get(self, NM(3653), SITE(157768))) ? 700.0 : 40.0))}; invoke(t247870, NM(280), SITE(157769), t247871, uint32_t(2)); }); })); t247878 ? Value(t247878) : ({ Value t247873; t247873 = ({ const Value t247874 = get(self, NM(548), SITE(157770)); if (t247874.none()) goto L247872; ({ const Value t247875[] = {s2_104946, Value(({ Value t247877 = ({ const Value t247876 = global(NM(218), SITE(157771)); invoke(t247876, NM(219), SITE(157772), nullptr, uint32_t(0)); }); (num(t247877) - num(get(self, NM(123), SITE(157773)))); }))}; invoke(t247874, NM(1721), SITE(157774), t247875, uint32_t(2)); }); }); L247872: t247873; }); }); }))) {
return null;
}
if (truthy(({ const Value t247886 = ({ const Value t247883 = ({ const Value t247880 = get(self, NM(3653), SITE(157775)); !truthy(t247880) ? t247880 : Value(!truthy(get(st6_104942, NM(757), SITE(157776)))); }); !truthy(t247883) ? t247883 : Value(!truthy(({ const Value t247881 = sc_104991; ({ const Value t247882[] = {s2_104946}; invoke(t247881, NM(862), SITE(157777), t247882, uint32_t(1)); }); }))); }); !truthy(t247886) ? t247886 : Value((({ Value t247885 = ({ const Value t247884 = global(NM(218), SITE(157778)); invoke(t247884, NM(219), SITE(157779), nullptr, uint32_t(0)); }); (num(t247885) - num(get(self, NM(123), SITE(157780)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t247887 = get(self, NM(3653), SITE(157781)); !truthy(t247887) ? t247887 : Value(!truthy(get(st6_104942, NM(757), SITE(157782)))); }))) {
{
Value now6_105027 = ({ const Value t247888 = global(NM(218), SITE(157783)); invoke(t247888, NM(219), SITE(157784), nullptr, uint32_t(0)); }); Value n3_105028 = get(get(get(self, NM(173), SITE(157785)), NM(57), SITE(157786)), NM(111), SITE(157787));
(void)({ const Value t247890 = self; Value t247889 = get(t247890, NM(3654), SITE(157788)); if (!truthy(t247889)) { t247889 = now6_105027; set(t247890, NM(3654), t247889, SITE(157789)); } t247889; });
if (!equal(n3_105028, get(self, NM(51), SITE(157790)))) {
{
(void)({ const Value t247891 = n3_105028; set(self, NM(51), t247891, SITE(157791)); t247891; });
(void)({ const Value t247892 = now6_105027; set(self, NM(3655), t247892, SITE(157792)); t247892; });
}
}
Value cars6_105029 = ({ const bool t247895 = !truthy(get(st6_104942, NM(780), SITE(157793))); t247895 ? Value(t247895) : ({ const Value t247893 = get(self, NM(1195), SITE(157794)); ({ const Value t247894[] = {self, s2_104946}; invoke(t247893, NM(751), SITE(157795), t247894, uint32_t(2)); }); }); });
if ((((num(now6_105027) - num(get(self, NM(3654), SITE(157796)))) < 1200.0) && (!truthy(cars6_105029) || ({ double t247896 = (num(now6_105027) - num(get(self, NM(3655), SITE(157797)))); (t247896 < (truthy(n3_105028) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t247897 = false; set(self, NM(3653), Value(t247897), SITE(157798)); t247897; });
(void)({ const double t247898 = 0.0; set(self, NM(3654), Value(t247898), SITE(157799)); t247898; });
Value hor_104996 = ({ const Value t247899[] = {get(L5_104984, NM(506), SITE(157800))}; call(G.unit4_4972, undefined, t247899, uint32_t(1)); }); double F6_104997 = ((2.0 * num(f3_104981)) / num(w_104943)); Value roll6_104998 = ({ Value t247904 = ({ Value t247903 = ({ const Value t247900 = get(st6_104942, NM(374), SITE(157801)); truthy(t247900) ? t247900 : Value(0.0); }); add(t247903, Value((truthy(({ const bool t247902 = in__104956; !t247902 ? Value(t247902) : get(st6_104942, NM(780), SITE(157806)); })) ? ({ double t247901 = (num(get(get(self, NM(1195), SITE(157802)), NM(374), SITE(157803))) * 0.5); (t247901 + (num(get(get(self, NM(1195), SITE(157804)), NM(566), SITE(157805))) * 0.7)); }) : 0.0))); }); add(t247904, (truthy(J4_104975) ? get(J4_104975, NM(374), SITE(157807)) : Value(0.0))); }); Value view10_104999 = ({ const Value t247905[] = {made(SHAPE(2417), {yaw_104982, pitch_104979, roll6_104998, Value(F6_104997), Value((num(w_104943) / num(h4_104945))), Value((1.0 - ((2.0 * hy2_104980) / num(h4_104945)))), (in__104956 ? (truthy(({ const Value t247908 = get(box11_104941, NM(394), SITE(157808)); !truthy(t247908) ? t247908 : Value(hood_104955); })) ? ({ const Value t247906[] = {Value(({ double t247907 = (0.07 * num(f3_104981)); (t247907 / Jmax(1.0, (num(h4_104945) - hy2_104980))); })), Value(0.025), Value(0.15)}; call(G.clamp4_264, undefined, t247906, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_8204, undefined, t247905, uint32_t(1)); }); double yh_105000 = (hy2_104980 + (std::tan(num(pitch_104979)) * num(f3_104981))); Value sunAz_105001 = get(get(get(K2_104983, NM(544), SITE(157809)), NM(501), SITE(157810)), NM(550), SITE(157811)); Value white1_105002 = ({ const Value t247909[] = {({ const Value t247910 = L5_104984; ({ const Value t247911[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247910, NM(193), SITE(157812), t247911, uint32_t(1)); }); })}; call(G.unit4_4972, undefined, t247909, uint32_t(1)); }); double glowK_105003 = ({ double t247915 = (num(get(L5_104984, NM(1447), SITE(157813))) * 0.9); (t247915 + ({ double t247914 = (0.25 * num(({ const Value t247912 = get(L5_104984, NM(513), SITE(157814)); truthy(t247912) ? t247912 : Value(0.0); }))); (t247914 * (1.0 - num(({ const Value t247913[] = {get(K2_104983, NM(546), SITE(157815)), Value(12.0), Value(40.0)}; call(G.ease_267, undefined, t247913, uint32_t(3)); })))); })); });
(void)({ const double t247916 = 0.0; set(gl_104947, NM(2854), Value(t247916), SITE(157816)); t247916; });
(void)({ const Value t247917 = null; set(gl_104947, NM(219), t247917, SITE(157817)); t247917; });
if (truthy(get(st6_104942, NM(780), SITE(157818)))) {
{
(void)({ const bool t247918 = (cock_104954 || (hood_104955 && !truthy(hd_104957->v))); set(self, NM(3633), Value(t247918), SITE(157819)); t247918; });
(void)({ const Value t247919 = self; ({ const Value t247920[] = {TX(13997), Value(function(w17741, "", 0, {K2_104983, s2_104946, st6_104942, self}, 2))}; invoke(t247919, NM(527), SITE(157820), t247920, uint32_t(2)); }); });
}
} else {
(void)({ const double t247921 = 0.0; set(get(get(self, NM(1195), SITE(157821)), NM(117), SITE(157822)), NM(82), Value(t247921), SITE(157823)); t247921; });
}
(void)({ const Value t247922 = get(self, NM(501), SITE(157824)); ({ const Value t247923[] = {self, K2_104983, L5_104984, s2_104946, ({ const Value t247928 = ({ const Value t247924 = get(K2_104983, NM(528), SITE(157825)); truthy(t247924) ? t247924 : get(here3_104985, NM(491), SITE(157826)); }); truthy(t247928) ? t247928 : ({ Value t247926; t247926 = ({ const Value t247927 = get(W9_104950, NM(1903), SITE(157827)); if (t247927.none()) goto L247925; get(t247927, NM(491), SITE(157828)); }); L247925: t247926; }); })}; invoke(t247922, NM(256), SITE(157829), t247923, uint32_t(5)); }); });
Value lamps4_105004 = ({ const Value t247929 = self; ({ const Value t247930[] = {K2_104983, s2_104946, st6_104942, dt_104952, made(SHAPE(2418), {me_104960, side8_104959, Value(gr_104964)})}; invoke(t247929, NM(3656), SITE(157830), t247930, uint32_t(5)); }); });
(void)({ const Value t247931 = g_104948; ({ const Value t247932[] = {Value(0.0), Value(0.0), Value(PW2_104994), Value(PH2_104995)}; invoke(t247931, NM(3543), SITE(157831), t247932, uint32_t(4)); }); });
Value rift2_105005 = listed({Value(({ double t247933 = (num(ex_104976) * 0.95); (t247933 + (num(ez_104978) * 0.3)); })), Value(({ double t247934 = (num(ez_104978) * 0.93); (t247934 - (num(ex_104976) * 0.36)); })), Value(({ double t247935 = (num(ex_104976) * 0.34); (t247935 - (num(ez_104978) * 0.27)); }))}); Value rift0_105006 = ({ const Value t247936 = rift2_105005; ({ const Value t247937[] = {Value(function(w17742, "", 2, {}, 2))}; invoke(t247936, NM(16), SITE(157832), t247937, uint32_t(1)); }); });
(void)({ const Value t247978 = ({ Obj* t247938 = object(27); t247938->put(NM(545), view10_104999); copyInto(t247938, ({ const Value t247939 = self; ({ const Value t247940[] = {st6_104942, s2_104946, me_104960}; invoke(t247939, NM(3657), SITE(157833), t247940, uint32_t(3)); }); })); copyInto(t247938, ({ const Value t247945 = ({ const Value t247943 = ({ const Value t247942 = get(self, NM(173), SITE(157836)); Value t247941 = get(t247942, NM(1160), SITE(157834)); if (!truthy(t247941)) { t247941 = construct(G.Fallen_4821, nullptr, uint32_t(0)); set(t247942, NM(1160), t247941, SITE(157835)); } t247941; }); ({ const Value t247944[] = {self, s2_104946}; invoke(t247943, NM(2356), SITE(157837), t247944, uint32_t(2)); }); }); set(self, NM(2139), t247945, SITE(157838)); t247945; })); t247938->put(NM(3658), Value(0.0)); copyInto(t247938, ({ const Value t247946 = self; ({ const Value t247947[] = {me_104960, eye5_104974}; invoke(t247946, NM(3659), SITE(157839), t247947, uint32_t(2)); }); })); t247938->put(NM(1467), ({ const Value t247950 = get(L5_104984, NM(1467), SITE(157840)); truthy(t247950) ? t247950 : ({ const Value t247948 = G.NONE9_4981; ({ const Value t247949[] = {Value(0.0), Value(3.0)}; invoke(t247948, NM(74), SITE(157841), t247949, uint32_t(2)); }); }); })); t247938->put(NM(891), listed({ex_104976, ey_104977, ez_104978})); t247938->put(NM(3660), ({ const Value t247951 = rift2_105005; ({ const Value t247952[] = {Value(function(w17743, "", 2, {rift0_105006}, 2))}; invoke(t247951, NM(16), SITE(157842), t247952, uint32_t(1)); }); })); t247938->put(NM(3661), rift0_105006); t247938->put(NM(66), ({ const Value t247953 = self; ({ const Value t247954[] = {L5_104984}; invoke(t247953, NM(3662), SITE(157843), t247954, uint32_t(1)); }); })); t247938->put(NM(3643), ({ const Value t247955 = self; ({ const Value t247956[] = {K2_104983, L5_104984, here3_104985}; invoke(t247955, NM(1111), SITE(157844), t247956, uint32_t(3)); }); })); t247938->put(NM(612), ({ Arr* t247957 = array(2); spread(t247957, hor_104996); t247957->push(Value(Jmax(30.0, num(visible_104989)))); Value{t247957}; })); t247938->put(NM(3593), ({ Arr* t247958 = array(2); spread(t247958, ({ const Value t247959[] = {({ const Value t247960 = get(L5_104984, NM(470), SITE(157845)); truthy(t247960) ? t247960 : get(L5_104984, NM(506), SITE(157846)); })}; call(G.unit4_4972, undefined, t247959, uint32_t(1)); })); t247958->push(Value((0.55 * num(get(L5_104984, NM(502), SITE(157847)))))); Value{t247958}; })); t247938->put(NM(470), listed({Value(std::sin(num(sunAz_105001))), Value((-std::cos(num(sunAz_105001)))), Value(glowK_105003), Value((truthy(get(self, NM(548), SITE(157849))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t247961 = get(open__104986, NM(551), SITE(157848)); truthy(t247961) ? t247961 : Value(0.0); })) - 0.55) / 0.4)))))})); t247938->put(NM(507), time_104951); t247938->put(NM(493), (truthy(get(W9_104950, NM(457), SITE(157861))) ? listed({Value(({ double t247966 = (truthy(({ Value t247963; t247963 = ({ const Value t247964 = get(W9_104950, NM(1903), SITE(157850)); if (t247964.none()) goto L247962; get(t247964, NM(491), SITE(157851)); }); L247962: t247963; })) ? 0.16 : 0.62); (t247966 * num(({ const Value t247965[] = {get(L5_104984, NM(65), SITE(157852)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t247965, uint32_t(3)); }))); })), Value(((num(get(get(W9_104950, NM(457), SITE(157853)), NM(103), SITE(157854))) - 40.0) - num(s2_104946))), Value((num(({ Value t247967 = get(get(W9_104950, NM(457), SITE(157855)), NM(103), SITE(157856)); add(t247967, get(get(W9_104950, NM(457), SITE(157857)), NM(101), SITE(157858))); })) - num(s2_104946)))}) : (truthy(get(W9_104950, NM(1933), SITE(157860))) ? f4920(W9_104950, s2_104946, ({ const Value t247968[] = {get(L5_104984, NM(65), SITE(157859)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t247968, uint32_t(3)); })) : listed({Value(0.0), Value(0.0), Value(0.0)})))); t247938->put(NM(3596), white1_105002); t247938->put(NM(544), ({ const Value t247969[] = {({ const Value t247970 = L5_104984; ({ const Value t247971[] = {Value(0.0), Value(5.0)}; invoke(t247970, NM(544), SITE(157862), t247971, uint32_t(2)); }); })}; call(G.unit4_4972, undefined, t247969, uint32_t(1)); })); t247938->put(NM(13), ({ const Value t247972[] = {get(L5_104984, NM(13), SITE(157863))}; call(G.unit4_4972, undefined, t247972, uint32_t(1)); })); t247938->put(NM(349), ({ const Value t247973[] = {get(L5_104984, NM(349), SITE(157864))}; call(G.unit4_4972, undefined, t247973, uint32_t(1)); })); t247938->put(NM(294), Value(1.0)); t247938->put(NM(3592), Value((truthy(get(self, NM(548), SITE(157865))) ? 1.0 : 2.0))); t247938->put(NM(1946), Value(1.0)); copyInto(t247938, get(get(self, NM(501), SITE(157866)), NM(3611), SITE(157867))); copyInto(t247938, lamps4_105004); copyInto(t247938, ({ const Value t247974 = self; ({ const Value t247975[] = {s2_104946, L5_104984, get(st6_104942, NM(296), SITE(157868))}; invoke(t247974, NM(3663), SITE(157869), t247975, uint32_t(3)); }); })); t247938->put(NM(3664), ({ const Value t247976 = self; ({ const Value t247977[] = {L5_104984}; invoke(t247976, NM(3665), SITE(157870), t247977, uint32_t(1)); }); })); Value{t247938}; }); set(gl_104947, NM(3595), t247978, SITE(157871)); t247978; });
(void)({ const Value t247979 = null; set(gl_104947, NM(219), t247979, SITE(157872)); t247979; });
(void)({ Value t247981 = get(gl_104947, NM(3595), SITE(157875)); ({ const Value t247980 = get(get(gl_104947, NM(3595), SITE(157873)), NM(66), SITE(157874)); set(t247981, NM(3591), t247980, SITE(157876)); t247980; }); });
(void)({ Value t247985 = get(gl_104947, NM(3595), SITE(157878)); ({ const Value t247984 = ({ const Value t247982 = self; ({ const Value t247983[] = {K2_104983, L5_104984, s2_104946}; invoke(t247982, NM(3666), SITE(157877), t247983, uint32_t(3)); }); }); set(t247985, NM(3567), t247984, SITE(157879)); t247984; }); });
(void)({ const Value t247986 = get(self, NM(126), SITE(157880)); set(gl_104947, NM(2847), t247986, SITE(157881)); t247986; });
{
Value t_105034 = ({ const bool t247987 = hood_104955; !t247987 ? Value(t247987) : get(gl_104947, NM(2080), SITE(157882)); }); Value on14_105035 = ({ const Value t247990 = ({ const Value t247989 = t_105034; !truthy(t247989) ? t247989 : Value((({ Value t247988 = get(self, NM(126), SITE(157883)); (num(t247988) - num(get(t_105034, NM(81), SITE(157884)))); }) < 4.0)); }); !truthy(t247990) ? t247990 : Value(!truthy(get(self, NM(548), SITE(157885)))); });
(void)({ const Value t247991 = (truthy(on14_105035) ? listed({Value(1.0), Value((1.0 - ((yh_105000 - (0.004 * num(h4_104945))) / num(h4_104945)))), Value(Jmax(0.0, std::log2((PW2_104994 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE9_4981); set(self, NM(3667), t247991, SITE(157886)); t247991; });
if (truthy(on14_105035)) {
(void)({ const Value t247992 = gl_104947; ({ const Value t247993[] = {t_105034, Value(5.0)}; invoke(t247992, NM(1137), SITE(157887), t247993, uint32_t(2)); }); });
}
}
(void)({ Value t247995; t247995 = ({ const Value t247996 = get(self, NM(548), SITE(157888)); if (t247996.none()) goto L247994; ({ const Value t247997[] = {get(gl_104947, NM(3595), SITE(157889)), K2_104983, st6_104942, s2_104946}; invoke(t247996, NM(189), SITE(157890), t247997, uint32_t(4)); }); }); L247994: t247995; });
(void)({ const Value t247998 = g_104948; ({ Arr* t247999 = array(2); spread(t247999, hor_104996); t247999->push(Value(1.0)); const Value t247999r = invoke(t247998, NM(3616), SITE(157891), t247999->a, uint32_t(t247999->n)); keep(t247999); t247999r; }); });
(void)({ const Value t248000 = g_104948; ({ const Value t248001[] = {get(g_104948, NM(3544), SITE(157892))}; invoke(t248000, NM(1984), SITE(157893), t248001, uint32_t(1)); }); });
(void)({ const Value t248002 = g_104948; ({ const Value t248003[] = {Value(true)}; invoke(t248002, NM(1828), SITE(157894), t248003, uint32_t(1)); }); });
(void)({ const Value t248004 = g_104948; ({ const Value t248005[] = {Value(0.0)}; invoke(t248004, NM(3668), SITE(157895), t248005, uint32_t(1)); }); });
(void)({ const Value t248006 = g_104948; ({ const Value t248007[] = {Value(({ double t248009 = ({ Value t248008 = get(g_104948, NM(3621), SITE(157896)); double(i32(num(t248008)) | i32(num(get(g_104948, NM(3622), SITE(157897))))); }); double(i32(t248009) | i32(num(get(g_104948, NM(3669), SITE(157898))))); }))}; invoke(t248006, NM(478), SITE(157899), t248007, uint32_t(1)); }); });
(void)({ const Value t248010 = get(self, NM(544), SITE(157900)); ({ const Value t248011[] = {gl_104947, made(SHAPE(2419), {yaw_104982, f3_104981, w_104943, h4_104945, Value(yh_105000), roll6_104998, Value((1.0 - ((2.0 * hy2_104980) / num(h4_104945)))), hor_104996, Value((1.0 - num(({ const Value t248012[] = {visible_104989, Value(5000.0), Value(16000.0)}; call(G.ease_267, undefined, t248012, uint32_t(3)); })))), ({ const Value t248013[] = {visible_104989, Value(900.0), Value(4500.0)}; call(G.ease_267, undefined, t248013, uint32_t(3)); }), time_104951, get(L5_104984, NM(65), SITE(157901))})}; invoke(t248010, NM(451), SITE(157902), t248011, uint32_t(2)); }); });
(void)({ const Value t248014 = g_104948; ({ const Value t248015[] = {get(g_104948, NM(1826), SITE(157903))}; invoke(t248014, NM(1827), SITE(157904), t248015, uint32_t(1)); }); });
(void)({ const Value t248016 = g_104948; ({ const Value t248017[] = {get(g_104948, NM(3558), SITE(157905)), get(g_104948, NM(3559), SITE(157906))}; invoke(t248016, NM(3601), SITE(157907), t248017, uint32_t(2)); }); });
Value buried_105007 = ({ const Value t248019 = ({ const Value t248018 = get(K2_104983, NM(528), SITE(157908)); !truthy(t248018) ? t248018 : get(here3_104985, NM(695), SITE(157909)); }); !truthy(t248019) ? t248019 : Value(((num(get(get(here3_104985, NM(695), SITE(157910)), NM(101), SITE(157911))) - num(s2_104946)) > 700.0)); });
(void)({ const Value t248020 = g_104948; ({ const Value t248021[] = {get(g_104948, NM(3546), SITE(157912))}; invoke(t248020, NM(1827), SITE(157913), t248021, uint32_t(1)); }); });
(void)({ const Value t248022 = g_104948; ({ const Value t248023[] = {get(g_104948, NM(3613), SITE(157914))}; invoke(t248022, NM(3614), SITE(157915), t248023, uint32_t(1)); }); });
(void)({ const Value t248024 = g_104948; ({ const Value t248025[] = {get(g_104948, NM(1826), SITE(157916))}; invoke(t248024, NM(1984), SITE(157917), t248025, uint32_t(1)); }); });
Value O2_105008 = Value(function(w17744, "O2", 1, {ex_104976, ey_104977, ez_104978}, 2));
(void)({ const Value t248026 = gl_104947; ({ const Value t248027[] = {TX(1971), made(SHAPE(2420), {view10_104999})}; invoke(t248026, NM(855), SITE(157918), t248027, uint32_t(2)); }); });
Value near14_105009 = ({ const Value t248032 = ({ const Value t248030 = ({ Arr* t248028 = array(1); spread(t248028, ({ const Value t248029 = get(sc_104991, NM(450), SITE(157919)); invoke(t248029, NM(1419), SITE(157920), nullptr, uint32_t(0)); })); Value{t248028}; }); ({ const Value t248031[] = {Value(function(w17745, "", 1, {s2_104946, back6_104958}, 2))}; invoke(t248030, NM(70), SITE(157921), t248031, uint32_t(1)); }); }); ({ const Value t248033[] = {Value(function(w17746, "", 2, {}, 2))}; invoke(t248032, NM(78), SITE(157922), t248033, uint32_t(1)); }); }); Value wide4_105010 = Value(array()); Value once3_105011 = ({ const Value t248034 = get(sc_104991, NM(1398), SITE(157923)); truthy(t248034) ? t248034 : get(st6_104942, NM(757), SITE(157924)); });
for (Walk t248035(({ const Value t248036 = get(sc_104991, NM(450), SITE(157925)); invoke(t248036, NM(1419), SITE(157926), nullptr, uint32_t(0)); })); t248035.next();) { Value q2_105040 = t248035.now();
(void)({ const double t248037 = 1.0; set(q2_105040, NM(1946), Value(t248037), SITE(157927)); t248037; });
}
for (Walk t248038(({ const Value t248039 = get(sc_104991, NM(62), SITE(157928)); invoke(t248039, NM(1419), SITE(157929), nullptr, uint32_t(0)); })); t248038.next();) { Value q2_105041 = t248038.now();
{
bool all6_105042 = true;
{ double k_105044 = 0.0;
for (; ({ double t248042 = k_105044; (t248042 < ({ double t248041 = G.DEEP4_4694; (t248041 / G.PIECE_4692); })); }); (k_105044 = (k_105044 + 1.0))) {
if ((!truthy(({ const Value t248043 = get(sc_104991, NM(450), SITE(157930)); ({ const Value t248044[] = {Value(({ double t248047 = ({ double t248046 = ({ Value t248045 = get(q2_105041, NM(152), SITE(157931)); (num(t248045) * G.DEEP4_4694); }); (t248046 / G.PIECE_4692); }); (t248047 + k_105044); }))}; invoke(t248043, NM(84), SITE(157932), t248044, uint32_t(1)); }); })) && ({ double t248052 = ({ double t248051 = (({ double t248050 = ({ double t248049 = ({ Value t248048 = get(q2_105041, NM(152), SITE(157933)); (num(t248048) * G.DEEP4_4694); }); (t248049 / G.PIECE_4692); }); (t248050 + k_105044); }) + 1.0); (t248051 * G.PIECE_4692); }); (t248052 > (num(s2_104946) - 40.0)); }))) {
(void)(all6_105042 = false);
}
} }
(void)({ const Value t248054 = q2_105041; Value t248053 = get(t248054, NM(1324), SITE(157934)); if (t248053.none()) { t248053 = (truthy(once3_105011) ? Value((-9.0)) : time_104951); set(t248054, NM(1324), t248053, SITE(157935)); } t248053; });
if (all6_105042) {
(void)({ const Value t248056 = q2_105041; Value t248055 = get(t248056, NM(1144), SITE(157936)); if (t248055.none()) { t248055 = (truthy(once3_105011) ? Value((-9.0)) : time_104951); set(t248056, NM(1144), t248055, SITE(157937)); } t248055; });
} else {
if ((({ Value t248057 = get(q2_105041, NM(1144), SITE(157938)); !equal(t248057, ({ 0.0; undefined; })); }) && !truthy(get(q2_105041, NM(584), SITE(157939))))) {
{
(void)({ const Value t248058 = ({ 0.0; undefined; }); set(q2_105041, NM(1144), t248058, SITE(157940)); t248058; });
(void)({ const double t248059 = (-9.0); set(q2_105041, NM(1324), Value(t248059), SITE(157941)); t248059; });
}
}
}
Value f4_105043 = (({ Value t248061 = get(q2_105041, NM(1144), SITE(157943)); equal(t248061, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t248060[] = {Value(((num(time_104951) - num(get(q2_105041, NM(1144), SITE(157942)))) / 1.2))}; call(G.clamp4_264, undefined, t248060, uint32_t(1)); }));
if (less(f4_105043, Value(1.0), 3)) {
{
if (truthy(get(q2_105041, NM(584), SITE(157944)))) {
(void)({ const Value t248062 = get(sc_104991, NM(62), SITE(157945)); ({ const Value t248063[] = {get(q2_105041, NM(152), SITE(157946))}; invoke(t248062, NM(115), SITE(157947), t248063, uint32_t(1)); }); });
}
continue;
}
}
{ double k_105045 = 0.0;
for (; ({ double t248066 = k_105045; (t248066 < ({ double t248065 = G.DEEP4_4694; (t248065 / G.PIECE_4692); })); }); (k_105045 = (k_105045 + 1.0))) {
{
Value n3_105046 = ({ const Value t248067 = get(sc_104991, NM(450), SITE(157948)); ({ const Value t248068[] = {Value(({ double t248071 = ({ double t248070 = ({ Value t248069 = get(q2_105041, NM(152), SITE(157949)); (num(t248069) * G.DEEP4_4694); }); (t248070 / G.PIECE_4692); }); (t248071 + k_105045); }))}; invoke(t248067, NM(75), SITE(157950), t248068, uint32_t(1)); }); });
if (truthy(n3_105046)) {
(void)({ const Value t248072 = f4_105043; set(n3_105046, NM(1946), t248072, SITE(157951)); t248072; });
}
}
} }
(void)({ const Value t248075 = (less(f4_105043, Value(0.0), 1) ? Value((-num(f4_105043))) : (({ Value t248074 = get(q2_105041, NM(1144), SITE(157953)); !equal(t248074, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t248073[] = {Value(((num(time_104951) - num(get(q2_105041, NM(1324), SITE(157952)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t248073, uint32_t(3)); }))); set(q2_105041, NM(1946), t248075, SITE(157954)); t248075; });
(void)({ const Value t248076 = wide4_105010; ({ const Value t248077[] = {q2_105041}; invoke(t248076, NM(2), SITE(157955), t248077, uint32_t(1)); }); });
}
}
(void)({ const bool t248078 = false; set(sc_104991, NM(1398), Value(t248078), SITE(157956)); t248078; });
Value wood5_105012 = ({ const Value t248083 = ({ const Value t248081 = ({ Arr* t248079 = array(1); spread(t248079, ({ const Value t248080 = get(sc_104991, NM(53), SITE(157957)); invoke(t248080, NM(1419), SITE(157958), nullptr, uint32_t(0)); })); Value{t248079}; }); ({ const Value t248082[] = {Value(function(w17747, "", 1, {s2_104946, back6_104958}, 2))}; invoke(t248081, NM(70), SITE(157959), t248082, uint32_t(1)); }); }); ({ const Value t248084[] = {Value(function(w17748, "", 2, {}, 2))}; invoke(t248083, NM(78), SITE(157960), t248084, uint32_t(1)); }); });
{ Value i_105050 = lengthOf(near14_105009, SITE(157961));
for (; truthy(({ const double t248086 = num(i_105050); i_105050 = Value((t248086 - 1.0)); t248086; })); ) {
{
Value q2_105051 = element(near14_105009, i_105050);
(void)({ const Value t248087 = gl_104947; ({ const Value t248088[] = {TX(624), f17744(q2_105051, ex_104976, ey_104977, ez_104978)}; invoke(t248087, NM(76), SITE(157962), t248088, uint32_t(2)); }); });
(void)({ const Value t248089 = gl_104947; ({ const Value t248090[] = {TX(2688), get(q2_105051, NM(1946), SITE(157963))}; invoke(t248089, NM(76), SITE(157964), t248090, uint32_t(2)); }); });
if (truthy(({ const Value t248092 = get(q2_105051, NM(1986), SITE(157965)); !truthy(t248092) ? t248092 : Value((({ double t248091 = (num(get(q2_105051, NM(7), SITE(157966))) - num(ex_104976)); Jhypot(t248091, (num(get(q2_105051, NM(522), SITE(157967))) - num(ez_104978))); }) > 800.0)); }))) {
(void)({ const Value t248093 = gl_104947; ({ const Value t248094[] = {get(q2_105051, NM(104), SITE(157968)), Value(0.0), Value(({ Value t248095 = get(get(q2_105051, NM(104), SITE(157969)), NM(126), SITE(157970)); (num(t248095) - num(get(q2_105051, NM(1986), SITE(157971)))); }))}; invoke(t248093, NM(451), SITE(157972), t248094, uint32_t(3)); }); });
} else {
(void)({ const Value t248096 = gl_104947; ({ const Value t248097[] = {get(q2_105051, NM(104), SITE(157973)), ({ const Value t248098 = get(q2_105051, NM(424), SITE(157974)); truthy(t248098) ? t248098 : Value(0.0); })}; invoke(t248096, NM(451), SITE(157975), t248097, uint32_t(2)); }); });
}
for (Walk t248099(get(q2_105051, NM(637), SITE(157976))); t248099.next();) { Value i2_105052 = t248099.now();
if (truthy(({ Value t248101; t248101 = ({ const Value t248102 = i2_105052; if (t248102.none()) goto L248100; get(t248102, NM(494), SITE(157977)); }); L248100: t248101; }))) {
(void)({ const Value t248103 = gl_104947; ({ const Value t248104[] = {get(i2_105052, NM(494), SITE(157978))}; invoke(t248103, NM(451), SITE(157979), t248104, uint32_t(1)); }); });
}
}
}
} }
for (Walk t248105(wide4_105010); t248105.next();) { Value q2_105053 = t248105.now();
{
(void)({ const Value t248106 = gl_104947; ({ const Value t248107[] = {TX(624), f17744(q2_105053, ex_104976, ey_104977, ez_104978)}; invoke(t248106, NM(76), SITE(157980), t248107, uint32_t(2)); }); });
(void)({ const Value t248108 = gl_104947; ({ const Value t248109[] = {TX(2688), get(q2_105053, NM(1946), SITE(157981))}; invoke(t248108, NM(76), SITE(157982), t248109, uint32_t(2)); }); });
(void)({ const Value t248110 = gl_104947; ({ const Value t248111[] = {get(q2_105053, NM(104), SITE(157983))}; invoke(t248110, NM(451), SITE(157984), t248111, uint32_t(1)); }); });
}
}
for (Walk t248112(({ const Value t248113 = get(sc_104991, NM(53), SITE(157985)); invoke(t248113, NM(1419), SITE(157986), nullptr, uint32_t(0)); })); t248112.next();) { Value q2_105054 = t248112.now();
if (truthy(({ const Value t248117 = ({ const Value t248115 = get(q2_105054, NM(104), SITE(157987)); !truthy(t248115) ? t248115 : Value(({ Value t248114 = get(q2_105054, NM(103), SITE(157988)); less(t248114, add(s2_104946, Value(1100.0)), 0); })); }); !truthy(t248117) ? t248117 : Value(({ Value t248116 = add(get(q2_105054, NM(103), SITE(157989)), Value(200.0)); less(t248116, Value(((num(s2_104946) - num(back6_104958)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t248118 = gl_104947; ({ const Value t248119[] = {TX(624), f17744(q2_105054, ex_104976, ey_104977, ez_104978)}; invoke(t248118, NM(76), SITE(157990), t248119, uint32_t(2)); }); });
(void)({ const Value t248120 = gl_104947; ({ const Value t248121[] = {TX(2688), Value(1.0)}; invoke(t248120, NM(76), SITE(157991), t248121, uint32_t(2)); }); });
(void)({ const Value t248122 = gl_104947; ({ const Value t248123[] = {get(q2_105054, NM(104), SITE(157992))}; invoke(t248122, NM(451), SITE(157993), t248123, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(548), SITE(157994)))) {
(void)({ const Value t248124 = self; ({ const Value t248125[] = {TX(452), Value(function(w17749, "", 0, {st6_104942, s2_104946, time_104951, self}, 2))}; invoke(t248124, NM(527), SITE(157995), t248125, uint32_t(2)); }); });
}
if (truthy(({ const bool t248128 = (!truthy(get(W9_104950, NM(457), SITE(157996))) && !truthy(get(self, NM(548), SITE(157997)))); !t248128 ? Value(t248128) : ({ const Value t248126 = self; ({ const Value t248127[] = {TX(13998), Value(function(w17750, "", 0, {K2_104983, s2_104946, time_104951, self}, 2))}; invoke(t248126, NM(527), SITE(157998), t248127, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t248129 = gl_104947; ({ const Value t248130[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t248129, NM(76), SITE(157999), t248130, uint32_t(2)); }); });
(void)({ const Value t248131 = gl_104947; ({ const Value t248132[] = {TX(2688), Value(1.0)}; invoke(t248131, NM(76), SITE(158000), t248132, uint32_t(2)); }); });
(void)({ const Value t248133 = gl_104947; ({ const Value t248134[] = {TX(1971), get(get(get(self, NM(3623), SITE(158001)), NM(207), SITE(158002)), NM(116), SITE(158003)), Value((num(get(get(get(self, NM(3623), SITE(158004)), NM(207), SITE(158005)), NM(126), SITE(158006))) * 7.0))}; invoke(t248133, NM(780), SITE(158007), t248134, uint32_t(3)); }); });
}
}
(void)({ const Value t248135 = gl_104947; ({ const Value t248136[] = {TX(3063), made(SHAPE(2421), {get(G.NAMED_4973, NM(559), SITE(158008)), wet__104990, Value((num(tar__104988) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t248135, NM(855), SITE(158009), t248136, uint32_t(2)); }); });
{
Value was_105055 = null;
for (Walk t248137(({ Arr* t248138 = array(2); spread(t248138, near14_105009); spread(t248138, wide4_105010); Value{t248138}; })); t248137.next();) { Value q2_105056 = t248137.now();
{
if (!truthy(get(q2_105056, NM(670), SITE(158010)))) {
continue;
}
Value M7_105057 = f785(W9_104950, ({ Value t248140 = get(q2_105056, NM(103), SITE(158011)); add(t248140, Value((num(({ const Value t248139 = get(q2_105056, NM(85), SITE(158012)); truthy(t248139) ? t248139 : Value(G.PIECE_4692); })) / 2.0))); }));
if (!equal(M7_105057, was_105055)) {
{
(void)(was_105055 = M7_105057);
(void)({ const Value t248141 = gl_104947; ({ const Value t248142[] = {TX(13999), ({ Value t248143 = G.NAMED_4973; element(t248143, get(M7_105057, NM(1426), SITE(158013))); })}; invoke(t248141, NM(76), SITE(158014), t248142, uint32_t(2)); }); });
(void)({ const Value t248144 = gl_104947; ({ const Value t248145[] = {TX(14000), ({ Value t248146 = G.NAMED_4973; element(t248146, get(M7_105057, NM(1194), SITE(158015))); })}; invoke(t248144, NM(76), SITE(158016), t248145, uint32_t(2)); }); });
(void)({ const Value t248147 = gl_104947; ({ const Value t248148[] = {TX(14001), ({ Value t248149 = G.NAMED_4973; element(t248149, get(M7_105057, NM(452), SITE(158017))); })}; invoke(t248147, NM(76), SITE(158018), t248148, uint32_t(2)); }); });
(void)({ const Value t248150 = gl_104947; ({ const Value t248151[] = {TX(14002), ({ Value t248152 = G.NAMED_4973; element(t248152, get(M7_105057, NM(1427), SITE(158019))); })}; invoke(t248150, NM(76), SITE(158020), t248151, uint32_t(2)); }); });
(void)({ const Value t248153 = gl_104947; ({ const Value t248154[] = {TX(11734), Value((truthy(get(M7_105057, NM(1425), SITE(158021))) ? 1.0 : 0.0))}; invoke(t248153, NM(76), SITE(158022), t248154, uint32_t(2)); }); });
(void)({ const Value t248155 = gl_104947; ({ const Value t248156[] = {TX(4897), Value((truthy(get(M7_105057, NM(97), SITE(158023))) ? 1.0 : 0.0))}; invoke(t248155, NM(76), SITE(158024), t248156, uint32_t(2)); }); });
(void)({ const Value t248157 = gl_104947; ({ const Value t248158[] = {TX(281), Value((truthy(get(M7_105057, NM(387), SITE(158025))) ? 1.0 : 0.0))}; invoke(t248157, NM(76), SITE(158026), t248158, uint32_t(2)); }); });
(void)({ const Value t248159 = gl_104947; ({ const Value t248160[] = {TX(14003), ({ Arr* t248161 = array(2); spread(t248161, get(M7_105057, NM(753), SITE(158027))); spread(t248161, get(M7_105057, NM(58), SITE(158028))); Value{t248161}; })}; invoke(t248159, NM(76), SITE(158029), t248160, uint32_t(2)); }); });
}
}
(void)({ const Value t248162 = gl_104947; ({ const Value t248163[] = {TX(624), f17744(q2_105056, ex_104976, ey_104977, ez_104978)}; invoke(t248162, NM(76), SITE(158030), t248163, uint32_t(2)); }); });
(void)({ const Value t248164 = gl_104947; ({ const Value t248165[] = {TX(2688), get(q2_105056, NM(1946), SITE(158031))}; invoke(t248164, NM(76), SITE(158032), t248165, uint32_t(2)); }); });
(void)({ const Value t248166 = gl_104947; ({ const Value t248167[] = {get(q2_105056, NM(670), SITE(158033))}; invoke(t248166, NM(451), SITE(158034), t248167, uint32_t(1)); }); });
}
}
}
(void)({ const Value t248168 = g_104948; ({ const Value t248169[] = {get(g_104948, NM(1826), SITE(158035))}; invoke(t248168, NM(1827), SITE(158036), t248169, uint32_t(1)); }); });
{
double cover3_105058 = (1.0 - (0.9 * num(({ const Value t248170[] = {Value(((num(tar__104988) * 1.4) - 0.2))}; call(G.clamp4_264, undefined, t248170, uint32_t(1)); }))));
if ((cover3_105058 > 0.1)) {
{
(void)({ const Value t248171 = g_104948; ({ const Value t248172[] = {get(g_104948, NM(3671), SITE(158037)), get(g_104948, NM(3672), SITE(158038)), get(g_104948, NM(3560), SITE(158039)), get(g_104948, NM(3558), SITE(158040))}; invoke(t248171, NM(3561), SITE(158041), t248172, uint32_t(4)); }); });
(void)({ const Value t248173 = g_104948; ({ const Value t248174[] = {Value(false)}; invoke(t248173, NM(1828), SITE(158042), t248174, uint32_t(1)); }); });
(void)({ const Value t248175 = g_104948; ({ const Value t248176[] = {get(g_104948, NM(1981), SITE(158043))}; invoke(t248175, NM(1827), SITE(158044), t248176, uint32_t(1)); }); });
(void)({ const Value t248177 = g_104948; ({ const Value t248178[] = {Value((-1.0)), Value((-2.0))}; invoke(t248177, NM(1982), SITE(158045), t248178, uint32_t(2)); }); });
double run9_105059 = (num(({ const Value t248179 = get(st6_104942, NM(296), SITE(158046)); truthy(t248179) ? t248179 : Value(0.0); })) * 0.01);
(void)({ const Value t248180 = gl_104947; ({ const Value t248181[] = {TX(2764), made(SHAPE(2422), {listed({Value((1.0 / (num(f3_104981) * num(dpr2_104993)))), Value((std::sin(num(get(me_104960, NM(60), SITE(158047)))) * run9_105059)), Value(((-std::cos(num(get(me_104960, NM(60), SITE(158048))))) * run9_105059)), Value((3.912 / Jmax(30.0, num(visible_104989))))}), Value(cover3_105058)})}; invoke(t248180, NM(855), SITE(158049), t248181, uint32_t(2)); }); });
for (Walk t248182(near14_105009); t248182.next();) { Value q2_105060 = t248182.now();
if (truthy(({ const Value t248184 = get(q2_105060, NM(2633), SITE(158050)); !truthy(t248184) ? t248184 : Value(({ Value t248183 = get(q2_105060, NM(103), SITE(158051)); less(t248183, add(s2_104946, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t248185 = gl_104947; ({ const Value t248186[] = {TX(624), f17744(q2_105060, ex_104976, ey_104977, ez_104978)}; invoke(t248185, NM(76), SITE(158052), t248186, uint32_t(2)); }); });
(void)({ const Value t248187 = gl_104947; ({ const Value t248188[] = {get(q2_105060, NM(2633), SITE(158053))}; invoke(t248187, NM(451), SITE(158054), t248188, uint32_t(1)); }); });
}
}
}
(void)({ const Value t248189 = self; ({ const Value t248190[] = {TX(3638), Value(function(w17751, "", 0, {s2_104946, st6_104942, back6_104958, K2_104983, L5_104984, visible_104989, Value(cover3_105058), wet__104990, self}, 2))}; invoke(t248189, NM(527), SITE(158055), t248190, uint32_t(2)); }); });
if (truthy(get(st6_104942, NM(1972), SITE(158056)))) {
(void)({ const Value t248191 = self; ({ const Value t248192[] = {TX(154), Value(function(w17752, "", 0, {st6_104942, s2_104946, back6_104958, wet__104990, self}, 2))}; invoke(t248191, NM(527), SITE(158057), t248192, uint32_t(2)); }); });
}
(void)({ const Value t248193 = g_104948; ({ const Value t248194[] = {get(g_104948, NM(1981), SITE(158058))}; invoke(t248193, NM(1984), SITE(158059), t248194, uint32_t(1)); }); });
(void)({ const Value t248195 = g_104948; ({ const Value t248196[] = {Value(true)}; invoke(t248195, NM(1828), SITE(158060), t248196, uint32_t(1)); }); });
(void)({ const Value t248197 = g_104948; ({ const Value t248198[] = {get(g_104948, NM(3558), SITE(158061)), get(g_104948, NM(3559), SITE(158062))}; invoke(t248197, NM(3601), SITE(158063), t248198, uint32_t(2)); }); });
}
}
}
(void)({ const Value t248199 = self; ({ const Value t248200[] = {s2_104946}; invoke(t248199, NM(3674), SITE(158064), t248200, uint32_t(1)); }); });
if (less(wet__104990, Value(0.05), 1)) {
(void)({ const Value t248201 = self; ({ const Value t248202[] = {TX(2344), Value(function(w17753, "", 0, {s2_104946, back6_104958, here3_104985, open__104986, L5_104984, self}, 2))}; invoke(t248201, NM(527), SITE(158065), t248202, uint32_t(2)); }); });
} else {
(void)({ const Value t248203 = null; set(self, NM(1980), t248203, SITE(158066)); t248203; });
}
(void)({ const Value t248205 = ({ const Value t248204 = get(st6_104942, NM(296), SITE(158067)); truthy(t248204) ? t248204 : Value(0.0); }); set(self, NM(721), t248205, SITE(158068)); t248205; });
if (truthy(get(W9_104950, NM(457), SITE(158069)))) {
{
(void)f4864(self, st6_104942);
(void)({ const Value t248206 = self; ({ const Value t248207[] = {TX(14004), Value(function(w17754, "", 0, {st6_104942, self}, 2))}; invoke(t248206, NM(527), SITE(158070), t248207, uint32_t(2)); }); });
(void)({ const Value t248208 = self; ({ const Value t248209[] = {TX(14005), Value(function(w17755, "", 0, {st6_104942, self}, 2))}; invoke(t248208, NM(527), SITE(158071), t248209, uint32_t(2)); }); });
(void)f4869(self, st6_104942);
}
}
for (Walk t248210(({ const Value t248212 = get(st6_104942, NM(2241), SITE(158072)); truthy(t248212) ? t248212 : Value(array()); })); t248210.next();) { const Value t248211 = listOf(t248210.now()); Value w2_105061 = element(t248211, 0.0); Value q2_105062 = element(t248211, 1.0);
(void)({ const Value t248213 = w2_105061; ({ const Value t248214[] = {self, q2_105062, L5_104984, Value((((num(s2_104946) - num(get(q2_105062, NM(81), SITE(158073)))) - num(back6_104958)) - 3.0))}; invoke(t248213, NM(1224), SITE(158074), t248214, uint32_t(4)); }); });
}
(void)({ const Value t248215 = self; ({ const Value t248216[] = {near14_105009, (truthy(buried_105007) ? Value(array()) : ({ const Value t248219 = ({ Arr* t248217 = array(1); spread(t248217, ({ const Value t248218 = get(sc_104991, NM(57), SITE(158075)); invoke(t248218, NM(1419), SITE(158076), nullptr, uint32_t(0)); })); Value{t248217}; }); ({ const Value t248220[] = {Value(function(w17756, "", 1, {s2_104946}, 2))}; invoke(t248219, NM(70), SITE(158077), t248220, uint32_t(1)); }); })), K2_104983, L5_104984, lit8_104992, O2_105008, Value((G.SEE2_4693 * 0.98)), get(self, NM(548), SITE(158078))}; invoke(t248215, NM(1192), SITE(158079), t248216, uint32_t(8)); }); });
if (truthy(get(st6_104942, NM(780), SITE(158080)))) {
(void)({ const Value t248221 = self; ({ const Value t248222[] = {TX(14006), Value(function(w17757, "", 0, {K2_104983, L5_104984, self}, 2))}; invoke(t248221, NM(527), SITE(158081), t248222, uint32_t(2)); }); });
}
for (Walk t248223(({ const Value t248225 = get(st6_104942, NM(2241), SITE(158082)); truthy(t248225) ? t248225 : Value(array()); })); t248223.next();) { const Value t248224 = listOf(t248223.now()); Value w2_105064 = element(t248224, 0.0); Value q2_105065 = element(t248224, 1.0);
(void)({ const Value t248226 = w2_105064; ({ const Value t248227[] = {self, q2_105065}; invoke(t248226, NM(3259), SITE(158083), t248227, uint32_t(2)); }); });
}
(void)({ const Value t248228 = g_104948; ({ const Value t248229[] = {get(g_104948, NM(1826), SITE(158084))}; invoke(t248228, NM(1827), SITE(158085), t248229, uint32_t(1)); }); });
(void)({ const Value t248230 = get(K2_104983, NM(528), SITE(158086)); set(self, NM(3675), t248230, SITE(158087)); t248230; });
(void)({ const Value t248231 = Value(array()); set(self, NM(701), t248231, SITE(158088)); t248231; });
{
Value on14_105066 = ({ const Value t248232[] = {get(L5_104984, NM(65), SITE(158089)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248232, uint32_t(3)); });
if (less(on14_105066, Value(0.02), 1)) {
{
for (Walk t248233(near14_105009); t248233.next();) { Value q2_105067 = t248233.now();
if (((num(get(q2_105067, NM(103), SITE(158090))) - num(s2_104946)) < 260.0)) {
{
for (Walk t248234(get(q2_105067, NM(197), SITE(158091))); t248234.next();) { Value l_105068 = t248234.now();
if (truthy(get(l_105068, NM(769), SITE(158092)))) {
(void)({ const Value t248235 = get(self, NM(701), SITE(158093)); ({ const Value t248236[] = {listed({Value((num(({ Value t248237 = element(get(l_105068, NM(124), SITE(158094)), 0.0); add(t248237, get(q2_105067, NM(7), SITE(158095))); })) - num(ex_104976))), Value((num(({ Value t248238 = element(get(l_105068, NM(124), SITE(158096)), 1.0); add(t248238, get(q2_105067, NM(8), SITE(158097))); })) - num(ey_104977))), Value((num(({ Value t248239 = element(get(l_105068, NM(124), SITE(158098)), 2.0); add(t248239, get(q2_105067, NM(522), SITE(158099))); })) - num(ez_104978))), Value(({ double t248241 = (num(on14_105066) * Jmin(1.0, (num(get(l_105068, NM(60), SITE(158100))) / 0.7))); (t248241 * num(({ const Value t248240 = get(l_105068, NM(152), SITE(158101)); !t248240.none() ? t248240 : Value(1.0); }))); })), get(l_105068, NM(186), SITE(158102))})}; invoke(t248235, NM(2), SITE(158103), t248236, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t248242 = self; ({ const Value t248243[] = {s2_104946, K2_104983}; invoke(t248242, NM(2434), SITE(158104), t248243, uint32_t(2)); }); });
if (truthy(get(st6_104942, NM(233), SITE(158105)))) {
{
Value q2_105069 = ({ const Value t248244 = T6_104949; ({ const Value t248245[] = {s2_104946, Value(object())}; invoke(t248244, NM(81), SITE(158106), t248245, uint32_t(2)); }); });
(void)({ const Value t248246 = self; ({ const Value t248247[] = {get(get(st6_104942, NM(233), SITE(158107)), NM(192), SITE(158108)), listed({({ Value t248248 = get(q2_105069, NM(7), SITE(158109)); add(t248248, Value((std::cos(num(get(q2_105069, NM(60), SITE(158110)))) * num(side8_104959)))); }), get(q2_105069, NM(8), SITE(158111)), ({ Value t248249 = get(q2_105069, NM(522), SITE(158112)); add(t248249, Value((std::sin(num(get(q2_105069, NM(60), SITE(158113)))) * num(side8_104959)))); })}), ({ Value t248251 = get(q2_105069, NM(60), SITE(158114)); add(t248251, ({ const Value t248250 = get(get(st6_104942, NM(233), SITE(158115)), NM(60), SITE(158116)); truthy(t248250) ? t248250 : Value(0.0); })); }), Value(std::atan(gr_104964)), Value(0.0), listed({get(K2_104983, NM(1436), SITE(158117)), ({ const Value t248252 = get(get(st6_104942, NM(233), SITE(158118)), NM(392), SITE(158119)); truthy(t248252) ? t248252 : Value(0.0); }), get(K2_104983, NM(1436), SITE(158120))}), K2_104983, L5_104984}; invoke(t248246, NM(6), SITE(158121), t248247, uint32_t(8)); }); });
}
}
(void)({ const Value t248253 = gl_104947; ({ const Value t248254[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t248253, NM(855), SITE(158122), t248254, uint32_t(2)); }); });

bool glowing_105014 = less(get(L5_104984, NM(65), SITE(158123)), Value(0.03), 1);
if (!truthy(buried_105007)) {
{
(void)f17760(Value(function(w17761, "", 1, {gl_104947, sc_104991, s2_104946, eye5_104974, lit8_104992, self}, 2)), glowing_105014, g_104948);
(void)({ const Value t248255 = gl_104947; ({ const Value t248256[] = {TX(965), listed({Value(0.0), Value(0.0)})}; invoke(t248255, NM(76), SITE(158124), t248256, uint32_t(2)); }); });
}
}
(void)({ const Value t248257 = gl_104947; ({ const Value t248258[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248257, NM(76), SITE(158125), t248258, uint32_t(2)); }); });
double thick_105016 = ((equal(get(get(get(self, NM(4), SITE(158126)), NM(104), SITE(158127)), NM(80), SITE(158128)), TX(531)) || equal(get(get(get(self, NM(4), SITE(158129)), NM(104), SITE(158130)), NM(80), SITE(158131)), TX(527))) ? 1.5 : 1.0);
(void)({ const Value t248259 = gl_104947; ({ const Value t248260[] = {TX(13956), listed({Value(thick_105016), Value(0.25), Value((G.TREES3_4697 * 0.96)), Value(((thick_105016 > 1.0) ? 3.0 : 0.0))})}; invoke(t248259, NM(76), SITE(158132), t248260, uint32_t(2)); }); });
if (truthy(get(sc_104991, NM(2866), SITE(158133)))) {
{
(void)({ const Value t248261 = gl_104947; ({ const Value t248262[] = {({ const Value t248263 = get(sc_104991, NM(1442), SITE(158134)); ({ const Value t248264[] = {get(sc_104991, NM(2866), SITE(158135))}; invoke(t248263, NM(75), SITE(158136), t248264, uint32_t(1)); }); })}; invoke(t248261, NM(1137), SITE(158137), t248262, uint32_t(1)); }); });

(void)({ const Value t248265 = gl_104947; ({ const Value t248266[] = {TX(13956), listed({Value(thick_105016), Value(0.25), Value((G.TREES3_4697 * 0.96)), Value((((thick_105016 > 1.0) ? 3.0 : 0.0) + 8.0))})}; invoke(t248265, NM(76), SITE(158138), t248266, uint32_t(2)); }); });
{ double k_105084 = (num(lengthOf(wood5_105012, SITE(158139))) - 1.0);
for (; (k_105084 >= 0.0); (k_105084 = (k_105084 - 1.0))) {
(void)({ Value t248268 = element(wood5_105012, k_105084); f17764(t248268, Value(function(w17765, "", 3, {ex_104976, ez_104978, gl_104947}, 2)), g_104948, s2_104946, gl_104947, O2_105008, ex_104976, ez_104978, ey_104977); });
} }
(void)({ const Value t248269 = g_104948; ({ const Value t248270[] = {get(g_104948, NM(3676), SITE(158140))}; invoke(t248269, NM(3614), SITE(158141), t248270, uint32_t(1)); }); });
(void)({ const Value t248271 = gl_104947; ({ const Value t248272[] = {TX(13956), listed({Value(thick_105016), Value(0.25), Value((G.TREES3_4697 * 0.96)), Value(((thick_105016 > 1.0) ? 3.0 : 0.0))})}; invoke(t248271, NM(76), SITE(158142), t248272, uint32_t(2)); }); });
for (Walk t248273(wood5_105012); t248273.next();) { Value q2_105091 = t248273.now();
(void)f17764(q2_105091, Value(function(w17766, "", 3, {gl_104947}, 2)), g_104948, s2_104946, gl_104947, O2_105008, ex_104976, ez_104978, ey_104977);
}
(void)({ const Value t248274 = g_104948; ({ const Value t248275[] = {get(g_104948, NM(3613), SITE(158143))}; invoke(t248274, NM(3614), SITE(158144), t248275, uint32_t(1)); }); });
(void)({ const Value t248276 = g_104948; ({ const Value t248277[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248276, NM(3677), SITE(158145), t248277, uint32_t(4)); }); });
}
}
(void)({ Value t248279; t248279 = ({ const Value t248280 = get(self, NM(548), SITE(158146)); if (t248280.none()) goto L248278; ({ const Value t248281[] = {near14_105009, wide4_105010, O2_105008}; invoke(t248280, NM(57), SITE(158147), t248281, uint32_t(3)); }); }); L248278: t248279; });
if (truthy(get(self, NM(548), SITE(158148)))) {
{
(void)({ const Value t248282 = gl_104947; ({ const Value t248283[] = {TX(2618)}; invoke(t248282, NM(855), SITE(158149), t248283, uint32_t(1)); }); });
(void)({ const Value t248284 = gl_104947; ({ const Value t248285[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), Value(0.0)})}; invoke(t248284, NM(76), SITE(158150), t248285, uint32_t(2)); }); });
}
}
(void)f17760(Value(function(w17767, "", 1, {gl_104947, near14_105009, s2_104946, f3_104981, O2_105008, lit8_104992, ex_104976, ey_104977, ez_104978, self}, 2)), glowing_105014, g_104948);
(void)({ const Value t248286 = gl_104947; ({ const Value t248287[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), Value(0.0)})}; invoke(t248286, NM(76), SITE(158151), t248287, uint32_t(2)); }); });
(void)({ Value t248289; t248289 = ({ const Value t248290 = get(self, NM(548), SITE(158152)); if (t248290.none()) goto L248288; ({ const Value t248291[] = {near14_105009, wide4_105010, O2_105008}; invoke(t248290, NM(3678), SITE(158153), t248291, uint32_t(3)); }); }); L248288: t248289; });
(void)({ const Value t248292 = gl_104947; ({ const Value t248293[] = {TX(2618)}; invoke(t248292, NM(855), SITE(158154), t248293, uint32_t(1)); }); });
if (truthy(({ const Value t248294 = get(st6_104942, NM(780), SITE(158155)); !truthy(t248294) ? t248294 : Value(!truthy(get(W9_104950, NM(457), SITE(158156)))); }))) {
{
(void)({ const Value t248295 = gl_104947; ({ const Value t248296[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248295, NM(76), SITE(158157), t248296, uint32_t(2)); }); });
Value yard4_105102 = ({ const Value t248299 = ({ const Value t248297 = self; ({ const Value t248298[] = {TX(3123), Value(function(w17769, "", 0, {K2_104983, st6_104942, s2_104946, self}, 2))}; invoke(t248297, NM(527), SITE(158158), t248298, uint32_t(2)); }); }); truthy(t248299) ? t248299 : Value(array()); }); Value alive2_105103 = ({ const Value t248302 = ({ const Value t248300 = self; ({ const Value t248301[] = {TX(4394), Value(function(w17770, "", 0, {K2_104983, st6_104942, s2_104946, self}, 2))}; invoke(t248300, NM(527), SITE(158159), t248301, uint32_t(2)); }); }); truthy(t248302) ? t248302 : Value(array()); });
(void)({ const Value t248303 = self; ({ const Value t248304[] = {TX(2062), Value(function(w17771, "", 0, {K2_104983, s2_104946, yard4_105102, alive2_105103, self}, 2))}; invoke(t248303, NM(527), SITE(158160), t248304, uint32_t(2)); }); });
(void)({ const Value t248305 = self; ({ const Value t248306[] = {TX(2023), Value(function(w17772, "", 0, {K2_104983, st6_104942, s2_104946, self}, 2))}; invoke(t248305, NM(527), SITE(158161), t248306, uint32_t(2)); }); });
(void)({ const Value t248307 = self; ({ const Value t248308[] = {TX(14007), Value(function(w17773, "", 0, {st6_104942, lit8_104992, self}, 2))}; invoke(t248307, NM(527), SITE(158162), t248308, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t248312 = get(st6_104942, NM(780), SITE(158163)); !truthy(t248312) ? t248312 : ({ Value t248310; t248310 = ({ const Value t248311 = get(st6_104942, NM(457), SITE(158164)); if (t248311.none()) goto L248309; get(t248311, NM(234), SITE(158165)); }); L248309: t248310; }); }))) {
{
(void)({ const Value t248313 = gl_104947; ({ const Value t248314[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248313, NM(76), SITE(158166), t248314, uint32_t(2)); }); });
(void)({ const Value t248315 = self; ({ const Value t248316[] = {TX(14008), Value(function(w17774, "", 0, {st6_104942, K2_104983, L5_104984, self}, 2))}; invoke(t248315, NM(527), SITE(158167), t248316, uint32_t(2)); }); });
(void)({ const Value t248317 = self; ({ const Value t248318[] = {TX(1525), Value(function(w17775, "", 0, {st6_104942, self}, 2))}; invoke(t248317, NM(527), SITE(158168), t248318, uint32_t(2)); }); });
}
}
Value fwd_105017 = listed({Value(std::sin(num(get(me_104960, NM(60), SITE(158169))))), Value(0.0), Value((-std::cos(num(get(me_104960, NM(60), SITE(158170))))))}); Value rgt_105018 = listed({Value(std::cos(num(get(me_104960, NM(60), SITE(158171))))), Value(0.0), Value(std::sin(num(get(me_104960, NM(60), SITE(158172)))))}); double gust2_105019 = (truthy(get(here3_104985, NM(695), SITE(158174))) ? 0.0 : (truthy(get(here3_104985, NM(491), SITE(158173))) ? 0.5 : 1.0)); Value wind_105020 = ({ const Value t248319 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t248320[] = {Value(function(w17776, "", 1, {Value(gust2_105019), here3_104985, fwd_105017, rgt_105018}, 2))}; invoke(t248319, NM(16), SITE(158175), t248320, uint32_t(1)); }); }); Value v_105021 = ({ const Value t248321 = get(st6_104942, NM(296), SITE(158176)); truthy(t248321) ? t248321 : Value(0.0); });
(void)({ const Value t248322 = gl_104947; ({ const Value t248323[] = {TX(85), made(SHAPE(2423), {Value(0.0), Value(150.0)})}; invoke(t248322, NM(855), SITE(158177), t248323, uint32_t(2)); }); });
for (Walk t248324(near14_105009); t248324.next();) { Value q2_105105 = t248324.now();
if (truthy(({ const Value t248326 = get(q2_105105, NM(1064), SITE(158178)); !truthy(t248326) ? t248326 : Value(({ Value t248325 = get(q2_105105, NM(103), SITE(158179)); less(t248325, add(s2_104946, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t248327 = gl_104947; ({ const Value t248328[] = {get(q2_105105, NM(3583), SITE(158180))}; invoke(t248327, NM(1137), SITE(158181), t248328, uint32_t(1)); }); });
(void)({ const Value t248329 = gl_104947; ({ const Value t248330[] = {TX(624), f17744(q2_105105, ex_104976, ey_104977, ez_104978)}; invoke(t248329, NM(76), SITE(158182), t248330, uint32_t(2)); }); });
(void)({ const Value t248331 = gl_104947; ({ const Value t248332[] = {get(q2_105105, NM(1064), SITE(158183))}; invoke(t248331, NM(451), SITE(158184), t248332, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t248333 = get(W9_104950, NM(457), SITE(158185)); truthy(t248333) ? t248333 : get(W9_104950, NM(1933), SITE(158186)); }))) {
{
(void)({ const Value t248334 = gl_104947; ({ const Value t248335[] = {TX(27), made(SHAPE(2424), {Value(0.0), ({ const Value t248343 = ({ const Value t248342 = ({ Value t248337; t248337 = ({ const Value t248338 = get(st6_104942, NM(457), SITE(158187)); if (t248338.none()) goto L248336; get(t248338, NM(403), SITE(158188)); }); L248336: t248337; }); !t248342.none() ? t248342 : ({ Value t248340; t248340 = ({ const Value t248341 = get(W9_104950, NM(1933), SITE(158189)); if (t248341.none()) goto L248339; get(t248341, NM(403), SITE(158190)); }); L248339: t248340; }); }); !t248343.none() ? t248343 : Value(0.2); })})}; invoke(t248334, NM(855), SITE(158191), t248335, uint32_t(2)); }); });
for (Walk t248344(near14_105009); t248344.next();) { Value q2_105106 = t248344.now();
if (truthy(({ const Value t248345 = get(q2_105106, NM(54), SITE(158192)); !truthy(t248345) ? t248345 : get(q2_105106, NM(3584), SITE(158193)); }))) {
{
(void)({ const Value t248346 = gl_104947; ({ const Value t248347[] = {get(q2_105106, NM(3584), SITE(158194))}; invoke(t248346, NM(1137), SITE(158195), t248347, uint32_t(1)); }); });
(void)({ const Value t248348 = gl_104947; ({ const Value t248349[] = {TX(624), f17744(q2_105106, ex_104976, ey_104977, ez_104978)}; invoke(t248348, NM(76), SITE(158196), t248349, uint32_t(2)); }); });
(void)({ const Value t248350 = gl_104947; ({ const Value t248351[] = {get(q2_105106, NM(54), SITE(158197))}; invoke(t248350, NM(451), SITE(158198), t248351, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t248352 = get(st6_104942, NM(780), SITE(158199)); !truthy(t248352) ? t248352 : Value(!truthy(get(st6_104942, NM(737), SITE(158200)))); }))) {
(void)({ const Value t248353 = self; ({ const Value t248354[] = {K2_104983, L5_104984, st6_104942, s2_104946, side8_104959, wind_105020, time_104951}; invoke(t248353, NM(3679), SITE(158201), t248354, uint32_t(7)); }); });
}
double px3_105022 = (1.0 / (num(f3_104981) * num(dpr2_104993)));
(void)({ const Value t248355 = get(self, NM(1800), SITE(158202)); ({ const Value t248356[] = {self, K2_104983, L5_104984, made(SHAPE(2425), {eye5_104974, listed({Value((num(element(fwd_105017, 0.0)) * num(v_105021))), Value((num(v_105021) * gr_104964)), Value((num(element(fwd_105017, 2.0)) * num(v_105021)))}), wind_105020, dt_104952, Value(px3_105022), get(self, NM(1823), SITE(158203)), Value((num(add(get(me_104960, NM(8), SITE(158204)), Value(0.02))) - num(ey_104977))), Value(gr_104964), get(self, NM(2100), SITE(158205)), Value(!!truthy(({ const bool t248357 = cock_104954; !t248357 ? Value(t248357) : get(st6_104942, NM(2962), SITE(158206)); })))})}; invoke(t248355, NM(451), SITE(158207), t248356, uint32_t(4)); }); });
(void)({ const Value t248358 = g_104948; ({ const Value t248359[] = {get(g_104948, NM(3598), SITE(158208))}; invoke(t248358, NM(1984), SITE(158209), t248359, uint32_t(1)); }); });
(void)({ const double t248360 = 0.0; set(self, NM(3645), Value(t248360), SITE(158210)); t248360; });
(void)({ const bool t248361 = !in__104956; set(self, NM(3634), Value(t248361), SITE(158211)); t248361; });
{
double k_105107 = (truthy(get(st6_104942, NM(780), SITE(158215))) ? ({ double t248367 = (truthy(({ Value t248365; t248365 = ({ const Value t248366 = get(W9_104950, NM(1903), SITE(158212)); if (t248366.none()) goto L248364; get(t248366, NM(491), SITE(158213)); }); L248364: t248365; })) ? (0.045 * num(({ const Value t248362[] = {v_105021, Value(9.0), Value(30.0)}; call(G.ease_267, undefined, t248362, uint32_t(3)); }))) : (0.17 * num(({ const Value t248363[] = {v_105021, Value(50.0), Value(90.0)}; call(G.ease_267, undefined, t248363, uint32_t(3)); })))); (t248367 * num(get(L5_104984, NM(65), SITE(158214)))); }) : 0.0);
(void)({ const double t248368 = k_105107; set(self, NM(629), Value(t248368), SITE(158216)); t248368; });
(void)({ const Value t248369 = ((k_105107 > 0.004) ? listed({Value(((num(element(fwd_105017, 0.0)) * num(v_105021)) * k_105107)), Value(((num(v_105021) * gr_104964) * k_105107)), Value(((num(element(fwd_105017, 2.0)) * num(v_105021)) * k_105107))}) : null); set(self, NM(1057), t248369, SITE(158217)); t248369; });
}
(void)({ const Value t248370 = self; ({ const Value t248371[] = {near14_105009, K2_104983, L5_104984, s2_104946, time_104951}; invoke(t248370, NM(98), SITE(158218), t248371, uint32_t(5)); }); });
(void)({ Value t248373; t248373 = ({ const Value t248374 = get(self, NM(548), SITE(158219)); if (t248374.none()) goto L248372; invoke(t248374, NM(1599), SITE(158220), nullptr, uint32_t(0)); }); L248372: t248373; });
if (truthy(get(W9_104950, NM(457), SITE(158221)))) {
(void)f4871(self, st6_104942);
} else {
if (truthy(get(W9_104950, NM(1933), SITE(158222)))) {
(void)f4921(self, s2_104946);
}
}
for (Walk t248375(({ const Value t248377 = get(st6_104942, NM(2241), SITE(158223)); truthy(t248377) ? t248377 : Value(array()); })); t248375.next();) { const Value t248376 = listOf(t248375.now()); Value w2_105108 = element(t248376, 0.0); Value q2_105109 = element(t248376, 1.0);
(void)({ const Value t248378 = w2_105108; ({ const Value t248379[] = {self, q2_105109}; invoke(t248378, NM(3680), SITE(158224), t248379, uint32_t(2)); }); });
}
for (Walk t248380(({ const Value t248382 = get(get(self, NM(3623), SITE(158225)), NM(197), SITE(158226)); truthy(t248382) ? t248382 : Value(array()); })); t248380.next();) { const Value t248381 = listOf(t248380.now()); Value p_105110 = element(t248381, 0.0); Value c3_105111 = element(t248381, 1.0); Value a2_105112 = element(t248381, 2.0);
(void)({ const Value t248383 = self; ({ const Value t248384[] = {({ const Value t248385 = p_105110; ({ const Value t248386[] = {Value(function(w17777, "", 2, {self}, 2))}; invoke(t248385, NM(16), SITE(158227), t248386, uint32_t(1)); }); }), Value((1.1 + (({ Value t248387 = element(p_105110, 0.0); Jhypot(num(t248387), num(element(p_105110, 2.0))); }) * 0.006))), c3_105111, Value((num(a2_105112) * num(get(get(self, NM(3623), SITE(158228)), NM(65), SITE(158229)))))}; invoke(t248383, NM(1059), SITE(158230), t248384, uint32_t(4)); }); });
}
if (truthy(get(st6_104942, NM(780), SITE(158231)))) {
(void)({ const Value t248388 = get(self, NM(1195), SITE(158232)); ({ const Value t248389[] = {self, K2_104983, L5_104984, time_104951}; invoke(t248388, NM(470), SITE(158233), t248389, uint32_t(4)); }); });
}
(void)({ const Value t248390 = g_104948; ({ const Value t248391[] = {Value(false)}; invoke(t248390, NM(1828), SITE(158234), t248391, uint32_t(1)); }); });
(void)({ const Value t248392 = g_104948; ({ const Value t248393[] = {get(g_104948, NM(3558), SITE(158235)), get(g_104948, NM(3600), SITE(158236))}; invoke(t248392, NM(3601), SITE(158237), t248393, uint32_t(2)); }); });
(void)({ const Value t248394 = gl_104947; ({ const Value t248395[] = {TX(13958)}; invoke(t248394, NM(855), SITE(158238), t248395, uint32_t(1)); }); });
(void)({ const Value t248396 = g_104948; ({ const Value t248397[] = {element(get(get(get(get(gl_104947, NM(124), SITE(158239)), NM(470), SITE(158240)), NM(125), SITE(158241)), NM(81), SITE(158242)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t248396, NM(1829), SITE(158243), t248397, uint32_t(4)); }); });
(void)({ const Value t248398 = gl_104947; ({ const Value t248399[] = {TX(13958), get(self, NM(3641), SITE(158244)), get(self, NM(3645), SITE(158245))}; invoke(t248398, NM(780), SITE(158246), t248399, uint32_t(3)); }); });
(void)({ const Value t248400 = g_104948; ({ const Value t248401[] = {Value(true)}; invoke(t248400, NM(1828), SITE(158247), t248401, uint32_t(1)); }); });
(void)({ const Value t248402 = g_104948; ({ const Value t248403[] = {get(g_104948, NM(3558), SITE(158248)), get(g_104948, NM(3559), SITE(158249))}; invoke(t248402, NM(3601), SITE(158250), t248403, uint32_t(2)); }); });
(void)({ const Value t248404 = self; ({ const Value t248405[] = {gl_104947, g_104948, made(SHAPE(2426), {v_105021, f3_104981, w_104943, h4_104945, Value(yh_105000), Value(gr_104964), up6_104963, Value((num(get(me_104960, NM(60), SITE(158251))) - num(yaw_104982))), ({ const Value t248407 = ({ const bool t248406 = !cock_104954; !t248406 ? Value(t248406) : get(st6_104942, NM(780), SITE(158252)); }); !truthy(t248407) ? t248407 : get(get(self, NM(1195), SITE(158253)), NM(1077), SITE(158254)); }), ({ const bool t248408 = hood_104955; !t248408 ? Value(t248408) : hd_104957->v; }), K2_104983, L5_104984})}; invoke(t248404, NM(563), SITE(158255), t248405, uint32_t(3)); }); });
if (truthy(({ const Value t248413 = ({ const Value t248412 = ({ Value t248410; t248410 = ({ const Value t248411 = get(W9_104950, NM(1903), SITE(158256)); if (t248411.none()) goto L248409; get(t248411, NM(491), SITE(158257)); }); L248409: t248410; }); !truthy(t248412) ? t248412 : Value(in__104956); }); !truthy(t248413) ? t248413 : get(st6_104942, NM(780), SITE(158258)); }))) {
(void)({ const Value t248414 = self; ({ const Value t248415[] = {TX(13862), Value(function(w17778, "", 0, {gl_104947, g_104948, s2_104946, me_104960, Value(hood_104955), Value(reinterpret_cast<uint64_t>(hd_104957), 0), Value(cock_104954), off3_104967, f3_104981, h4_104945, self}, 2))}; invoke(t248414, NM(527), SITE(158259), t248415, uint32_t(2)); }); });
}
if (truthy(get(W9_104950, NM(457), SITE(158260)))) {
{
(void)f4888(self, st6_104942, lit8_104992);
if (!in__104956) {
(void)f4891(self, st6_104942, lit8_104992);
}
}
}
for (Walk t248416(({ const Value t248418 = get(st6_104942, NM(2241), SITE(158261)); truthy(t248418) ? t248418 : Value(array()); })); t248416.next();) { const Value t248417 = listOf(t248416.now()); Value w2_105115 = element(t248417, 0.0); Value q2_105116 = element(t248417, 1.0);
{
(void)({ const Value t248419 = w2_105115; ({ const Value t248420[] = {self, q2_105116, time_104951, Value(in__104956)}; invoke(t248419, NM(1040), SITE(158262), t248420, uint32_t(4)); }); });
if (!cock_104954) {
(void)({ const Value t248421 = w2_105115; ({ const Value t248422[] = {self, q2_105116, lit8_104992}; invoke(t248421, NM(311), SITE(158263), t248422, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t248423 = get(st6_104942, NM(2962), SITE(158264)); !truthy(t248423) ? t248423 : Value(cock_104954); }))) {
(void)({ const Value t248424 = self; ({ const Value t248425[] = {TX(14009), Value(function(w17779, "", 0, {st6_104942, gl_104947, w_104943, h4_104945, Value(hy2_104980), here3_104985, J4_104975, self}, 2))}; invoke(t248424, NM(527), SITE(158265), t248425, uint32_t(2)); }); });
}
(void)({ const Value t248426 = g_104948; ({ const Value t248427[] = {null}; invoke(t248426, NM(3547), SITE(158266), t248427, uint32_t(1)); }); });
(void)({ Value t248429; t248429 = ({ const Value t248430 = g_104948; const Value t248431 = get(t248430, NM(3681), SITE(158267)); if (t248431.none()) goto L248428; ({ const Value t248432[] = {get(g_104948, NM(3541), SITE(158268)), listed({get(g_104948, NM(3682), SITE(158269)), get(g_104948, NM(3683), SITE(158270))})}; call(t248431, t248430, t248432, uint32_t(2)); }); }); L248428: t248429; });
(void)({ Value t248435 = get(self, NM(888), SITE(158273)); ({ const Value t248434 = add(({ const Value t248433 = get(get(self, NM(888), SITE(158271)), NM(1199), SITE(158272)); truthy(t248433) ? t248433 : Value(0.0); }), Value(1.0)); set(t248435, NM(1199), t248434, SITE(158274)); t248434; }); });
if (truthy(({ const Value t248436 = get(st6_104942, NM(294), SITE(158275)); truthy(t248436) ? t248436 : Value(less(get(st6_104942, NM(375), SITE(158276)), Value(0.001), 2)); }))) {
(void)({ const Value t248437 = g_104948; invoke(t248437, NM(2851), SITE(158277), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t248438 = c2_104940; invoke(t248438, NM(35), SITE(158278), nullptr, uint32_t(0)); });
if (({ Value t248439 = get(st6_104942, NM(375), SITE(158279)); !equal(t248439, ({ 0.0; undefined; })); })) {
(void)({ const Value t248440 = get(st6_104942, NM(375), SITE(158280)); set(c2_104940, NM(30), t248440, SITE(158281)); t248440; });
}
(void)({ const bool t248441 = true; set(c2_104940, NM(1263), Value(t248441), SITE(158282)); t248441; });
if (truthy(get(self, NM(12), SITE(158283)))) {
{
(void)({ const Value t248442 = c2_104940; ({ const Value t248443[] = {add(Value((2.0 * num(get(box11_104941, NM(7), SITE(158284))))), w_104943), Value(0.0)}; invoke(t248442, NM(187), SITE(158285), t248443, uint32_t(2)); }); });
(void)({ const Value t248444 = c2_104940; ({ const Value t248445[] = {Value((-1.0)), Value(1.0)}; invoke(t248444, NM(188), SITE(158286), t248445, uint32_t(2)); }); });
}
}
(void)({ const Value t248446 = c2_104940; ({ const Value t248447[] = {get(self, NM(888), SITE(158287)), get(box11_104941, NM(7), SITE(158288)), get(box11_104941, NM(8), SITE(158289)), w_104943, h4_104945}; invoke(t248446, NM(47), SITE(158290), t248447, uint32_t(5)); }); });
(void)({ const Value t248448 = c2_104940; invoke(t248448, NM(40), SITE(158291), nullptr, uint32_t(0)); });
}
}
Value mixc18_105023 = get(K2_104983, NM(480), SITE(158292));
if ((cock_104954 && (!truthy(get(self, NM(148), SITE(158293))) || (Jmod(num(get(self, NM(126), SITE(158294))), 20.0) == 0.0)))) {
(void)({ const Value t248451 = ({ const Value t248449 = self; ({ const Value t248450[] = {K2_104983, L5_104984, s2_104946, tar__104988, visible_104989}; invoke(t248449, NM(3684), SITE(158295), t248450, uint32_t(5)); }); }); set(self, NM(148), t248451, SITE(158296)); t248451; });
}
if (cock_104954) {
(void)({ Value t248453 = get(self, NM(148), SITE(158298)); ({ const Value t248452 = (truthy(get(st6_104942, NM(780), SITE(158297))) ? f5320(self, K2_104983, s2_104946, st6_104942) : null); set(t248453, NM(780), t248452, SITE(158299)); t248452; }); });
}
return made(SHAPE(2427), {here3_104985, (cock_104954 ? get(self, NM(148), SITE(158300)) : null), get(K2_104983, NM(559), SITE(158301)), Value((num(w_104943) / 2.0)), Value((num(h0_104944) * 0.8)), Value((num(f3_104981) / num(back6_104958))), Value(false), null, L5_104984, Value(({ Value t248454 = get(K2_104983, NM(1436), SITE(158302)); Jmax(num(t248454), num(get(K2_104983, NM(1496), SITE(158303)))); })), get(K2_104983, NM(1495), SITE(158304)), Value(function(w17780, "tone", 1, {}, 2)), TX(749), f3_104981, Value(yh_105000), Value(hy2_104980), get(gl_104947, NM(2854), SITE(158305)), mixc18_105023});
}
// function 149529
Value w17767(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value gl_104947 = c.fn->held_()[0]; const Value near14_105009 = c.fn->held_()[1]; const Value s2_104946 = c.fn->held_()[2]; const Value f3_104981 = c.fn->held_()[3]; const Value O2_105008 = c.fn->held_()[4]; const Value lit8_104992 = c.fn->held_()[5]; const Value ex_104976 = c.fn->held_()[6]; const Value ey_104977 = c.fn->held_()[7]; const Value ez_104978 = c.fn->held_()[8];  Value w2_105095 = c[0]; 
(void)({ const Value t248535 = gl_104947; ({ const Value t248536[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), w2_105095})}; invoke(t248535, NM(76), SITE(158380), t248536, uint32_t(2)); }); });
for (Walk t248537(near14_105009); t248537.next();) { Value q2_105096 = t248537.now();
if ((less(w2_105095, Value(2.0), 0) || ((num(get(q2_105096, NM(103), SITE(158381))) - num(s2_104946)) < 420.0))) {
{
for (Walk t248538(get(q2_105096, NM(637), SITE(158382))); t248538.next();) { Value i_105097 = t248538.now();
if (truthy(({ const Value t248546 = ({ const Value t248543 = ({ const Value t248542 = ({ Value t248540; t248540 = ({ const Value t248541 = i_105097; if (t248541.none()) goto L248539; get(t248541, NM(302), SITE(158383)); }); L248539: t248540; }); !truthy(t248542) ? t248542 : get(i_105097, NM(174), SITE(158384)); }); !truthy(t248543) ? t248543 : Value(equal(get(get(i_105097, NM(302), SITE(158385)), NM(83), SITE(158386)), TX(2618))); }); !truthy(t248546) ? t248546 : Value(!truthy(({ const Value t248545 = get(i_105097, NM(226), SITE(158387)); !truthy(t248545) ? t248545 : Value(({ double t248544 = (num(get(i_105097, NM(226), SITE(158388))) * num(f3_104981)); (t248544 < (0.42 * (num(get(q2_105096, NM(103), SITE(158389))) - num(s2_104946)))); })); }))); }))) {
{
(void)({ const Value t248547 = gl_104947; ({ const Value t248548[] = {get(i_105097, NM(174), SITE(158390))}; invoke(t248547, NM(1137), SITE(158391), t248548, uint32_t(1)); }); });
(void)f17758(i_105097, gl_104947, lit8_104992);
(void)({ const Value t248549 = gl_104947; ({ const Value t248550[] = {TX(624), f17744(q2_105096, ex_104976, ey_104977, ez_104978)}; invoke(t248549, NM(76), SITE(158392), t248550, uint32_t(2)); }); });
if (truthy(get(i_105097, NM(2139), SITE(158393)))) {
{
const Value t248553 = listOf(({ const Value t248551 = get(get(self, NM(173), SITE(158394)), NM(1160), SITE(158395)); ({ const Value t248552[] = {self, get(i_105097, NM(2139), SITE(158396))}; invoke(t248551, NM(764), SITE(158397), t248552, uint32_t(2)); }); })); Value a2_105098 = element(t248553, 0.0); Value b_105099 = element(t248553, 1.0);
(void)({ const Value t248554 = gl_104947; ({ const Value t248555[] = {TX(14010), a2_105098}; invoke(t248554, NM(76), SITE(158398), t248555, uint32_t(2)); }); });
(void)({ const Value t248556 = gl_104947; ({ const Value t248557[] = {TX(14011), b_105099}; invoke(t248556, NM(76), SITE(158399), t248557, uint32_t(2)); }); });
(void)({ const Value t248558 = gl_104947; ({ const Value t248559[] = {TX(14012), Value(1.0)}; invoke(t248558, NM(76), SITE(158400), t248559, uint32_t(2)); }); });
}
}
(void)({ const Value t248560 = gl_104947; ({ const Value t248561[] = {get(i_105097, NM(302), SITE(158401))}; invoke(t248560, NM(451), SITE(158402), t248561, uint32_t(1)); }); });
if (truthy(get(i_105097, NM(2139), SITE(158403)))) {
(void)({ const Value t248562 = gl_104947; ({ const Value t248563[] = {TX(14012), Value(0.0)}; invoke(t248562, NM(76), SITE(158404), t248563, uint32_t(2)); }); });
}
if (truthy(get(i_105097, NM(2792), SITE(158405)))) {
{
(void)({ const Value t248564 = gl_104947; ({ const Value t248565[] = {TX(3276), ({ const Value t248567 = ({ const Value t248566 = get(i_105097, NM(66), SITE(158406)); truthy(t248566) ? t248566 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t248568[] = {Value(function(w17768, "", 2, {lit8_104992}, 2))}; invoke(t248567, NM(16), SITE(158407), t248568, uint32_t(1)); }); })}; invoke(t248564, NM(76), SITE(158408), t248565, uint32_t(2)); }); });
(void)({ const Value t248569 = gl_104947; ({ const Value t248570[] = {get(i_105097, NM(2792), SITE(158409))}; invoke(t248569, NM(451), SITE(158410), t248570, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// bodies 149638
Value w17781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_105118 = c[0]; Value far8_105119 = c[1]; Value K2_105120 = c[2]; Value L5_105121 = c[3]; Value lit8_105122 = c[4]; Value O2_105123 = c[5]; Value seen4_105124 = c[6]; Value roofed3_105125 = c[7]; 
Value gl_105126 = get(self, NM(537), SITE(158427)); Value g_105127 = get(gl_105126, NM(127), SITE(158428)); Value sun_105128 = get(get(K2_105120, NM(544), SITE(158429)), NM(501), SITE(158430)); double a2_105130 = Jmax(0.02, std::sin(num(get(sun_105128, NM(547), SITE(158431)))));
(void)({ const Value t248591 = g_105127; ({ const Value t248592[] = {get(g_105127, NM(1826), SITE(158432))}; invoke(t248591, NM(1984), SITE(158433), t248592, uint32_t(1)); }); });
(void)({ const Value t248593 = gl_105126; ({ const Value t248594[] = {TX(1111), made(SHAPE(2429), {Value(0.0), seen4_105124, Value(0.0), listed({Value(({ double t248595 = std::sin(num(get(sun_105128, NM(550), SITE(158434)))); (t248595 * std::cos(num(get(sun_105128, NM(547), SITE(158435))))); })), Value(a2_105130), Value(({ double t248596 = (-std::cos(num(get(sun_105128, NM(550), SITE(158436))))); (t248596 * std::cos(num(get(sun_105128, NM(547), SITE(158437))))); }))}), Value((truthy(roofed3_105125) ? 0.0 : ({ double t248598 = Jmin(1.0, num(get(L5_105121, NM(513), SITE(158438)))); (t248598 * num(({ const Value t248597[] = {Value(std::sin(num(get(sun_105128, NM(547), SITE(158439))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t248597, uint32_t(3)); }))); }))), listed({Value(f17782(0.0, L5_105121)), Value(f17782(1.0, L5_105121)), Value(f17782(2.0, L5_105121))}), listed({Value(f17782(3.0, L5_105121)), Value(f17782(4.0, L5_105121)), Value(f17782(5.0, L5_105121))})})}; invoke(t248593, NM(855), SITE(158440), t248594, uint32_t(2)); }); });

{ Value n3_105137 = lengthOf(near14_105118, SITE(158441));
for (; truthy(({ const double t248600 = num(n3_105137); n3_105137 = Value((t248600 - 1.0)); t248600; })); ) {
{
Value q2_105138 = element(near14_105118, n3_105137);
bool on14_105139 = false;
for (Walk t248601(get(q2_105138, NM(637), SITE(158442))); t248601.next();) { Value i_105140 = t248601.now();
if (truthy(({ Value t248603; t248603 = ({ const Value t248604 = i_105140; if (t248604.none()) goto L248602; get(t248604, NM(688), SITE(158443)); }); L248602: t248603; }))) {
{
if (!on14_105139) {
{
(void)({ const Value t248605 = gl_105126; ({ const Value t248606[] = {TX(624), ({ const Value t248607[] = {q2_105138}; call(O2_105123, undefined, t248607, uint32_t(1)); })}; invoke(t248605, NM(76), SITE(158444), t248606, uint32_t(2)); }); });
(void)(on14_105139 = true);
}
}
(void)f17783(i_105140, gl_105126, lit8_105122);
}
}
}
}
} }
Value edge8_105132 = ({ const Value t248608 = near14_105118; ({ const Value t248609[] = {Value(function(w17785, "", 1, {K2_105120, seen4_105124}, 2))}; invoke(t248608, NM(70), SITE(158445), t248609, uint32_t(1)); }); });
if (truthy(lengthOf(edge8_105132, SITE(158446)))) {
{
(void)({ const Value t248610 = gl_105126; ({ const Value t248611[] = {TX(14013), Value(1.0)}; invoke(t248610, NM(76), SITE(158447), t248611, uint32_t(2)); }); });

(void)({ const Value t248612 = g_105127; ({ const Value t248613[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t248612, NM(3677), SITE(158448), t248613, uint32_t(4)); }); });
(void)f17787(edge8_105132, gl_105126, O2_105123, lit8_105122);
(void)({ const Value t248614 = g_105127; ({ const Value t248615[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248614, NM(3677), SITE(158449), t248615, uint32_t(4)); }); });
(void)({ const Value t248616 = g_105127; ({ const Value t248617[] = {get(g_105127, NM(1826), SITE(158450))}; invoke(t248616, NM(1827), SITE(158451), t248617, uint32_t(1)); }); });
(void)({ const Value t248618 = g_105127; ({ const Value t248619[] = {get(g_105127, NM(3613), SITE(158452))}; invoke(t248618, NM(3614), SITE(158453), t248619, uint32_t(1)); }); });
(void)f17787(edge8_105132, gl_105126, O2_105123, lit8_105122);
(void)({ const Value t248620 = g_105127; ({ const Value t248621[] = {get(g_105127, NM(1826), SITE(158454))}; invoke(t248620, NM(1984), SITE(158455), t248621, uint32_t(1)); }); });
(void)({ const Value t248622 = gl_105126; ({ const Value t248623[] = {TX(14013), Value(0.0)}; invoke(t248622, NM(76), SITE(158456), t248623, uint32_t(2)); }); });
}
}
(void)({ const Value t248624 = gl_105126; ({ const Value t248625[] = {TX(14014), Value(1000000.0)}; invoke(t248624, NM(76), SITE(158457), t248625, uint32_t(2)); }); });
for (Walk t248626(far8_105119); t248626.next();) { Value q2_105146 = t248626.now();
{
(void)({ const Value t248627 = gl_105126; ({ const Value t248628[] = {TX(624), ({ const Value t248629 = self; ({ const Value t248630[] = {q2_105146, get(self, NM(287), SITE(158458))}; invoke(t248629, NM(3685), SITE(158459), t248630, uint32_t(2)); }); })}; invoke(t248627, NM(76), SITE(158460), t248628, uint32_t(2)); }); });
(void)f17783(q2_105146, gl_105126, lit8_105122);
}
}
(void)({ const Value t248631 = g_105127; ({ const Value t248632[] = {get(g_105127, NM(1826), SITE(158461))}; invoke(t248631, NM(1827), SITE(158462), t248632, uint32_t(1)); }); });
return undefined;
}
// put7 149844
Value w17800(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_105267 = c.fn->held_()[0]; const double sx_105269 = num(c.fn->held_()[1]); const double cx_105268 = num(c.fn->held_()[2]); const Value c2_105272 = c.fn->held_()[3];  Value z_105274 = c[0]; Value o_105275 = c[1]; Value y_105276 = c[2]; Value r4_105277 = c[3]; Value a2_105278 = c[4]; 
return ({ const Value t249046 = self; ({ const Value t249047[] = {listed({({ Value t249049 = ({ Value t249048 = element(e_105267, 0.0); add(t249048, Value((sx_105269 * num(z_105274)))); }); add(t249049, Value((cx_105268 * num(o_105275)))); }), y_105276, Value(({ double t249051 = ({ Value t249050 = element(e_105267, 2.0); (num(t249050) - (cx_105268 * num(z_105274))); }); (t249051 + (sx_105269 * num(o_105275))); }))}), r4_105277, c2_105272, a2_105278, listed({Value(0.0), Value(0.0)})}; invoke(t249046, NM(1059), SITE(158888), t249047, uint32_t(5)); }); });
}
// body 149965
Value w17808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_105372 = c[0]; Value p_105373 = c[1]; Value a2_105374 = c[2]; Value pitch_105375 = c[3]; Value roll6_105376 = c[4]; Value lamps4_105377 = c[5]; Value K2_105378 = c[6]; Value L5_105379 = c[7]; Value cheap_105380 = c[8]; Value bent2_105381 = c[9]; Value who3_105382 = c[10]; 
Value gl_105383 = get(self, NM(537), SITE(158959)); Value g_105384 = get(gl_105383, NM(127), SITE(158960)); Value e_105385 = get(self, NM(287), SITE(158961)); Value at19_105386 = listed({Value(({ Value t249199 = element(p_105373, 0.0); (num(t249199) - num(element(e_105385, 0.0))); })), Value(({ Value t249200 = element(p_105373, 1.0); (num(t249200) - num(element(e_105385, 1.0))); })), Value(({ Value t249201 = element(p_105373, 2.0); (num(t249201) - num(element(e_105385, 2.0))); }))}); Value turn8_105387 = ({ const Value t249202[] = {a2_105374, pitch_105375, roll6_105376}; call(G.turnOf3_4768, undefined, t249202, uint32_t(3)); }); Value sun_105388 = get(get(K2_105378, NM(544), SITE(158962)), NM(501), SITE(158963));
if (truthy(get(self, NM(12), SITE(158964)))) {
{ double i_105391 = 0.0;
for (; (i_105391 < 3.0); (i_105391 = (i_105391 + 1.0))) {
(void)({ const Value t249204 = turn8_105387; const Value t249205 = Value(i_105391); const Value t249206 = element(t249204, t249205); const double t249207 = (num(t249206) * (-1.0)); put(t249204, t249205, Value(t249207)); t249207; });
} }
}
if (!equal(cheap_105380, Value(2.0))) {
{
(void)({ const Value t249208 = self; ({ const Value t249209[] = {at19_105386, turn8_105387, sh4_105372, Value((0.34 + (0.3 * num(get(L5_105379, NM(501), SITE(158965))))))}; invoke(t249208, NM(239), SITE(158966), t249209, uint32_t(4)); }); });
}
}
if (equal(cheap_105380, Value(3.0))) {
return undefined;
}
Value po_105389 = ({ const Value t249211 = self; Value t249210 = get(t249211, NM(3430), SITE(158967)); if (!truthy(t249210)) { t249210 = ({ const Value t249212[] = {Value(16.0)}; construct(global(NM(205), SITE(158969)), t249212, uint32_t(1)); }); set(t249211, NM(3430), t249210, SITE(158968)); } t249210; });
Value pc_105390 = ({ const Value t249214 = self; Value t249213 = get(t249214, NM(3692), SITE(158970)); if (!truthy(t249213)) { t249213 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t249214, NM(3692), t249213, SITE(158971)); } t249213; });
(void)({ const Value t249215 = po_105389; ({ const Value t249216[] = {Value(0.0)}; invoke(t249215, NM(204), SITE(158972), t249216, uint32_t(1)); }); });
(void)({ const Value t249217 = self; ({ const Value t249218[] = {at19_105386, po_105389, pc_105390, L5_105379, cheap_105380, Value(equal(sh4_105372, ({ Value t249220; t249220 = ({ const Value t249221 = get(get(self, NM(1195), SITE(158973)), NM(1077), SITE(158974)); if (t249221.none()) goto L249219; get(t249221, NM(124), SITE(158975)); }); L249219: t249220; }))), (truthy(({ const Value t249224 = get(sh4_105372, NM(212), SITE(158977)); !truthy(t249224) ? t249224 : Value(!truthy(cheap_105380)); })) ? ({ const Value t249222 = self; ({ const Value t249223[] = {at19_105386}; invoke(t249222, NM(3693), SITE(158976), t249223, uint32_t(1)); }); }) : Value(0.0))}; invoke(t249217, NM(3694), SITE(158978), t249218, uint32_t(7)); }); });
(void)({ const Value t249225 = gl_105383; ({ const Value t249226[] = {get(sh4_105372, NM(1442), SITE(158979))}; invoke(t249225, NM(1137), SITE(158980), t249226, uint32_t(1)); }); });
(void)({ const Value t249227 = gl_105383; ({ const Value t249228[] = {TX(2744), made(SHAPE(2437), {Value(0.0), turn8_105387, ({ const Value t249232 = ({ Value t249230; t249230 = ({ const Value t249231 = bent2_105381; if (t249231.none()) goto L249229; get(t249231, NM(60), SITE(158981)); }); L249229: t249230; }); truthy(t249232) ? t249232 : G.NONE9_4981; }), ({ const Value t249236 = ({ Value t249234; t249234 = ({ const Value t249235 = bent2_105381; if (t249235.none()) goto L249233; get(t249235, NM(129), SITE(158982)); }); L249233: t249234; }); truthy(t249236) ? t249236 : G.NONE9_4981; }), po_105389, pc_105390, Value(1.0), Value(1.0), get(sh4_105372, NM(6), SITE(158983)), get(sh4_105372, NM(328), SITE(158984)), lamps4_105377, get(sh4_105372, NM(1778), SITE(158985)), listed({Value(({ double t249237 = std::sin(num(get(sun_105388, NM(550), SITE(158986)))); (t249237 * std::cos(num(get(sun_105388, NM(547), SITE(158987))))); })), Value(Jmax(0.05, std::sin(num(get(sun_105388, NM(547), SITE(158988)))))), Value(({ double t249238 = (-std::cos(num(get(sun_105388, NM(550), SITE(158989))))); (t249238 * std::cos(num(get(sun_105388, NM(547), SITE(158990))))); }))}), get(L5_105379, NM(501), SITE(158991)), Value((equal(cheap_105380, Value(2.0)) ? 0.0 : 1.0)), get(sh4_105372, NM(140), SITE(158992)), Value(5.0), G.NONE9_4981, get(self, NM(2436), SITE(158993)), get(self, NM(898), SITE(158994)), (truthy(get(sh4_105372, NM(212), SITE(158997))) ? ({ const Value t249239 = self; ({ const Value t249240[] = {at19_105386, turn8_105387, who3_105382, get(sh4_105372, NM(1944), SITE(158995))}; invoke(t249239, NM(3698), SITE(158996), t249240, uint32_t(4)); }); }) : Value(0.0))})}; invoke(t249227, NM(855), SITE(158998), t249228, uint32_t(2)); }); });
if (truthy(({ const Value t249245 = ({ const Value t249241 = get(sh4_105372, NM(160), SITE(158999)); !truthy(t249241) ? t249241 : element(get(self, NM(3667), SITE(159000)), 0.0); }); !truthy(t249245) ? t249245 : Value(equal(sh4_105372, ({ Value t249243; t249243 = ({ const Value t249244 = get(get(self, NM(1195), SITE(159001)), NM(1077), SITE(159002)); if (t249244.none()) goto L249242; get(t249244, NM(124), SITE(159003)); }); L249242: t249243; }))); }))) {
{
(void)({ const Value t249246 = gl_105383; ({ const Value t249247[] = {TX(14017), get(self, NM(3667), SITE(159004))}; invoke(t249246, NM(76), SITE(159005), t249247, uint32_t(2)); }); });
(void)({ const Value t249248 = gl_105383; ({ const Value t249249[] = {TX(4899), get(sh4_105372, NM(160), SITE(159006))}; invoke(t249248, NM(76), SITE(159007), t249249, uint32_t(2)); }); });
(void)({ const Value t249250 = gl_105383; ({ const Value t249251[] = {TX(14018), get(get(gl_105383, NM(2080), SITE(159008)), NM(545), SITE(159009))}; invoke(t249250, NM(76), SITE(159010), t249251, uint32_t(2)); }); });
}
}
(void)({ const Value t249252 = gl_105383; ({ const Value t249253[] = {TX(624), at19_105386}; invoke(t249252, NM(76), SITE(159011), t249253, uint32_t(2)); }); });
if ((!truthy(get(sh4_105372, NM(212), SITE(159012))) && !truthy(cheap_105380))) {
{
(void)({ const Value t249254 = g_105384; ({ const Value t249255[] = {get(g_105384, NM(3598), SITE(159013))}; invoke(t249254, NM(1827), SITE(159014), t249255, uint32_t(1)); }); });
(void)({ const Value t249256 = g_105384; ({ const Value t249257[] = {(truthy(get(self, NM(12), SITE(159017))) ? get(g_105384, NM(3699), SITE(159015)) : get(g_105384, NM(3700), SITE(159016)))}; invoke(t249256, NM(3701), SITE(159018), t249257, uint32_t(1)); }); });
(void)({ const Value t249258 = gl_105383; ({ const Value t249259[] = {get(sh4_105372, NM(1890), SITE(159019))}; invoke(t249258, NM(451), SITE(159020), t249259, uint32_t(1)); }); });
(void)({ const Value t249260 = g_105384; ({ const Value t249261[] = {get(g_105384, NM(3598), SITE(159021))}; invoke(t249260, NM(1984), SITE(159022), t249261, uint32_t(1)); }); });
}
}
(void)({ const Value t249262 = gl_105383; ({ const Value t249263[] = {TX(969), Value(0.0)}; invoke(t249262, NM(76), SITE(159023), t249263, uint32_t(2)); }); });
(void)({ const Value t249264 = gl_105383; ({ const Value t249265[] = {get(sh4_105372, NM(1890), SITE(159024))}; invoke(t249264, NM(451), SITE(159025), t249265, uint32_t(1)); }); });
return undefined;
}
// function 150471
Value w17872(const Call& c) { (void)c;   Box* q2_105733 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box11_105732 = c.fn->held_()[1]; const Value C7_105735 = c.fn->held_()[2]; const double mid6_105737 = num(c.fn->held_()[3]);  Value c2_105777 = c[0]; 
return Value(((equal(get(c2_105777, NM(152), SITE(159977)), TX(5439)) && ({ Value t250254 = ({ Value t250253 = get(q2_105733->v, NM(868), SITE(159978)); add(t250253, Value(({ double t250252 = ({ Value t250251 = get(c2_105777, NM(61), SITE(159979)); (num(t250251) - num(get(c2_105777, NM(8), SITE(159980)))); }); (t250252 * num(get(q2_105733->v, NM(152), SITE(159981)))); }))); }); less(t250254, Value((num(get(box11_105732, NM(140), SITE(159982))) - 124.0)), 1); })) && (equal(get(C7_105735, NM(271), SITE(159991)), TX(9)) ? ({ double t250257 = (mid6_105737 + ({ double t250256 = ({ Value t250255 = get(c2_105777, NM(7), SITE(159983)); (num(t250255) - num(get(c2_105777, NM(61), SITE(159984)))); }); (t250256 * num(get(q2_105733->v, NM(152), SITE(159985)))); })); (t250257 < (num(get(box11_105732, NM(4), SITE(159986))) * 0.44)); }) : ({ double t250260 = (mid6_105737 + ({ Value t250259 = ({ Value t250258 = get(c2_105777, NM(7), SITE(159987)); add(t250258, get(c2_105777, NM(61), SITE(159988))); }); (num(t250259) * num(get(q2_105733->v, NM(152), SITE(159989)))); })); (t250260 > (num(get(box11_105732, NM(4), SITE(159990))) * 0.56)); }))));
}
// clear 150668
Value w17888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250326 = 0.0; set(self, NM(126), Value(t250326), SITE(160057)); t250326; });
(void)({ const double t250332 = ({ const double t250331 = ({ const double t250330 = ({ const double t250329 = ({ const double t250328 = ({ const double t250327 = 0.0; set(self, NM(512), Value(t250327), SITE(160058)); t250327; }); set(self, NM(915), Value(t250328), SITE(160059)); t250328; }); set(self, NM(3739), Value(t250329), SITE(160060)); t250329; }); set(self, NM(586), Value(t250330), SITE(160061)); t250330; }); set(self, NM(285), Value(t250331), SITE(160062)); t250331; }); set(self, NM(2989), Value(t250332), SITE(160063)); t250332; });
(void)({ const bool t250333 = true; set(self, NM(1398), Value(t250333), SITE(160064)); t250333; });
(void)({ const double t250334 = 0.0; set(self, NM(3740), Value(t250334), SITE(160065)); t250334; });
(void)({ const Value t250335 = get(self, NM(834), SITE(160066)); ({ const Value t250336[] = {Value(0.0)}; invoke(t250335, NM(204), SITE(160067), t250336, uint32_t(1)); }); });
(void)({ const Value t250337 = get(self, NM(3738), SITE(160068)); ({ const Value t250338[] = {Value(0.0)}; invoke(t250337, NM(204), SITE(160069), t250338, uint32_t(1)); }); });
return undefined;
}
// dust 151787
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value o_106379 = c[0]; Value u_106380 = c[1]; 
bool leg3_106381 = (Jmod(num(u_106380), 2.2) > 1.1); double w_106382 = (std::sin(((num(u_106380) * G.TAU63_5032) * 2.6)) * 0.06);
(void)({ const Value t251356[] = {o_106379, Value((G.STAND2_5056 - (0.03 * double(leg3_106381)))), Value((leg3_106381 ? 26.0 : 6.0)), Value((leg3_106381 ? 30.0 : 22.0)), (leg3_106381 ? TX(14029) : TX(4210)), (leg3_106381 ? TX(14030) : TX(4210))}; call(G.pose3_5072, undefined, t251356, uint32_t(6)); });
(void)({ const Value t251357 = o_106379; const Value t251358 = Value(10.0); const Value t251359 = element(t251357, t251358); const Value t251360 = add(t251359, Value(w_106382)); put(t251357, t251358, t251360); t251360; });
(void)({ const Value t251361 = o_106379; const Value t251362 = Value(12.0); const Value t251363 = element(t251361, t251362); const double t251364 = (num(t251363) - w_106382); put(t251361, t251362, Value(t251364)); t251364; });
return undefined;
}
// plan 151969
Value w17988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106450 = c[0]; 
double d_106451 = ({ Value t251577 = ({ const Value t251576 = get(p_106450, NM(7), SITE(160857)); !t251576.none() ? t251576 : ({ Value t251575 = get(self, NM(7), SITE(160858)); add(t251575, get(p_106450, NM(1633), SITE(160859))); }); }); (num(t251577) - num(get(self, NM(7), SITE(160860)))); }); double f3_106452 = std::fabs(d_106451);
(void)({ const double t251578 = ((d_106451 < 0.0) ? (-1.0) : 1.0); set(p_106450, NM(370), Value(t251578), SITE(160861)); t251578; });
(void)({ const double t251579 = 0.26; set(p_106450, NM(124), Value(t251579), SITE(160862)); t251579; });
(void)({ const double t251580 = 0.0; set(p_106450, NM(1144), Value(t251580), SITE(160863)); t251580; });
(void)({ const double t251581 = f3_106452; set(p_106450, NM(85), Value(t251581), SITE(160864)); t251581; });
if (truthy(get(p_106450, NM(563), SITE(160865)))) {
{
(void)({ const double t251582 = 1.0; set(p_106450, NM(714), Value(t251582), SITE(160866)); t251582; });
return undefined;
}
}
double n3_106453 = Jmax(1.0, std::ceil(((f3_106452 / (G.LONG8_5059 / 2.0)) - 0.12)));
(void)({ const double t251583 = Jmax(0.02, ((f3_106452 / n3_106453) * 2.0)); set(p_106450, NM(207), Value(t251583), SITE(160867)); t251583; });
(void)({ const double t251585 = ({ Value t251584 = get(p_106450, NM(207), SITE(160868)); (num(t251584) / G.LONG8_5059); }); set(p_106450, NM(714), Value(t251585), SITE(160869)); t251585; });
(void)({ const double t251589 = ({ double t251588 = (1.3 * std::sqrt(num(({ const Value t251586[] = {get(p_106450, NM(714), SITE(160870)), Value(0.3), Value(1.05)}; call(G.clamp21_5037, undefined, t251586, uint32_t(3)); })))); (t251588 * num(({ const Value t251587 = get(p_106450, NM(1233), SITE(160871)); truthy(t251587) ? t251587 : Value(1.0); }))); }); set(p_106450, NM(296), Value(t251589), SITE(160872)); t251589; });
(void)({ const double t251590 = n3_106453; set(p_106450, NM(885), Value(t251590), SITE(160873)); t251590; });
return undefined;
}
// opening 153747
Value w18084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107189 = c[0]; Value ox_107190 = c[1]; Value y_107191 = c[2]; Value k_107192 = c[3]; 
Value q2_107193 = get(self, NM(1082), SITE(163018)); const Value t254018 = listOf(get(self, NM(818), SITE(163019))); Value sx_107194 = element(t254018, 0.0); Value sy_107195 = element(t254018, 1.0);
(void)({ const Value t254019 = x_107189; invoke(t254019, NM(35), SITE(163020), nullptr, uint32_t(0)); });
(void)({ const Value t254020 = x_107189; invoke(t254020, NM(119), SITE(163021), nullptr, uint32_t(0)); });
(void)({ const Value t254021 = self; ({ const Value t254022[] = {x_107189, ox_107190, y_107191, k_107192}; invoke(t254021, NM(360), SITE(163022), t254022, uint32_t(4)); }); });
(void)({ const Value t254023 = TX(2694); set(x_107189, NM(27), t254023, SITE(163023)); t254023; });
(void)({ const Value t254024 = x_107189; invoke(t254024, NM(204), SITE(163024), nullptr, uint32_t(0)); });
(void)({ const Value t254025 = x_107189; invoke(t254025, NM(35), SITE(163025), nullptr, uint32_t(0)); });
(void)({ const Value t254026 = x_107189; invoke(t254026, NM(121), SITE(163026), nullptr, uint32_t(0)); });
(void)({ const Value t254027 = TX(14060); set(x_107189, NM(27), t254027, SITE(163027)); t254027; });
(void)({ const Value t254028 = x_107189; ({ const Value t254029[] = {f18085(get(q2_107193, NM(321), SITE(163028)), ox_107190, k_107192), Value(f18086(Value((num(get(q2_107193, NM(13), SITE(163029))) - 0.05)), y_107191, k_107192)), Value((({ Value t254030 = get(q2_107193, NM(322), SITE(163030)); (num(t254030) - num(get(q2_107193, NM(321), SITE(163031)))); }) * num(k_107192))), Value(((({ Value t254031 = get(q2_107193, NM(13), SITE(163032)); (num(t254031) - num(get(q2_107193, NM(138), SITE(163033)))); }) - 0.02) * num(k_107192)))}; invoke(t254028, NM(46), SITE(163034), t254029, uint32_t(4)); }); });
(void)({ const Value t254032 = TX(225); set(x_107189, NM(325), t254032, SITE(163035)); t254032; });
(void)({ const Value t254033 = TX(225); set(x_107189, NM(303), t254033, SITE(163036)); t254033; });
for (Walk t254034(listed({listed({TX(389), Value(0.19)}), listed({TX(4201), Value(0.15)})})); t254034.next();) { const Value t254035 = listOf(t254034.now()); Value c2_107200 = element(t254035, 0.0); Value w_107201 = element(t254035, 1.0);
{
(void)({ const Value t254036 = c2_107200; set(x_107189, NM(289), t254036, SITE(163037)); t254036; });
(void)({ const double t254037 = (num(w_107201) * num(k_107192)); set(x_107189, NM(290), Value(t254037), SITE(163038)); t254037; });
(void)({ const Value t254038 = x_107189; invoke(t254038, NM(119), SITE(163039), nullptr, uint32_t(0)); });
(void)({ const Value t254039 = x_107189; ({ const Value t254040[] = {f18085(add(sx_107194, Value(0.3)), ox_107190, k_107192), Value(f18086(Value((num(sy_107195) - 0.12)), y_107191, k_107192))}; invoke(t254039, NM(326), SITE(163040), t254040, uint32_t(2)); }); });
(void)({ const Value t254041 = x_107189; ({ const Value t254042[] = {f18085(Value((num(sx_107194) - 0.1)), ox_107190, k_107192), Value(f18086(Value((num(sy_107195) - 0.17)), y_107191, k_107192))}; invoke(t254041, NM(276), SITE(163041), t254042, uint32_t(2)); }); });
(void)({ const Value t254043 = x_107189; ({ const Value t254044[] = {f18085(Value((num(sx_107194) - 0.27)), ox_107190, k_107192), Value(f18086(add(sy_107195, Value(0.38)), y_107191, k_107192))}; invoke(t254043, NM(276), SITE(163042), t254044, uint32_t(2)); }); });
(void)({ const Value t254045 = x_107189; invoke(t254045, NM(291), SITE(163043), nullptr, uint32_t(0)); });
(void)({ const double t254046 = ((num(w_107201) * 0.72) * num(k_107192)); set(x_107189, NM(290), Value(t254046), SITE(163044)); t254046; });
(void)({ const Value t254047 = x_107189; invoke(t254047, NM(119), SITE(163045), nullptr, uint32_t(0)); });
(void)({ const Value t254048 = x_107189; ({ const Value t254049[] = {f18085(Value((num(sx_107194) - 0.3)), ox_107190, k_107192), Value(f18086(add(sy_107195, Value(0.58)), y_107191, k_107192))}; invoke(t254048, NM(326), SITE(163046), t254049, uint32_t(2)); }); });
(void)({ const Value t254050 = x_107189; ({ const Value t254051[] = {f18085(Value((num(sx_107194) - 0.31)), ox_107190, k_107192), Value(f18086(add(sy_107195, Value(0.64)), y_107191, k_107192))}; invoke(t254050, NM(276), SITE(163047), t254051, uint32_t(2)); }); });
(void)({ const Value t254052 = x_107189; invoke(t254052, NM(291), SITE(163048), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254053 = TX(4224); set(x_107189, NM(289), t254053, SITE(163049)); t254053; });
(void)({ const double t254054 = Jmax(1.0, (0.03 * num(k_107192))); set(x_107189, NM(290), Value(t254054), SITE(163050)); t254054; });
(void)({ const Value t254055 = x_107189; invoke(t254055, NM(119), SITE(163051), nullptr, uint32_t(0)); });
(void)({ const Value t254056 = x_107189; ({ const Value t254057[] = {f18085(add(sx_107194, Value(0.5)), ox_107190, k_107192), Value(f18086(add(sy_107195, Value(0.12)), y_107191, k_107192))}; invoke(t254056, NM(326), SITE(163052), t254057, uint32_t(2)); }); });
(void)({ const Value t254058 = x_107189; ({ const Value t254059[] = {f18085(add(sx_107194, Value(0.37)), ox_107190, k_107192), Value(f18086(add(sy_107195, Value(0.45)), y_107191, k_107192))}; invoke(t254058, NM(276), SITE(163053), t254059, uint32_t(2)); }); });
(void)({ const Value t254060 = x_107189; invoke(t254060, NM(291), SITE(163054), nullptr, uint32_t(0)); });
(void)({ const Value t254061 = TX(2784); set(x_107189, NM(27), t254061, SITE(163055)); t254061; });
(void)({ const Value t254062 = x_107189; invoke(t254062, NM(119), SITE(163056), nullptr, uint32_t(0)); });
(void)({ const Value t254063 = x_107189; ({ const Value t254064[] = {f18085(add(get(q2_107193, NM(322), SITE(163057)), Value(0.1)), ox_107190, k_107192), Value(f18086(add(get(q2_107193, NM(138), SITE(163058)), Value(0.02)), y_107191, k_107192))}; invoke(t254063, NM(326), SITE(163059), t254064, uint32_t(2)); }); });
(void)({ const Value t254065 = x_107189; ({ const Value t254066[] = {f18085(add(sx_107194, Value(0.6)), ox_107190, k_107192), Value(f18086(get(q2_107193, NM(138), SITE(163060)), y_107191, k_107192))}; invoke(t254065, NM(276), SITE(163061), t254066, uint32_t(2)); }); });
(void)({ const Value t254067 = x_107189; ({ const Value t254068[] = {f18085(add(sx_107194, Value(0.66)), ox_107190, k_107192), Value(f18086(Value((num(sy_107195) - 0.05)), y_107191, k_107192))}; invoke(t254067, NM(276), SITE(163062), t254068, uint32_t(2)); }); });
(void)({ const Value t254069 = x_107189; ({ const Value t254070[] = {f18085(add(get(q2_107193, NM(322), SITE(163063)), Value(0.1)), ox_107190, k_107192), Value(f18086(Value((num(sy_107195) - 0.2)), y_107191, k_107192))}; invoke(t254069, NM(276), SITE(163064), t254070, uint32_t(2)); }); });
(void)({ const Value t254071 = x_107189; invoke(t254071, NM(204), SITE(163065), nullptr, uint32_t(0)); });
(void)({ const Value t254073 = ({ const Value t254072 = get(self, NM(1232), SITE(163066)); truthy(t254072) ? t254072 : G.FILL2_5035; }); set(x_107189, NM(27), t254073, SITE(163067)); t254073; });
(void)({ const Value t254074 = x_107189; ({ const Value t254075[] = {f18085(Value((num(get(q2_107193, NM(321), SITE(163068))) - 0.1)), ox_107190, k_107192), Value(f18086(add(get(q2_107193, NM(813), SITE(163069)), Value(0.045)), y_107191, k_107192)), Value(((({ Value t254076 = get(q2_107193, NM(322), SITE(163070)); (num(t254076) - num(get(q2_107193, NM(321), SITE(163071)))); }) + 0.2) * num(k_107192))), Value((0.06 * num(k_107192)))}; invoke(t254074, NM(46), SITE(163072), t254075, uint32_t(4)); }); });
(void)({ const Value t254077 = TX(4421); set(x_107189, NM(27), t254077, SITE(163073)); t254077; });
(void)({ const Value t254078 = x_107189; ({ const Value t254079[] = {f18085(Value((num(get(q2_107193, NM(321), SITE(163074))) - 0.1)), ox_107190, k_107192), Value(f18086(add(get(q2_107193, NM(813), SITE(163075)), Value(0.045)), y_107191, k_107192)), Value(((({ Value t254080 = get(q2_107193, NM(322), SITE(163076)); (num(t254080) - num(get(q2_107193, NM(321), SITE(163077)))); }) + 0.2) * num(k_107192))), Value((0.06 * num(k_107192)))}; invoke(t254078, NM(46), SITE(163078), t254079, uint32_t(4)); }); });
(void)({ const Value t254081 = x_107189; invoke(t254081, NM(40), SITE(163079), nullptr, uint32_t(0)); });
(void)({ const Value t254082 = x_107189; invoke(t254082, NM(119), SITE(163080), nullptr, uint32_t(0)); });
(void)({ const Value t254083 = self; ({ const Value t254084[] = {x_107189, ox_107190, y_107191, k_107192}; invoke(t254083, NM(360), SITE(163081), t254084, uint32_t(4)); }); });
(void)({ const Value t254086 = ({ const Value t254085 = self; invoke(t254085, NM(725), SITE(163082), nullptr, uint32_t(0)); }); set(x_107189, NM(289), t254086, SITE(163083)); t254086; });
(void)({ const double t254087 = 1.0; set(x_107189, NM(290), Value(t254087), SITE(163084)); t254087; });
(void)({ const Value t254088 = TX(225); set(x_107189, NM(303), t254088, SITE(163085)); t254088; });
(void)({ const Value t254089 = x_107189; invoke(t254089, NM(291), SITE(163086), nullptr, uint32_t(0)); });
(void)({ const Value t254090 = x_107189; invoke(t254090, NM(40), SITE(163087), nullptr, uint32_t(0)); });
return undefined;
}
// flames 154232
Value w18117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107406 = c[0]; Value v_107407 = c[1]; 
(void)({ Value t254712 = ({ const Value t254705 = v_107407; ({ const Value t254706[] = {({ Value t254707 = get(self, NM(321), SITE(163571)); add(t254707, get(get(self, NM(186), SITE(163572)), NM(2149), SITE(163573))); })}; invoke(t254705, NM(481), SITE(163574), t254706, uint32_t(1)); }); }); double t254713 = ({ Value t254710 = get(v_107407, NM(8), SITE(163575)); (num(t254710) - ({ double t254709 = ({ double t254708 = (truthy(get(self, NM(2210), SITE(163578))) ? (0.55 - (0.3 * num(get(get(self, NM(2210), SITE(163576)), NM(2954), SITE(163577))))) : 0.62); (t254708 * num(get(get(self, NM(3464), SITE(163579)), NM(227), SITE(163580)))); }); (t254709 * num(get(v_107407, NM(152), SITE(163581)))); })); }); Value t254714 = get(v_107407, NM(152), SITE(163582)); Value t254715 = get(self, NM(1326), SITE(163583)); Value t254716 = get(self, NM(507), SITE(163584)); double t254717 = (num(get(self, NM(505), SITE(163585))) * 0.35); f4791(x_107406, t254712, t254713, t254714, t254715, t254716, t254717, 1.0, ({ const Value t254711 = get(self, NM(296), SITE(163586)); truthy(t254711) ? t254711 : Value(0.0); })); });
return undefined;
}
// clear 154272
Value w18126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254748 = global(NM(50), SITE(163610)); ({ const Value t254749[] = {get(self, NM(124), SITE(163611)), G.REST4_5118}; invoke(t254748, NM(55), SITE(163612), t254749, uint32_t(2)); }); });
(void)({ const double t254750 = (-1.0); set(self, NM(174), Value(t254750), SITE(163613)); t254750; });
(void)({ const Value t254751 = TX(2); set(self, NM(83), t254751, SITE(163614)); t254751; });
(void)({ const bool t254752 = false; set(self, NM(159), Value(t254752), SITE(163615)); t254752; });
(void)({ const double t254753 = 0.0; set(get(self, NM(3836), SITE(163616)), NM(82), Value(t254753), SITE(163617)); t254753; });
(void)({ const double t254755 = ({ const double t254754 = 0.0; set(self, NM(441), Value(t254754), SITE(163618)); t254754; }); set(self, NM(1326), Value(t254755), SITE(163619)); t254755; });
(void)({ const Value t254758 = ({ const Value t254757 = ({ const Value t254756 = null; set(self, NM(196), t254756, SITE(163620)); t254756; }); set(self, NM(302), t254757, SITE(163621)); t254757; }); set(self, NM(459), t254758, SITE(163622)); t254758; });
(void)({ const Value t254759 = null; set(self, NM(1447), t254759, SITE(163623)); t254759; });
(void)({ const bool t254762 = ({ const bool t254761 = ({ const bool t254760 = false; set(self, NM(1009), Value(t254760), SITE(163624)); t254760; }); set(self, NM(3837), Value(t254761), SITE(163625)); t254761; }); set(self, NM(3091), Value(t254762), SITE(163626)); t254762; });
(void)({ const Value t254763 = ({ 0.0; undefined; }); set(self, NM(191), t254763, SITE(163627)); t254763; });
(void)({ const Value t254764 = null; set(self, NM(1294), t254764, SITE(163628)); t254764; });
return undefined;
}
// event 155326
Value w18215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_108051 = c[0]; Value a2_108052 = c[1]; Value b_108053 = c[2]; 
(void)({ const Value t256344 = get(self, NM(2217), SITE(165139)); ({ const Value t256345[] = {e_108051, a2_108052, b_108053}; invoke(t256344, NM(2255), SITE(165140), t256345, uint32_t(3)); }); });
(void)({ const Value t256346 = get(self, NM(1460), SITE(165141)); ({ const Value t256347[] = {e_108051, a2_108052, b_108053}; invoke(t256346, NM(2255), SITE(165142), t256347, uint32_t(3)); }); });
return undefined;
}
// copy 156195
Value w18301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t257731 = global(NM(2616), SITE(166537)); ({ const Value t257732[] = {made(SHAPE(2525), {TX(14135), Value(1.0), get(get(self, NM(219), SITE(166538)), NM(91), SITE(166539)), ({ const Value t257733 = global(NM(50), SITE(166540)); ({ const Value t257734[] = {({ const Value t257736 = ({ const Value t257735[] = {get(G.D8_5169, NM(219), SITE(166541))}; call(G.keys3_5167, undefined, t257735, uint32_t(1)); }); ({ const Value t257737[] = {Value(function(w18302, "", 1, {}, 2))}; invoke(t257736, NM(16), SITE(166542), t257737, uint32_t(1)); }); })}; invoke(t257733, NM(1388), SITE(166543), t257734, uint32_t(1)); }); })})}; invoke(t257731, NM(2617), SITE(166544), t257732, uint32_t(1)); }); });
}
// beside8 156354
Value w18317(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_108481 = c[0]; 
Value l_108482 = ({ const Value t257848[] = {({ const Value t257853 = ({ Value t257850; t257850 = ({ const Value t257851 = get(self, NM(3876), SITE(166673)); const Value t257852 = get(t257851, NM(100), SITE(166674)); if (t257852.none()) goto L257849; call(t257852, t257851, nullptr, uint32_t(0)); }); L257849: t257850; }); truthy(t257853) ? t257853 : get(get(self, NM(3876), SITE(166675)), NM(1516), SITE(166676)); }), ({ const Value t257854 = get(get(self, NM(3876), SITE(166677)), NM(1645), SITE(166678)); ({ const Value t257855[] = {TX(14148), TX(2863)}; invoke(t257854, NM(75), SITE(166679), t257855, uint32_t(2)); }); })}; call(G.row5_5159, undefined, t257848, uint32_t(2)); });
return element(l_108482, ({ Value t257859 = ({ Value t257858 = add(({ const Value t257856 = l_108482; ({ const Value t257857[] = {get(self, NM(532), SITE(166680))}; invoke(t257856, NM(229), SITE(166681), t257857, uint32_t(1)); }); }), d_108481); add(t257858, lengthOf(l_108482, SITE(166682))); }); Jmod(num(t257859), num(lengthOf(l_108482, SITE(166683)))); }));
}
// clamp28 157891
Value w18446(const Call& c) { (void)c;     Value x_108924 = c[0]; Value t259312 = c[1]; if (t259312.undef()) t259312 = Value(0.0); Value a2_108925 = t259312; Value t259313 = c[2]; if (t259313.undef()) t259313 = Value(1.0); Value b_108926 = t259313; 
return (less(x_108924, a2_108925, 0) ? a2_108925 : (less(x_108924, b_108926, 1) ? b_108926 : x_108924));
}
// constructor 158563
Value w18496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109269 = c[0]; 
(void)({ const Value t260055 = n3_109269; set(self, NM(126), t260055, SITE(168734)); t260055; });
(void)({ const double t260058 = ({ Value t260057 = get(n3_109269, NM(2227), SITE(168735)); (num(t260057) - num(({ const Value t260056 = global(NM(218), SITE(168736)); invoke(t260056, NM(219), SITE(168737), nullptr, uint32_t(0)); }))); }); set(self, NM(442), Value(t260058), SITE(168738)); t260058; });
(void)({ const bool t260059 = false; set(self, NM(459), Value(t260059), SITE(168739)); t260059; });
return self;
}
// function 158992
Value w18554(const Call& c) { (void)c;   const Value n3_109404 = c.fn->held_()[0];  Value q2_109418 = c[0]; 
return Value((std::fabs(({ Value t260606 = get(q2_109418, NM(302), SITE(169360)); (num(t260606) - num(get(n3_109404, NM(1853), SITE(169361)))); })) < 1.0));
}
// expect 159180
Value w18568(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109482 = c[0]; 
return ({ const bool t260779 = ({ Value t260777 = get(c2_109482, NM(2875), SITE(169658)); less(t260777, Value(G.RUN5_5345), 0); }); !t260779 ? Value(t260779) : Value(({ Value t260778 = get(get(get(c2_109482, NM(219), SITE(169659)), NM(2251), SITE(169660)), NM(1148), SITE(169661)); double(i32(num(t260778)) | i32(num(get(get(c2_109482, NM(219), SITE(169662)), NM(2263), SITE(169663))))); })); });
}
// worry 159180
Value w18569(const Call& c) { (void)c;     Value c2_109483 = c[0]; 
return ({ const Value t260780 = get(get(c2_109483, NM(219), SITE(169664)), NM(860), SITE(169665)); !truthy(t260780) ? t260780 : Value(less(get(c2_109483, NM(2379), SITE(169666)), Value(0.0), 1)); });
}
// function 160226
Value w18688(const Call& c) { (void)c;     Value e_109829 = c[0]; 
return Value((({ double t262394 = ({ Value t262391 = ({ Value t262388 = ({ const Value t262384 = e_109829; ({ const Value t262385[] = {TX(486)}; invoke(t262384, NM(81), SITE(171162), t262385, uint32_t(1)); }); }); add(t262388, Value((0.5 * num(({ const Value t262386 = e_109829; ({ const Value t262387[] = {Value(700.0)}; invoke(t262386, NM(450), SITE(171163), t262387, uint32_t(1)); }); }))))); }); (num(t262391) * num(({ const Value t262389 = e_109829; ({ const Value t262390[] = {Value((-3.0)), Value(2.0)}; invoke(t262389, NM(624), SITE(171164), t262390, uint32_t(2)); }); }))); }); (t262394 * num(({ const Value t262392 = e_109829; ({ const Value t262393[] = {Value(45.0), Value(265.0)}; invoke(t262392, NM(652), SITE(171165), t262393, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160305
Value w18763(const Call& c) { Globals& G = *now_; (void)c;     Value e_109904 = c[0]; 
return Value((({ Value t262944 = ({ const Value t262941[] = {e_109904, TX(14462), TX(14463), TX(14465)}; call(G.at16_5367, undefined, t262941, uint32_t(4)); }); (num(t262944) * num(({ Value t262943 = ({ double t262942 = (0.5 * num(get(e_109904, NM(502), SITE(171432)))); add(Value(t262942), get(e_109904, NM(426), SITE(171433))); }); add(t262943, Value((0.6 * num(get(e_109904, NM(549), SITE(171434)))))); }))); }) * 0.7));
}
// function 160442
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value e_110027 = c[0]; 
return Value(({ Value t263747 = get(e_110027, NM(1078), SITE(171813)); (num(t263747) * num(({ const Value t263745 = ({ const Value t263744[] = {Value(8.6), Value(16.4)}; call(G.run6_5384, undefined, t263744, uint32_t(2)); }); ({ const Value t263746[] = {e_110027}; call(t263745, undefined, t263746, uint32_t(1)); }); }))); }));
}
// function 160450
Value w18891(const Call& c) { (void)c;     Value e_110035 = c[0]; 
return ({ const Value t263752 = e_110035; ({ const Value t263753[] = {Value(285.0), Value(110.0)}; invoke(t263752, NM(652), SITE(171815), t263753, uint32_t(2)); }); });
}
// function 160535
Value w18927(const Call& c) { (void)c;     Value e_110076 = c[0]; 
return Value(({ double t263974 = ({ double t263971 = ({ bool t263968 = (less(get(e_110076, NM(140), SITE(171910)), Value(1300.0), 1) && less(get(e_110076, NM(140), SITE(171911)), Value(2300.0), 0)); (double(t263968) * num(({ const Value t263966 = e_110076; ({ const Value t263967[] = {TX(14450), TX(2057)}; invoke(t263966, NM(81), SITE(171912), t263967, uint32_t(2)); }); }))); }); (t263971 * num(({ Value t263970 = ({ Value t263969 = get(e_110076, NM(4086), SITE(171913)); add(t263969, get(e_110076, NM(426), SITE(171914))); }); add(t263970, Value((0.3 * num(get(e_110076, NM(502), SITE(171915)))))); }))); }); (t263974 * num(({ const Value t263972 = e_110076; ({ const Value t263973[] = {Value(95.0), Value(190.0)}; invoke(t263972, NM(652), SITE(171916), t263973, uint32_t(2)); }); }))); }));
}
// function 160893
Value w19074(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_110293 = c.fn->held_()[0]; const Value b_110295 = c.fn->held_()[1];  Value i_110307 = c[0]; 
return Value((({ Value t265283 = get(i_110307, NM(603), SITE(172810)); equal(t265283, get(m3_110293, NM(1059), SITE(172811))); }) && ({ double t265286 = ({ double t265285 = ({ Value t265284 = get(i_110307, NM(103), SITE(172812)); (num(t265284) - num(get(self, NM(1912), SITE(172813)))); }); Jhypot(t265285, num(get(i_110307, NM(522), SITE(172814)))); }); (t265286 < (num(b_110295) * 1.3)); })));
}
// function 162855
Value w19313(const Call& c) { (void)c;     Value a2_111218 = c[0]; Value b_111219 = c[1]; 
return Value(({ Value t268383 = element(b_111219, 1.0); (num(t268383) - num(element(a2_111218, 1.0))); }));
}
// function 163975
Value w19436(const Call& c) { (void)c;   const Value x_111719 = c.fn->held_()[0]; const Value a3_111749 = c.fn->held_()[1]; const double y2_111750 = num(c.fn->held_()[2]); const Value k_111721 = c.fn->held_()[3]; const double shake_111728 = num(c.fn->held_()[4]);   
(void)({ const Value t269967 = x_111719; invoke(t269967, NM(119), SITE(177048), nullptr, uint32_t(0)); });
(void)({ const Value t269968 = x_111719; ({ const Value t269969[] = {a3_111749, Value((y2_111750 - (0.12 * num(k_111721))))}; invoke(t269968, NM(326), SITE(177049), t269969, uint32_t(2)); }); });
(void)({ const Value t269970 = x_111719; ({ const Value t269971[] = {add(a3_111749, Value(shake_111728)), Value((-9.0))}; invoke(t269970, NM(276), SITE(177050), t269971, uint32_t(2)); }); });
return undefined;
}
// roofed 164386
Value w19461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t270560; t270560 = ({ const Value t270561 = get(self, NM(3109), SITE(177533)); if (t270561.none()) goto L270559; get(t270561, NM(491), SITE(177534)); }); L270559: t270560; })));
}
// dirt 164403
Value w19465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_111904 = ({ Value t270586 = G.SITES_4406; element(t270586, ({ const Value t270585 = get(self, NM(4191), SITE(177552)); truthy(t270585) ? t270585 : ({ Value t270584 = G.LANDS3_4407; element(t270584, ({ const Value t270583 = get(get(self, NM(3870), SITE(177553)), NM(80), SITE(177554)); !t270583.none() ? t270583 : ({ Value t270580; t270580 = ({ const Value t270582 = ({ const Value t270581 = get(get(self, NM(3870), SITE(177555)), NM(515), SITE(177556)); if (t270581.none()) goto L270579; get(t270581, NM(104), SITE(177557)); }); if (t270582.none()) goto L270579; get(t270582, NM(80), SITE(177558)); }); L270579: t270580; }); })); }); })); });
return (truthy(({ Value t270592; t270592 = ({ const Value t270593 = S44_111904; if (t270593.none()) goto L270591; get(t270593, NM(93), SITE(177562)); }); L270591: t270592; })) ? ({ const Value t270589 = ({ const Value t270587[] = {({ const Value t270588[] = {get(S44_111904, NM(168), SITE(177559)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S44_111904, NM(724), SITE(177560)), TX(2607)) ? 0.72 : 0.26))}; call(G.mixc3_2579, undefined, t270588, uint32_t(3)); })}; call(G.css2_2578, undefined, t270587, uint32_t(1)); }); ({ const Value t270590[] = {regex(TX(14636), ""), Value(function(w19466, "", 4, {}, 2))}; invoke(t270589, NM(1662), SITE(177561), t270590, uint32_t(2)); }); }) : null);
}
// constructor 166312
Value w19661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272975 = 0.0; set(self, NM(1632), Value(t272975), SITE(179769)); t272975; });
(void)({ const Value t272977 = ({ const Value t272976 = null; set(self, NM(220), t272976, SITE(179770)); t272976; }); set(self, NM(1291), t272977, SITE(179771)); t272977; });
(void)({ const Value t272978 = ({ 0.0; undefined; }); set(self, NM(1313), t272978, SITE(179772)); t272978; });
return self;
}
// function 166852
Value w19706(const Call& c) { (void)c;     Value p_113140 = c[0]; 
return get(p_113140, NM(641), SITE(180455));
}
// function 168329
Value w19821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_113677 = c[0]; 
return ({ const Value t275932 = get(get(self, NM(3876), SITE(182807)), NM(1645), SITE(182808)); ({ const Value t275933[] = {TX(14541), h4_113677}; invoke(t275932, NM(76), SITE(182809), t275933, uint32_t(2)); }); });
}
// filling 168878
Value f19883(Value X_114037, double Y_114038, Value x_113866, Box* fuel2_113909, Box* level2_113911) { Globals& G = *now_; 
(void)({ const Value t277278 = TX(12); set(x_113866, NM(27), t277278, SITE(184509)); t277278; });
(void)({ const Value t277279[] = {x_113866, fuel2_113909->v, X_114037, Value(Y_114038)}; call(G.ink_55, undefined, t277279, uint32_t(4)); });
(void)({ const Value t277280[] = {X_114037, Value(Y_114038)}; call(level2_113911->v, undefined, t277280, uint32_t(2)); });
return undefined;
}
// function 169021
Value w19904(const Call& c) { (void)c;   const Value L5_114101 = c.fn->held_()[0]; Box* k_114113 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_114114 = c[0]; Value i2_114115 = c[1]; 
if (({ Value t277375 = element(q2_114114, 2.0); less(t277375, element(element(L5_114101, k_114113->v), 2.0), 3); })) {
(void)(k_114113->v = i2_114115);
}
return undefined;
}
// function 171248
Value w20103(const Call& c) { (void)c;     Value p2_114955 = c[0]; 
return get(p2_114955, NM(1232), SITE(186891));
}
// function 171254
Value w20108(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_114960 = c[0]; Value b_114961 = c[1]; Value u_114962 = c[2]; Value side8_114963 = c[3]; Value fresh5_114964 = c[4]; 
return ({ const Value t279834 = self; ({ const Value t279835[] = {a2_114960, b_114961, u_114962, side8_114963, fresh5_114964}; invoke(t279834, NM(2226), SITE(186923), t279835, uint32_t(5)); }); });
}
// moved 172203
Value w20146(const Call& c) { (void)c;     Value x_115118 = c[0]; 
return Value(!!truthy(get(get(get(x_115118, NM(103), SITE(187556)), NM(2212), SITE(187557)), NM(49), SITE(187558))));
}
// ask 172397
Value w20202(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14015), TX(15150), TX(15151)}), listed({TX(13072), TX(15152), TX(15153)})})});
}
// ask 172805
Value w20324(const Call& c) { (void)c;     Value x_115279 = c[0]; 
return listed({TX(15648), listed({listed({TX(14313), TX(15649), TX(15650)}), listed({TX(3557), TX(15651), TX(15652)})})});
}
// function 173582
Value w20443(const Call& c) { (void)c;     Value x_115406 = c[0]; Value y_115407 = c[1]; 
return add(x_115406, y_115407);
}
// his 173810
Value w20483(const Call& c) { (void)c;     Value r4_115486 = c[0]; 
return (equal(get(r4_115486, NM(4348), SITE(188000)), TX(250)) ? TX(15938) : TX(15942));
}
// wayOf 174138
Value w20576(const Call& c) { Globals& G = *now_; (void)c;     Value km_115665 = c[0]; 
return Value(Jmax(num(km_115665), ({ double t281007 = G.EVENINGKM_5906; Jmin(t281007, (num(km_115665) * G.STAND3_5907)); })));
}
// win 174456
Value w20609(const Call& c) { (void)c;      
return made(SHAPE(2830), {TX(264), Value(1.0), TX(15971)});
}
// function 174527
Value w20641(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115745 = c.fn->held_()[0];  Value c3_115747 = c[0]; 
return ({ const Value t281133 = ({ const Value t281132[] = {s2_115745, c3_115747}; call(G.fit2_5935, undefined, t281132, uint32_t(2)); }); !truthy(t281133) ? t281133 : Value((f5778(c3_115747) > 1200.0)); });
}
// text 174532
Value w20651(const Call& c) { (void)c;      
return TX(15999);
}
// title 174536
Value w20665(const Call& c) { (void)c;      
return TX(16007);
}
// testdrive 174686
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115804 = c[0]; Value id_115805 = c[1]; 
(void)({ const Value t281245[] = {s2_115804}; call(G.free2_5944, undefined, t281245, uint32_t(1)); });
Value l_115806 = ({ const Value t281246 = get(s2_115804, NM(1318), SITE(188451)); ({ const Value t281247[] = {Value(function(w20711, "", 1, {id_115805}, 2))}; invoke(t281246, NM(208), SITE(188452), t281247, uint32_t(1)); }); });
(void)({ const Value t281248[] = {({ const Value t281249 = l_115806; !truthy(t281249) ? t281249 : Value(!truthy(get(l_115806, NM(2330), SITE(188453)))); }), TX(16026)}; call(G.need2_5943, undefined, t281248, uint32_t(2)); });
(void)({ const Value t281250[] = {s2_115804}; call(G.evening_5945, undefined, t281250, uint32_t(1)); });
(void)({ const Value t281251 = G.A2_5947; ({ const Value t281252[] = {s2_115804, id_115805}; invoke(t281251, NM(2198), SITE(188454), t281252, uint32_t(2)); }); });
(void)({ const bool t281253 = true; set(l_115806, NM(2330), Value(t281253), SITE(188455)); t281253; });
(void)({ const Value t281261 = ({ Arr* t281254 = array(1); spread(t281254, ({ const Value t281255[] = {({ Arr* t281256 = array(2); spread(t281256, get(l_115806, NM(2131), SITE(188456))); spread(t281256, ({ const Value t281259 = ({ const Value t281257 = get(get(l_115806, NM(1146), SITE(188457)), NM(2147), SITE(188458)); ({ const Value t281258[] = {Value(function(w20712, "", 1, {}, 2))}; invoke(t281257, NM(70), SITE(188459), t281258, uint32_t(1)); }); }); ({ const Value t281260[] = {Value(function(w20713, "", 1, {}, 2))}; invoke(t281259, NM(16), SITE(188460), t281260, uint32_t(1)); }); })); Value{t281256}; })}; construct(global(NM(306), SITE(188461)), t281255, uint32_t(1)); })); Value{t281254}; }); set(l_115806, NM(2131), t281261, SITE(188462)); t281261; });
return undefined;
}
// dial 175380
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116045 = c[0]; Value v_116046 = c[1]; 
Value e_116047 = get(s2_116045, NM(2255), SITE(189250));
(void)({ const Value t282326[] = {({ const Value t282328 = ({ const Value t282327 = e_116047; !truthy(t282327) ? t282327 : Value(equal(get(e_116047, NM(1913), SITE(189251)), TX(3638))); }); !truthy(t282328) ? t282328 : get(e_116047, NM(2305), SITE(189252)); }), TX(16220)}; call(G.need2_5943, undefined, t282326, uint32_t(2)); });
(void)(v_116046 = ({ const Value t282329[] = {Value(num(v_116046))}; call(G.r2_5753, undefined, t282329, uint32_t(1)); }));
Value c2_116048 = ({ Value t282330 = G.CLASSES_5803; element(t282330, get(e_116047, NM(2310), SITE(189253))); });
if (truthy(({ const Value t282331 = c2_116048; !truthy(t282331) ? t282331 : Value(equal(get(e_116047, NM(1458), SITE(189254)), Value(2.0))); }))) {
(void)(v_116046 = ({ const Value t282332[] = {v_116046, get(c2_116048, NM(319), SITE(189255)), get(c2_116048, NM(320), SITE(189256))}; call(G.clamp43_5752, undefined, t282332, uint32_t(3)); }));
}
(void)({ const Value t282333 = v_116046; set(e_116047, NM(2306), t282333, SITE(189257)); t282333; });
return undefined;
}
// dials 176475
Value w20854(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116180 = c[0]; Value c2_116181 = c[1]; 
Value l_116182 = ({ const Value t282605[] = {c2_116181}; call(G.tuneLimits_5982, undefined, t282605, uint32_t(1)); }); Value o_116183 = Value(array());
for (Walk t282606(listed({listed({TX(4821), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(2916)}), listed({TX(5228), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5401)})})); t282606.next();) { const Value t282607 = listOf(t282606.now()); Value k_116184 = element(t282607, 0.0); Value list5_116185 = element(t282607, 1.0); Value name_116186 = element(t282607, 2.0);
if (({ Value t282608 = element(element(l_116182, k_116184), 1.0); less(t282608, Value((equal(k_116184, TX(4821)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t282609(list5_116185); t282609.next();) { Value v_116187 = t282609.now();
if (!equal(({ const Value t282613 = ({ Value t282611; t282611 = ({ const Value t282612 = get(c2_116181, NM(76), SITE(189504)); if (t282612.none()) goto L282610; element(t282612, k_116184); }); L282610: t282611; }); !t282613.none() ? t282613 : Value((equal(k_116184, TX(4821)) ? 0.0 : 1.0)); }), v_116187)) {
(void)({ const Value t282614 = o_116183; ({ const Value t282615[] = {({ const Value t282616[] = {glue({name_116186, TX(67), ((equal(k_116184, TX(4821)) && !truthy(v_116187)) ? TX(3561) : add(Value(Jround((num(v_116187) * 100.0))), TX(5114)))}), listed({TX(3010), get(c2_116181, NM(80), SITE(189505)), k_116184, v_116187}), made(SHAPE(852), {(equal(k_116184, TX(4821)) ? (less(v_116187, Value(0.2), 1) ? TX(16270) : (truthy(v_116187) ? TX(16271) : TX(2))) : (less(v_116187, Value(1.1), 1) ? TX(16272) : TX(2)))})}; call(G.ch_6013, undefined, t282616, uint32_t(3)); })}; invoke(t282614, NM(2), SITE(189506), t282615, uint32_t(1)); }); });
}
}
}
}
}
return o_116183;
}
// function 176707
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116332 = c[0]; 
return ({ const Value t283303[] = {get(c3_116332, NM(532), SITE(190246))}; call(G.roadable_5843, undefined, t283303, uint32_t(1)); });
}
// function 176726
Value w20937(const Call& c) { (void)c;     Value x_116365 = c[0]; Value y_116366 = c[1]; 
return Value(({ Value t283413 = element(y_116366, 1.0); (num(t283413) - num(element(x_116365, 1.0))); }));
}
// function 176747
Value w20960(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0]; const Value j_116399 = c.fn->held_()[1];  const Value t283729 = c[0]; needObject(t283729); Value h4_116405 = get(t283729, NM(140), SITE(190637)); Value q2_116406 = get(t283729, NM(779), SITE(190638)); 
return ({ const Value t283730[] = {get(element(G.HANDS_5801, h4_116405), NM(91), SITE(190639)), listed({TX(1080), get(c2_116380, NM(80), SITE(190640)), j_116399, h4_116405}), made(SHAPE(859), {get(q2_116406, NM(758), SITE(190641)), get(q2_116406, NM(2188), SITE(190642)), Value(1.0), get(q2_116406, NM(442), SITE(190643)), (equal(h4_116405, TX(3155)) ? glue({get(q2_116406, NM(2188), SITE(190644)), TX(3223), (less(get(q2_116406, NM(2188), SITE(190645)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3039), ({ const Value t283731[] = {get(q2_116406, NM(1134), SITE(190646))}; call(G.oneIn_5984, undefined, t283731, uint32_t(1)); }), TX(16598)}) : glue({get(element(G.HANDS_5801, h4_116405), NM(49), SITE(190647)), (less(get(q2_116406, NM(2192), SITE(190648)), Value(1.0), 1) ? TX(16599) : TX(2))}))})}; call(G.ch_6013, undefined, t283730, uint32_t(3)); });
}
// LOW 178512
Value w21251(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_6109);
}
// function 179117
Value w21315(const Call& c) { (void)c;   const Value id_117183 = c.fn->held_()[0];  Value z_117188 = c[0]; 
return Value(equal(element(z_117188, 0.0), id_117183));
}
// function 179305
Value w21346(const Call& c) { (void)c;     Value c2_117274 = c[0]; 
return ({ const Value t286112 = c2_117274; ({ const Value t286113[] = {TX(4258), Value(function(w21347, "", 1, {c2_117274}, 2))}; invoke(t286112, NM(2445), SITE(193048), t286113, uint32_t(2)); }); });
}
// function 179341
Value w21361(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117302 = c.fn->held_()[0];  Value p_117303 = c[0]; 
Value d_117304 = ({ const Value t286163 = get(get(c2_117302, NM(103), SITE(193112)), NM(2458), SITE(193113)); truthy(t286163) ? t286163 : construct(global(NM(745), SITE(193114)), nullptr, uint32_t(0)); }); Value lit8_117305 = ({ const Value t286168 = ({ const Value t286167 = ({ const Value t286165 = get(get(c2_117302, NM(103), SITE(193115)), NM(4401), SITE(193116)); truthy(t286165) ? t286165 : Value(less(({ const Value t286164 = d_117304; invoke(t286164, NM(1389), SITE(193117), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t286167) ? t286167 : Value(less(({ const Value t286166 = d_117304; invoke(t286166, NM(1389), SITE(193118), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t286168) ? t286168 : Value((Jmod(num(get(c2_117302, NM(174), SITE(193119))), 40.0) < 26.0)); });
if (truthy(lit8_117305)) {
(void)({ const Value t286169 = p_117303; ({ const Value t286170[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t286169, NM(470), SITE(193120), t286170, uint32_t(6)); }); });
}
(void)({ const Value t286171 = p_117303; ({ const Value t286172[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2644), Value(0.0)}; invoke(t286171, NM(61), SITE(193121), t286172, uint32_t(6)); }); });
if (truthy(lit8_117305)) {
(void)({ const Value t286173 = p_117303; ({ const Value t286174[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_117302, NM(174), SITE(193122))) * 14.0))))), TX(16933), Value(0.0)}; invoke(t286173, NM(472), SITE(193123), t286174, uint32_t(6)); }); });
}
(void)({ const Value t286175 = p_117303; ({ const Value t286176[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_6116}; invoke(t286175, NM(171), SITE(193124), t286176, uint32_t(4)); }); });
(void)({ const Value t286177 = p_117303; ({ const Value t286178[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4569), Value(0.0)}; invoke(t286177, NM(171), SITE(193125), t286178, uint32_t(5)); }); });
double h4_117306 = ({ double t286181 = Jmod(num(({ const Value t286179 = d_117304; invoke(t286179, NM(1389), SITE(193126), nullptr, uint32_t(0)); })), 12.0); (t286181 + (num(({ const Value t286180 = d_117304; invoke(t286180, NM(1390), SITE(193127), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_117307 = (num(({ const Value t286182 = d_117304; invoke(t286182, NM(1390), SITE(193128), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t286183 = p_117303; ({ const Value t286184[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_117306 / 12.0) * num(G.TAU73_6099))) * 0.018))), Value((0.2 + (std::cos(((h4_117306 / 12.0) * num(G.TAU73_6099))) * 0.018)))})}), G.INK11_6103, Value(0.006)}; invoke(t286183, NM(117), SITE(193129), t286184, uint32_t(3)); }); });
(void)({ const Value t286185 = p_117303; ({ const Value t286186[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_117307 * num(G.TAU73_6099))) * 0.029))), Value((0.2 + (std::cos((m3_117307 * num(G.TAU73_6099))) * 0.029)))})}), G.INK11_6103, Value(0.004)}; invoke(t286185, NM(117), SITE(193130), t286186, uint32_t(3)); }); });
if (truthy(get(get(c2_117302, NM(103), SITE(193131)), NM(4402), SITE(193132)))) {
return undefined;
}
if (truthy(lit8_117305)) {
(void)({ const Value t286187 = p_117303; ({ const Value t286188[] = {Value(0.04), Value(0.0), Value(function(w21362, "", 1, {c2_117302}, 2))}; invoke(t286187, NM(638), SITE(193133), t286188, uint32_t(3)); }); });
} else {
{
(void)({ const Value t286189 = p_117303; ({ const Value t286190[] = {TX(16934), TX(12219), Value(0.0)}; invoke(t286189, NM(473), SITE(193134), t286190, uint32_t(3)); }); });
(void)({ const Value t286191 = p_117303; ({ const Value t286192[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16935), Value(0.0)}; invoke(t286191, NM(61), SITE(193135), t286192, uint32_t(6)); }); });
}
}
return undefined;
}
// at 179599
Value w21398(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117427 = c.fn->held_()[0]; const Value t0_117428 = c.fn->held_()[1]; const double x_117426 = num(c.fn->held_()[2]);  Value t_117429 = c[0]; 
return made(SHAPE(2946), {({ const Value t286407 = w_117427; ({ const Value t286408[] = {t_117429}; invoke(t286407, NM(81), SITE(193310), t286408, uint32_t(1)); }); }), (truthy(({ const Value t286409[] = {t_117429, add(t0_117428, Value(1.4)), add(t0_117428, Value(4.0))}; call(G.on5_6106, undefined, t286409, uint32_t(3)); })) ? listed({Value(function(w21399, "", 1, {Value(x_117426)}, 2))}) : Value(array()))});
}
// homeOf 179741
Value w21459(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_6203;
}
// plan 179767
Value w21480(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_8402;
}
// function 180884
Value w21570(const Call& c) { (void)c;   const Value f3_117748 = c.fn->held_()[0];  Value c2_117749 = c[0]; 
if (!truthy(get(get(c2_117749, NM(892), SITE(194016)), NM(143), SITE(194017)))) {
(void)({ const Value t287409[] = {c2_117749}; call(f3_117748, undefined, t287409, uint32_t(1)); });
}
return undefined;
}
// at 181144
Value w21620(const Call& c) { (void)c;   const Value g_117864 = c.fn->held_()[0]; const Value h4_117865 = c.fn->held_()[1]; const Value t1_117868 = c.fn->held_()[2];  Value t_117869 = c[0]; 
Value m3_117870 = ({ const Value t287720 = g_117864; ({ const Value t287721[] = {t_117869}; invoke(t287720, NM(81), SITE(194295), t287721, uint32_t(1)); }); });
return made(SHAPE(2962), {({ const Value t287722 = h4_117865; ({ const Value t287723[] = {t_117869}; invoke(t287722, NM(81), SITE(194296), t287723, uint32_t(1)); }); }), listed({m3_117870}), (truthy(({ const bool t287724 = less(t_117869, t1_117868, 3); !t287724 ? Value(t287724) : m3_117870; })) ? listed({Value(function(w21621, "", 1, {m3_117870}, 2))}) : Value(array()))});
}
// on7 181264
Value w21666(const Call& c) { (void)c;     Value t_117962 = c[0]; Value a2_117963 = c[1]; Value b_117964 = c[2]; 
return Value((less(t_117962, a2_117963, 3) && less(t_117962, b_117964, 0)));
}
// function 181419
Value w21679(const Call& c) { (void)c;   const Value day17_117992 = c.fn->held_()[0];  Value p3_118006 = c[0]; 
(void)({ const Value t288157 = p3_118006; ({ const Value t288158[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_117992, Value(0.5), 1) ? TX(17145) : TX(17146)), Value(0.0)}; invoke(t288157, NM(124), SITE(194560), t288158, uint32_t(3)); }); });
(void)({ const Value t288159 = p3_118006; ({ const Value t288160[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4419), Value(0.0)}; invoke(t288159, NM(61), SITE(194561), t288160, uint32_t(6)); }); });
return undefined;
}
// play 181789
Value w21744(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118202 = c.fn->held_()[0];  Value c2_118203 = c[0]; 
const Value t288699 = c2_118203; needObject(t288699); Value P15_118204 = get(t288699, NM(892), SITE(194878)); Value G23_118205 = get(t288699, NM(678), SITE(194879)); Value v_118206 = ({ const Value t288700[] = {d_118202}; call(G.kin4_6246, undefined, t288700, uint32_t(1)); }); Value who3_118207 = (truthy(v_118206) ? TX(3071) : TX(3052)); double a2_118208 = ({ Value t288701 = add(get(P15_118204, NM(61), SITE(194880)), Value(0.35)); Jmin(num(t288701), (num(get(P15_118204, NM(526), SITE(194881))) - 2.0)); }); Value y_118209 = ({ const Value t288702[] = {TX(3155), Value((a2_118208 + 0.9))}; construct(G.Way2_6083, t288702, uint32_t(2)); }); Value z_118210 = ({ const Value t288703[] = {who3_118207, add(get(P15_118204, NM(526), SITE(194882)), Value(0.5))}; construct(G.Way2_6083, t288703, uint32_t(2)); });
(void)({ const Value t288704 = y_118209; ({ const Value t288705[] = {Value((-1.0))}; invoke(t288704, NM(169), SITE(194883), t288705, uint32_t(1)); }); });
Value L5_118211 = (truthy(v_118206) ? listed({TX(4671), TX(4674), TX(4679)}) : listed({TX(4676)}));
(void)({ const Value t288716 = ({ const Value t288714 = ({ const Value t288712 = ({ const Value t288710 = ({ const Value t288708 = ({ const Value t288706 = z_118210; ({ const Value t288707[] = {Value((a2_118208 + 1.5)), Value(1.6)}; invoke(t288706, NM(1136), SITE(194884), t288707, uint32_t(2)); }); }); ({ const Value t288709[] = {Value((-1.0))}; invoke(t288708, NM(169), SITE(194885), t288709, uint32_t(1)); }); }); ({ const Value t288711[] = {TX(635), Value((truthy(v_118206) ? 3.4 : 4.2))}; invoke(t288710, NM(1140), SITE(194886), t288711, uint32_t(2)); }); }); ({ const Value t288713[] = {(truthy(v_118206) ? TX(1241) : TX(929)), Value(3.0)}; invoke(t288712, NM(1140), SITE(194887), t288713, uint32_t(2)); }); }); ({ const Value t288715[] = {TX(1265), Value(3.4)}; invoke(t288714, NM(1140), SITE(194888), t288715, uint32_t(2)); }); }); invoke(t288716, NM(101), SITE(194889), nullptr, uint32_t(0)); });
Value out10_118212 = ({ const Value t288717[] = {TX(3155), Value((a2_118208 + 0.45))}; construct(G.Way2_6083, t288717, uint32_t(2)); });
(void)({ const Value t288726 = ({ const Value t288724 = ({ const Value t288722 = ({ const Value t288720 = ({ const Value t288718 = out10_118212; ({ const Value t288719[] = {Value(1.0)}; invoke(t288718, NM(169), SITE(194890), t288719, uint32_t(1)); }); }); ({ const Value t288721[] = {TX(1213), Value(4.4)}; invoke(t288720, NM(1140), SITE(194891), t288721, uint32_t(2)); }); }); ({ const Value t288723[] = {TX(1446), Value(3.0)}; invoke(t288722, NM(1140), SITE(194892), t288723, uint32_t(2)); }); }); ({ const Value t288725[] = {TX(1400), Value(5.0)}; invoke(t288724, NM(1140), SITE(194893), t288725, uint32_t(2)); }); }); invoke(t288726, NM(101), SITE(194894), nullptr, uint32_t(0)); });
double len3_118213 = (truthy(v_118206) ? 11.6 : 7.2);
return made(SHAPE(1078), {Value(len3_118213), Value(function(w21745, "view", 1, {Value(a2_118208)}, 2)), ({ const Value t288727 = L5_118211; ({ const Value t288728[] = {Value(function(w21746, "", 2, {who3_118207}, 2))}; invoke(t288727, NM(16), SITE(194895), t288728, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value(len3_118213)})}), Value(function(w21747, "at", 1, {out10_118212, z_118210}, 2))});
}
// function 183259
Value w21829(const Call& c) { (void)c;   const Value who3_118421 = c.fn->held_()[0]; const Value when2_118422 = c.fn->held_()[1];  Value l_118423 = c[0]; 
return Value((equal(element(l_118423, 1.0), who3_118421) && equal(element(l_118423, 2.0), when2_118422)));
}
// function 183417
Value w21874(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118533 = c[0]; 
const Value t289279 = c2_118533; needObject(t289279); Value P15_118534 = get(t289279, NM(892), SITE(195288)); double x_118535 = (num(get(get(get(P15_118534, NM(81), SITE(195289)), NM(626), SITE(195290)), NM(7), SITE(195291))) - 0.3); Value w_118536 = ({ const Value t289280[] = {TX(3159), get(P15_118534, NM(690), SITE(195292)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289280, uint32_t(3)); }); Value h4_118537 = ({ const Value t289281[] = {TX(3159), get(P15_118534, NM(690), SITE(195293))}; construct(G.Way2_6083, t289281, uint32_t(2)); });
(void)({ const Value t289294 = ({ const Value t289292 = ({ const Value t289290 = ({ const Value t289288 = ({ const Value t289286 = ({ const Value t289284 = ({ const Value t289282 = w_118536; ({ const Value t289283[] = {Value(x_118535)}; invoke(t289282, NM(1136), SITE(195294), t289283, uint32_t(1)); }); }); ({ const Value t289285[] = {Value(1.0)}; invoke(t289284, NM(169), SITE(195295), t289285, uint32_t(1)); }); }); ({ const Value t289287[] = {TX(1213), Value(1.4)}; invoke(t289286, NM(1140), SITE(195296), t289287, uint32_t(2)); }); }); ({ const Value t289289[] = {TX(286), Value(1.6), made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t289288, NM(1140), SITE(195297), t289289, uint32_t(3)); }); }); ({ const Value t289291[] = {TX(1213), Value(2.0)}; invoke(t289290, NM(1140), SITE(195298), t289291, uint32_t(2)); }); }); ({ const Value t289293[] = {get(P15_118534, NM(690), SITE(195299))}; invoke(t289292, NM(1136), SITE(195300), t289293, uint32_t(1)); }); }); invoke(t289294, NM(101), SITE(195301), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118536, NM(174), SITE(195302)), listed({listed({Value((((x_118535 - num(get(P15_118534, NM(690), SITE(195303)))) / 1.15) + 3.4)), TX(3159), TX(17264)})}), Value(array()), Value(function(w21875, "at", 1, {w_118536, Value(x_118535), P15_118534}, 2))});
}
// at 183434
Value w21881(const Call& c) { (void)c;   const Value h4_118551 = c.fn->held_()[0]; const Value a2_118550 = c.fn->held_()[1]; const Value P15_118549 = c.fn->held_()[2];  Value t_118554 = c[0]; 
return made(SHAPE(2952), {({ const Value t289337 = h4_118551; ({ const Value t289338[] = {t_118554}; invoke(t289337, NM(81), SITE(195342), t289338, uint32_t(1)); }); }), listed({Value(function(w21882, "", 1, {t_118554, a2_118550, P15_118549}, 2))})});
}
// function 183509
Value w21900(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118615 = c[0]; 
const Value t289500 = c2_118615; needObject(t289500); Value P15_118616 = get(t289500, NM(892), SITE(195469)); Value w_118617 = ({ const Value t289501[] = {TX(3161), get(P15_118616, NM(690), SITE(195470))}; construct(G.Way2_6083, t289501, uint32_t(2)); });
(void)({ const Value t289510 = ({ const Value t289508 = ({ const Value t289506 = ({ const Value t289504 = ({ const Value t289502 = w_118617; ({ const Value t289503[] = {Value((-1.0))}; invoke(t289502, NM(169), SITE(195471), t289503, uint32_t(1)); }); }); ({ const Value t289505[] = {TX(509), Value(3.0)}; invoke(t289504, NM(1140), SITE(195472), t289505, uint32_t(2)); }); }); ({ const Value t289507[] = {TX(509), Value(1.2), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.5)})})}; invoke(t289506, NM(1140), SITE(195473), t289507, uint32_t(3)); }); }); ({ const Value t289509[] = {TX(1213), Value(2.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.4)})})}; invoke(t289508, NM(1140), SITE(195474), t289509, uint32_t(3)); }); }); invoke(t289510, NM(101), SITE(195475), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {Value(10.0), listed({listed({Value(4.4), TX(3161), TX(17274)})}), Value(array()), Value(function(w21901, "at", 1, {P15_118616, w_118617}, 0))});
}
// function 183551
Value w21915(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118656 = c[0]; 
const Value t289628 = c2_118656; needObject(t289628); Value P15_118657 = get(t289628, NM(892), SITE(195561)); Value g_118658 = ({ const Value t289629[] = {get(c2_118656, NM(1128), SITE(195562)), Value((num(get(P15_118657, NM(12), SITE(195563))) - 0.5))}; construct(G.Way2_6083, t289629, uint32_t(2)); }); Value h4_118659 = ({ const Value t289630[] = {TX(3161), get(P15_118657, NM(690), SITE(195564))}; construct(G.Way2_6083, t289630, uint32_t(2)); }); Value a2_118660 = get(P15_118657, NM(4425), SITE(195565));
(void)({ const Value t289633 = ({ const Value t289631 = g_118658; ({ const Value t289632[] = {a2_118660, Value(1.35)}; invoke(t289631, NM(1136), SITE(195566), t289632, uint32_t(2)); }); }); ({ const Value t289634[] = {Value(1.0)}; invoke(t289633, NM(169), SITE(195567), t289634, uint32_t(1)); }); });
Value t0_118661 = get(g_118658, NM(174), SITE(195568));
(void)({ const Value t289643 = ({ const Value t289641 = ({ const Value t289639 = ({ const Value t289637 = ({ const Value t289635 = g_118658; ({ const Value t289636[] = {TX(635), Value(3.0)}; invoke(t289635, NM(1140), SITE(195569), t289636, uint32_t(2)); }); }); ({ const Value t289638[] = {TX(1386), Value(0.8)}; invoke(t289637, NM(1140), SITE(195570), t289638, uint32_t(2)); }); }); ({ const Value t289640[] = {TX(1199), Value(3.0)}; invoke(t289639, NM(1140), SITE(195571), t289640, uint32_t(2)); }); }); ({ const Value t289642[] = {Value((num(get(P15_118657, NM(12), SITE(195572))) - 0.5)), Value(1.35)}; invoke(t289641, NM(1136), SITE(195573), t289642, uint32_t(2)); }); }); ({ const Value t289644[] = {Value(1.0)}; invoke(t289643, NM(101), SITE(195574), t289644, uint32_t(1)); }); });
(void)({ const Value t289653 = ({ const Value t289651 = ({ const Value t289649 = ({ const Value t289647 = ({ const Value t289645 = h4_118659; ({ const Value t289646[] = {Value((num(t0_118661) - 0.3))}; invoke(t289645, NM(1151), SITE(195575), t289646, uint32_t(1)); }); }); ({ const Value t289648[] = {Value((-1.0))}; invoke(t289647, NM(169), SITE(195576), t289648, uint32_t(1)); }); }); ({ const Value t289650[] = {TX(1400), Value(3.0)}; invoke(t289649, NM(1140), SITE(195577), t289650, uint32_t(2)); }); }); ({ const Value t289652[] = {TX(1380), Value(4.2), made(SHAPE(185), {TX(4621), TX(881)})}; invoke(t289651, NM(1140), SITE(195578), t289652, uint32_t(3)); }); }); invoke(t289653, NM(101), SITE(195579), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t289654[] = {g_118658, h4_118659}; call(G.long2_6330, undefined, t289654, uint32_t(2)); }), listed({listed({add(t0_118661, Value(0.2)), TX(3637), TX(17261)}), listed({add(t0_118661, Value(3.2)), TX(3161), TX(17286)})}), Value(array()), Value(function(w21916, "at", 1, {h4_118659, g_118658}, 2))});
}
// load 183787
static Sleeper g21972(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_118769 = c[0]; Value place9_118770 = c[1]; 
if (truthy(({ const Value t289864 = ctx_118769; !truthy(t289864) ? t289864 : Value(!equal(ctx_118769, get(self, NM(2220), SITE(195762)))); }))) {
{
(void)({ const Value t289865 = self; invoke(t289865, NM(1159), SITE(195763), nullptr, uint32_t(0)); });
(void)({ const Value t289866 = ctx_118769; set(self, NM(2220), t289866, SITE(195764)); t289866; });
(void)({ const Value t289867 = Value(object()); set(self, NM(1719), t289867, SITE(195765)); t289867; });
(void)({ const Value t289868 = null; set(self, NM(143), t289868, SITE(195766)); t289868; });
}
}
if ((({ Value t289870 = get(self, NM(1691), SITE(195767)); less(t289870, ({ const Value t289869 = global(NM(745), SITE(195768)); invoke(t289869, NM(219), SITE(195769), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(677), SITE(195770))))) {
co_return Value(false);
}
(void)({ const Value t289872 = add(({ const Value t289871 = get(self, NM(2977), SITE(195771)); truthy(t289871) ? t289871 : Value(0.0); }), Value(1.0)); set(self, NM(2977), t289872, SITE(195772)); t289872; });
{ Finally fin_289873([&] {
({ const Value t289874 = self; const Value t289876 = get(t289874, NM(2977), SITE(195773)); const double t289877 = (num(t289876) - 1.0); set(t289874, NM(2977), Value(t289877), SITE(195774)); t289877; });
});
bool t289880 = false; Value t289879; try {
(void)({ const Value t289882 = self; Value t289881 = get(t289882, NM(100), SITE(195775)); if (!truthy(t289881)) { t289881 = ({ const Value t289885 = ({ const Value t289883[] = {({ const Value t289884[] = {get(self, NM(4172), SITE(195778)), get(self, NM(456), SITE(195779))}; construct(global(NM(3575), SITE(195780)), t289884, uint32_t(2)); })}; call(global(NM(1329), SITE(195777)), undefined, t289883, uint32_t(1)); }); ({ const Value t289886[] = {Value(function(w21973, "", 1, {}, 2))}; invoke(t289885, NM(1340), SITE(195781), t289886, uint32_t(1)); }); }); set(t289882, NM(100), t289881, SITE(195776)); } t289881; });
Value d_118771 = ({ const Value t289887 = (co_await Wait{get(self, NM(100), SITE(195782))}); set(self, NM(16), t289887, SITE(195783)); t289887; }); Value want_118772 = (truthy(({ const Value t289890 = global(NM(122), SITE(195784)); ({ const Value t289891[] = {place9_118770}; invoke(t289890, NM(773), SITE(195785), t289891, uint32_t(1)); }); })) ? place9_118770 : ({ const Value t289889 = place9_118770; !truthy(t289889) ? t289889 : ({ const Value t289888 = element(G.HERE2_6341, place9_118770); truthy(t289888) ? t289888 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t289892 = global(NM(3257), SITE(195786)); ({ const Value t289893[] = {({ const Value t289894 = get(d_118771, NM(815), SITE(195787)); ({ const Value t289895[] = {Value(function(w21974, "", 2, {want_118772, d_118771, self}, 2))}; invoke(t289894, NM(16), SITE(195788), t289895, uint32_t(1)); }); })}; invoke(t289892, NM(292), SITE(195789), t289893, uint32_t(1)); }); })});
Value p_118773 = get(self, NM(1771), SITE(195790));
(void)({ const Value t289896 = null; set(self, NM(1771), t289896, SITE(195791)); t289896; });
if (truthy(({ const Value t289899 = p_118773; !truthy(t289899) ? t289899 : Value(({ Value t289898 = get(p_118773, NM(1151), SITE(195792)); less(t289898, ({ const Value t289897 = global(NM(745), SITE(195793)); invoke(t289897, NM(219), SITE(195794), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t289900 = self; ({ const Value t289901[] = {get(p_118773, NM(80), SITE(195795)), ({ Obj* t289902 = object(2); copyInto(t289902, get(p_118773, NM(171), SITE(195796))); t289902->put(NM(859), Value(Jmax(0.0, (({ Value t289904 = get(p_118773, NM(81), SITE(195797)); (num(t289904) - num(({ const Value t289903 = global(NM(745), SITE(195798)); invoke(t289903, NM(219), SITE(195799), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t289902}; })}; invoke(t289900, NM(1182), SITE(195800), t289901, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t289878) { t289880 = true; t289879 = t289878.v; } if (t289880) { Value e_118777 = t289879;
(void)({ const Value t289905 = (truthy(get(self, NM(16), SITE(195802))) ? get(self, NM(100), SITE(195801)) : null); set(self, NM(100), t289905, SITE(195803)); t289905; });
for (Keys t289906(get(self, NM(1141), SITE(195804))); t289906.next();) { Value k_118778 = t289906.now();
if (!truthy(element(get(self, NM(4430), SITE(195805)), k_118778))) {
(void)eraseAt(get(self, NM(1141), SITE(195806)), k_118778);
}
}
(void)({ const Value t289908 = add(({ const Value t289907 = global(NM(745), SITE(195807)); invoke(t289907, NM(219), SITE(195808), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1691), t289908, SITE(195809)); t289908; });
(void)({ const Value t289909 = global(NM(2510), SITE(195810)); ({ const Value t289910[] = {TX(17293), get(self, NM(4172), SITE(195811)), e_118777}; invoke(t289909, NM(32), SITE(195812), t289910, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w21972(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21972(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// save 185051
Value w22149(const Call& c) { (void)c;   const Value app_119316 = c.fn->held_()[0];  Value m3_119319 = c[0]; 
return ({ const Value t291876 = get(app_119316, NM(1645), SITE(197730)); ({ const Value t291877[] = {TX(1593), m3_119319}; invoke(t291876, NM(76), SITE(197731), t291877, uint32_t(2)); }); });
}
// frame 185827
Value w22283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t292623 = listOf(c[0]); Value m3_119643 = element(t292623, 0.0); Value y_119644 = element(t292623, 1.0); Value z_119645 = element(t292623, 2.0); 
Value V5_119646 = get(self, NM(806), SITE(198392)); Value X_119647 = ({ const Value t292624 = V5_119646; ({ const Value t292625[] = {m3_119643}; invoke(t292624, NM(481), SITE(198393), t292625, uint32_t(1)); }); }); double Y_119648 = ({ Value t292626 = get(V5_119646, NM(8), SITE(198394)); (num(t292626) - (num(y_119644) * num(get(V5_119646, NM(152), SITE(198395))))); });
(void)(z_119645 = Value(({ Value t292628 = z_119645; Jmin(num(t292628), (({ Value t292627 = get(V5_119646, NM(4), SITE(198396)); (num(t292627) / num(get(V5_119646, NM(152), SITE(198397)))); }) / 0.7)); })));
return made(SHAPE(3019), {z_119645, ({ const Value t292629[] = {X_119647, Value(({ double t292630 = (num(get(V5_119646, NM(4), SITE(198398))) / 2.0); (t292630 / num(z_119645)); })), Value(({ Value t292632 = get(V5_119646, NM(4), SITE(198399)); (num(t292632) - ({ double t292631 = (num(get(V5_119646, NM(4), SITE(198400))) / 2.0); (t292631 / num(z_119645)); })); }))}; call(G.clamp59_6430, undefined, t292629, uint32_t(3)); }), ({ const Value t292633[] = {Value(Y_119648), Value(({ double t292634 = (num(get(V5_119646, NM(140), SITE(198401))) / 2.0); (t292634 / num(z_119645)); })), Value(({ Value t292636 = get(V5_119646, NM(140), SITE(198402)); (num(t292636) - ({ double t292635 = (num(get(V5_119646, NM(140), SITE(198403))) / 2.0); (t292635 / num(z_119645)); })); }))}; call(G.clamp59_6430, undefined, t292633, uint32_t(3)); })});
}
// out10 186325
Value f22353(Value b_119936, double n3_119937, double big4_119938, Value col_119939, double al_119940, Value life_119941, Value t_119919, Value ex_119923, Value p_119916) { Globals& G = *now_; 
double a2_119942 = (num(t_119919) - num(b_119936));
if (((a2_119942 <= 0.0) || less(Value(a2_119942), life_119941, 1))) {
return undefined;
}
double q2_119943 = (a2_119942 / num(life_119941)); double s2_119944 = (1.0 - std::exp(((-a2_119942) * 1.9))); double X_119945 = (({ double t293359 = (num(get(ex_119923, NM(7), SITE(198797))) - 0.05); (t293359 - (((big4_119938 * 1.15) * s2_119944) * (0.7 + (0.5 * num(({ const Value t293358[] = {Value(9.0), Value(n3_119937)}; call(G.hash_268, undefined, t293358, uint32_t(2)); })))))); }) - (0.1 * a2_119942)); Value Y_119946 = add(({ Value t293361 = get(ex_119923, NM(8), SITE(198798)); add(t293361, Value(((0.16 + (0.3 * num(({ const Value t293360[] = {Value(8.0), Value(n3_119937)}; call(G.hash_268, undefined, t293360, uint32_t(2)); })))) * a2_119942))); }), Value((0.05 * std::sin(((a2_119942 * 2.0) + n3_119937))))); double g_119947 = f22352(X_119945, Y_119946);
(void)({ const Value t293362[] = {p_119916, Value(X_119945), Value(Jmax(num(Y_119946), 0.05)), Value(((0.05 + ((big4_119938 * 0.5) * std::sqrt(q2_119943))) * (0.7 + (0.5 * num(({ const Value t293363[] = {Value(7.0), Value(n3_119937)}; call(G.hash_268, undefined, t293363, uint32_t(2)); })))))), ({ const Value t293364 = col_119939; ({ const Value t293365[] = {Value(function(w22354, "", 1, {Value(g_119947)}, 2))}; invoke(t293364, NM(16), SITE(198799), t293365, uint32_t(1)); }); }), Value(((al_119940 * Jmin(1.0, (a2_119942 * 9.0))) * Jpow((1.0 - q2_119943), 1.1))), Value(n3_119937)}; call(G.smoke4_6452, undefined, t293362, uint32_t(7)); });
return undefined;
}
// tone3 186443
Value f22379(Value q2_120039, Value G23_120025) { 
return glue({TX(470), ({ const Value t293594 = q2_120039; ({ const Value t293595[] = {Value(function(w22380, "", 2, {G23_120025}, 2))}; invoke(t293594, NM(16), SITE(198937), t293595, uint32_t(1)); }); }), TX(22)});
}
// wheel6 186488
Value f22386(Value a2_120064, Value two11_120065, Value p_120058, Value roll6_120061) { Globals& G = *now_; 
(void)({ const Value t293688 = p_120058; ({ const Value t293689[] = {a2_120064, get(G.TRUCK2_6486, NM(61), SITE(199005)), get(G.TRUCK2_6486, NM(61), SITE(199006)), TX(17572)}; invoke(t293688, NM(171), SITE(199007), t293689, uint32_t(4)); }); });
(void)({ const Value t293690 = p_120058; ({ const Value t293691[] = {a2_120064, get(G.TRUCK2_6486, NM(61), SITE(199008)), Value(0.26), TX(17573)}; invoke(t293690, NM(171), SITE(199009), t293691, uint32_t(4)); }); });
(void)({ const Value t293692 = p_120058; ({ const Value t293693[] = {a2_120064, get(G.TRUCK2_6486, NM(61), SITE(199010)), Value((truthy(two11_120065) ? 0.17 : 0.21)), (truthy(two11_120065) ? TX(5883) : TX(4783))}; invoke(t293692, NM(171), SITE(199011), t293693, uint32_t(4)); }); });
(void)({ const Value t293694 = p_120058; ({ const Value t293695[] = {a2_120064, get(G.TRUCK2_6486, NM(61), SITE(199012)), Value(0.06), TX(1843)}; invoke(t293694, NM(171), SITE(199013), t293695, uint32_t(4)); }); });
{ double i_120066 = 0.0;
for (; (i_120066 < 6.0); (i_120066 = (i_120066 + 1.0))) {
{
double e_120067 = (({ double t293697 = (i_120066 / 6.0); (t293697 * num(G.TAU83_6437)); }) - num(roll6_120061));
(void)({ const Value t293698 = p_120058; ({ const Value t293699[] = {add(a2_120064, Value((std::cos(e_120067) * 0.215))), add(get(G.TRUCK2_6486, NM(61), SITE(199014)), Value((std::sin(e_120067) * 0.215))), Value(0.018), TX(17460), Value(0.0)}; invoke(t293698, NM(171), SITE(199015), t293699, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 186761
Value w22420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t294022 = Value(object()); set(self, NM(4464), t294022, SITE(199219)); t294022; });
return undefined;
}
// st5 187617
Value w22523(const Call& c) { Globals& G = *now_; (void)c;     Value t_120690 = c[0]; Value a2_120691 = c[1]; Value b_120692 = c[2]; 
return ({ const Value t295353[] = {Value(({ double t295354 = (num(t_120690) - num(a2_120691)); (t295354 / (num(b_120692) - num(a2_120691))); }))}; call(G.ease30_6523, undefined, t295353, uint32_t(1)); });
}
// function 187791
Value w22545(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_120732 = c.fn->held_()[0];   
return Value((num(till2_120732) - num(get(self, NM(174), SITE(200508)))));
}
// function 188540
Value w22649(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_121202 = c.fn->held_()[0];  Value p2_121204 = c[0]; 
(void)({ const Value t296569 = p2_121204; ({ const Value t296570[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17840), G.INK21_6567, Value(0.03)}; invoke(t296569, NM(61), SITE(201228), t296570, uint32_t(7)); }); });
(void)({ const Value t296571 = p2_121204; ({ const Value t296572[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t296573 = p2_121204; ({ const Value t296574[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5809)}), listed({Value(0.3), TX(17841)}), listed({Value(1.0), TX(17842)})}; invoke(t296573, NM(127), SITE(201229), t296574, uint32_t(7)); }); }), G.INK21_6567, Value(0.03)}; invoke(t296571, NM(61), SITE(201230), t296572, uint32_t(7)); }); });
(void)({ const Value t296575 = p2_121204; ({ const Value t296576[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17435)}; invoke(t296575, NM(61), SITE(201231), t296576, uint32_t(5)); }); });
(void)({ const Value t296577 = p2_121204; ({ const Value t296578[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17843), G.INK21_6567, Value(0.02)}; invoke(t296577, NM(61), SITE(201232), t296578, uint32_t(7)); }); });
for (Walk t296579(listed({listed({Value(1.3), TX(17844)}), listed({Value(1.12), TX(17845)})})); t296579.next();) { const Value t296580 = listOf(t296579.now()); Value y2_121205 = element(t296580, 0.0); Value s2_121206 = element(t296580, 1.0);
{
(void)({ const Value t296581 = p2_121204; ({ const Value t296582[] = {Value((-0.22)), y2_121205, Value(0.44), Value(0.13), TX(17846), Value(0.0)}; invoke(t296581, NM(61), SITE(201233), t296582, uint32_t(6)); }); });
(void)({ const Value t296583 = p2_121204; ({ const Value t296584[] = {s2_121206, Value(0.18), add(y2_121205, Value(0.025)), Value(0.1), TX(17847), TX(9), Value(600.0)}; invoke(t296583, NM(174), SITE(201234), t296584, uint32_t(7)); }); });
}
}
for (Walk t296585(listed({listed({Value((-0.16)), TX(17848)}), listed({Value(0.02), TX(4786)}), listed({Value(0.2), TX(17435)})})); t296585.next();) { const Value t296586 = listOf(t296585.now()); Value b_121207 = element(t296586, 0.0); Value c2_121208 = element(t296586, 1.0);
{
(void)({ const Value t296587 = p2_121204; ({ const Value t296588[] = {Value((num(b_121207) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_121208, G.INK21_6567, Value(0.02)}; invoke(t296587, NM(61), SITE(201235), t296588, uint32_t(7)); }); });
(void)({ const Value t296589 = p2_121204; ({ const Value t296590[] = {listed({listed({b_121207, Value(0.68)}), listed({add(b_121207, Value(0.03)), Value(0.44)}), listed({add(b_121207, Value(0.12)), Value(0.4)})}), TX(5539), Value(0.022)}; invoke(t296589, NM(496), SITE(201236), t296590, uint32_t(3)); }); });
}
}
(void)({ const Value t296591 = p2_121204; ({ const Value t296592[] = {Value(0.0), Value(1.84), Value(0.16), TX(17849), G.INK21_6567}; invoke(t296591, NM(171), SITE(201237), t296592, uint32_t(5)); }); });
(void)({ const Value t296593 = p2_121204; ({ const Value t296594[] = {Value(toStr(n3_121202)), Value(0.0), Value(1.76), Value(0.2), TX(17435)}; invoke(t296593, NM(174), SITE(201238), t296594, uint32_t(5)); }); });
return undefined;
}
// back 188955
Value w22706(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121386 = c.fn->held_()[0];  Value p_121387 = c[0]; Value w_121388 = c[1]; Value h4_121389 = c[2]; 
return ({ const Value t297120[] = {p_121387, w_121388, h4_121389, made(SHAPE(3103), {listed({listed({Value((equal(get(q2_121386, NM(391), SITE(201451)), TX(2751)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_6593, undefined, t297120, uint32_t(4)); });
}
// live 189354
Value w22770(const Call& c) { Globals& G = *now_; (void)c;     Value p_121567 = c[0]; Value t_121568 = c[1]; 
(void)({ const Value t297578 = p_121567; ({ const Value t297579[] = {Value(0.55), Value(0.02), Value(function(w22771, "", 1, {}, 2))}; invoke(t297578, NM(638), SITE(201642), t297579, uint32_t(3)); }); });
Value u_121569 = ({ const Value t297580[] = {t_121568, Value(3.9), Value(4.9)}; call(G.st5_6524, undefined, t297580, uint32_t(3)); }); double x_121570 = 3.35;
(void)({ const Value t297581 = p_121567; ({ const Value t297582[] = {Value(x_121570), Value(0.02), Value(function(w22772, "", 1, {u_121569}, 2))}; invoke(t297581, NM(638), SITE(201643), t297582, uint32_t(3)); }); });
(void)({ const Value t297583[] = {p_121567, t_121568, TX(17993), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_121568, Value(1.5), 0) ? made(SHAPE(1574), {Value((-1.0)), TX(1400)}) : made(SHAPE(3116), {Value((-1.0)), made(SHAPE(1720), {listed({({ const Value t297584[] = {Value(0.3), Value(0.2), u_121569}; call(G.mix37_6569, undefined, t297584, uint32_t(3)); }), ({ Value t297586 = ({ const Value t297585[] = {Value((-0.5)), Value((-0.56)), u_121569}; call(G.mix37_6569, undefined, t297585, uint32_t(3)); }); add(t297586, Value((less(t_121568, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t297587[] = {Value(0.3), Value((-0.02)), u_121569}; call(G.mix37_6569, undefined, t297587, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_6578, undefined, t297583, uint32_t(5)); });
return undefined;
}
// function 189806
Value w22849(const Call& c) { (void)c;     const Value t298219 = listOf(c[0]); Value t_121757 = element(t298219, 0.0); Value n3_121758 = element(t298219, 1.0); Value v_121759 = element(t298219, 2.0); Value s2_121760 = element(t298219, 3.0); Value b_121761 = element(t298219, 4.0); Value till2_121762 = element(t298219, 5.0); 
return listed({t_121757, n3_121758, Value((num(v_121759) - 3.0)), s2_121760, b_121761, till2_121762});
}
// function 190740
Value w22975(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122194 = c[0]; 
(void)({ const Value t299262 = p3_122194; ({ const Value t299263[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4382), G.INK22_6622, Value(0.01)}; invoke(t299262, NM(61), SITE(202451), t299263, uint32_t(7)); }); });
(void)({ const Value t299264 = p3_122194; ({ const Value t299265[] = {TX(18212), Value(0.17), Value(0.05), Value(0.09), TX(18213)}; invoke(t299264, NM(174), SITE(202452), t299265, uint32_t(5)); }); });
return undefined;
}
// live 190823
Value w22992(const Call& c) { (void)c;     Value p_122224 = c[0]; Value t_122225 = c[1]; Value q2_122226 = c[2]; 
(void)({ const Value t299361 = q2_122226; ({ const Value t299362[] = {p_122224, t_122225, TX(3052), Value(1.75), made(SHAPE(636), {TX(637)})}; invoke(t299361, NM(2205), SITE(202490), t299362, uint32_t(5)); }); });
(void)({ const Value t299363 = q2_122226; ({ const Value t299364[] = {p_122224, t_122225, TX(3161), Value(3.35), made(SHAPE(1574), {Value((-1.0)), TX(1400)})}; invoke(t299363, NM(2205), SITE(202491), t299364, uint32_t(5)); }); });
return undefined;
}
// launch 191185
Value w23055(const Call& c) { (void)c;      
return f6798(1.0);
}
// function 191489
Value w23094(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122491 = c.fn->held_()[0]; const Value r4_122493 = c.fn->held_()[1]; const Value b_122492 = c.fn->held_()[2];  Value __122495 = c[0]; Value i_122496 = c[1]; 
return listed({add(a2_122491, Value((num(r4_122493) * num(({ const Value t300191[] = {Value(({ double t300192 = ((num(i_122496) * num(G.TAU88_6621)) / 6.0); (t300192 + (num(a2_122491) * 9.0)); }))}; call(G.cos11_6626, undefined, t300191, uint32_t(1)); }))))), add(b_122492, Value((num(r4_122493) * num(({ const Value t300193[] = {Value(({ double t300194 = ((num(i_122496) * num(G.TAU88_6621)) / 6.0); (t300194 + (num(a2_122491) * 9.0)); }))}; call(G.sin12_6625, undefined, t300193, uint32_t(1)); })))))});
}
// live 191557
Value w23117(const Call& c) { Globals& G = *now_; (void)c;     Value p_122562 = c[0]; Value t_122563 = c[1]; Value q3_122564 = c[2]; 
Value gone2_122565 = (equal(get(q3_122564, NM(1137), SITE(202904)), TX(2681)) ? ({ const Value t300304[] = {({ const Value t300305[] = {q3_122564, t_122563}; call(G.now4_6672, undefined, t300305, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st5_6524, undefined, t300304, uint32_t(3)); }) : Value(0.0));
(void)({ double t300309 = (0.98 + (0.3 * num(gone2_122565))); Value t300310 = ({ const Value t300306[] = {q3_122564, Value(1.35)}; call(G.pit2_6670, undefined, t300306, uint32_t(2)); }); f6778(p_122562, TX(2652), t300309, t300310, 1.35, made(SHAPE(3188), {t_122563, (truthy(gone2_122565) ? TX(4998) : TX(1400)), Value((less(gone2_122565, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_122565) ? TX(3003) : TX(2)), Value((truthy(gone2_122565) ? 0.0 : (-0.6))), ({ const Value t300307 = q3_122564; ({ const Value t300308[] = {TX(2652), t_122563}; invoke(t300307, NM(2515), SITE(202905), t300308, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t300311[] = {p_122562, Value(1.7), get(q3_122564, NM(552), SITE(202906))}; call(G.link_6679, undefined, t300311, uint32_t(3)); });
(void)({ const Value t300312 = p_122562; ({ const Value t300313[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_122564, NM(552), SITE(202907))})}), TX(4471), Value(0.045)}; invoke(t300312, NM(496), SITE(202908), t300313, uint32_t(3)); }); });
(void)({ double t300314 = (num(get(q3_122564, NM(552), SITE(202909))) * 0.46); f6786(p_122562, TX(4985), Value(0.235), Value(t300314), Value(0.12), 1.1, get(G.CUFF_6675, NM(2311), SITE(202910))); });
return undefined;
}
// function 191612
Value w23130(const Call& c) { Globals& G = *now_; (void)c;     Value p_122600 = c[0]; Value w_122601 = c[1]; Value h4_122602 = c[2]; 
(void)({ const Value t300401[] = {p_122600, w_122601, h4_122602, TX(18471)}; call(G.boards11_6678, undefined, t300401, uint32_t(4)); });
(void)({ const Value t300402 = p_122600; ({ const Value t300403[] = {Value(0.23), Value((num(h4_122602) / 2.0)), Value(function(w23131, "", 1, {}, 2)), Value((-0.03))}; invoke(t300402, NM(638), SITE(202948), t300403, uint32_t(4)); }); });
return undefined;
}
// function 193066
Value w23400(const Call& c) { Globals& G = *now_; (void)c;   const Value land3_123481 = c.fn->held_()[0];  Value p2_123485 = c[0]; 
return ({ const Value t302744 = ({ const Value t302743 = element(G.CUP2_6744, land3_123481); truthy(t302743) ? t302743 : get(G.CUP2_6744, NM(816), SITE(204557)); }); ({ const Value t302745[] = {p2_123485}; call(t302744, undefined, t302745, uint32_t(1)); }); });
}
// live 193300
Value w23457(const Call& c) { Globals& G = *now_; (void)c;   const double W9_123648 = num(c.fn->held_()[0]); const double b0_123651 = num(c.fn->held_()[1]); const double bed3_123647 = num(c.fn->held_()[2]); const double X_123652 = num(c.fn->held_()[3]); const Value q2_123645 = c.fn->held_()[4]; const Value l_123646 = c.fn->held_()[5]; const Value pull2_123650 = c.fn->held_()[6];  Value p_123653 = c[0]; Value t_123654 = c[1]; 
double s2_123655 = (num(t_123654) * 5.4);
{ double a2_123658 = ((2.0 - Jmod(s2_123655, 4.2)) - 4.2);
for (; (a2_123658 < (W9_123648 + 2.0)); (void)(a2_123658 = (a2_123658 + 4.2))) {
{
(void)({ const Value t303045 = p_123653; ({ const Value t303046[] = {Value(a2_123658), Value(G.FAR16_6711), Value(0.07), Value(0.62), TX(18854), Value(0.0)}; invoke(t303045, NM(61), SITE(204678), t303046, uint32_t(6)); }); });
(void)({ const Value t303047 = p_123653; ({ const Value t303048[] = {Value(a2_123658), Value((G.FAR16_6711 + 0.42)), Value(0.07), Value(0.1), TX(18785), Value(0.0)}; invoke(t303047, NM(61), SITE(204679), t303048, uint32_t(6)); }); });
}
} }

(void)({ const Value t303049 = p_123653; ({ const Value t303050[] = {Value((b0_123651 + (bed3_123647 / 2.0))), Value((bed3_123647 * 0.56)), Value(0.5), Value(0.07)}; invoke(t303049, NM(239), SITE(204680), t303050, uint32_t(4)); }); });

(void)({ const Value t303051 = p_123653; ({ const Value t303052[] = {Value(b0_123651), Value((0.5 + f23458(0.0, MISSING, t_123654))), Value(bed3_123647), Value(0.13), TX(1843), G.INK23_6705, Value(0.014)}; invoke(t303051, NM(61), SITE(204681), t303052, uint32_t(7)); }); });
(void)({ const Value t303053 = p_123653; ({ const Value t303054[] = {Value(b0_123651), Value((0.55 + f23458(0.0, MISSING, t_123654))), Value(0.07), Value(0.1), TX(6105), Value(0.0)}; invoke(t303053, NM(61), SITE(204682), t303054, uint32_t(6)); }); });
{ double a2_123665 = (b0_123651 + 0.3);
for (; (a2_123665 < X_123652); (void)(a2_123665 = (a2_123665 + 0.5))) {
(void)({ const Value t303056 = p_123653; ({ const Value t303057[] = {Value(a2_123665), Value((0.505 + f23458(0.0, MISSING, t_123654))), Value(0.25), Value(0.035), TX(18173), Value(0.0)}; invoke(t303056, NM(61), SITE(204683), t303057, uint32_t(6)); }); });
} }
for (Walk t303058(listed({Value((b0_123651 + (bed3_123647 * 0.36))), Value(((b0_123651 + (bed3_123647 * 0.36)) + 0.66))})); t303058.next();) { Value a2_123666 = t303058.now();
(void)f23459(a2_123666, 0.27, undefined, p_123653, s2_123655);
}
(void)({ const Value t303059 = p_123653; ({ const Value t303060[] = {Value((b0_123651 + (bed3_123647 / 2.0))), Value((0.63 + f23458(1.0, MISSING, t_123654))), Value(function(w23460, "", 1, {q2_123645}, 2))}; invoke(t303059, NM(638), SITE(204684), t303060, uint32_t(3)); }); });
for (Walk t303061(listed({Value(((b0_123651 + (bed3_123647 / 2.0)) - (num(l_123646) * 0.42))), Value(((b0_123651 + (bed3_123647 / 2.0)) + (num(l_123646) * 0.42)))})); t303061.next();) { Value a2_123668 = t303061.now();
(void)({ const Value t303062 = p_123653; ({ const Value t303063[] = {listed({listed({a2_123668, Value((0.63 + f23458(1.0, MISSING, t_123654)))}), listed({add(a2_123668, Value((less(a2_123668, Value((b0_123651 + (bed3_123647 / 2.0))), 0) ? (-0.15) : 0.15))), Value((0.6 + f23458(0.0, MISSING, t_123654)))})}), TX(18855), Value(0.03)}; invoke(t303062, NM(496), SITE(204685), t303063, uint32_t(3)); }); });
}
if (truthy(get(q2_123645, NM(2161), SITE(204686)))) {
(void)({ const Value t303064[] = {p_123653, t_123654, Value(((b0_123651 + (bed3_123647 / 2.0)) + (num(l_123646) * 0.3))), Value(1.35), Value(6.0), Value(0.5), Value(0.2), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.3), Value((-1.2)), Value(0.7)}; call(G.smoke5_6584, undefined, t303064, uint32_t(11)); });
}
(void)({ const Value t303065 = p_123653; ({ const Value t303066[] = {Value((X_123652 + 1.9)), Value(2.1), Value(0.5), Value(0.07)}; invoke(t303065, NM(239), SITE(204687), t303066, uint32_t(4)); }); });
(void)({ const Value t303067 = p_123653; ({ const Value t303068[] = {listed({listed({Value((X_123652 - 0.05)), Value((0.56 + f23458(0.0, MISSING, t_123654)))}), listed({Value((X_123652 + 0.55)), Value(0.52)})}), TX(5932), Value(0.07)}; invoke(t303067, NM(496), SITE(204688), t303068, uint32_t(3)); }); });
(void)({ const Value t303069 = p_123653; ({ const Value t303070[] = {Value((X_123652 + 0.45)), Value(f23458(5.0, MISSING, t_123654)), Value(function(w23461, "", 1, {pull2_123650, t_123654, q2_123645, p_123653, Value(s2_123655)}, 2))}; invoke(t303069, NM(638), SITE(204689), t303070, uint32_t(3)); }); });
return undefined;
}
// function 193430
Value w23474(const Call& c) { Globals& G = *now_; (void)c;   const double g_123702 = num(c.fn->held_()[0]); const Value W9_123696 = c.fn->held_()[1]; const Value p_123700 = c.fn->held_()[2];  const Value t303199 = listOf(c[0]); Value i_123703 = element(t303199, 0.0); Value d_123704 = element(t303199, 1.0); Value coat3_123705 = element(t303199, 2.0); 
double a2_123706 = ((-2.6) + (3.4 * Jpow(Jmax(0.0, (g_123702 - num(d_123704))), 2.0)));
if (less(Value(a2_123706), add(W9_123696, Value(3.0)), 0)) {
(void)({ const Value t303200 = p_123700; ({ const Value t303201[] = {Value((-0.1)), Value((G.FAR16_6711 + 0.3)), add(W9_123696, Value(0.2)), Value(3.0), Value(function(w23475, "", 1, {Value(a2_123706), i_123703, coat3_123705}, 2))}; invoke(t303200, NM(121), SITE(204744), t303201, uint32_t(5)); }); });
}
return undefined;
}
// function 193824
Value w23546(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_123829 = c[0]; 
return Value(({ Value t303809 = get(l2_123829, NM(80), SITE(205326)); equal(t303809, Value(num(element(get(self, NM(81), SITE(205327)), 1.0)))); }));
}
// function 194042
Value w23578(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123877 = c.fn->held_()[0];  Value q2_123894 = c[0]; 
return ({ const Value t304081 = ({ Value t304080 = get(e_123877, NM(107), SITE(205694)); add(t304080, get(e_123877, NM(39), SITE(205695))); }); ({ const Value t304082[] = {get(element(G.RIVALS_5820, q2_123894), NM(126), SITE(205696))}; invoke(t304081, NM(443), SITE(205697), t304082, uint32_t(1)); }); });
}
// hint 194064
Value w23595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_123933 = ({ Arr* t304188 = array(2); t304188->push(get(self, NM(103), SITE(205785))); spread(t304188, get(self, NM(81), SITE(205786))); const Value t304188r = call(G.hint_8366, undefined, t304188->a, uint32_t(t304188->n)); keep(t304188); t304188r; });
return (truthy(t_123933) ? glue({TX(18948), ({ const Value t304189[] = {t_123933}; call(G.h3_6769, undefined, t304189, uint32_t(1)); }), TX(2804)}) : TX(2));
}
// function 194243
Value w23676(const Call& c) { (void)c;     Value l_124126 = c[0]; 
return Value(equal(get(l_124126, NM(1230), SITE(206410)), TX(3356)));
}
// function 194247
Value w23682(const Call& c) { (void)c;     Value a2_124137 = c[0]; Value b_124138 = c[1]; 
return Value((num(a2_124137) - num(b_124138)));
}
// standStill 196018
Value w23930(const Call& c) { Globals& G = *now_; (void)c;     Value dt_124460 = c[0]; 
Value h4_124461 = ((equal(get(G.S43_6810, NM(545), SITE(207929)), TX(3063)) && equal(get(G.S43_6810, NM(1230), SITE(207930)), TX(3063))) ? get(G.tour_7129, NM(2540), SITE(207928)) : null); Value blind_124462 = ({ const bool t306404 = !!truthy(h4_124461); !t306404 ? Value(t306404) : get(G.tour_7129, NM(662), SITE(207931)); }); bool two11_124463 = !!truthy(({ Value t306406; t306406 = ({ const Value t306407 = h4_124461; if (t306407.none()) goto L306405; get(t306407, NM(2609), SITE(207932)); }); L306405: t306406; }));
if ((two11_124463 && !equal(blind_124462, get(G.halt_7001, NM(736), SITE(207933))))) {
{
(void)({ const Value t306408 = blind_124462; set(G.halt_7001, NM(736), t306408, SITE(207934)); t306408; });
(void)({ const Value t306409[] = {(truthy(blind_124462) ? TX(19284) : TX(19285)), (truthy(blind_124462) ? TX(5299) : TX(3062)), Value((truthy(blind_124462) ? 9000.0 : 1800.0))}; call(G.say4_8514, undefined, t306409, uint32_t(3)); });
}
}
if (!truthy(h4_124461)) {
(void)({ const bool t306410 = false; set(G.halt_7001, NM(736), Value(t306410), SITE(207935)); t306410; });
}
if (!truthy(get(G.halt_7001, NM(220), SITE(207936)))) {
{
if ((!truthy(blind_124462) || two11_124463)) {
return undefined;
}
(void)({ const bool t306411 = true; set(G.halt_7001, NM(220), Value(t306411), SITE(207937)); t306411; });
(void)({ const double t306412 = 0.0; set(G.halt_7001, NM(174), Value(t306412), SITE(207938)); t306412; });
(void)({ Value t306414 = G.halt_7001; ({ const double t306413 = G.COUNT_7003; set(t306414, NM(12), Value(t306413), SITE(207939)); t306413; }); });
(void)({ const Value t306415 = G.rum_7199; invoke(t306415, NM(757), SITE(207940), nullptr, uint32_t(0)); });
(void)({ const Value t306416 = G.host4_6791; ({ const Value t306417[] = {Value(true)}; invoke(t306416, NM(1577), SITE(207941), t306417, uint32_t(1)); }); });
return undefined;
}
}
if ((!truthy(h4_124461) || two11_124463)) {
{
(void)({ const bool t306418 = false; set(G.halt_7001, NM(220), Value(t306418), SITE(207942)); t306418; });
return ({ const Value t306419 = G.host4_6791; ({ const Value t306420[] = {({ const Value t306421 = get(global(NM(5), SITE(207943)), NM(1167), SITE(207944)); truthy(t306421) ? t306421 : Value(!!truthy(G.hello_7031)); })}; invoke(t306419, NM(1577), SITE(207945), t306420, uint32_t(1)); }); });
}
}
if (truthy(get(global(NM(5), SITE(207946)), NM(1167), SITE(207947)))) {
return undefined;
}
if (truthy(blind_124462)) {
{
(void)({ Value t306423 = G.halt_7001; ({ const double t306422 = G.COUNT_7003; set(t306423, NM(12), Value(t306422), SITE(207948)); t306422; }); });
if (less(({ const Value t306424 = G.halt_7001; const Value t306426 = get(t306424, NM(174), SITE(207949)); const Value t306427 = add(t306426, dt_124460); set(t306424, NM(174), t306427, SITE(207950)); t306427; }), Value(45.0), 1)) {
(void)({ const Value t306428[] = {TX(2), Value(true)}; call(G.no3D_7000, undefined, t306428, uint32_t(2)); });
}
return undefined;
}
}
(void)({ const Value t306429 = G.halt_7001; const Value t306431 = get(t306429, NM(12), SITE(207951)); const double t306432 = (num(t306431) - num(dt_124460)); set(t306429, NM(12), Value(t306432), SITE(207952)); t306432; });
if (less(get(G.halt_7001, NM(12), SITE(207953)), Value(0.0), 1)) {
return ({ const Value t306433[] = {glue({TX(19286), Value(std::ceil(num(get(G.halt_7001, NM(12), SITE(207954)))))}), TX(2), Value(1200.0)}; call(G.say4_8514, undefined, t306433, uint32_t(3)); });
}
(void)({ const bool t306434 = false; set(G.halt_7001, NM(220), Value(t306434), SITE(207955)); t306434; });
(void)({ const Value t306435 = G.host4_6791; ({ const Value t306436[] = {Value(!!truthy(G.hello_7031))}; invoke(t306435, NM(1577), SITE(207956), t306436, uint32_t(1)); }); });
(void)({ const Value t306437[] = {TX(3342), TX(3062), Value(900.0)}; call(G.say4_8514, undefined, t306437, uint32_t(3)); });
return undefined;
}
// function 196305
Value w23951(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306555 = get(G.S43_6810, NM(1146), SITE(208099)); !truthy(t306555) ? t306555 : f6868(); });
}
// function 196461
Value w24012(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_124591 = c.fn->held_()[0]; const Value m3_124590 = c.fn->held_()[1];  const Value t306875 = listOf(c[0]); Value g_124593 = element(t306875, 0.0); Value ks_124594 = element(t306875, 1.0); 
Value q2_124595 = ({ const Value t306880 = ({ const Value t306878 = ({ const Value t306876 = ks_124594; ({ const Value t306877[] = {Value(function(w24013, "", 1, {}, 2))}; invoke(t306876, NM(70), SITE(208363), t306877, uint32_t(1)); }); }); ({ const Value t306879[] = {Value(function(w24014, "", 1, {fr_124591, m3_124590}, 2))}; invoke(t306878, NM(16), SITE(208364), t306879, uint32_t(1)); }); }); ({ const Value t306881[] = {TX(2)}; invoke(t306880, NM(17), SITE(208365), t306881, uint32_t(1)); }); });
return ({ const Value t306882[] = {(equal(g_124593, TX(19439)) ? TX(2832) : g_124593), q2_124595}; call(G.group7_7062, undefined, t306882, uint32_t(2)); });
}
// function 196463
Value w24013(const Call& c) { Globals& G = *now_; (void)c;     Value k_124596 = c[0]; 
return Value((!truthy(({ const Value t306883 = listed({TX(5130), TX(178), TX(969), TX(15455)}); ({ const Value t306884[] = {k_124596}; invoke(t306883, NM(443), SITE(208366), t306884, uint32_t(1)); }); })) && !(equal(k_124596, TX(307)) && !equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 196501
Value w24034(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_124623 = c.fn->held_()[0];  const Value t307036 = listOf(c[0]); Value a2_124624 = element(t307036, 0.0); 
return ({ const Value t307038 = ({ const Value t307037[] = {element(get(G.pad2_7200, NM(16), SITE(208523)), a2_124624)}; call(G.codes_5630, undefined, t307037, uint32_t(1)); }); ({ const Value t307039[] = {c2_124623}; invoke(t307038, NM(443), SITE(208524), t307039, uint32_t(1)); }); });
}
// put7 197715
Value f24238(Value ch2_124862, Value low9_124857) { 
return (truthy(low9_124857) ? ({ const Value t308230 = ch2_124862; invoke(t308230, NM(2208), SITE(209525), nullptr, uint32_t(0)); }) : ch2_124862);
}
// function 197854
Value w24305(const Call& c) { (void)c;   const Value info_124898 = c.fn->held_()[0]; const Value hit3_124899 = c.fn->held_()[1]; const bool up6_124900 = truthy(c.fn->held_()[2]); const Value c2_124896 = c.fn->held_()[3];  Value e_124905 = c[0]; 
return Value(((!equal(e_124905, info_124898) || !truthy(hit3_124899)) && (up6_124900 || ({ bool t308476 = !truthy(({ const Value t308472 = e_124905; ({ const Value t308473[] = {TX(5203)}; invoke(t308472, NM(2615), SITE(209647), t308473, uint32_t(1)); }); })); (t308476 == !truthy(({ const Value t308474 = c2_124896; ({ const Value t308475[] = {TX(5203)}; invoke(t308474, NM(2615), SITE(209648), t308475, uint32_t(1)); }); }))); }))));
}
// bottled 198190
Value w24328(const Call& c) { Globals& G = *now_; (void)c;     Value t_124953 = c[0]; 
bool kit5_124954 = less(get(get(get(G.S43_6810, NM(1146), SITE(209826)), NM(2359), SITE(209827)), NM(2304), SITE(209828)), Value(0.0), 1); Value now5_124955 = ({ const Value t308631 = global(NM(218), SITE(209829)); invoke(t308631, NM(219), SITE(209830), nullptr, uint32_t(0)); }); Value hands2_124956 = ({ const Value t308632 = get(G.body2_6784, NM(18), SITE(209831)); ({ const Value t308633[] = {TX(5059)}; invoke(t308632, NM(2097), SITE(209832), t308633, uint32_t(1)); }); }); Value blind_124957 = ({ const Value t308638 = ({ const Value t308634 = get(G.body2_6784, NM(18), SITE(209833)); ({ const Value t308635[] = {TX(1952)}; invoke(t308634, NM(2097), SITE(209834), t308635, uint32_t(1)); }); }); truthy(t308638) ? t308638 : ({ const Value t308636 = get(G.body2_6784, NM(18), SITE(209835)); ({ const Value t308637[] = {TX(2596)}; invoke(t308636, NM(2097), SITE(209836), t308637, uint32_t(1)); }); }); });
if ((kit5_124954 && less(get(t_124953, NM(2304), SITE(209837)), Value(0.1), 1))) {
(void)(G.shotAt_7231 = now5_124955);
}
(void)({ Value t308643 = G.HUD_71; ({ const Value t308642 = ({ const Value t308641 = ({ const bool t308640 = kit5_124954; !t308640 ? Value(t308640) : ({ const Value t308639 = hands2_124956; truthy(t308639) ? t308639 : blind_124957; }); }); !truthy(t308641) ? t308641 : Value((((num(now5_124955) - num(G.shotAt_7231)) < 4000.0) || !less(get(t_124953, NM(924), SITE(209838)), Value(0.0), 1))); }); set(t308643, NM(2304), t308642, SITE(209839)); t308642; }); });
if (!kit5_124954) {
return undefined;
}
if ((G.shotHeld_6877 && !truthy(G.spraying_6876))) {
(void)f6858(Value(true));
}
double left_124958 = (Jmax(0.0, num(({ const Value t308644 = get(t_124953, NM(924), SITE(209840)); truthy(t308644) ? t308644 : Value(0.0); }))) * 0.06);
(void)({ const Value t308645 = G.tank3_7210; ({ const Value t308646[] = {Value(function(w24329, "", 2, {Value(left_124958)}, 2))}; invoke(t308645, NM(21), SITE(209841), t308646, uint32_t(1)); }); });
(void)({ const Value t308647 = get(G.shot2_7209, NM(18), SITE(209842)); ({ const Value t308648[] = {TX(2613), Value(less(get(t_124953, NM(2304), SITE(209843)), Value(0.1), 1))}; invoke(t308647, NM(19), SITE(209844), t308648, uint32_t(2)); }); });
(void)({ const Value t308649 = get(G.nosBox_7208, NM(18), SITE(209845)); ({ const Value t308650[] = {TX(14048), Value(!less(get(t_124953, NM(924), SITE(209846)), Value(0.0), 1))}; invoke(t308649, NM(19), SITE(209847), t308650, uint32_t(2)); }); });
(void)({ Value t308651 = get(G.shot2_7209, NM(2573), SITE(209848)); f6907(t308651, (less(get(t_124953, NM(924), SITE(209849)), Value(0.0), 1) ? TX(2916) : TX(16531))); });
if (truthy(get(G.pad2_7200, NM(220), SITE(209850)))) {
(void)({ const Value t308652[] = {G.shot2_7209, TX(5228)}; call(G.hint2_7202, undefined, t308652, uint32_t(2)); });
}
if (truthy(({ const Value t308661 = ({ const Value t308660 = ({ const Value t308659 = ({ const Value t308658 = ({ const Value t308657 = ({ const Value t308656 = ({ const Value t308655 = ({ const Value t308654 = ({ const bool t308653 = (G.shotTold_7232 || less(get(G.HUD_71, NM(474), SITE(209851)), Value(2.0), 1)); t308653 ? Value(t308653) : G.sheet9_7036; }); truthy(t308654) ? t308654 : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }); truthy(t308655) ? t308655 : Value(!less(get(t_124953, NM(924), SITE(209852)), Value(0.0), 1)); }); truthy(t308656) ? t308656 : Value(less(get(t_124953, NM(2304), SITE(209853)), Value(0.1), 1)); }); truthy(t308657) ? t308657 : Value(less(get(G.S43_6810, NM(2027), SITE(209854)), Value(0.6), 0)); }); truthy(t308658) ? t308658 : Value(less(now5_124955, G.sayT_6848, 0)); }); truthy(t308659) ? t308659 : Value(!truthy(call(G.nosOn_6875, undefined, nullptr, uint32_t(0)))); }); truthy(t308660) ? t308660 : Value(!(equal(get(G.S43_6810, NM(1230), SITE(209856)), TX(52)) ? equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(2.0)) : less(get(t_124953, NM(1992), SITE(209855)), Value(25.0), 1))); }); truthy(t308661) ? t308661 : Value((!truthy(hands2_124956) && !truthy(blind_124957))); }))) {
return undefined;
}
(void)(G.shotTold_7232 = true);
Value n3_124959 = ({ const Value t308662 = G.store4_5170; ({ const Value t308663[] = {TX(19846), Value(0.0)}; invoke(t308662, NM(75), SITE(209857), t308663, uint32_t(2)); }); }); Value b_124960 = (truthy(hands2_124956) ? ({ const Value t308664 = G.pad2_7200; ({ const Value t308665[] = {element(({ const Value t308666[] = {get(get(G.pad2_7200, NM(16), SITE(209858)), NM(2070), SITE(209859))}; call(G.codes_5630, undefined, t308666, uint32_t(1)); }), 0.0)}; invoke(t308664, NM(91), SITE(209860), t308665, uint32_t(1)); }); }) : TX(2));
if (truthy(({ const bool t308668 = less(n3_124959, Value(4.0), 3); t308668 ? Value(t308668) : ({ const Value t308667 = hands2_124956; !truthy(t308667) ? t308667 : Value(!truthy(b_124960)); }); }))) {
return undefined;
}
(void)({ const Value t308669 = G.store4_5170; ({ const Value t308670[] = {TX(19846), add(n3_124959, Value(1.0))}; invoke(t308669, NM(76), SITE(209861), t308670, uint32_t(2)); }); });
(void)({ const Value t308671[] = {(truthy(hands2_124956) ? glue({b_124960, TX(19847)}) : (truthy(get(G.up5_7207, NM(1167), SITE(209864))) ? TX(19848) : (({ Value t308672 = global(NM(9), SITE(209862)); less(t308672, global(NM(10), SITE(209863)), 1); }) ? TX(19849) : TX(19850)))), TX(4933), Value(3500.0)}; call(G.say4_8514, undefined, t308671, uint32_t(3)); });
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f8, "clocks.js:206 ringed"},
{(const void*)w17, "leafwork.js:27 function"},
{(const void*)f70, "loads.js:42 t"},
{(const void*)f96, "traffic.js:30 rl"},
{(const void*)f172, "bodylight.js:18 make6"}, {(const void*)w172, "bodylight.js:18 make6"},
{(const void*)f182, "bodylight.js:54 pic4"},
{(const void*)f272, "carart.js:1401 spokes"},
{(const void*)w412, "mould.js:41 fillRect"},
{(const void*)w430, "germanykit.js:15 oval"},
{(const void*)f453, "germanykit.js:59 cover"},
{(const void*)w457, "germanykit.js:65 r"},
{(const void*)f484, "germanyview.js:10 timber"}, {(const void*)w484, "germanyview.js:10 timber"},
{(const void*)f537, "alpsview.js:14 r4"},
{(const void*)f559, "alpsview.js:184 strip6"},
{(const void*)f580, "germanyland.js:84 X"}, {(const void*)w580, "germanyland.js:84 X"},
{(const void*)w650, "road.js:130 function"},
{(const void*)f841, "townfolk.js:57 of4"},
{(const void*)w942, "massif.js:34 function"},
{(const void*)w1031, "figure.js:211 pistol"},
{(const void*)w1080, "figure.js:215 case2"},
{(const void*)w1082, "figure.js:215 skis"},
{(const void*)w1144, "wildkin.js:17 ring"},
{(const void*)w1423, "stationlocal.js:98 function"},
{(const void*)w1467, "stationlocal.js:126 function"},
{(const void*)g1482, "stationlocal.js:134 function"}, {(const void*)w1482, "stationlocal.js:134 function"},
{(const void*)g1544, "stationwild.js:12 function"}, {(const void*)w1544, "stationwild.js:12 function"},
{(const void*)w1552, "stationwild.js:17 function"},
{(const void*)w1611, "stationwild.js:40 function"},
{(const void*)w1722, "stationrest.js:58 function"},
{(const void*)g1762, "stationrest.js:74 function"}, {(const void*)w1762, "stationrest.js:74 function"},
{(const void*)f1772, "stationmoonrest.js:13 R6"},
{(const void*)g1777, "stationmoonrest.js:18 function"}, {(const void*)w1777, "stationmoonrest.js:18 function"},
{(const void*)g1794, "stationmoonrest.js:35 function"}, {(const void*)w1794, "stationmoonrest.js:35 function"},
{(const void*)g1834, "stationplays.js:68 walkies"}, {(const void*)w1834, "stationplays.js:68 walkies"},
{(const void*)f1969, "roadposts.js:10 lit8"},
{(const void*)f2096, "roadcut.js:26 thick"},
{(const void*)f2171, "roadpaint.js:62 holes2"},
{(const void*)f2268, "lightview.js:17 beams"},
{(const void*)w2351, "roadview.js:458 function"},
{(const void*)f2352, "roadview.js:460 base_"},
{(const void*)w2556, "roadview.js:832 function"},
{(const void*)w2559, "roadview.js:832 function"},
{(const void*)f2745, "alpsvillage.js:34 e"},
{(const void*)f2756, "alpsland.js:50 sun"},
{(const void*)f2779, "tow.js:14 dim15"}, {(const void*)w2779, "tow.js:14 dim15"},
{(const void*)f2942, "nevadacanyon.js:34 wall6"},
{(const void*)f3042, "africaview.js:126 T6"},
{(const void*)w3085, "africamarket.js:66 function"},
{(const void*)f3202, "asiaplaces.js:87 sells"},
{(const void*)f3244, "africaplaces.js:56 barerows"},
{(const void*)f3261, "africaplaces.js:97 shops"},
{(const void*)f3481, "mooncity.js:95 thing2"}, {(const void*)w3481, "mooncity.js:95 thing2"},
{(const void*)f3569, "mooncity.js:184 pools2"},
{(const void*)f3573, "mooncity.js:186 molten"},
{(const void*)f3646, "moonsky.js:54 nebula"},
{(const void*)f3658, "moonlockview.js:37 lockWalls"},
{(const void*)f3718, "dreamview.js:30 at19"},
{(const void*)w3891, "japantokyo.js:175 function"},
{(const void*)f3940, "japantowns.js:19 pagoda"},
{(const void*)f3992, "japansights.js:82 yakatabune"}, {(const void*)w3992, "japansights.js:82 yakatabune"},
{(const void*)w4061, "coarse.js:47 function"},
{(const void*)f4107, "bridges.js:37 brookAt"},
{(const void*)w4151, "earth.js:72 function"},
{(const void*)w4160, "earth.js:75 function"},
{(const void*)w4178, "earth.js:84 function"},
{(const void*)f4199, "earth.js:100 fan2"},
{(const void*)w4267, "stand.js:13 function"},
{(const void*)f4336, "shuto.js:7 edge8"},
{(const void*)w4338, "shuto.js:8 function"},
{(const void*)f4502, "mend.js:15 tint4"},
{(const void*)f4570, "stop.js:87 r4"},
{(const void*)w4598, "form3.js:69 function"},
{(const void*)f4680, "form3.js:136 hid"},
{(const void*)f4726, "houses.js:11 mould"},
{(const void*)f4810, "storypeople.js:36 sc"},
{(const void*)f4882, "meet.js:110 at19"},
{(const void*)f4895, "meet.js:128 line10"},
{(const void*)f4937, "tokyo.js:6 tokyo"},
{(const void*)w5167, "solid.js:81 function"},
{(const void*)w5232, "solid.js:141 function"},
{(const void*)f5312, "pits.js:12 share9"},
{(const void*)f5317, "pools.js:10 piece2"},
{(const void*)w5386, "crash.js:143 function"},
{(const void*)w5415, "garage.js:12 function"},
{(const void*)f5451, "pace.js:14 sheetOf2"},
{(const void*)f5487, "board.js:48 W9"},
{(const void*)w5577, "builder.js:102 function"},
{(const void*)w5604, "builder.js:14 function"},
{(const void*)w5633, "builder.js:45 function"},
{(const void*)w5744, "careerroad.js:53 function"},
{(const void*)w5750, "careerroad.js:64 function"},
{(const void*)w5885, "career.js:721 function"},
{(const void*)w5899, "career.js:733 function"},
{(const void*)f5940, "career.js:853 finishLadder"},
{(const void*)f5962, "career.js:903 swap4"}, {(const void*)w5962, "career.js:903 swap4"},
{(const void*)w5984, "career.js:930 function"},
{(const void*)w5993, "career.js:935 function"},
{(const void*)w6281, "shophome.js:48 function"},
{(const void*)w6380, "shopshed.js:138 function"},
{(const void*)w6465, "shopshed.js:251 view"},
{(const void*)w6472, "shopshed.js:254 fx"},
{(const void*)w6492, "shopshed.js:272 function"},
{(const void*)w6513, "shopshed.js:287 function"},
{(const void*)w6537, "shoppaint.js:32 function"},
{(const void*)w6691, "shopdeal.js:77 function"},
{(const void*)w6744, "shopbig.js:41 view"},
{(const void*)w6783, "storynear.js:73 function"},
{(const void*)f6833, "main.js:100 hushed"},
{(const void*)w6914, "main.js:775 send"},
{(const void*)w7019, "draw.js:170 there"},
{(const void*)w7124, "draw.js:319 setCar"},
{(const void*)w7143, "draw.js:357 X"},
{(const void*)w7151, "draw.js:371 function"},
{(const void*)f7165, "dials2.js:12 at19"},
{(const void*)w7273, "dials2.js:290 function"},
{(const void*)w7438, "dials.js:146 disc"},
{(const void*)w7453, "dials.js:164 num2"},
{(const void*)w7516, "dials.js:323 live"},
{(const void*)w7618, "dials.js:462 back"},
{(const void*)w7622, "dials.js:464 function"},
{(const void*)w7631, "dials.js:502 cog"},
{(const void*)w7644, "dials.js:550 function"},
{(const void*)w7707, "clocks.js:94 on"},
{(const void*)f7709, "clocks.js:95 H7"},
{(const void*)w7747, "clocks.js:227 chief"},
{(const void*)w7797, "clocks.js:327 live"},
{(const void*)w7880, "noise.js:8 noise2"},
{(const void*)w7897, "roadshape.js:21 nearOf"},
{(const void*)w7988, "paint.js:107 other"},
{(const void*)w8157, "traffic.js:181 back"},
{(const void*)w8256, "traffic.js:360 first"},
{(const void*)w8461, "eight.js:12 function"},
{(const void*)w8516, "eight.js:561 bonnet"},
{(const void*)w8535, "carlines.js:66 kindsOf"},
{(const void*)f8617, "dusk.js:37 f3"},
{(const void*)f8707, "young.js:7 at19"},
{(const void*)w8713, "young.js:12 function"},
{(const void*)w8767, "young.js:436 draw"},
{(const void*)w8936, "icons.js:25 vent4"},
{(const void*)w8969, "icons.js:369 draw"},
{(const void*)w9063, "cars2.js:3 lens2"},
{(const void*)w9065, "cars2.js:38 front"},
{(const void*)w9086, "cars2.js:213 rear"},
{(const void*)w9097, "cars2.js:355 front"},
{(const void*)w9141, "hoods.js:16 hole3"},
{(const void*)w9288, "street.js:23 door"},
{(const void*)w9389, "flow.js:21 to"},
{(const void*)w9508, "germanyview.js:89 function"},
{(const void*)w9571, "germanydom.js:40 blocks"},
{(const void*)w9583, "germanydom.js:52 people"},
{(const void*)w9629, "peoples.js:21 ec"},
{(const void*)w9655, "pumproofs.js:24 alps"},
{(const void*)w9808, "alpsview.js:79 function"},
{(const void*)w10051, "germanyregions.js:5 LEAFY"},
{(const void*)w10054, "germanyregions.js:7 winter"},
{(const void*)w10165, "europe.js:68 species"},
{(const void*)w10221, "roadside.js:46 far8"},
{(const void*)w10237, "roadside.js:71 kerb"},
{(const void*)w10303, "townside.js:29 function"},
{(const void*)w10380, "roadlean.js:34 walk"},
{(const void*)w10395, "roadfine.js:45 function"},
{(const void*)w10429, "roadcars.js:68 farm"},
{(const void*)w10433, "roadcars.js:80 skis"},
{(const void*)w10510, "roadfast.js:60 function"},
{(const void*)f10528, "roadfast.js:81 reach9"},
{(const void*)w10673, "roadhand.js:25 carries"},
{(const void*)w10863, "townlight.js:14 bake"},
{(const void*)w10954, "roadage.js:148 bite"},
{(const void*)w11089, "figure.js:112 scratch"},
{(const void*)w11147, "wildkin.js:25 grow"},
{(const void*)w11292, "roadstop.js:121 function"},
{(const void*)w11371, "stationlocal.js:36 function"},
{(const void*)w11381, "stationwild.js:5 group3"},
{(const void*)w11461, "stationplays.js:107 function"},
{(const void*)g11517, "stationlife.js:45 through"}, {(const void*)w11517, "stationlife.js:45 through"},
{(const void*)w11600, "stationlife.js:151 stories"},
{(const void*)w11604, "stationlife.js:153 clear"},
{(const void*)w11660, "stationlife.js:219 function"},
{(const void*)w11687, "stationlife.js:249 wheel3"},
{(const void*)w11706, "stationlife.js:262 blanket"},
{(const void*)w11756, "roadsky.js:42 function"},
{(const void*)w11851, "shopthings.js:1 hoist"},
{(const void*)w11918, "cloudpaint.js:161 hook"},
{(const void*)w11927, "cloudpaint.js:176 function"},
{(const void*)w12065, "wild.js:44 ground"},
{(const void*)w12104, "wild.js:102 dress"},
{(const void*)f12158, "weatherview.js:83 track3"},
{(const void*)w12176, "weatherview.js:116 function"},
{(const void*)w12343, "shopwrecks.js:88 function"},
{(const void*)w12380, "cropforms.js:11 orange"},
{(const void*)w12444, "light.js:17 lab"},
{(const void*)w12449, "light.js:29 function"},
{(const void*)f12723, "alpsland.js:42 up6"},
{(const void*)w12753, "alpsregions.js:16 species"},
{(const void*)w12925, "nevadaview.js:196 city"},
{(const void*)w13190, "nevadasights.js:47 function"},
{(const void*)w13202, "nevadasights.js:57 function"},
{(const void*)w13233, "nevadasights.js:94 function"},
{(const void*)w13250, "nevadasights.js:114 function"},
{(const void*)w13276, "nevadasights.js:146 fossilhall"},
{(const void*)w13388, "nevadalittles.js:116 aspencarving"},
{(const void*)w13414, "nevadalittles.js:142 orecarts"},
{(const void*)w13415, "nevadalittles.js:144 minerstatue"},
{(const void*)w13619, "africalittles.js:18 can2"},
{(const void*)w13626, "africalittles.js:27 van"},
{(const void*)w13649, "africalittles.js:43 each"},
{(const void*)w13908, "africamarket.js:58 along"},
{(const void*)w14188, "asiaplaces.js:199 palmmill"},
{(const void*)f14193, "asiaplaces.js:201 ring7"},
{(const void*)w14199, "asiaplaces.js:212 monkeybridge"},
{(const void*)w14231, "asiaplaces.js:258 B4"},
{(const void*)w14302, "africaplaces.js:166 function"},
{(const void*)w14309, "africaplaces.js:174 seaweed"},
{(const void*)w14323, "africaplaces.js:188 function"},
{(const void*)w14329, "africaplaces.js:200 pace2"},
{(const void*)w14345, "africaplaces.js:219 minttea"},
{(const void*)w14362, "africa.js:8 function"},
{(const void*)w14519, "asia.js:33 kh"},
{(const void*)w14570, "floridaview.js:27 sawgrass"},
{(const void*)w14692, "floridaview.js:252 keydeer"},
{(const void*)w14813, "floridaplaces.js:181 dunewalk"},
{(const void*)w14944, "floridacity.js:25 at"},
{(const void*)w14952, "floridacity.js:44 function"},
{(const void*)w14973, "florida.js:21 function"},
{(const void*)w15014, "florida.js:99 function"},
{(const void*)w15036, "moonlock.js:25 roomAt"},
{(const void*)w15092, "moonstamp.js:54 function"},
{(const void*)w15175, "moontown.js:74 cloth2"},
{(const void*)w15219, "mooncity.js:5 function"},
{(const void*)w15240, "mooncity.js:16 may"},
{(const void*)f15284, "mooncity.js:242 half6"},
{(const void*)w15355, "moonsights.js:11 function"},
{(const void*)w15479, "dreamview.js:163 function"},
{(const void*)w15522, "japankit.js:16 bon"},
{(const void*)w15528, "japankit.js:20 function"},
{(const void*)w15563, "japankit.js:96 function"},
{(const void*)w15593, "japankit.js:189 way"},
{(const void*)w15631, "japantokyo.js:156 alley"},
{(const void*)w15633, "japantokyo.js:156 function"},
{(const void*)f15701, "japanplaces.js:40 g"},
{(const void*)w15748, "japanplaces.js:83 gassho"},
{(const void*)w15849, "japanlittles.js:104 buskers"},
{(const void*)w15951, "japan.js:30 softly2"},
{(const void*)w16025, "stamps.js:22 function"},
{(const void*)f16033, "stamps.js:27 size2"},
{(const void*)w16042, "stamps.js:37 bent"},
{(const void*)w16107, "gorge.js:31 grown4"},
{(const void*)w16109, "gorge.js:32 stood"},
{(const void*)f16157, "roofs.js:67 g2"},
{(const void*)w16181, "roofs.js:119 stream"},
{(const void*)f16233, "rails.js:74 sh4"},
{(const void*)w16261, "sites.js:20 r"},
{(const void*)w16287, "sites.js:55 truck"},
{(const void*)w16322, "sites.js:104 ladder"},
{(const void*)w16334, "sites.js:122 runs3"},
{(const void*)f16548, "moon.js:69 glowed"},
{(const void*)w16572, "moon.js:89 function"},
{(const void*)w16724, "moon.js:180 darkAt"},
{(const void*)w16774, "moon.js:244 u"},
{(const void*)w16788, "form3.js:47 make4"},
{(const void*)w16897, "gate.js:8 gateOf"},
{(const void*)w16995, "scene.js:137 bankAt"},
{(const void*)w17136, "scene.js:283 function"},
{(const void*)f17159, "scene.js:296 lift6"},
{(const void*)w17302, "sky.js:38 tend"},
{(const void*)w17359, "skin.js:6 function"},
{(const void*)w17363, "solid.js:4 function"},
{(const void*)w17378, "out.js:6 dot3"},
{(const void*)w17435, "fleet.js:15 wears"},
{(const void*)f17545, "moonview.js:11 P15"},
{(const void*)f17551, "moonview.js:23 face7"},
{(const void*)w17626, "rubber.js:12 axle"},
{(const void*)w17681, "fall.js:37 trail"},
{(const void*)w17724, "view.js:21 matrix"},
{(const void*)w17736, "view.js:35 end"},
{(const void*)w17740, "view.js:42 draw"},
{(const void*)w17767, "view.js:81 function"},
{(const void*)w17781, "view.js:95 bodies"},
{(const void*)w17800, "view.js:134 put7"},
{(const void*)w17808, "view.js:164 body"},
{(const void*)w17872, "cab.js:66 function"},
{(const void*)w17888, "glass.js:13 clear"},
{(const void*)w17962, "scene.js:131 dust"},
{(const void*)w17988, "scene.js:161 plan"},
{(const void*)w18084, "scene.js:595 opening"},
{(const void*)w18117, "scene.js:674 flames"},
{(const void*)w18126, "crash.js:14 clear"},
{(const void*)w18215, "strip.js:15 event"},
{(const void*)w18301, "profile.js:19 copy"},
{(const void*)w18317, "garage.js:32 beside8"},
{(const void*)w18446, "pace.js:8 clamp28"},
{(const void*)w18496, "eveningroad.js:5 constructor"},
{(const void*)w18554, "evening.js:79 function"},
{(const void*)w18568, "crowd.js:28 expect"},
{(const void*)w18569, "crowd.js:28 worry"},
{(const void*)w18688, "surroundlife.js:20 function"},
{(const void*)w18763, "surroundlife.js:98 function"},
{(const void*)w18883, "surroundlife.js:210 function"},
{(const void*)w18891, "surroundlife.js:210 function"},
{(const void*)w18927, "surround.js:60 function"},
{(const void*)w19074, "surround.js:222 function"},
{(const void*)w19313, "announcer.js:70 function"},
{(const void*)w19436, "stage.js:147 function"},
{(const void*)w19461, "venue.js:36 roofed"},
{(const void*)w19465, "venue.js:43 dirt"},
{(const void*)w19661, "roadaid.js:100 constructor"},
{(const void*)w19706, "reins.js:41 function"},
{(const void*)w19821, "tour.js:135 function"},
{(const void*)f19883, "tour.js:270 filling"},
{(const void*)w19904, "tour.js:311 function"},
{(const void*)w20103, "heat.js:39 function"},
{(const void*)w20108, "heat.js:41 function"},
{(const void*)w20146, "story.js:24 moved"},
{(const void*)w20202, "story.js:132 ask"},
{(const void*)w20324, "story.js:346 ask"},
{(const void*)w20443, "career.js:14 function"},
{(const void*)w20483, "career.js:172 his"},
{(const void*)w20576, "career.js:346 wayOf"},
{(const void*)w20609, "career.js:462 win"},
{(const void*)w20641, "career.js:492 function"},
{(const void*)w20651, "career.js:495 text"},
{(const void*)w20665, "career.js:499 title"},
{(const void*)w20710, "career.js:555 testdrive"},
{(const void*)w20787, "career.js:630 dial"},
{(const void*)w20854, "career.js:896 dials"},
{(const void*)w20915, "career.js:1007 function"},
{(const void*)w20937, "career.js:1015 function"},
{(const void*)w20960, "career.js:1024 function"},
{(const void*)w21251, "shopollie.js:1 LOW"},
{(const void*)w21315, "shopollie.js:77 function"},
{(const void*)w21346, "shopollie.js:105 function"},
{(const void*)w21361, "shopollie.js:110 function"},
{(const void*)w21398, "shopollie.js:178 at"},
{(const void*)w21459, "shophome.js:1 homeOf"},
{(const void*)w21480, "shopdrive.js:1 plan"},
{(const void*)w21570, "shophome.js:85 function"},
{(const void*)w21620, "shophome.js:131 at"},
{(const void*)w21666, "shopshed.js:5 on7"},
{(const void*)w21679, "shopshed.js:45 function"},
{(const void*)w21744, "shopshed.js:107 play"},
{(const void*)w21829, "shoplines.js:37 function"},
{(const void*)w21874, "shoplife.js:29 function"},
{(const void*)w21881, "shoplife.js:31 at"},
{(const void*)w21900, "shoplife.js:37 function"},
{(const void*)w21915, "shoplife.js:42 function"},
{(const void*)g21972, "shopvoice.js:36 load"}, {(const void*)w21972, "shopvoice.js:36 load"},
{(const void*)w22149, "shopview.js:18 save"},
{(const void*)w22283, "shopfilm.js:31 frame"},
{(const void*)f22353, "firstplaces.js:92 out10"},
{(const void*)f22379, "firstplaces.js:122 tone3"},
{(const void*)f22386, "firstplaces.js:135 wheel6"},
{(const void*)w22420, "firstevening.js:40 function"},
{(const void*)w22523, "tin.js:7 st5"},
{(const void*)w22545, "tin.js:51 function"},
{(const void*)w22649, "weekcard.js:37 function"},
{(const void*)w22706, "weekcard.js:104 back"},
{(const void*)w22770, "weekcard.js:147 live"},
{(const void*)w22849, "weekcard.js:200 function"},
{(const void*)w22975, "storyart.js:100 function"},
{(const void*)w22992, "storyart.js:110 live"},
{(const void*)w23055, "storyart.js:138 launch"},
{(const void*)w23094, "storyart.js:166 function"},
{(const void*)w23117, "storyart.js:178 live"},
{(const void*)w23130, "storyart.js:184 function"},
{(const void*)w23400, "roadcards.js:48 function"},
{(const void*)w23457, "roadcards.js:86 live"},
{(const void*)w23474, "roadcards.js:103 function"},
{(const void*)w23546, "careerview.js:110 function"},
{(const void*)w23578, "careerview.js:147 function"},
{(const void*)w23595, "careerview.js:161 hint"},
{(const void*)w23676, "careerview.js:256 function"},
{(const void*)w23682, "careerview.js:260 function"},
{(const void*)w23930, "main.js:325 standStill"},
{(const void*)w23951, "main.js:362 function"},
{(const void*)w24012, "main.js:423 function"},
{(const void*)w24013, "main.js:423 function"},
{(const void*)w24034, "main.js:435 function"},
{(const void*)f24238, "main.js:620 put7"},
{(const void*)w24305, "main.js:639 function"},
{(const void*)w24328, "main.js:692 bottled"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
