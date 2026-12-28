#include "game.hpp"
// hand5 7949
Value f36(Value q2_6426, Value d_6427, Value S37_6388) { 
return listed({({ Value t490 = element(S37_6388, 0.0); add(t490, element(({ const Value t489 = q2_6426; truthy(t489) ? t489 : d_6427; }), 0.0)); }), ({ Value t492 = element(S37_6388, 1.0); add(t492, element(({ const Value t491 = q2_6426; truthy(t491) ? t491 : d_6427; }), 1.0)); })});
}
// head 8163
Value f60(Value K_6496, Value o_6497, double R3_6498, Value skin2_6499, Value tint4_6500) { Globals& G = *now_; 
const Value t649 = K_6496; needObject(t649); Value c2_6501 = get(t649, NM(127), SITE(453)); Value w_6502 = get(t649, NM(32), SITE(454)); Value line8_6503 = get(t649, NM(92), SITE(455)); Value disc_6504 = get(t649, NM(130), SITE(456)); Value area5_6505 = get(t649, NM(129), SITE(457)); Value hair_6506 = ({ const Value t651 = ({ const Value t650 = get(o_6497, NM(117), SITE(458)); truthy(t650) ? t650 : tint4_6500; }); ({ const Value t652[] = {({ const Value t653 = get(o_6497, NM(167), SITE(459)); truthy(t653) ? t653 : TX(62); })}; call(t651, undefined, t652, uint32_t(1)); }); }); Value hc_6507 = ({ const Value t654[] = {({ const Value t655 = get(o_6497, NM(168), SITE(460)); truthy(t655) ? t655 : TX(48); })}; call(tint4_6500, undefined, t654, uint32_t(1)); });
if (truthy(get(o_6497, NM(169), SITE(461)))) {
{
(void)({ const Value t656 = hair_6506; set(c2_6501, NM(49), t656, SITE(462)); t656; });
(void)({ const Value t657 = c2_6501; invoke(t657, NM(148), SITE(463), nullptr, uint32_t(0)); });
(void)({ const Value t658 = c2_6501; ({ const Value t659[] = {Value(((-R3_6498) * 0.55)), Value(((-R3_6498) * 0.75)), Value((R3_6498 * 0.62)), Value((R3_6498 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU4_237)}; invoke(t658, NM(170), SITE(464), t659, uint32_t(7)); }); });
(void)({ const Value t660 = c2_6501; invoke(t660, NM(74), SITE(465), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_6497, NM(171), SITE(466)))) {
{
(void)({ const Value t661 = hair_6506; set(c2_6501, NM(146), t661, SITE(467)); t661; });
(void)({ const double t662 = (R3_6498 * 0.5); set(c2_6501, NM(147), Value(t662), SITE(468)); t662; });
(void)({ const Value t663 = c2_6501; invoke(t663, NM(148), SITE(469), nullptr, uint32_t(0)); });
(void)({ const Value t664 = c2_6501; ({ const Value t665[] = {Value(((-R3_6498) * 0.8)), Value((R3_6498 * 0.3))}; invoke(t664, NM(149), SITE(470), t665, uint32_t(2)); }); });
(void)({ const Value t666 = c2_6501; ({ const Value t667[] = {Value(((-R3_6498) * 1.9)), Value(0.0), Value(((-R3_6498) * 1.5)), Value(((-R3_6498) * 1.2))}; invoke(t666, NM(157), SITE(471), t667, uint32_t(4)); }); });
(void)({ const Value t668 = c2_6501; invoke(t668, NM(150), SITE(472), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_6497, NM(172), SITE(473)))) {
{
(void)({ const Value t669 = hair_6506; set(c2_6501, NM(49), t669, SITE(474)); t669; });
(void)({ const Value t670 = c2_6501; invoke(t670, NM(148), SITE(475), nullptr, uint32_t(0)); });
(void)({ const Value t671 = c2_6501; ({ const Value t672[] = {Value(((-R3_6498) * 0.5)), Value(((-R3_6498) * 0.32)), Value((R3_6498 * 0.66)), Value((R3_6498 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU4_237)}; invoke(t671, NM(170), SITE(476), t672, uint32_t(7)); }); });
(void)({ const Value t673 = c2_6501; invoke(t673, NM(74), SITE(477), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_6497, NM(173), SITE(478)))) {
(void)({ const Value t674[] = {Value(((-R3_6498) * 0.9)), Value((R3_6498 * 0.7)), Value((R3_6498 * 0.5)), hair_6506, Value(false)}; call(disc_6504, undefined, t674, uint32_t(5)); });
}
(void)({ const Value t675[] = {Value(0.0), Value(0.0), Value(R3_6498), skin2_6499}; call(disc_6504, undefined, t675, uint32_t(4)); });
if (!truthy(get(o_6497, NM(174), SITE(479)))) {
{
(void)({ const Value t676 = hair_6506; set(c2_6501, NM(49), t676, SITE(480)); t676; });
(void)({ const Value t677 = c2_6501; invoke(t677, NM(148), SITE(481), nullptr, uint32_t(0)); });
(void)({ const Value t678 = c2_6501; ({ const Value t679[] = {Value((-0.01)), Value(0.01), Value((R3_6498 * 1.07)), Value(0.35), ({ Value t683 = G.PI2_243; add(t683, Value((truthy(({ const Value t682 = ({ const Value t681 = ({ const Value t680 = get(o_6497, NM(169), SITE(482)); truthy(t680) ? t680 : get(o_6497, NM(173), SITE(483)); }); truthy(t681) ? t681 : get(o_6497, NM(171), SITE(484)); }); truthy(t682) ? t682 : get(o_6497, NM(172), SITE(485)); })) ? 0.75 : 0.55))); })}; invoke(t678, NM(162), SITE(486), t679, uint32_t(5)); }); });
(void)({ const Value t684 = c2_6501; invoke(t684, NM(74), SITE(487), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t685 = hair_6506; set(c2_6501, NM(146), t685, SITE(488)); t685; });
(void)({ const double t686 = (R3_6498 * 0.3); set(c2_6501, NM(147), Value(t686), SITE(489)); t686; });
(void)({ const Value t687 = c2_6501; invoke(t687, NM(148), SITE(490), nullptr, uint32_t(0)); });
(void)({ const Value t688 = c2_6501; ({ const Value t689[] = {Value(0.0), Value(0.0), Value((R3_6498 * 0.92)), Value((num(G.PI2_243) * 0.8)), Value((num(G.PI2_243) * 1.2))}; invoke(t688, NM(162), SITE(491), t689, uint32_t(5)); }); });
(void)({ const Value t690 = c2_6501; invoke(t690, NM(150), SITE(492), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_6497, NM(175), SITE(493)))) {
{
(void)({ const Value t691 = hair_6506; set(c2_6501, NM(49), t691, SITE(494)); t691; });
(void)({ const Value t692 = c2_6501; invoke(t692, NM(148), SITE(495), nullptr, uint32_t(0)); });
(void)({ const Value t693 = c2_6501; ({ const Value t694[] = {Value((R3_6498 * 0.1)), Value(((-R3_6498) * 0.1)), Value((R3_6498 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t693, NM(162), SITE(496), t694, uint32_t(5)); }); });
(void)({ const Value t695 = c2_6501; invoke(t695, NM(74), SITE(497), nullptr, uint32_t(0)); });
if (less(get(o_6497, NM(175), SITE(498)), Value(1.0), 1)) {
(void)({ const Value t696[] = {listed({listed({Value((R3_6498 * 0.9)), Value(((-R3_6498) * 0.4))}), listed({Value((R3_6498 * 0.5)), Value(((-R3_6498) * 2.4))}), listed({Value(((-R3_6498) * 0.1)), Value(((-R3_6498) * 0.9))})}), hair_6506, Value(false)}; call(area5_6505, undefined, t696, uint32_t(3)); });
}
}
}
if (truthy(get(o_6497, NM(176), SITE(499)))) {
{
(void)({ const Value t697 = TX(63); set(c2_6501, NM(146), t697, SITE(500)); t697; });
(void)({ const double t698 = (R3_6498 * 0.34); set(c2_6501, NM(147), Value(t698), SITE(501)); t698; });
(void)({ const Value t699 = c2_6501; invoke(t699, NM(148), SITE(502), nullptr, uint32_t(0)); });
(void)({ const Value t700 = c2_6501; ({ const Value t701[] = {Value((R3_6498 * 0.25)), Value((R3_6498 * 0.18))}; invoke(t700, NM(149), SITE(503), t701, uint32_t(2)); }); });
(void)({ const Value t702 = c2_6501; ({ const Value t703[] = {Value((R3_6498 * 0.95)), Value((R3_6498 * 0.18))}; invoke(t702, NM(62), SITE(504), t703, uint32_t(2)); }); });
(void)({ const Value t704 = c2_6501; invoke(t704, NM(150), SITE(505), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_6497, NM(177), SITE(506)))) {
{
(void)({ const Value t705 = hair_6506; set(c2_6501, NM(146), t705, SITE(507)); t705; });
(void)({ const double t706 = (R3_6498 * 0.3); set(c2_6501, NM(147), Value(t706), SITE(508)); t706; });
(void)({ const Value t707 = c2_6501; invoke(t707, NM(148), SITE(509), nullptr, uint32_t(0)); });
(void)({ const Value t708 = c2_6501; ({ const Value t709[] = {Value((R3_6498 * 0.5)), Value(((-R3_6498) * 0.35))}; invoke(t708, NM(149), SITE(510), t709, uint32_t(2)); }); });
(void)({ const Value t710 = c2_6501; ({ const Value t711[] = {Value((R3_6498 * 1.05)), Value(((-R3_6498) * 0.42))}; invoke(t710, NM(62), SITE(511), t711, uint32_t(2)); }); });
(void)({ const Value t712 = c2_6501; invoke(t712, NM(150), SITE(512), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_6497, NM(178), SITE(513)))) {
{
(void)({ const Value t714 = ({ const Value t713[] = {TX(64)}; call(tint4_6500, undefined, t713, uint32_t(1)); }); set(c2_6501, NM(49), t714, SITE(514)); t714; });
(void)({ const Value t715 = line8_6503; set(c2_6501, NM(146), t715, SITE(515)); t715; });
(void)({ const double t716 = (0.7 * num(w_6502)); set(c2_6501, NM(147), Value(t716), SITE(516)); t716; });
(void)({ const Value t717 = c2_6501; invoke(t717, NM(148), SITE(517), nullptr, uint32_t(0)); });
(void)({ const Value t718 = c2_6501; ({ const Value t719[] = {Value(((-R3_6498) * 0.2)), Value((R3_6498 * 1.2))}; invoke(t718, NM(149), SITE(518), t719, uint32_t(2)); }); });
(void)({ const Value t720 = c2_6501; ({ const Value t721[] = {Value((R3_6498 * 0.9)), Value((R3_6498 * 1.05))}; invoke(t720, NM(62), SITE(519), t721, uint32_t(2)); }); });
(void)({ const Value t722 = c2_6501; ({ const Value t723[] = {Value((R3_6498 * 1.35)), Value(((-R3_6498) * 0.2))}; invoke(t722, NM(62), SITE(520), t723, uint32_t(2)); }); });
(void)({ const Value t724 = c2_6501; ({ const Value t725[] = {Value((R3_6498 * 0.8)), Value(((-R3_6498) * 1.45))}; invoke(t724, NM(62), SITE(521), t725, uint32_t(2)); }); });
(void)({ const Value t726 = c2_6501; ({ const Value t727[] = {Value(((-R3_6498) * 0.1)), Value(((-R3_6498) * 0.8))}; invoke(t726, NM(62), SITE(522), t727, uint32_t(2)); }); });
(void)({ const Value t728 = c2_6501; invoke(t728, NM(158), SITE(523), nullptr, uint32_t(0)); });
(void)({ const Value t729 = c2_6501; invoke(t729, NM(74), SITE(524), nullptr, uint32_t(0)); });
(void)({ const Value t730 = c2_6501; invoke(t730, NM(150), SITE(525), nullptr, uint32_t(0)); });
(void)({ const Value t731 = TX(65); set(c2_6501, NM(49), t731, SITE(526)); t731; });
(void)({ const Value t732 = c2_6501; ({ const Value t733[] = {Value((R3_6498 * 0.82)), Value((R3_6498 * 0.05)), Value((R3_6498 * 0.36)), Value((R3_6498 * 0.5))}; invoke(t732, NM(73), SITE(527), t733, uint32_t(4)); }); });
}
}
if (truthy(get(o_6497, NM(179), SITE(528)))) {
{
(void)({ const Value t734[] = {listed({listed({Value((R3_6498 * 0.55)), Value((R3_6498 * 0.12))}), listed({Value((R3_6498 * 1.12)), Value(((-R3_6498) * 0.1))}), listed({Value((R3_6498 * 1.2)), Value(((-R3_6498) * 0.42))}), listed({Value((R3_6498 * 0.5)), Value(((-R3_6498) * 0.82))})}), ({ const Value t735[] = {TX(66)}; call(tint4_6500, undefined, t735, uint32_t(1)); })}; call(area5_6505, undefined, t734, uint32_t(2)); });
(void)({ const Value t737 = ({ const Value t736[] = {TX(67)}; call(tint4_6500, undefined, t736, uint32_t(1)); }); set(c2_6501, NM(146), t737, SITE(529)); t737; });
(void)({ const double t738 = (0.8 * num(w_6502)); set(c2_6501, NM(147), Value(t738), SITE(530)); t738; });
(void)({ const Value t739 = c2_6501; invoke(t739, NM(148), SITE(531), nullptr, uint32_t(0)); });
(void)({ const Value t740 = c2_6501; ({ const Value t741[] = {Value((R3_6498 * 0.5)), Value(((-R3_6498) * 0.3))}; invoke(t740, NM(149), SITE(532), t741, uint32_t(2)); }); });
(void)({ const Value t742 = c2_6501; ({ const Value t743[] = {Value(((-R3_6498) * 0.85)), Value((R3_6498 * 0.1))}; invoke(t742, NM(62), SITE(533), t743, uint32_t(2)); }); });
(void)({ const Value t744 = c2_6501; invoke(t744, NM(150), SITE(534), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_6497, NM(180), SITE(535)))) {
{
(void)({ const Value t745[] = {listed({listed({Value((R3_6498 * 0.5)), Value((R3_6498 * 0.1))}), listed({Value((R3_6498 * 1.05)), Value((R3_6498 * 0.02))}), listed({Value((R3_6498 * 1.25)), Value(((-R3_6498) * 0.5))}), listed({Value((R3_6498 * 0.4)), Value(((-R3_6498) * 0.9))})}), ({ const Value t746[] = {TX(68)}; call(tint4_6500, undefined, t746, uint32_t(1)); })}; call(area5_6505, undefined, t745, uint32_t(2)); });
(void)({ const Value t747[] = {Value((R3_6498 * 0.72)), Value(((-R3_6498) * 0.5)), Value((R3_6498 * 0.36)), ({ const Value t748[] = {TX(69)}; call(tint4_6500, undefined, t748, uint32_t(1)); })}; call(disc_6504, undefined, t747, uint32_t(4)); });
(void)({ const Value t749[] = {Value((R3_6498 * 0.72)), Value(((-R3_6498) * 0.5)), Value((R3_6498 * 0.17)), ({ const Value t750[] = {TX(70)}; call(tint4_6500, undefined, t750, uint32_t(1)); }), Value(false)}; call(disc_6504, undefined, t749, uint32_t(5)); });
}
}
if (truthy(get(o_6497, NM(181), SITE(536)))) {
{
(void)({ const Value t751 = TX(71); set(c2_6501, NM(49), t751, SITE(537)); t751; });
(void)({ const Value t752 = c2_6501; invoke(t752, NM(148), SITE(538), nullptr, uint32_t(0)); });
(void)({ const Value t753 = c2_6501; ({ const Value t754[] = {Value(0.0), Value(0.0), Value((R3_6498 * 1.1)), Value(0.0), Value(G.TAU4_237)}; invoke(t753, NM(162), SITE(539), t754, uint32_t(5)); }); });
(void)({ const Value t755 = c2_6501; invoke(t755, NM(74), SITE(540), nullptr, uint32_t(0)); });
(void)({ const Value t756 = skin2_6499; set(c2_6501, NM(49), t756, SITE(541)); t756; });
(void)({ const Value t757 = c2_6501; ({ const Value t758[] = {Value((R3_6498 * 0.3)), Value((R3_6498 * 0.05)), Value((R3_6498 * 0.8)), Value((R3_6498 * 0.35))}; invoke(t757, NM(73), SITE(542), t758, uint32_t(4)); }); });
}
}
if (truthy(get(o_6497, NM(182), SITE(543)))) {
{
bool u_6509 = less(get(o_6497, NM(182), SITE(544)), Value(1.0), 1);
(void)({ const Value t759 = TX(72); set(c2_6501, NM(146), t759, SITE(545)); t759; });
(void)({ const Value t761 = ({ const Value t760[] = {Value((R3_6498 * 0.22)), Value((1.1 * num(w_6502)))}; call(G.max_241, undefined, t760, uint32_t(2)); }); set(c2_6501, NM(147), t761, SITE(546)); t761; });
(void)({ const Value t762 = c2_6501; invoke(t762, NM(148), SITE(547), nullptr, uint32_t(0)); });
if (u_6509) {
(void)({ const Value t763 = c2_6501; ({ const Value t764[] = {Value(0.0), Value(0.0), Value((R3_6498 * 1.14)), Value(0.25), Value((num(G.PI2_243) * 0.97))}; invoke(t763, NM(162), SITE(548), t764, uint32_t(5)); }); });
} else {
(void)({ const Value t765 = c2_6501; ({ const Value t766[] = {Value((R3_6498 * 0.05)), Value(((-R3_6498) * 1.35)), Value((R3_6498 * 0.75)), Value((num(G.PI2_243) * 0.95)), Value((G.TAU4_237 * 0.99))}; invoke(t765, NM(162), SITE(549), t766, uint32_t(5)); }); });
}
(void)({ const Value t767 = c2_6501; invoke(t767, NM(150), SITE(550), nullptr, uint32_t(0)); });
(void)({ const Value t768[] = {Value((u_6509 ? ((-R3_6498) * 0.22) : ((-R3_6498) * 0.55))), Value((u_6509 ? ((-R3_6498) * 0.06) : ((-R3_6498) * 1.45))), Value((R3_6498 * 0.36)), TX(72)}; call(disc_6504, undefined, t768, uint32_t(4)); });
}
}
Value H5_6508 = get(o_6497, NM(183), SITE(551));
if (!truthy(H5_6508)) {
return undefined;
}
(void)({ const Value t769 = hc_6507; set(c2_6501, NM(49), t769, SITE(552)); t769; });
(void)({ const Value t770 = line8_6503; set(c2_6501, NM(146), t770, SITE(553)); t770; });
(void)({ const double t771 = (0.7 * num(w_6502)); set(c2_6501, NM(147), Value(t771), SITE(554)); t771; });
(void)({ const Value t772 = c2_6501; invoke(t772, NM(148), SITE(555), nullptr, uint32_t(0)); });
if ((equal(H5_6508, Value(5.0)) || equal(H5_6508, Value(9.0)))) {
{
double W6_6510 = (equal(H5_6508, Value(9.0)) ? 3.1 : 2.05); double T4_6511 = (equal(H5_6508, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t773 = c2_6501; ({ const Value t774[] = {Value(((-R3_6498) * W6_6510)), Value((R3_6498 * 0.75))}; invoke(t773, NM(149), SITE(556), t774, uint32_t(2)); }); });
(void)({ const Value t775 = c2_6501; ({ const Value t776[] = {Value(((-R3_6498) * 1.2)), Value((R3_6498 * 0.35)), Value(0.0), Value((R3_6498 * 0.4))}; invoke(t775, NM(157), SITE(557), t776, uint32_t(4)); }); });
(void)({ const Value t777 = c2_6501; ({ const Value t778[] = {Value((R3_6498 * 1.2)), Value((R3_6498 * 0.35)), Value((R3_6498 * W6_6510)), Value((R3_6498 * 0.75))}; invoke(t777, NM(157), SITE(558), t778, uint32_t(4)); }); });
(void)({ const Value t779 = c2_6501; ({ const Value t780[] = {Value((R3_6498 * 1.2)), Value((R3_6498 * 0.7)), Value((R3_6498 * 0.8)), Value((R3_6498 * 0.75))}; invoke(t779, NM(157), SITE(559), t780, uint32_t(4)); }); });
(void)({ const Value t781 = c2_6501; ({ const Value t782[] = {Value((R3_6498 * 0.55)), Value((R3_6498 * T4_6511))}; invoke(t781, NM(62), SITE(560), t782, uint32_t(2)); }); });
(void)({ const Value t783 = c2_6501; ({ const Value t784[] = {Value(0.0), Value((R3_6498 * (T4_6511 - 0.25))), Value(((-R3_6498) * 0.55)), Value((R3_6498 * T4_6511))}; invoke(t783, NM(157), SITE(561), t784, uint32_t(4)); }); });
(void)({ const Value t785 = c2_6501; ({ const Value t786[] = {Value(((-R3_6498) * 0.8)), Value((R3_6498 * 0.75))}; invoke(t785, NM(62), SITE(562), t786, uint32_t(2)); }); });
(void)({ const Value t787 = c2_6501; invoke(t787, NM(158), SITE(563), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_6508, Value(6.0))) {
{
(void)({ const Value t788 = c2_6501; ({ const Value t789[] = {Value(((-R3_6498) * 2.0)), Value((R3_6498 * 0.2))}; invoke(t788, NM(149), SITE(564), t789, uint32_t(2)); }); });
(void)({ const Value t790 = c2_6501; ({ const Value t791[] = {Value(0.0), Value((R3_6498 * 1.75))}; invoke(t790, NM(62), SITE(565), t791, uint32_t(2)); }); });
(void)({ const Value t792 = c2_6501; ({ const Value t793[] = {Value((R3_6498 * 2.0)), Value((R3_6498 * 0.2))}; invoke(t792, NM(62), SITE(566), t793, uint32_t(2)); }); });
(void)({ const Value t794 = c2_6501; invoke(t794, NM(158), SITE(567), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_6508, Value(7.0))) {
{
(void)({ const Value t795 = c2_6501; ({ const Value t796[] = {Value(0.0), Value((R3_6498 * 0.7)), Value((R3_6498 * 1.25)), Value((R3_6498 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU4_237)}; invoke(t795, NM(170), SITE(568), t796, uint32_t(7)); }); });
}
} else {
if (equal(H5_6508, Value(8.0))) {
{
(void)({ const Value t797 = c2_6501; ({ const Value t798[] = {Value((-0.01)), Value(0.01), Value((R3_6498 * 1.13)), Value(0.3), add(G.PI2_243, Value(1.1))}; invoke(t797, NM(162), SITE(569), t798, uint32_t(5)); }); });
(void)({ const Value t799 = c2_6501; ({ const Value t800[] = {Value(((-R3_6498) * 0.9)), Value(((-R3_6498) * 1.5))}; invoke(t799, NM(62), SITE(570), t800, uint32_t(2)); }); });
(void)({ const Value t801 = c2_6501; invoke(t801, NM(158), SITE(571), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_6508, Value(4.0))) {
{
(void)({ const Value t802 = c2_6501; ({ const Value t803[] = {Value(0.0), Value((R3_6498 * 0.1)), Value((R3_6498 * 1.25)), Value((-0.35)), add(G.PI2_243, Value(0.3))}; invoke(t802, NM(162), SITE(572), t803, uint32_t(5)); }); });
(void)({ const Value t804 = c2_6501; invoke(t804, NM(158), SITE(573), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t805 = c2_6501; ({ const Value t806[] = {Value(0.0), Value(0.02), Value((R3_6498 * 1.08)), Value(0.0), G.PI2_243}; invoke(t805, NM(162), SITE(574), t806, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t807 = c2_6501; invoke(t807, NM(74), SITE(575), nullptr, uint32_t(0)); });
if (equal(H5_6508, Value(2.0))) {
(void)({ const Value t808 = c2_6501; ({ const Value t809[] = {Value(((-R3_6498) * 1.8)), Value(0.02), Value((R3_6498 * 3.6)), Value(0.035)}; invoke(t808, NM(73), SITE(576), t809, uint32_t(4)); }); });
}
if (equal(H5_6508, Value(1.0))) {
(void)({ const Value t810 = c2_6501; ({ const Value t811[] = {Value(0.0), Value(0.02), Value((R3_6498 * 1.8)), Value(0.03)}; invoke(t810, NM(73), SITE(577), t811, uint32_t(4)); }); });
}
if (equal(H5_6508, Value(3.0))) {
{
(void)({ const Value t812 = c2_6501; invoke(t812, NM(148), SITE(578), nullptr, uint32_t(0)); });
(void)({ const Value t813 = c2_6501; ({ const Value t814[] = {Value(0.0), Value((R3_6498 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU4_237)}; invoke(t813, NM(162), SITE(579), t814, uint32_t(5)); }); });
(void)({ const Value t815 = c2_6501; invoke(t815, NM(74), SITE(580), nullptr, uint32_t(0)); });
}
}
if ((less(H5_6508, Value(3.0), 1) && less(w_6502, Value(0.12), 0))) {
(void)({ const Value t816 = c2_6501; invoke(t816, NM(150), SITE(581), nullptr, uint32_t(0)); });
}
return undefined;
}
// beer 8366
Value w72(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
(void)({ double t887 = (num(x_6528) - 0.035); double t888 = (num(y_6529) - 0.04); f62(Value(t887), Value(t888), 0.08, 0.13, ({ const Value t886[] = {TX(81)}; call(tint4_6520, undefined, t886, uint32_t(1)); }), undefined, area5_6523); });
(void)({ double t890 = (num(x_6528) - 0.035); Value t891 = add(y_6529, Value(0.09)); f62(Value(t890), t891, 0.08, 0.035, ({ const Value t889[] = {TX(82)}; call(tint4_6520, undefined, t889, uint32_t(1)); }), Value(false), area5_6523); });
return undefined;
}
// club 8490
Value w108(const Call& c) { (void)c;   const Value K_6512 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6];   
double a2_6565 = (less(element(get(get(K_6512, NM(99), SITE(641)), NM(96), SITE(642)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t1030 = listed({listed({x_6528, y_6529}), listed({add(x_6528, Value(((a2_6565 > 0.0) ? (-0.4) : 0.3))), ((a2_6565 > 0.0) ? add(y_6529, Value(0.7)) : Value(0.03))})}); f63(t1030, 0.022, ({ const Value t1029[] = {TX(119)}; call(tint4_6520, undefined, t1029, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// ratchet 8525
Value w116(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value disc_6524 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6];   
(void)({ Value t1063 = listed({listed({Value((num(x_6528) - 0.05)), Value((num(y_6529) - 0.012))}), listed({add(x_6528, Value(0.06)), add(y_6529, Value(0.008))})}); f63(t1063, 0.034, ({ const Value t1062[] = {TX(46)}; call(tint4_6520, undefined, t1062, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ Value t1065 = listed({listed({add(x_6528, Value(0.05)), add(y_6529, Value(0.006))}), listed({add(x_6528, Value(0.17)), add(y_6529, Value(0.028))})}); f63(t1065, 0.02, ({ const Value t1064[] = {TX(129)}; call(tint4_6520, undefined, t1064, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ const Value t1066[] = {add(x_6528, Value(0.185)), add(y_6529, Value(0.032)), Value(0.026), ({ const Value t1067[] = {TX(128)}; call(tint4_6520, undefined, t1067, uint32_t(1)); })}; call(disc_6524, undefined, t1066, uint32_t(4)); });
return undefined;
}
// function 9191
Value w187(const Call& c) { (void)c;   const double x_6832 = num(c.fn->held_()[0]); const double y_6833 = num(c.fn->held_()[1]);  Value __6834 = c[0]; Value i_6835 = c[1]; 
double u_6836 = ((num(i_6835) / 12.0) * M_PI);
return listed({Value((x_6832 - (std::cos(u_6836) * 0.6))), Value((y_6833 + (std::sin(u_6836) * 0.28)))});
}
// planted 10174
Value f262(Value K_7479, Value o_7480) { Globals& G = *now_; 
if (truthy(({ const Value t2705 = get(K_7479, NM(418), SITE(1576)); !truthy(t2705) ? t2705 : Value(({ Value t2704 = get(K_7479, NM(418), SITE(1577)); !equal(t2704, get(o_7480, NM(298), SITE(1578))); })); }))) {
return undefined;
}
const Value t2706 = K_7479; needObject(t2706); Value world_7481 = get(t2706, NM(308), SITE(1579)); Value land_7482 = get(t2706, NM(287), SITE(1580)); Value PX_7483 = get(t2706, NM(419), SITE(1581)); Value PY_7484 = get(t2706, NM(420), SITE(1582)); Value f3_7485 = get(t2706, NM(101), SITE(1583)); Value dz_7486 = get(t2706, NM(409), SITE(1584)); double m3_7487 = (num(f3_7485) / num(add(get(o_7480, NM(298), SITE(1585)), dz_7486))); Value G14_7488 = ({ const Value t2707 = get(o_7480, NM(421), SITE(1586)); truthy(t2707) ? t2707 : Value(90.0); }); Value sd_7489 = ({ Value t2709 = get(world_7481, NM(296), SITE(1587)); add(t2709, ({ const Value t2708 = get(o_7480, NM(341), SITE(1588)); truthy(t2708) ? t2708 : Value(0.0); })); }); double x02_7490 = ({ Value t2714 = ({ Value t2712 = get(K_7479, NM(283), SITE(1589)); add(t2712, Value((({ double t2711 = (num(get(get(K_7479, NM(259), SITE(1590)), NM(0), SITE(1591))) - 40.0); (t2711 - num(({ const Value t2710[] = {get(K_7479, NM(283), SITE(1592)), get(o_7480, NM(298), SITE(1593))}; call(PX_7483, undefined, t2710, uint32_t(2)); }))); }) / m3_7487))); }); (num(t2714) - num(({ const Value t2713 = get(o_7480, NM(64), SITE(1594)); truthy(t2713) ? t2713 : Value(0.0); }))); }); Value x12_7491 = ({ Value t2719 = ({ Value t2717 = get(K_7479, NM(283), SITE(1595)); add(t2717, Value((({ Value t2716 = add(get(K_7479, NM(422), SITE(1596)), Value(40.0)); (num(t2716) - num(({ const Value t2715[] = {get(K_7479, NM(283), SITE(1597)), get(o_7480, NM(298), SITE(1598))}; call(PX_7483, undefined, t2715, uint32_t(2)); }))); }) / m3_7487))); }); add(t2719, ({ const Value t2718 = get(o_7480, NM(64), SITE(1599)); truthy(t2718) ? t2718 : Value(0.0); })); });
{ Box* g_7492 = box(Value(std::floor((x02_7490 / num(G14_7488)))));
for (bool t2720 = false;; t2720 = true) { if (t2720) { g_7492 = box(g_7492->v); (g_7492->v = Value((num(g_7492->v) + 1.0)));
 } if (!less(Value((num(g_7492->v) * num(G14_7488))), x12_7491, 2)) break;
{
double A3_7493 = (num(g_7492->v) * num(G14_7488)); double mid6_7494 = (A3_7493 + (num(G14_7488) / 2.0));
if (truthy(({ const bool t2731 = ((({ Value t2723 = ({ const Value t2721[] = {sd_7489, Value(1650.0), g_7492->v}; call(G.hash_28, undefined, t2721, uint32_t(3)); }); less(t2723, ({ const Value t2722 = get(o_7480, NM(14), SITE(1600)); !t2722.none() ? t2722 : Value(0.7); }), 1); }) && !truthy(({ Value t2725; t2725 = ({ const Value t2726 = o_7480; const Value t2727 = get(t2726, NM(423), SITE(1601)); if (t2727.none()) goto L2724; ({ const Value t2728[] = {g_7492->v}; call(t2727, t2726, t2728, uint32_t(1)); }); }); L2724: t2725; }))) || less(({ const Value t2729 = world_7481; ({ const Value t2730[] = {Value(mid6_7494), Value(function(w263, "", 1, {o_7480}, 2))}; invoke(t2729, NM(424), SITE(1602), t2730, uint32_t(2)); }); }), Value(0.8), 0)); t2731 ? Value(t2731) : get(K_7479, NM(311), SITE(1603)); }))) {
continue;
}
if (truthy(({ const bool t2734 = !truthy(get(o_7480, NM(290), SITE(1604))); !t2734 ? Value(t2734) : ({ const Value t2732 = get(K_7479, NM(346), SITE(1605)); ({ const Value t2733[] = {Value(function(w264, "", 1, {Value(A3_7493), G14_7488}, 2))}; invoke(t2732, NM(8), SITE(1606), t2733, uint32_t(1)); }); }); }))) {
continue;
}
double n3_7495 = std::floor(({ double t2736 = (num(G14_7488) - num(({ const Value t2735 = get(o_7480, NM(425), SITE(1607)); !t2735.none() ? t2735 : Value(8.0); }))); (t2736 / num(get(o_7480, NM(426), SITE(1608)))); })); Value l_7496 = Value(array()); Value y02_7497 = ({ const Value t2737 = land_7482; ({ const Value t2738[] = {Value(A3_7493), get(o_7480, NM(298), SITE(1609))}; invoke(t2737, NM(6), SITE(1610), t2738, uint32_t(2)); }); }); Value y12_7498 = ({ const Value t2739 = land_7482; ({ const Value t2740[] = {Value(mid6_7494), get(o_7480, NM(298), SITE(1611))}; invoke(t2739, NM(6), SITE(1612), t2740, uint32_t(2)); }); }); Value y2_7499 = ({ const Value t2741 = land_7482; ({ const Value t2742[] = {add(Value(A3_7493), G14_7488), get(o_7480, NM(298), SITE(1613))}; invoke(t2741, NM(6), SITE(1614), t2742, uint32_t(2)); }); });
{ double e_7502 = 0.0;
for (; (e_7502 < n3_7495); (e_7502 = (e_7502 + 1.0))) {
{
double X_7503 = ({ double t2746 = (A3_7493 + (num(({ const Value t2744 = get(o_7480, NM(425), SITE(1615)); !t2744.none() ? t2744 : Value(8.0); })) / 2.0)); (t2746 + ({ double t2745 = (e_7502 + 0.5); (t2745 * num(get(o_7480, NM(426), SITE(1616)))); })); }); Value x_7504 = ({ const Value t2747[] = {Value(X_7503), get(o_7480, NM(298), SITE(1617))}; call(PX_7483, undefined, t2747, uint32_t(2)); });
if ((((less(x_7504, Value(({ double t2749 = (num(get(get(K_7479, NM(259), SITE(1618)), NM(0), SITE(1619))) - 30.0); (t2749 - (num(({ const Value t2748 = get(o_7480, NM(64), SITE(1620)); truthy(t2748) ? t2748 : Value(12.0); })) * m3_7487)); })), 0) || less(x_7504, ({ Value t2751 = add(get(K_7479, NM(422), SITE(1621)), Value(30.0)); add(t2751, Value((num(({ const Value t2750 = get(o_7480, NM(64), SITE(1622)); truthy(t2750) ? t2750 : Value(12.0); })) * m3_7487))); }), 1)) || (less(get(o_7480, NM(298), SITE(1623)), Value(100.0), 0) && !truthy(({ const Value t2752 = K_7479; ({ const Value t2753[] = {Value(X_7503), Value(26.0)}; invoke(t2752, NM(427), SITE(1624), t2753, uint32_t(2)); }); })))) || less(({ const Value t2754 = land_7482; ({ const Value t2755[] = {Value(X_7503), get(o_7480, NM(298), SITE(1625))}; invoke(t2754, NM(428), SITE(1626), t2755, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_7505 = ((X_7503 - A3_7493) / num(G14_7488)); Value H5_7506 = ((u_7505 < 0.5) ? ({ const Value t2756[] = {y02_7497, y12_7498, Value((u_7505 * 2.0))}; call(G.mix_25, undefined, t2756, uint32_t(3)); }) : ({ const Value t2757[] = {y12_7498, y2_7499, Value(((u_7505 * 2.0) - 1.0))}; call(G.mix_25, undefined, t2757, uint32_t(3)); }));
(void)({ const Value t2758 = l_7496; ({ const Value t2759[] = {made(SHAPE(22), {x_7504, add(({ const Value t2760[] = {H5_7506, get(o_7480, NM(298), SITE(1627))}; call(PY_7484, undefined, t2760, uint32_t(2)); }), Value(1.5)), Value(X_7503), Value(e_7502), ({ const Value t2761[] = {sd_7489, g_7492->v, Value(e_7502)}; call(G.hash_28, undefined, t2761, uint32_t(3)); })})}; invoke(t2758, NM(5), SITE(1628), t2759, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_7496, SITE(1629)))) {
(void)({ const Value t2762 = o_7480; ({ const Value t2763[] = {K_7479, l_7496, made(SHAPE(23), {Value(m3_7487), get(o_7480, NM(298), SITE(1630)), g_7492->v, Value(function(w265, "r", 1, {sd_7489, Value(reinterpret_cast<uint64_t>(g_7492), 0)}, 2)), ({ const Value t2764 = K_7479; ({ const Value t2765[] = {({ const Value t2766 = K_7479; ({ const Value t2767[] = {get(K_7479, NM(92), SITE(1631)), get(get(K_7479, NM(97), SITE(1632)), NM(399), SITE(1633)), ({ const Value t2768 = K_7479; ({ const Value t2769[] = {get(o_7480, NM(298), SITE(1634))}; invoke(t2768, NM(415), SITE(1635), t2769, uint32_t(1)); }); })}; invoke(t2766, NM(360), SITE(1636), t2767, uint32_t(3)); }); }), Value(0.5)}; invoke(t2764, NM(359), SITE(1637), t2765, uint32_t(2)); }); }), Value(function(w266, "fill", 1, {K_7479, o_7480}, 2))})}; invoke(t2762, NM(429), SITE(1638), t2763, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// body3 10562
Value f283(double u_7715, Value mixc12_7643, Value L2_7644, Value own8_7674, Value see3_7677, Value far6_7669, double w_7671, Value f3_7649, double el2_7675, Value here3_7653) { 
return ({ const Value t3175[] = {({ const Value t3176[] = {f282(u_7715, w_7671, f3_7649, L2_7644, el2_7675, mixc12_7643, here3_7653), ({ const Value t3177[] = {get(L2_7644, NM(287), SITE(1951)), own8_7674, get(L2_7644, NM(389), SITE(1952))}; call(mixc12_7643, undefined, t3177, uint32_t(3)); }), see3_7677}; call(mixc12_7643, undefined, t3176, uint32_t(3)); }), ({ const Value t3178 = L2_7644; ({ const Value t3179[] = {Value(u_7715)}; invoke(t3178, NM(461), SITE(1953), t3179, uint32_t(1)); }); }), Value((num(far6_7669) * 0.75))}; call(mixc12_7643, undefined, t3175, uint32_t(3)); });
}
// dyke 11091
Value f289(Value K_7797, Value i0_7798, Value N8_7799, Value x02_7800, Value dx_7801, Value SP_7802, Value Y_7803) { Globals& G = *now_; 
const Value t3266 = K_7797; needObject(t3266); Value c2_7804 = get(t3266, NM(127), SITE(1995)); Value L2_7805 = get(t3266, NM(97), SITE(1996)); Value world_7806 = get(t3266, NM(308), SITE(1997)); Value land_7807 = get(t3266, NM(287), SITE(1998)); Value PX_7808 = get(t3266, NM(419), SITE(1999)); Value PY_7809 = get(t3266, NM(420), SITE(2000)); Value css11_7810 = get(t3266, NM(359), SITE(2001)); Value mixc12_7811 = get(t3266, NM(360), SITE(2002)); Value tone3_7812 = get(t3266, NM(408), SITE(2003)); Value on13_7814 = Value(array());
{ double i_7819 = double(i32(num(i0_7798)) & i32(1.0));
for (; less(Value(i_7819), N8_7799, 0); (void)(i_7819 = (i_7819 + 2.0))) {
{
double X_7820 = (num(add(i0_7798, Value(i_7819))) * num(dx_7801));
(void)({ const Value t3268 = on13_7814; ({ const Value t3269[] = {listed({add(x02_7800, Value((i_7819 * num(SP_7802)))), element(Y_7803, i_7819), Value(({ Value t3274 = ({ const Value t3270 = land_7807; ({ const Value t3271[] = {Value(X_7820)}; invoke(t3270, NM(17), SITE(2004), t3271, uint32_t(1)); }); }); (num(t3274) * num(({ const Value t3272 = world_7806; ({ const Value t3273[] = {Value(X_7820), Value(function(w291, "", 1, {}, 2))}; invoke(t3272, NM(424), SITE(2005), t3273, uint32_t(2)); }); }))); })), ({ const Value t3275[] = {Value(X_7820), Value(112.0)}; call(PX_7808, undefined, t3275, uint32_t(2)); }), f290(X_7820, PY_7809, land_7807)})}; invoke(t3268, NM(5), SITE(2006), t3269, uint32_t(1)); }); });
}
} }
double a2_7815 = (-1.0);
{ double i_7822 = 0.0;
for (; ({ double t3277 = i_7822; less(Value(t3277), lengthOf(on13_7814, SITE(2007)), 2); }); (i_7822 = (i_7822 + 1.0))) {
{
Value q2_7823 = ({ const Value t3278 = element(on13_7814, i_7822); !truthy(t3278) ? t3278 : Value(less(element(element(on13_7814, i_7822), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t3279 = q2_7823; !truthy(t3279) ? t3279 : Value((a2_7815 < 0.0)); }))) {
(void)(a2_7815 = i_7822);
}
if (truthy(({ const Value t3280 = q2_7823; truthy(t3280) ? t3280 : Value((a2_7815 < 0.0)); }))) {
continue;
}
Value l_7824 = ({ const Value t3281 = on13_7814; ({ const Value t3282[] = {Value(a2_7815), Value(i_7822)}; invoke(t3281, NM(358), SITE(2008), t3282, uint32_t(2)); }); });
(void)(a2_7815 = (-1.0));
if (less(lengthOf(l_7824, SITE(2009)), Value(3.0), 0)) {
continue;
}
Value col_7825 = ({ const Value t3283[] = {Value(150.0), ({ const Value t3284 = K_7797; ({ const Value t3285[] = {({ const Value t3286 = L2_7805; ({ const Value t3287[] = {({ const Value t3288 = K_7797; ({ const Value t3289[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t3288, NM(463), SITE(2010), t3289, uint32_t(1)); }); })}; invoke(t3286, NM(393), SITE(2011), t3287, uint32_t(1)); }); })}; invoke(t3284, NM(405), SITE(2012), t3285, uint32_t(1)); }); })}; call(tone3_7812, undefined, t3283, uint32_t(2)); });
(void)({ const Value t3290 = c2_7804; invoke(t3290, NM(148), SITE(2013), nullptr, uint32_t(0)); });
(void)({ const Value t3291 = l_7824; ({ const Value t3292[] = {Value(function(w292, "", 2, {c2_7804}, 2))}; invoke(t3291, NM(12), SITE(2014), t3292, uint32_t(1)); }); });
for (Walk t3293(({ const Value t3295 = ({ const Value t3294 = l_7824; invoke(t3294, NM(358), SITE(2015), nullptr, uint32_t(0)); }); invoke(t3295, NM(160), SITE(2016), nullptr, uint32_t(0)); })); t3293.next();) { Value p_7832 = t3293.now();
(void)({ const Value t3296 = c2_7804; ({ const Value t3297[] = {element(p_7832, 3.0), element(p_7832, 4.0)}; invoke(t3296, NM(62), SITE(2017), t3297, uint32_t(2)); }); });
}
(void)({ const Value t3298 = c2_7804; invoke(t3298, NM(158), SITE(2018), nullptr, uint32_t(0)); });
double y02_7826 = num(({ const Value t3299 = global(NM(39), SITE(2019)); ({ Arr* t3300 = array(1); spread(t3300, ({ const Value t3301 = l_7824; ({ const Value t3302[] = {Value(function(w293, "", 1, {}, 2))}; invoke(t3301, NM(41), SITE(2020), t3302, uint32_t(1)); }); })); const Value t3300r = invoke(t3299, NM(411), SITE(2021), t3300->a, uint32_t(t3300->n)); keep(t3300); t3300r; }); })); double y12_7827 = num(({ const Value t3303 = global(NM(39), SITE(2022)); ({ Arr* t3304 = array(1); spread(t3304, ({ const Value t3305 = l_7824; ({ const Value t3306[] = {Value(function(w294, "", 1, {}, 2))}; invoke(t3305, NM(41), SITE(2023), t3306, uint32_t(1)); }); })); const Value t3304r = invoke(t3303, NM(412), SITE(2024), t3304->a, uint32_t(t3304->n)); keep(t3304); t3304r; }); })); Value g_7828 = ({ const Value t3307 = c2_7804; ({ const Value t3308[] = {Value(0.0), Value(y02_7826), Value(0.0), Value(y12_7827)}; invoke(t3307, NM(66), SITE(2025), t3308, uint32_t(4)); }); });
(void)({ const Value t3309 = g_7828; ({ const Value t3310[] = {Value(0.0), ({ const Value t3311[] = {({ const Value t3312[] = {col_7825, get(L2_7805, NM(92), SITE(2026)), Value(0.1)}; call(mixc12_7811, undefined, t3312, uint32_t(3)); })}; call(css11_7810, undefined, t3311, uint32_t(1)); })}; invoke(t3309, NM(68), SITE(2027), t3310, uint32_t(2)); }); });
(void)({ const Value t3313 = g_7828; ({ const Value t3314[] = {Value(1.0), ({ const Value t3315[] = {({ const Value t3316[] = {col_7825, get(L2_7805, NM(287), SITE(2028)), Value(0.22)}; call(mixc12_7811, undefined, t3316, uint32_t(3)); })}; call(css11_7810, undefined, t3315, uint32_t(1)); })}; invoke(t3313, NM(68), SITE(2029), t3314, uint32_t(2)); }); });
(void)({ const Value t3317 = g_7828; set(c2_7804, NM(49), t3317, SITE(2030)); t3317; });
(void)({ const Value t3318 = c2_7804; invoke(t3318, NM(74), SITE(2031), nullptr, uint32_t(0)); });
(void)({ const Value t3319 = c2_7804; invoke(t3319, NM(148), SITE(2032), nullptr, uint32_t(0)); });
(void)({ const Value t3320 = l_7824; ({ const Value t3321[] = {Value(function(w295, "", 2, {c2_7804}, 2))}; invoke(t3320, NM(12), SITE(2033), t3321, uint32_t(1)); }); });
(void)({ const Value t3326 = ({ const Value t3322[] = {({ const Value t3323[] = {get(K_7797, NM(92), SITE(2034)), ({ const Value t3324 = L2_7805; ({ const Value t3325[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t3324, NM(393), SITE(2035), t3325, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_7811, undefined, t3323, uint32_t(3)); }), Value(0.9)}; call(css11_7810, undefined, t3322, uint32_t(2)); }); set(c2_7804, NM(146), t3326, SITE(2036)); t3326; });
(void)({ const double t3327 = 1.2; set(c2_7804, NM(147), Value(t3327), SITE(2037)); t3327; });
(void)({ const Value t3328 = c2_7804; invoke(t3328, NM(150), SITE(2038), nullptr, uint32_t(0)); });
(void)({ const Value t3329 = c2_7804; invoke(t3329, NM(148), SITE(2039), nullptr, uint32_t(0)); });
(void)({ const Value t3330 = l_7824; ({ const Value t3331[] = {Value(function(w296, "", 2, {c2_7804}, 2))}; invoke(t3330, NM(12), SITE(2040), t3331, uint32_t(1)); }); });
(void)({ const Value t3334 = ({ const Value t3332[] = {({ const Value t3333[] = {col_7825, get(L2_7805, NM(287), SITE(2041)), Value(0.5)}; call(mixc12_7811, undefined, t3333, uint32_t(3)); }), Value(0.45)}; call(css11_7810, undefined, t3332, uint32_t(2)); }); set(c2_7804, NM(146), t3334, SITE(2042)); t3334; });
(void)({ const double t3335 = 0.7; set(c2_7804, NM(147), Value(t3335), SITE(2043)); t3335; });
(void)({ const Value t3336 = c2_7804; invoke(t3336, NM(150), SITE(2044), nullptr, uint32_t(0)); });
}
} }
double G14_7816 = 640.0; Value s2_7817 = get(K_7797, NM(283), SITE(2045));
{ double i_7840 = std::floor(((num(s2_7817) - 160.0) / G14_7816));
for (; ({ double t3338 = i_7840; (t3338 <= std::ceil((num(add(s2_7817, Value(420.0))) / G14_7816))); }); (i_7840 = (i_7840 + 1.0))) {
{
double X_7841 = (({ double t3340 = i_7840; (t3340 + (0.7 * num(({ const Value t3339[] = {get(world_7806, NM(296), SITE(2046)), Value(1500.0), Value(i_7840)}; call(G.hash_28, undefined, t3339, uint32_t(3)); })))); }) * G14_7816);
if ((less(({ const Value t3341 = land_7807; ({ const Value t3342[] = {Value(X_7841)}; invoke(t3341, NM(17), SITE(2047), t3342, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t3343 = world_7806; ({ const Value t3344[] = {Value(X_7841), Value(function(w297, "", 1, {}, 2))}; invoke(t3343, NM(424), SITE(2048), t3344, uint32_t(2)); }); })))) {
continue;
}
Value xa_7842 = ({ const Value t3345[] = {Value(X_7841), Value(149.0)}; call(PX_7808, undefined, t3345, uint32_t(2)); }); Value xb_7843 = ({ const Value t3346[] = {Value(X_7841), Value(112.0)}; call(PX_7808, undefined, t3346, uint32_t(2)); }); Value ya_7844 = ({ const Value t3347[] = {({ const Value t3348 = land_7807; ({ const Value t3349[] = {Value(X_7841), Value(149.0)}; invoke(t3348, NM(6), SITE(2049), t3349, uint32_t(2)); }); }), Value(149.0)}; call(PY_7809, undefined, t3347, uint32_t(2)); }); Value yb_7845 = f290(X_7841, PY_7809, land_7807);
(void)({ const Value t3350 = c2_7804; invoke(t3350, NM(148), SITE(2050), nullptr, uint32_t(0)); });
for (Walk t3351(listed({Value((-1.0)), Value(1.0)})); t3351.next();) { Value d_7847 = t3351.now();
{
(void)({ const Value t3352 = c2_7804; ({ const Value t3353[] = {add(xa_7842, Value((num(d_7847) * 2.0))), ya_7844}; invoke(t3352, NM(149), SITE(2051), t3353, uint32_t(2)); }); });
(void)({ const Value t3354 = c2_7804; ({ const Value t3355[] = {add(xb_7843, Value((num(d_7847) * 2.8))), yb_7845}; invoke(t3354, NM(62), SITE(2052), t3355, uint32_t(2)); }); });
}
}
{ double e_7848 = 1.0;
for (; (e_7848 < 9.0); (e_7848 = (e_7848 + 1.0))) {
{
double u_7849 = (e_7848 / 9.0); Value w_7850 = ({ const Value t3357[] = {Value(2.0), Value(2.8), Value(u_7849)}; call(G.mix_25, undefined, t3357, uint32_t(3)); });
(void)({ const Value t3358 = c2_7804; ({ const Value t3359[] = {Value((num(({ const Value t3360[] = {xa_7842, xb_7843, Value(u_7849)}; call(G.mix_25, undefined, t3360, uint32_t(3)); })) - num(w_7850))), ({ const Value t3361[] = {ya_7844, yb_7845, Value(u_7849)}; call(G.mix_25, undefined, t3361, uint32_t(3)); })}; invoke(t3358, NM(149), SITE(2053), t3359, uint32_t(2)); }); });
(void)({ const Value t3362 = c2_7804; ({ const Value t3363[] = {add(({ const Value t3364[] = {xa_7842, xb_7843, Value(u_7849)}; call(G.mix_25, undefined, t3364, uint32_t(3)); }), w_7850), ({ const Value t3365[] = {ya_7844, yb_7845, Value(u_7849)}; call(G.mix_25, undefined, t3365, uint32_t(3)); })}; invoke(t3362, NM(62), SITE(2054), t3363, uint32_t(2)); }); });
}
} }
(void)({ const Value t3369 = ({ const Value t3366[] = {({ const Value t3367[] = {get(L2_7805, NM(92), SITE(2055)), ({ const Value t3368[] = {Value(150.0)}; call(tone3_7812, undefined, t3368, uint32_t(1)); }), Value(0.3)}; call(mixc12_7811, undefined, t3367, uint32_t(3)); }), Value(0.75)}; call(css11_7810, undefined, t3366, uint32_t(2)); }); set(c2_7804, NM(146), t3369, SITE(2056)); t3369; });
(void)({ const double t3370 = 0.8; set(c2_7804, NM(147), Value(t3370), SITE(2057)); t3370; });
(void)({ const Value t3371 = c2_7804; invoke(t3371, NM(150), SITE(2058), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// h4 11524
Value f309(double a2_7952, Value b_7953, Value world_7931, Value dom_7942, Value c2_7939) { Globals& G = *now_; 
return ({ const Value t3579[] = {get(world_7931, NM(296), SITE(2172)), Value((1820.0 + a2_7952)), (truthy(dom_7942) ? add(Value(7000.0), get(c2_7939, NM(470), SITE(2173))) : Value(double(i32((num(get(c2_7939, NM(467), SITE(2174))) / 100.0)) | i32(0.0)))), b_7953}; call(G.hash_28, undefined, t3579, uint32_t(4)); });
}
// function 17904
Value w464(const Call& c) { (void)c;   Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8977 = c[0]; 
return f443(q2_8977, TX(326), REG_8544);
}
// room7 17909
double f467(Value c2_8985, Box* REG_8544) { 
Value R3_8986 = element(REG_8544->v, get(c2_8985, NM(291), SITE(3581)));
return (truthy(get(R3_8986, NM(532), SITE(3586))) ? 1000000000.0 : ({ double t5794 = ((num((truthy(get(R3_8986, NM(529), SITE(3584))) ? Value(Jmin(num(get(R3_8986, NM(412), SITE(3582))), 4.5)) : get(R3_8986, NM(412), SITE(3583)))) / 100.0) * 0.7); (t5794 * Jmax(200.0, (num(get(c2_8985, NM(97), SITE(3585))) - 1300.0))); }));
}
// wheel 18609
Value f537(Value c2_9257, Value o_9258, Value q2_9259, Value x_9260, Value r_9261, Value m3_9262, Value w_9263, Value T4_9264, Value metal_9265, Value roll4_9266) { Globals& G = *now_; 
Value al_9267 = get(c2_9257, NM(72), SITE(3825)); double turn4_9268 = ((-num(roll4_9266)) / num(r_9261)); Value sp_9269 = ({ const Value t6089[] = {Value(1.0), Value(((num(({ const Value t6090 = get(o_9258, NM(644), SITE(3826)); truthy(t6090) ? t6090 : Value(0.0); })) / num(r_9261)) / 0.75))}; call(G.min2_578, undefined, t6089, uint32_t(2)); });
if (truthy(get(q2_9259, NM(457), SITE(3827)))) {
{
(void)({ const Value t6092 = ({ const Value t6091[] = {TX(349)}; call(T4_9264, undefined, t6091, uint32_t(1)); }); set(c2_9257, NM(146), t6092, SITE(3828)); t6092; });
(void)({ const Value t6094 = ({ const Value t6093[] = {Value(0.035), w_9263}; call(G.max2_579, undefined, t6093, uint32_t(2)); }); set(c2_9257, NM(147), t6094, SITE(3829)); t6094; });
(void)({ const Value t6095 = c2_9257; invoke(t6095, NM(148), SITE(3830), nullptr, uint32_t(0)); });
(void)({ const Value t6096 = c2_9257; ({ const Value t6097[] = {x_9260, r_9261, Value((num(r_9261) - 0.018)), Value(0.0), Value(G.TAU13_577)}; invoke(t6096, NM(162), SITE(3831), t6097, uint32_t(5)); }); });
(void)({ const Value t6098 = c2_9257; invoke(t6098, NM(150), SITE(3832), nullptr, uint32_t(0)); });
if ((less(m3_9262, Value(7.0), 1) && less(sp_9269, Value(1.0), 0))) {
{
(void)({ const Value t6099 = metal_9265; set(c2_9257, NM(146), t6099, SITE(3833)); t6099; });
(void)({ const double t6100 = (num(w_9263) * 0.6); set(c2_9257, NM(147), Value(t6100), SITE(3834)); t6100; });
(void)({ const double t6102 = ({ double t6101 = (num(al_9267) * 0.5); (t6101 * (1.0 - num(sp_9269))); }); set(c2_9257, NM(72), Value(t6102), SITE(3835)); t6102; });
(void)({ const Value t6103 = c2_9257; invoke(t6103, NM(148), SITE(3836), nullptr, uint32_t(0)); });
{ double e_9276 = 0.0;
for (; (e_9276 < 9.0); (e_9276 = (e_9276 + 1.0))) {
{
double t_9277 = ((({ double t6105 = e_9276; (t6105 * G.TAU13_577); }) / 9.0) + turn4_9268);
(void)({ const Value t6106 = c2_9257; ({ const Value t6107[] = {x_9260, r_9261}; invoke(t6106, NM(149), SITE(3837), t6107, uint32_t(2)); }); });
(void)({ const Value t6108 = c2_9257; ({ const Value t6109[] = {add(x_9260, Value(((num(({ const Value t6110[] = {Value(t_9277)}; call(G.cos2_583, undefined, t6110, uint32_t(1)); })) * num(r_9261)) * 0.95))), add(r_9261, Value(((num(({ const Value t6111[] = {Value(t_9277)}; call(G.sin2_582, undefined, t6111, uint32_t(1)); })) * num(r_9261)) * 0.95)))}; invoke(t6108, NM(62), SITE(3838), t6109, uint32_t(2)); }); });
}
} }
(void)({ const Value t6112 = c2_9257; invoke(t6112, NM(150), SITE(3839), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6113 = al_9267; set(c2_9257, NM(72), t6113, SITE(3840)); t6113; });
return undefined;
}
}
(void)f538(r_9261, ({ const Value t6114[] = {TX(350)}; call(T4_9264, undefined, t6114, uint32_t(1)); }), c2_9257, x_9260, r_9261);
if (less(m3_9262, Value(7.0), 2)) {
return undefined;
}
(void)({ double t6116 = (num(r_9261) * 0.93); f538(Value(t6116), ({ const Value t6115[] = {TX(351)}; call(T4_9264, undefined, t6115, uint32_t(1)); }), c2_9257, x_9260, r_9261); });
Value deep4_9271 = ({ const Value t6122 = ({ const Value t6120 = ({ const Value t6119 = ({ const Value t6117 = get(q2_9259, NM(641), SITE(3841)); truthy(t6117) ? t6117 : get(q2_9259, NM(645), SITE(3842)); }); truthy(t6119) ? t6119 : Value((less(lengthOf(get(q2_9259, NM(32), SITE(3843)), SITE(3844)), Value(2.0), 1) && !({ Value t6118 = get(o_9258, NM(88), SITE(3845)); isIn(t6118, G.RIDER_601); }))); }); truthy(t6120) ? t6120 : Value((less(get(q2_9259, NM(543), SITE(3846)), Value(2.9), 1) && less(r_9261, Value(0.36), 1))); }); truthy(t6122) ? t6122 : Value((less(r_9261, Value(0.44), 3) && (({ Value t6121 = get(q2_9259, NM(646), SITE(3847)); (num(t6121) - num(get(q2_9259, NM(107), SITE(3848)))); }) > 5.8))); }); Value steel_9272 = ({ const Value t6123 = G.STEEL2_594; ({ const Value t6124[] = {get(o_9258, NM(88), SITE(3849))}; invoke(t6123, NM(10), SITE(3850), t6124, uint32_t(1)); }); }); Value moto2_9273 = get(q2_9259, NM(136), SITE(3851));
if (truthy(deep4_9271)) {
{
double R3_9278 = (num(r_9261) * (truthy(get(q2_9259, NM(641), SITE(3852))) ? 0.56 : 0.6));
(void)f538(Value(R3_9278), ({ const Value t6125[] = {(truthy(get(q2_9259, NM(641), SITE(3853))) ? TX(352) : TX(353))}; call(T4_9264, undefined, t6125, uint32_t(1)); }), c2_9257, x_9260, r_9261);
(void)f538(Value((R3_9278 * 0.8)), ({ const Value t6126[] = {TX(354)}; call(T4_9264, undefined, t6126, uint32_t(1)); }), c2_9257, x_9260, r_9261);
(void)f538(Value((R3_9278 * 0.52)), ({ const Value t6127[] = {TX(355)}; call(T4_9264, undefined, t6127, uint32_t(1)); }), c2_9257, x_9260, r_9261);
if (less(sp_9269, Value(1.0), 0)) {
{
(void)({ const double t6128 = (num(al_9267) * (1.0 - num(sp_9269))); set(c2_9257, NM(72), Value(t6128), SITE(3854)); t6128; });
(void)({ const Value t6130 = ({ const Value t6129[] = {TX(356)}; call(T4_9264, undefined, t6129, uint32_t(1)); }); set(c2_9257, NM(49), t6130, SITE(3855)); t6130; });
(void)({ const Value t6131 = c2_9257; invoke(t6131, NM(148), SITE(3856), nullptr, uint32_t(0)); });
{ double e_9279 = 0.0;
for (; (e_9279 < 8.0); (e_9279 = (e_9279 + 1.0))) {
{
double t_9280 = ((({ double t6133 = e_9279; (t6133 * G.TAU13_577); }) / 8.0) + turn4_9268); Value a2_9281 = add(x_9260, Value(((num(({ const Value t6134[] = {Value(t_9280)}; call(G.cos2_583, undefined, t6134, uint32_t(1)); })) * R3_9278) * 0.4))); Value b_9282 = add(r_9261, Value(((num(({ const Value t6135[] = {Value(t_9280)}; call(G.sin2_582, undefined, t6135, uint32_t(1)); })) * R3_9278) * 0.4)));
(void)({ const Value t6136 = c2_9257; ({ const Value t6137[] = {add(a2_9281, Value((R3_9278 * 0.07))), b_9282}; invoke(t6136, NM(149), SITE(3857), t6137, uint32_t(2)); }); });
(void)({ const Value t6138 = c2_9257; ({ const Value t6139[] = {a2_9281, b_9282, Value((R3_9278 * 0.07)), Value(0.0), Value(G.TAU13_577)}; invoke(t6138, NM(162), SITE(3858), t6139, uint32_t(5)); }); });
}
} }
(void)({ const Value t6140 = c2_9257; invoke(t6140, NM(74), SITE(3859), nullptr, uint32_t(0)); });
(void)({ const Value t6141 = al_9267; set(c2_9257, NM(72), t6141, SITE(3860)); t6141; });
}
}
(void)f538(Value((R3_9278 * 0.2)), ({ const Value t6142[] = {TX(357)}; call(T4_9264, undefined, t6142, uint32_t(1)); }), c2_9257, x_9260, r_9261);
}
} else {
if (truthy(steel_9272)) {
{
double R3_9283 = (num(r_9261) * 0.64);
(void)f538(Value(R3_9283), ({ const Value t6143[] = {TX(358)}; call(T4_9264, undefined, t6143, uint32_t(1)); }), c2_9257, x_9260, r_9261);
(void)f538(Value((R3_9283 * 0.86)), ({ const Value t6144[] = {TX(359)}; call(T4_9264, undefined, t6144, uint32_t(1)); }), c2_9257, x_9260, r_9261);
if (less(sp_9269, Value(1.0), 0)) {
{
(void)({ const double t6145 = (num(al_9267) * (1.0 - num(sp_9269))); set(c2_9257, NM(72), Value(t6145), SITE(3861)); t6145; });
(void)({ const Value t6147 = ({ const Value t6146[] = {TX(356)}; call(T4_9264, undefined, t6146, uint32_t(1)); }); set(c2_9257, NM(49), t6147, SITE(3862)); t6147; });
(void)({ const Value t6148 = c2_9257; invoke(t6148, NM(148), SITE(3863), nullptr, uint32_t(0)); });
{ double e_9284 = 0.0;
for (; (e_9284 < 10.0); (e_9284 = (e_9284 + 1.0))) {
{
double t_9285 = ((({ double t6150 = e_9284; (t6150 * G.TAU13_577); }) / 10.0) + turn4_9268); Value a2_9286 = add(x_9260, Value(((num(({ const Value t6151[] = {Value(t_9285)}; call(G.cos2_583, undefined, t6151, uint32_t(1)); })) * R3_9283) * 0.68))); Value b_9287 = add(r_9261, Value(((num(({ const Value t6152[] = {Value(t_9285)}; call(G.sin2_582, undefined, t6152, uint32_t(1)); })) * R3_9283) * 0.68)));
(void)({ const Value t6153 = c2_9257; ({ const Value t6154[] = {add(a2_9286, Value((R3_9283 * 0.1))), b_9287}; invoke(t6153, NM(149), SITE(3864), t6154, uint32_t(2)); }); });
(void)({ const Value t6155 = c2_9257; ({ const Value t6156[] = {a2_9286, b_9287, Value((R3_9283 * 0.1)), Value(0.0), Value(G.TAU13_577)}; invoke(t6155, NM(162), SITE(3865), t6156, uint32_t(5)); }); });
}
} }
(void)({ const Value t6157 = c2_9257; invoke(t6157, NM(74), SITE(3866), nullptr, uint32_t(0)); });
(void)({ const Value t6158 = al_9267; set(c2_9257, NM(72), t6158, SITE(3867)); t6158; });
}
}
(void)f538(Value((R3_9283 * 0.36)), ({ const Value t6159[] = {TX(360)}; call(T4_9264, undefined, t6159, uint32_t(1)); }), c2_9257, x_9260, r_9261);
}
} else {
{
double R3_9288 = (num(r_9261) * (truthy(moto2_9273) ? 0.7 : 0.68)); double n3_9289 = (truthy(moto2_9273) ? 6.0 : (less(({ const Value t6160[] = {Value(double(i32(num(get(o_9258, NM(1), SITE(3868)))) | i32(0.0))), Value(54.0)}; call(G.hash_28, undefined, t6160, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f538(Value(R3_9288), ({ const Value t6161[] = {TX(361)}; call(T4_9264, undefined, t6161, uint32_t(1)); }), c2_9257, x_9260, r_9261);
if (less(sp_9269, Value(0.0), 1)) {
{
(void)({ const double t6162 = (num(al_9267) * num(sp_9269)); set(c2_9257, NM(72), Value(t6162), SITE(3869)); t6162; });
(void)f538(Value(R3_9288), ({ const Value t6163[] = {TX(362)}; call(T4_9264, undefined, t6163, uint32_t(1)); }), c2_9257, x_9260, r_9261);
}
}
(void)({ const double t6164 = (num(al_9267) * (1.0 - num(sp_9269))); set(c2_9257, NM(72), Value(t6164), SITE(3870)); t6164; });
(void)({ const Value t6166 = ({ const Value t6165[] = {TX(363)}; call(T4_9264, undefined, t6165, uint32_t(1)); }); set(c2_9257, NM(146), t6166, SITE(3871)); t6166; });
(void)({ const double t6167 = (R3_9288 * ((n3_9289 > 6.0) ? 0.13 : 0.24)); set(c2_9257, NM(147), Value(t6167), SITE(3872)); t6167; });
(void)({ const Value t6168 = c2_9257; invoke(t6168, NM(148), SITE(3873), nullptr, uint32_t(0)); });
if (less(sp_9269, Value(1.0), 0)) {
{ double e_9290 = 0.0;
for (; (e_9290 < n3_9289); (e_9290 = (e_9290 + 1.0))) {
{
double t_9291 = ((({ double t6170 = e_9290; (t6170 * G.TAU13_577); }) / n3_9289) + turn4_9268);
(void)({ const Value t6171 = c2_9257; ({ const Value t6172[] = {add(x_9260, Value(((num(({ const Value t6173[] = {Value(t_9291)}; call(G.cos2_583, undefined, t6173, uint32_t(1)); })) * R3_9288) * 0.15))), add(r_9261, Value(((num(({ const Value t6174[] = {Value(t_9291)}; call(G.sin2_582, undefined, t6174, uint32_t(1)); })) * R3_9288) * 0.15)))}; invoke(t6171, NM(149), SITE(3874), t6172, uint32_t(2)); }); });
(void)({ const Value t6175 = c2_9257; ({ const Value t6176[] = {add(x_9260, Value(((num(({ const Value t6177[] = {Value(t_9291)}; call(G.cos2_583, undefined, t6177, uint32_t(1)); })) * R3_9288) * 0.92))), add(r_9261, Value(((num(({ const Value t6178[] = {Value(t_9291)}; call(G.sin2_582, undefined, t6178, uint32_t(1)); })) * R3_9288) * 0.92)))}; invoke(t6175, NM(62), SITE(3875), t6176, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t6179 = c2_9257; invoke(t6179, NM(150), SITE(3876), nullptr, uint32_t(0)); });
(void)({ const Value t6180 = al_9267; set(c2_9257, NM(72), t6180, SITE(3877)); t6180; });
(void)({ const double t6181 = (R3_9288 * 0.11); set(c2_9257, NM(147), Value(t6181), SITE(3878)); t6181; });
(void)({ const Value t6182 = c2_9257; invoke(t6182, NM(148), SITE(3879), nullptr, uint32_t(0)); });
(void)({ const Value t6183 = c2_9257; ({ const Value t6184[] = {x_9260, r_9261, Value((R3_9288 * 0.95)), Value(0.0), Value(G.TAU13_577)}; invoke(t6183, NM(162), SITE(3880), t6184, uint32_t(5)); }); });
(void)({ const Value t6185 = c2_9257; invoke(t6185, NM(150), SITE(3881), nullptr, uint32_t(0)); });
(void)f538(Value((R3_9288 * 0.2)), ({ const Value t6186[] = {TX(364)}; call(T4_9264, undefined, t6186, uint32_t(1)); }), c2_9257, x_9260, r_9261);
}
}
}
return undefined;
}
// line8 19042
Value f557(Value Xa_9423, Value Ha_9424, Value Xb_9425, Value Hb_9426) { 
double g3_9427 = ({ double t6513 = (num(Hb_9426) - num(Ha_9424)); (t6513 / (num(Xb_9425) - num(Xa_9423))); });
return listed({Value(g3_9427), Value(function(w558, "", 1, {Ha_9424, Value(g3_9427), Xa_9423}, 2))});
}
// function 28292
static Sleeper g832(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11628 = c[0]; 
Value o_11629 = ({ const Value t13269 = S37_11628; ({ const Value t13270[] = {({ const Value t13271 = S37_11628; ({ const Value t13272[] = {TX(16), TX(684), TX(732)}; invoke(t13271, NM(896), SITE(8433), t13272, uint32_t(3)); }); }), ({ const Value t13273 = S37_11628; ({ const Value t13274[] = {TX(35), TX(32)}; invoke(t13273, NM(896), SITE(8434), t13274, uint32_t(2)); }); })}; invoke(t13269, NM(897), SITE(8435), t13270, uint32_t(2)); }); }); Value g_11630 = ({ const Value t13275 = S37_11628; ({ const Value t13276[] = {TX(707), o_11629, made(SHAPE(172), {TX(935)})}; invoke(t13275, NM(898), SITE(8436), t13276, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13277 = o_11629; ({ const Value t13278[] = {get(S37_11628, NM(0), SITE(8437)), get(S37_11628, NM(298), SITE(8438)), made(SHAPE(171), {Value(0.9)})}; invoke(t13277, NM(895), SITE(8439), t13278, uint32_t(3)); }); })});
(void)({ const Value t13279 = S37_11628; ({ const Value t13280[] = {TX(707), Value((-16.0)), g_11630}; invoke(t13279, NM(879), SITE(8440), t13280, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13281[] = {S37_11628, g_11630, Value(3.0)}; call(G.sniff_5338, undefined, t13281, uint32_t(3)); })});
(void)({ const bool t13282 = true; set(g_11630, NM(900), Value(t13282), SITE(8441)); t13282; });
Value b_11631 = ({ const Value t13283 = S37_11628; ({ const Value t13284[] = {TX(695), TX(32)}; invoke(t13283, NM(897), SITE(8442), t13284, uint32_t(2)); }); });
(void)({ const Value t13285 = TX(704); set(b_11631, NM(10), t13285, SITE(8443)); t13285; });
(void)(co_await Each{({ const Value t13286 = b_11631; ({ const Value t13287[] = {add(get(S37_11628, NM(0), SITE(8444)), Value(1.6)), get(S37_11628, NM(298), SITE(8445))}; invoke(t13286, NM(895), SITE(8446), t13287, uint32_t(2)); }); })});
(void)({ const Value t13288 = TX(936); set(b_11631, NM(94), t13288, SITE(8447)); t13288; });
(void)(co_await Each{({ const Value t13289 = g_11630; ({ const Value t13290[] = {Value((num(get(b_11631, NM(0), SITE(8448))) - 0.5)), Value((num(get(S37_11628, NM(298), SITE(8449))) - 0.05)), made(SHAPE(171), {Value(0.8)})}; invoke(t13289, NM(895), SITE(8450), t13290, uint32_t(3)); }); })});
(void)({ const double t13291 = 1.0; set(g_11630, NM(121), Value(t13291), SITE(8451)); t13291; });
(void)({ const double t13292 = 0.3; set(g_11630, NM(737), Value(t13292), SITE(8452)); t13292; });
(void)(co_await Each{({ const Value t13293 = S37_11628; ({ const Value t13294[] = {Value(1.5)}; invoke(t13293, NM(831), SITE(8453), t13294, uint32_t(1)); }); })});
(void)({ const Value t13295 = ({ 0.0; undefined; }); set(b_11631, NM(10), t13295, SITE(8454)); t13295; });
(void)(co_await Each{({ const Value t13296 = b_11631; ({ const Value t13297[] = {TX(937), Value(2.0)}; invoke(t13296, NM(899), SITE(8455), t13297, uint32_t(2)); }); })});
(void)({ const double t13298 = 1.0; set(g_11630, NM(737), Value(t13298), SITE(8456)); t13298; });
(void)({ const Value t13299 = S37_11628; ({ const Value t13300[] = {TX(707), Value((-18.0)), g_11630}; invoke(t13299, NM(879), SITE(8457), t13300, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13301 = S37_11628; ({ const Value t13302[] = {({ const Value t13303 = o_11629; ({ const Value t13304[] = {TX(938), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t13303, NM(899), SITE(8458), t13304, uint32_t(3)); }); }), ({ const Value t13305 = b_11631; ({ const Value t13306[] = {TX(934), Value(3.0)}; invoke(t13305, NM(899), SITE(8459), t13306, uint32_t(2)); }); })}; invoke(t13301, NM(396), SITE(8460), t13302, uint32_t(2)); }); })});
(void)({ const double t13307 = 0.0; set(g_11630, NM(737), Value(t13307), SITE(8461)); t13307; });
(void)({ const bool t13308 = false; set(g_11630, NM(900), Value(t13308), SITE(8462)); t13308; });
(void)(co_await Each{({ const Value t13309[] = {S37_11628, g_11630}; call(G.pee_5339, undefined, t13309, uint32_t(2)); })});
(void)({ const Value t13310 = S37_11628; ({ const Value t13311[] = {({ const Value t13312 = b_11631; ({ const Value t13313[] = {Value(1.0)}; invoke(t13312, NM(901), SITE(8463), t13313, uint32_t(1)); }); })}; invoke(t13310, NM(86), SITE(8464), t13311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13314 = o_11629; ({ const Value t13315[] = {Value((-1.0))}; invoke(t13314, NM(901), SITE(8465), t13315, uint32_t(1)); }); })});
co_return undefined;
}
Value w832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28435
static Sleeper g850(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11671 = c[0]; 
Value l_11672 = ({ const Value t13597[] = {S37_11671, TX(954), ({ const Value t13598 = S37_11671; ({ const Value t13599[] = {Value(3.0), Value(4.0)}; invoke(t13598, NM(896), SITE(8651), t13599, uint32_t(2)); }); })}; call(G.group_943, undefined, t13597, uint32_t(3)); });
(void)(co_await Each{({ const Value t13600 = S37_11671; ({ Arr* t13601 = array(1); spread(t13601, ({ const Value t13602 = l_11672; ({ const Value t13603[] = {Value(function(w851, "", 2, {S37_11671}, 2))}; invoke(t13602, NM(41), SITE(8652), t13603, uint32_t(1)); }); })); const Value t13601r = invoke(t13600, NM(396), SITE(8653), t13601->a, uint32_t(t13601->n)); keep(t13601); t13601r; }); })});
(void)({ const Value t13604 = l_11672; ({ const Value t13605[] = {Value(function(w852, "", 2, {l_11672}, 2))}; invoke(t13604, NM(12), SITE(8654), t13605, uint32_t(1)); }); });
{ double r_11677 = 0.0;
for (; (r_11677 < 4.0); (r_11677 = (r_11677 + 1.0))) {
{
(void)(co_await Each{({ const Value t13607 = S37_11671; ({ Arr* t13608 = array(1); spread(t13608, ({ const Value t13609 = l_11672; ({ const Value t13610[] = {Value(function(w853, "", 1, {S37_11671}, 2))}; invoke(t13609, NM(41), SITE(8655), t13610, uint32_t(1)); }); })); const Value t13608r = invoke(t13607, NM(396), SITE(8656), t13608->a, uint32_t(t13608->n)); keep(t13608); t13608r; }); })});
if (truthy(({ const Value t13611 = S37_11671; ({ const Value t13612[] = {Value(0.5)}; invoke(t13611, NM(702), SITE(8657), t13612, uint32_t(1)); }); }))) {
(void)({ const Value t13613 = S37_11671; ({ const Value t13614[] = {TX(743), Value((-18.0)), element(l_11672, 0.0)}; invoke(t13613, NM(879), SITE(8658), t13614, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t13617 = get(S37_11671, NM(824), SITE(8659)); !truthy(t13617) ? t13617 : ({ const Value t13615 = S37_11671; ({ const Value t13616[] = {Value(0.6)}; invoke(t13615, NM(702), SITE(8660), t13616, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t13618 = element(l_11672, 0.0); ({ const Value t13619[] = {TX(827), Value(2.0), made(SHAPE(173), {Value((({ Value t13620 = get(get(S37_11671, NM(824), SITE(8661)), NM(0), SITE(8662)); less(t13620, get(element(l_11672, 0.0), NM(0), SITE(8663)), 0); }) ? (-1.0) : 1.0))})}; invoke(t13618, NM(899), SITE(8664), t13619, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t13621 = S37_11671; ({ Arr* t13622 = array(1); spread(t13622, ({ const Value t13623 = l_11672; ({ const Value t13624[] = {Value(function(w854, "", 1, {}, 2))}; invoke(t13623, NM(41), SITE(8665), t13624, uint32_t(1)); }); })); const Value t13622r = invoke(t13621, NM(396), SITE(8666), t13622->a, uint32_t(t13622->n)); keep(t13622); t13622r; }); })});
co_return undefined;
}
Value w850(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g850(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28492
static Sleeper g862(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_11701 = c.fn->held_()[0]; const Value S37_11695 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13724 = a2_11701; ({ const Value t13725[] = {TX(966), ({ const Value t13726 = S37_11695; ({ const Value t13727[] = {Value(8.0), Value(14.0)}; invoke(t13726, NM(304), SITE(8738), t13727, uint32_t(2)); }); })}; invoke(t13724, NM(899), SITE(8739), t13725, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13728 = a2_11701; ({ const Value t13729[] = {Value(1.0)}; invoke(t13728, NM(901), SITE(8740), t13729, uint32_t(1)); }); })});
co_return undefined;
}
Value w862(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g862(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28827
Value w923(const Call& c) { (void)c;     Value a2_11818 = c[0]; 
(void)({ const double t14450 = 1.0; set(a2_11818, NM(121), Value(t14450), SITE(9230)); t14450; });
(void)({ const Value t14451 = ({ 0.0; undefined; }); set(a2_11818, NM(10), t14451, SITE(9231)); t14451; });
(void)({ const Value t14452 = TX(877); set(a2_11818, NM(574), t14452, SITE(9232)); t14452; });
return undefined;
}
// function 28840
Value w926(const Call& c) { (void)c;     Value a2_11824 = c[0]; 
return Value(({ const double t14460 = 0.0; set(a2_11824, NM(574), Value(t14460), SITE(9236)); t14460; }));
}
// function 28951
static Sleeper g944(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11858 = c[0]; 
Value a2_11859 = ({ const Value t14687 = S37_11858; ({ const Value t14688[] = {TX(684), TX(35)}; invoke(t14687, NM(897), SITE(9401), t14688, uint32_t(2)); }); }); Value T4_11860 = ({ const Value t14689 = S37_11858; ({ const Value t14690[] = {listed({TX(1039)}), listed({TX(1040)}), listed({TX(1041)})}; invoke(t14689, NM(896), SITE(9402), t14690, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14691 = a2_11859; ({ const Value t14692[] = {get(S37_11858, NM(0), SITE(9403)), get(S37_11858, NM(298), SITE(9404))}; invoke(t14691, NM(895), SITE(9405), t14692, uint32_t(2)); }); })});
Value c2_11861 = ({ const Value t14693 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14694[] = {Value(function(w945, "", 1, {S37_11858}, 2))}; invoke(t14693, NM(41), SITE(9406), t14694, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14695 = a2_11859; ({ const Value t14696[] = {TX(318), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t14695, NM(899), SITE(9407), t14696, uint32_t(3)); }); })});
(void)({ const Value t14697 = S37_11858; ({ const Value t14698[] = {TX(1042), Value((-14.0)), element(c2_11861, 1.0)}; invoke(t14697, NM(879), SITE(9408), t14698, uint32_t(3)); }); });
Value l_11862 = ({ const Value t14699 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14700[] = {Value(function(w946, "", 1, {S37_11858, T4_11860}, 2))}; invoke(t14699, NM(41), SITE(9409), t14700, uint32_t(1)); }); });
(void)({ const double t14701 = 1.0; set(element(c2_11861, 2.0), NM(922), Value(t14701), SITE(9410)); t14701; });
(void)({ const double t14702 = 0.0; set(element(c2_11861, 2.0), NM(104), Value(t14702), SITE(9411)); t14702; });
(void)({ const Value t14703 = element(c2_11861, 2.0); const Value t14705 = get(t14703, NM(0), SITE(9412)); const Value t14706 = add(t14705, Value(0.9)); set(t14703, NM(0), t14706, SITE(9413)); t14706; });
(void)(co_await Each{({ const Value t14707 = S37_11858; ({ Arr* t14708 = array(2); t14708->push(({ const Value t14709 = a2_11859; ({ const Value t14710[] = {TX(937), Value(1.4)}; invoke(t14709, NM(899), SITE(9414), t14710, uint32_t(2)); }); })); spread(t14708, ({ const Value t14711 = l_11862; ({ const Value t14712[] = {Value(function(w947, "", 2, {S37_11858}, 2))}; invoke(t14711, NM(41), SITE(9415), t14712, uint32_t(1)); }); })); const Value t14708r = invoke(t14707, NM(396), SITE(9416), t14708->a, uint32_t(t14708->n)); keep(t14708); t14708r; }); })});
for (Walk t14713(l_11862); t14713.next();) { Value h4_11867 = t14713.now();
{
(void)(co_await Each{({ const Value t14714 = a2_11859; ({ const Value t14715[] = {Value((num(get(h4_11867, NM(0), SITE(9417))) - 0.4)), get(S37_11858, NM(298), SITE(9418)), made(SHAPE(181), {Value(true)})}; invoke(t14714, NM(895), SITE(9419), t14715, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14716 = a2_11859; ({ const Value t14717[] = {TX(318), Value(0.8)}; invoke(t14716, NM(899), SITE(9420), t14717, uint32_t(2)); }); })});
if (truthy(({ const Value t14718 = S37_11858; ({ const Value t14719[] = {Value(0.6)}; invoke(t14718, NM(702), SITE(9421), t14719, uint32_t(1)); }); }))) {
{
(void)({ const Value t14720 = S37_11858; ({ const Value t14721[] = {TX(1042), Value((-16.0)), h4_11867}; invoke(t14720, NM(879), SITE(9422), t14721, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14722 = h4_11867; ({ const Value t14723[] = {({ Value t14726 = get(h4_11867, NM(0), SITE(9423)); add(t14726, ({ const Value t14724 = S37_11858; ({ const Value t14725[] = {Value((-2.0)), Value(2.0)}; invoke(t14724, NM(304), SITE(9424), t14725, uint32_t(2)); }); })); }), get(h4_11867, NM(298), SITE(9425)), made(SHAPE(171), {Value(3.0)})}; invoke(t14722, NM(895), SITE(9426), t14723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14727 = a2_11859; ({ const Value t14728[] = {get(h4_11867, NM(0), SITE(9427)), get(S37_11858, NM(298), SITE(9428)), made(SHAPE(181), {Value(true)})}; invoke(t14727, NM(895), SITE(9429), t14728, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14729 = a2_11859; ({ const Value t14730[] = {TX(1043), Value(0.8)}; invoke(t14729, NM(899), SITE(9430), t14730, uint32_t(2)); }); })});
}
}
(void)({ const bool t14731 = true; set(h4_11867, NM(905), Value(t14731), SITE(9431)); t14731; });
}
}
(void)(co_await Each{({ const Value t14732 = a2_11859; ({ const Value t14733[] = {get(S37_11858, NM(0), SITE(9432)), get(S37_11858, NM(298), SITE(9433))}; invoke(t14732, NM(895), SITE(9434), t14733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14734 = a2_11859; ({ const Value t14735[] = {TX(693), Value(3.0)}; invoke(t14734, NM(899), SITE(9435), t14735, uint32_t(2)); }); })});
(void)({ const Value t14736 = c2_11861; ({ const Value t14737[] = {Value(function(w948, "", 1, {}, 2))}; invoke(t14736, NM(12), SITE(9436), t14737, uint32_t(1)); }); });
(void)({ const Value t14738 = TX(939); set(a2_11859, NM(10), t14738, SITE(9437)); t14738; });
(void)({ const Value t14740 = ({ const Value t14739 = TX(940); set(a2_11859, NM(574), t14739, SITE(9438)); t14739; }); set(a2_11859, NM(94), t14740, SITE(9439)); t14740; });
(void)(co_await Each{({ const Value t14741 = a2_11859; ({ const Value t14742[] = {Value((-1.0)), made(SHAPE(194), {Value(true)})}; invoke(t14741, NM(901), SITE(9440), t14742, uint32_t(2)); }); })});
co_return undefined;
}
Value w944(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g944(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29791
static Sleeper g1070(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12137 = c[0]; 
Value v_12138 = (co_await Each{({ const Value t16621 = S37_12137; ({ const Value t16622[] = {made(SHAPE(220), {TX(1119)})}; invoke(t16621, NM(907), SITE(10666), t16622, uint32_t(1)); }); })});
if (!truthy(v_12138)) {
co_return undefined;
}
Value a2_12139 = ({ const Value t16623 = v_12138; ({ const Value t16624[] = {TX(695)}; invoke(t16623, NM(901), SITE(10667), t16624, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16625 = a2_12139; ({ const Value t16626[] = {add(get(v_12138, NM(107), SITE(10668)), Value(0.5)), get(v_12138, NM(301), SITE(10669))}; invoke(t16625, NM(895), SITE(10670), t16626, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16627 = a2_12139; ({ const Value t16628[] = {TX(670), Value(14.0), made(SHAPE(200), {TX(1093), Value((-1.0))})}; invoke(t16627, NM(899), SITE(10671), t16628, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16629 = a2_12139; ({ const Value t16630[] = {Value(8.0)}; invoke(t16629, NM(474), SITE(10672), t16630, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16631 = v_12138; ({ const Value t16632[] = {a2_12139}; invoke(t16631, NM(908), SITE(10673), t16632, uint32_t(1)); }); })});
(void)({ const Value t16633 = v_12138; invoke(t16633, NM(909), SITE(10674), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16634 = S37_12137; ({ const Value t16635[] = {Value(1.0)}; invoke(t16634, NM(831), SITE(10675), t16635, uint32_t(1)); }); })});
Value b_12140 = ({ const Value t16636 = S37_12137; ({ const Value t16637[] = {TX(918), TX(698)}; invoke(t16636, NM(897), SITE(10676), t16637, uint32_t(2)); }); });
(void)({ const Value t16638 = S37_12137; ({ const Value t16639[] = {TX(1064), Value((-10.0)), b_12140}; invoke(t16638, NM(879), SITE(10677), t16639, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16640 = b_12140; ({ const Value t16641[] = {add(get(v_12138, NM(473), SITE(10678)), Value(1.4)), get(v_12138, NM(301), SITE(10679)), made(SHAPE(181), {Value(true)})}; invoke(t16640, NM(895), SITE(10680), t16641, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16642 = b_12140; ({ const Value t16643[] = {TX(801), Value(3.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t16642, NM(899), SITE(10681), t16643, uint32_t(3)); }); })});
Value c2_12141 = ({ const Value t16644 = v_12138; ({ const Value t16645[] = {get(a2_12139, NM(9), SITE(10682))}; invoke(t16644, NM(901), SITE(10683), t16645, uint32_t(1)); }); });
(void)({ const Value t16646 = global(NM(2), SITE(10684)); ({ const Value t16647[] = {c2_12141, made(SHAPE(227), {get(a2_12139, NM(116), SITE(10685)), get(a2_12139, NM(115), SITE(10686)), get(a2_12139, NM(167), SITE(10687)), get(a2_12139, NM(118), SITE(10688)), get(a2_12139, NM(88), SITE(10689)), get(a2_12139, NM(183), SITE(10690)), get(a2_12139, NM(168), SITE(10691)), get(a2_12139, NM(169), SITE(10692)), get(a2_12139, NM(144), SITE(10693))})}; invoke(t16646, NM(542), SITE(10694), t16647, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16648 = c2_12141; ({ const Value t16649[] = {add(get(v_12138, NM(107), SITE(10695)), Value(0.5)), get(v_12138, NM(301), SITE(10696))}; invoke(t16648, NM(895), SITE(10697), t16649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16650 = c2_12141; ({ const Value t16651[] = {TX(937), Value(2.0)}; invoke(t16650, NM(899), SITE(10698), t16651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16652 = c2_12141; ({ const Value t16653[] = {TX(670), Value(2.0), made(SHAPE(200), {TX(1093), Value((-1.0))})}; invoke(t16652, NM(899), SITE(10699), t16653, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16654 = S37_12137; ({ const Value t16655[] = {({ const Value t16656 = c2_12141; ({ const Value t16657[] = {TX(742), Value(2.0)}; invoke(t16656, NM(899), SITE(10700), t16657, uint32_t(2)); }); }), ({ const Value t16658 = b_12140; ({ const Value t16659[] = {TX(693), Value(3.0)}; invoke(t16658, NM(899), SITE(10701), t16659, uint32_t(2)); }); })}; invoke(t16654, NM(396), SITE(10702), t16655, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16660 = S37_12137; ({ const Value t16661[] = {({ const Value t16662 = v_12138; ({ const Value t16663[] = {c2_12141}; invoke(t16662, NM(908), SITE(10703), t16663, uint32_t(1)); }); }), ({ const Value t16664 = b_12140; invoke(t16664, NM(562), SITE(10704), nullptr, uint32_t(0)); })}; invoke(t16660, NM(396), SITE(10705), t16661, uint32_t(2)); }); })});
(void)({ const Value t16665 = v_12138; invoke(t16665, NM(909), SITE(10706), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16666 = S37_12137; ({ const Value t16667[] = {Value(1.2)}; invoke(t16666, NM(831), SITE(10707), t16667, uint32_t(1)); }); })});
(void)({ const Value t16668 = v_12138; invoke(t16668, NM(910), SITE(10708), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30261
static Sleeper g1118(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12250 = c[0]; 
Value v_12251 = (co_await Each{({ const Value t17572 = S37_12250; ({ const Value t17573[] = {made(SHAPE(231), {TX(943), Value((num(({ const Value t17574[] = {S37_12250}; call(G.door_945, undefined, t17574, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t17572, NM(907), SITE(11339), t17573, uint32_t(1)); }); })});
if (!truthy(v_12251)) {
co_return undefined;
}
Value l_12252 = listed({({ const Value t17575 = v_12251; ({ const Value t17576[] = {TX(923)}; invoke(t17575, NM(901), SITE(11340), t17576, uint32_t(1)); }); }), ({ const Value t17577 = v_12251; ({ const Value t17578[] = {TX(923), Value(0.7)}; invoke(t17577, NM(901), SITE(11341), t17578, uint32_t(2)); }); })});
(void)({ const Value t17579 = l_12252; ({ const Value t17580[] = {Value(function(w1119, "", 1, {}, 2))}; invoke(t17579, NM(12), SITE(11342), t17580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17581 = S37_12250; ({ const Value t17582[] = {({ const Value t17583 = element(l_12252, 0.0); ({ const Value t17584[] = {add(get(v_12251, NM(473), SITE(11343)), Value(1.0)), get(v_12251, NM(301), SITE(11344)), made(SHAPE(181), {Value(true)})}; invoke(t17583, NM(895), SITE(11345), t17584, uint32_t(3)); }); }), ({ const Value t17585 = element(l_12252, 1.0); ({ const Value t17586[] = {Value((num(get(v_12251, NM(107), SITE(11346))) - 1.0)), get(v_12251, NM(301), SITE(11347)), made(SHAPE(181), {Value(true)})}; invoke(t17585, NM(895), SITE(11348), t17586, uint32_t(3)); }); })}; invoke(t17581, NM(396), SITE(11349), t17582, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17587 = S37_12250; ({ const Value t17588[] = {({ const Value t17589 = element(l_12252, 0.0); ({ const Value t17590[] = {TX(971), Value(3.0), made(SHAPE(177), {Value((-1.0)), TX(971)})}; invoke(t17589, NM(899), SITE(11350), t17590, uint32_t(3)); }); }), ({ const Value t17591 = element(l_12252, 1.0); ({ const Value t17592[] = {TX(746), Value(3.0), made(SHAPE(94), {TX(216)})}; invoke(t17591, NM(899), SITE(11351), t17592, uint32_t(3)); }); })}; invoke(t17587, NM(396), SITE(11352), t17588, uint32_t(2)); }); })});
(void)({ Value t17594 = element(l_12252, 0.0); ({ const Value t17593 = ({ 0.0; undefined; }); set(t17594, NM(10), t17593, SITE(11353)); t17593; }); });
Value s2_12253 = ({ const Value t17595 = S37_12250; ({ const Value t17596[] = {TX(923), TX(32)}; invoke(t17595, NM(897), SITE(11354), t17596, uint32_t(2)); }); });
(void)({ const Value t17597 = TX(1161); set(s2_12253, NM(10), t17597, SITE(11355)); t17597; });
(void)(co_await Each{({ const Value t17598 = s2_12253; ({ const Value t17599[] = {add(get(v_12251, NM(473), SITE(11356)), Value(2.0)), get(v_12251, NM(301), SITE(11357))}; invoke(t17598, NM(895), SITE(11358), t17599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17600 = S37_12250; ({ const Value t17601[] = {({ const Value t17602 = element(l_12252, 0.0); ({ const Value t17603[] = {TX(1122), Value(1.6), made(SHAPE(173), {Value(1.0)})}; invoke(t17602, NM(899), SITE(11359), t17603, uint32_t(3)); }); }), ({ const Value t17604 = s2_12253; ({ const Value t17605[] = {TX(1122), Value(1.6), made(SHAPE(173), {Value((-1.0))})}; invoke(t17604, NM(899), SITE(11360), t17605, uint32_t(3)); }); })}; invoke(t17600, NM(396), SITE(11361), t17601, uint32_t(2)); }); })});
(void)({ const Value t17606 = TX(1161); set(s2_12253, NM(10), t17606, SITE(11362)); t17606; });
(void)({ const Value t17607 = S37_12250; ({ const Value t17608[] = {({ const Value t17609 = s2_12253; ({ const Value t17610[] = {Value(1.0), made(SHAPE(171), {Value(2.0)})}; invoke(t17609, NM(901), SITE(11363), t17610, uint32_t(2)); }); })}; invoke(t17607, NM(86), SITE(11364), t17608, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17611 = S37_12250; ({ const Value t17612[] = {({ const Value t17613 = v_12251; ({ const Value t17614[] = {element(l_12252, 0.0)}; invoke(t17613, NM(908), SITE(11365), t17614, uint32_t(1)); }); }), ({ const Value t17615 = v_12251; ({ const Value t17616[] = {element(l_12252, 1.0), Value(0.6)}; invoke(t17615, NM(908), SITE(11366), t17616, uint32_t(2)); }); })}; invoke(t17611, NM(396), SITE(11367), t17612, uint32_t(2)); }); })});
(void)({ const Value t17617 = v_12251; invoke(t17617, NM(909), SITE(11368), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17618 = S37_12250; ({ const Value t17619[] = {Value(0.8)}; invoke(t17618, NM(831), SITE(11369), t17619, uint32_t(1)); }); })});
(void)({ const Value t17620 = v_12251; invoke(t17620, NM(931), SITE(11370), nullptr, uint32_t(0)); });
Value c2_12254 = (co_await Each{({ const Value t17621[] = {S37_12250, Value((num(({ const Value t17622[] = {S37_12250}; call(G.door_945, undefined, t17622, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_5327, undefined, t17621, uint32_t(3)); })});
if (truthy(c2_12254)) {
{
Value p_12256 = ({ const Value t17623 = c2_12254; ({ const Value t17624[] = {({ const Value t17625 = S37_12250; invoke(t17625, NM(929), SITE(11371), nullptr, uint32_t(0)); })}; invoke(t17623, NM(901), SITE(11372), t17624, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17626 = p_12256; ({ const Value t17627[] = {add(get(c2_12254, NM(473), SITE(11373)), Value(1.2)), get(c2_12254, NM(301), SITE(11374))}; invoke(t17626, NM(895), SITE(11375), t17627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17628 = p_12256; ({ const Value t17629[] = {TX(971), Value(3.0), made(SHAPE(94), {TX(971)})}; invoke(t17628, NM(899), SITE(11376), t17629, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17630 = p_12256; ({ const Value t17631[] = {TX(803), Value(2.0)}; invoke(t17630, NM(899), SITE(11377), t17631, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17632 = p_12256; ({ const Value t17633[] = {Value(9.0)}; invoke(t17632, NM(474), SITE(11378), t17633, uint32_t(1)); }); })});
(void)({ const Value t17634 = TX(638); set(p_12256, NM(10), t17634, SITE(11379)); t17634; });
(void)(co_await Each{({ const Value t17635 = p_12256; ({ const Value t17636[] = {TX(686), Value(7.0), made(SHAPE(94), {TX(638)})}; invoke(t17635, NM(899), SITE(11380), t17636, uint32_t(3)); }); })});
(void)({ const Value t17637 = ({ 0.0; undefined; }); set(p_12256, NM(10), t17637, SITE(11381)); t17637; });
(void)(co_await Each{({ const Value t17638 = c2_12254; ({ const Value t17639[] = {p_12256}; invoke(t17638, NM(908), SITE(11382), t17639, uint32_t(1)); }); })});
(void)({ const Value t17640 = c2_12254; invoke(t17640, NM(909), SITE(11383), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17641 = S37_12250; ({ const Value t17642[] = {Value(1.4)}; invoke(t17641, NM(831), SITE(11384), t17642, uint32_t(1)); }); })});
(void)({ const Value t17643 = c2_12254; invoke(t17643, NM(910), SITE(11385), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1118(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1118(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30341
Value w1126(const Call& c) { (void)c;   const Value S37_12267 = c.fn->held_()[0];  Value b_12273 = c[0]; Value i_12274 = c[1]; 
return ({ const Value t17819 = b_12273; ({ const Value t17820[] = {Value(({ double t17821 = (num(get(S37_12267, NM(0), SITE(11520))) - 2.0); (t17821 + (num(i_12274) * 0.9)); })), get(b_12273, NM(298), SITE(11521)), made(SHAPE(171), {Value(2.2)})}; invoke(t17819, NM(895), SITE(11522), t17820, uint32_t(3)); }); });
}
// function 30605
Value w1162(const Call& c) { (void)c;     Value a2_12332 = c[0]; 
return get(a2_12332, NM(905), SITE(11869));
}
// hit2 33748
Value f1412(Value X_13112, Value Z5_13113, Value L2_13100, Value a2_13101, Value sit2_13104, Value w_13105, Value d_13106) { Globals& G = *now_; 
Value h4_13114 = ({ const Value t22650[] = {L2_13100, a2_13101, X_13112, Z5_13113, made(SHAPE(268), {Value(true)})}; call(G.touch_5357, undefined, t22650, uint32_t(5)); });
return (truthy(h4_13114) ? (truthy(({ const Value t22651 = sit2_13104; !truthy(t22651) ? t22651 : Value((equal(get(h4_13114, NM(18), SITE(14678)), TX(1346)) || equal(get(h4_13114, NM(18), SITE(14679)), TX(675)))); })) ? null : h4_13114) : (truthy(({ const Value t22652[] = {L2_13100, X_13112, Z5_13113, Value((num(w_13105) * 0.8)), Value((num(d_13106) * 0.5))}; call(G.deepIn_992, undefined, t22652, uint32_t(5)); })) ? made(SHAPE(47), {TX(1352)}) : null));
}
// spline 40926
Value f1503(Value p_13909, Value q2_13910, Value ring5_13911) { Globals& G = *now_; 
double n3_13912 = (num(lengthOf(q2_13910, SITE(16066))) - 1.0); Value h4_13913 = Value(array());
{ double i_13914 = 0.0;
for (; (i_13914 < n3_13912); (i_13914 = (i_13914 + 1.0))) {
(void)({ const Value t24474 = h4_13913; ({ const Value t24475[] = {Value(({ const double t24479 = Jpow(({ double t24478 = ({ Value t24476 = get(element(q2_13910, (i_13914 + 1.0)), NM(0), SITE(16067)); (num(t24476) - num(get(element(q2_13910, i_13914), NM(0), SITE(16068)))); }); Jhypot(t24478, ({ Value t24477 = get(element(q2_13910, (i_13914 + 1.0)), NM(33), SITE(16069)); (num(t24477) - num(get(element(q2_13910, i_13914), NM(33), SITE(16070)))); })); }), 0.7); truthy(t24479) ? t24479 : 0.000001; }))}; invoke(t24474, NM(5), SITE(16071), t24475, uint32_t(1)); }); });
} }
if (truthy(ring5_13911)) {
{
double k_13915 = Jmin(3.0, n3_13912); Value a2_13916 = Value(array());
{ double i_13917 = (-k_13915);
for (; (i_13917 <= (n3_13912 + k_13915)); (i_13917 = (i_13917 + 1.0))) {
(void)({ const Value t24481 = a2_13916; ({ const Value t24482[] = {element(q2_13910, Jmod((i_13917 + (n3_13912 * 4.0)), n3_13912))}; invoke(t24481, NM(5), SITE(16072), t24482, uint32_t(1)); }); });
} }
(void)({ const Value t24483 = G.spline_5380; ({ const Value t24484[] = {p_13909, a2_13916, Value(k_13915), Value((n3_13912 + k_13915))}; invoke(t24483, NM(567), SITE(16073), t24484, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t24485 = G.spline_5380; ({ const Value t24486[] = {p_13909, q2_13910, Value(0.0), Value(n3_13912), h4_13913}; invoke(t24485, NM(567), SITE(16074), t24486, uint32_t(5)); }); });
return undefined;
}
Value w1503(const Call& c) { (void)c;  return Value(f1503(c[0], c[1], c[2])); }
// sweep 41745
Value f1587(Value q2_14474, double w_14475, double al_14476, double d2_14477, Value lit6_14364, Value ctx_14329, double u_14355, Value topL_14360, Value footL_14361, Value lum2_14350, Value fill_14349, Value d_14336, Value base9_14357) { 
for (Walk t25720(lit6_14364); t25720.next();) { Value l_14478 = t25720.now();
{
if (truthy(({ const Value t25721 = element(l_14478, 5.0); !truthy(t25721) ? t25721 : Value(less(element(l_14478, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t25722 = ctx_14329; invoke(t25722, NM(54), SITE(17004), nullptr, uint32_t(0)); });
(void)({ const Value t25723 = ctx_14329; ({ const Value t25724[] = {Value(((num(element(l_14478, 0.0)) * d2_14477) / u_14355)), Value(((num(element(l_14478, 1.0)) * d2_14477) / u_14355))}; invoke(t25723, NM(120), SITE(17005), t25724, uint32_t(2)); }); });
(void)({ const Value t25725 = f1574(l_14478, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_14329, topL_14360, footL_14361, lum2_14350, fill_14349, d_14336); set(ctx_14329, NM(146), t25725, SITE(17006)); t25725; });
(void)f1570(Value(w_14475), Value(({ double t25726 = (al_14476 * num(element(l_14478, 2.0))); (t25726 * (truthy(element(l_14478, 5.0)) ? 0.55 : 1.0)); })), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25727 = ctx_14329; ({ const Value t25728[] = {q2_14474}; invoke(t25727, NM(150), SITE(17007), t25728, uint32_t(1)); }); });
(void)({ const Value t25729 = ctx_14329; invoke(t25729, NM(61), SITE(17008), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grow3 43116
Value f1661(double i_15012, Value sd_14993, double n3_14965, Value G14_14992, Value world_14975, Value RG_14983, Value z_14966, Value z2_14967, Value land_14976, Value seaNow_14990, Value rill_14991) { Globals& G = *now_; 
double X_15013 = (num(add(Value(i_15012), ({ const Value t27277[] = {sd_14993, Value((1200.0 + n3_14965)), Value(i_15012)}; call(G.hash_28, undefined, t27277, uint32_t(3)); }))) * num(G14_14992)); const Value t27280 = listOf(({ const Value t27278 = world_14975; ({ const Value t27279[] = {Value(X_15013)}; invoke(t27278, NM(515), SITE(18016), t27279, uint32_t(1)); }); })); Value ka_15014 = element(t27280, 0.0); Value kb_15015 = element(t27280, 1.0); Value t_15016 = element(t27280, 2.0); Value R3_15017 = element(RG_14983, (less(({ const Value t27281[] = {sd_14993, Value((1220.0 + n3_14965)), Value(i_15012)}; call(G.hash_28, undefined, t27281, uint32_t(3)); }), t_15016, 0) ? kb_15015 : ka_15014));
if (truthy(({ const Value t27282 = get(R3_15017, NM(290), SITE(18017)); truthy(t27282) ? t27282 : get(R3_15017, NM(1116), SITE(18018)); }))) {
return null;
}
double u_15018 = (0.06 + (0.88 * num(({ const Value t27283[] = {sd_14993, Value((1240.0 + n3_14965)), Value(i_15012)}; call(G.hash_28, undefined, t27283, uint32_t(3)); })))); Value zz_15019 = ({ const Value t27284[] = {z_14966, z2_14967, Value(u_15018)}; call(G.mix_25, undefined, t27284, uint32_t(3)); });
if (truthy(({ const Value t27289 = ({ const Value t27285 = get(land_14976, NM(447), SITE(18019)); ({ const Value t27286[] = {Value(X_15013), zz_15019}; invoke(t27285, NM(603), SITE(18020), t27286, uint32_t(2)); }); }); truthy(t27289) ? t27289 : Value(less(({ const Value t27287 = land_14976; ({ const Value t27288[] = {Value(X_15013), zz_15019}; invoke(t27287, NM(428), SITE(18021), t27288, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_15021 = ({ const Value t27290 = land_14976; ({ const Value t27291[] = {Value(X_15013), z_14966}; invoke(t27290, NM(6), SITE(18022), t27291, uint32_t(2)); }); }); Value h22_15022 = f1662(X_15013, z2_14967, world_14975, land_14976);
if (truthy(({ const Value t27294 = ({ const Value t27292 = seaNow_14990; !truthy(t27292) ? t27292 : Value((Jmin(num(h1_15021), num(h22_15022)) < 2.0)); }); truthy(t27294) ? t27294 : ({ const Value t27293 = rill_14991; !truthy(t27293) ? t27293 : Value(less(Value(Jmin(num(h1_15021), num(h22_15022))), add(rill_14991, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_15023 = ({ const Value t27295[] = {R3_15017}; call(G.bears_1159, undefined, t27295, uint32_t(1)); }); Value r_15024 = ({ const Value t27296[] = {sd_14993, Value((1260.0 + n3_14965)), Value(i_15012)}; call(G.hash_28, undefined, t27296, uint32_t(3)); }); Value k_15025 = (less(r_15024, element(q2_15023, 0.0), 0) ? TX(1595) : (less(r_15024, ({ Value t27302 = element(q2_15023, 0.0); add(t27302, element(q2_15023, 1.0)); }), 0) ? TX(237) : (less(r_15024, ({ Value t27301 = ({ Value t27300 = element(q2_15023, 0.0); add(t27300, element(q2_15023, 1.0)); }); add(t27301, element(q2_15023, 2.0)); }), 0) ? TX(1596) : (less(r_15024, ({ Value t27299 = ({ Value t27298 = ({ Value t27297 = element(q2_15023, 0.0); add(t27297, element(q2_15023, 1.0)); }); add(t27298, element(q2_15023, 2.0)); }); add(t27299, element(q2_15023, 3.0)); }), 0) ? TX(1597) : null)))); double W6_15026 = (5.0 + (15.0 * Jpow(num(({ const Value t27303[] = {sd_14993, Value((1280.0 + n3_14965)), Value(i_15012)}; call(G.hash_28, undefined, t27303, uint32_t(3)); })), 2.0))); Value e_15027 = ({ const Value t27304 = land_14976; ({ const Value t27305[] = {Value((X_15013 + W6_15026)), z_14966}; invoke(t27304, NM(6), SITE(18023), t27305, uint32_t(2)); }); }); Value e2_15028 = f1662((X_15013 + W6_15026), z2_14967, world_14975, land_14976);
return made(SHAPE(302), {Value(X_15013), Value(u_15018), zz_15019, listed({h1_15021, h22_15022}), listed({e_15027, e2_15028}), k_15025, Value(W6_15026), Value((less(({ const Value t27306[] = {sd_14993, Value(1300.0), Value(((X_15013 / 60.0) + (n3_14965 * 5.0)))}; call(G.noise_29, undefined, t27306, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t27307[] = {sd_14993, Value((1310.0 + n3_14965)), Value(i_15012)}; call(G.hash_28, undefined, t27307, uint32_t(3)); }), Value(i_15012)});
}
// function 44192
Value w1724(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_15336 = c.fn->held_()[0];  Value i_15428 = c[0]; 
return Value((({ Value t27965 = ({ const Value t27964[] = {element(Q_15336, i_15428)}; call(G.farOf_42, undefined, t27964, uint32_t(1)); }); (num(t27965) - num(get(element(Q_15336, i_15428), NM(449), SITE(18508)))); }) - 0.35));
}
// function 44203
Value w1740(const Call& c) { (void)c;   const Value blind_15363 = c.fn->held_()[0]; const Value K0_15443 = c.fn->held_()[1]; const Value S37_15343 = c.fn->held_()[2];  Value q2_15451 = c[0]; Value i_15452 = c[1]; 
return ({ const bool t27978 = (f1737(q2_15451, K0_15443, S37_15343) && !f1735(q2_15451)); !t27978 ? Value(t27978) : element(blind_15363, i_15452); });
}
// shade8 52303
Value f1997(Value x2_18341, Value y2_18342, Value W6_18343, Box* L2_17220, Box* SOFT7_17223, Box* c2_17167, double m3_18327) { Globals& G = *now_; 
if (less(get(L2_17220->v, NM(388), SITE(22516)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t34935 = c2_17167->v; ({ const Value t34934 = ({ const Value t34931[] = {G.BLACK6_1412, ({ const Value t34932[] = {Value(({ double t34933 = (0.3 * num(get(L2_17220->v, NM(388), SITE(22517)))); (t34933 * num(get(SOFT7_17223->v, NM(336), SITE(22518)))); })), Value(5.0)}; call(G.each_318, undefined, t34932, uint32_t(2)); })}; call(G.css_1335, undefined, t34931, uint32_t(2)); }); set(t34935, NM(49), t34934, SITE(22519)); t34934; }); });
{ double e_18344 = 0.0;
for (; (e_18344 < 5.0); (e_18344 = (e_18344 + 1.0))) {
{
double k2_18345 = (0.55 + (0.2 * e_18344));
(void)({ const Value t34937 = c2_17167->v; invoke(t34937, NM(148), SITE(22520), nullptr, uint32_t(0)); });
(void)({ const Value t34938 = c2_17167->v; ({ const Value t34939[] = {x2_18341, y2_18342, Value(((num(W6_18343) * m3_18327) * k2_18345)), Value((Jmax(1.0, ((num(W6_18343) * m3_18327) * 0.09)) * k2_18345)), Value(0.0), Value(0.0), Value(G.TAU31_1398)}; invoke(t34938, NM(170), SITE(22521), t34939, uint32_t(7)); }); });
(void)({ const Value t34940 = c2_17167->v; invoke(t34940, NM(74), SITE(22522), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w1997(const Call& c) { (void)c; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT7_17223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18327 = num(c.fn->held_()[3]); return Value(f1997(c[0], c[1], c[2], L2_17220, SOFT7_17223, c2_17167, m3_18327)); }
// laneTxt 53190
Value f2061(Value t_18777, Value x_18778, Value y_18779, Value col_18780, Value size2_18781, Value w2_18782, Box* c2_17167) { Globals& G = *now_; 
(void)({ Value t35964 = c2_17167->v; ({ const Value t35963 = ({ const Value t35962[] = {size2_18781, w2_18782}; call(G.F_113, undefined, t35962, uint32_t(2)); }); set(t35964, NM(48), t35963, SITE(23077)); t35963; }); });
(void)({ const Value t35965 = TX(34); set(c2_17167->v, NM(52), t35965, SITE(23078)); t35965; });
(void)({ const Value t35966 = col_18780; set(c2_17167->v, NM(49), t35966, SITE(23079)); t35966; });
(void)({ const Value t35967 = c2_17167->v; ({ const Value t35968[] = {t_18777, x_18778, y_18779}; invoke(t35967, NM(53), SITE(23080), t35968, uint32_t(3)); }); });
(void)({ const Value t35969 = TX(35); set(c2_17167->v, NM(52), t35969, SITE(23081)); t35969; });
return undefined;
}
Value w2061(const Call& c) { (void)c; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2061(c[0], c[1], c[2], c[3], c[4], c[5], c2_17167)); }
// H5 53765
double f2101(Value X_19105, Value world_17169) { 
return (num(({ const Value t36896 = world_17169; ({ const Value t36897[] = {X_19105}; invoke(t36896, NM(481), SITE(23663), t36897, uint32_t(1)); }); })) - 0.12);
}
// slipNear 50666
Value f2154(double X_19311, Box* stop2_17307) { Globals& G = *now_; 
return (truthy(({ const Value t37176 = stop2_17307->v; !truthy(t37176) ? t37176 : Value(({ double t37175 = std::fabs((X_19311 - num(get(stop2_17307->v, NM(283), SITE(23819))))); less(Value(t37175), add(get(G.STOP_570, NM(320), SITE(23820)), Value(36.0)), 0); })); })) ? ({ const Value t37174[] = {Value((X_19311 - num(get(stop2_17307->v, NM(283), SITE(23818)))))}; call(G.verge_847, undefined, t37174, uint32_t(1)); }) : Value(99.0));
}
// function 52769
Value w2189(const Call& c) { (void)c;   const double X_19491 = num(c.fn->held_()[0]);  Value q2_19492 = c[0]; 
return Value(((equal(get(q2_19492, NM(20), SITE(23892)), TX(5)) && less(Value(X_19491), get(q2_19492, NM(80), SITE(23893)), 1)) && less(Value(X_19491), get(q2_19492, NM(343), SITE(23894)), 0)));
}
// mine4 55587
bool f2285(Value s2_20101, Value S03_20090, Value S110_20091) { 
return (less(s2_20101, S03_20090, 3) && less(s2_20101, S110_20091, 0));
}
// function 56164
Value w2309(const Call& c) { (void)c;   const Value c2_20287 = c.fn->held_()[0];   
return ({ const Value t38659 = c2_20287; invoke(t38659, NM(74), SITE(24672), nullptr, uint32_t(0)); });
}
// strip4 56368
Value f2326(Value l_20487, double a2_20488, double b_20489, Value c2_20436) { 
(void)({ const Value t38926 = c2_20436; invoke(t38926, NM(148), SITE(24834), nullptr, uint32_t(0)); });
for (Walk t38927(l_20487); t38927.next();) { Value q2_20490 = t38927.now();
{
(void)({ const Value t38928 = q2_20490; ({ const Value t38929[] = {Value(function(w2327, "", 2, {c2_20436, q2_20490, Value(a2_20488)}, 2))}; invoke(t38928, NM(12), SITE(24835), t38929, uint32_t(1)); }); });
{ double i_20493 = (num(lengthOf(q2_20490, SITE(24836))) - 1.0);
for (; (i_20493 >= 0.0); (i_20493 = (i_20493 - 1.0))) {
(void)({ const Value t38931 = c2_20436; ({ const Value t38932[] = {element(element(q2_20490, i_20493), 0.0), ({ Value t38936 = element(element(q2_20490, i_20493), 1.0); add(t38936, Value(({ double t38935 = Jmin(num(element(element(q2_20490, i_20493), 3.0)), 11.0); (t38935 * (truthy(({ const double t38934 = i_20493; !truthy(t38934) ? Value(t38934) : Value(({ double t38933 = i_20493; (t38933 < (num(lengthOf(q2_20490, SITE(24837))) - 1.0)); })); })) ? b_20489 : 0.0)); }))); })}; invoke(t38931, NM(62), SITE(24838), t38932, uint32_t(2)); }); });
} }
(void)({ const Value t38937 = c2_20436; invoke(t38937, NM(158), SITE(24839), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59238
Value w2419(const Call& c) { (void)c;     Value q2_21313 = c[0]; 
return ({ const Value t40754 = get(q2_21313, NM(1494), SITE(25927)); truthy(t40754) ? t40754 : Value(0.0); });
}
// function 59295
Value w2423(const Call& c) { (void)c;   const double G14_21317 = num(c.fn->held_()[0]); const Value s2_21328 = c.fn->held_()[1];  Value p_21341 = c[0]; Value q2_21342 = c[1]; 
return Value(({ double t40794 = std::fabs(((num(add(q2_21342, Value(0.5))) * G14_21317) - num(s2_21328))); (t40794 - std::fabs(((num(add(p_21341, Value(0.5))) * G14_21317) - num(s2_21328)))); }));
}
// function 59684
Value w2449(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_21577 = c.fn->held_()[0]; const double h4_21579 = num(c.fn->held_()[1]); const double w_21578 = num(c.fn->held_()[2]); const Value s2_21580 = c.fn->held_()[3];  Value K2_21596 = c[0]; Value P15_21597 = c[1]; 
return ({ const Value t41494[] = {K2_21596, P15_21597, add(a2_21577, Value(0.1)), Value((h4_21579 - 0.85)), Value((w_21578 - 0.2)), Value(0.8), ({ const Value t41495[] = {listed({TX(1796), TX(1816), TX(1817), TX(1818), TX(1800), TX(1819)}), s2_21580}; call(G.turnOf_1704, undefined, t41495, uint32_t(2)); }), (less(({ const Value t41496[] = {s2_21580, Value(8.0)}; call(G.hash_28, undefined, t41496, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(420), {Value(1.0)})}; call(G.plate2_1658, undefined, t41494, uint32_t(9)); });
}
// function 60005
Value w2484(const Call& c) { (void)c;     Value v_21811 = c[0]; 
return Value((num(v_21811) * 0.82));
}
// r 60312
Value f2520(double n3_22061, Value world_22043, Box* i_22055) { Globals& G = *now_; 
return ({ const Value t42644[] = {get(world_22043, NM(296), SITE(26828)), Value((4700.0 + n3_22061)), i_22055->v}; call(G.hash_28, undefined, t42644, uint32_t(3)); });
}
// overCity 60484
Value f2538(Value K_22176, Value n3_22177, Value z_22178, Value i0_22179, Value N8_22180, Value x02_22181, Value dx_22182, Value SP_22183, Value Y_22184) { 
Value A3_22185 = ({ Value t42921 = get(K_22176, NM(487), SITE(27022)); element(t42921, get(K_22176, NM(488), SITE(27023))); }); Value B8_22186 = ({ Value t42922 = get(K_22176, NM(487), SITE(27024)); element(t42922, get(K_22176, NM(490), SITE(27025))); });
if (truthy(({ const Value t42925 = ({ const bool t42923 = equal(z_22178, Value(900.0)); !t42923 ? Value(t42923) : f2539(TX(1847), A3_22185, B8_22186); }); truthy(t42925) ? t42925 : ({ const bool t42924 = equal(z_22178, Value(1800.0)); !t42924 ? Value(t42924) : f2539(TX(1848), A3_22185, B8_22186); }); }))) {
for (Walk t42926(listed({Value((num(get(K_22176, NM(283), SITE(27026))) - 2000.0)), get(K_22176, NM(283), SITE(27027)), add(get(K_22176, NM(283), SITE(27028)), Value(2000.0))})); t42926.next();) { Value X_22189 = t42926.now();
{
Value q2_22190 = ({ const Value t42927 = get(K_22176, NM(308), SITE(27029)); ({ const Value t42928[] = {X_22189}; invoke(t42927, NM(289), SITE(27030), t42928, uint32_t(1)); }); });
if ((!equal(X_22189, get(K_22176, NM(283), SITE(27031))) && equal(q2_22190, ({ const Value t42929 = get(K_22176, NM(308), SITE(27032)); ({ const Value t42930[] = {get(K_22176, NM(283), SITE(27033))}; invoke(t42929, NM(289), SITE(27034), t42930, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t42931 = get(get(q2_22190, NM(96), SITE(27035)), NM(1514), SITE(27036)); !truthy(t42931) ? t42931 : Value(equal(z_22178, Value(900.0))); }))) {
(void)f2438(K_22176, (num(({ Value t42932 = get(q2_22190, NM(467), SITE(27037)); add(t42932, get(q2_22190, NM(85), SITE(27038))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t42933 = get(get(q2_22190, NM(96), SITE(27039)), NM(1525), SITE(27040)); !truthy(t42933) ? t42933 : Value(equal(z_22178, Value(1800.0))); }))) {
(void)f2441(K_22176, (num(({ Value t42934 = get(q2_22190, NM(467), SITE(27041)); add(t42934, get(q2_22190, NM(85), SITE(27042))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t42936 = equal(z_22178, Value(1800.0)); !t42936 ? Value(t42936) : ({ const Value t42935 = f2539(TX(1665), A3_22185, B8_22186); truthy(t42935) ? t42935 : f2539(TX(1783), A3_22185, B8_22186); }); }))) {
(void)f2524(K_22176, ({ const Value t42937 = get(K_22176, NM(308), SITE(27043)); ({ const Value t42938[] = {get(K_22176, NM(283), SITE(27044)), Value(function(w2540, "", 1, {}, 2))}; invoke(t42937, NM(424), SITE(27045), t42938, uint32_t(2)); }); }));
}
if (truthy(({ const Value t42940 = ({ const Value t42939 = f2539(TX(1665), A3_22185, B8_22186); !truthy(t42939) ? t42939 : Value(less(z_22178, Value(900.0), 2)); }); !truthy(t42940) ? t42940 : Value(less(z_22178, Value(150.0), 3)); }))) {
(void)f2433(K_22176, z_22178, i0_22179, N8_22180, x02_22181, dx_22182, SP_22183, Y_22184, undefined);
}
if (truthy(({ const Value t42942 = ({ const Value t42941 = f2539(TX(1783), A3_22185, B8_22186); !truthy(t42941) ? t42941 : Value(less(z_22178, Value(900.0), 3)); }); !truthy(t42942) ? t42942 : Value(less(z_22178, Value(3600.0), 2)); }))) {
{
(void)f2433(K_22176, z_22178, i0_22179, N8_22180, x02_22181, dx_22182, SP_22183, Y_22184, TX(1783));
if (equal(z_22178, Value(900.0))) {
for (Walk t42943(listed({Value((num(get(K_22176, NM(283), SITE(27046))) - 1200.0)), get(K_22176, NM(283), SITE(27047)), add(get(K_22176, NM(283), SITE(27048)), Value(1200.0))})); t42943.next();) { Value X_22192 = t42943.now();
{
Value q2_22193 = ({ const Value t42944 = get(K_22176, NM(308), SITE(27049)); ({ const Value t42945[] = {X_22192}; invoke(t42944, NM(289), SITE(27050), t42945, uint32_t(1)); }); });
if ((!equal(X_22192, get(K_22176, NM(283), SITE(27051))) && equal(q2_22193, ({ const Value t42946 = get(K_22176, NM(308), SITE(27052)); ({ const Value t42947[] = {get(K_22176, NM(283), SITE(27053))}; invoke(t42946, NM(289), SITE(27054), t42947, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_22193, NM(96), SITE(27055)), NM(1526), SITE(27056)))) {
(void)f2443(K_22176, ({ Value t42949 = get(q2_22193, NM(467), SITE(27057)); add(t42949, Value((({ Value t42948 = get(q2_22193, NM(85), SITE(27058)); (num(t42948) - num(get(q2_22193, NM(467), SITE(27059)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w2538(const Call& c) { (void)c;  return Value(f2538(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// line8 62740
Value f2608(double h4_22708, double w_22709, Value col_22710, Value c2_22693, Value K_22688, double a2_22699, double z_22690, double G14_22702, double b_22700, Value Q_22689, double H5_22691) { 
(void)({ const Value t44113 = c2_22693; invoke(t44113, NM(148), SITE(27898), nullptr, uint32_t(0)); });
(void)({ const Value t44114 = c2_22693; ({ const Value t44115[] = {({ const Value t44116 = K_22688; ({ const Value t44117[] = {Value(a2_22699), Value(z_22690)}; invoke(t44116, NM(419), SITE(27899), t44117, uint32_t(2)); }); }), f2607(a2_22699, h4_22708, K_22688, Q_22689, H5_22691, z_22690)}; invoke(t44114, NM(149), SITE(27900), t44115, uint32_t(2)); }); });
{ double X_22711 = (std::ceil((a2_22699 / G14_22702)) * G14_22702);
for (; (X_22711 < b_22700); (void)(X_22711 = (X_22711 + G14_22702))) {
(void)({ const Value t44119 = c2_22693; ({ const Value t44120[] = {({ const Value t44121 = K_22688; ({ const Value t44122[] = {Value(X_22711), Value(z_22690)}; invoke(t44121, NM(419), SITE(27901), t44122, uint32_t(2)); }); }), f2607(X_22711, h4_22708, K_22688, Q_22689, H5_22691, z_22690)}; invoke(t44119, NM(62), SITE(27902), t44120, uint32_t(2)); }); });
} }
(void)({ const Value t44123 = c2_22693; ({ const Value t44124[] = {({ const Value t44125 = K_22688; ({ const Value t44126[] = {Value(b_22700), Value(z_22690)}; invoke(t44125, NM(419), SITE(27903), t44126, uint32_t(2)); }); }), f2607(b_22700, h4_22708, K_22688, Q_22689, H5_22691, z_22690)}; invoke(t44123, NM(62), SITE(27904), t44124, uint32_t(2)); }); });
(void)({ const Value t44127 = col_22710; set(c2_22693, NM(146), t44127, SITE(27905)); t44127; });
(void)({ const double t44128 = w_22709; set(c2_22693, NM(147), Value(t44128), SITE(27906)); t44128; });
(void)({ const Value t44129 = c2_22693; invoke(t44129, NM(150), SITE(27907), nullptr, uint32_t(0)); });
return undefined;
}
// person2 62835
Value f2614(Value K_22765, Value X_22766, Value z_22767, Value o_22768, double up__22769) { Globals& G = *now_; if (missing(up__22769)) up__22769 = 0.0; 
if (truthy(get(K_22765, NM(1539), SITE(27968)))) {
return undefined;
}
Value x_22770 = ({ const Value t44220 = K_22765; ({ const Value t44221[] = {X_22766, z_22767}; invoke(t44220, NM(419), SITE(27969), t44221, uint32_t(2)); }); });
if ((less(x_22770, Value((num(get(get(K_22765, NM(259), SITE(27970)), NM(0), SITE(27971))) - 20.0)), 0) || less(x_22770, add(get(K_22765, NM(422), SITE(27972)), Value(20.0)), 1))) {
return undefined;
}
double m3_22771 = ({ Value t44222 = get(K_22765, NM(101), SITE(27973)); (num(t44222) / num(add(z_22767, get(K_22765, NM(409), SITE(27974))))); }); Value y_22772 = ({ const Value t44223 = K_22765; ({ const Value t44224[] = {add(({ const Value t44225 = get(K_22765, NM(308), SITE(27975)); ({ const Value t44226[] = {X_22766}; invoke(t44225, NM(481), SITE(27976), t44226, uint32_t(1)); }); }), Value(up__22769)), z_22767}; invoke(t44223, NM(420), SITE(27977), t44224, uint32_t(2)); }); }); Value n3_22773 = ({ const Value t44227 = get(o_22768, NM(1033), SITE(27978)); !t44227.none() ? t44227 : Value((0.74 * num(get(get(K_22765, NM(97), SITE(27979)), NM(79), SITE(27980))))); }); Value t_22774 = Value(function(w2615, "t", 1, {K_22765, n3_22773}, 2));
if ((less(get(get(K_22765, NM(97), SITE(27981)), NM(388), SITE(27982)), Value(0.05), 1) && !truthy(up__22769))) {
{
(void)({ Value t44231 = get(K_22765, NM(127), SITE(27986)); ({ const Value t44230 = ({ const Value t44228 = K_22765; ({ const Value t44229[] = {G.BLACK9_1857, Value((0.34 * num(get(get(K_22765, NM(97), SITE(27983)), NM(388), SITE(27984)))))}; invoke(t44228, NM(359), SITE(27985), t44229, uint32_t(2)); }); }); set(t44231, NM(49), t44230, SITE(27987)); t44230; }); });
(void)({ const Value t44232 = get(K_22765, NM(127), SITE(27988)); invoke(t44232, NM(148), SITE(27989), nullptr, uint32_t(0)); });
(void)({ const Value t44233 = get(K_22765, NM(127), SITE(27990)); ({ const Value t44234[] = {x_22770, y_22772, Value((0.4 * m3_22771)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU37_1855)}; invoke(t44233, NM(170), SITE(27991), t44234, uint32_t(7)); }); });
(void)({ const Value t44235 = get(K_22765, NM(127), SITE(27992)); invoke(t44235, NM(74), SITE(27993), nullptr, uint32_t(0)); });
}
}
(void)({ Value t44245 = get(K_22765, NM(127), SITE(27994)); f33(t44245, x_22770, y_22772, Value(m3_22771), ({ Obj* t44236 = object(5); copyInto(t44236, o_22768); t44236->put(NM(91), t_22774); t44236->put(NM(92), ({ const Value t44237 = K_22765; ({ const Value t44238[] = {({ const Value t44239 = K_22765; ({ const Value t44240[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_22765, NM(97), SITE(27995)), NM(79), SITE(27996))}; invoke(t44239, NM(360), SITE(27997), t44240, uint32_t(3)); }); }), Value(0.62)}; invoke(t44237, NM(359), SITE(27998), t44238, uint32_t(2)); }); })); t44236->put(NM(90), ({ Value t44242 = get(K_22765, NM(90), SITE(27999)); add(t44242, ({ const Value t44241 = get(o_22768, NM(1), SITE(28000)); truthy(t44241) ? t44241 : Value(0.0); })); })); t44236->put(NM(89), ({ Value t44244 = get(K_22765, NM(90), SITE(28001)); add(t44244, ({ const Value t44243 = get(o_22768, NM(1), SITE(28002)); truthy(t44243) ? t44243 : Value(0.0); })); })); Value{t44236}; })); });
return undefined;
}
// function 63015
Value w2633(const Call& c) { (void)c;   const Value draw4_22891 = c.fn->held_()[0]; const Value w_22888 = c.fn->held_()[1]; const Value h4_22889 = c.fn->held_()[2]; const Value sd_22890 = c.fn->held_()[3];  Value B8_22892 = c[0]; 
return ({ const Value t44545[] = {B8_22892, w_22888, h4_22889, sd_22890}; call(draw4_22891, undefined, t44545, uint32_t(4)); });
}
// drill 63318
Value f2686(Value K_23078, Value Q_23079, Value U2_23080, Value X_23081, Value i_23082) { Globals& G = *now_; 
if (truthy(get(K_23078, NM(1539), SITE(28421)))) {
return ({ const Value t44976[] = {K_23078, Q_23079, TX(1893), G.drill_5554, X_23081, Value(55.0), i_23082, Value(24.0), Value(9.0)}; call(G.still4_1892, undefined, t44976, uint32_t(9)); });
}
double z_23083 = 55.0; const Value t44978 = listOf(({ const Value t44977[] = {K_23078, Q_23079, U2_23080, X_23081, Value(z_23083)}; call(G.spot2_1893, undefined, t44977, uint32_t(5)); })); Value P14_23084 = element(t44978, 0.0); Value m3_23085 = element(t44978, 1.0); Value t_23086 = element(t44978, 2.0); const Value t44979 = K_23078; needObject(t44979); Value c2_23087 = get(t44979, NM(127), SITE(28422)); Value time_23088 = get(t44979, NM(90), SITE(28423));
(void)({ const Value t44980 = P14_23084; ({ const Value t44981[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t44982[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_23086, undefined, t44982, uint32_t(1)); })}; invoke(t44980, NM(596), SITE(28424), t44981, uint32_t(2)); }); });
(void)({ const Value t44983 = P14_23084; ({ const Value t44984[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t44983, NM(372), SITE(28425), t44984, uint32_t(1)); }); });
(void)({ const Value t44985 = P14_23084; ({ const Value t44986[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t44987[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_23086, undefined, t44987, uint32_t(1)); }), Value(true)}; invoke(t44985, NM(259), SITE(28426), t44986, uint32_t(6)); }); });
for (Walk t44988(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t44988.next();) { Value x_23092 = t44988.now();
(void)({ const Value t44989 = P14_23084; ({ const Value t44990[] = {x_23092, Value(0.42), Value(0.4), ({ const Value t44991[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_23086, undefined, t44991, uint32_t(1)); }), Value(true)}; invoke(t44989, NM(130), SITE(28427), t44990, uint32_t(5)); }); });
}
(void)({ const Value t44992 = P14_23084; ({ const Value t44993[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t44994[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_23086, undefined, t44994, uint32_t(1)); }), Value(true)}; invoke(t44992, NM(259), SITE(28428), t44993, uint32_t(6)); }); });
(void)({ const Value t44995 = P14_23084; ({ const Value t44996[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t44997 = K_23078; ({ const Value t44998[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t44997, NM(359), SITE(28429), t44998, uint32_t(2)); }); }), Value(true)}; invoke(t44995, NM(259), SITE(28430), t44996, uint32_t(6)); }); });
(void)({ const Value t44999 = P14_23084; ({ const Value t45000[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t45001[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_23086, undefined, t45001, uint32_t(1)); }), Value(true)}; invoke(t44999, NM(259), SITE(28431), t45000, uint32_t(6)); }); });
double u_23089 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_23088) * 0.5)), i_23082))))); double tip2_23090 = (1.7 + (0.5 * u_23089)); double y_23091 = 2.3;
(void)({ const Value t45002 = P14_23084; ({ const Value t45003[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_23091)})})}), ({ const Value t45004[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_23086, undefined, t45004, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_23085))))}; invoke(t45002, NM(372), SITE(28432), t45003, uint32_t(3)); }); });
(void)({ const Value t45005 = P14_23084; ({ const Value t45006[] = {Value((-1.6)), Value((y_23091 - 0.16)), Value(1.9), Value(0.34), ({ const Value t45007[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_23086, undefined, t45007, uint32_t(1)); }), Value(true)}; invoke(t45005, NM(259), SITE(28433), t45006, uint32_t(6)); }); });
(void)({ const Value t45008 = P14_23084; ({ const Value t45009[] = {listed({listed({listed({Value(0.2), Value(y_23091)}), listed({Value(tip2_23090), Value(y_23091)})})}), ({ const Value t45010[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_23086, undefined, t45010, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_23085))))}; invoke(t45008, NM(372), SITE(28434), t45009, uint32_t(3)); }); });
(void)({ const double t45011 = 1.0; set(c2_23087, NM(147), Value(t45011), SITE(28435)); t45011; });
{ double e_23093 = 0.0;
for (; (e_23093 < 5.0); (e_23093 = (e_23093 + 1.0))) {
{
double a2_23094 = Jmod(({ double t45013 = (e_23093 / 5.0); (t45013 + (num(time_23088) * 2.0)); }), 1.0);
(void)({ const Value t45014 = P14_23084; ({ const Value t45015[] = {listed({listed({listed({Value((0.3 + (a2_23094 * (tip2_23090 - 0.3)))), Value((y_23091 - 0.1))}), listed({Value((0.4 + (a2_23094 * (tip2_23090 - 0.3)))), Value((y_23091 + 0.1))})})}), ({ const Value t45016[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_23086, undefined, t45016, uint32_t(1)); }), Value(1.0)}; invoke(t45014, NM(372), SITE(28436), t45015, uint32_t(3)); }); });
}
} }
(void)({ const Value t45017[] = {K_23078, P14_23084, Value((tip2_23090 + 0.3)), Value((y_23091 - 0.6)), Value(1.5), m3_23085, i_23082, Value(6.0)}; call(G.dusty_1894, undefined, t45017, uint32_t(8)); });
(void)f2685(K_23078, P14_23084, tip2_23090, y_23091, m3_23085, i_23082, 9.0);
(void)({ double t45021 = (num(X_23081) - 5.4); f2614(K_23078, Value(t45021), Value((z_23083 - 0.1)), ({ Obj* t45018 = object(4); copyInto(t45018, ({ const Value t45019 = get(G.LOOKS_1890, NM(1564), SITE(28437)); ({ const Value t45020[] = {Value(((num(i_23082) * 13.0) + 5.0))}; invoke(t45019, NM(494), SITE(28438), t45020, uint32_t(1)); }); })); t45018->put(NM(94), TX(940)); t45018->put(NM(121), Value(1.0)); t45018->put(NM(1), Value(double(i32(num(i_23082)) & i32(31.0)))); Value{t45018}; }), MISSING); });
return undefined;
}
Value w2686(const Call& c) { (void)c;  return Value(f2686(c[0], c[1], c[2], c[3], c[4])); }
// G14 63898
Value f2736(double X_23487, Value world_23475) { 
return ({ const Value t46118 = world_23475; ({ const Value t46119[] = {Value(X_23487)}; invoke(t46118, NM(481), SITE(29070), t46119, uint32_t(1)); }); });
}
// apron 63941
Value f2740(Value K_23502, Value t_23503) { 
for (Walk t46126(get(t_23503, NM(1356), SITE(29077))); t46126.next();) { Value h4_23504 = t46126.now();
(void)f2741(K_23502, h4_23504);
}
return undefined;
}
Value w2740(const Call& c) { (void)c;  return Value(f2740(c[0], c[1])); }
// function 64016
Value w2744(const Call& c) { Globals& G = *now_; (void)c;   const Value d_23541 = c.fn->held_()[0];   
Value l_23560 = Value(array());
{ double i_23561 = 0.0;
for (; ({ double t46366 = i_23561; (t46366 <= G.NU_1899); }); (i_23561 = (i_23561 + 1.0))) {
{
double u_23562 = ({ double t46368 = ({ double t46367 = i_23561; (t46367 / G.NU_1899); }); (t46368 * G.TAU37_1855); }); Value row7_23563 = Value(array());
{ double j_23564 = 0.0;
for (; ({ double t46370 = j_23564; (t46370 <= G.NV2_1900); }); (j_23564 = (j_23564 + 1.0))) {
{
double e_23565 = ((Jpow(({ double t46371 = j_23564; (t46371 / G.NV2_1900); }), 0.86) * M_PI) / 2.0); double r_23566 = std::cos(e_23565);
(void)({ const Value t46372 = row7_23563; ({ const Value t46373[] = {listed({({ Value t46374 = get(d_23541, NM(1036), SITE(29246)); add(t46374, Value(((num(get(d_23541, NM(96), SITE(29247))) * r_23566) * std::cos(u_23562)))); }), ({ Value t46375 = get(d_23541, NM(1567), SITE(29248)); add(t46375, Value(((num(get(d_23541, NM(96), SITE(29249))) * r_23566) * std::sin(u_23562)))); }), Value((num(get(d_23541, NM(543), SITE(29250))) * std::sin(e_23565))), Value(((r_23566 * std::cos(u_23562)) / num(get(d_23541, NM(96), SITE(29251))))), Value(((r_23566 * std::sin(u_23562)) / num(get(d_23541, NM(96), SITE(29252))))), Value((std::sin(e_23565) / num(get(d_23541, NM(543), SITE(29253)))))})}; invoke(t46372, NM(5), SITE(29254), t46373, uint32_t(1)); }); });
}
} }
(void)({ const Value t46376 = l_23560; ({ const Value t46377[] = {row7_23563}; invoke(t46376, NM(5), SITE(29255), t46377, uint32_t(1)); }); });
}
} }
return l_23560;
}
// P14 64105
Value f2754(Value q2_23629, Value K_23622, Value L2_23627) { 
return ({ const Value t46412 = K_23622; ({ const Value t46413[] = {({ const Value t46414 = L2_23627; ({ const Value t46415[] = {q2_23629}; invoke(t46414, NM(393), SITE(29276), t46415, uint32_t(1)); }); }), get(L2_23627, NM(287), SITE(29277)), Value(0.12)}; invoke(t46412, NM(360), SITE(29278), t46413, uint32_t(3)); }); });
}
Value w2754(const Call& c) { (void)c; const Value K_23622 = c.fn->held_()[0]; const Value L2_23627 = c.fn->held_()[1]; return Value(f2754(c[0], K_23622, L2_23627)); }
// suit 65708
Value f2832(Value K_24171, Value x_24172, Value y_24173, double m3_24174, Value o_24175) { Globals& G = *now_; if (missing(o_24175)) o_24175 = Value(object()); 
double id_24176 = std::fabs(std::floor(num(({ const Value t47496 = get(o_24175, NM(1), SITE(30025)); truthy(t47496) ? t47496 : Value(0.0); })))); bool she_24177 = less(({ const Value t47497[] = {Value(id_24176), Value(8131.0)}; call(G.hash_28, undefined, t47497, uint32_t(2)); }), Value(0.5), 0); const Value t47500 = listOf(({ Value t47499 = G.PERSON_1996; element(t47499, std::floor((6.0 * num(({ const Value t47498[] = {Value(id_24176), Value(8132.0)}; call(G.hash_28, undefined, t47498, uint32_t(2)); }))))); })); Value hair_24178 = element(t47500, 0.0); Value skin2_24179 = element(t47500, 1.0); Value base9_24180 = made(SHAPE(485), {hair_24178, skin2_24179, Value(she_24177), ({ const Value t47501 = get(o_24175, NM(88), SITE(30026)); truthy(t47501) ? t47501 : Value((she_24177 ? 0.95 : 1.02)); }), Value(((she_24177 && less(({ const Value t47502[] = {Value(id_24176), Value(8133.0)}; call(G.hash_28, undefined, t47502, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_24177 && less(({ const Value t47503[] = {Value(id_24176), Value(8133.0)}; call(G.hash_28, undefined, t47503, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_24177 && less(({ const Value t47504[] = {Value(id_24176), Value(8134.0)}; call(G.hash_28, undefined, t47504, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t47505 = K_24171; needObject(t47505); Value c2_24181 = get(t47505, NM(127), SITE(30027)); Value t_24182 = add(get(K_24171, NM(90), SITE(30028)), Value(Jmod(id_24176, 50.0)));
(void)({ const Value t47506 = c2_24181; invoke(t47506, NM(54), SITE(30029), nullptr, uint32_t(0)); });
if (truthy(get(o_24175, NM(109), SITE(30030)))) {
{
(void)({ const Value t47507 = c2_24181; ({ const Value t47508[] = {x_24172, y_24173}; invoke(t47507, NM(120), SITE(30031), t47508, uint32_t(2)); }); });
(void)({ const Value t47509 = c2_24181; ({ const Value t47510[] = {Value(({ double t47512 = (-num(get(o_24175, NM(109), SITE(30032)))); (t47512 * num(({ const Value t47511 = get(o_24175, NM(121), SITE(30033)); truthy(t47511) ? t47511 : Value(1.0); }))); }))}; invoke(t47509, NM(124), SITE(30034), t47510, uint32_t(1)); }); });
(void)(x_24172 = (y_24173 = Value(0.0)));
}
}
(void)({ Value t47525 = x_24172; double t47526 = ({ Value t47514 = y_24173; (num(t47514) - (num(({ const Value t47513 = get(o_24175, NM(104), SITE(30035)); truthy(t47513) ? t47513 : Value(0.0); })) * m3_24174)); }); f33(c2_24181, t47525, Value(t47526), Value(m3_24174), ({ Obj* t47515 = object(13); copyInto(t47515, base9_24180); copyInto(t47515, f698(Value(id_24176), base9_24180)); t47515->put(NM(121), ({ const Value t47516 = get(o_24175, NM(121), SITE(30036)); truthy(t47516) ? t47516 : Value(1.0); })); t47515->put(NM(94), ({ const Value t47519 = ({ const Value t47518 = ({ Value t47517 = G.POSE_1997; element(t47517, get(o_24175, NM(94), SITE(30037))); }); truthy(t47518) ? t47518 : get(o_24175, NM(94), SITE(30038)); }); truthy(t47519) ? t47519 : (truthy(Jmod(id_24176, 3.0)) ? TX(217) : TX(773)); })); t47515->put(NM(93), get(o_24175, NM(512), SITE(30039))); t47515->put(NM(155), get(o_24175, NM(155), SITE(30040))); t47515->put(NM(98), get(o_24175, NM(98), SITE(30041))); t47515->put(NM(78), (truthy(get(o_24175, NM(155), SITE(30044))) ? Value(0.0) : get(get(K_24171, NM(97), SITE(30042)), NM(79), SITE(30043)))); t47515->put(NM(117), (less(get(get(K_24171, NM(97), SITE(30045)), NM(79), SITE(30046)), Value(0.02), 1) ? Value(function(w2833, "", 1, {K_24171}, 2)) : null)); t47515->put(NM(91), ({ const Value t47521 = get(o_24175, NM(408), SITE(30047)); truthy(t47521) ? t47521 : ({ const Value t47520[] = {K_24171}; call(G.tone__1998, undefined, t47520, uint32_t(1)); }); })); t47515->put(NM(92), ({ const Value t47524 = get(o_24175, NM(92), SITE(30048)); truthy(t47524) ? t47524 : ({ const Value t47522 = K_24171; ({ const Value t47523[] = {get(K_24171, NM(92), SITE(30049)), Value(0.8)}; invoke(t47522, NM(359), SITE(30050), t47523, uint32_t(2)); }); }); })); t47515->put(NM(90), t_24182); t47515->put(NM(89), t_24182); Value{t47515}; })); });
(void)({ const Value t47527 = c2_24181; invoke(t47527, NM(61), SITE(30051), nullptr, uint32_t(0)); });
return undefined;
}
// function 66331
Value w2867(const Call& c) { (void)c;   const Value c2_24450 = c.fn->held_()[0];  Value p_24460 = c[0]; Value e_24461 = c[1]; 
return ({ const Value t48072 = c2_24450; const Value t48073 = element(t48072, (truthy(e_24461) ? TX(56) : TX(57))); ({ const Value t48074[] = {element(p_24460, 0.0), element(p_24460, 1.0)}; call(t48073, t48072, t48074, uint32_t(2)); }); });
}
// function 67145
Value w2899(const Call& c) { (void)c;   const Value K_24707 = c.fn->held_()[0]; const Value q2_24711 = c.fn->held_()[1]; const Value X_24714 = c.fn->held_()[2];   
return f2904(K_24707, q2_24711, X_24714);
}
// function 68652
Value w2937(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_24911 = c.fn->held_()[0];  Value s2_24922 = c[0]; 
return Value((((({ Value t49297 = ({ const Value t49296[] = {get(q2_24911, NM(442), SITE(31286)), get(q2_24911, NM(727), SITE(31287)), Value((num(get(s2_24922, NM(442), SITE(31288))) - 0.3)), add(get(s2_24922, NM(727), SITE(31289)), Value(0.3))}; call(G.cross2_2090, undefined, t49296, uint32_t(4)); }); less(t49297, Value((0.55 * num(get(q2_24911, NM(32), SITE(31290))))), 1); }) && ({ Value t49298 = get(q2_24911, NM(728), SITE(31291)); less(t49298, add((truthy(get(s2_24922, NM(375), SITE(31295))) ? get(get(s2_24922, NM(375), SITE(31292)), NM(729), SITE(31293)) : get(s2_24922, NM(729), SITE(31294))), Value(0.45)), 0); })) && ({ Value t49299 = get(q2_24911, NM(728), SITE(31296)); less(t49299, Value((num(get(s2_24922, NM(728), SITE(31297))) - 0.3)), 1); })) && !truthy(get(s2_24922, NM(676), SITE(31298)))));
}
// root 69272
Value f3030(Value s2_25394) { 
while (truthy(get(s2_25394, NM(1116), SITE(32063)))) {
(void)(s2_25394 = get(s2_25394, NM(1116), SITE(32064)));
}
return s2_25394;
}
// col 69605
Value f3080(Value x_25696, Value cols_25686, Value sc_25676, Value M6_25685, Value sg_25684, Value out7_25678) { 
double k_25697 = Jround((num(x_25696) * 50.0));
Value p_25698 = ({ const Value t50550 = cols_25686; ({ const Value t50551[] = {Value(k_25697)}; invoke(t50550, NM(325), SITE(32433), t50551, uint32_t(1)); }); });
if (!truthy(p_25698)) {
(void)({ const Value t50552 = cols_25686; ({ const Value t50553[] = {Value(k_25697), (p_25698 = ({ const Value t50554 = sc_25676; ({ const Value t50555[] = {Value((num(M6_25685) - (num(sg_25684) * num(x_25696)))), out7_25678}; invoke(t50554, NM(368), SITE(32434), t50555, uint32_t(2)); }); }))}; invoke(t50552, NM(328), SITE(32435), t50553, uint32_t(2)); }); });
}
return p_25698;
}
// H5 69613
Value f3082(Value x_25703, double b_25704, Value ground4_25681, Value off3_25680, Value sg_25684, Value M6_25685, Value cols_25686, Value sc_25676, Value out7_25678) { 
Value p_25705 = f3080(x_25703, cols_25686, sc_25676, M6_25685, sg_25684, out7_25678);
return ({ const Value t50561[] = {p_25705, ({ Value t50563 = ({ const Value t50562[] = {p_25705}; call(off3_25680, undefined, t50562, uint32_t(1)); }); add(t50563, Value((num(sg_25684) * b_25704))); }), Value((num(M6_25685) - (num(sg_25684) * num(x_25703))))}; call(ground4_25681, undefined, t50561, uint32_t(3)); });
}
// put5 71912
Value f3173(double X2_26283, double z2_26284, Value o_26285, Value side7_26262, Value w_26245, Value out7_26250, double id_26278, double dir_26274) { Globals& G = *now_; 
double near11_26286 = (less(side7_26262, Value(0.0), 0) ? (z2_26284 - 30.0) : (((30.0 - num(({ const Value t51410[] = {({ const Value t51411 = w_26245; ({ const Value t51412[] = {Value(X2_26283)}; invoke(t51411, NM(305), SITE(32908), t51412, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t51410, uint32_t(1)); }))) + z2_26284) - 35.6));
(void)({ const Value t51413 = out7_26250; ({ const Value t51414[] = {({ Obj* t51415 = object(7); t51415->put(NM(300), Value(X2_26283)); t51415->put(NM(301), side7_26262); t51415->put(NM(298), Value(z2_26284)); t51415->put(NM(133), Value((num(side7_26262) * near11_26286))); t51415->put(NM(302), Value(id_26278)); t51415->put(NM(121), Value(dir_26274)); copyInto(t51415, o_26285); Value{t51415}; })}; invoke(t51413, NM(5), SITE(32909), t51414, uint32_t(1)); }); });
return undefined;
}
// all6 75992
Value f3252(double d_26772, Value c2_26754, Value top2_26764, Value low9_26765) { if (missing(d_26772)) d_26772 = 0.0; 
(void)({ const Value t52424 = c2_26754; invoke(t52424, NM(148), SITE(33557), nullptr, uint32_t(0)); });
(void)({ const Value t52425 = top2_26764; ({ const Value t52426[] = {Value(function(w3253, "", 2, {c2_26754, Value(d_26772)}, 2))}; invoke(t52425, NM(12), SITE(33558), t52426, uint32_t(1)); }); });
{ double i_26775 = (num(lengthOf(low9_26765, SITE(33559))) - 1.0);
for (; (i_26775 >= 0.0); (i_26775 = (i_26775 - 1.0))) {
(void)({ const Value t52428 = c2_26754; ({ const Value t52429[] = {element(element(low9_26765, i_26775), 0.0), element(element(low9_26765, i_26775), 1.0)}; invoke(t52428, NM(62), SITE(33560), t52429, uint32_t(2)); }); });
} }
(void)({ const Value t52430 = c2_26754; invoke(t52430, NM(158), SITE(33561), nullptr, uint32_t(0)); });
return undefined;
}
// h4 77007
Value f3258(double n3_26818, Value sd_26812, double b_26813) { Globals& G = *now_; 
return ({ const Value t52518[] = {sd_26812, Value(1902.0), Value(((b_26813 * 40.0) + n3_26818))}; call(G.hash_28, undefined, t52518, uint32_t(3)); });
}
// roof4 77603
Value f3303(Value q2_27198, Value K_27179, Value css11_27185, Value mixc12_27186, Value o_27183, Value L2_27187) { 
return (less(get(K_27179, NM(445), SITE(34040)), Value(0.3), 1) ? f3302(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_27185, mixc12_27186, K_27179, o_27183, L2_27187) : ({ const Value t53253[] = {({ const Value t53254[] = {({ const Value t53255 = K_27179; ({ const Value t53256[] = {get(o_27183, NM(298), SITE(34035)), ({ const Value t53257 = L2_27187; ({ const Value t53258[] = {q2_27198}; invoke(t53257, NM(493), SITE(34036), t53258, uint32_t(1)); }); })}; invoke(t53255, NM(408), SITE(34037), t53256, uint32_t(2)); }); }), get(L2_27187, NM(287), SITE(34038)), Value((0.5 * (1.0 - num(get(L2_27187, NM(389), SITE(34039))))))}; call(mixc12_27186, undefined, t53254, uint32_t(3)); })}; call(css11_27185, undefined, t53253, uint32_t(1)); }));
}
// function 78066
Value w3353(const Call& c) { (void)c;   const double X_27449 = num(c.fn->held_()[0]); const double G14_27443 = num(c.fn->held_()[1]);  Value q2_27453 = c[0]; 
return Value((((equal(get(q2_27453, NM(9), SITE(34387)), TX(311)) && less(get(q2_27453, NM(298), SITE(34388)), Value(210.0), 0)) && ((X_27449 + G14_27443) > (num(get(q2_27453, NM(283), SITE(34389))) - 46.0))) && less(Value(X_27449), add(get(q2_27453, NM(283), SITE(34390)), Value(60.0)), 0)));
}
// mk 82583
Value f3390(Value K2_27762, Value x_27758, Value y_27759, double m3_27741, Value z_27736, Value L2_27734, Value zr_27730, Value r_27753) { Globals& G = *now_; 
return f228(K2_27762, made(SHAPE(33), {x_27758, y_27759, Value(m3_27741), ({ const Value t54574[] = {K2_27762, z_27736}; call(G.near23_2307, undefined, t54574, uint32_t(2)); }), ({ const Value t54575 = K2_27762; ({ const Value t54576[] = {({ const Value t54577 = K2_27762; ({ const Value t54578[] = {get(K2_27762, NM(92), SITE(34835)), get(L2_27734, NM(399), SITE(34836)), ({ const Value t54579 = K2_27762; ({ const Value t54580[] = {z_27736}; invoke(t54579, NM(415), SITE(34837), t54580, uint32_t(1)); }); })}; invoke(t54577, NM(360), SITE(34838), t54578, uint32_t(3)); }); }), Value((less(zr_27730, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t54575, NM(359), SITE(34839), t54576, uint32_t(2)); }); }), r_27753}), undefined);
}
Value w3390(const Call& c) { (void)c; const Value x_27758 = c.fn->held_()[0]; const Value y_27759 = c.fn->held_()[1]; const double m3_27741 = num(c.fn->held_()[2]); const Value z_27736 = c.fn->held_()[3]; const Value L2_27734 = c.fn->held_()[4]; const Value zr_27730 = c.fn->held_()[5]; const Value r_27753 = c.fn->held_()[6]; return Value(f3390(c[0], x_27758, y_27759, m3_27741, z_27736, L2_27734, zr_27730, r_27753)); }
// plant2 83380
Value f3420(Value K_27901, Value name_27902, Value X_27903, Value z_27904, Value h4_27905, Value i_27906, Value mat5_27907, Value wood4_27908, Value y_27909) { Globals& G = *now_; 
Value l_27910 = element(get(K_27901, NM(400), SITE(35013)), name_27902); Value g_27911 = ({ Value t54878; t54878 = ({ const Value t54879 = l_27910; if (t54879.none()) goto L54877; element(t54879, Jmod(std::floor(num(i_27906)), num(lengthOf(l_27910, SITE(35014))))); }); L54877: t54878; });
if (!truthy(g_27911)) {
return undefined;
}
const Value t54880 = K_27901; needObject(t54880); Value c2_27912 = get(t54880, NM(127), SITE(35015)); Value x_27913 = ({ const Value t54881 = K_27901; ({ const Value t54882[] = {X_27903, z_27904}; invoke(t54881, NM(419), SITE(35016), t54882, uint32_t(2)); }); }); double m3_27914 = (({ Value t54883 = get(K_27901, NM(101), SITE(35017)); (num(t54883) / num(add(z_27904, get(K_27901, NM(409), SITE(35018))))); }) * num(h4_27905)); Value Y_27915 = ({ const Value t54885 = y_27909; !t54885.none() ? t54885 : ({ const Value t54884[] = {K_27901, X_27903, z_27904}; call(G.floor7_2623, undefined, t54884, uint32_t(3)); }); });
if (truthy(get(g_27911, NM(714), SITE(35019)))) {
{
(void)({ const Value t54886 = c2_27912; invoke(t54886, NM(148), SITE(35020), nullptr, uint32_t(0)); });
for (Walk t54887(get(g_27911, NM(714), SITE(35021))); t54887.next();) { Value q2_27916 = t54887.now();
(void)({ const Value t54888 = K_27901; ({ const Value t54889[] = {c2_27912, q2_27916, x_27913, Y_27915, Value(m3_27914)}; invoke(t54888, NM(402), SITE(35022), t54889, uint32_t(5)); }); });
}
(void)({ const Value t54893 = ({ const Value t54890[] = {({ const Value t54892 = ({ const Value t54891 = wood4_27908; truthy(t54891) ? t54891 : element(get(get(get(K_27901, NM(308), SITE(35023)), NM(287), SITE(35024)), NM(875), SITE(35025)), name_27902); }); truthy(t54892) ? t54892 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_27907, undefined, t54890, uint32_t(1)); }); set(c2_27912, NM(49), t54893, SITE(35026)); t54893; });
(void)({ const Value t54894 = c2_27912; invoke(t54894, NM(74), SITE(35027), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54895 = c2_27912; invoke(t54895, NM(148), SITE(35028), nullptr, uint32_t(0)); });
(void)({ const Value t54896 = K_27901; ({ const Value t54897[] = {c2_27912, g_27911, x_27913, Y_27915, Value(m3_27914)}; invoke(t54896, NM(402), SITE(35029), t54897, uint32_t(5)); }); });
(void)({ const Value t54898 = get(K_27901, NM(365), SITE(35030)); set(c2_27912, NM(146), t54898, SITE(35031)); t54898; });
(void)({ const double t54899 = 1.4; set(c2_27912, NM(147), Value(t54899), SITE(35032)); t54899; });
(void)({ const Value t54900 = c2_27912; invoke(t54900, NM(54), SITE(35033), nullptr, uint32_t(0)); });
(void)({ const Value t54901 = c2_27912; const Value t54903 = get(t54901, NM(72), SITE(35034)); const double t54904 = (num(t54903) * 0.5); set(t54901, NM(72), Value(t54904), SITE(35035)); t54904; });
(void)({ const Value t54905 = c2_27912; invoke(t54905, NM(150), SITE(35036), nullptr, uint32_t(0)); });
(void)({ const Value t54906 = c2_27912; invoke(t54906, NM(61), SITE(35037), nullptr, uint32_t(0)); });
(void)({ const Value t54909 = ({ const Value t54907[] = {({ const Value t54908 = element(get(get(get(K_27901, NM(308), SITE(35038)), NM(287), SITE(35039)), NM(850), SITE(35040)), name_27902); truthy(t54908) ? t54908 : listed({Value(110.0), Value(120.0), Value(70.0)}); })}; call(mat5_27907, undefined, t54907, uint32_t(1)); }); set(c2_27912, NM(49), t54909, SITE(35041)); t54909; });
(void)({ const Value t54910 = c2_27912; invoke(t54910, NM(74), SITE(35042), nullptr, uint32_t(0)); });
if (truthy(({ const Value t54911 = get(g_27911, NM(355), SITE(35043)); !truthy(t54911) ? t54911 : Value((m3_27914 > 12.0)); }))) {
{
(void)({ const Value t54912 = c2_27912; invoke(t54912, NM(148), SITE(35044), nullptr, uint32_t(0)); });
for (Walk t54913(get(g_27911, NM(355), SITE(35045))); t54913.next();) { Value q2_27917 = t54913.now();
if (less(lengthOf(q2_27917, SITE(35046)), Value(14.0), 0)) {
{
const Value t54914 = listOf(element(q2_27917, 0.0)); Value a2_27918 = element(t54914, 0.0); Value b_27919 = element(t54914, 1.0); double n3_27920 = double(i32(num(lengthOf(q2_27917, SITE(35047)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t54915 = element(element(q2_27917, 1.0), 0.0); (num(t54915) - num(element(element(q2_27917, (num(lengthOf(q2_27917, SITE(35048))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t54916 = element(element(q2_27917, 1.0), 1.0); (num(t54916) - num(element(element(q2_27917, (num(lengthOf(q2_27917, SITE(35049))) - 1.0)), 1.0))); })) < 0.02)) && (n3_27920 > 4.0))) {
{
(void)({ const Value t54917 = c2_27912; ({ const Value t54918[] = {add(x_27913, Value((num(a2_27918) * m3_27914))), Value((num(Y_27915) - (num(b_27919) * m3_27914)))}; invoke(t54917, NM(149), SITE(35050), t54918, uint32_t(2)); }); });
{ double e_27921 = 1.0;
for (; (e_27921 <= n3_27920); (e_27921 = (e_27921 + 1.0))) {
(void)({ const Value t54920 = c2_27912; ({ const Value t54921[] = {add(x_27913, Value((num(element(element(q2_27917, e_27921), 0.0)) * m3_27914))), Value((num(Y_27915) - (num(element(element(q2_27917, e_27921), 1.0)) * m3_27914)))}; invoke(t54920, NM(62), SITE(35051), t54921, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t54924 = ({ const Value t54922 = K_27901; ({ const Value t54923[] = {G.BLACK14_2620, Value(0.22)}; invoke(t54922, NM(359), SITE(35052), t54923, uint32_t(2)); }); }); set(c2_27912, NM(146), t54924, SITE(35053)); t54924; });
(void)({ const double t54925 = 1.0; set(c2_27912, NM(147), Value(t54925), SITE(35054)); t54925; });
(void)({ const Value t54926 = c2_27912; invoke(t54926, NM(150), SITE(35055), nullptr, uint32_t(0)); });
(void)({ const Value t54927 = c2_27912; invoke(t54927, NM(54), SITE(35056), nullptr, uint32_t(0)); });
(void)({ const Value t54928 = c2_27912; invoke(t54928, NM(414), SITE(35057), nullptr, uint32_t(0)); });
(void)({ const Value t54931 = ({ const Value t54929 = K_27901; ({ const Value t54930[] = {G.BLACK14_2620, Value(0.13)}; invoke(t54929, NM(359), SITE(35058), t54930, uint32_t(2)); }); }); set(c2_27912, NM(49), t54931, SITE(35059)); t54931; });
for (Walk t54932(get(g_27911, NM(355), SITE(35060))); t54932.next();) { Value q2_27922 = t54932.now();
{
double lo_27923 = 9.0; double hi_27924 = (-9.0); double l2_27925 = 9.0; double r_27926 = (-9.0); double A3_27927 = 0.0;
{ double e_27928 = 0.0;
for (; ({ double t54934 = e_27928; less(Value(t54934), lengthOf(q2_27922, SITE(35061)), 0); }); (e_27928 = (e_27928 + 1.0))) {
{
const Value t54935 = listOf(element(q2_27922, e_27928)); Value a2_27929 = element(t54935, 0.0); Value b_27930 = element(t54935, 1.0); const Value t54937 = listOf(element(q2_27922, ({ double t54936 = (e_27928 + 1.0); Jmod(t54936, num(lengthOf(q2_27922, SITE(35062)))); }))); Value u_27931 = element(t54937, 0.0); Value v_27932 = element(t54937, 1.0);
(void)(A3_27927 = ({ double t54939 = A3_27927; (t54939 + ({ double t54938 = (num(a2_27929) * num(v_27932)); (t54938 - (num(u_27931) * num(b_27930))); })); }));
(void)(lo_27923 = Jmin(lo_27923, num(b_27930)));
(void)(hi_27924 = Jmax(hi_27924, num(b_27930)));
(void)(l2_27925 = Jmin(l2_27925, num(a2_27929)));
(void)(r_27926 = Jmax(r_27926, num(a2_27929)));
}
} }
if ((((({ double t54940 = r_27926; (t54940 - l2_27925); }) < 0.09) || (({ double t54941 = hi_27924; (t54941 - lo_27923); }) < 0.05)) || ({ double t54945 = std::fabs(A3_27927); (t54945 < (({ double t54944 = ({ double t54942 = r_27926; (t54942 - l2_27925); }); (t54944 * ({ double t54943 = hi_27924; (t54943 - lo_27923); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t54946 = c2_27912; invoke(t54946, NM(148), SITE(35063), nullptr, uint32_t(0)); });
(void)({ const Value t54947 = c2_27912; ({ const Value t54948[] = {add(x_27913, Value(((({ double t54949 = l2_27925; (t54949 + r_27926); }) / 2.0) * m3_27914))), Value((num(Y_27915) - (({ double t54951 = lo_27923; (t54951 + (({ double t54950 = hi_27924; (t54950 - lo_27923); }) * 0.12)); }) * m3_27914))), Value(((({ double t54952 = r_27926; (t54952 - l2_27925); }) * 0.5) * m3_27914)), Value(((({ double t54953 = hi_27924; (t54953 - lo_27923); }) * 0.3) * m3_27914)), Value(0.0), Value(0.0), Value(G.TAU48_2617)}; invoke(t54947, NM(170), SITE(35064), t54948, uint32_t(7)); }); });
(void)({ const Value t54954 = c2_27912; invoke(t54954, NM(74), SITE(35065), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54955 = c2_27912; invoke(t54955, NM(61), SITE(35066), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skyline4 86329
Value f3528(Value K_28770, Value z_28771, Value i0_28772, Value N8_28773, Value x02_28774, Value dx_28775, Value SP_28776, Value Y_28777) { Globals& G = *now_; 
const Value t56593 = K_28770; needObject(t56593); Value c2_28778 = get(t56593, NM(127), SITE(36128)); Value L2_28779 = get(t56593, NM(97), SITE(36129)); Value css11_28780 = get(t56593, NM(359), SITE(36130)); Value mixc12_28781 = get(t56593, NM(360), SITE(36131)); Value tone3_28782 = get(t56593, NM(408), SITE(36132)); Value sd_28783 = get(get(K_28770, NM(308), SITE(36133)), NM(296), SITE(36134)); double G14_28784 = (less(z_28771, Value(1500.0), 1) ? 46.0 : (less(z_28771, Value(600.0), 1) ? 44.0 : 40.0)); double m3_28785 = ({ Value t56594 = get(K_28770, NM(101), SITE(36135)); (num(t56594) / num(add(z_28771, get(K_28770, NM(409), SITE(36136))))); }); Value q0_28786 = ({ const Value t56595 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t56596[] = {Value(function(w3529, "", 1, {css11_28780, mixc12_28781, tone3_28782, z_28771, L2_28779}, 2))}; invoke(t56595, NM(41), SITE(36137), t56596, uint32_t(1)); }); }); Value ink_28787 = ({ const Value t56597[] = {get(K_28770, NM(92), SITE(36138)), Value((0.4 * (1.0 - num(({ const Value t56598 = K_28770; ({ const Value t56599[] = {z_28771}; invoke(t56598, NM(415), SITE(36139), t56599, uint32_t(1)); }); })))))}; call(css11_28780, undefined, t56597, uint32_t(2)); });
(void)({ const double t56600 = 0.7; set(c2_28778, NM(147), Value(t56600), SITE(36140)); t56600; });
{ Box* i_28789 = box(Value((std::floor(((num(i0_28772) * num(dx_28775)) / G14_28784)) - 1.0)));
for (bool t56601 = false;; t56601 = true) { if (t56601) { i_28789 = box(i_28789->v); (i_28789->v = Value((num(i_28789->v) + 1.0)));
 } if (!({ Value t56602 = i_28789->v; less(t56602, Value((std::ceil(((num(add(i0_28772, N8_28773)) * num(dx_28775)) / G14_28784)) + 1.0)), 2); })) break;
{
double X_28791 = (num(i_28789->v) * G14_28784); double on13_28792 = ({ Value t56607 = ({ const Value t56603 = get(K_28770, NM(308), SITE(36141)); ({ const Value t56604[] = {Value(X_28791), Value(function(w3531, "", 1, {}, 2))}; invoke(t56603, NM(424), SITE(36142), t56604, uint32_t(2)); }); }); (num(t56607) * (0.35 + (0.65 * num(({ const Value t56605[] = {({ const Value t56606[] = {sd_28783, add(Value(2341.0), z_28771), Value((X_28791 / 900.0))}; call(G.noise_29, undefined, t56606, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_27, undefined, t56605, uint32_t(3)); }))))); });
if (((on13_28792 < 0.12) || less(f3530(0.0, sd_28783, z_28771, i_28789), Value(0.82), 1))) {
continue;
}
double h4_28793 = (({ double t56609 = (16.0 + (40.0 * num(f3530(1.0, sd_28783, z_28771, i_28789)))); (t56609 + ({ double t56608 = (less(z_28771, Value(600.0), 1) ? 190.0 : 70.0); (t56608 * Jpow(num(f3530(2.0, sd_28783, z_28771, i_28789)), 4.0)); })); }) * on13_28792); double w_28794 = (16.0 + (18.0 * num(f3530(3.0, sd_28783, z_28771, i_28789)))); Value x_28795 = ({ const Value t56610 = K_28770; ({ const Value t56611[] = {Value(X_28791), z_28771}; invoke(t56610, NM(419), SITE(36143), t56611, uint32_t(2)); }); }); Value y_28796 = add(element(Y_28777, ({ const Value t56612[] = {Value(Jround(((num(x_28795) - num(x02_28774)) / num(SP_28776)))), Value(0.0), Value((num(N8_28773) - 1.0))}; call(G.clamp_24, undefined, t56612, uint32_t(3)); })), Value(2.0));
if ((((less(x_28795, get(K_28770, NM(422), SITE(36144)), 1) || ({ Value t56613 = add(x_28795, Value((w_28794 * m3_28785))); less(t56613, get(get(K_28770, NM(259), SITE(36145)), NM(0), SITE(36146)), 0); })) || ((h4_28793 * m3_28785) < 2.0)) || (less(({ const Value t56614 = get(K_28770, NM(287), SITE(36147)); ({ const Value t56615[] = {Value(X_28791), z_28771}; invoke(t56614, NM(6), SITE(36148), t56615, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t56616 = get(K_28770, NM(308), SITE(36149)); ({ const Value t56617[] = {Value(X_28791)}; invoke(t56616, NM(481), SITE(36150), t56617, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t56618[] = {K_28770, glue({TX(1281), z_28771, TX(255), i_28789->v}), x_28795, y_28796, Value(m3_28785), listed({Value(((-3.0) / m3_28785)), Value((h4_28793 + (3.0 / m3_28785))), Value((w_28794 + (3.0 / m3_28785))), Value((3.0 / m3_28785))}), Value(function(w3532, "", 1, {q0_28786, y_28796, Value(h4_28793), Value(m3_28785), x_28795, Value(w_28794), ink_28787, sd_28783, Value(reinterpret_cast<uint64_t>(i_28789), 0), z_28771, L2_28779, css11_28780}, 2)), Value(function(w3533, "", 0, {}, 2))}; call(G.kept4_1391, undefined, t56618, uint32_t(8)); });
}
} }
return undefined;
}
// either3 86390
Value f3535(Value k_28827, Value A3_28824, Value B8_28825) { 
return ({ const Value t56701 = element(A3_28824, k_28827); truthy(t56701) ? t56701 : element(B8_28825, k_28827); });
}
// shops 86557
Value f3549(double a2_28952, double w_28953, double h4_28954, double i_28925, Value P14_28922, Value K_28921, Value L2_28928, bool big3_28931, double X_28927) { Globals& G = *now_; if (missing(h4_28954)) h4_28954 = 3.4; 
double n3_28955 = Jmax(2.0, double(i32((w_28953 / 4.6)) | i32(0.0)));
{ double e_28956 = 0.0;
for (; (e_28956 < n3_28955); (e_28956 = (e_28956 + 1.0))) {
{
double x_28957 = (a2_28952 + ((w_28953 * e_28956) / n3_28955)); double ww_28958 = ((w_28953 / n3_28955) - 0.15); Value q2_28959 = ({ Value t57107 = G.NEON2_1561; element(t57107, ({ Value t57106 = G.COLS2_1562; element(t57106, Jmod(double(i32((i_28925 + e_28956)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t57108 = P14_28922; ({ const Value t57109[] = {Value(x_28957), Value(0.0), Value(ww_28958), Value(h4_28954), ({ const Value t57110 = K_28921; ({ const Value t57111[] = {({ const Value t57112 = K_28921; ({ const Value t57113[] = {({ const Value t57114 = L2_28928; ({ const Value t57115[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t57114, NM(393), SITE(36354), t57115, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t57118 = (0.8 * num(get(L2_28928, NM(79), SITE(36355)))); (t57118 * num(({ const Value t57116 = L2_28928; ({ const Value t57117[] = {Value(0.3), Value(0.6)}; invoke(t57116, NM(395), SITE(36356), t57117, uint32_t(2)); }); }))); }))}; invoke(t57112, NM(360), SITE(36357), t57113, uint32_t(3)); }); })}; invoke(t57110, NM(359), SITE(36358), t57111, uint32_t(1)); }); })}; invoke(t57108, NM(259), SITE(36359), t57109, uint32_t(5)); }); });
(void)({ const Value t57119 = P14_28922; ({ const Value t57120[] = {Value(x_28957), Value((h4_28954 - 0.75)), Value(ww_28958), Value(0.75), ({ const Value t57121 = K_28921; ({ const Value t57122[] = {({ const Value t57123 = K_28921; ({ const Value t57124[] = {({ const Value t57125 = L2_28928; ({ const Value t57126[] = {({ const Value t57127 = K_28921; ({ const Value t57128[] = {q2_28959, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t57127, NM(360), SITE(36360), t57128, uint32_t(3)); }); })}; invoke(t57125, NM(393), SITE(36361), t57126, uint32_t(1)); }); }), q2_28959, Value((0.55 * num(get(L2_28928, NM(79), SITE(36362)))))}; invoke(t57123, NM(360), SITE(36363), t57124, uint32_t(3)); }); })}; invoke(t57121, NM(359), SITE(36364), t57122, uint32_t(1)); }); })}; invoke(t57119, NM(259), SITE(36365), t57120, uint32_t(5)); }); });
if (big3_28931) {
{
(void)({ const Value t57129 = P14_28922; ({ const Value t57130[] = {({ Value t57131 = listed({TX(2096), TX(662), TX(2097), TX(2098), TX(2099), TX(2100), TX(2101), TX(2102)}); element(t57131, Jmod(double(i32(((i_28925 * 3.0) + e_28956)) & i32(255.0)), 8.0)); }), Value((x_28957 + (ww_28958 / 2.0))), Value((h4_28954 - 0.58)), Value(0.44), ({ const Value t57132 = K_28921; ({ const Value t57133[] = {G.WHITE24_2700, Value(0.95)}; invoke(t57132, NM(359), SITE(36366), t57133, uint32_t(2)); }); })}; invoke(t57129, NM(60), SITE(36367), t57130, uint32_t(5)); }); });
if (less(({ const Value t57134[] = {Value(i_28925), Value(e_28956), Value(4.0)}; call(G.hash_28, undefined, t57134, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t57135 = K_28921; ({ const Value t57136[] = {Value(((X_28927 + x_28957) + (ww_28958 * 0.5))), Value(60.0), ({ Obj* t57137 = object(3); copyInto(t57137, ({ const Value t57138 = K_28921; ({ const Value t57139[] = {Value(((i_28925 * 5.0) + e_28956))}; invoke(t57138, NM(466), SITE(36368), t57139, uint32_t(1)); }); })); t57137->put(NM(94), (less(({ const Value t57140[] = {Value(i_28925), Value(e_28956), Value(5.0)}; call(G.hash_28, undefined, t57140, uint32_t(3)); }), Value(0.4), 0) ? TX(216) : TX(208))); t57137->put(NM(121), Value((truthy(double(i32(e_28956) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t57137}; })}; invoke(t57135, NM(312), SITE(36369), t57136, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// tar4 94044
Value f3659(Value K_29962) { Globals& G = *now_; 
if (truthy(({ const bool t59039 = !truthy(({ const Value t59038[] = {K_29962, TX(253)}; call(G.either2_2895, undefined, t59038, uint32_t(2)); })); t59039 ? Value(t59039) : get(K_29962, NM(311), SITE(37539)); }))) {
return undefined;
}
const Value t59040 = K_29962; needObject(t59040); Value world_29963 = get(t59040, NM(308), SITE(37540)); Value box10_29964 = get(t59040, NM(259), SITE(37541)); Value right_29965 = get(t59040, NM(422), SITE(37542)); Value PX_29966 = get(t59040, NM(419), SITE(37543)); Value f3_29967 = get(t59040, NM(101), SITE(37544)); Value dz_29968 = get(t59040, NM(409), SITE(37545)); Value s2_29969 = get(t59040, NM(283), SITE(37546)); Value z_29970 = add(get(K_29962, NM(1367), SITE(37547)), Value(3.6)); double m3_29971 = (num(f3_29967) / num(add(z_29970, dz_29968))); double G14_29972 = 7.4; double a2_29973 = (std::floor(((num(s2_29969) - (({ Value t59042 = ({ const Value t59041[] = {s2_29969, z_29970}; call(PX_29966, undefined, t59041, uint32_t(2)); }); (num(t59042) - num(get(box10_29964, NM(0), SITE(37548)))); }) / m3_29971)) / G14_29972)) - 1.0); double b_29974 = (std::ceil((num(add(s2_29969, Value(((num(right_29965) - num(({ const Value t59043[] = {s2_29969, z_29970}; call(PX_29966, undefined, t59043, uint32_t(2)); }))) / m3_29971)))) / G14_29972)) + 1.0);
{ Box* i_29975 = box(Value(a2_29973));
for (bool t59044 = false;; t59044 = true) { if (t59044) { i_29975 = box(i_29975->v); (i_29975->v = Value((num(i_29975->v) + 1.0)));
 } if (!less(i_29975->v, Value(b_29974), 2)) break;
{
double X_29976 = (num(i_29975->v) * G14_29972); Value t_29979 = ({ const Value t59045 = get(K_29962, NM(346), SITE(37549)); ({ const Value t59046[] = {Value(function(w3662, "", 1, {Value(X_29976)}, 2))}; invoke(t59045, NM(469), SITE(37550), t59046, uint32_t(1)); }); });
if (((!truthy(t_29979) || !truthy(({ const Value t59047 = K_29962; ({ const Value t59048[] = {Value(X_29976), Value(20.0)}; invoke(t59047, NM(427), SITE(37551), t59048, uint32_t(2)); }); }))) || ({ Value t59051 = f3660(0.0, world_29963, i_29975); less(t59051, Value((equal(get(({ const Value t59049 = world_29963; ({ const Value t59050[] = {Value(X_29976), Value(12.0)}; invoke(t59049, NM(6), SITE(37552), t59050, uint32_t(2)); }); }), NM(491), SITE(37553)), TX(2144)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_29980 = ({ Value t59052 = listed({Value(0.0), TX(343), TX(343), Value(1.0), TX(1762), TX(1763), Value(12.0), TX(1297), TX(1759), TX(1761)}); element(t59052, double(i32((f3661(1.0, i_29975, world_29963) * 10.0)) | i32(0.0))); });
(void)({ const Value t59053[] = {K_29962, made(SHAPE(534), {k_29980, Value(X_29976), Value((less(f3660(2.0, world_29963, i_29975), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t59054 = G.COATS5_2876; element(t59054, double(i32((f3661(3.0, i_29975, world_29963) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_29970, Value(function(w3663, "", 1, {world_29963}, 2))}; call(G.park_2875, undefined, t59053, uint32_t(4)); });
}
} }
return undefined;
}
Value w3659(const Call& c) { (void)c;  return Value(f3659(c[0])); }
// mover 94899
Value f3711(Value K_30456, Value t_30457) { Globals& G = *now_; 
const Value t60199 = K_30456; needObject(t60199); Value PX_30458 = get(t60199, NM(419), SITE(38044)); Value PY_30459 = get(t60199, NM(420), SITE(38045)); Value f3_30460 = get(t60199, NM(101), SITE(38046)); Value dz_30461 = get(t60199, NM(409), SITE(38047)); Value s2_30462 = get(t60199, NM(283), SITE(38048)); Value box10_30463 = get(t60199, NM(259), SITE(38049)); Value right_30464 = get(t60199, NM(422), SITE(38050)); Value world_30465 = get(t60199, NM(308), SITE(38051)); double z_30466 = 58.0; double m3_30467 = (num(f3_30460) / num(add(Value(z_30466), dz_30461))); Value a2_30468 = add(get(t_30457, NM(283), SITE(38052)), Value(160.0)); double b_30469 = (num(get(t_30457, NM(85), SITE(38053))) - 180.0);
if (((b_30469 - num(a2_30468)) < 200.0)) {
return undefined;
}
Value mat5_30470 = ({ const Value t60200[] = {K_30456}; call(G.near6_1563, undefined, t60200, uint32_t(1)); }); Value con_30472 = ({ const Value t60201[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_30470, undefined, t60201, uint32_t(1)); }); double x02_30473 = Jmax(num(a2_30468), (num(add(s2_30462, Value((({ Value t60203 = get(box10_30463, NM(0), SITE(38054)); (num(t60203) - num(({ const Value t60202[] = {s2_30462, Value(z_30466)}; call(PX_30458, undefined, t60202, uint32_t(2)); }))); }) / m3_30467)))) - 10.0)); double x12_30474 = Jmin(b_30469, num(add(add(s2_30462, Value(((num(right_30464) - num(({ const Value t60204[] = {s2_30462, Value(z_30466)}; call(PX_30458, undefined, t60204, uint32_t(2)); }))) / m3_30467))), Value(10.0))));
if ((x12_30474 <= x02_30473)) {
return undefined;
}
(void)({ const double t60205 = 0.9; set(get(K_30456, NM(127), SITE(38055)), NM(147), Value(t60205), SITE(38056)); t60205; });
{ double i_30479 = std::ceil(((x02_30473 - 4.0) / 27.0));
for (; ((i_30479 * 27.0) < (x12_30474 + 4.0)); (i_30479 = (i_30479 + 1.0))) {
{
double X_30480 = (i_30479 * 27.0);
if (((less(Value(X_30480), a2_30468, 0) || (X_30480 > b_30469)) || !truthy(({ const Value t60207 = K_30456; ({ const Value t60208[] = {Value(X_30480), Value(6.0)}; invoke(t60207, NM(427), SITE(38057), t60208, uint32_t(2)); }); })))) {
continue;
}
Value P14_30481 = ({ const Value t60209[] = {K_30456, ({ const Value t60210[] = {Value(X_30480), Value(z_30466)}; call(PX_30458, undefined, t60210, uint32_t(2)); }), f3712(Value(X_30480), PY_30459, world_30465, z_30466), Value(m3_30467), ({ const Value t60211 = K_30456; ({ const Value t60212[] = {get(K_30456, NM(92), SITE(38058)), Value(0.7)}; invoke(t60211, NM(359), SITE(38059), t60212, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t60209, uint32_t(5)); });
(void)({ const Value t60213 = P14_30481; ({ const Value t60214[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2971 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2971 - 0.2))}), listed({Value(1.3), Value((G.LINE_2971 - 0.2))}), listed({Value(0.45), Value((G.LINE_2971 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_30472}; invoke(t60213, NM(129), SITE(38060), t60214, uint32_t(2)); }); });
(void)({ const Value t60215 = P14_30481; ({ const Value t60216[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2971 - 1.2))}), listed({Value(0.45), Value((G.LINE_2971 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t60217[] = {K_30456, Value(0.13)}; call(G.dark3_2937, undefined, t60217, uint32_t(2)); }), Value(false)}; invoke(t60215, NM(129), SITE(38061), t60216, uint32_t(3)); }); });
}
} }
Value go4_30475 = ({ const Value t60218 = K_30456; ({ const Value t60219[] = {Value(x02_30473), Value(x12_30474), Value(12.0)}; invoke(t60218, NM(482), SITE(38062), t60219, uint32_t(3)); }); }); const Value t60220 = K_30456; needObject(t60220); Value c2_30476 = get(t60220, NM(127), SITE(38063));
for (Walk t60221(listed({Value(0.0), Value(1.0)})); t60221.next();) { Value k_30489 = t60221.now();
{
double L__30490 = ((b_30469 - num(a2_30468)) - 60.0); double u_30491 = Jmod(({ double t60223 = ({ double t60222 = (num(get(K_30456, NM(90), SITE(38064))) * 9.0); (t60222 + (Jmod(num(get(t_30457, NM(283), SITE(38065))), 97.0) * 7.0)); }); (t60223 + (num(k_30489) * L__30490)); }), (2.0 * L__30490)); Value on13_30492 = ({ const Value t60224[] = {Value(((Jmin(u_30491, ((2.0 * L__30490) - u_30491)) > L__30490) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_27, undefined, t60224, uint32_t(3)); }); Value X_30493 = add(add(a2_30468, Value(30.0)), Value(((u_30491 < L__30490) ? u_30491 : (-1000000.0)))); Value ends4_30494 = ({ const Value t60225[] = {Value(({ double t60226 = ((num(X_30493) - num(a2_30468)) - 30.0); Jmin(t60226, ((b_30469 - 30.0) - num(X_30493))); })), Value(0.0), Value(60.0)}; call(G.ease_27, undefined, t60225, uint32_t(3)); });
if (((u_30491 > L__30490) || less(ends4_30494, Value(0.0), 2))) {
continue;
}
Value g_30495 = get(c2_30476, NM(72), SITE(38066));
(void)({ const double t60227 = ((num(g_30495) * num(ends4_30494)) * num(on13_30492)); set(c2_30476, NM(72), Value(t60227), SITE(38067)); t60227; });
for (Walk t60228(listed({Value((-6.1)), Value(6.1)})); t60228.next();) { Value d_30496 = t60228.now();
{
Value P14_30497 = ({ const Value t60229[] = {K_30456, ({ const Value t60230[] = {add(X_30493, d_30496), Value(z_30466)}; call(PX_30458, undefined, t60230, uint32_t(2)); }), f3712(add(X_30493, d_30496), PY_30459, world_30465, z_30466), Value(m3_30467), ({ const Value t60231 = K_30456; ({ const Value t60232[] = {get(K_30456, NM(92), SITE(38068)), Value(0.7)}; invoke(t60231, NM(359), SITE(38069), t60232, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t60229, uint32_t(5)); });
(void)({ const Value t60233 = P14_30497; ({ const Value t60234[] = {listed({listed({Value((-5.8)), Value((G.LINE_2971 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2971 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2971 + 3.5)), Value((-5.0)), Value((G.LINE_2971 + 3.5))}), listed({Value(5.0), Value((G.LINE_2971 + 3.5))}), listed({Value(5.6), Value((G.LINE_2971 + 3.5)), Value(5.8), Value((G.LINE_2971 + 2.9))}), listed({Value(5.8), Value((G.LINE_2971 + 0.3))})}), ({ const Value t60235[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_30470, undefined, t60235, uint32_t(1)); })}; invoke(t60233, NM(596), SITE(38070), t60234, uint32_t(2)); }); });
(void)({ const Value t60236 = P14_30497; ({ const Value t60237[] = {Value((-5.4)), Value((G.LINE_2971 + 1.4)), Value(10.8), Value(1.4), ({ const Value t60238 = K_30456; ({ const Value t60239[] = {({ const Value t60240 = K_30456; ({ const Value t60241[] = {({ const Value t60242 = get(K_30456, NM(97), SITE(38071)); ({ const Value t60243[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t60242, NM(393), SITE(38072), t60243, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_30456, NM(97), SITE(38073)), NM(79), SITE(38074)))))}; invoke(t60240, NM(360), SITE(38075), t60241, uint32_t(3)); }); })}; invoke(t60238, NM(359), SITE(38076), t60239, uint32_t(1)); }); })}; invoke(t60236, NM(259), SITE(38077), t60237, uint32_t(5)); }); });
(void)({ const Value t60244 = P14_30497; ({ const Value t60245[] = {Value((-5.8)), Value((G.LINE_2971 + 0.6)), Value(11.6), Value(0.35), ({ const Value t60246[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_30489)}; call(mat5_30470, undefined, t60246, uint32_t(1)); }), Value(false)}; invoke(t60244, NM(259), SITE(38078), t60245, uint32_t(6)); }); });
{ double e_30498 = 0.0;
for (; (e_30498 < 4.0); (e_30498 = (e_30498 + 1.0))) {
if (less(({ const Value t60248[] = {Value(double(i32(num(get(t_30457, NM(283), SITE(38079)))) | i32(0.0))), k_30489, add(Value(e_30498), d_30496)}; call(G.hash_28, undefined, t60248, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t60249[] = {K_30456, P14_30497, Value(((-4.0) + (e_30498 * 2.5))), Value((G.LINE_2971 + 1.3)), ({ const Value t60250[] = {({ Value t60252 = G.SHADE_2867; element(t60252, Jmod(({ double t60251 = e_30498; (t60251 + (num(k_30489) * 2.0)); }), 6.0)); })}; call(mat5_30470, undefined, t60250, uint32_t(1)); }), ({ const Value t60253[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_30470, undefined, t60253, uint32_t(1)); }), Value(true)}; call(G.body_2945, undefined, t60249, uint32_t(7)); });
}
} }
(void)({ const Value t60254 = P14_30497; ({ const Value t60255[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2971 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2971 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2971 + 0.5))}), listed({Value(1.8), Value((G.LINE_2971 + 3.3))})})}), ({ const Value t60256[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_30470, undefined, t60256, uint32_t(1)); }), Value(1.4)}; invoke(t60254, NM(372), SITE(38080), t60255, uint32_t(3)); }); });
}
}
(void)({ const Value t60257 = g_30495; set(c2_30476, NM(72), t60257, SITE(38081)); t60257; });
}
}
(void)({ double t60258 = (G.LINE_2971 - 0.3); f3713(t60258, (G.LINE_2971 + 0.5), con_30472, Value(1.0), c2_30476, go4_30475, PX_30458, z_30466, m3_30467, K_30456, PY_30459, world_30465); });
(void)({ double t60260 = (G.LINE_2971 - 0.3); double t60261 = (G.LINE_2971 - 0.05); f3713(t60260, t60261, ({ const Value t60259[] = {K_30456, Value(0.16)}; call(G.dark3_2937, undefined, t60259, uint32_t(2)); }), undefined, c2_30476, go4_30475, PX_30458, z_30466, m3_30467, K_30456, PY_30459, world_30465); });
return undefined;
}
// split3 102840
Value f3837(Value poly2_31499, Value f3_31500) { 
Value v_31501 = ({ const Value t63166 = poly2_31499; ({ const Value t63167[] = {Value(function(w3838, "", 1, {f3_31500}, 2))}; invoke(t63166, NM(41), SITE(39486), t63167, uint32_t(1)); }); });
if (truthy(({ const Value t63168 = v_31501; ({ const Value t63169[] = {Value(function(w3839, "", 1, {}, 2))}; invoke(t63168, NM(426), SITE(39487), t63169, uint32_t(1)); }); }))) {
return listed({null, poly2_31499});
}
if (truthy(({ const Value t63170 = v_31501; ({ const Value t63171[] = {Value(function(w3840, "", 1, {}, 2))}; invoke(t63170, NM(426), SITE(39488), t63171, uint32_t(1)); }); }))) {
return listed({poly2_31499, null});
}
Value a2_31502 = Value(array()); Value b_31503 = Value(array());
(void)({ const Value t63172 = poly2_31499; ({ const Value t63173[] = {Value(function(w3841, "", 2, {poly2_31499, v_31501, a2_31502, b_31503}, 2))}; invoke(t63172, NM(12), SITE(39489), t63173, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_31502, SITE(39490)), Value(2.0), 1) ? a2_31502 : null), (less(lengthOf(b_31503, SITE(39491)), Value(2.0), 1) ? b_31503 : null)});
}
// slim2 103374
Value f3940(double x_32097, Value y_32098, Value z_32099, Value E2_31837) { Globals& G = *now_; 
Value g_32100 = get(E2_31837, NM(1692), SITE(40150));
if ((!truthy(g_32100) || less(z_32099, element(({ const Value t64342 = get(g_32100, NM(6), SITE(40151)); ({ const Value t64343[] = {Value((-1.0))}; invoke(t64342, NM(6), SITE(40152), t64343, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_32097);
}
double f3_32101 = ({ Value t64348 = ({ const Value t64344[] = {g_32100, y_32098}; call(G.round8_3193, undefined, t64344, uint32_t(2)); }); (num(t64348) * num(({ const Value t64345[] = {Value(((num(element(({ const Value t64346 = get(g_32100, NM(6), SITE(40153)); ({ const Value t64347[] = {Value((-1.0))}; invoke(t64346, NM(6), SITE(40154), t64347, uint32_t(1)); }); }), 0.0)) - num(z_32099)) / 14.0))}; call(G.clamp_24, undefined, t64345, uint32_t(1)); }))); });
return (truthy(f3_32101) ? ({ const Value t64349[] = {Value(x_32097), Value(Jmin(x_32097, num(({ const Value t64350[] = {get(g_32100, NM(6), SITE(40155)), z_32099}; call(G.line4_3197, undefined, t64350, uint32_t(2)); })))), Value(f3_32101)}; call(G.mix_25, undefined, t64349, uint32_t(3)); }) : Value(x_32097));
}
// who2 103843
Value f4042(Value P14_32600, Value x_32601, Value y_32602, Value s2_32603, double a2_32604) { Globals& G = *now_; if (missing(s2_32603)) s2_32603 = Value(1.0); if (missing(a2_32604)) a2_32604 = 0.5; 
if (truthy(get(get(P14_32600, NM(133), SITE(40304)), NM(155), SITE(40305)))) {
return undefined;
}
(void)({ const Value t64722 = P14_32600; ({ const Value t64723[] = {glue({TX(2295), ({ const Value t64724[] = {Value((num(x_32601) - (21.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64724, uint32_t(1)); }), TX(25), ({ const Value t64725[] = {Value((num(y_32602) - (33.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64725, uint32_t(1)); }), TX(2312), ({ const Value t64726[] = {Value((num(x_32601) - (21.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64726, uint32_t(1)); }), TX(25), ({ const Value t64727[] = {Value((num(y_32602) - (17.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64727, uint32_t(1)); }), TX(335), ({ const Value t64728[] = {Value((num(x_32601) - (10.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64728, uint32_t(1)); }), TX(25), ({ const Value t64729[] = {Value((num(y_32602) - (15.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64729, uint32_t(1)); }), TX(335), x_32601, TX(25), ({ const Value t64730[] = {Value((num(y_32602) - (14.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64730, uint32_t(1)); }), TX(2312), ({ const Value t64731[] = {add(x_32601, Value((10.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64731, uint32_t(1)); }), TX(25), ({ const Value t64732[] = {Value((num(y_32602) - (15.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64732, uint32_t(1)); }), TX(335), ({ const Value t64733[] = {add(x_32601, Value((21.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64733, uint32_t(1)); }), TX(25), ({ const Value t64734[] = {Value((num(y_32602) - (17.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64734, uint32_t(1)); }), TX(335), ({ const Value t64735[] = {add(x_32601, Value((21.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64735, uint32_t(1)); }), TX(25), ({ const Value t64736[] = {Value((num(y_32602) - (33.0 * num(s2_32603))))}; call(G.N4_3201, undefined, t64736, uint32_t(1)); }), TX(2297)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_32604)}; invoke(t64722, NM(101), SITE(40306), t64723, uint32_t(3)); }); });
(void)({ const Value t64737 = P14_32600; ({ const Value t64738[] = {({ const Value t64739[] = {x_32601, y_32602, Value((8.6 * num(s2_32603))), Value((11.0 * num(s2_32603)))}; call(G.ov_3205, undefined, t64739, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_32604)}; invoke(t64737, NM(101), SITE(40307), t64738, uint32_t(3)); }); });
return undefined;
}
// col 125831
Value f4130(Value c2_33067, double a2_33068, Value q2_33048) { if (missing(a2_33068)) a2_33068 = 1.0; 
return glue({TX(42), ({ const Value t66215 = ({ const Value t66213 = q2_33048; ({ const Value t66214[] = {c2_33067}; invoke(t66213, NM(408), SITE(41043), t66214, uint32_t(1)); }); }); ({ const Value t66216[] = {Value(function(w4131, "", 1, {}, 2))}; invoke(t66215, NM(41), SITE(41044), t66216, uint32_t(1)); }); }), TX(25), Value(a2_33068), TX(43)});
}
// speed 132106
double f4220(double k_33692, Value pos_33681) { Globals& G = *now_; 
return (({ double t67565 = ({ Value t67564 = ({ const Value t67562[] = {pos_33681, Value(((k_33692 / 2.0) + 1.2))}; call(G.at8_3941, undefined, t67562, uint32_t(2)); }); (num(t67564) - num(({ const Value t67563[] = {pos_33681, Value(((k_33692 / 2.0) - 1.2))}; call(G.at8_3941, undefined, t67563, uint32_t(2)); }))); }); (t67565 / (Jmin(((k_33692 / 2.0) + 1.2), (num(lengthOf(pos_33681, SITE(41755))) - 1.0)) - Jmax(((k_33692 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 137526
Value w4239(const Call& c) { (void)c;   const Value s2_33778 = c.fn->held_()[0];  Value h5_33783 = c[0]; 
return Value((less(s2_33778, get(h5_33783, NM(80), SITE(41882)), 3) && less(s2_33778, get(h5_33783, NM(343), SITE(41883)), 2)));
}
// function 139440
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33985 = c.fn->held_()[0]; const Value s2_33984 = c.fn->held_()[1];  Value k2_33993 = c[0]; 
return Value(((({ Value t68068 = get(element(G.KITS_158, k2_33993), NM(31), SITE(42300)); equal(t68068, get(c2_33985, NM(302), SITE(42301))); }) && !truthy(element(f4299(s2_33984), k2_33993))) && f4300(s2_33984, k2_33993)));
}
// function 140035
Value w4407(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34383 = c[0]; 
return Value(equal(get(({ Value t69194 = G.CARS3_4135; element(t69194, get(c2_34383, NM(302), SITE(43287))); }), NM(9), SITE(43288)), TX(1239)));
}
// driveOffers 140285
Value f4446(Value s2_34511) { Globals& G = *now_; 
if ((less(get(s2_34511, NM(18), SITE(43726)), Value(30.0), 0) || !truthy(({ const Value t69670[] = {s2_34511, Value((0.22 + (num(get(s2_34511, NM(18), SITE(43727))) / 300.0)))}; call(G.hit_4131, undefined, t69670, uint32_t(2)); })))) {
return Value(array());
}
Value sat_34512 = ({ const Value t69671[] = {get(s2_34511, NM(1789), SITE(43728))}; call(G.SATURDAY_4170, undefined, t69671, uint32_t(1)); }); Value o_34513 = Value(array());
if (truthy(({ const Value t69672 = sat_34512; ({ const Value t69673[] = {TX(2925)}; invoke(t69672, NM(401), SITE(43729), t69673, uint32_t(1)); }); }))) {
(void)({ const Value t69674 = o_34513; ({ Arr* t69675 = array(3); spread(t69675, (less(get(s2_34511, NM(18), SITE(43730)), Value(45.0), 3) ? listed({made(SHAPE(695), {({ const Value t69676[] = {s2_34511, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4129, undefined, t69676, uint32_t(2)); }), TX(2926), TX(2927)})}) : Value(array()))); spread(t69675, (less(get(s2_34511, NM(18), SITE(43731)), Value(38.0), 3) ? listed({made(SHAPE(695), {Value(1.0), TX(2928), TX(2929)})}) : Value(array()))); t69675->push(made(SHAPE(695), {Value(7.0), TX(2930), TX(2931)})); const Value t69675r = invoke(t69674, NM(5), SITE(43732), t69675->a, uint32_t(t69675->n)); keep(t69675); t69675r; }); });
}
if (truthy(({ const Value t69679 = ({ const Value t69677 = sat_34512; ({ const Value t69678[] = {TX(543)}; invoke(t69677, NM(401), SITE(43733), t69678, uint32_t(1)); }); }); !truthy(t69679) ? t69679 : Value(less(get(s2_34511, NM(18), SITE(43734)), Value(40.0), 3)); }))) {
(void)({ const Value t69680 = o_34513; ({ const Value t69681[] = {made(SHAPE(695), {Value(1.0), TX(2928), TX(2932)}), made(SHAPE(695), {Value(13.0), TX(2933), TX(2932)})}; invoke(t69680, NM(5), SITE(43735), t69681, uint32_t(2)); }); });
}
Value d_34514 = ({ const Value t69682[] = {s2_34511, (truthy(lengthOf(o_34513, SITE(43736))) ? o_34513 : listed({null}))}; call(G.pick4_4129, undefined, t69682, uint32_t(2)); });
if ((!truthy(d_34514) || ({ Value t69685 = get(({ Value t69683 = get(s2_34511, NM(1841), SITE(43737)); element(t69683, get(d_34514, NM(1623), SITE(43738))); }), NM(901), SITE(43739)); less(t69685, ({ const Value t69684[] = {s2_34511}; call(G.stamp2_4217, undefined, t69684, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t69686 = object(3); copyInto(t69686, d_34514); t69686->put(NM(14), Value(0.4)); t69686->put(NM(1891), ({ const Value t69687[] = {Value(Jmin(2500.0, (num(get(({ Value t69688 = G.CARS3_4135; element(t69688, get(d_34514, NM(302), SITE(43740))); }), NM(1878), SITE(43741))) * 0.03)))}; call(G.round52_4125, undefined, t69687, uint32_t(1)); })); Value{t69686}; })});
}
// function 142237
Value w4563(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34921 = c.fn->held_()[0];  Value c2_34938 = c[0]; 
return ({ const Value t71538[] = {s2_34921, c2_34938}; call(G.ready5_4215, undefined, t71538, uint32_t(2)); });
}
// function 144444
Value w4741(const Call& c) { (void)c;   const Value w_35554 = c.fn->held_()[0]; const Value k_35551 = c.fn->held_()[1]; const Value X_35552 = c.fn->held_()[2]; const Value P14_35549 = c.fn->held_()[3];  Value p2_35578 = c[0]; 
double L2_35579 = (num(w_35554) / num(k_35551));
(void)({ const Value t72941 = p2_35578; ({ const Value t72942[] = {Value(0.0), Value(0.0), Value(L2_35579), Value(0.2), TX(3686)}; invoke(t72941, NM(313), SITE(46554), t72942, uint32_t(5)); }); });
(void)({ const Value t72943 = p2_35578; ({ const Value t72944[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L2_35579), Value(0.02)})}), TX(3687), Value(0.012)}; invoke(t72943, NM(330), SITE(46555), t72944, uint32_t(3)); }); });
{ double a2_35580 = (Jmod((num(({ const Value t72946[] = {get(P14_35549, NM(127), SITE(46556))}; call(X_35552, undefined, t72946, uint32_t(1)); })) / num(k_35551)), 1.5) - 1.5);
for (; (a2_35580 < L2_35579); (void)(a2_35580 = (a2_35580 + 1.5))) {
{
(void)({ const Value t72947 = p2_35578; ({ const Value t72948[] = {Value((a2_35580 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3688)}; invoke(t72947, NM(313), SITE(46557), t72948, uint32_t(5)); }); });
(void)({ const Value t72949 = p2_35578; ({ const Value t72950[] = {listed({listed({Value((a2_35580 + 0.16)), Value((-0.4))}), listed({Value((a2_35580 + 0.52)), Value(0.02)})}), TX(3688), Value(0.07)}; invoke(t72949, NM(330), SITE(46558), t72950, uint32_t(3)); }); });
(void)({ const Value t72951 = p2_35578; ({ const Value t72952[] = {listed({listed({Value((a2_35580 + 0.02)), Value((-0.4))}), listed({Value((a2_35580 - 0.34)), Value(0.02)})}), TX(3688), Value(0.07)}; invoke(t72951, NM(330), SITE(46559), t72952, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 144987
Value w4791(const Call& c) { (void)c;     Value p2_35724 = c[0]; 
return ({ const Value t73316 = p2_35724; ({ const Value t73317[] = {Value(0.19), Value(0.79), Value(function(w4792, "", 1, {}, 2))}; invoke(t73316, NM(546), SITE(46750), t73317, uint32_t(3)); }); });
}
// function 147399
Value w4973(const Call& c) { (void)c;   const Value u_36265 = c.fn->held_()[0]; const Value t_36264 = c.fn->held_()[1];  Value p2_36271 = c[0]; 
return f4939(p2_36271, Value(0.42), Value(0.96), u_36265, 0.84, 0.75, t_36264);
}
// filmOf 147878
Value f5107(Value a2_36681, Value s2_36682, Value n3_36683, Value coat3_36684) { Globals& G = *now_; 
Value d0_36685 = ({ Value t75797; t75797 = ({ const Value t75798 = get(s2_36682, NM(1815), SITE(48157)); if (t75798.none()) goto L75796; get(t75798, NM(1818), SITE(48158)); }); L75796: t75797; }); Value d1_36686 = ({ Value t75800; t75800 = ({ const Value t75801 = get(n3_36683, NM(1815), SITE(48159)); if (t75801.none()) goto L75799; get(t75801, NM(1818), SITE(48160)); }); L75799: t75800; }); Value k_36687 = ({ const Value t75808 = ({ Value t75803; t75803 = ({ const Value t75804 = d1_36686; if (t75804.none()) goto L75802; get(t75804, NM(88), SITE(48161)); }); L75802: t75803; }); truthy(t75808) ? t75808 : ({ Value t75806; t75806 = ({ const Value t75807 = d0_36685; if (t75807.none()) goto L75805; get(t75807, NM(88), SITE(48162)); }); L75805: t75806; }); }); Value c2_36688 = ({ const Value t75813 = ({ const Value t75809 = get(n3_36683, NM(1371), SITE(48163)); ({ const Value t75810[] = {Value(function(w5108, "", 1, {d1_36686, d0_36685}, 2))}; invoke(t75809, NM(469), SITE(48164), t75810, uint32_t(1)); }); }); truthy(t75813) ? t75813 : ({ const Value t75811 = get(s2_36682, NM(1371), SITE(48165)); ({ const Value t75812[] = {Value(function(w5109, "", 1, {d1_36686, d0_36685}, 2))}; invoke(t75811, NM(469), SITE(48166), t75812, uint32_t(1)); }); }); }); Value was_36689 = ({ const Value t75814 = get(s2_36682, NM(1371), SITE(48167)); ({ const Value t75815[] = {Value(function(w5110, "", 1, {c2_36688}, 2))}; invoke(t75814, NM(469), SITE(48168), t75815, uint32_t(1)); }); }); Value base9_36690 = ({ const Value t75818 = c2_36688; !truthy(t75818) ? t75818 : made(SHAPE(847), {k_36687, get(c2_36688, NM(302), SITE(48169)), ({ const Value t75816[] = {c2_36688}; call(coat3_36684, undefined, t75816, uint32_t(1)); }), get(n3_36683, NM(1789), SITE(48170)), ({ double t75817 = ((num(get(n3_36683, NM(510), SITE(48171))) - 1.0) * 20.0); add(Value(t75817), get(n3_36683, NM(1789), SITE(48172))); })}); });
if (!truthy(k_36687)) {
return null;
}
if ((equal(({ Value t75820; t75820 = ({ const Value t75821 = get(n3_36683, NM(745), SITE(48173)); if (t75821.none()) goto L75819; get(t75821, NM(88), SITE(48174)); }); L75819: t75820; }), TX(2587)) && !equal(({ Value t75823; t75823 = ({ const Value t75824 = get(s2_36682, NM(745), SITE(48175)); if (t75824.none()) goto L75822; get(t75824, NM(88), SITE(48176)); }); L75822: t75823; }), TX(2587)))) {
return made(SHAPE(848), {TX(3644), base9_36690});
}
if ((equal(({ Value t75826; t75826 = ({ const Value t75827 = get(s2_36682, NM(745), SITE(48177)); if (t75827.none()) goto L75825; get(t75827, NM(88), SITE(48178)); }); L75825: t75826; }), TX(2587)) && equal(({ Value t75829; t75829 = ({ const Value t75830 = d1_36686; if (t75830.none()) goto L75828; get(t75830, NM(275), SITE(48179)); }); L75828: t75829; }), TX(2603)))) {
return (truthy(({ const Value t75831[] = {made(SHAPE(139), {k_36687})}; call(G.kin2_4560, undefined, t75831, uint32_t(1)); })) ? made(SHAPE(848), {TX(2603), base9_36690}) : null);
}
if ((equal(({ Value t75833; t75833 = ({ const Value t75834 = get(n3_36683, NM(745), SITE(48180)); if (t75834.none()) goto L75832; get(t75834, NM(88), SITE(48181)); }); L75832: t75833; }), TX(2589)) && !equal(({ Value t75836; t75836 = ({ const Value t75837 = get(s2_36682, NM(745), SITE(48182)); if (t75837.none()) goto L75835; get(t75837, NM(88), SITE(48183)); }); L75835: t75836; }), TX(2589)))) {
return made(SHAPE(848), {TX(4168), base9_36690});
}
if (truthy(({ const Value t75846 = ({ const Value t75845 = ({ const Value t75844 = ({ Value t75839; t75839 = ({ const Value t75840 = c2_36688; if (t75840.none()) goto L75838; get(t75840, NM(1818), SITE(48184)); }); L75838: t75839; }); !truthy(t75844) ? t75844 : ({ Value t75842; t75842 = ({ const Value t75843 = was_36689; if (t75843.none()) goto L75841; get(t75843, NM(1818), SITE(48185)); }); L75841: t75842; }); }); !truthy(t75845) ? t75845 : get(was_36689, NM(901), SITE(48186)); }); !truthy(t75846) ? t75846 : Value(!truthy(get(c2_36688, NM(901), SITE(48187)))); }))) {
return made(SHAPE(848), {TX(4169), base9_36690});
}
if ((equal(({ Value t75848; t75848 = ({ const Value t75849 = d0_36685; if (t75849.none()) goto L75847; get(t75849, NM(275), SITE(48188)); }); L75847: t75848; }), TX(203)) && equal(({ Value t75851; t75851 = ({ const Value t75852 = d1_36686; if (t75852.none()) goto L75850; get(t75852, NM(275), SITE(48189)); }); L75850: t75851; }), TX(2573)))) {
return made(SHAPE(848), {TX(2573), ({ Obj* t75853 = object(2); copyInto(t75853, base9_36690); t75853->put(NM(2105), (equal(a2_36681, TX(4170)) ? TX(2607) : (equal(a2_36681, TX(2553)) ? TX(2553) : (truthy(({ const Value t75854 = listed({TX(2727), TX(1308)}); ({ const Value t75855[] = {a2_36681}; invoke(t75854, NM(401), SITE(48190), t75855, uint32_t(1)); }); })) ? TX(2727) : (equal(a2_36681, TX(2795)) ? TX(15) : TX(2607)))))); Value{t75853}; })});
}
if ((equal(({ Value t75857; t75857 = ({ const Value t75858 = get(n3_36683, NM(745), SITE(48191)); if (t75858.none()) goto L75856; get(t75858, NM(88), SITE(48192)); }); L75856: t75857; }), TX(2602)) && !equal(({ Value t75860; t75860 = ({ const Value t75861 = get(s2_36682, NM(745), SITE(48193)); if (t75861.none()) goto L75859; get(t75861, NM(88), SITE(48194)); }); L75859: t75860; }), TX(2602)))) {
return made(SHAPE(848), {TX(4171), base9_36690});
}
if (truthy(({ const Value t75863 = ({ const Value t75862 = d0_36685; !truthy(t75862) ? t75862 : Value(!truthy(d1_36686)); }); !truthy(t75863) ? t75863 : Value(equal(get(d0_36685, NM(275), SITE(48195)), TX(2573))); }))) {
return made(SHAPE(848), {TX(4172), base9_36690});
}
return null;
}
// function 148172
Value w5154(const Call& c) { (void)c;   const Value w_36907 = c.fn->held_()[0]; const Value G14_36905 = c.fn->held_()[1]; const Value n3_36906 = c.fn->held_()[2]; const Value c2_36904 = c.fn->held_()[3];  Value p2_36926 = c[0]; 
(void)({ const Value t76267 = p2_36926; ({ const Value t76268[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t76267, NM(82), SITE(48450), t76268, uint32_t(3)); }); });
(void)({ const Value t76269 = p2_36926; ({ const Value t76270[] = {Value(0.0), get(w_36907, NM(313), SITE(48451)), Value(function(w5155, "", 1, {G14_36905, n3_36906, c2_36904}, 2))}; invoke(t76269, NM(546), SITE(48452), t76270, uint32_t(3)); }); });
return undefined;
}
// function 148286
Value w5185(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_37026 = truthy(c.fn->held_()[0]);  Value p2_37033 = c[0]; 
return ({ const Value t76431[] = {p2_37033, made(SHAPE(761), {Value(fresh4_37026)})}; call(G.clutch_3724, undefined, t76431, uint32_t(2)); });
}
// view 151101
Value w5315(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37574 = c.fn->held_()[0]; const Value a2_37576 = c.fn->held_()[1];  Value t_37585 = c[0]; 
return listed({({ const Value t77388[] = {Value((num(add(add(get(G14_37574, NM(171), SITE(49229)), a2_37576), Value(1.4))) / 2.0)), add(a2_37576, Value(0.25)), ({ const Value t77389[] = {t_37585, Value(1.5), Value(3.0)}; call(G.S35_4726, undefined, t77389, uint32_t(3)); })}; call(G.mix30_4723, undefined, t77388, uint32_t(3)); }), Value(1.25), ({ const Value t77390[] = {Value(1.2), Value(1.6), ({ const Value t77391[] = {t_37585, Value(1.5), Value(3.0)}; call(G.S35_4726, undefined, t77391, uint32_t(3)); })}; call(G.mix30_4723, undefined, t77390, uint32_t(3)); })});
}
// function 151428
Value w5349(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37699 = c.fn->held_()[0]; const Value s2_37700 = c.fn->held_()[1]; const Value n3_37701 = c.fn->held_()[2];   
return f5107(a2_37699, s2_37700, n3_37701, G.coatOf_4204);
}
// front4 157586
Value f5409() { Globals& G = *now_; 
(void)({ Value t78378 = ({ const Value t78376[] = {TX(4450)}; call(G.__4931, undefined, t78376, uint32_t(1)); }); ({ const Value t78377 = get(get(G.drivers_3929, NM(916), SITE(50238)), NM(18), SITE(50239)); set(t78378, NM(2172), t78377, SITE(50240)); t78377; }); });
(void)({ const Value t78381 = ({ const Value t78379 = global(NM(30), SITE(50241)); ({ const Value t78380[] = {TX(4451)}; invoke(t78379, NM(2234), SITE(50242), t78380, uint32_t(1)); }); }); ({ const Value t78382[] = {Value(function(w5410, "", 1, {}, 2))}; invoke(t78381, NM(12), SITE(50243), t78382, uint32_t(1)); }); });
return undefined;
}
// getOut 157699
Value f5416(Value kind3_37925) { Globals& G = *now_; 
(void)(G.holdOut_5123 = Value(0.0));
(void)({ const Value t78514[] = {Value(0.0)}; call(G.setGas_4998, undefined, t78514, uint32_t(1)); });
(void)({ const Value t78515[] = {Value(0.0)}; call(G.setBrake_4999, undefined, t78515, uint32_t(1)); });
(void)({ const double t78516 = 0.0; set(G.S36_4958, NM(1808), Value(t78516), SITE(50368)); t78516; });
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5009)) {
{
(void)(G.handSelf_5012 = true);
(void)({ const Value t78517[] = {Value(true)}; call(G.hand4_5013, undefined, t78517, uint32_t(1)); });
}
}
(void)call(G.aUp_5039, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5049, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
(void)({ const Value t78518[] = {Value(false)}; call(G.horn2_5020, undefined, t78518, uint32_t(1)); });
if (truthy(({ const Value t78519 = G.tour_5121; ({ const Value t78520[] = {kind3_37925}; invoke(t78519, NM(93), SITE(50369), t78520, uint32_t(1)); }); }))) {
(void)({ const Value t78521[] = {Value(15.0)}; call(G.buzz_4986, undefined, t78521, uint32_t(1)); });
}
return undefined;
}
// of 1144
Value w5571(const Call& c) { (void)c; Value self = c.self;    Value kind3_38630 = c[0]; Value v_38631 = c[1]; 
const Value t80668 = listOf(element(get(self, NM(659), SITE(52462)), kind3_38630)); Value k_38632 = element(t80668, 0.0); Value t80669 = element(t80668, 2.0); if (t80669.undef()) t80669 = Value(0.0); Value p_38633 = t80669;
return add(Value((num(v_38631) * num(k_38632))), p_38633);
}
// live 2242
Value w5713(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39105 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value fuel2_39107 = c.fn->held_()[2]; const Value oilP2_39104 = c.fn->held_()[3]; const Value volt2_39109 = c.fn->held_()[4]; const Value ITAL_39117 = c.fn->held_()[5];  Value p_39251 = c[0]; Value S37_39252 = c[1]; Value D9_39253 = c[2]; Value v_39254 = c[3]; 
Value t_39255 = get(v_39254, NM(89), SITE(53663));
(void)({ const Value t82087 = listed({({ const Value t82082[] = {t_39255}; call(oilT2_39105, undefined, t82082, uint32_t(1)); }), ({ const Value t82083[] = {t_39255}; call(water5_39106, undefined, t82083, uint32_t(1)); }), ({ const Value t82084[] = {t_39255, D9_39253}; call(fuel2_39107, undefined, t82084, uint32_t(2)); }), ({ const Value t82085[] = {t_39255}; call(oilP2_39104, undefined, t82085, uint32_t(1)); }), ({ const Value t82086[] = {t_39255}; call(volt2_39109, undefined, t82086, uint32_t(1)); })}); ({ const Value t82088[] = {Value(function(w5714, "", 2, {p_39251, self}, 2))}; invoke(t82087, NM(12), SITE(53664), t82088, uint32_t(1)); }); });
(void)({ const Value t82089 = p_39251; ({ const Value t82090[] = {get(v_39254, NM(57), SITE(53665)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t82091 = v_39254; ({ const Value t82092[] = {TX(4859), TX(4872)}; invoke(t82091, NM(365), SITE(53666), t82092, uint32_t(2)); }); }), ({ Obj* t82093 = object(2); copyInto(t82093, ITAL_39117); t82093->put(NM(2399), Value(17.0)); Value{t82093}; })}; invoke(t82089, NM(2429), SITE(53667), t82090, uint32_t(6)); }); });
(void)({ const Value t82094 = p_39251; ({ const Value t82095[] = {get(v_39254, NM(876), SITE(53668)), Value((-28.0)), Value(54.0), Value(14.5), TX(4859), ({ Obj* t82096 = object(2); copyInto(t82096, ITAL_39117); t82096->put(NM(2399), Value(36.0)); Value{t82096}; })}; invoke(t82094, NM(2429), SITE(53669), t82095, uint32_t(6)); }); });
(void)({ const Value t82097 = p_39251; ({ const Value t82098[] = {get(v_39254, NM(2438), SITE(53670)), Value((-28.0)), Value(66.6), Value(6.8), TX(4860), made(SHAPE(1026), {Value(1.0), Value(36.0)})}; invoke(t82097, NM(60), SITE(53671), t82098, uint32_t(6)); }); });
(void)({ const Value t82099 = p_39251; ({ const Value t82100[] = {Value((-40.0)), Value(0.0), ({ const Value t82101 = p_39251; ({ const Value t82102[] = {S37_39252, get(v_39254, NM(28), SITE(53672))}; invoke(t82101, NM(1361), SITE(53673), t82102, uint32_t(2)); }); }), TX(4873), Value(82.0), Value(5.4), TX(4859), Value(18.0)}; invoke(t82099, NM(657), SITE(53674), t82100, uint32_t(8)); }); });
(void)({ const Value t82103 = p_39251; ({ const Value t82104[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(4874)}; invoke(t82103, NM(130), SITE(53675), t82104, uint32_t(4)); }); });
(void)({ const Value t82105 = p_39251; ({ const Value t82106[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(4875)}; invoke(t82105, NM(450), SITE(53676), t82106, uint32_t(5)); }); });
return undefined;
}
// back 2259
Value w5715(const Call& c) { (void)c;   const Value TALL9_39115 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value figured_39129 = c.fn->held_()[2]; const Value LEAN0_39120 = c.fn->held_()[3];  Value p_39258 = c[0]; Value S37_39259 = c[1]; Value D9_39260 = c[2]; 
(void)({ const Value t82109 = p_39258; ({ const Value t82110[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t82111 = p_39258; ({ const Value t82112[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4876), TX(4877), TX(4878)}; invoke(t82111, NM(1040), SITE(53679), t82112, uint32_t(7)); }); }), TX(4879), Value(1.6)}; invoke(t82109, NM(402), SITE(53680), t82110, uint32_t(5)); }); });
(void)({ const Value t82113 = p_39258; ({ const Value t82114[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(4880), TX(1963)}; invoke(t82113, NM(402), SITE(53681), t82114, uint32_t(4)); }); });
for (Walk t82115(listed({Value((-1.0)), Value(1.0)})); t82115.next();) { Value m3_39261 = t82115.now();
{
(void)({ const Value t82116 = p_39258; ({ const Value t82117[] = {Value(((num(m3_39261) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(4881), TX(4882), Value(1.2)}; invoke(t82116, NM(259), SITE(53682), t82117, uint32_t(8)); }); });
(void)({ const Value t82118 = p_39258; ({ const Value t82119[] = {Value((num(m3_39261) * 68.0)), Value((-12.0)), Value(63.0), TX(383), TX(4883)}; invoke(t82118, NM(196), SITE(53683), t82119, uint32_t(5)); }); });
}
}
(void)({ const Value t82120 = p_39258; ({ const Value t82121[] = {S37_39259, get(S37_39259, NM(278), SITE(53684)), get(S37_39259, NM(412), SITE(53685)), Value(58.0), Value(6.0), TX(4884)}; invoke(t82120, NM(878), SITE(53686), t82121, uint32_t(6)); }); });
(void)({ const Value t82122 = p_39258; ({ const Value t82123[] = {S37_39259, Value(61.0), made(SHAPE(1023), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4885), TX(4885), TX(4886)})})}; invoke(t82122, NM(2430), SITE(53687), t82123, uint32_t(3)); }); });
(void)({ const Value t82124 = p_39258; ({ const Value t82125[] = {S37_39259, Value(42.0), Value(13.0), TX(4885), made(SHAPE(1021), {TALL9_39115, TX(4887)})}; invoke(t82124, NM(2431), SITE(53688), t82125, uint32_t(5)); }); });
(void)({ const Value t82126 = p_39258; ({ const Value t82127[] = {add(TX(4888), get(S37_39259, NM(2432), SITE(53689))), Value((-68.0)), Value(26.0), Value(7.4), TX(4889)}; invoke(t82126, NM(696), SITE(53690), t82127, uint32_t(5)); }); });
(void)({ double t82128 = f5692(D9_39260); f5698(p_39258, 68.0, (-12.0), 66.0, t82128, made(SHAPE(570), {TX(4885)}), figured_39129, LEAN0_39120, U2_39112); });
(void)({ const Value t82129 = p_39258; ({ const Value t82130[] = {get(U2_39112, NM(304), SITE(53691)), Value(68.0), Value(26.0), Value(8.0), TX(4889)}; invoke(t82129, NM(696), SITE(53692), t82130, uint32_t(5)); }); });
(void)({ const Value t82131 = listed({TX(4890), TX(4891), TX(4892), TX(4893)}); ({ const Value t82132[] = {Value(function(w5716, "", 2, {p_39258}, 2))}; invoke(t82131, NM(12), SITE(53693), t82132, uint32_t(1)); }); });
return undefined;
}
// X 5728
Value w5969(const Call& c) { (void)c;     Value f3_40983 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_40983))));
}
// function 6632
Value w6060(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41408 = c.fn->held_()[0]; const Value S37_41406 = c.fn->held_()[1]; const Value p_41405 = c.fn->held_()[2];  Value i_41409 = c[0]; Value f3_41410 = c[1]; 
if (truthy(({ const Value t87774 = v_41408; ({ const Value t87775[] = {Value((num(f3_41410) * num(get(S37_41406, NM(412), SITE(57125)))))}; invoke(t87774, NM(351), SITE(57126), t87775, uint32_t(1)); }); }))) {
(void)({ const Value t87776 = self; ({ const Value t87777[] = {p_41405, f3_41410, (({ double t87778 = (num(f3_41410) * num(get(S37_41406, NM(412), SITE(57127)))); less(Value(t87778), get(S37_41406, NM(278), SITE(57128)), 3); }) ? TX(5846) : TX(5847))}; invoke(t87776, NM(1546), SITE(57129), t87777, uint32_t(3)); }); });
}
return undefined;
}
// stroke 7495
Value w6136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_41776 = c[0]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
if (equal(q2_41776, ({ 0.0; undefined; }))) { (void)({ const Value t88760 = get(G.P_202, NM(150), SITE(57935)); ({ const Value t88761[] = {self}; invoke(t88760, NM(63), SITE(57936), t88761, uint32_t(1)); }); });
 } else { (void)({ const Value t88762 = get(G.P_202, NM(150), SITE(57937)); ({ const Value t88763[] = {self, q2_41776}; invoke(t88762, NM(63), SITE(57938), t88763, uint32_t(2)); }); });
 }
return undefined;
}
// roundRect 7513
Value w6140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41779 = restArgs(c, 0); 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)({ const Value t88770 = get(G.P_202, NM(273), SITE(57945)); ({ const Value t88771[] = {self, l_41779}; invoke(t88770, NM(1477), SITE(57946), t88771, uint32_t(2)); }); });
return undefined;
}
// plain 7618
Value w6151(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41808 = c[0]; 
(G.off_210 = (G.off_210 + 1.0));
(void)({ const Value t88807 = global(NM(83), SITE(57982)); ({ const Value t88808[] = {Value(1.0)}; invoke(t88807, NM(829), SITE(57983), t88808, uint32_t(1)); }); });
{ Finally fin_88809([&] {
(G.off_210 = (G.off_210 - 1.0));
(void)({ const Value t88810 = global(NM(83), SITE(57984)); ({ const Value t88811[] = {Value((-1.0))}; invoke(t88810, NM(829), SITE(57985), t88811, uint32_t(1)); }); });
});
{
return call(f3_41808, undefined, nullptr, uint32_t(0));
}
}
}
// function 8962
Value w6298(const Call& c) { (void)c;     Value q2_42029 = c[0]; 
return element(q2_42029, 0.0);
}
// box 10672
Value w6384(const Call& c) { (void)c; Value self = c.self;    Value a2_42351 = c[0]; Value b_42352 = c[1]; Value w_42353 = c[2]; Value h4_42354 = c[3]; Value f3_42355 = c[4]; Value s2_42356 = c[5]; 
(void)({ const Value t89667 = self; ({ const Value t89668[] = {listed({listed({a2_42351, b_42352}), listed({add(a2_42351, w_42353), b_42352}), listed({add(a2_42351, w_42353), add(b_42352, h4_42354)}), listed({a2_42351, add(b_42352, h4_42354)})}), f3_42355, s2_42356}; invoke(t89667, NM(129), SITE(58408), t89668, uint32_t(3)); }); });
return undefined;
}
// function 11015
Value w6419(const Call& c) { (void)c;     Value q3_42654 = c[0]; 
return Value((truthy(get(q3_42654, NM(2471), SITE(58973))) ? 1.0 : 0.0));
}
// function 11078
Value w6423(const Call& c) { (void)c;   const Value c2_42590 = c.fn->held_()[0];  const Value t90520 = listOf(c[0]); Value x_42672 = element(t90520, 0.0); Value y_42673 = element(t90520, 1.0); Value e_42674 = c[1]; 
return ({ const Value t90521 = c2_42590; const Value t90522 = element(t90521, (truthy(e_42674) ? TX(56) : TX(57))); ({ const Value t90523[] = {x_42672, y_42673}; call(t90522, t90521, t90523, uint32_t(2)); }); });
}
// oldfront 11766
Value w6474(const Call& c) { Globals& G = *now_; (void)c;     Value K_42925 = c[0]; Value l_42926 = c[1]; Value T4_42927 = c[2]; 
Value p_42928 = element(l_42926, 0.0); Value P14_42929 = f228(K_42925, made(SHAPE(33), {get(p_42928, NM(0), SITE(59336)), get(p_42928, NM(33), SITE(59337)), get(T4_42927, NM(361), SITE(59338)), ({ const Value t91185[] = {K_42925, get(T4_42927, NM(298), SITE(59339))}; call(G.matAt_424, undefined, t91185, uint32_t(2)); }), get(T4_42927, NM(365), SITE(59340)), get(T4_42927, NM(313), SITE(59341))}), undefined); double G14_42930 = 58.0;
double a2_42931 = 0.0; Box* e_42932 = box(Value(0.0));
if (less(({ const Value t91186 = T4_42927; ({ const Value t91187[] = {Value(3.0)}; invoke(t91186, NM(313), SITE(59342), t91187, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t91188 = P14_42929; ({ const Value t91189[] = {Value(8.0), Value(0.0), Value(15.0), TX(51), Value(2.0)}; invoke(t91188, NM(387), SITE(59343), t91189, uint32_t(5)); }); });
(void)({ const Value t91190 = P14_42929; ({ const Value t91191[] = {Value(20.0), Value(0.0), Value(17.0), TX(51), Value(5.0)}; invoke(t91190, NM(387), SITE(59344), t91191, uint32_t(5)); }); });
(void)({ const Value t91192 = P14_42929; ({ const Value t91193[] = {Value(34.0), Value(0.0), Value(14.0), TX(51), Value(1.0)}; invoke(t91192, NM(387), SITE(59345), t91193, uint32_t(5)); }); });
(void)({ const Value t91194 = P14_42929; ({ const Value t91195[] = {Value(48.0), Value(0.0), Value(16.0), TX(51), Value(3.0)}; invoke(t91194, NM(387), SITE(59346), t91195, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_42931 < (G14_42930 - 6.0))) {
{
double w_42934 = ({ double t91196 = (G14_42930 - a2_42931); Jmin(t91196, (5.6 + (3.0 * num(f6475(1.0, T4_42927, e_42932))))); });
if (less(f6475(5.0, T4_42927, e_42932), Value(0.13), 0)) {
{
(void)({ double t91198 = a2_42931; double t91199 = Jmin((G14_42930 - a2_42931), 14.0); double t91200 = (15.0 + (4.0 * num(f6475(2.0, T4_42927, e_42932)))); double t91201 = double(i32(num(({ double t91197 = (num(get(T4_42927, NM(362), SITE(59347))) * 9.0); add(Value(t91197), e_42932->v); }))) & i32(1023.0)); f322(P14_42929, t91198, t91199, t91200, t91201, get(T4_42927, NM(361), SITE(59348)), undefined); });
(void)(a2_42931 = ({ double t91202 = a2_42931; (t91202 + Jmin((G14_42930 - a2_42931), 14.0)); }));
}
} else {
{
(void)({ double t91205 = a2_42931; double t91206 = (13.0 + (5.5 * num(f6475(2.0, T4_42927, e_42932)))); Value t91207 = ({ Value t91203 = G.TINTS_432; element(t91203, double(i32((num(f6475(3.0, T4_42927, e_42932)) * 9.0)) | i32(0.0))); }); double t91208 = double(i32(num(({ double t91204 = (num(get(T4_42927, NM(362), SITE(59349))) * 13.0); add(Value(t91204), e_42932->v); }))) & i32(4095.0)); f320(P14_42929, t91205, w_42934, t91206, t91207, t91208, get(T4_42927, NM(361), SITE(59350))); });
(void)(a2_42931 = (a2_42931 + w_42934));
}
}
(e_42932->v = Value((num(e_42932->v) + 1.0)));
}
}
(void)({ const Value t91209 = P14_42929; ({ const Value t91210[] = {Value((-1.0)), Value((-6.0)), Value((G14_42930 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t91209, NM(259), SITE(59351), t91210, uint32_t(5)); }); });
(void)({ const Value t91211 = P14_42929; ({ const Value t91212[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM2_340, Value(0.2)}; invoke(t91211, NM(385), SITE(59352), t91212, uint32_t(5)); }); });
{ double q2_42936 = 0.0;
for (; (q2_42936 < 6.0); (q2_42936 = (q2_42936 + 1.0))) {
(void)({ const Value t91214 = P14_42929; ({ const Value t91215[] = {Value((3.0 + (q2_42936 * 10.0))), Value(2.6), Value(1.6), G.WARM2_340, Value(0.9), Value((0.2 + (0.1 * q2_42936)))}; invoke(t91214, NM(383), SITE(59353), t91215, uint32_t(6)); }); });
} }
return undefined;
}
// function 11828
Value w6482(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_42960 = c.fn->held_()[0];  Value K_42961 = c[0]; Value n3_42962 = c[1]; Value z_42963 = c[2]; Value i0_42964 = c[3]; Value N8_42965 = c[4]; Value x02_42966 = c[5]; Value dx_42967 = c[6]; Value SP_42968 = c[7]; Value Y_42969 = c[8]; 
(void)({ const Value t91266[] = {K_42961, n3_42962, z_42963, i0_42964, N8_42965, x02_42966, dx_42967, SP_42968, Y_42969}; call(first3_42960, undefined, t91266, uint32_t(9)); });
Value A3_42970 = ({ Value t91267 = get(K_42961, NM(487), SITE(59403)); element(t91267, get(K_42961, NM(488), SITE(59404))); }); Value B8_42971 = ({ Value t91268 = get(K_42961, NM(487), SITE(59405)); element(t91268, get(K_42961, NM(490), SITE(59406))); });
if (!truthy(({ const Value t91271 = ({ const Value t91270 = ({ const Value t91269 = get(A3_42970, NM(2472), SITE(59407)); truthy(t91269) ? t91269 : get(B8_42971, NM(2472), SITE(59408)); }); truthy(t91270) ? t91270 : get(A3_42970, NM(2473), SITE(59409)); }); truthy(t91271) ? t91271 : get(B8_42971, NM(2473), SITE(59410)); }))) {
return undefined;
}
Value q2_42972 = Value(function(w6483, "q2", 1, {}, 2));
if (truthy(({ const Value t91272 = get(A3_42970, NM(2473), SITE(59411)); truthy(t91272) ? t91272 : get(B8_42971, NM(2473), SITE(59412)); }))) {
{
if ((equal(z_42963, Value(480.0)) || equal(z_42963, Value(260.0)))) {
(void)f262(K_42961, made(SHAPE(1159), {Value((equal(z_42963, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w6484, "sure", 1, {K_42961, z_42963}, 2)), add(Value(90.0), z_42963), Value(112.0), Value(true), Value(function(w6485, "has", 1, {}, 2)), G.blocks_434}));
}
if ((!truthy(get(A3_42970, NM(2472), SITE(59413))) && !truthy(get(B8_42971, NM(2472), SITE(59414))))) {
return undefined;
}
}
}
if ((equal(z_42963, Value(900.0)) || equal(z_42963, Value(480.0)))) {
(void)f262(K_42961, made(SHAPE(1159), {Value((equal(z_42963, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w6486, "sure", 1, {K_42961, z_42963}, 2)), add(Value(90.0), z_42963), Value(112.0), Value(true), q2_42972, G.blocks_434}));
}
if (equal(z_42963, Value(150.0))) {
(void)f262(K_42961, made(SHAPE(527), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_42972, G.oldfront_433}));
}
if (equal(z_42963, Value(53.0))) {
(void)f262(K_42961, made(SHAPE(1160), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_42972, G.promenade_435}));
}
return undefined;
}
// function 12500
Value w6527(const Call& c) { (void)c;   const Value c2_43253 = c.fn->held_()[0]; const Value x_43247 = c.fn->held_()[1]; const Value m3_43249 = c.fn->held_()[2]; const Value y_43248 = c.fn->held_()[3];  const Value t92003 = listOf(c[0]); Value a2_43262 = element(t92003, 0.0); Value b_43263 = element(t92003, 1.0); Value i_43264 = c[1]; 
return ({ const Value t92004 = c2_43253; const Value t92005 = element(t92004, (truthy(i_43264) ? TX(56) : TX(57))); ({ const Value t92006[] = {f6524(a2_43262, x_43247, m3_43249), Value(f6525(b_43263, y_43248, m3_43249))}; call(t92005, t92004, t92006, uint32_t(2)); }); });
}
// farm 12542
Value w6532(const Call& c) { Globals& G = *now_; (void)c;     Value K_43289 = c[0]; Value i_43290 = c[1]; Value T4_43291 = c[2]; 
const Value t92043 = T4_43291; needObject(t92043); Value m3_43292 = get(t92043, NM(361), SITE(59903)); Value r_43293 = get(t92043, NM(313), SITE(59904));
(void)({ Value t92045 = get(T4_43291, NM(300), SITE(59905)); Value t92046 = add(get(T4_43291, NM(33), SITE(59906)), Value(1.0)); f327(K_43289, t92045, t92046, m3_43292, made(SHAPE(1171), {Value((14.0 + (4.0 * num(({ const Value t92044[] = {Value(1.0)}; call(r_43293, undefined, t92044, uint32_t(1)); }))))), Value(2.0), get(i_43290, NM(296), SITE(59907)), Value(true), get(T4_43291, NM(366), SITE(59908)), get(T4_43291, NM(92), SITE(59909))})); });
(void)({ const Value t92047[] = {K_43289, ({ Value t92048 = get(T4_43291, NM(300), SITE(59910)); add(t92048, Value((24.0 * num(m3_43292)))); }), add(get(T4_43291, NM(33), SITE(59911)), Value(1.0)), Value((num(m3_43292) * 1.5)), add(get(i_43290, NM(296), SITE(59912)), Value(1.0)), get(T4_43291, NM(366), SITE(59913))}; call(G.hut_462, undefined, t92047, uint32_t(6)); });
if (less(({ const Value t92049[] = {Value(2.0)}; call(r_43293, undefined, t92049, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t92050 = K_43289; needObject(t92050); Value c2_43294 = get(t92050, NM(127), SITE(59914));
(void)({ const Value t92053 = ({ const Value t92051 = T4_43291; ({ const Value t92052[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t92051, NM(366), SITE(59915), t92052, uint32_t(1)); }); }); set(c2_43294, NM(49), t92053, SITE(59916)); t92053; });
(void)({ const Value t92054 = get(T4_43291, NM(92), SITE(59917)); set(c2_43294, NM(146), t92054, SITE(59918)); t92054; });
(void)({ const Value t92055 = c2_43294; invoke(t92055, NM(148), SITE(59919), nullptr, uint32_t(0)); });
(void)({ const Value t92056 = c2_43294; ({ const Value t92057[] = {Value(({ Value t92058 = get(T4_43291, NM(300), SITE(59920)); (num(t92058) - (6.0 * num(m3_43292))); })), Value(({ Value t92059 = get(T4_43291, NM(33), SITE(59921)); (num(t92059) - (9.0 * num(m3_43292))); })), Value((3.6 * num(m3_43292))), Value((9.4 * num(m3_43292)))}; invoke(t92056, NM(391), SITE(59922), t92057, uint32_t(4)); }); });
(void)({ const Value t92060 = c2_43294; ({ const Value t92061[] = {Value(({ Value t92062 = get(T4_43291, NM(300), SITE(59923)); (num(t92062) - (4.2 * num(m3_43292))); })), Value(({ Value t92063 = get(T4_43291, NM(33), SITE(59924)); (num(t92063) - (9.0 * num(m3_43292))); })), Value((1.8 * num(m3_43292))), Value(M_PI), Value(0.0)}; invoke(t92060, NM(162), SITE(59925), t92061, uint32_t(5)); }); });
(void)({ const Value t92064 = c2_43294; invoke(t92064, NM(74), SITE(59926), nullptr, uint32_t(0)); });
(void)({ const Value t92065 = c2_43294; invoke(t92065, NM(150), SITE(59927), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12766
Value w6558(const Call& c) { (void)c;     Value p_43461 = c[0]; 
return element(p_43461, 0.0);
}
// hill 12936
Value f6574(double d_43573, Value c2_43563, Value X_43567, double w_43569, Value m3_43566, Value y_43568, double h4_43570, double top2_43571, Value i_43561, Value K_43560, Value L2_43565, Value T4_43562, Value css11_43564) { Globals& G = *now_; 
(void)({ const Value t92808 = c2_43563; invoke(t92808, NM(148), SITE(60452), nullptr, uint32_t(0)); });
(void)({ const Value t92809 = c2_43563; ({ const Value t92810[] = {add(X_43567, Value((((d_43573 * w_43569) * 0.55) * num(m3_43566)))), add(y_43568, Value((8.0 * num(m3_43566))))}; invoke(t92809, NM(149), SITE(60453), t92810, uint32_t(2)); }); });
(void)({ const Value t92811 = c2_43563; ({ const Value t92812[] = {add(X_43567, Value((((d_43573 * w_43569) * 0.8) * num(m3_43566)))), Value((num(y_43568) - ((h4_43570 * 0.5) * num(m3_43566))))}; invoke(t92811, NM(62), SITE(60454), t92812, uint32_t(2)); }); });
(void)({ const Value t92813 = c2_43563; ({ const Value t92814[] = {add(X_43567, Value((((d_43573 * w_43569) * 0.97) * num(m3_43566)))), Value((top2_43571 - (3.0 * num(m3_43566))))}; invoke(t92813, NM(62), SITE(60455), t92814, uint32_t(2)); }); });
{ double e_43576 = 1.0;
for (; (e_43576 <= 6.0); (e_43576 = (e_43576 + 1.0))) {
(void)({ const Value t92816 = c2_43563; ({ const Value t92817[] = {add(X_43567, Value(((d_43573 * (w_43569 + (e_43576 * 34.0))) * num(m3_43566)))), Value((top2_43571 - (({ double t92821 = ({ double t92819 = (10.0 + (26.0 * std::sin((e_43576 * 0.52)))); (t92819 - (({ double t92818 = e_43576; (t92818 * e_43576); }) * 1.6)); }); (t92821 + (9.0 * num(({ const Value t92820[] = {add(get(i_43561, NM(296), SITE(60456)), Value(d_43573)), Value(5.0), Value((e_43576 * 1.3))}; call(G.noise_29, undefined, t92820, uint32_t(3)); })))); }) * num(m3_43566))))}; invoke(t92816, NM(62), SITE(60457), t92817, uint32_t(2)); }); });
} }
Value g_43574 = ({ const Value t92822 = c2_43563; ({ const Value t92823[] = {Value(0.0), Value(top2_43571), Value(0.0), add(y_43568, Value((8.0 * num(m3_43566))))}; invoke(t92822, NM(66), SITE(60458), t92823, uint32_t(4)); }); }); Value far6_43575 = ({ const Value t92824 = K_43560; ({ const Value t92825[] = {get(K_43560, NM(479), SITE(60459)), get(L2_43565, NM(399), SITE(60460)), get(T4_43562, NM(480), SITE(60461))}; invoke(t92824, NM(360), SITE(60462), t92825, uint32_t(3)); }); });
(void)({ const Value t92826 = g_43574; ({ const Value t92827[] = {Value(0.0), ({ const Value t92828[] = {K_43560, get(i_43561, NM(298), SITE(60463)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__464, undefined, t92828, uint32_t(3)); })}; invoke(t92826, NM(68), SITE(60464), t92827, uint32_t(2)); }); });
(void)({ const Value t92829 = g_43574; ({ const Value t92830[] = {Value(0.72), ({ const Value t92831[] = {K_43560, get(i_43561, NM(298), SITE(60465)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__464, undefined, t92831, uint32_t(3)); })}; invoke(t92829, NM(68), SITE(60466), t92830, uint32_t(2)); }); });
(void)({ const Value t92832 = g_43574; ({ const Value t92833[] = {Value(1.0), ({ const Value t92834[] = {far6_43575}; call(css11_43564, undefined, t92834, uint32_t(1)); })}; invoke(t92832, NM(68), SITE(60467), t92833, uint32_t(2)); }); });
(void)({ const Value t92835 = get(T4_43562, NM(92), SITE(60468)); set(c2_43563, NM(146), t92835, SITE(60469)); t92835; });
(void)({ const double t92836 = 0.8; set(c2_43563, NM(147), Value(t92836), SITE(60470)); t92836; });
(void)({ const Value t92837 = c2_43563; invoke(t92837, NM(150), SITE(60471), nullptr, uint32_t(0)); });
(void)({ const Value t92838 = c2_43563; ({ const Value t92839[] = {add(X_43567, Value(((d_43573 * (w_43569 + 260.0)) * num(m3_43566)))), add(y_43568, Value((8.0 * num(m3_43566))))}; invoke(t92838, NM(62), SITE(60472), t92839, uint32_t(2)); }); });
(void)({ const Value t92840 = c2_43563; invoke(t92840, NM(158), SITE(60473), nullptr, uint32_t(0)); });
(void)({ const Value t92841 = g_43574; set(c2_43563, NM(49), t92841, SITE(60474)); t92841; });
(void)({ const Value t92842 = c2_43563; invoke(t92842, NM(74), SITE(60475), nullptr, uint32_t(0)); });
return undefined;
}
// top2 14745
double f6670(Value a2_44410) { 
return (52.0 + (10.0 * std::cos((num(a2_44410) / 120.0))));
}
// glass 15643
Value w6744(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44986 = c[0]; Value r_44987 = c[1]; Value s2_44988 = c[2]; 
{ double e_44989 = 0.0;
for (; (e_44989 < 3.0); (e_44989 = (e_44989 + 1.0))) {
{
double a2_44990 = ((-34.0) + (e_44989 * 24.0)); double f3_44991 = (5.0 + double(i32((num(({ const Value t97185[] = {s2_44988, Value(e_44989)}; call(G.hash_28, undefined, t97185, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_44992 = (17.0 + (4.0 * num(({ const Value t97186[] = {s2_44988, Value(e_44989), Value(2.0)}; call(G.hash_28, undefined, t97186, uint32_t(3)); })))); Value q2_44993 = ({ Value t97187 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t97187, Jmod(num(add(Value(e_44989), s2_44988)), 3.0)); });
(void)({ const Value t97188 = P14_44986; ({ const Value t97189[] = {Value(a2_44990), Value((-1.0)), Value(w_44992), Value(((f3_44991 * 3.6) + 1.0)), q2_44993}; invoke(t97188, NM(259), SITE(63317), t97189, uint32_t(5)); }); });
(void)({ const Value t97190 = P14_44986; ({ const Value t97191[] = {Value((a2_44990 + 0.8)), Value(1.0), Value(5.0), Value(f3_44991), Value((w_44992 / 5.0)), Value(3.6), Value(((w_44992 / 5.0) - 0.9)), Value(2.5), add(s2_44988, Value(e_44989)), made(SHAPE(532), {Value(0.8)})}; invoke(t97190, NM(380), SITE(63318), t97191, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 16147
Value w6789(const Call& c) { Globals& G = *now_; (void)c;     Value K_45172 = c[0]; Value i_45173 = c[1]; Value T4_45174 = c[2]; 
Value key7_45175 = ({ Value t97547 = add(get(get(K_45172, NM(308), SITE(63565)), NM(296), SITE(63566)), TX(255)); add(t97547, get(i_45173, NM(283), SITE(63567))); });
Value g_45176 = ({ const Value t97548 = G.capes_529; ({ const Value t97549[] = {key7_45175}; invoke(t97548, NM(325), SITE(63568), t97549, uint32_t(1)); }); });
if (!truthy(g_45176)) {
{
(void)(g_45176 = made(SHAPE(752), {Value(1.0)}));
Value eye3_45178 = add(({ const Value t97550 = get(K_45172, NM(308), SITE(63569)); ({ const Value t97551[] = {get(i_45173, NM(283), SITE(63570))}; invoke(t97550, NM(481), SITE(63571), t97551, uint32_t(1)); }); }), Value(4.6));
{ double e_45179 = 0.0;
for (; truthy(({ const bool t97553 = (e_45179 < 60.0); !t97553 ? Value(t97553) : get(g_45176, NM(1200), SITE(63572)); })); (e_45179 = (e_45179 + 1.0))) {
{
Value X_45180 = ({ Value t97555 = get(i_45173, NM(283), SITE(63573)); add(t97555, Value((({ double t97554 = (truthy(double(i32(e_45179) & i32(1.0))) ? 1.0 : (-1.0)); (t97554 * double(i32(e_45179) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_45181 = ({ Value t97556 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t97556, Jmod(double(i32(e_45179) >> (u32(1.0) & 31)), 4.0)); }); Value h4_45182 = ({ const Value t97557 = get(K_45172, NM(287), SITE(63574)); ({ const Value t97558[] = {X_45180, z_45181}; invoke(t97557, NM(6), SITE(63575), t97558, uint32_t(2)); }); });
if (less(h4_45182, Value(22.0), 0)) {
continue;
}
bool ok2_45183 = true;
{ double p_45184 = 54.0;
for (; (({ double t97560 = p_45184; (t97560 < (num(z_45181) - 30.0)); }) && ok2_45183); (void)(p_45184 = (p_45184 * 1.1))) {
if (({ double t97564 = ({ double t97563 = (num(({ const Value t97561 = get(K_45172, NM(287), SITE(63576)); ({ const Value t97562[] = {X_45180, Value(p_45184)}; invoke(t97561, NM(6), SITE(63577), t97562, uint32_t(2)); }); })) - num(eye3_45178)); (t97563 / p_45184); }); (t97564 > (((num(h4_45182) - num(eye3_45178)) / num(z_45181)) + 0.004)); })) {
(void)(ok2_45183 = false);
}
} }
if (ok2_45183) {
(void)(g_45176 = made(SHAPE(1207), {X_45180, z_45181}));
}
}
} }
if (less(get(G.capes_529, NM(326), SITE(63578)), Value(200.0), 1)) {
(void)({ const Value t97565 = G.capes_529; invoke(t97565, NM(327), SITE(63579), nullptr, uint32_t(0)); });
}
(void)({ const Value t97566 = G.capes_529; ({ const Value t97567[] = {key7_45175, g_45176}; invoke(t97566, NM(328), SITE(63580), t97567, uint32_t(2)); }); });
}
}
if (truthy(get(g_45176, NM(1200), SITE(63581)))) {
return undefined;
}
double m3_45177 = ({ Value t97569 = get(K_45172, NM(101), SITE(63582)); (num(t97569) / num(({ Value t97568 = get(g_45176, NM(298), SITE(63583)); add(t97568, get(K_45172, NM(409), SITE(63584))); }))); });
(void)({ const Value t97570 = G.sights2_479; ({ const Value t97571[] = {K_45172, ({ Obj* t97572 = object(3); copyInto(t97572, i_45173); t97572->put(NM(283), get(g_45176, NM(300), SITE(63585))); t97572->put(NM(298), get(g_45176, NM(298), SITE(63586))); Value{t97572}; }), ({ Obj* t97573 = object(5); copyInto(t97573, T4_45174); t97573->put(NM(300), ({ const Value t97574 = K_45172; ({ const Value t97575[] = {get(g_45176, NM(300), SITE(63587)), get(g_45176, NM(298), SITE(63588))}; invoke(t97574, NM(419), SITE(63589), t97575, uint32_t(2)); }); })); t97573->put(NM(33), add(({ const Value t97576 = K_45172; ({ const Value t97577[] = {({ const Value t97578 = get(K_45172, NM(287), SITE(63590)); ({ const Value t97579[] = {get(g_45176, NM(300), SITE(63591)), get(g_45176, NM(298), SITE(63592))}; invoke(t97578, NM(6), SITE(63593), t97579, uint32_t(2)); }); }), get(g_45176, NM(298), SITE(63594))}; invoke(t97576, NM(420), SITE(63595), t97577, uint32_t(2)); }); }), Value(1.0))); t97573->put(NM(361), Value(m3_45177)); t97573->put(NM(366), ({ const Value t97580[] = {K_45172, get(g_45176, NM(298), SITE(63596))}; call(G.near22_501, undefined, t97580, uint32_t(2)); })); Value{t97573}; })}; invoke(t97570, NM(2483), SITE(63597), t97571, uint32_t(3)); }); });
return undefined;
}
// umbrella 16650
Value w6822(const Call& c) { (void)c;     Value P14_45245 = c[0]; Value a2_45246 = c[1]; Value h4_45247 = c[2]; Value w_45248 = c[3]; Value q2_45249 = c[4]; 
(void)({ const Value t97627 = P14_45245; ({ const Value t97628[] = {listed({listed({listed({a2_45246, Value(0.0)}), listed({a2_45246, h4_45247})})}), get(P14_45245, NM(365), SITE(63643)), Value(1.0)}; invoke(t97627, NM(372), SITE(63644), t97628, uint32_t(3)); }); });
(void)({ const Value t97629 = P14_45245; ({ const Value t97630[] = {listed({listed({Value((num(a2_45246) - num(w_45248))), Value((num(h4_45247) - 0.5))}), listed({Value((num(a2_45246) - (num(w_45248) * 0.5))), Value((num(h4_45247) - 0.05))}), listed({a2_45246, add(h4_45247, Value(0.15))}), listed({add(a2_45246, Value((num(w_45248) * 0.5))), Value((num(h4_45247) - 0.05))}), listed({add(a2_45246, w_45248), Value((num(h4_45247) - 0.5))})}), q2_45249}; invoke(t97629, NM(129), SITE(63645), t97630, uint32_t(2)); }); });
return undefined;
}
// kiosk 16682
Value w6829(const Call& c) { Globals& G = *now_; (void)c;     Value K_45284 = c[0]; Value q2_45285 = c[1]; Value T4_45286 = c[2]; 
Value P14_45287 = f228(K_45284, T4_45286, undefined); Value c1_45288 = ({ Value t97686 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t97686, double(i32((num(({ const Value t97684 = T4_45286; ({ const Value t97685[] = {Value(1.0)}; invoke(t97684, NM(313), SITE(63667), t97685, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97687 = T4_45286; ({ const Value t97688[] = {get(T4_45286, NM(0), SITE(63668)), get(T4_45286, NM(33), SITE(63669)), Value(2.4)}; invoke(t97687, NM(82), SITE(63670), t97688, uint32_t(3)); }); });
(void)({ const Value t97689 = P14_45287; ({ const Value t97690[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t97689, NM(259), SITE(63671), t97690, uint32_t(5)); }); });
(void)({ const Value t97691 = P14_45287; ({ const Value t97692[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t97693 = K_45284; ({ const Value t97694[] = {({ const Value t97695 = K_45284; ({ const Value t97696[] = {({ const Value t97697 = get(K_45284, NM(97), SITE(63672)); ({ const Value t97698[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t97697, NM(393), SITE(63673), t97698, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t97699 = get(K_45284, NM(97), SITE(63674)); ({ const Value t97700[] = {({ const Value t97701 = T4_45286; ({ const Value t97702[] = {Value(2.0)}; invoke(t97701, NM(313), SITE(63675), t97702, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97699, NM(84), SITE(63676), t97700, uint32_t(4)); }); }))))}; invoke(t97695, NM(360), SITE(63677), t97696, uint32_t(3)); }); })}; invoke(t97693, NM(359), SITE(63678), t97694, uint32_t(1)); }); })}; invoke(t97691, NM(259), SITE(63679), t97692, uint32_t(5)); }); });
(void)({ const Value t97703[] = {P14_45287, K_45284, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_45285, NM(302), SITE(63680))}; call(G.inside2_547, undefined, t97703, uint32_t(7)); });
(void)({ const Value t97704 = P14_45287; ({ const Value t97705[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t97704, NM(259), SITE(63681), t97705, uint32_t(5)); }); });
(void)({ const Value t97706 = P14_45287; ({ const Value t97707[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t97706, NM(259), SITE(63682), t97707, uint32_t(5)); }); });
(void)({ const Value t97708[] = {P14_45287, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_45288, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_543, undefined, t97708, uint32_t(9)); });
(void)({ const Value t97709 = P14_45287; ({ const Value t97710[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t97709, NM(259), SITE(63683), t97710, uint32_t(5)); }); });
(void)({ const Value t97711 = P14_45287; ({ const Value t97712[] = {TX(6089), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t97711, NM(60), SITE(63684), t97712, uint32_t(5)); }); });
{ double e_45289 = 0.0;
for (; (e_45289 < 4.0); (e_45289 = (e_45289 + 1.0))) {
(void)({ const Value t97714 = P14_45287; ({ const Value t97715[] = {Value(((-1.8) + (e_45289 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t97716 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t97716, Jmod(e_45289, 3.0)); }), Value(false)}; invoke(t97714, NM(259), SITE(63685), t97715, uint32_t(6)); }); });
} }
if ((less(get(get(K_45284, NM(97), SITE(63686)), NM(465), SITE(63687)), Value((-9.0)), 1) && less(get(get(K_45284, NM(309), SITE(63688)), NM(293), SITE(63689)), Value(0.4), 0))) {
{
(void)({ const Value t97717[] = {K_45284, q2_45285, Value(2.9), made(SHAPE(200), {TX(638), Value((-1.0))})}; call(G.one2_541, undefined, t97717, uint32_t(4)); });
(void)({ const Value t97718[] = {K_45284, q2_45285, Value(3.8), made(SHAPE(1208), {TX(638), Value((-1.0)), Value(1.0), TX(6090)}), Value(1.0)}; call(G.one2_541, undefined, t97718, uint32_t(5)); });
if (less(({ const Value t97719 = T4_45286; ({ const Value t97720[] = {Value(3.0)}; invoke(t97719, NM(313), SITE(63690), t97720, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97721[] = {K_45284, q2_45285, Value((-2.8)), made(SHAPE(1209), {Value(1.0), TX(208)}), Value(2.0)}; call(G.one2_541, undefined, t97721, uint32_t(5)); });
}
}
}
return undefined;
}
// coaltub 16743
Value w6832(const Call& c) { Globals& G = *now_; (void)c;     Value K_45308 = c[0]; Value q2_45309 = c[1]; Value T4_45310 = c[2]; 
Value P14_45311 = f228(K_45308, T4_45310, undefined);
(void)({ const Value t97778 = T4_45310; ({ const Value t97779[] = {get(T4_45310, NM(0), SITE(63720)), get(T4_45310, NM(33), SITE(63721)), Value(1.4)}; invoke(t97778, NM(82), SITE(63722), t97779, uint32_t(3)); }); });
(void)({ const Value t97780 = P14_45311; ({ const Value t97781[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t97780, NM(259), SITE(63723), t97781, uint32_t(5)); }); });
(void)({ const Value t97782 = P14_45311; ({ const Value t97783[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t97782, NM(129), SITE(63724), t97783, uint32_t(2)); }); });
for (Walk t97784(listed({Value((-0.7)), Value(0.7)})); t97784.next();) { Value a2_45312 = t97784.now();
(void)({ const Value t97785 = P14_45311; ({ const Value t97786[] = {a2_45312, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t97785, NM(130), SITE(63725), t97786, uint32_t(4)); }); });
}
if (less(get(K_45308, NM(136), SITE(63726)), Value(0.4), 0)) {
(void)({ const Value t97787[] = {P14_45311, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_546, undefined, t97787, uint32_t(7)); });
}
(void)({ const Value t97788 = P14_45311; ({ const Value t97789[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t97788, NM(372), SITE(63727), t97789, uint32_t(3)); }); });
return undefined;
}
// function 18972
Value w6939(const Call& c) { (void)c;   const Value a2_45831 = c.fn->held_()[0]; const Value b_45832 = c.fn->held_()[1]; const Value n3_45833 = c.fn->held_()[2];  Value __45834 = c[0]; Value i_45835 = c[1]; 
return glue({TX(2295), ({ const Value t99125 = add(a2_45831, Value((((num(b_45832) - num(a2_45831)) * num(i_45835)) / num(n3_45833)))); ({ const Value t99126[] = {Value(2.0)}; invoke(t99125, NM(81), SITE(64530), t99126, uint32_t(1)); }); }), TX(6145)});
}
// sane 21837
Value w7168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46950 = c[0]; Value s2_46951 = c[1]; 
Value v_46952 = ({ const Value t102193 = self; ({ const Value t102194[] = {o_46950, ({ const Value t102195 = get(self, NM(1212), SITE(67675)); ({ const Value t102196[] = {s2_46951}; invoke(t102195, NM(6), SITE(67676), t102196, uint32_t(1)); }); })}; invoke(t102193, NM(2538), SITE(67677), t102194, uint32_t(2)); }); });
{ double q2_46953 = 1.0;
for (; ({ double t102200 = q2_46953; (t102200 < (6.0 + ({ double t102199 = (({ Value t102198 = v_46952; (num(t102198) * num(v_46952)); }) / 1.6); (t102199 / G.STEP_660); }))); }); (q2_46953 = (q2_46953 + 1.0))) {
{
Value x_46954 = ({ const Value t102201 = self; ({ const Value t102202[] = {o_46950, ({ const Value t102203 = get(self, NM(1212), SITE(67678)); ({ const Value t102204[] = {add(s2_46951, Value(({ double t102206 = ({ Value t102205 = get(o_46950, NM(121), SITE(67679)); (num(t102205) * q2_46953); }); (t102206 * G.STEP_660); })))}; invoke(t102203, NM(6), SITE(67680), t102204, uint32_t(1)); }); })}; invoke(t102201, NM(2538), SITE(67681), t102202, uint32_t(2)); }); });
if (less(x_46954, v_46952, 0)) {
(void)(v_46952 = Value(({ Value t102209 = v_46952; Jmin(num(t102209), std::sqrt(({ double t102208 = (num(x_46954) * num(x_46954)); (t102208 + ({ double t102207 = (1.6 * (q2_46953 - 1.0)); (t102207 * G.STEP_660); })); }))); })));
}
}
} }
return v_46952;
}
// want 22039
Value w7180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47028 = c[0]; Value v_47029 = c[1]; Value st4_47030 = c[2]; Value N8_47031 = c[3]; 
bool moto2_47032 = less(N8_47031, Value(1.0), 1);
(void)({ const double t102443 = 99.0; set(self, NM(2319), Value(t102443), SITE(68016)); t102443; });
(void)({ const Value t102444 = null; set(self, NM(2439), t102444, SITE(68017)); t102444; });
(void)({ const bool t102445 = false; set(self, NM(925), Value(t102445), SITE(68018)); t102445; });
if (truthy(get(st4_47030, NM(829), SITE(68019)))) {
return Value(0.0);
}
if (truthy(({ const Value t102449 = ({ const Value t102446 = get(get(self, NM(657), SITE(68020)), NM(84), SITE(68021)); !truthy(t102446) ? t102446 : get(get(self, NM(657), SITE(68022)), NM(2569), SITE(68023)); }); !truthy(t102449) ? t102449 : Value(!truthy(({ const Value t102447 = get(self, NM(638), SITE(68024)); ({ const Value t102448[] = {s2_47028}; invoke(t102447, NM(2599), SITE(68025), t102448, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t102450 = false; set(self, NM(301), Value(t102450), SITE(68026)); t102450; });
return ({ const Value t102451 = get(self, NM(657), SITE(68027)); ({ const Value t102452[] = {({ const Value t102453 = get(self, NM(2600), SITE(68028)); truthy(t102453) ? t102453 : Value(0.0); }), s2_47028, v_47029, N8_47031}; invoke(t102451, NM(2169), SITE(68029), t102452, uint32_t(4)); }); });
}
}
if (less(v_47029, Value((-0.3)), 0)) {
(void)({ const bool t102454 = true; set(self, NM(301), Value(t102454), SITE(68030)); t102454; });
} else {
if ((less(v_47029, Value(6.0), 0) && (less(v_47029, Value((num(get(self, NM(1092), SITE(68031))) - 0.002)), 0) || less(v_47029, Value(0.5), 0)))) {
(void)({ const Value t102457 = ({ const bool t102456 = less(v_47029, Value(6.0), 0); !t102456 ? Value(t102456) : ({ const Value t102455 = get(self, NM(301), SITE(68032)); truthy(t102455) ? t102455 : Value(less(v_47029, Value(5.0), 0)); }); }); set(self, NM(301), t102457, SITE(68033)); t102457; });
} else {
if (less(v_47029, Value(3.5), 1)) {
(void)({ const bool t102458 = false; set(self, NM(301), Value(t102458), SITE(68034)); t102458; });
}
}
}
if (truthy(({ const Value t102461 = get(self, NM(301), SITE(68035)); !truthy(t102461) ? t102461 : Value(!truthy(({ const Value t102459 = get(self, NM(638), SITE(68036)); ({ const Value t102460[] = {s2_47028}; invoke(t102459, NM(2599), SITE(68037), t102460, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(901), SITE(68038)), Value(0.3), 1)) {
{
for (Walk t102462(get(self, NM(330), SITE(68039))); t102462.next();) { Value o_47039 = t102462.now();
if ((((less(get(o_47039, NM(121), SITE(68040)), Value(0.0), 1) && !truthy(get(o_47039, NM(636), SITE(68041)))) && less(get(o_47039, NM(6), SITE(68042)), Value(0.6), 0)) && ({ double t102465 = std::fabs((num(get(o_47039, NM(283), SITE(68043))) - num(s2_47028))); (t102465 < ({ double t102464 = ((num(({ Value t102463 = get(o_47039, NM(11), SITE(68044)); add(t102463, get(self, NM(11), SITE(68045))); })) / 2.0) + 2.0); (t102464 + (num(get(o_47039, NM(321), SITE(68046))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(901), SITE(68047)), Value((-0.35)), 0) && !truthy(({ const Value t102466 = get(self, NM(638), SITE(68048)); ({ const Value t102467[] = {s2_47028}; invoke(t102466, NM(2599), SITE(68049), t102467, uint32_t(1)); }); })))) {
{
for (Walk t102468(get(self, NM(330), SITE(68050))); t102468.next();) { Value o_47040 = t102468.now();
if (((less(get(o_47040, NM(121), SITE(68051)), Value(0.0), 1) && !truthy(get(o_47040, NM(636), SITE(68052)))) && (less(get(o_47040, NM(6), SITE(68053)), Value(0.5), 0) || equal(get(o_47040, NM(632), SITE(68054)), Value(0.0))))) {
{
double d_47041 = (num(get(o_47040, NM(283), SITE(68055))) - num(s2_47028)); double g_47042 = (std::fabs(d_47041) - (num(({ Value t102469 = get(o_47040, NM(11), SITE(68056)); add(t102469, get(self, NM(11), SITE(68057))); })) / 2.0));
if (((g_47042 < 3.0) || (((d_47041 < 0.0) && less(get(o_47040, NM(321), SITE(68058)), v_47029, 1)) && ((g_47042 / (num(get(o_47040, NM(321), SITE(68059))) - num(v_47029))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t102470 = get(get(self, NM(657), SITE(68060)), NM(84), SITE(68061)); truthy(t102470) ? t102470 : get(self, NM(910), SITE(68062)); }))) {
return ({ const Value t102471 = get(self, NM(657), SITE(68063)); ({ const Value t102472[] = {({ const Value t102473 = get(self, NM(2600), SITE(68064)); truthy(t102473) ? t102473 : Value(0.0); }), s2_47028, v_47029, N8_47031}; invoke(t102471, NM(2169), SITE(68065), t102472, uint32_t(4)); }); });
}
bool need3_47033 = false; bool slip3_47034 = less(get(self, NM(901), SITE(68066)), Value(0.6), 0); double t_47035 = 99.0; Value hit2_47036 = null;
for (Walk t102474(get(self, NM(330), SITE(68067))); t102474.next();) { Value o_47043 = t102474.now();
if ((((less(get(o_47043, NM(121), SITE(68068)), Value(0.0), 1) && !truthy(get(o_47043, NM(636), SITE(68069)))) && less(get(o_47043, NM(6), SITE(68070)), Value(0.7), 0)) && ((equal(get(o_47043, NM(632), SITE(68071)), Value(0.0)) || less(get(o_47043, NM(6), SITE(68072)), Value(0.3), 0)) || ((less(get(o_47043, NM(6), SITE(68073)), Value(0.62), 0) && ({ Value t102475 = get(o_47043, NM(283), SITE(68074)); less(t102475, Value((num(s2_47028) - 6.0)), 1); })) && ((num(get(o_47043, NM(283), SITE(68075))) - num(s2_47028)) < 14.0))))) {
{
double half5_47044 = (num(({ Value t102476 = get(o_47043, NM(11), SITE(68076)); add(t102476, get(self, NM(11), SITE(68077))); })) / 2.0); double gap3_47045 = ((num(get(o_47043, NM(283), SITE(68078))) - num(s2_47028)) - half5_47044); double rel_47046 = (num(v_47029) - num(get(o_47043, NM(321), SITE(68079))));
if ((gap3_47045 > 0.0)) {
{
if ((rel_47046 > 0.6)) {
{
double q2_47047 = (gap3_47045 / rel_47046);
if (less(Value((q2_47047 - 2.8)), get(self, NM(2319), SITE(68080)), 0)) {
(void)({ const double t102477 = Jmax(0.0, (q2_47047 - 2.8)); set(self, NM(2319), Value(t102477), SITE(68081)); t102477; });
}
if ((gap3_47045 < Jmax(13.0, (rel_47046 * ((less(get(self, NM(895), SITE(68082)), Value(0.0), 1) && !moto2_47032) ? 5.0 : 2.8))))) {
{
(void)(need3_47033 = true);
(void)(slip3_47034 = false);
if ((q2_47047 < t_47035)) {
{
(void)(t_47035 = q2_47047);
(void)(hit2_47036 = o_47043);
}
}
}
}
}
} else {
if ((((rel_47046 > 0.02) && (gap3_47045 < 2.5)) || (less(get(self, NM(901), SITE(68083)), Value(0.3), 1) && (gap3_47045 < (2.0 + (num(v_47029) * 0.05)))))) {
{
(void)(need3_47033 = true);
(void)(slip3_47034 = false);
}
}
}
}
} else {
if ((gap3_47045 > ((-2.0) * half5_47044))) {
{
if ((less(get(self, NM(901), SITE(68084)), Value(0.12), 1) || less(get(o_47043, NM(6), SITE(68085)), Value((-0.25)), 0))) {
{
(void)(need3_47033 = true);
(void)(t_47035 = 0.0);
(void)(hit2_47036 = o_47043);
}
}
}
} else {
if ((less(get(self, NM(901), SITE(68086)), Value(0.3), 1) && (gap3_47045 > ((((-2.0) * half5_47044) - 2.0) - (Jmax(0.0, num(v_47029)) * 0.08))))) {
(void)(need3_47033 = true);
}
}
}
}
}
}
if (truthy(({ const bool t102478 = !moto2_47032; t102478 ? Value(t102478) : get(self, NM(301), SITE(68087)); }))) {
(void)({ const bool t102479 = false; set(self, NM(37), Value(t102479), SITE(68088)); t102479; });
}
if (less(v_47029, Value(3.0), 1)) {
{
Value a2_47048 = ({ const Value t102480 = get(self, NM(811), SITE(68089)); ({ const Value t102481[] = {s2_47028, v_47029, N8_47031}; invoke(t102480, NM(932), SITE(68090), t102481, uint32_t(3)); }); });
if (!equal(a2_47048, null)) {
return a2_47048;
}
}
}
if ((!need3_47033 && !truthy(get(self, NM(37), SITE(68091))))) {
return Value(0.0);
}
if (truthy(({ const bool t102485 = (need3_47033 && slip3_47034); !t102485 ? Value(t102485) : ({ const bool t102484 = less(get(self, NM(901), SITE(68092)), Value(0.3), 1); t102484 ? Value(t102484) : ({ const Value t102483 = ({ const Value t102482 = hit2_47036; !truthy(t102482) ? t102482 : Value(less(get(hit2_47036, NM(6), SITE(68093)), Value((-0.25)), 0)); }); !truthy(t102483) ? t102483 : Value((t_47035 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t102486 = hit2_47036; !truthy(t102486) ? t102486 : Value(less(get(hit2_47036, NM(6), SITE(68094)), Value((-0.2)), 0)); }))) {
(void)({ Value t102489 = hit2_47036; ({ const double t102488 = Jmax(num(({ const Value t102487 = get(hit2_47036, NM(2096), SITE(68095)); truthy(t102487) ? t102487 : Value(0.0); })), 0.5); set(t102489, NM(2096), Value(t102488), SITE(68096)); t102488; }); });
}
return Value(0.42);
}
}
bool over18_47037 = less(get(self, NM(901), SITE(68097)), Value(0.75), 1);
bool block6_47038 = false;
for (Walk t102490(get(self, NM(330), SITE(68098))); t102490.next();) { Value q2_47049 = t102490.now();
if (((less(get(q2_47049, NM(121), SITE(68099)), Value(0.0), 1) && !truthy(get(q2_47049, NM(636), SITE(68100)))) && ((less(get(q2_47049, NM(6), SITE(68101)), Value(0.45), 1) && less(get(q2_47049, NM(6), SITE(68102)), Value(1.5), 0)) || equal(get(q2_47049, NM(632), SITE(68103)), Value(1.0))))) {
{
double d_47050 = (num(get(q2_47049, NM(283), SITE(68104))) - num(s2_47028)); double g_47051 = (std::fabs(d_47050) - (num(({ Value t102491 = get(q2_47049, NM(11), SITE(68105)); add(t102491, get(self, NM(11), SITE(68106))); })) / 2.0)); double dv2_47052 = ((d_47050 > 0.0) ? (num(v_47029) - num(get(q2_47049, NM(321), SITE(68107)))) : (num(get(q2_47049, NM(321), SITE(68108))) - num(v_47029)));
if ((over18_47037 ? ((d_47050 > 0.0) && ((g_47051 < 0.8) || ((dv2_47052 > 0.0) && ((g_47051 / dv2_47052) < 1.5)))) : ((g_47051 < 2.5) || ((dv2_47052 > 0.0) && ((g_47051 / dv2_47052) < ((d_47050 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_47038 = true);
}
}
}
}
if ((!moto2_47032 && !over18_47037)) {
{
for (Walk t102492(get(self, NM(330), SITE(68109))); t102492.next();) { Value q2_47053 = t102492.now();
if ((((((less(get(q2_47053, NM(121), SITE(68110)), Value(0.0), 0) && !truthy(get(q2_47053, NM(636), SITE(68111)))) && less(get(q2_47053, NM(321), SITE(68112)), Value(4.0), 0)) && less(get(q2_47053, NM(6), SITE(68113)), Value((-1.45)), 1)) && ({ Value t102493 = get(q2_47053, NM(283), SITE(68114)); less(t102493, Value((num(s2_47028) - 6.0)), 1); })) && ({ double t102494 = (num(get(q2_47053, NM(283), SITE(68115))) - num(s2_47028)); (t102494 < (40.0 + (num(v_47029) * 7.0))); }))) {
(void)(block6_47038 = true);
}
}
}
}
if (truthy(({ const Value t102496 = ({ const bool t102495 = (less(get(self, NM(891), SITE(68116)), Value(0.0), 1) && !moto2_47032); !t102495 ? Value(t102495) : hit2_47036; }); !truthy(t102496) ? t102496 : Value((t_47035 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_47032 && !over18_47037) && !block6_47038) && need3_47033) && less(get(self, NM(901), SITE(68117)), Value(0.3), 0)) && !less(get(self, NM(895), SITE(68118)), Value(0.0), 1)) && !truthy(({ const Value t102497 = get(self, NM(811), SITE(68119)); ({ const Value t102498[] = {s2_47028, v_47029, hit2_47036, Value(t_47035)}; invoke(t102497, NM(2601), SITE(68120), t102498, uint32_t(4)); }); })))) {
{
if ((t_47035 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t102500 = ({ const Value t102499 = hit2_47036; !truthy(t102499) ? t102499 : Value(less(get(self, NM(901), SITE(68121)), Value(0.6), 0)); }); !truthy(t102500) ? t102500 : Value((t_47035 < 1.7)); }))) {
{
(void)({ const bool t102501 = true; set(self, NM(925), Value(t102501), SITE(68122)); t102501; });
for (Walk t102502(get(self, NM(330), SITE(68123))); t102502.next();) { Value o_47054 = t102502.now();
if (((((((less(get(o_47054, NM(121), SITE(68124)), Value(0.0), 1) && !truthy(get(o_47054, NM(636), SITE(68125)))) && less(get(o_47054, NM(6), SITE(68126)), Value(0.45), 0)) && less(get(o_47054, NM(6), SITE(68127)), Value((-0.45)), 1)) && less(get(o_47054, NM(283), SITE(68128)), s2_47028, 1)) && less(v_47029, get(o_47054, NM(321), SITE(68129)), 1)) && (({ double t102505 = ({ double t102504 = (num(get(o_47054, NM(283), SITE(68130))) - num(s2_47028)); (t102504 - (num(({ Value t102503 = get(o_47054, NM(11), SITE(68131)); add(t102503, get(self, NM(11), SITE(68132))); })) / 2.0)); }); (t102505 / (num(v_47029) - num(get(o_47054, NM(321), SITE(68133))))); }) < 1.7))) {
{
(void)({ const double t102506 = (-0.5); set(o_47054, NM(1900), Value(t102506), SITE(68134)); t102506; });
(void)({ const double t102508 = Jmax(num(({ const Value t102507 = get(o_47054, NM(2543), SITE(68135)); truthy(t102507) ? t102507 : Value(0.0); })), 0.5); set(o_47054, NM(2543), Value(t102508), SITE(68136)); t102508; });
(void)({ const bool t102509 = true; set(o_47054, NM(1000), Value(t102509), SITE(68137)); t102509; });
}
}
}
}
}
if (!block6_47038) {
return ((less(N8_47031, Value(2.0), 1) && need3_47033) ? ({ const Value t102510 = self; ({ const Value t102511[] = {s2_47028, v_47029}; invoke(t102510, NM(2602), SITE(68138), t102511, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_47031, Value(2.0), 1) && less(get(self, NM(901), SITE(68139)), Value(1.4), 1))) {
return ({ const Value t102512 = self; ({ const Value t102513[] = {s2_47028, v_47029}; invoke(t102512, NM(2602), SITE(68140), t102513, uint32_t(2)); }); });
}
if (!need3_47033) {
{
if (over18_47037) {
(void)({ const bool t102514 = false; set(self, NM(37), Value(t102514), SITE(68141)); t102514; });
}
return Value(0.0);
}
}
if (((t_47035 > 1.15) && !over18_47037)) {
return Value(0.0);
}
if (over18_47037) {
(void)({ const bool t102515 = true; set(self, NM(925), Value(t102515), SITE(68142)); t102515; });
}
if (truthy(hit2_47036)) {
{
if (less(get(hit2_47036, NM(6), SITE(68143)), Value(0.45), 0)) {
(void)({ const double t102516 = 0.8; set(hit2_47036, NM(2096), Value(t102516), SITE(68144)); t102516; });
}
(void)({ const Value t102517 = hit2_47036; set(self, NM(2439), t102517, SITE(68145)); t102517; });
for (Walk t102518(get(self, NM(330), SITE(68146))); t102518.next();) { Value o_47055 = t102518.now();
if (((((((less(get(o_47055, NM(121), SITE(68147)), Value(0.0), 1) && !truthy(get(o_47055, NM(636), SITE(68148)))) && less(get(o_47055, NM(6), SITE(68149)), Value(0.45), 0)) && equal(get(o_47055, NM(632), SITE(68150)), Value(0.0))) && less(get(o_47055, NM(283), SITE(68151)), s2_47028, 1)) && less(v_47029, get(o_47055, NM(321), SITE(68152)), 1)) && (({ double t102521 = ({ double t102520 = (num(get(o_47055, NM(283), SITE(68153))) - num(s2_47028)); (t102520 - (num(({ Value t102519 = get(o_47055, NM(11), SITE(68154)); add(t102519, get(self, NM(11), SITE(68155))); })) / 2.0)); }); (t102521 / (num(v_47029) - num(get(o_47055, NM(321), SITE(68156))))); }) < 2.6))) {
(void)({ const double t102523 = Jmax(num(({ const Value t102522 = get(o_47055, NM(2096), SITE(68157)); truthy(t102522) ? t102522 : Value(0.0); })), 0.8); set(o_47055, NM(2096), Value(t102523), SITE(68158)); t102523; });
}
}
}
}
return Value(0.42);
}
// laneZ2 27733
Value w7431(const Call& c) { Globals& G = *now_; (void)c;     Value d_48189 = c[0]; 
return Value((30.0 - ({ Value t105780 = ({ const Value t105779[] = {d_48189}; call(G.slip_571, undefined, t105779, uint32_t(1)); }); (num(t105780) * num(get(G.STOP_570, NM(829), SITE(71160)))); })));
}
// function 28254
Value w7469(const Call& c) { (void)c;     Value q2_48313 = c[0]; 
return Value(({ const bool t106345 = true; set(q2_48313, NM(905), Value(t106345), SITE(71575)); t106345; }));
}
// function 28259
Value w7473(const Call& c) { (void)c;   const Value S37_48316 = c.fn->held_()[0]; const Value who4_48317 = c.fn->held_()[1]; const Value from3_48319 = c.fn->held_()[2]; const Value gap3_48320 = c.fn->held_()[3];  Value __48321 = c[0]; Value i_48322 = c[1]; 
Value a2_48323 = ({ const Value t106356 = S37_48316; ({ const Value t106357[] = {(truthy(({ const Value t106361 = global(NM(319), SITE(71582)); ({ const Value t106362[] = {who4_48317}; invoke(t106361, NM(1661), SITE(71583), t106362, uint32_t(1)); }); })) ? ({ const Value t106358 = S37_48316; ({ const Value t106359[] = {who4_48317}; invoke(t106358, NM(896), SITE(71581), t106359, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_48317)), TX(252)) ? ({ const Value t106360[] = {S37_48316, i_48322}; call(who4_48317, undefined, t106360, uint32_t(2)); }) : who4_48317)), from3_48319}; invoke(t106356, NM(897), SITE(71584), t106357, uint32_t(2)); }); });
(void)({ const Value t106363 = a2_48323; const Value t106365 = get(t106363, NM(0), SITE(71585)); const double t106366 = (num(t106365) - ((num(get(a2_48323, NM(121), SITE(71586))) * num(i_48322)) * num(gap3_48320))); set(t106363, NM(0), Value(t106366), SITE(71587)); t106366; });
return a2_48323;
}
// L4 33598
Value w7597(const Call& c) { (void)c;     Value r_48669 = c[0]; Value f3_48670 = c[1]; Value H5_48671 = c[2]; Value T4_48672 = c[3]; Value t108635 = c[4]; if (t108635.undef()) t108635 = Value(0.08); Value g_48673 = t108635; 
return listed({listed({Value((num(r_48669) - num(g_48673))), H5_48671, T4_48672}), listed({r_48669, H5_48671, T4_48672}), listed({Value((num(f3_48670) - num(g_48673))), H5_48671, T4_48672}), listed({f3_48670, H5_48671, T4_48672})});
}
// leave 34264
Value w7641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48850 = c[0]; Value x_48851 = c[1]; Value z_48852 = c[2]; Value t109203 = c[3]; if (t109203.undef()) t109203 = Value(60.0); Value secs_48853 = t109203; Value t109204 = c[4]; if (t109204.undef()) t109204 = Value(object()); Value o_48854 = t109204; 
Value a2_48855 = ({ const Value t109205[] = {self, ({ Obj* t109206 = object(3); t109206->put(NM(913), kind3_48850); t109206->put(NM(912), add(get(get(self, NM(848), SITE(73689)), NM(89), SITE(73690)), secs_48853)); copyInto(t109206, o_48854); Value{t109206}; }), x_48851, z_48852}; construct(G.Actor_1011, t109205, uint32_t(4)); });
(void)({ const Value t109207 = get(get(self, NM(848), SITE(73691)), NM(37), SITE(73692)); ({ const Value t109208[] = {a2_48855}; invoke(t109207, NM(5), SITE(73693), t109208, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(848), SITE(73694)), NM(37), SITE(73695)), SITE(73696)), Value(14.0), 1)) {
(void)({ const Value t109209 = get(get(self, NM(848), SITE(73697)), NM(37), SITE(73698)); invoke(t109209, NM(369), SITE(73699), nullptr, uint32_t(0)); });
}
if ((equal(kind3_48850, TX(5)) && !equal(({ Value t109211; t109211 = ({ const Value t109212 = get(get(self, NM(848), SITE(73700)), NM(906), SITE(73701)); if (t109212.none()) goto L109210; get(t109212, NM(287), SITE(73702)); }); L109210: t109211; }), TX(210)))) {
(void)({ const Value t109213 = self; ({ const Value t109214[] = {TX(6273), Value((-30.0)), a2_48855, ({ const Value t109215 = self; ({ const Value t109216[] = {Value(4.0), Value(9.0)}; invoke(t109215, NM(304), SITE(73703), t109216, uint32_t(2)); }); })}; invoke(t109213, NM(879), SITE(73704), t109214, uint32_t(4)); }); });
}
return a2_48855;
}
// loop 34362
Value w7664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48889 = c[0]; Value a2_48890 = c[1]; Value t109324 = c[2]; if (t109324.undef()) t109324 = Value((-16.0)); Value dB_48891 = t109324; 
Value q2_48892 = made(SHAPE(1326), {k_48889, dB_48891, a2_48890, self});
(void)({ const Value t109325 = get(get(self, NM(848), SITE(73788)), NM(2642), SITE(73789)); ({ const Value t109326[] = {q2_48892}; invoke(t109325, NM(573), SITE(73790), t109326, uint32_t(1)); }); });
return Value(function(w7665, "", 0, {q2_48892, self}, 2));
}
// pace 34607
Value w7696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_48986 = get(self, NM(916), SITE(74184)); Value H5_48987 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_48988 = Jmod(num(({ const Value t109695 = get(N8_48986, NM(292), SITE(74185)); !t109695.none() ? t109695 : Value(13.0); })), 24.0); Value i_48989 = ({ const Value t109696 = H5_48987; ({ const Value t109697[] = {Value(function(w7697, "", 1, {Value(h4_48988)}, 2))}; invoke(t109696, NM(614), SITE(74186), t109697, uint32_t(1)); }); }); const Value t109698 = listOf(element(H5_48987, (num(i_48989) - 1.0))); Value a2_48990 = element(t109698, 0.0); Value p_48991 = element(t109698, 1.0); const Value t109699 = listOf(element(H5_48987, i_48989)); Value b_48992 = element(t109699, 0.0); Value q2_48993 = element(t109699, 1.0); double c2_48994 = (Jmod((num(({ const Value t109703 = ({ Value t109701; t109701 = ({ const Value t109702 = get(self, NM(906), SITE(74187)); if (t109702.none()) goto L109700; get(t109702, NM(296), SITE(74188)); }); L109700: t109701; }); truthy(t109703) ? t109703 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t109704[] = {Value(({ double t109711 = (({ Value t109709 = add(p_48991, Value(({ double t109706 = ({ double t109705 = (num(q2_48993) - num(p_48991)); (t109705 * (h4_48988 - num(a2_48990))); }); (t109706 / (num(b_48992) - num(a2_48990))); }))); (num(t109709) * num(({ const Value t109708 = ({ Value t109707 = made(SHAPE(1335), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t109707, get(N8_48986, NM(287), SITE(74189))); }); truthy(t109708) ? t109708 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_48994))); (t109711 * (truthy(({ const bool t109710 = less(get(N8_48986, NM(293), SITE(74190)), Value(0.3), 1); t109710 ? Value(t109710) : get(N8_48986, NM(370), SITE(74191)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp6_1002, undefined, t109704, uint32_t(3)); });
}
// cap 34645
Value w7701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M6_49006 = get(self, NM(1909), SITE(74230));
return (!truthy(M6_49006) ? Value(1.0) : (truthy(get(M6_49006, NM(736), SITE(74232))) ? Value(1.0) : get(M6_49006, NM(938), SITE(74231))));
}
// function 34725
Value w7725(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_49061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_49079 = c.fn->held_()[1]; const Value w_49062 = c.fn->held_()[2];  Value S37_49081 = c[0]; 
return ({ const Value t109953 = ({ const Value t109950 = ({ const Value t109948 = get(S37_49081, NM(803), SITE(74424)); !truthy(t109948) ? t109948 : get(get(S37_49081, NM(803), SITE(74425)), NM(32), SITE(74426)); }); !truthy(t109950) ? t109950 : Value(({ Value t109949 = get(get(S37_49081, NM(803), SITE(74427)), NM(878), SITE(74428)); equal(t109949, zn_49061->v); })); }); !truthy(t109953) ? t109953 : Value(({ Value t109952 = ({ const Value t109951[] = {Value((num(get(get(S37_49081, NM(803), SITE(74429)), NM(0), SITE(74430))) - num(x_49079)))}; call(G.abs7_998, undefined, t109951, uint32_t(1)); }); less(t109952, Value((num(add(get(get(S37_49081, NM(803), SITE(74431)), NM(32), SITE(74432)), w_49062)) / 2.0)), 0); })); });
}
// foldtable 35084
Value w7790(const Call& c) { Globals& G = *now_; (void)c;     Value K_49383 = c[0]; Value a2_49384 = c[1]; Value x_49385 = c[2]; Value y_49386 = c[3]; Value m3_49387 = c[4]; Value t_49388 = c[5]; Value line8_49389 = c[6]; 
Value P14_49390 = ({ const Value t110492[] = {K_49383, a2_49384, x_49385, y_49386, m3_49387, line8_49389}; call(G.pen2_1020, undefined, t110492, uint32_t(6)); });
(void)({ const Value t110493 = P14_49390; ({ const Value t110494[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t110495[] = {TX(6306)}; call(t_49388, undefined, t110495, uint32_t(1)); })}; invoke(t110493, NM(259), SITE(74806), t110494, uint32_t(5)); }); });
(void)({ const Value t110496 = P14_49390; ({ const Value t110497[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t110498[] = {TX(128)}; call(t_49388, undefined, t110498, uint32_t(1)); })}; invoke(t110496, NM(92), SITE(74807), t110497, uint32_t(2)); }); });
(void)({ const Value t110499 = P14_49390; ({ const Value t110500[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t110501[] = {TX(128)}; call(t_49388, undefined, t110501, uint32_t(1)); })}; invoke(t110499, NM(92), SITE(74808), t110500, uint32_t(2)); }); });
for (Walk t110502(listed({listed({Value((-0.3)), TX(6304), Value(0.07)}), listed({Value((-0.08)), TX(165), Value(0.12)}), listed({Value(0.16), TX(232), Value(0.16)})})); t110502.next();) { const Value t110503 = listOf(t110502.now()); Value u_49391 = element(t110503, 0.0); Value q2_49392 = element(t110503, 1.0); Value h4_49393 = element(t110503, 2.0);
(void)({ const Value t110504 = P14_49390; ({ const Value t110505[] = {u_49391, Value(0.7), Value(0.11), h4_49393, ({ const Value t110506[] = {q2_49392}; call(t_49388, undefined, t110506, uint32_t(1)); })}; invoke(t110504, NM(259), SITE(74809), t110505, uint32_t(5)); }); });
}
return undefined;
}
// frisbee 35367
Value w7835(const Call& c) { Globals& G = *now_; (void)c;     Value K_49751 = c[0]; Value a2_49752 = c[1]; Value x_49753 = c[2]; Value y_49754 = c[3]; Value m3_49755 = c[4]; Value t_49756 = c[5]; 
return ({ const Value t111000 = ({ const Value t110999[] = {K_49751, a2_49752, x_49753, y_49754, m3_49755}; call(G.pen2_1020, undefined, t110999, uint32_t(5)); }); ({ const Value t111001[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t111002[] = {TX(973)}; call(t_49756, undefined, t111002, uint32_t(1)); })}; invoke(t111000, NM(374), SITE(75063), t111001, uint32_t(5)); }); });
}
// kindsOf 36870
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value i_50080 = c[0]; 
return ({ const Value t112010 = G.kinds2_1057; const Value t112011 = i_50080; Value t112009 = element(t112010, t112011); if (t112009.none()) { t112009 = ({ const Value t112012 = global(NM(2), SITE(75940)); ({ const Value t112013[] = {({ const Value t112019 = ({ const Value t112017 = ({ const Value t112015 = ({ const Value t112014 = element(G.KIND7_1056, i_50080); truthy(t112014) ? t112014 : TX(26); }); ({ const Value t112016[] = {regex(TX(1400), "")}; invoke(t112015, NM(45), SITE(75941), t112016, uint32_t(1)); }); }); ({ const Value t112018[] = {global(NM(615), SITE(75942))}; invoke(t112017, NM(4), SITE(75943), t112018, uint32_t(1)); }); }); ({ const Value t112020[] = {Value(function(w7897, "", 1, {i_50080}, 2))}; invoke(t112019, NM(41), SITE(75944), t112020, uint32_t(1)); }); })}; invoke(t112012, NM(1062), SITE(75945), t112013, uint32_t(1)); }); }); put(t112010, t112011, t112009); } t112009; });
}
// function 43664
Value w8083(const Call& c) { Globals& G = *now_; (void)c;   const double S03_50767 = num(c.fn->held_()[0]); const Value on13_50790 = c.fn->held_()[1]; const Value w_50765 = c.fn->held_()[2]; const Value near11_50776 = c.fn->held_()[3]; const Value far6_50777 = c.fn->held_()[4]; const Value area5_50773 = c.fn->held_()[5]; const Value free4_50775 = c.fn->held_()[6]; const Value N8_50768 = c.fn->held_()[7]; const bool fresh4_50785 = truthy(c.fn->held_()[8]); const Value D9_50787 = c.fn->held_()[9]; const Value out7_50764 = c.fn->held_()[10];  Value h4_50869 = c[0]; 
double l_50870 = (0.55 + (0.7 * num(({ const Value t113542[] = {Value(0.0)}; call(h4_50869, undefined, t113542, uint32_t(1)); })))); double X_50871 = (S03_50767 + ({ Value t113544 = ({ const Value t113543[] = {Value(1.0)}; call(h4_50869, undefined, t113543, uint32_t(1)); }); (num(t113544) * G.CELL7_1168); }));
if (!truthy(f8079(Value((X_50871 - 3.0)), Value(((X_50871 + l_50870) + 3.0)), free4_50775, N8_50768))) {
return undefined;
}
Value Q_50872 = ({ const Value t113545 = w_50765; ({ const Value t113546[] = {Value(X_50871)}; invoke(t113545, NM(305), SITE(76861), t113546, uint32_t(1)); }); }); bool all6_50873 = less(get(Q_50872, NM(619), SITE(76862)), Value(0.5), 0); double n3_50874 = f8070(Value(X_50871), w_50765); double e_50875 = (all6_50873 ? (less(({ const Value t113548[] = {Value(2.0)}; call(h4_50869, undefined, t113548, uint32_t(1)); }), Value(0.3), 0) ? ({ double t113547 = G.LANE_31; (t113547 * (num(get(Q_50872, NM(304), SITE(76863))) - 0.5)); }) : f8071(Value(X_50871), w_50765)) : ({ double t113549 = G.LANE_31; (t113549 * (num(get(Q_50872, NM(304), SITE(76864))) - 0.5)); })); double k_50876 = ((num(({ const Value t113550[] = {Value(3.0)}; call(h4_50869, undefined, t113550, uint32_t(1)); })) - 0.5) * 1.4); Value f3_50877 = f8078(({ const Value t113551[] = {Value(4.0)}; call(h4_50869, undefined, t113551, uint32_t(1)); }), fresh4_50785, D9_50787);
(void)({ Value t113552 = listed({listed({Value(X_50871), Value(n3_50874)}), listed({Value((X_50871 + l_50870)), Value(n3_50874)}), listed({Value(((X_50871 + l_50870) + k_50876)), Value(e_50875)}), listed({Value((X_50871 + k_50876)), Value(e_50875)})}); f8067(t113552, f3_50877, made(SHAPE(1384), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out7_50764); });
return undefined;
}
// edge5 46683
double f8253(double dir_52083, Value w_52068, Box* d_52070, Value top2_52071) { 
double x_52084 = 0.0;
while (((x_52084 < 110.0) && less(({ const Value t116002 = w_52068; ({ const Value t116003[] = {({ Value t116004 = get(d_52070->v, NM(283), SITE(78269)); add(t116004, Value((dir_52083 * x_52084))); })}; invoke(t116002, NM(481), SITE(78270), t116003, uint32_t(1)); }); }), top2_52071, 0))) {
(void)(x_52084 = (x_52084 + 2.0));
}
return x_52084;
}
// constructor 46834
Value w8273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_52129 = c[0]; 
(void)({ const Value t116100 = view10_52129; set(self, NM(321), t116100, SITE(78353)); t116100; });
(void)({ const Value t116101 = get(view10_52129, NM(32), SITE(78354)); set(self, NM(32), t116101, SITE(78355)); t116101; });
(void)({ const Value t116102 = get(global(NM(39), SITE(78356)), NM(1283), SITE(78357)); set(self, NM(1282), t116102, SITE(78358)); t116102; });
(void)({ const Value t116103 = Value(array()); set(self, NM(330), t116103, SITE(78359)); t116103; });
(void)({ const Value t116104 = Value(object()); set(self, NM(2523), t116104, SITE(78360)); t116104; });
(void)({ const Value t116105 = construct(global(NM(511), SITE(78361)), nullptr, uint32_t(0)); set(self, NM(1949), t116105, SITE(78362)); t116105; });
(void)({ const Value t116106 = construct(global(NM(511), SITE(78363)), nullptr, uint32_t(0)); set(self, NM(2708), t116106, SITE(78364)); t116106; });
(void)({ const Value t116107 = Value(array()); set(self, NM(1431), t116107, SITE(78365)); t116107; });
(void)({ const Value t116108 = Value(array()); set(self, NM(1307), t116108, SITE(78366)); t116108; });
(void)({ const double t116109 = 0.0; set(self, NM(304), Value(t116109), SITE(78367)); t116109; });
return self;
}
// function 48113
Value w8377(const Call& c) { (void)c;   const Value R3_52728 = c.fn->held_()[0];  Value i_52781 = c[0]; 
return Value((num(element(get(R3_52728, NM(1361), SITE(79945)), i_52781)) - 0.1));
}
// function 48796
Value w8430(const Call& c) { Globals& G = *now_; (void)c;     Value r_53503 = c[0]; 
Value o_53504 = Value(array());
{ double i_53505 = 1.0;
for (; ({ double t119174 = i_53505; less(Value(t119174), lengthOf(r_53503, SITE(80785)), 0); }); (void)(i_53505 = (i_53505 + 3.0))) {
(void)({ const Value t119175 = o_53504; ({ const Value t119176[] = {element(r_53503, i_53505), Value(({ Value t119178 = element(r_53503, (i_53505 + 1.0)); (num(t119178) * std::cos(({ Value t119177 = element(r_53503, (i_53505 + 2.0)); (num(t119177) * G.RAD6_1338); }))); })), Value(({ Value t119180 = element(r_53503, (i_53505 + 1.0)); (num(t119180) * std::sin(({ Value t119179 = element(r_53503, (i_53505 + 2.0)); (num(t119179) * G.RAD6_1338); }))); }))}; invoke(t119175, NM(5), SITE(80786), t119176, uint32_t(3)); }); });
} }
return o_53504;
}
// constructor 49227
Value w8446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t119270 = Value(array()); set(self, NM(341), t119270, SITE(80818)); t119270; });
(void)({ const Value t119271 = null; set(self, NM(97), t119271, SITE(80819)); t119271; });
(void)({ const double t119272 = 0.0; set(self, NM(304), Value(t119272), SITE(80820)); t119272; });
(void)({ const Value t119275 = ({ const Value t119273[] = {Value((({ double t119274 = G.TX_1366; (t119274 * G.TY_1367); }) * 4.0))}; construct(global(NM(624), SITE(80821)), t119273, uint32_t(1)); }); set(self, NM(1291), t119275, SITE(80822)); t119275; });
return self;
}
// function 50017
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53929 = c[0]; 
return ({ const Value t120014[] = {s2_53929, Value((0.29 + (0.09 * num(({ const Value t120015[] = {s2_53929, Value(9.0)}; call(G.hash_28, undefined, t120015, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1419, undefined, t120014, uint32_t(3)); });
}
// function 50040
Value w8518(const Call& c) { (void)c;   Box* l_53941 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_53945 = c[0]; Value b_53946 = c[1]; 
return Value(less(lengthOf(({ const Value t120104 = l_53941->v; ({ const Value t120105[] = {a3_53945, b_53946}; invoke(t120104, NM(1329), SITE(81405), t120105, uint32_t(2)); }); }), SITE(81406)), Value(0.0), 1));
}
// paint 54290
Value w8537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_54004 = c[0]; Value draw4_54005 = c[1]; 
(void)({ const Value t120268 = ({ const Value t120267 = get(at11_54004, NM(445), SITE(81514)); truthy(t120267) ? t120267 : Value(0.0); }); set(self, NM(825), t120268, SITE(81515)); t120268; });
{ Finally fin_120269([&] {
(void)({ const double t120270 = 0.0; set(self, NM(825), Value(t120270), SITE(81516)); t120270; });
});
{
return ({ const Value t120271 = self; ({ const Value t120272[] = {at11_54004, draw4_54005}; invoke(t120271, NM(2758), SITE(81517), t120272, uint32_t(2)); }); });
}
}
}
// glow 55882
Value w8681(const Call& c) { (void)c;     Value K_54780 = c[0]; Value x_54781 = c[1]; Value y_54782 = c[2]; Value r_54783 = c[3]; Value col_54784 = c[4]; Value a2_54785 = c[5]; 
if ((less(a2_54785, Value(0.02), 0) || less(r_54783, Value(1.0), 0))) {
return undefined;
}
const Value t121521 = K_54780; needObject(t121521); Value c2_54786 = get(t121521, NM(127), SITE(82520)); Value g_54787 = ({ const Value t121522 = c2_54786; ({ const Value t121523[] = {x_54781, y_54782, Value(0.0), x_54781, y_54782, r_54783}; invoke(t121522, NM(282), SITE(82521), t121523, uint32_t(6)); }); });
(void)({ const Value t121524 = g_54787; ({ const Value t121525[] = {Value(0.0), ({ const Value t121526 = K_54780; ({ const Value t121527[] = {col_54784, a2_54785}; invoke(t121526, NM(359), SITE(82522), t121527, uint32_t(2)); }); })}; invoke(t121524, NM(68), SITE(82523), t121525, uint32_t(2)); }); });
(void)({ const Value t121528 = g_54787; ({ const Value t121529[] = {Value(0.4), ({ const Value t121530 = K_54780; ({ const Value t121531[] = {col_54784, Value((num(a2_54785) * 0.34))}; invoke(t121530, NM(359), SITE(82524), t121531, uint32_t(2)); }); })}; invoke(t121528, NM(68), SITE(82525), t121529, uint32_t(2)); }); });
(void)({ const Value t121532 = g_54787; ({ const Value t121533[] = {Value(1.0), ({ const Value t121534 = K_54780; ({ const Value t121535[] = {col_54784, Value(0.0)}; invoke(t121534, NM(359), SITE(82526), t121535, uint32_t(2)); }); })}; invoke(t121532, NM(68), SITE(82527), t121533, uint32_t(2)); }); });
(void)({ const Value t121536 = g_54787; set(c2_54786, NM(49), t121536, SITE(82528)); t121536; });
(void)({ const Value t121537 = c2_54786; ({ const Value t121538[] = {Value((num(x_54781) - num(r_54783))), Value((num(y_54782) - num(r_54783))), Value((num(r_54783) * 2.0)), Value((num(r_54783) * 2.0))}; invoke(t121537, NM(73), SITE(82529), t121538, uint32_t(4)); }); });
return undefined;
}
// longhouses 56956
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value K_55153 = c[0]; Value i_55154 = c[1]; Value T4_55155 = c[2]; 
const Value t122315 = T4_55155; needObject(t122315); Value r_55156 = get(t122315, NM(313), SITE(82969)); Value P14_55157 = ({ const Value t122316[] = {K_55153, get(T4_55155, NM(300), SITE(82970)), add(get(T4_55155, NM(33), SITE(82971)), Value(1.0)), get(T4_55155, NM(361), SITE(82972)), get(T4_55155, NM(92), SITE(82973))}; call(G.pen3_1566, undefined, t122316, uint32_t(5)); }); double n3_55158 = (2.0 + double(i32((num(({ const Value t122317[] = {Value(1.0)}; call(r_55156, undefined, t122317, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t122318 = 0.9; set(get(K_55153, NM(127), SITE(82974)), NM(147), Value(t122318), SITE(82975)); t122318; });
{ double j_55159 = 0.0;
for (; (j_55159 < n3_55158); (j_55159 = (j_55159 + 1.0))) {
{
double a2_55160 = ({ double t122321 = ((j_55159 - (n3_55158 / 2.0)) * 17.0); (t122321 + (5.0 * num(({ const Value t122320[] = {Value((4.0 + j_55159))}; call(r_55156, undefined, t122320, uint32_t(1)); })))); }); double w_55161 = (9.0 + (4.0 * num(({ const Value t122322[] = {Value((8.0 + j_55159))}; call(r_55156, undefined, t122322, uint32_t(1)); })))); double up6_55162 = 1.7; double y_55163 = (1.5 * double(i32(j_55159) & i32(1.0))); Value wood4_55164 = ({ const Value t122323 = T4_55155; ({ const Value t122324[] = {({ Value t122326 = G.TEAK_1605; element(t122326, double(i32((num(({ const Value t122325[] = {Value((12.0 + j_55159))}; call(r_55156, undefined, t122325, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t122323, NM(366), SITE(82976), t122324, uint32_t(1)); }); }); Value l_55165 = Value(array());
{ double e_55166 = 0.0;
for (; (e_55166 <= 5.0); (e_55166 = (e_55166 + 1.0))) {
(void)({ const Value t122328 = l_55165; ({ const Value t122329[] = {listed({listed({Value((a2_55160 + ((w_55161 * e_55166) / 5.0))), Value((y_55163 - 1.0))}), listed({Value((a2_55160 + ((w_55161 * e_55166) / 5.0))), Value((y_55163 + up6_55162))})})}; invoke(t122328, NM(5), SITE(82977), t122329, uint32_t(1)); }); });
} }
(void)({ const Value t122330 = P14_55157; ({ const Value t122331[] = {l_55165, ({ const Value t122332 = T4_55155; ({ const Value t122333[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t122332, NM(366), SITE(82978), t122333, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_55155, NM(361), SITE(82979))))))}; invoke(t122330, NM(372), SITE(82980), t122331, uint32_t(3)); }); });
(void)({ const Value t122334 = P14_55157; ({ const Value t122335[] = {Value(a2_55160), Value((y_55163 + up6_55162)), Value(w_55161), Value(2.1), wood4_55164}; invoke(t122334, NM(259), SITE(82981), t122335, uint32_t(5)); }); });
(void)({ const Value t122336 = P14_55157; ({ const Value t122337[] = {Value((a2_55160 + (w_55161 * 0.4))), Value((y_55163 + up6_55162)), Value(0.9), Value(1.7), ({ const Value t122338[] = {K_55153, ({ const Value t122339[] = {Value((16.0 + j_55159))}; call(r_55156, undefined, t122339, uint32_t(1)); }), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t122338, uint32_t(3)); })}; invoke(t122336, NM(259), SITE(82982), t122337, uint32_t(5)); }); });
(void)({ const Value t122340 = P14_55157; ({ const Value t122341[] = {listed({listed({Value((a2_55160 - 1.5)), Value(((y_55163 + up6_55162) + 1.3))}), listed({Value((a2_55160 + 1.1)), Value(((y_55163 + up6_55162) + 4.9))}), listed({Value(((a2_55160 + w_55161) - 1.1)), Value(((y_55163 + up6_55162) + 4.9))}), listed({Value(((a2_55160 + w_55161) + 1.5)), Value(((y_55163 + up6_55162) + 1.3))})}), ({ const Value t122342 = T4_55155; ({ const Value t122343[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t122342, NM(366), SITE(82983), t122343, uint32_t(1)); }); })}; invoke(t122340, NM(129), SITE(82984), t122341, uint32_t(2)); }); });
if (less(get(T4_55155, NM(361), SITE(82985)), Value(2.2), 1)) {
(void)({ const Value t122344 = P14_55157; ({ const Value t122345[] = {({ const Value t122346 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t122347[] = {Value(function(w8741, "", 1, {Value(a2_55160), Value(w_55161), Value(y_55163), Value(up6_55162)}, 2))}; invoke(t122346, NM(41), SITE(82986), t122347, uint32_t(1)); }); }), ({ const Value t122348 = K_55153; ({ const Value t122349[] = {G.BLACK7_1558, Value(0.16)}; invoke(t122348, NM(359), SITE(82987), t122349, uint32_t(2)); }); }), Value(0.6)}; invoke(t122344, NM(372), SITE(82988), t122345, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// fleet 57264
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value K_55381 = c[0]; Value i_55382 = c[1]; Value T4_55383 = c[2]; 
const Value t123075 = T4_55383; needObject(t123075); Value r_55384 = get(t123075, NM(313), SITE(83454)); const Value t123076 = K_55381; needObject(t123076); Value c2_55385 = get(t123076, NM(127), SITE(83455)); Value css11_55386 = get(t123076, NM(359), SITE(83456)); Value L2_55387 = get(t123076, NM(97), SITE(83457)); double n3_55388 = 5.0;
{ double j_55389 = 0.0;
for (; (j_55389 < n3_55388); (j_55389 = (j_55389 + 1.0))) {
{
Value z_55390 = ({ Value t123078 = get(i_55382, NM(298), SITE(83458)); add(t123078, Value((truthy(double(i32(j_55389) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_55391 = ({ Value t123079 = get(K_55381, NM(101), SITE(83459)); (num(t123079) / num(add(z_55390, get(K_55381, NM(409), SITE(83460))))); }); Value P14_55392 = ({ const Value t123080[] = {K_55381, ({ const Value t123081 = K_55381; ({ const Value t123082[] = {({ Value t123085 = ({ Value t123083 = get(i_55382, NM(283), SITE(83461)); add(t123083, Value(((j_55389 - (n3_55388 / 2.0)) * 21.0))); }); add(t123085, Value((6.0 * num(({ const Value t123084[] = {Value(j_55389)}; call(r_55384, undefined, t123084, uint32_t(1)); }))))); }), z_55390}; invoke(t123081, NM(419), SITE(83462), t123082, uint32_t(2)); }); }), ({ Value t123089 = ({ const Value t123086 = K_55381; ({ const Value t123087[] = {Value(0.0), z_55390}; invoke(t123086, NM(420), SITE(83463), t123087, uint32_t(2)); }); }); add(t123089, Value((std::sin(({ double t123088 = (num(get(K_55381, NM(90), SITE(83464))) * 0.8); (t123088 + (j_55389 * 2.0)); })) * 0.5))); }), Value(m3_55391), get(T4_55383, NM(92), SITE(83465)), Value((less(({ const Value t123090[] = {Value((10.0 + j_55389))}; call(r_55384, undefined, t123090, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t123080, uint32_t(6)); });
(void)({ const double t123091 = 0.9; set(c2_55385, NM(147), Value(t123091), SITE(83466)); t123091; });
(void)({ const Value t123092[] = {K_55381, ({ const Value t123093 = P14_55392; ({ const Value t123094[] = {Value(0.0)}; invoke(t123093, NM(300), SITE(83467), t123094, uint32_t(1)); }); }), ({ const Value t123095 = P14_55392; ({ const Value t123096[] = {Value(0.0)}; invoke(t123095, NM(367), SITE(83468), t123096, uint32_t(1)); }); }), Value((13.0 * m3_55391)), Value((0.8 * m3_55391))}; call(G.mirrorOf_1613, undefined, t123092, uint32_t(5)); });
(void)({ const Value t123097 = P14_55392; ({ const Value t123098[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t123099 = T4_55383; ({ const Value t123100[] = {({ Value t123102 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t123102, double(i32((num(({ const Value t123101[] = {Value((20.0 + j_55389))}; call(r_55384, undefined, t123101, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t123099, NM(366), SITE(83469), t123100, uint32_t(1)); }); })}; invoke(t123097, NM(596), SITE(83470), t123098, uint32_t(2)); }); });
(void)({ const Value t123103 = P14_55392; ({ const Value t123104[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t123105 = T4_55383; ({ const Value t123106[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t123105, NM(366), SITE(83471), t123106, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_55391)))}; invoke(t123103, NM(372), SITE(83472), t123104, uint32_t(3)); }); });
(void)({ const Value t123107 = P14_55392; ({ const Value t123108[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t123109 = T4_55383; ({ const Value t123110[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t123109, NM(366), SITE(83473), t123110, uint32_t(1)); }); })}; invoke(t123107, NM(259), SITE(83474), t123108, uint32_t(5)); }); });
(void)({ const Value t123111 = P14_55392; ({ const Value t123112[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t123113 = T4_55383; ({ const Value t123114[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t123113, NM(366), SITE(83475), t123114, uint32_t(1)); }); })}; invoke(t123111, NM(259), SITE(83476), t123112, uint32_t(5)); }); });
(void)({ const Value t123115 = P14_55392; ({ const Value t123116[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t123117[] = {K_55381, Value(0.1), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t123117, uint32_t(3)); })}; invoke(t123115, NM(259), SITE(83477), t123116, uint32_t(5)); }); });
(void)({ const Value t123118 = P14_55392; ({ const Value t123119[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t123120[] = {K_55381, Value(0.1), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t123120, uint32_t(3)); })}; invoke(t123118, NM(259), SITE(83478), t123119, uint32_t(5)); }); });
(void)({ const Value t123121 = P14_55392; ({ const Value t123122[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t123121, NM(372), SITE(83479), t123122, uint32_t(3)); }); });
(void)({ const Value t123123 = P14_55392; ({ const Value t123124[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t123125 = (num(get(K_55381, NM(90), SITE(83480))) * 3.0); (t123125 + j_55389); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t123126 = T4_55383; ({ const Value t123127[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t123126, NM(366), SITE(83481), t123127, uint32_t(1)); }); }), Value(false)}; invoke(t123123, NM(129), SITE(83482), t123124, uint32_t(3)); }); });
(void)({ const Value t123128 = P14_55392; ({ const Value t123129[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t123130 = T4_55383; ({ const Value t123131[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t123130, NM(366), SITE(83483), t123131, uint32_t(1)); }); })}; invoke(t123128, NM(130), SITE(83484), t123129, uint32_t(4)); }); });
(void)({ const Value t123132 = P14_55392; ({ const Value t123133[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t123134 = T4_55383; ({ const Value t123135[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t123134, NM(366), SITE(83485), t123135, uint32_t(1)); }); }), Value(false)}; invoke(t123132, NM(130), SITE(83486), t123133, uint32_t(5)); }); });
if (less(get(L2_55387, NM(79), SITE(83487)), Value(0.01), 1)) {
(void)({ const Value t123136[] = {K_55381, P14_55392, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_55389, 2.0)) ? G.WARM7_1557 : get(G.NEON2_1561, NM(25), SITE(83488))), Value(1.0), Value(2.4)}; call(G.lampRow_1616, undefined, t123136, uint32_t(6)); });
}
}
} }
{ double j_55393 = 0.0;
for (; (j_55393 < 3.0); (j_55393 = (j_55393 + 1.0))) {
{
double z_55394 = (num(get(i_55382, NM(298), SITE(83489))) - 45.0); Value P14_55395 = ({ const Value t123138[] = {K_55381, ({ const Value t123139 = K_55381; ({ const Value t123140[] = {Value(({ double t123143 = ({ double t123141 = (num(get(i_55382, NM(283), SITE(83490))) - 14.0); (t123141 + (j_55393 * 14.0)); }); (t123143 + (6.0 * std::sin(({ double t123142 = (num(get(K_55381, NM(90), SITE(83491))) * 0.05); (t123142 + j_55393); })))); })), Value(z_55394)}; invoke(t123139, NM(419), SITE(83492), t123140, uint32_t(2)); }); }), ({ const Value t123144 = K_55381; ({ const Value t123145[] = {Value(0.0), Value(z_55394)}; invoke(t123144, NM(420), SITE(83493), t123145, uint32_t(2)); }); }), Value(({ Value t123146 = get(K_55381, NM(101), SITE(83494)); (num(t123146) / num(add(Value(z_55394), get(K_55381, NM(409), SITE(83495))))); })), get(T4_55383, NM(92), SITE(83496))}; call(G.pen3_1566, undefined, t123138, uint32_t(5)); });
(void)({ const Value t123147 = P14_55395; ({ const Value t123148[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t123149 = T4_55383; ({ const Value t123150[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t123149, NM(366), SITE(83497), t123150, uint32_t(1)); }); })}; invoke(t123147, NM(596), SITE(83498), t123148, uint32_t(2)); }); });
}
} }
(void)({ css11_55386; undefined; });
return undefined;
}
// span3 58441
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value d_56048 = c[0]; Value a2_56049 = c[1]; Value b_56050 = c[2]; Value c2_56051 = c[3]; Value e_56052 = c[4]; 
return Value(({ Value t125042 = ({ const Value t125040[] = {d_56048, a2_56049, b_56050}; call(G.ease_27, undefined, t125040, uint32_t(3)); }); (num(t125042) * (1.0 - num(({ const Value t125041[] = {d_56048, c2_56051, e_56052}; call(G.ease_27, undefined, t125041, uint32_t(3)); })))); }));
}
// snowOn2 58862
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value d_56441 = c[0]; 
Value l_56442 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_56443 = 1.0;
for (; ({ double t125737 = i_56443; less(Value(t125737), lengthOf(l_56442, SITE(85120)), 0); }); (i_56443 = (i_56443 + 1.0))) {
if (less(d_56441, element(element(l_56442, i_56443), 0.0), 2)) {
return ({ const Value t125738[] = {element(element(l_56442, (i_56443 - 1.0)), 1.0), element(element(l_56442, i_56443), 1.0), Value(({ double t125740 = (num(d_56441) - num(element(element(l_56442, (i_56443 - 1.0)), 0.0))); (t125740 / ({ Value t125739 = element(element(l_56442, i_56443), 0.0); (num(t125739) - num(element(element(l_56442, (i_56443 - 1.0)), 0.0))); })); }))}; call(G.mix_25, undefined, t125738, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// function 61075
Value w9040(const Call& c) { (void)c;     Value q2_56980 = c[0]; 
return Value(equal(get(q2_56980, NM(9), SITE(85692)), TX(290)));
}
// q 61211
Value w9063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_57072 = c[0]; Value a2_57073 = c[1]; 
return ({ const Value t126728[] = {(truthy(get(self, NM(304), SITE(85800))) ? listed({Value(((num(element(v_57072, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_57072, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_57072, 2.0)) * 0.25) + 17.0))}) : v_57072), a2_57073}; call(G.css2_1800, undefined, t126728, uint32_t(2)); });
}
// round 61277
Value w9072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57108 = c[0]; Value y_57109 = c[1]; Value w_57110 = c[2]; Value h4_57111 = c[3]; Value t126817 = c[4]; if (t126817.undef()) t126817 = Value(0.3); Value a2_57112 = t126817; 
const Value t126818 = self; needObject(t126818); Value c2_57113 = get(t126818, NM(127), SITE(85863)); Value g_57114 = ({ const Value t126819 = c2_57113; ({ const Value t126820[] = {x_57108, Value(0.0), add(x_57108, w_57110), Value(0.0)}; invoke(t126819, NM(66), SITE(85864), t126820, uint32_t(4)); }); });
(void)({ const Value t126821 = g_57114; ({ const Value t126822[] = {Value(0.0), ({ const Value t126823[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_57112}; call(G.css2_1800, undefined, t126823, uint32_t(2)); })}; invoke(t126821, NM(68), SITE(85865), t126822, uint32_t(2)); }); });
(void)({ const Value t126824 = g_57114; ({ const Value t126825[] = {Value(0.3), ({ const Value t126826[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(304), SITE(85866)))))))}; call(G.css2_1800, undefined, t126826, uint32_t(2)); })}; invoke(t126824, NM(68), SITE(85867), t126825, uint32_t(2)); }); });
(void)({ const Value t126827 = g_57114; ({ const Value t126828[] = {Value(0.62), ({ const Value t126829[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_57112) * 0.15))}; call(G.css2_1800, undefined, t126829, uint32_t(2)); })}; invoke(t126827, NM(68), SITE(85868), t126828, uint32_t(2)); }); });
(void)({ const Value t126830 = g_57114; ({ const Value t126831[] = {Value(1.0), ({ const Value t126832[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_57112) * 1.25))}; call(G.css2_1800, undefined, t126832, uint32_t(2)); })}; invoke(t126830, NM(68), SITE(85869), t126831, uint32_t(2)); }); });
(void)({ const Value t126833 = g_57114; set(c2_57113, NM(49), t126833, SITE(85870)); t126833; });
(void)({ const Value t126834 = c2_57113; ({ const Value t126835[] = {x_57108, y_57109, w_57110, h4_57111}; invoke(t126834, NM(73), SITE(85871), t126835, uint32_t(4)); }); });
return undefined;
}
// flight2 62077
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value t_57629 = c[0]; Value T4_57630 = c[1]; 
double u_57631 = Jmod((Jmod((num(t_57629) / num(T4_57630)), 1.0) + 1.0), 1.0);
return made(SHAPE(1491), {Value(u_57631), Value(std::floor((num(t_57629) / num(T4_57630)))), Value((((((G.G6_1821 / 2.0) * num(T4_57630)) * num(T4_57630)) * u_57631) * (1.0 - u_57631)))});
}
// painter 62195
Value w9181(const Call& c) { (void)c;     Value E2_57701 = c[0]; 
if ((less(get(E2_57701, NM(900), SITE(86439)), Value(0.35), 0) || !truthy(get(E2_57701, NM(389), SITE(86440))))) {
return undefined;
}
(void)({ const Value t128085 = E2_57701; ({ const Value t128086[] = {TX(6604), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t128085, NM(563), SITE(86441), t128086, uint32_t(5)); }); });
(void)({ const Value t128087 = E2_57701; ({ const Value t128088[] = {Value(1.0), Value((-0.95)), made(SHAPE(1501), {TX(931), Value(1.0), Value(2.0), TX(6605), Value(0.0)})}; invoke(t128087, NM(886), SITE(86442), t128088, uint32_t(3)); }); });
if (less(({ const Value t128089 = E2_57701; ({ const Value t128090[] = {Value(4.0)}; invoke(t128089, NM(313), SITE(86443), t128090, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t128091 = E2_57701; ({ const Value t128092[] = {Value(2.0), Value((-2.0)), made(SHAPE(7), {TX(773), Value(1.0)})}; invoke(t128091, NM(886), SITE(86444), t128092, uint32_t(3)); }); });
}
return undefined;
}
// function 62406
Value w9207(const Call& c) { (void)c;     Value a2_57800 = c[0]; Value e_57801 = c[1]; 
return add(a2_57800, element(e_57801, 1.0));
}
// mixc4 62507
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57803 = c[0]; Value b_57804 = c[1]; Value t_57805 = c[2]; 
return listed({({ const Value t128348[] = {element(a2_57803, 0.0), element(b_57804, 0.0), t_57805}; call(G.mix_25, undefined, t128348, uint32_t(3)); }), ({ const Value t128349[] = {element(a2_57803, 1.0), element(b_57804, 1.0), t_57805}; call(G.mix_25, undefined, t128349, uint32_t(3)); }), ({ const Value t128350[] = {element(a2_57803, 2.0), element(b_57804, 2.0), t_57805}; call(G.mix_25, undefined, t128350, uint32_t(3)); })});
}
// remember 62536
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value w_57840 = c[0]; Value k_57841 = c[1]; Value make6_57842 = c[2]; 
Value m3_57843 = ({ const Value t128390 = G.places_1864; ({ const Value t128391[] = {w_57840}; invoke(t128390, NM(325), SITE(86656), t128391, uint32_t(1)); }); });
if (!truthy(m3_57843)) {
(void)({ const Value t128392 = G.places_1864; ({ const Value t128393[] = {w_57840, (m3_57843 = construct(global(NM(511), SITE(86657)), nullptr, uint32_t(0)))}; invoke(t128392, NM(328), SITE(86658), t128393, uint32_t(2)); }); });
}
Value q2_57844 = ({ const Value t128394 = m3_57843; ({ const Value t128395[] = {k_57841}; invoke(t128394, NM(325), SITE(86659), t128395, uint32_t(1)); }); });
if (!truthy(q2_57844)) {
{
if (less(get(m3_57843, NM(326), SITE(86660)), Value(24.0), 1)) {
(void)({ const Value t128396 = m3_57843; ({ const Value t128397[] = {get(({ const Value t128399 = ({ const Value t128398 = m3_57843; invoke(t128398, NM(557), SITE(86661), nullptr, uint32_t(0)); }); invoke(t128399, NM(609), SITE(86662), nullptr, uint32_t(0)); }), NM(610), SITE(86663))}; invoke(t128396, NM(611), SITE(86664), t128397, uint32_t(1)); }); });
}
(void)({ const Value t128400 = m3_57843; ({ const Value t128401[] = {k_57841, (q2_57844 = call(make6_57842, undefined, nullptr, uint32_t(0)))}; invoke(t128400, NM(328), SITE(86665), t128401, uint32_t(2)); }); });
}
}
return q2_57844;
}
// rock 65308
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value K_58308 = c[0]; Value i_58309 = c[1]; Value B8_58310 = c[2]; Value T4_58311 = c[3]; Value P14_58312 = c[4]; Value mat5_58313 = c[5]; 
(void)(K_58308 = ({ Obj* t129605 = object(2); copyInto(t129605, K_58308); t129605->put(NM(97), ({ const Value t129606[] = {get(K_58308, NM(97), SITE(87453)), Value(0.8)}; call(G.bright_1956, undefined, t129606, uint32_t(2)); })); Value{t129605}; }));
const Value t129607 = K_58308; needObject(t129607); Value L2_58314 = get(t129607, NM(97), SITE(87454)); Value c2_58315 = get(t129607, NM(127), SITE(87455)); Value sd_58316 = ({ const Value t129608 = get(i_58309, NM(296), SITE(87456)); truthy(t129608) ? t129608 : Value(1.0); }); Value ROCK3_58317 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_58318 = (-13.0);
for (; (e_58318 <= 13.0); (e_58318 = (e_58318 + 1.0))) {
{
double x_58319 = ({ double t129611 = (e_58318 * 1.45); (t129611 + (0.3 * num(({ const Value t129610[] = {sd_58316, Value(e_58318), Value(1.0)}; call(G.hash_28, undefined, t129610, uint32_t(3)); })))); }); double w_58320 = 1.5; double h4_58321 = ({ double t129613 = (6.4 + (2.4 * num(({ const Value t129612[] = {sd_58316, Value(e_58318)}; call(G.hash_28, undefined, t129612, uint32_t(2)); })))); (t129613 + (2.2 * (1.0 - (std::fabs(e_58318) / 14.0)))); }); double v_58322 = (0.82 + (0.3 * num(({ const Value t129614[] = {sd_58316, Value(e_58318), Value(2.0)}; call(G.hash_28, undefined, t129614, uint32_t(3)); }))));
(void)({ const Value t129615 = P14_58312; ({ const Value t129616[] = {listed({listed({Value((x_58319 - (w_58320 / 2.0))), Value(0.0)}), listed({Value((x_58319 - (w_58320 / 2.0))), Value((h4_58321 - 0.3))}), listed({Value((x_58319 - 0.2)), Value(h4_58321)}), listed({Value((x_58319 + (w_58320 / 2.0))), Value((h4_58321 - 0.24))}), listed({Value((x_58319 + (w_58320 / 2.0))), Value(0.0)})}), ({ const Value t129617[] = {({ const Value t129618 = ROCK3_58317; ({ const Value t129619[] = {Value(function(w9334, "", 1, {Value(v_58322)}, 2))}; invoke(t129618, NM(41), SITE(87457), t129619, uint32_t(1)); }); })}; call(mat5_58313, undefined, t129617, uint32_t(1)); })}; invoke(t129615, NM(129), SITE(87458), t129616, uint32_t(2)); }); });
(void)({ const Value t129620 = P14_58312; ({ const Value t129621[] = {listed({listed({listed({Value((x_58319 + 0.22)), Value(0.0)}), listed({Value((x_58319 + 0.22)), Value((h4_58321 - 0.1))})})}), null, Value(0.4)}; invoke(t129620, NM(372), SITE(87459), t129621, uint32_t(3)); }); });
}
} }
(void)({ const Value t129622[] = {K_58308, P14_58312, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_58316, mat5_58313, Value(40.0)}; call(G.leaves_1962, undefined, t129622, uint32_t(9)); });
for (Walk t129623(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t129623.next();) { Value x_58324 = t129623.now();
(void)({ const Value t129624[] = {K_58308, P14_58312, x_58324, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t129625[] = {sd_58316, Value(double(i32(num(x_58324)) | i32(0.0))), Value(5.0)}; call(G.hash_28, undefined, t129625, uint32_t(3)); }))))), add(add(sd_58316, Value(double(i32(num(x_58324)) | i32(0.0)))), Value(40.0)), mat5_58313}; call(G.vine_1963, undefined, t129624, uint32_t(7)); });
}
(void)({ const Value t129626 = P14_58312; ({ const Value t129627[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t129628[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_58313, undefined, t129628, uint32_t(1)); })}; invoke(t129626, NM(259), SITE(87460), t129627, uint32_t(5)); }); });
(void)({ const Value t129629 = P14_58312; ({ const Value t129630[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t129631[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_58313, undefined, t129631, uint32_t(1)); })}; invoke(t129629, NM(259), SITE(87461), t129630, uint32_t(5)); }); });
(void)({ const Value t129632 = T4_58311; ({ const Value t129633[] = {B8_58310}; invoke(t129632, NM(534), SITE(87462), t129633, uint32_t(1)); }); });
(void)({ const Value t129634 = P14_58312; ({ const Value t129635[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t129636[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_58313, undefined, t129636, uint32_t(1)); })}; invoke(t129634, NM(259), SITE(87463), t129635, uint32_t(5)); }); });
(void)({ const Value t129641 = ({ const Value t129637 = K_58308; ({ const Value t129638[] = {({ const Value t129639 = get(T4_58311, NM(842), SITE(87464)); ({ const Value t129640[] = {Value(function(w9335, "", 1, {}, 2))}; invoke(t129639, NM(41), SITE(87465), t129640, uint32_t(1)); }); }), Value(0.85)}; invoke(t129637, NM(359), SITE(87466), t129638, uint32_t(2)); }); }); set(c2_58315, NM(49), t129641, SITE(87467)); t129641; });
(void)({ const Value t129642 = c2_58315; ({ const Value t129643[] = {({ const Value t129644 = P14_58312; ({ const Value t129645[] = {Value((-9.4))}; invoke(t129644, NM(300), SITE(87468), t129645, uint32_t(1)); }); }), ({ const Value t129646 = P14_58312; ({ const Value t129647[] = {Value(3.4)}; invoke(t129646, NM(367), SITE(87469), t129647, uint32_t(1)); }); }), Value((19.2 * num(get(P14_58312, NM(361), SITE(87470))))), Value(Jmax(1.2, (0.07 * num(get(P14_58312, NM(361), SITE(87471))))))}; invoke(t129642, NM(73), SITE(87472), t129643, uint32_t(4)); }); });
(void)({ const Value t129648[] = {K_58308, ({ const Value t129649 = P14_58312; ({ const Value t129650[] = {Value(0.0)}; invoke(t129649, NM(300), SITE(87473), t129650, uint32_t(1)); }); }), ({ const Value t129651 = P14_58312; ({ const Value t129652[] = {Value(3.3)}; invoke(t129651, NM(367), SITE(87474), t129652, uint32_t(1)); }); }), Value((7.0 * num(get(P14_58312, NM(361), SITE(87475))))), get(T4_58311, NM(842), SITE(87476)), Value(0.12)}; call(G.glow_1567, undefined, t129648, uint32_t(6)); });
(void)({ const Value t129653[] = {K_58308, P14_58312, ({ const Value t129654[] = {i_58309, get(G.NAMES4_1959, NM(452), SITE(87477))}; call(G.pickOf2_1958, undefined, t129654, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t129655[] = {i_58309, listed({G.AMBER2_1951, G.ROSE2_1953, G.CYAN_1950}), Value(2.0)}; call(G.pickOf2_1958, undefined, t129655, uint32_t(3)); }), Value(1.0)}; call(G.neonText_1569, undefined, t129653, uint32_t(8)); });
(void)({ const Value t129656[] = {K_58308, P14_58312, TX(6640), Value(6.0), Value(3.8), Value(0.5), G.MINT_1952}; call(G.neonText_1569, undefined, t129656, uint32_t(7)); });
(void)({ const Value t129657 = P14_58312; ({ const Value t129658[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t129659[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_58313, undefined, t129659, uint32_t(1)); }), Value((0.16 * num(get(P14_58312, NM(361), SITE(87478)))))}; invoke(t129657, NM(372), SITE(87479), t129658, uint32_t(3)); }); });
(void)({ const Value t129660 = P14_58312; ({ const Value t129661[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t129662[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_58313, undefined, t129662, uint32_t(1)); }), Value((0.1 * num(get(P14_58312, NM(361), SITE(87480)))))}; invoke(t129660, NM(372), SITE(87481), t129661, uint32_t(3)); }); });
{
double x_58326 = (-13.2);
{ double e_58327 = 0.0;
for (; (e_58327 < 3.0); (e_58327 = (e_58327 + 1.0))) {
{
Value u_58328 = ({ Value t129664 = get(K_58308, NM(90), SITE(87482)); f22(t129664, 0.55, e_58327, Value(3.0), undefined); });
(void)({ const Value t129667 = ({ const Value t129665 = K_58308; ({ const Value t129666[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_58328))))}; invoke(t129665, NM(359), SITE(87483), t129666, uint32_t(2)); }); }); set(c2_58315, NM(49), t129667, SITE(87484)); t129667; });
(void)({ const Value t129668 = c2_58315; ({ const Value t129669[] = {({ const Value t129670 = P14_58312; ({ const Value t129671[] = {Value(((x_58326 - 0.1) + (e_58327 * 0.1)))}; invoke(t129670, NM(300), SITE(87485), t129671, uint32_t(1)); }); }), ({ const Value t129672 = P14_58312; ({ const Value t129673[] = {Value((4.0 - (3.4 * num(u_58328))))}; invoke(t129672, NM(367), SITE(87486), t129673, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_58312, NM(361), SITE(87487)))))), Value((0.7 * num(get(P14_58312, NM(361), SITE(87488)))))}; invoke(t129668, NM(73), SITE(87489), t129669, uint32_t(4)); }); });
}
} }
(void)({ const Value t129676 = ({ const Value t129674 = K_58308; ({ const Value t129675[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t129674, NM(359), SITE(87490), t129675, uint32_t(2)); }); }); set(c2_58315, NM(49), t129676, SITE(87491)); t129676; });
(void)({ const Value t129677 = c2_58315; ({ const Value t129678[] = {({ const Value t129679 = P14_58312; ({ const Value t129680[] = {Value((x_58326 - 0.22))}; invoke(t129679, NM(300), SITE(87492), t129680, uint32_t(1)); }); }), ({ const Value t129681 = P14_58312; ({ const Value t129682[] = {Value(4.1)}; invoke(t129681, NM(367), SITE(87493), t129682, uint32_t(1)); }); }), Value((0.44 * num(get(P14_58312, NM(361), SITE(87494))))), Value((3.5 * num(get(P14_58312, NM(361), SITE(87495)))))}; invoke(t129677, NM(73), SITE(87496), t129678, uint32_t(4)); }); });
(void)({ const Value t129683 = P14_58312; ({ const Value t129684[] = {Value((x_58326 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t129685[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_58313, undefined, t129685, uint32_t(1)); })}; invoke(t129683, NM(259), SITE(87497), t129684, uint32_t(5)); }); });
(void)({ const Value t129686 = P14_58312; ({ const Value t129687[] = {Value((x_58326 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t129688 = K_58308; ({ const Value t129689[] = {({ const Value t129690 = K_58308; ({ const Value t129691[] = {({ const Value t129692 = T4_58311; ({ const Value t129693[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t129692, NM(99), SITE(87498), t129693, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L2_58314, NM(79), SITE(87499)))))}; invoke(t129690, NM(360), SITE(87500), t129691, uint32_t(3)); }); })}; invoke(t129688, NM(359), SITE(87501), t129689, uint32_t(1)); }); }), Value(false)}; invoke(t129686, NM(259), SITE(87502), t129687, uint32_t(6)); }); });
(void)({ const Value t129694[] = {K_58308, P14_58312, Value((x_58326 - 2.4)), Value((x_58326 - 1.3)), Value(0.1), Value(0.6), sd_58316, mat5_58313, Value(5.0)}; call(G.leaves_1962, undefined, t129694, uint32_t(9)); });
(void)({ const Value t129695[] = {K_58308, P14_58312, Value((x_58326 + 1.4)), Value((x_58326 + 2.2)), Value(0.1), Value(0.5), add(sd_58316, Value(1.0)), mat5_58313, Value(4.0)}; call(G.leaves_1962, undefined, t129695, uint32_t(9)); });
}
(void)({ const Value t129696 = P14_58312; ({ const Value t129697[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t129698[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_58313, undefined, t129698, uint32_t(1)); })}; invoke(t129696, NM(259), SITE(87503), t129697, uint32_t(5)); }); });
{ double e_58329 = 1.0;
for (; (e_58329 < 7.0); (e_58329 = (e_58329 + 1.0))) {
(void)({ const Value t129700 = P14_58312; ({ const Value t129701[] = {listed({listed({listed({Value(11.4), Value((e_58329 * 0.56))}), listed({Value(14.8), Value((e_58329 * 0.56))})})}), null, Value(0.6)}; invoke(t129700, NM(372), SITE(87504), t129701, uint32_t(3)); }); });
} }
(void)({ const Value t129702 = P14_58312; ({ const Value t129703[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t129704[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_58313, undefined, t129704, uint32_t(1)); })}; invoke(t129702, NM(259), SITE(87505), t129703, uint32_t(5)); }); });
(void)({ const Value t129705 = P14_58312; ({ const Value t129706[] = {TX(6641), Value(13.1), Value(4.5), Value(0.5), ({ const Value t129707 = K_58308; ({ const Value t129708[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t129707, NM(359), SITE(87506), t129708, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t129705, NM(60), SITE(87507), t129706, uint32_t(7)); }); });
(void)({ const Value t129709[] = {K_58308, P14_58312, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM10_1948, Value(1.0), Value(1.8)}; call(G.lampRow_1616, undefined, t129709, uint32_t(6)); });
return undefined;
}
// doors 65527
Value w9356(const Call& c) { (void)c;     Value K_58466 = c[0]; Value i_58467 = c[1]; 
Value L2_58468 = get(get(get(K_58466, NM(308), SITE(87698)), NM(287), SITE(87699)), NM(848), SITE(87700)); Value l_58469 = (truthy(({ const Value t130091 = ({ Value t130088; t130088 = ({ const Value t130089 = L2_58468; if (t130089.none()) goto L130087; get(t130089, NM(906), SITE(87702)); }); L130087: t130088; }); !truthy(t130091) ? t130091 : Value((std::fabs(({ Value t130090 = get(get(L2_58468, NM(906), SITE(87703)), NM(283), SITE(87704)); (num(t130090) - num(get(i_58467, NM(283), SITE(87705)))); })) < 1.0)); })) ? ({ const Value t130086 = L2_58468; invoke(t130086, NM(396), SITE(87701), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w9357, "", 1, {l_58469}, 2));
}
// iceblock 66611
Value w9430(const Call& c) { (void)c;     Value q2_58893 = c[0]; 
return ({ const Value t131183[] = {Value(5.0), Value(function(w9431, "", 1, {}, 2))}; call(q2_58893, undefined, t131183, uint32_t(2)); });
}
// seen 66671
Value w9441(const Call& c) { Globals& G = *now_; (void)c;     Value K_58916 = c[0]; 
return ({ const Value t131215 = ({ const Value t131214[] = {get(K_58916, NM(308), SITE(88441)), Value((num(get(K_58916, NM(306), SITE(88442))) - 30.0)), add(get(K_58916, NM(307), SITE(88443)), Value(30.0))}; call(G.locksNear_1768, undefined, t131214, uint32_t(3)); }); ({ const Value t131216[] = {Value(function(w9442, "", 1, {K_58916}, 2))}; invoke(t131215, NM(4), SITE(88444), t131216, uint32_t(1)); }); });
}
// function 67589
Value w9543(const Call& c) { (void)c;     Value f3_59325 = c[0]; 
return Value((-num(get(f3_59325, NM(1482), SITE(88916)))));
}
// function 67742
Value w9590(const Call& c) { (void)c;   const Value r0_59534 = c.fn->held_()[0];  Value f3_59554 = c[0]; 
return add(f9580(f3_59554), Value(0.06));
}
// u 67756
double f9592(Value v_59567, double x_59565, Value e_59564) { 
return (x_59565 + (({ Value t132376 = add(v_59567, Value(6.0)); (num(t132376) * num(get(e_59564, NM(746), SITE(89065)))); }) / 12.0));
}
// off3 67896
Value f9625(Value q2_59780, Value side7_59768, Value stopNear_59763) { 
return Value(function(w9626, "", 2, {side7_59768, stopNear_59763, q2_59780}, 2));
}
// put5 68471
Value w9753(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_60370 = c.fn->held_()[0]; const Value V3_60366 = c.fn->held_()[1];  Value key7_60380 = c[0]; Value A3_60381 = c[1]; Value B8_60382 = c[2]; Value C3_60383 = c[3]; Value E2_60384 = c[4]; Value t133517 = c[5]; if (t133517.undef()) t133517 = Value(1.0); Value sh2_60385 = t133517; Value t133518 = c[6]; if (t133518.undef()) t133518 = Value((-1.0)); Value m0_60386 = t133518; Value t133519 = c[7]; if (t133519.undef()) t133519 = Value(1.0); Value m1_60387 = t133519; 
Value d_60388 = ({ const Value t133520 = D9_60370; ({ const Value t133521[] = {key7_60380}; invoke(t133520, NM(325), SITE(89992), t133521, uint32_t(1)); }); });
if (({ Value t133525 = ({ Value t133523; t133523 = ({ const Value t133524 = d_60388; if (t133524.none()) goto L133522; get(t133524, NM(0), SITE(89993)); }); L133522: t133523; }); equal(t133525, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_60389 = ({ Value t133526 = add(get(d_60388, NM(0), SITE(89994)), Value(0.5)); (num(t133526) / num(get(self, NM(2836), SITE(89995)))); }); double u1_60390 = ({ double t133528 = (num(({ Value t133527 = get(d_60388, NM(0), SITE(89996)); add(t133527, get(d_60388, NM(746), SITE(89997))); })) - 0.5); (t133528 / num(get(self, NM(2836), SITE(89998)))); }); double v0_60391 = ({ double t133530 = (num(({ Value t133529 = get(d_60388, NM(33), SITE(89999)); add(t133529, get(d_60388, NM(349), SITE(90000))); })) - 0.5); (t133530 / num(get(self, NM(2837), SITE(90001)))); }); double v1_60392 = ({ Value t133531 = add(get(d_60388, NM(33), SITE(90002)), Value(0.5)); (num(t133531) / num(get(self, NM(2837), SITE(90003)))); });
for (Walk t133532(listed({listed({A3_60381, m0_60386, Value(v0_60391)}), listed({B8_60382, m1_60387, Value(v0_60391)}), listed({C3_60383, m1_60387, Value(v1_60392)}), listed({A3_60381, m0_60386, Value(v0_60391)}), listed({C3_60383, m1_60387, Value(v1_60392)}), listed({E2_60384, m0_60386, Value(v1_60392)})})); t133532.next();) { const Value t133533 = listOf(t133532.now()); Value p_60395 = element(t133533, 0.0); Value u_60396 = element(t133533, 1.0); Value v_60397 = element(t133533, 2.0);
(void)({ const Value t133534 = V3_60366; ({ const Value t133535[] = {element(p_60395, 0.0), element(p_60395, 1.0), element(p_60395, 2.0), Value(f9754(u_60396, u0_60389, u1_60390)), v_60397, Value(0.0), sh2_60385}; invoke(t133534, NM(5), SITE(90004), t133535, uint32_t(7)); }); });
}
return undefined;
}
// piece 70840
Value w9881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60901 = c[0]; Value len_60902 = c[1]; Value step3_60903 = c[2]; Value D9_60904 = c[3]; Value fine_60905 = c[4]; 
Value w_60906 = get(self, NM(32), SITE(90690)); Value T4_60907 = get(self, NM(89), SITE(90691)); double S03_60908 = (num(k_60901) * num(len_60902)); Value o0_60909 = ({ const Value t134543 = T4_60907; ({ const Value t134544[] = {Value(S03_60908), Value(object())}; invoke(t134543, NM(6), SITE(90692), t134544, uint32_t(2)); }); }); Value ox_60910 = get(o0_60909, NM(0), SITE(90693)); Value oy_60911 = get(o0_60909, NM(33), SITE(90694)); Value oz_60912 = get(o0_60909, NM(298), SITE(90695)); Value L2_60913 = ({ const Value t134545[] = {Value((truthy(fine_60905) ? 4000.0 : 2400.0))}; construct(G.Heap_2209, t134545, uint32_t(1)); }); Value out7_60914 = made(SHAPE(1576), {Value(S03_60908), len_60902, ox_60910, oy_60911, oz_60912, Value(array()), Value(array()), Value(array())}); double N8_60915 = Jround((num(len_60902) / num(step3_60903))); Value P14_60916 = Value(array());
Value M6_60917 = ({ Value t134547; t134547 = ({ const Value t134548 = get(self, NM(436), SITE(90696)); if (t134548.none()) goto L134546; ({ const Value t134549[] = {Value(S03_60908), add(Value(S03_60908), len_60902)}; invoke(t134548, NM(346), SITE(90697), t134549, uint32_t(2)); }); }); L134546: t134547; }); Value list4_60918 = ({ const Value t134550 = w_60906; ({ const Value t134551[] = {Value((S03_60908 - 700.0)), add(add(Value(S03_60908), len_60902), Value(700.0))}; invoke(t134550, NM(303), SITE(90698), t134551, uint32_t(2)); }); }); Value near11_60919 = ({ const Value t134552 = list4_60918; set(out7_60914, NM(303), t134552, SITE(90699)); t134552; }); Value tun_60920 = ({ const Value t134553 = list4_60918; ({ const Value t134554[] = {Value(function(w9882, "", 1, {}, 2))}; invoke(t134553, NM(4), SITE(90700), t134554, uint32_t(1)); }); }); Value bri_60921 = ({ const Value t134555 = list4_60918; ({ const Value t134556[] = {Value(function(w9883, "", 1, {}, 2))}; invoke(t134555, NM(4), SITE(90701), t134556, uint32_t(1)); }); }); Value town2_60922 = ({ const Value t134557 = list4_60918; ({ const Value t134558[] = {Value(function(w9884, "", 1, {}, 2))}; invoke(t134557, NM(4), SITE(90702), t134558, uint32_t(1)); }); }); Value stops2_60923 = ({ const Value t134559 = list4_60918; ({ const Value t134560[] = {Value(function(w9885, "", 1, {}, 2))}; invoke(t134559, NM(4), SITE(90703), t134560, uint32_t(1)); }); });

{ double i_60947 = 0.0;
for (; (i_60947 <= N8_60915); (i_60947 = (i_60947 + 1.0))) {
{
double s2_60948 = (S03_60908 + (i_60947 * num(step3_60903))); Value p_60949 = ({ const Value t134562 = T4_60907; ({ const Value t134563[] = {Value(s2_60948), Value(object())}; invoke(t134562, NM(6), SITE(90704), t134563, uint32_t(2)); }); }); Value q2_60950 = ({ const Value t134564 = w_60906; ({ const Value t134565[] = {Value(s2_60948)}; invoke(t134564, NM(305), SITE(90705), t134565, uint32_t(1)); }); });
(void)({ const Value t134566 = P14_60916; ({ const Value t134567[] = {({ Obj* t134568 = object(13); t134568->put(NM(283), Value(s2_60948)); copyInto(t134568, ({ const Value t134569 = T4_60907; ({ const Value t134570[] = {Value(s2_60948), Value(object())}; invoke(t134569, NM(958), SITE(90706), t134570, uint32_t(2)); }); })); t134568->put(NM(0), Value((num(get(p_60949, NM(0), SITE(90707))) - num(ox_60910)))); t134568->put(NM(33), Value((num(get(p_60949, NM(33), SITE(90708))) - num(oy_60911)))); t134568->put(NM(298), Value((num(get(p_60949, NM(298), SITE(90709))) - num(oz_60912)))); t134568->put(NM(127), Value(std::cos(num(get(p_60949, NM(80), SITE(90710)))))); t134568->put(NM(304), Value(std::sin(num(get(p_60949, NM(80), SITE(90711)))))); t134568->put(NM(349), get(p_60949, NM(33), SITE(90712))); t134568->put(NM(659), q2_60950); t134568->put(NM(1482), Value((num(({ const Value t134571[] = {q2_60950}; call(G.farOf_42, undefined, t134571, uint32_t(1)); })) - 30.0))); t134568->put(NM(1601), ({ double t134576 = (30.0 - num(({ const Value t134572[] = {q2_60950}; call(G.nearOf_41, undefined, t134572, uint32_t(1)); }))); add(Value(t134576), (truthy(f9890(s2_60948, stops2_60923)) ? ({ const Value t134573 = self; ({ const Value t134574[] = {f9890(s2_60948, stops2_60923), Value(s2_60948), Value((30.0 - num(({ const Value t134575[] = {q2_60950}; call(G.nearOf_41, undefined, t134575, uint32_t(1)); }))))}; invoke(t134573, NM(1395), SITE(90713), t134574, uint32_t(3)); }); }) : Value(0.0))); })); t134568->put(NM(1484), Value((30.0 - num(({ const Value t134577[] = {q2_60950}; call(G.nearOf_41, undefined, t134577, uint32_t(1)); }))))); t134568->put(NM(2654), f9886(s2_60948, tun_60920)); Value{t134568}; })}; invoke(t134566, NM(5), SITE(90714), t134567, uint32_t(1)); }); });
}
} }
Value at11_60927 = Value(function(w9892, "at11", 3, {oy_60911}, 2));
Value lines2_60928 = ({ const Value t134582 = ({ Value t134579; t134579 = ({ const Value t134580 = get(self, NM(1046), SITE(90715)); if (t134580.none()) goto L134578; ({ const Value t134581[] = {Value(S03_60908), add(Value(S03_60908), len_60902)}; invoke(t134580, NM(346), SITE(90716), t134581, uint32_t(2)); }); }); L134578: t134579; }); truthy(t134582) ? t134582 : Value(array()); }); Value seen2_60929 = (truthy(M6_60917) ? Value(array()) : ({ const Value t134587 = ({ const Value t134585 = ({ const Value t134583 = list4_60918; ({ const Value t134584[] = {Value(function(w9893, "", 1, {}, 2))}; invoke(t134583, NM(4), SITE(90717), t134584, uint32_t(1)); }); }); ({ const Value t134586[] = {Value(function(w9894, "", 1, {self}, 2))}; invoke(t134585, NM(41), SITE(90718), t134586, uint32_t(1)); }); }); ({ const Value t134588[] = {Value(function(w9895, "", 1, {}, 2))}; invoke(t134587, NM(4), SITE(90719), t134588, uint32_t(1)); }); }));
for (Walk t134589(listed({Value((-1.0)), Value(1.0)})); t134589.next();) { Value side7_60961 = t134589.now();
{
Value col_60962 = ({ const Value t134590 = P14_60916; ({ const Value t134591[] = {Value(function(w9897, "", 1, {D9_60904, side7_60961, M6_60917, w_60906, lines2_60928, at11_60927, seen2_60929, oy_60911, self}, 2))}; invoke(t134590, NM(41), SITE(90720), t134591, uint32_t(1)); }); });
(void)({ const Value t134592 = P14_60916; ({ const Value t134593[] = {Value(function(w9898, "", 2, {col_60962, side7_60961, at11_60927, oy_60911, self}, 2))}; invoke(t134592, NM(12), SITE(90721), t134593, uint32_t(1)); }); });
{ Box* i_60985 = box(Value(0.0));
for (bool t134594 = false;; t134594 = true) { if (t134594) { i_60985 = box(i_60985->v); (i_60985->v = Value((num(i_60985->v) + 1.0)));
 } if (!less(i_60985->v, Value(N8_60915), 0)) break;
{ double j_60986 = 0.0;
for (; ({ double t134596 = j_60986; less(Value(t134596), add(lengthOf(D9_60904, SITE(90722)), Value(2.0)), 0); }); (j_60986 = (j_60986 + 1.0))) {
{
Value a2_60987 = ({ Value t134597 = element(col_60962, i_60985->v); element(t134597, j_60986); }); Value b_60988 = ({ Value t134598 = element(col_60962, add(i_60985->v, Value(1.0))); element(t134598, j_60986); });
Value c2_60989 = ({ Value t134599 = element(col_60962, add(i_60985->v, Value(1.0))); element(t134599, (j_60986 + 1.0)); }); Value d_60990 = ({ Value t134600 = element(col_60962, i_60985->v); element(t134600, (j_60986 + 1.0)); });
if (({ double t134604 = ({ Value t134601 = get(a2_60987, NM(103), SITE(90723)); Value t134602 = get(b_60988, NM(103), SITE(90724)); Value t134603 = get(c2_60989, NM(103), SITE(90725)); Jmax(Jmax(Jmax(num(t134601), num(t134602)), num(t134603)), num(get(d_60990, NM(103), SITE(90726)))); }); (t134604 < (num(get(element(P14_60916, i_60985->v), NM(349), SITE(90727))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t134607 = ({ const Value t134605 = get(element(P14_60916, i_60985->v), NM(2654), SITE(90728)); !truthy(t134605) ? t134605 : Value(!truthy(get(element(P14_60916, add(i_60985->v, Value(1.0))), NM(2654), SITE(90729)))); }); truthy(t134607) ? t134607 : ({ const bool t134606 = !truthy(get(element(P14_60916, i_60985->v), NM(2654), SITE(90730))); !t134606 ? Value(t134606) : get(element(P14_60916, add(i_60985->v, Value(1.0))), NM(2654), SITE(90731)); }); }))) {
{
if (truthy(M6_60917)) {
{
double w0_61000 = (less(side7_60961, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_60989, NM(285), SITE(90732)), Value(w0_61000), 2)) {
continue;
}
if (less(get(a2_60987, NM(285), SITE(90733)), Value(w0_61000), 0)) {
{
double u_61001 = ({ double t134609 = (w0_61000 - num(get(a2_60987, NM(285), SITE(90734)))); (t134609 / ({ Value t134608 = get(c2_60989, NM(285), SITE(90735)); (num(t134608) - num(get(a2_60987, NM(285), SITE(90736)))); })); });
(void)(a2_60987 = ({ Value t134610 = a2_60987; f9899(t134610, d_60990, element(P14_60916, i_60985->v), u_61001, w0_61000, at11_60927, side7_60961, oy_60911); }));
(void)(b_60988 = ({ Value t134611 = b_60988; f9899(t134611, c2_60989, element(P14_60916, add(i_60985->v, Value(1.0))), u_61001, w0_61000, at11_60927, side7_60961, oy_60911); }));
Value low9_61003 = (truthy(get(element(P14_60916, i_60985->v), NM(2654), SITE(90737))) ? b_60988 : a2_60987); Value up6_61004 = (truthy(get(element(P14_60916, i_60985->v), NM(2654), SITE(90738))) ? a2_60987 : b_60988); Value lp_61005 = (truthy(get(element(P14_60916, i_60985->v), NM(2654), SITE(90739))) ? element(P14_60916, add(i_60985->v, Value(1.0))) : element(P14_60916, i_60985->v)); double o_61006 = (num(side7_60961) * num(add((less(side7_60961, Value(0.0), 0) ? get(lp_61005, NM(1482), SITE(90740)) : get(lp_61005, NM(1601), SITE(90741))), Value(w0_61000)))); Value C22_61009 = listed({Value(126.0), Value(122.0), Value(114.0)});
(void)({ const Value t134612 = L2_60913; ({ const Value t134613[] = {f9901(low9_61003, up6_61004, P14_60916, i_60985, lp_61005, at11_60927, o_61006, oy_60911), f9901(up6_61004, up6_61004, P14_60916, i_60985, lp_61005, at11_60927, o_61006, oy_60911), f9900(up6_61004), f9900(low9_61003), C22_61009, Value(3.0)}; invoke(t134612, NM(1481), SITE(90742), t134613, uint32_t(6)); }); });
}
}
}
} else {
if ((j_60986 < 1.0)) {
{
continue;
}
}
}
}
}
double zm_60991 = (num(({ Value t134614 = get(a2_60987, NM(298), SITE(90743)); add(t134614, get(d_60990, NM(298), SITE(90744))); })) / 2.0); Value sm_60992 = ({ Value t134615 = get(element(P14_60916, i_60985->v), NM(283), SITE(90745)); add(t134615, Value((num(step3_60903) / 2.0))); }); Value C3_60993 = ({ const Value t134616 = self; ({ const Value t134617[] = {sm_60992, Value(zm_60991), get(a2_60987, NM(103), SITE(90746)), side7_60961}; invoke(t134616, NM(1485), SITE(90747), t134617, uint32_t(4)); }); }); Value isTown2_60994 = ({ const Value t134620 = fine_60905; !truthy(t134620) ? t134620 : ({ const Value t134618 = town2_60922; ({ const Value t134619[] = {Value(function(w9902, "", 1, {sm_60992}, 2))}; invoke(t134618, NM(469), SITE(90748), t134619, uint32_t(1)); }); }); });
Value q2_60995 = get(C3_60993, NM(127), SITE(90749)); double kind3_60996 = 0.0;
double wetN_60997 = ({ double t134623 = ({ double t134622 = ({ bool t134621 = !equal(get(a2_60987, NM(603), SITE(90750)), null); (double(t134621) + double(!equal(get(b_60988, NM(603), SITE(90751)), null))); }); (t134622 + double(!equal(get(c2_60989, NM(603), SITE(90752)), null))); }); (t134623 + double(!equal(get(d_60990, NM(603), SITE(90753)), null))); });
if ((wetN_60997 > 2.0)) {
{
(void)(q2_60995 = ({ const Value t134624 = self; ({ const Value t134625[] = {sm_60992}; invoke(t134624, NM(2863), SITE(90754), t134625, uint32_t(1)); }); }));
(void)(kind3_60996 = 1.0);
}
} else {
{
double slope2_61018 = ({ double t134628 = std::fabs(({ Value t134626 = get(d_60990, NM(103), SITE(90755)); (num(t134626) - num(get(a2_60987, NM(103), SITE(90756)))); })); (t134628 / Jmax(0.5, ({ Value t134627 = get(d_60990, NM(285), SITE(90757)); (num(t134627) - num(get(a2_60987, NM(285), SITE(90758)))); }))); }); double run9_61019 = (std::fabs(({ Value t134629 = get(b_60988, NM(103), SITE(90759)); (num(t134629) - num(get(a2_60987, NM(103), SITE(90760)))); })) / num(step3_60903)); double wo2_61020 = (num(({ Value t134632 = ({ Value t134631 = ({ Value t134630 = get(a2_60987, NM(1039), SITE(90761)); add(t134630, get(b_60988, NM(1039), SITE(90762))); }); add(t134631, get(c2_60989, NM(1039), SITE(90763))); }); add(t134632, get(d_60990, NM(1039), SITE(90764))); })) / 4.0); double r_61021 = ({ double t134641 = (num(({ const Value t134633[] = {Value(((Jmax(slope2_61018, run9_61019) - 0.55) / 0.7))}; call(G.clamp_24, undefined, t134633, uint32_t(1)); })) * (1.0 - (0.85 * wo2_61020))); (t134641 * num((truthy(({ const Value t134640 = get(get(C3_60993, NM(96), SITE(90766)), NM(1652), SITE(90767)); truthy(t134640) ? t134640 : M6_60917; })) ? Value(1.0) : ({ const Value t134634[] = {Value(0.22), Value(1.0), ({ const Value t134635[] = {({ Value t134639 = ({ const Value t134636[] = {get(w_60906, NM(296), SITE(90765)), Value(58.0), Value(({ double t134637 = (num(sm_60992) / 34.0); (t134637 + (j_60986 * 7.3)); })), Value((j_60986 * 0.9))}; call(G.noise_29, undefined, t134636, uint32_t(4)); }); add(t134639, Value((0.22 * num(({ const Value t134638[] = {Value((slope2_61018 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp_24, undefined, t134638, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_27, undefined, t134635, uint32_t(3)); })}; call(G.mix_25, undefined, t134634, uint32_t(3)); })))); });
(void)(q2_60995 = ({ const Value t134642[] = {q2_60995, ({ const Value t134643 = get(C3_60993, NM(452), SITE(90768)); truthy(t134643) ? t134643 : G.ROCK2_2204; }), Value(r_61021)}; call(G.mixc6_2198, undefined, t134642, uint32_t(3)); }));
if (truthy(({ const Value t134646 = ({ const Value t134644 = get(w_60906, NM(288), SITE(90769)); !truthy(t134644) ? t134644 : Value(less(get(a2_60987, NM(285), SITE(90770)), Value(17.0), 0)); }); !truthy(t134646) ? t134646 : ({ const Value t134645[] = {w_60906, sm_60992}; call(G.near7_2172, undefined, t134645, uint32_t(2)); }); }))) {
(void)(q2_60995 = ({ const Value t134647 = self; ({ const Value t134648[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(0.8)}; invoke(t134647, NM(405), SITE(90771), t134648, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t134649 = isTown2_60994; !truthy(t134649) ? t134649 : Value((zm_60991 < 62.0)); }))) {
{
(void)(q2_60995 = ({ const Value t134650 = self; ({ const Value t134651[] = {({ const Value t134652 = get(get(C3_60993, NM(96), SITE(90772)), NM(1395), SITE(90773)); !t134652.none() ? t134652 : get(get(w_60906, NM(287), SITE(90774)), NM(1395), SITE(90775)); })}; invoke(t134650, NM(916), SITE(90776), t134651, uint32_t(1)); }); }));
if (!truthy(({ const Value t134653 = global(NM(319), SITE(90777)); ({ const Value t134654[] = {q2_60995}; invoke(t134653, NM(1661), SITE(90778), t134654, uint32_t(1)); }); }))) {
(void)(q2_60995 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_61023 = (({ Value t134659 = ({ const Value t134655 = global(NM(39), SITE(90779)); ({ Arr* t134656 = array(1); spread(t134656, q2_60995); const Value t134656r = invoke(t134655, NM(412), SITE(90780), t134656->a, uint32_t(t134656->n)); keep(t134656); t134656r; }); }); (num(t134659) - num(({ const Value t134657 = global(NM(39), SITE(90781)); ({ Arr* t134658 = array(1); spread(t134658, q2_60995); const Value t134658r = invoke(t134657, NM(411), SITE(90782), t134658->a, uint32_t(t134658->n)); keep(t134658); t134658r; }); }))); }) < 34.0);
if ((pave2_61023 && less(get(a2_60987, NM(285), SITE(90783)), Value(9.0), 0))) {
{
(void)(kind3_60996 = 5.0);
(void)(q2_60995 = ((j_60986 == 0.0) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t134660 = q2_60995; ({ const Value t134661[] = {Value(function(w9903, "", 1, {}, 2))}; invoke(t134660, NM(41), SITE(90784), t134661, uint32_t(1)); }); })));
}
}
(void)(q2_60995 = ({ const Value t134662 = self; ({ const Value t134663[] = {q2_60995, Value(0.6)}; invoke(t134662, NM(405), SITE(90785), t134663, uint32_t(2)); }); }));
}
} else {
{
if ((j_60986 == 0.0)) {
(void)(q2_60995 = ({ const Value t134664[] = {q2_60995, ({ const Value t134665 = get(C3_60993, NM(452), SITE(90786)); truthy(t134665) ? t134665 : G.ROCK2_2204; }), Value(0.45)}; call(G.mixc6_2198, undefined, t134664, uint32_t(3)); }));
}
(void)(q2_60995 = ({ const Value t134666 = self; ({ const Value t134667[] = {q2_60995}; invoke(t134666, NM(405), SITE(90787), t134667, uint32_t(1)); }); }));
if ((wo2_61020 > 0.02)) {
{
double k2_61025 = (0.9 + (0.2 * num(({ const Value t134668[] = {get(w_60906, NM(296), SITE(90788)), Value(79.0), Value(double(i32(num(sm_60992)) | i32(0.0))), Value(double(i32(zm_60991) | i32(0.0)))}; call(G.hash_28, undefined, t134668, uint32_t(4)); }))));
(void)(q2_60995 = ({ const Value t134669[] = {q2_60995, ({ const Value t134670 = self; ({ const Value t134671[] = {({ const Value t134674 = ({ const Value t134672 = self; ({ const Value t134673[] = {sm_60992}; invoke(t134672, NM(1390), SITE(90789), t134673, uint32_t(1)); }); }); ({ const Value t134675[] = {Value(function(w9904, "", 1, {Value(k2_61025)}, 2))}; invoke(t134674, NM(41), SITE(90790), t134675, uint32_t(1)); }); }), Value(0.5)}; invoke(t134670, NM(405), SITE(90791), t134671, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_61020 * 1.3)))}; call(G.mixc6_2198, undefined, t134669, uint32_t(3)); }));
if ((wo2_61020 > 0.4)) {
(void)(kind3_60996 = 4.0);
}
}
}
}
}
}
Value sh2_61022 = ({ const Value t134676[] = {Value(({ double t134681 = (1.0 + (({ double t134679 = (num(side7_60961) * ({ Value t134677 = get(d_60990, NM(103), SITE(90792)); (num(t134677) - num(get(a2_60987, NM(103), SITE(90793)))); })); (t134679 / Jmax(1.0, ({ Value t134678 = get(d_60990, NM(285), SITE(90794)); (num(t134678) - num(get(a2_60987, NM(285), SITE(90795)))); }))); }) * 0.35)); (t134681 + ((({ Value t134680 = get(a2_60987, NM(103), SITE(90796)); (num(t134680) - num(get(b_60988, NM(103), SITE(90797)))); }) / num(step3_60903)) * 0.5)); })), Value(0.74), Value(1.2)}; call(G.clamp_24, undefined, t134676, uint32_t(3)); });
(void)(q2_60995 = listed({Value((num(element(q2_60995, 0.0)) * num(sh2_61022))), Value((num(element(q2_60995, 1.0)) * num(sh2_61022))), Value((num(element(q2_60995, 2.0)) * num(sh2_61022)))}));
if (truthy(({ const Value t134683 = ({ const Value t134682 = get(get(C3_60993, NM(96), SITE(90798)), NM(1652), SITE(90799)); !truthy(t134682) ? t134682 : Value((r_61021 > 0.3)); }); !truthy(t134683) ? t134683 : Value(less(get(a2_60987, NM(285), SITE(90800)), Value(20.0), 1)); }))) {
(void)(kind3_60996 = 6.0);
}
}
}
double s0_60998 = Jmod(S03_60908, 4000.0); Value W6_60999 = ((kind3_60996 == 6.0) ? Value(function(w9905, "", 1, {Value(s0_60998), Value(S03_60908)}, 2)) : Value(function(w9906, "", 1, {Value(s0_60998), Value(S03_60908), side7_60961}, 2)));
if (less(side7_60961, Value(0.0), 0)) {
(void)({ const Value t134684 = L2_60913; ({ const Value t134685[] = {get(d_60990, NM(702), SITE(90801)), get(a2_60987, NM(702), SITE(90802)), get(b_60988, NM(702), SITE(90803)), get(c2_60989, NM(702), SITE(90804)), q2_60995, Value(kind3_60996), ({ const Value t134686[] = {d_60990}; call(W6_60999, undefined, t134686, uint32_t(1)); }), ({ const Value t134687[] = {a2_60987}; call(W6_60999, undefined, t134687, uint32_t(1)); }), ({ const Value t134688[] = {b_60988}; call(W6_60999, undefined, t134688, uint32_t(1)); }), ({ const Value t134689[] = {c2_60989}; call(W6_60999, undefined, t134689, uint32_t(1)); })}; invoke(t134684, NM(1481), SITE(90805), t134685, uint32_t(10)); }); });
} else {
(void)({ const Value t134690 = L2_60913; ({ const Value t134691[] = {get(a2_60987, NM(702), SITE(90806)), get(d_60990, NM(702), SITE(90807)), get(c2_60989, NM(702), SITE(90808)), get(b_60988, NM(702), SITE(90809)), q2_60995, Value(kind3_60996), ({ const Value t134692[] = {a2_60987}; call(W6_60999, undefined, t134692, uint32_t(1)); }), ({ const Value t134693[] = {d_60990}; call(W6_60999, undefined, t134693, uint32_t(1)); }), ({ const Value t134694[] = {c2_60989}; call(W6_60999, undefined, t134694, uint32_t(1)); }), ({ const Value t134695[] = {b_60988}; call(W6_60999, undefined, t134695, uint32_t(1)); })}; invoke(t134690, NM(1481), SITE(90810), t134691, uint32_t(10)); }); });
}
}
} }
} }
}
}
if (truthy(({ Value t134697; t134697 = ({ const Value t134698 = M6_60917; if (t134698.none()) goto L134696; get(t134698, NM(89), SITE(90811)); }); L134696: t134697; }))) {
{ double i_61029 = 0.0;
for (; (i_61029 < N8_60915); (i_61029 = (i_61029 + 1.0))) {
{
Value a2_61030 = element(P14_60916, i_61029); Value b_61031 = element(P14_60916, (i_61029 + 1.0));
if (truthy(({ const Value t134700 = get(a2_61030, NM(2654), SITE(90812)); !truthy(t134700) ? t134700 : get(b_61031, NM(2654), SITE(90813)); }))) {
{
Value C3_61032 = ({ const Value t134701 = self; ({ const Value t134702[] = {({ Value t134703 = get(a2_61030, NM(283), SITE(90814)); add(t134703, Value((num(step3_60903) / 2.0))); }), Value(55.0), get(a2_61030, NM(744), SITE(90815)), Value((-1.0))}; invoke(t134701, NM(1485), SITE(90816), t134702, uint32_t(4)); }); }); double up6_61033 = (std::fabs(({ Value t134704 = get(b_61031, NM(744), SITE(90817)); (num(t134704) - num(get(a2_61030, NM(744), SITE(90818)))); })) / num(step3_60903)); Value sh2_61034 = ({ const Value t134705[] = {Value((1.0 + ((({ Value t134706 = get(a2_61030, NM(744), SITE(90819)); (num(t134706) - num(get(b_61031, NM(744), SITE(90820)))); }) / num(step3_60903)) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp_24, undefined, t134705, uint32_t(3)); });
(void)({ const Value t134707 = L2_60913; ({ const Value t134708[] = {({ double t134709 = (-num(get(a2_61030, NM(1482), SITE(90821)))); f9892(a2_61030, Value(t134709), get(a2_61030, NM(744), SITE(90822)), oy_60911); }), ({ Value t134710 = get(a2_61030, NM(1601), SITE(90823)); f9892(a2_61030, t134710, get(a2_61030, NM(2864), SITE(90824)), oy_60911); }), ({ Value t134711 = get(b_61031, NM(1601), SITE(90825)); f9892(b_61031, t134711, get(b_61031, NM(2864), SITE(90826)), oy_60911); }), ({ double t134712 = (-num(get(b_61031, NM(1482), SITE(90827)))); f9892(b_61031, Value(t134712), get(b_61031, NM(744), SITE(90828)), oy_60911); }), ({ const Value t134716 = ({ const Value t134713[] = {get(C3_61032, NM(127), SITE(90829)), ({ const Value t134714 = get(C3_61032, NM(452), SITE(90830)); truthy(t134714) ? t134714 : G.ROCK2_2204; }), Value(Jmax(0.45, num(({ const Value t134715[] = {Value(((up6_61033 - 0.55) / 0.7))}; call(G.clamp_24, undefined, t134715, uint32_t(1)); }))))}; call(G.mixc6_2198, undefined, t134713, uint32_t(3)); }); ({ const Value t134717[] = {Value(function(w9908, "", 1, {sh2_61034}, 2))}; invoke(t134716, NM(41), SITE(90831), t134717, uint32_t(1)); }); }), Value(0.0), f9907(a2_61030, a2_61030, b_61031, step3_60903), ({ const Value t134718 = f9907(a2_61030, a2_61030, b_61031, step3_60903); ({ const Value t134719[] = {Value(function(w9909, "", 2, {}, 2))}; invoke(t134718, NM(41), SITE(90832), t134719, uint32_t(1)); }); }), ({ const Value t134720 = f9907(b_61031, a2_61030, b_61031, step3_60903); ({ const Value t134721[] = {Value(function(w9910, "", 2, {}, 2))}; invoke(t134720, NM(41), SITE(90833), t134721, uint32_t(1)); }); }), f9907(b_61031, a2_61030, b_61031, step3_60903)}; invoke(t134707, NM(1481), SITE(90834), t134708, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M6_60917)) {
(void)({ const Value t134722 = get(self, NM(436), SITE(90835)); ({ const Value t134723[] = {self, L2_60913, out7_60914, M6_60917, len_60902, step3_60903, fine_60905}; invoke(t134722, NM(564), SITE(90836), t134723, uint32_t(7)); }); });
}
if (truthy(lengthOf(lines2_60928, SITE(90837)))) {
(void)({ const Value t134724 = get(self, NM(1046), SITE(90838)); ({ const Value t134725[] = {L2_60913, P14_60916, at11_60927, step3_60903, fine_60905, out7_60914}; invoke(t134724, NM(564), SITE(90839), t134725, uint32_t(6)); }); });
}
if ((!truthy(get(w_60906, NM(288), SITE(90840))) && equal(get(get(w_60906, NM(287), SITE(90841)), NM(1), SITE(90842)), TX(19)))) {
(void)f2254(self, L2_60913, out7_60914, step3_60903, fine_60905);
}
if (truthy(fine_60905)) {
{
(void)({ const Value t134726 = self; ({ const Value t134727[] = {L2_60913, P14_60916, at11_60927, out7_60914, made(SHAPE(1577), {tun_60920, bri_60921, town2_60922, stops2_60923, step3_60903, Value(N8_60915), M6_60917})}; invoke(t134726, NM(2865), SITE(90843), t134727, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t134729; t134729 = ({ const Value t134730 = M6_60917; if (t134730.none()) goto L134728; get(t134730, NM(89), SITE(90844)); }); L134728: t134729; }))) {
{
{ double i_61042 = 0.0;
for (; (i_61042 < N8_60915); (i_61042 = (i_61042 + 1.0))) {
if (truthy(get(w_60906, NM(288), SITE(90845)))) {
{
Value a2_61043 = element(P14_60916, i_61042); Value b_61044 = element(P14_60916, (i_61042 + 1.0)); double r_61045 = ({ Value t134733 = ({ Value t134732 = get(a2_61043, NM(283), SITE(90846)); add(t134732, Value((num(step3_60903) / 2.0))); }); (num(t134733) - num(get(get(w_60906, NM(288), SITE(90847)), NM(283), SITE(90848)))); });
if (((r_61045 < (-62.0)) || less(Value(r_61045), get(get(w_60906, NM(288), SITE(90849)), NM(85), SITE(90850)), 1))) {
(void)({ const Value t134734 = L2_60913; ({ const Value t134735[] = {({ double t134736 = (-num(get(a2_61043, NM(1482), SITE(90851)))); f9892(a2_61043, Value(t134736), Value((num(get(a2_61043, NM(349), SITE(90852))) - 0.02)), oy_60911); }), ({ Value t134737 = get(a2_61043, NM(1601), SITE(90853)); f9892(a2_61043, t134737, Value((num(get(a2_61043, NM(349), SITE(90854))) - 0.02)), oy_60911); }), ({ Value t134738 = get(b_61044, NM(1601), SITE(90855)); f9892(b_61044, t134738, Value((num(get(b_61044, NM(349), SITE(90856))) - 0.02)), oy_60911); }), ({ double t134739 = (-num(get(b_61044, NM(1482), SITE(90857)))); f9892(b_61044, Value(t134739), Value((num(get(b_61044, NM(349), SITE(90858))) - 0.02)), oy_60911); }), ({ const Value t134740 = self; ({ const Value t134741[] = {({ const Value t134742 = self; ({ const Value t134743[] = {get(({ Value t134746 = get(get(self, NM(287), SITE(90859)), NM(487), SITE(90860)); element(t134746, element(({ const Value t134744 = w_60906; ({ const Value t134745[] = {get(a2_61043, NM(283), SITE(90861))}; invoke(t134744, NM(515), SITE(90862), t134745, uint32_t(1)); }); }), 0.0)); }), NM(479), SITE(90863))}; invoke(t134742, NM(916), SITE(90864), t134743, uint32_t(1)); }); })}; invoke(t134740, NM(405), SITE(90865), t134741, uint32_t(1)); }); }), Value(0.0)}; invoke(t134734, NM(1481), SITE(90866), t134735, uint32_t(6)); }); });
}
}
} else {
if (truthy(get(element(P14_60916, i_61042), NM(2654), SITE(90867)))) {
(void)({ const Value t134747 = L2_60913; ({ const Value t134748[] = {({ Value t134749 = element(P14_60916, i_61042); double t134750 = (-num(get(element(P14_60916, i_61042), NM(1482), SITE(90868)))); f9892(t134749, Value(t134750), add(get(element(P14_60916, i_61042), NM(349), SITE(90869)), Value(9.5)), oy_60911); }), ({ Value t134751 = element(P14_60916, i_61042); Value t134752 = get(element(P14_60916, i_61042), NM(1601), SITE(90870)); f9892(t134751, t134752, add(get(element(P14_60916, i_61042), NM(349), SITE(90871)), Value(9.5)), oy_60911); }), ({ Value t134753 = element(P14_60916, (i_61042 + 1.0)); Value t134754 = get(element(P14_60916, (i_61042 + 1.0)), NM(1601), SITE(90872)); f9892(t134753, t134754, add(get(element(P14_60916, (i_61042 + 1.0)), NM(349), SITE(90873)), Value(9.5)), oy_60911); }), ({ Value t134755 = element(P14_60916, (i_61042 + 1.0)); double t134756 = (-num(get(element(P14_60916, (i_61042 + 1.0)), NM(1482), SITE(90874)))); f9892(t134755, Value(t134756), add(get(element(P14_60916, (i_61042 + 1.0)), NM(349), SITE(90875)), Value(9.5)), oy_60911); }), G.ROCK2_2204, Value(0.0)}; invoke(t134747, NM(1481), SITE(90876), t134748, uint32_t(6)); }); });
}
}
} }
}
}
}
if (truthy(get(out7_60914, NM(2856), SITE(90877)))) {
(void)({ const Value t134760 = ({ const Value t134757 = get(self, NM(75), SITE(90878)); ({ const Value t134758[] = {TX(1367), ({ const Value t134759[] = {get(out7_60914, NM(2856), SITE(90879))}; construct(global(NM(624), SITE(90880)), t134759, uint32_t(1)); })}; invoke(t134757, NM(1605), SITE(90881), t134758, uint32_t(2)); }); }); set(out7_60914, NM(2856), t134760, SITE(90882)); t134760; });
}
(void)({ const Value t134764 = ({ const Value t134761 = get(self, NM(75), SITE(90883)); ({ const Value t134762[] = {TX(1978), ({ const Value t134763 = L2_60913; invoke(t134763, NM(724), SITE(90884), nullptr, uint32_t(0)); })}; invoke(t134761, NM(1605), SITE(90885), t134762, uint32_t(2)); }); }); set(out7_60914, NM(287), t134764, SITE(90886)); t134764; });
Value off3_60931 = ({ const Value t134765 = near11_60919; ({ const Value t134766[] = {Value(function(w9911, "", 1, {}, 2))}; invoke(t134765, NM(4), SITE(90887), t134766, uint32_t(1)); }); });
Value V3_60933 = Value(array()); Value lights3_60934 = ({ const Value t134767 = near11_60919; ({ const Value t134768[] = {Value(function(w9914, "", 1, {}, 2))}; invoke(t134767, NM(4), SITE(90888), t134768, uint32_t(1)); }); }); Value X_60936 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_61053 = box(Value(0.0));
for (bool t134769 = false;; t134769 = true) { if (t134769) { i_61053 = box(i_61053->v); (i_61053->v = Value((num(i_61053->v) + 1.0)));
 } if (!less(i_61053->v, Value(N8_60915), 0)) break;
{ double j_61054 = 0.0;
for (; (j_61054 < 4.0); (j_61054 = (j_61054 + 1.0))) {
{
Value race_61055 = get(w_60906, NM(288), SITE(90889)); Value rm_61056 = ({ const Value t134773 = race_61055; !truthy(t134773) ? t134773 : Value(({ Value t134772 = ({ Value t134771 = get(element(P14_60916, i_61053->v), NM(283), SITE(90890)); add(t134771, Value((num(step3_60903) / 2.0))); }); (num(t134772) - num(get(race_61055, NM(283), SITE(90891)))); })); });
if (truthy(({ const Value t134774 = race_61055; !truthy(t134774) ? t134774 : Value((less(rm_61056, Value((-62.0)), 0) || less(rm_61056, get(race_61055, NM(85), SITE(90892)), 1))); }))) {
{
continue;
}
}
double lap2_61057 = (std::floor((num(get(element(P14_60916, i_61053->v), NM(283), SITE(90893))) / 11960.0)) * 11960.0); Value C3_61058 = (truthy(j_61054) ? get(self, NM(2866), SITE(90894)) : ({ const Value t134776 = ({ const Value t134775[] = {w_60906, get(element(P14_60916, i_61053->v), NM(283), SITE(90895)), get(element(P14_60916, add(i_61053->v, Value(1.0))), NM(283), SITE(90896))}; call(G.coat2_1525, undefined, t134775, uint32_t(3)); }); set(self, NM(2866), t134776, SITE(90897)); t134776; }));
Value a2_61060 = element(P14_60916, i_61053->v); Value b_61061 = element(P14_60916, add(i_61053->v, Value(1.0)));
(void)f9916(a2_61060, element(X_60936, j_61054), lights3_60934, V3_60933, at11_60927, race_61055, lap2_61057, off3_60931, w_60906, P14_60916, i_61053, step3_60903, M6_60917, C3_61058, oy_60911);
(void)f9916(a2_61060, element(X_60936, (j_61054 + 1.0)), lights3_60934, V3_60933, at11_60927, race_61055, lap2_61057, off3_60931, w_60906, P14_60916, i_61053, step3_60903, M6_60917, C3_61058, oy_60911);
(void)f9916(b_61061, element(X_60936, (j_61054 + 1.0)), lights3_60934, V3_60933, at11_60927, race_61055, lap2_61057, off3_60931, w_60906, P14_60916, i_61053, step3_60903, M6_60917, C3_61058, oy_60911);
(void)f9916(a2_61060, element(X_60936, j_61054), lights3_60934, V3_60933, at11_60927, race_61055, lap2_61057, off3_60931, w_60906, P14_60916, i_61053, step3_60903, M6_60917, C3_61058, oy_60911);
(void)f9916(b_61061, element(X_60936, (j_61054 + 1.0)), lights3_60934, V3_60933, at11_60927, race_61055, lap2_61057, off3_60931, w_60906, P14_60916, i_61053, step3_60903, M6_60917, C3_61058, oy_60911);
(void)f9916(b_61061, element(X_60936, j_61054), lights3_60934, V3_60933, at11_60927, race_61055, lap2_61057, off3_60931, w_60906, P14_60916, i_61053, step3_60903, M6_60917, C3_61058, oy_60911);
}
} }
} }
(void)({ const Value t134780 = (truthy(lengthOf(V3_60933, SITE(90901))) ? ({ const Value t134777 = get(self, NM(75), SITE(90898)); ({ const Value t134778[] = {TX(2607), ({ const Value t134779[] = {V3_60933}; construct(global(NM(624), SITE(90899)), t134779, uint32_t(1)); })}; invoke(t134777, NM(1605), SITE(90900), t134778, uint32_t(2)); }); }) : null); set(out7_60914, NM(527), t134780, SITE(90902)); t134780; });
if (truthy(fine_60905)) {
{
Value m3_61069 = f2269(w_60906, P14_60916, at11_60927, S03_60908, add(Value(S03_60908), len_60902));
if (truthy(m3_61069)) {
(void)({ const Value t134783 = ({ const Value t134781 = get(self, NM(75), SITE(90903)); ({ const Value t134782[] = {TX(6691), m3_61069}; invoke(t134781, NM(1605), SITE(90904), t134782, uint32_t(2)); }); }); set(out7_60914, NM(2255), t134783, SITE(90905)); t134783; });
}
}
}
if (truthy(fine_60905)) {
{
(void)({ const Value t134784 = self; ({ const Value t134785[] = {out7_60914, P14_60916, made(SHAPE(1578), {tun_60920, bri_60921, town2_60922, stops2_60923})}; invoke(t134784, NM(1334), SITE(90906), t134785, uint32_t(3)); }); });
}
}
return out7_60914;
}
// at11 70848
Value f9892(Value p_60951, Value o_60952, Value h4_60953, Value oy_60911) { Globals& G = *now_; 
(void)(o_60952 = ({ const Value t134794[] = {p_60951, o_60952}; call(G.bow2_1486, undefined, t134794, uint32_t(2)); }));
return listed({({ Value t134796 = get(p_60951, NM(0), SITE(90923)); add(t134796, Value(({ Value t134795 = get(p_60951, NM(127), SITE(90924)); (num(t134795) * num(o_60952)); }))); }), Value((num(h4_60953) - num(oy_60911))), ({ Value t134798 = get(p_60951, NM(298), SITE(90925)); add(t134798, Value(({ Value t134797 = get(p_60951, NM(304), SITE(90926)); (num(t134797) * num(o_60952)); }))); })});
}
Value w9892(const Call& c) { (void)c; const Value oy_60911 = c.fn->held_()[0]; return Value(f9892(c[0], c[1], c[2], oy_60911)); }
// function 70960
Value w9908(const Call& c) { (void)c;   const Value sh2_61034 = c.fn->held_()[0];  Value v_61037 = c[0]; 
return Value((num(v_61037) * num(sh2_61034)));
}
// m3 71054
Value f9935(Value q2_61149, Value e_61147) { Globals& G = *now_; 
return add(add(Value((((-({ double t135226 = ({ double t135225 = G.LANE_31; (t135225 * num(get(get(q2_61149, NM(659), SITE(91283)), NM(304), SITE(91284)))); }); (t135226 + (num(get(get(q2_61149, NM(659), SITE(91285)), NM(1136), SITE(91286))) / 2.0)); })) + 1.85) - 0.0)), e_61147), Value(0.0));
}
// P14 72298
Value f10109(Value X_62301, Value o_62302, Value u_62303, Value v_62304, Value c2_62305, Value a2_62306, Value T4_62295, Box* n3_62298, Value eye3_62296, Value F6_62297, Value w_62294, Value dark4_62290) { 
Value e_62307 = ({ const Value t137367 = T4_62295; ({ const Value t137368[] = {X_62301, Value(object())}; invoke(t137367, NM(6), SITE(93322), t137368, uint32_t(2)); }); }); double i_62308 = (num(n3_62298->v) * 9.0);
(void)({ const double t137371 = ({ Value t137370 = ({ Value t137369 = get(e_62307, NM(0), SITE(93323)); add(t137369, Value((std::cos(num(get(e_62307, NM(80), SITE(93324)))) * num(o_62302)))); }); (num(t137370) - num(element(eye3_62296, 0.0))); }); put(F6_62297, Value(i_62308), Value(t137371)); t137371; });
(void)({ const double t137375 = ({ Value t137374 = add(({ const Value t137372 = w_62294; ({ const Value t137373[] = {X_62301}; invoke(t137372, NM(481), SITE(93325), t137373, uint32_t(1)); }); }), Value(0.2)); (num(t137374) - num(element(eye3_62296, 1.0))); }); put(F6_62297, Value((i_62308 + 1.0)), Value(t137375)); t137375; });
(void)({ const double t137378 = ({ Value t137377 = ({ Value t137376 = get(e_62307, NM(298), SITE(93326)); add(t137376, Value((std::sin(num(get(e_62307, NM(80), SITE(93327)))) * num(o_62302)))); }); (num(t137377) - num(element(eye3_62296, 2.0))); }); put(F6_62297, Value((i_62308 + 2.0)), Value(t137378)); t137378; });
(void)({ const Value t137379 = u_62303; put(F6_62297, Value((i_62308 + 3.0)), t137379); t137379; });
(void)({ const Value t137380 = v_62304; put(F6_62297, Value((i_62308 + 4.0)), t137380); t137380; });
{ double k_62309 = 0.0;
for (; (k_62309 < 3.0); (k_62309 = (k_62309 + 1.0))) {
(void)({ double t137383 = ((i_62308 + 5.0) + k_62309); ({ const double t137382 = (num(element(c2_62305, k_62309)) / 255.0); put(F6_62297, Value(t137383), Value(t137382)); t137382; }); });
} }
(void)({ const double t137384 = (num(a2_62306) * num(dark4_62290)); put(F6_62297, Value((i_62308 + 8.0)), Value(t137384)); t137384; });
(n3_62298->v = Value((num(n3_62298->v) + 1.0)));
return undefined;
}
// r 73566
Value w10191(const Call& c) { (void)c;   const Value T4_63013 = c.fn->held_()[0]; const Value e_63014 = c.fn->held_()[1];  Value n3_63015 = c[0]; 
return (equal(n3_63015, Value(3.0)) ? ({ Value t139306 = ({ const Value t139304 = T4_63013; ({ const Value t139305[] = {Value(3.0)}; invoke(t139304, NM(313), SITE(94601), t139305, uint32_t(1)); }); }); add(t139306, Value((num(e_63014) * 0.5))); }) : ({ const Value t139307 = T4_63013; ({ const Value t139308[] = {n3_63015}; invoke(t139307, NM(313), SITE(94602), t139308, uint32_t(1)); }); }));
}
// single 74014
Value w10260(const Call& c) { (void)c;     Value f3_63315 = c[0]; 
return Value(function(w10261, "", 3, {f3_63315}, 2));
}
// function 74301
Value w10289(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_63456 = c.fn->held_()[0];  Value K_63457 = c[0]; Value i_63458 = c[1]; Value T4_63459 = c[2]; 
if (!truthy(({ const Value t140298[] = {K_63457, i_63458}; call(G.wet3_2318, undefined, t140298, uint32_t(2)); }))) {
return ({ const Value t140299[] = {K_63457, i_63458, T4_63459}; call(f3_63456, undefined, t140299, uint32_t(3)); });
}
Value z_63460 = add(({ const Value t140300[] = {get(K_63457, NM(308), SITE(95228)), get(i_63458, NM(283), SITE(95229))}; call(G.far2_388, undefined, t140300, uint32_t(2)); }), Value(24.0));
if (less(z_63460, Value(200.0), 0)) {
return undefined;
}
double m3_63461 = ({ Value t140301 = get(K_63457, NM(101), SITE(95230)); (num(t140301) / num(add(z_63460, get(K_63457, NM(409), SITE(95231))))); });
(void)({ const Value t140302[] = {K_63457, ({ Obj* t140303 = object(2); copyInto(t140303, i_63458); t140303->put(NM(298), z_63460); Value{t140303}; }), ({ Obj* t140304 = object(5); copyInto(t140304, T4_63459); t140304->put(NM(300), ({ const Value t140305 = K_63457; ({ const Value t140306[] = {get(i_63458, NM(283), SITE(95232)), z_63460}; invoke(t140305, NM(419), SITE(95233), t140306, uint32_t(2)); }); })); t140304->put(NM(33), add(({ const Value t140307 = K_63457; ({ const Value t140308[] = {({ const Value t140309 = get(K_63457, NM(287), SITE(95234)); ({ const Value t140310[] = {get(i_63458, NM(283), SITE(95235)), z_63460}; invoke(t140309, NM(6), SITE(95236), t140310, uint32_t(2)); }); }), z_63460}; invoke(t140307, NM(420), SITE(95237), t140308, uint32_t(2)); }); }), Value(1.0))); t140304->put(NM(361), Value(m3_63461)); t140304->put(NM(366), ({ const Value t140311[] = {K_63457, z_63460}; call(G.near23_2307, undefined, t140311, uint32_t(2)); })); Value{t140304}; })}; call(f3_63456, undefined, t140302, uint32_t(3)); });
return undefined;
}
// species 74434
Value w10306(const Call& c) { (void)c;     Value r_63493 = c[0]; 
return (less(r_63493, Value(0.5), 0) ? listed({TX(51), Value(6.0), Value(12.0)}) : (less(r_63493, Value(0.8), 0) ? listed({TX(1655), Value(12.0), Value(22.0)}) : listed({TX(236), Value(1.2), Value(3.0)})));
}
// function 74547
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value e_63502 = c[0]; 
return ({ const Value t140349 = ({ const Value t140348[] = {e_63502}; call(G.day2_2323, undefined, t140348, uint32_t(1)); }); !truthy(t140349) ? t140349 : Value(less(get(get(e_63502, NM(309), SITE(95281)), NM(481), SITE(95282)), Value(1700.0), 1)); });
}
// d 76668
Value f10497(Value q2_64472, Value K_64459, Value L2_64465) { 
return ({ const Value t142946 = K_64459; ({ const Value t142947[] = {({ const Value t142948 = K_64459; ({ const Value t142949[] = {({ const Value t142950 = L2_64465; ({ const Value t142951[] = {({ const Value t142952 = K_64459; ({ const Value t142953[] = {q2_64472}; invoke(t142952, NM(1448), SITE(96864), t142953, uint32_t(1)); }); })}; invoke(t142950, NM(393), SITE(96865), t142951, uint32_t(1)); }); }), get(L2_64465, NM(287), SITE(96866)), Value((0.2 * num(get(L2_64465, NM(79), SITE(96867)))))}; invoke(t142948, NM(360), SITE(96868), t142949, uint32_t(3)); }); })}; invoke(t142946, NM(359), SITE(96869), t142947, uint32_t(1)); }); });
}
// function 77869
Value w10618(const Call& c) { Globals& G = *now_; (void)c;   const Value p_65031 = c.fn->held_()[0]; const Value T4_65030 = c.fn->held_()[1];  Value K2_65036 = c[0]; 
return ({ const Value t144150 = global(NM(2), SITE(97603)); ({ const Value t144151[] = {f228(K2_65036, made(SHAPE(33), {get(p_65031, NM(0), SITE(97604)), get(p_65031, NM(33), SITE(97605)), get(T4_65030, NM(361), SITE(97606)), ({ const Value t144152[] = {K2_65036, get(T4_65030, NM(298), SITE(97607))}; call(G.near23_2307, undefined, t144152, uint32_t(2)); }), get(T4_65030, NM(365), SITE(97608)), get(T4_65030, NM(313), SITE(97609))}), undefined), made(SHAPE(519), {K2_65036})}; invoke(t144150, NM(542), SITE(97610), t144151, uint32_t(2)); }); });
}
// species 78508
Value w10658(const Call& c) { (void)c;     Value r_65116 = c[0]; 
return (less(r_65116, Value(0.7), 0) ? listed({TX(1711), Value(0.3), Value(0.8)}) : listed({TX(251), Value(0.5), Value(1.6)}));
}
// snowy6 80521
Value w10829(const Call& c) { (void)c;     Value K_66133 = c[0]; 
return Value(less(get(K_66133, NM(445), SITE(99353)), Value(0.4), 1));
}
// function 80568
Value w10842(const Call& c) { (void)c;     Value v_66203 = c[0]; 
return Value((num(v_66203) * 0.5));
}
// roadcyclists 81277
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value K_66639 = c[0]; Value q2_66640 = c[1]; Value T4_66641 = c[2]; 
Value P14_66642 = f228(K_66639, T4_66641, undefined);
(void)({ const Value t148206 = P14_66642; ({ const Value t148207[] = {({ Arr* t148208 = array(2); t148208->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t148208, ({ const Value t148209 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t148210[] = {Value(function(w10922, "", 1, {}, 2))}; invoke(t148209, NM(41), SITE(100113), t148210, uint32_t(1)); }); })); Value{t148208}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_66641, NM(361), SITE(100114))))))}; invoke(t148206, NM(372), SITE(100115), t148207, uint32_t(3)); }); });
{ double e_66644 = 0.0;
for (; (e_66644 < 3.0); (e_66644 = (e_66644 + 1.0))) {
{
double a2_66645 = ((-2.4) + (e_66644 * 2.2));
(void)({ const Value t148212 = P14_66642; ({ const Value t148213[] = {Value((a2_66645 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t148212, NM(130), SITE(100116), t148213, uint32_t(4)); }); });
(void)({ const Value t148214 = P14_66642; ({ const Value t148215[] = {Value((a2_66645 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t148214, NM(130), SITE(100117), t148215, uint32_t(4)); }); });
(void)({ const Value t148216 = P14_66642; ({ const Value t148217[] = {listed({listed({listed({Value((a2_66645 - 0.5)), Value(0.34)}), listed({Value((a2_66645 - 0.15)), Value(0.85)}), listed({Value((a2_66645 + 0.38)), Value(0.85)}), listed({Value((a2_66645 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_66645 - 0.15)), Value(0.85)}), listed({Value(a2_66645), Value(0.32)}), listed({Value((a2_66645 + 0.38)), Value(0.85)})})}), ({ Value t148218 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t148218, e_66644); }), Value(1.4)}; invoke(t148216, NM(372), SITE(100118), t148217, uint32_t(3)); }); });
(void)({ const Value t148219 = P14_66642; ({ const Value t148220[] = {listed({listed({listed({Value((a2_66645 - 0.15)), Value(0.85)}), listed({Value((a2_66645 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_66645 - 0.3)), Value(0.98)}), listed({Value((a2_66645 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_66645 + 0.38)), Value(0.85)}), listed({Value((a2_66645 + 0.36)), Value(0.98)}), listed({Value((a2_66645 + 0.54)), Value(0.96)}), listed({Value((a2_66645 + 0.52)), Value(0.84)})})}), get(P14_66642, NM(365), SITE(100119)), Value(1.1)}; invoke(t148219, NM(372), SITE(100120), t148220, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t148221[] = {K_66639}; call(G.out4_2534, undefined, t148221, uint32_t(1)); }))) {
{
(void)({ const Value t148222[] = {K_66639, q2_66640, Value(4.0), made(SHAPE(1714), {Value((-1.0)), TX(638), Value(4.0), TX(6612), TX(6855)})}; call(G.one4_2537, undefined, t148222, uint32_t(4)); });
(void)({ const Value t148223[] = {K_66639, q2_66640, Value(4.9), made(SHAPE(1715), {Value((-1.0)), Value(4.0), TX(7306), TX(7307)}), Value(1.0)}; call(G.one4_2537, undefined, t148223, uint32_t(5)); });
(void)({ const Value t148224[] = {K_66639, q2_66640, Value((-4.0)), made(SHAPE(1716), {Value(1.0), TX(216), Value(4.0), TX(6125)}), Value(2.0)}; call(G.one4_2537, undefined, t148224, uint32_t(5)); });
}
}
return undefined;
}
// day8 81747
Value w10976(const Call& c) { (void)c;     Value K_66934 = c[0]; 
return Value((less(get(get(K_66934, NM(97), SITE(100583)), NM(465), SITE(100584)), Value((-3.0)), 1) && less(get(get(K_66934, NM(309), SITE(100585)), NM(293), SITE(100586)), Value(0.3), 0)));
}
// w 81988
Value f10998(double y_67109) { Globals& G = *now_; 
return ((y_67109 < 57.0) ? ({ const Value t149427[] = {Value(31.0), Value(17.0), Value(Jpow((y_67109 / 57.0), 0.8))}; call(G.mix_25, undefined, t149427, uint32_t(3)); }) : ((y_67109 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t149428[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t149429[] = {Value(y_67109), Value(58.0), Value(150.0)}; call(G.ease_27, undefined, t149429, uint32_t(3)); })), 0.7))}; call(G.mix_25, undefined, t149428, uint32_t(3)); })));
}
// rapids 82313
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value K_67306 = c[0]; Value i_67307 = c[1]; Value T4_67308 = c[2]; 
Value c2_67309 = get(K_67306, NM(127), SITE(101197)); Value R3_67310 = ({ const Value t150008 = get(({ Value t150006 = get(K_67306, NM(487), SITE(101198)); element(t150006, get(K_67306, NM(488), SITE(101199))); }), NM(536), SITE(101200)); truthy(t150008) ? t150008 : get(({ Value t150007 = get(K_67306, NM(487), SITE(101201)); element(t150007, get(K_67306, NM(490), SITE(101202))); }), NM(536), SITE(101203)); });
if (!truthy(R3_67310)) {
return undefined;
}
Value day_2_67311 = get(get(K_67306, NM(97), SITE(101204)), NM(389), SITE(101205)); Value foam_67312 = ({ const Value t150009 = K_67306; ({ const Value t150010[] = {get(get(K_67306, NM(97), SITE(101206)), NM(287), SITE(101207)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_67311))))}; invoke(t150009, NM(360), SITE(101208), t150010, uint32_t(3)); }); });
for (Walk t150011(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t150011.next();) { const Value t150012 = listOf(t150011.now()); Value z_67313 = element(t150012, 0.0); Value n3_67314 = element(t150012, 1.0); Value w_67315 = element(t150012, 2.0);
{
double m3_67316 = ({ Value t150013 = get(K_67306, NM(101), SITE(101209)); (num(t150013) / num(add(z_67313, get(K_67306, NM(409), SITE(101210))))); }); Value y_67317 = ({ const Value t150014 = K_67306; ({ const Value t150015[] = {get(R3_67310, NM(537), SITE(101211)), z_67313}; invoke(t150014, NM(420), SITE(101212), t150015, uint32_t(2)); }); });
(void)({ const Value t150016 = c2_67309; invoke(t150016, NM(148), SITE(101213), nullptr, uint32_t(0)); });
{ Box* e_67318 = box(Value(0.0));
for (bool t150017 = false;; t150017 = true) { if (t150017) { e_67318 = box(e_67318->v); (e_67318->v = Value((num(e_67318->v) + 1.0)));
 } if (!less(e_67318->v, n3_67314, 0)) break;
{
double a2_67320 = ((num(f11028(1.0, i_67307, e_67318, z_67313)) - 0.5) * 92.0); double b_67321 = Jmax(0.0, (1.0 - (std::fabs(a2_67320) / 50.0))); double u_67322 = (0.6 + (0.4 * std::sin(({ double t150019 = ({ Value t150018 = get(K_67306, NM(90), SITE(101214)); (num(t150018) * num(add(Value(2.2), f11028(2.0, i_67307, e_67318, z_67313)))); }); (t150019 + (num(f11028(3.0, i_67307, e_67318, z_67313)) * 9.0)); })))); double H5_67323 = ((((0.5 + (1.1 * num(f11028(4.0, i_67307, e_67318, z_67313)))) * num(w_67315)) * u_67322) * b_67321); double W6_67324 = ((2.0 + (4.0 * num(f11028(5.0, i_67307, e_67318, z_67313)))) * b_67321); Value x_67325 = ({ const Value t150020 = K_67306; ({ const Value t150021[] = {add(get(i_67307, NM(283), SITE(101215)), Value(a2_67320)), z_67313}; invoke(t150020, NM(419), SITE(101216), t150021, uint32_t(2)); }); });
(void)({ const Value t150022 = c2_67309; ({ const Value t150023[] = {Value((num(x_67325) - (W6_67324 * m3_67316))), add(y_67317, Value(0.8))}; invoke(t150022, NM(149), SITE(101217), t150023, uint32_t(2)); }); });
(void)({ const Value t150024 = c2_67309; ({ const Value t150025[] = {Value((num(x_67325) - ((W6_67324 * 0.3) * m3_67316))), Value((num(y_67317) - ((H5_67323 * m3_67316) * 0.5))), x_67325, Value((num(y_67317) - (H5_67323 * m3_67316)))}; invoke(t150024, NM(157), SITE(101218), t150025, uint32_t(4)); }); });
(void)({ const Value t150026 = c2_67309; ({ const Value t150027[] = {add(x_67325, Value(((W6_67324 * 0.24) * m3_67316))), Value((num(y_67317) - ((H5_67323 * m3_67316) * 0.4))), add(x_67325, Value((W6_67324 * m3_67316))), add(y_67317, Value(0.8))}; invoke(t150026, NM(157), SITE(101219), t150027, uint32_t(4)); }); });
}
} }
(void)({ const Value t150030 = ({ const Value t150028 = K_67306; ({ const Value t150029[] = {foam_67312, Value(0.8)}; invoke(t150028, NM(359), SITE(101220), t150029, uint32_t(2)); }); }); set(c2_67309, NM(49), t150030, SITE(101221)); t150030; });
(void)({ const Value t150031 = c2_67309; invoke(t150031, NM(74), SITE(101222), nullptr, uint32_t(0)); });
if (less(z_67313, Value(100.0), 1)) {
{ Box* e_67327 = box(Value(0.0));
for (bool t150032 = false;; t150032 = true) { if (t150032) { e_67327 = box(e_67327->v); (e_67327->v = Value((num(e_67327->v) + 1.0)));
 } if (!less(e_67327->v, Value(5.0), 0)) break;
{
Value x_67329 = ({ const Value t150033 = K_67306; ({ const Value t150034[] = {({ Value t150035 = get(i_67307, NM(283), SITE(101223)); add(t150035, Value(((num(f11029(1.0, i_67307, e_67327, z_67313)) - 0.5) * 80.0))); }), z_67313}; invoke(t150033, NM(419), SITE(101224), t150034, uint32_t(2)); }); }); double r_67330 = ((0.8 + (1.6 * num(f11029(2.0, i_67307, e_67327, z_67313)))) * m3_67316);
(void)({ const Value t150036 = c2_67309; invoke(t150036, NM(148), SITE(101225), nullptr, uint32_t(0)); });
(void)({ const Value t150037 = c2_67309; ({ const Value t150038[] = {Value((num(x_67329) - (r_67330 * 1.4))), add(y_67317, Value(1.0))}; invoke(t150037, NM(149), SITE(101226), t150038, uint32_t(2)); }); });
(void)({ const Value t150039 = c2_67309; ({ const Value t150040[] = {Value((num(x_67329) - r_67330)), Value((num(y_67317) - (r_67330 * 0.7)))}; invoke(t150039, NM(62), SITE(101227), t150040, uint32_t(2)); }); });
(void)({ const Value t150041 = c2_67309; ({ const Value t150042[] = {add(x_67329, Value((r_67330 * 0.2))), Value((num(y_67317) - r_67330))}; invoke(t150041, NM(62), SITE(101228), t150042, uint32_t(2)); }); });
(void)({ const Value t150043 = c2_67309; ({ const Value t150044[] = {add(x_67329, Value((r_67330 * 1.2))), Value((num(y_67317) - (r_67330 * 0.5)))}; invoke(t150043, NM(62), SITE(101229), t150044, uint32_t(2)); }); });
(void)({ const Value t150045 = c2_67309; ({ const Value t150046[] = {add(x_67329, Value((r_67330 * 1.5))), add(y_67317, Value(1.0))}; invoke(t150045, NM(62), SITE(101230), t150046, uint32_t(2)); }); });
(void)({ const Value t150047 = c2_67309; invoke(t150047, NM(158), SITE(101231), nullptr, uint32_t(0)); });
(void)({ const Value t150054 = ({ const Value t150048 = K_67306; ({ const Value t150049[] = {({ const Value t150050 = K_67306; ({ const Value t150051[] = {z_67313, ({ const Value t150052 = get(K_67306, NM(97), SITE(101232)); ({ const Value t150053[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t150052, NM(393), SITE(101233), t150053, uint32_t(1)); }); })}; invoke(t150050, NM(408), SITE(101234), t150051, uint32_t(2)); }); })}; invoke(t150048, NM(359), SITE(101235), t150049, uint32_t(1)); }); }); set(c2_67309, NM(49), t150054, SITE(101236)); t150054; });
(void)({ const Value t150055 = c2_67309; invoke(t150055, NM(74), SITE(101237), nullptr, uint32_t(0)); });
}
} }
}
{ double e_67332 = 0.0;
for (; (e_67332 < 4.0); (e_67332 = (e_67332 + 1.0))) {
{
Value u_67333 = ({ Value t150057 = get(K_67306, NM(90), SITE(101238)); f22(t150057, 0.5, e_67332, Value(4.0), undefined); }); Value h4_67334 = ({ const Value t150058[] = {get(i_67307, NM(296), SITE(101239)), Value(e_67332), z_67313}; call(G.hash_28, undefined, t150058, uint32_t(3)); });
(void)({ Value t150063 = ({ const Value t150059 = K_67306; ({ const Value t150060[] = {({ Value t150062 = ({ Value t150061 = get(i_67307, NM(283), SITE(101240)); add(t150061, Value(((num(h4_67334) - 0.5) * 60.0))); }); add(t150062, Value((num(u_67333) * 4.0))); }), z_67313}; invoke(t150059, NM(419), SITE(101241), t150060, uint32_t(2)); }); }); double t150064 = (num(y_67317) - ((1.0 + (num(u_67333) * 1.6)) * m3_67316)); double t150065 = ((0.6 + (1.2 * num(u_67333))) * m3_67316); double t150066 = (0.22 * (1.0 - num(u_67333))); f191(c2_67309, t150063, Value(t150064), t150065, foam_67312, Value(t150066), Value(e_67332)); });
}
} }
}
}
return undefined;
}
// raftcamp 82347
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value K_67335 = c[0]; Value i_67336 = c[1]; Value T4_67337 = c[2]; 
Value P14_67338 = ({ const Value t150069[] = {K_67335, ({ const Value t150070[] = {K_67335, i_67336, T4_67337}; call(G.atRoad_2555, undefined, t150070, uint32_t(3)); })}; call(G.kit4_2553, undefined, t150069, uint32_t(2)); });
{
Value G14_67343 = get(({ Value t150073 = get(K_67335, NM(487), SITE(101244)); element(t150073, get(({ const Value t150071 = get(K_67335, NM(308), SITE(101245)); ({ const Value t150072[] = {get(i_67336, NM(283), SITE(101246)), Value(12.0)}; invoke(t150071, NM(6), SITE(101247), t150072, uint32_t(2)); }); }), NM(491), SITE(101248))); }), NM(479), SITE(101249));
(void)({ const Value t150074 = P14_67338; ({ const Value t150075[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t150076 = K_67335; ({ const Value t150077[] = {({ const Value t150078 = K_67335; ({ const Value t150079[] = {Value(0.0), ({ const Value t150080 = get(K_67335, NM(97), SITE(101250)); ({ const Value t150081[] = {(truthy(({ const Value t150082 = global(NM(319), SITE(101251)); ({ const Value t150083[] = {G14_67343}; invoke(t150082, NM(1661), SITE(101252), t150083, uint32_t(1)); }); })) ? G14_67343 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t150080, NM(393), SITE(101253), t150081, uint32_t(1)); }); })}; invoke(t150078, NM(408), SITE(101254), t150079, uint32_t(2)); }); })}; invoke(t150076, NM(359), SITE(101255), t150077, uint32_t(1)); }); }), Value(false)}; invoke(t150074, NM(129), SITE(101256), t150075, uint32_t(3)); }); });
}
(void)f11031((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_67338);
(void)f11031((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_67338);
for (Walk t150084(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t150084.next();) { const Value t150085 = listOf(t150084.now()); Value a2_67344 = element(t150085, 0.0); Value q2_67345 = element(t150085, 1.0);
{
(void)({ const Value t150086 = P14_67338; ({ const Value t150087[] = {listed({listed({Value((num(a2_67344) - 1.7)), Value(0.0)}), listed({Value((num(a2_67344) - 0.3)), Value(1.3)}), listed({add(a2_67344, Value(0.4)), Value(1.3)}), listed({add(a2_67344, Value(1.7)), Value(0.0)})}), q2_67345}; invoke(t150086, NM(129), SITE(101257), t150087, uint32_t(2)); }); });
(void)({ const Value t150088 = P14_67338; ({ const Value t150089[] = {listed({listed({add(a2_67344, Value(0.4)), Value(1.3)}), listed({add(a2_67344, Value(1.7)), Value(0.0)}), listed({add(a2_67344, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t150088, NM(376), SITE(101258), t150089, uint32_t(2)); }); });
if (less(get(get(K_67335, NM(97), SITE(101259)), NM(79), SITE(101260)), Value(0.3), 1)) {
(void)({ const Value t150090 = P14_67338; ({ const Value t150091[] = {a2_67344, Value(0.5), Value(2.0), G.WARM2_340, Value(0.5)}; invoke(t150090, NM(385), SITE(101261), t150091, uint32_t(5)); }); });
}
}
}
(void)({ const Value t150092 = P14_67338; ({ const Value t150093[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t150092, NM(259), SITE(101262), t150093, uint32_t(5)); }); });
(void)({ const Value t150094 = P14_67338; ({ const Value t150095[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_67338, NM(365), SITE(101263)), Value(1.0)}; invoke(t150094, NM(372), SITE(101264), t150095, uint32_t(3)); }); });
(void)({ const Value t150096 = P14_67338; ({ const Value t150097[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t150096, NM(259), SITE(101265), t150097, uint32_t(5)); }); });
(void)({ const Value t150098 = P14_67338; ({ const Value t150099[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t150098, NM(386), SITE(101266), t150099, uint32_t(7)); }); });
if (less(get(get(K_67335, NM(97), SITE(101267)), NM(79), SITE(101268)), Value(0.3), 1)) {
(void)({ const Value t150100 = P14_67338; ({ const Value t150101[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t150100, NM(385), SITE(101269), t150101, uint32_t(5)); }); });
}
if (less(get(get(K_67335, NM(309), SITE(101270)), NM(293), SITE(101271)), Value(0.3), 0)) {
(void)({ const Value t150102 = listed({listed({Value((-8.0)), made(SHAPE(1678), {Value((-1.0)), TX(640), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1209), {Value(1.0), TX(640)})}), listed({Value(4.4), made(SHAPE(1209), {Value((-1.0)), TX(877)})}), listed({Value(5.4), made(SHAPE(1209), {Value((-1.0)), TX(877)})}), listed({Value(9.6), made(SHAPE(177), {Value((-1.0)), TX(638)})})}); ({ const Value t150103[] = {Value(function(w11033, "", 2, {K_67335, i_67336}, 2))}; invoke(t150102, NM(12), SITE(101272), t150103, uint32_t(1)); }); });
}
return undefined;
}
// far4 83075
Value w11065(const Call& c) { (void)c;     Value g_67458 = c[0]; Value l_67459 = c[1]; 
(void)({ const Value t150245 = l_67459; set(g_67458, NM(449), t150245, SITE(101361)); t150245; });
return g_67458;
}
// cabbages 87529
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value K_69836 = c[0]; Value q2_69837 = c[1]; Value T4_69838 = c[2]; 
Value f3_69839 = get(T4_69838, NM(74), SITE(105244)); const Value t156694 = K_69836; needObject(t156694); Value c2_69840 = get(t156694, NM(127), SITE(105245));
{ double j_69842 = 5.0;
for (; (j_69842 >= 0.0); (j_69842 = (j_69842 - 1.0))) {
{
Value z_69843 = ({ Value t156696 = get(q2_69837, NM(298), SITE(105246)); add(t156696, Value((j_69842 * 1.5))); }); const Value t156698 = listOf(({ const Value t156697[] = {K_69836, get(q2_69837, NM(283), SITE(105247)), z_69843}; call(G.foot3_1608, undefined, t156697, uint32_t(3)); })); Value x_69844 = element(t156698, 0.0); Value y_69845 = element(t156698, 1.0); Value m3_69846 = element(t156698, 2.0); bool on13_69847 = (Jmod(j_69842, 3.0) == 2.0); double w_69848 = (9.0 - (0.3 * j_69842));
(void)({ const Value t156700 = ({ const Value t156699[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_69839, undefined, t156699, uint32_t(1)); }); set(c2_69840, NM(49), t156700, SITE(105248)); t156700; });
(void)({ const Value t156701 = c2_69840; ({ const Value t156702[] = {Value((num(x_69844) - (w_69848 * num(m3_69846)))), Value((num(y_69845) - (0.16 * num(m3_69846)))), Value(((w_69848 * 2.0) * num(m3_69846))), Value(((0.3 * num(m3_69846)) + 1.0))}; invoke(t156701, NM(73), SITE(105249), t156702, uint32_t(4)); }); });
(void)({ const Value t156703 = c2_69840; invoke(t156703, NM(148), SITE(105250), nullptr, uint32_t(0)); });
{ double e_69849 = 0.0;
for (; (e_69849 < 26.0); (e_69849 = (e_69849 + 1.0))) {
{
Value px3_69850 = add(x_69844, Value(((((-w_69848) + 0.4) + ((e_69849 * ((2.0 * w_69848) - 0.8)) / 25.0)) * num(m3_69846))));
if (on13_69847) {
{
(void)({ const Value t156705 = c2_69840; ({ const Value t156706[] = {px3_69850, y_69845}; invoke(t156705, NM(149), SITE(105251), t156706, uint32_t(2)); }); });
(void)({ const Value t156707 = c2_69840; ({ const Value t156708[] = {Value((num(px3_69850) - (0.1 * num(m3_69846)))), Value((num(y_69845) - (0.5 * num(m3_69846))))}; invoke(t156707, NM(62), SITE(105252), t156708, uint32_t(2)); }); });
(void)({ const Value t156709 = c2_69840; ({ const Value t156710[] = {px3_69850, y_69845}; invoke(t156709, NM(149), SITE(105253), t156710, uint32_t(2)); }); });
(void)({ const Value t156711 = c2_69840; ({ const Value t156712[] = {add(px3_69850, Value((0.12 * num(m3_69846)))), Value((num(y_69845) - (0.46 * num(m3_69846))))}; invoke(t156711, NM(62), SITE(105254), t156712, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t156713 = c2_69840; ({ const Value t156714[] = {add(px3_69850, Value((0.26 * num(m3_69846)))), Value((num(y_69845) - (0.16 * num(m3_69846))))}; invoke(t156713, NM(149), SITE(105255), t156714, uint32_t(2)); }); });
(void)({ const Value t156715 = c2_69840; ({ const Value t156716[] = {px3_69850, Value((num(y_69845) - (0.16 * num(m3_69846)))), Value((0.26 * num(m3_69846))), Value((0.18 * num(m3_69846))), Value(0.0), Value(0.0), Value(G.TAU50_2699)}; invoke(t156715, NM(170), SITE(105256), t156716, uint32_t(7)); }); });
}
}
}
} }
if (on13_69847) {
{
(void)({ const Value t156718 = ({ const Value t156717[] = {listed({Value(124.0), Value(164.0), Value(84.0)})}; call(f3_69839, undefined, t156717, uint32_t(1)); }); set(c2_69840, NM(146), t156718, SITE(105257)); t156718; });
(void)({ const double t156719 = Jmax(1.0, (0.07 * num(m3_69846))); set(c2_69840, NM(147), Value(t156719), SITE(105258)); t156719; });
(void)({ const Value t156720 = c2_69840; invoke(t156720, NM(150), SITE(105259), nullptr, uint32_t(0)); });
(void)({ const double t156721 = 0.9; set(c2_69840, NM(147), Value(t156721), SITE(105260)); t156721; });
}
} else {
{
(void)({ const Value t156723 = ({ const Value t156722[] = {listed({Value(132.0), Value(168.0), Value(106.0)})}; call(f3_69839, undefined, t156722, uint32_t(1)); }); set(c2_69840, NM(49), t156723, SITE(105261)); t156723; });
(void)({ const Value t156724 = c2_69840; invoke(t156724, NM(74), SITE(105262), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_69851 = 0.0;
for (; (e_69851 < 2.0); (e_69851 = (e_69851 + 1.0))) {
(void)({ const Value t156726[] = {K_69836, Value(({ double t156727 = (num(get(q2_69837, NM(283), SITE(105263))) - 4.0); (t156727 + (e_69851 * 7.0)); })), Value((num(get(q2_69837, NM(298), SITE(105264))) - 0.4)), ({ Value t156728 = get(q2_69837, NM(302), SITE(105265)); add(t156728, Value(e_69851)); }), made(SHAPE(7), {TX(640), Value((truthy(e_69851) ? (-1.0) : 1.0))})}; call(G.farmer_1609, undefined, t156726, uint32_t(5)); });
} }
Value P14_69841 = ({ const Value t156729[] = {K_69836, ({ Value t156730 = get(T4_69838, NM(0), SITE(105266)); add(t156730, Value((1.2 * num(get(T4_69838, NM(361), SITE(105267)))))); }), get(T4_69838, NM(33), SITE(105268)), get(T4_69838, NM(361), SITE(105269)), get(T4_69838, NM(365), SITE(105270))}; call(G.pen3_1566, undefined, t156729, uint32_t(5)); });
(void)({ const Value t156731 = P14_69841; ({ const Value t156732[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t156733[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_69839, undefined, t156733, uint32_t(1)); })}; invoke(t156731, NM(596), SITE(105271), t156732, uint32_t(2)); }); });
(void)({ const Value t156734 = P14_69841; ({ const Value t156735[] = {({ const Value t156736[] = {get(q2_69837, NM(302), SITE(105272)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob_1580, undefined, t156736, uint32_t(7)); }), ({ const Value t156737[] = {listed({Value(132.0), Value(168.0), Value(106.0)})}; call(f3_69839, undefined, t156737, uint32_t(1)); })}; invoke(t156734, NM(129), SITE(105273), t156735, uint32_t(2)); }); });
return undefined;
}
// coco 87864
Value w11556(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157295[] = {Value(7.0), ({ const Value t157296[] = {G.palm_1582}; call(G.mid3_1591, undefined, t157296, uint32_t(1)); })}; call(G.set3_1574, undefined, t157295, uint32_t(2)); });
}
// rainNorth 89321
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value d_70973 = c[0]; 
return Value(({ Value t159728 = ({ const Value t159726[] = {d_70973, Value(175.0), Value(215.0)}; call(G.ease_27, undefined, t159726, uint32_t(3)); }); (num(t159728) * (1.0 - num(({ const Value t159727[] = {d_70973, Value(262.0), Value(310.0)}; call(G.ease_27, undefined, t159727, uint32_t(3)); })))); }));
}
// byNorth 89323
Value w11698(const Call& c) { (void)c;     Value a2_70978 = c[0]; Value b_70979 = c[1]; Value t159732 = c[2]; if (t159732.undef()) t159732 = Value(1.0); Value most_70980 = t159732; 
return Value(function(w11699, "", 1, {a2_70978, b_70979, most_70980}, 2));
}
// dry 89763
Value w11715(const Call& c) { Globals& G = *now_; (void)c;     Value d_70998 = c[0]; 
return Value(((0.2 * num(({ const Value t159743[] = {d_70998}; call(G.rainNorth_2797, undefined, t159743, uint32_t(1)); }))) - 0.4));
}
// function 90581
Value w11744(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71038 = c.fn->held_()[0]; const Value x_71039 = c.fn->held_()[1]; const Value e_71040 = c.fn->held_()[2];   
if (less(({ const Value t159780 = S37_71038; ({ const Value t159781[] = {Value(70.0)}; invoke(t159780, NM(313), SITE(107066), t159781, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159782[] = {get(S37_71038, NM(965), SITE(107067)), add(get(S37_71038, NM(300), SITE(107068)), x_71039), add(get(S37_71038, NM(298), SITE(107069)), Value(0.4)), Value(double(i32(num(add(get(S37_71038, NM(302), SITE(107070)), e_71040))) & i32(4095.0))), made(SHAPE(173), {Value((less(({ const Value t159783 = S37_71038; ({ const Value t159784[] = {Value(72.0)}; invoke(t159783, NM(313), SITE(107071), t159784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_1609, undefined, t159782, uint32_t(5)); });
} else {
(void)({ const Value t159785 = S37_71038; ({ const Value t159786[] = {x_71039, made(SHAPE(1784), {Value((-0.4)), Value((less(({ const Value t159787 = S37_71038; ({ const Value t159788[] = {Value(72.0)}; invoke(t159787, NM(313), SITE(107072), t159788, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159789 = S37_71038; ({ const Value t159790[] = {Value(71.0)}; invoke(t159789, NM(313), SITE(107073), t159790, uint32_t(1)); }); }), Value(0.5), 0) ? TX(640) : TX(208))}), e_71040}; invoke(t159785, NM(312), SITE(107074), t159786, uint32_t(3)); }); });
}
return undefined;
}
// grill 90675
Value w11758(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71083 = c[0]; 
const Value t159936 = S37_71083; needObject(t159936); Value P14_71084 = get(t159936, NM(99), SITE(107152)); Value mat5_71085 = get(t159936, NM(366), SITE(107153)); Value K_71086 = get(t159936, NM(965), SITE(107154));
(void)({ const Value t159937[] = {S37_71083, Value(0.2), ({ const Value t159938 = S37_71083; ({ const Value t159939[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t159938, NM(896), SITE(107155), t159939, uint32_t(2)); }); }), made(SHAPE(1786), {G.WHITE23_2670})}; call(G.sunshade_5740, undefined, t159937, uint32_t(4)); });
(void)({ const Value t159940[] = {S37_71083, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2813, undefined, t159940, uint32_t(4)); });
(void)({ const Value t159941 = P14_71084; ({ const Value t159942[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t159943[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71085, undefined, t159943, uint32_t(1)); })}; invoke(t159941, NM(259), SITE(107156), t159942, uint32_t(5)); }); });
(void)({ const Value t159944 = S37_71083; ({ const Value t159945[] = {Value(function(w11759, "", 0, {P14_71084, K_71086, S37_71083, mat5_71085}, 2))}; invoke(t159944, NM(1012), SITE(107157), t159945, uint32_t(1)); }); });
(void)f3488(S37_71083, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_71083, NM(351), SITE(107158)), Value(0.03), 1)) {
(void)({ const Value t159946[] = {K_71086, ({ const Value t159947 = P14_71084; ({ const Value t159948[] = {Value(0.0)}; invoke(t159947, NM(300), SITE(107159), t159948, uint32_t(1)); }); }), ({ const Value t159949 = P14_71084; ({ const Value t159950[] = {Value(1.3)}; invoke(t159949, NM(367), SITE(107160), t159950, uint32_t(1)); }); }), Value((3.4 * num(get(S37_71083, NM(361), SITE(107161))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t159951 = (0.3 * num(get(S37_71083, NM(351), SITE(107162)))); (t159951 * num(get(S37_71083, NM(901), SITE(107163)))); }))}; call(G.glow_1567, undefined, t159946, uint32_t(6)); });
}
(void)({ const Value t159952[] = {S37_71083, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2811, undefined, t159952, uint32_t(2)); });
(void)({ const Value t159953 = S37_71083; ({ const Value t159954[] = {Value(0.2), Value(2.0)}; invoke(t159953, NM(1665), SITE(107164), t159954, uint32_t(2)); }); });
return undefined;
}
// function 90774
Value w11774(const Call& c) { (void)c;   const double x_71128 = num(c.fn->held_()[0]);  Value __71129 = c[0]; Value k_71130 = c[1]; 
return listed({listed({Value(((x_71128 - 0.5) + (num(k_71130) * 0.2))), Value(0.0)}), listed({Value(((x_71128 - 0.28) + (num(k_71130) * 0.11))), Value(0.7)})});
}
// sabal 91982
Value w11874(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71471 = c[0]; 
double lean4_71472 = ((num(({ const Value t160762[] = {s2_71471, Value(1.0)}; call(G.hash_28, undefined, t160762, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_71473 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean4_71472 + 0.02)), Value(0.8)}), listed({Value((lean4_71472 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_71474 = listed({bark2_71473});
{ double i_71476 = 0.0;
for (; (i_71476 < 13.0); (i_71476 = (i_71476 + 1.0))) {
{
Value a2_71477 = ({ Value t160766 = ({ const Value t160764[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_71476 / 12.0))}; call(G.mix_25, undefined, t160764, uint32_t(3)); }); add(t160766, Value((0.12 * (num(({ const Value t160765[] = {s2_71471, Value(i_71476)}; call(G.hash_28, undefined, t160765, uint32_t(2)); })) - 0.5)))); }); double L2_71478 = (0.17 + (0.05 * num(({ const Value t160767[] = {s2_71471, Value(i_71476), Value(3.0)}; call(G.hash_28, undefined, t160767, uint32_t(3)); })))); double x_71479 = (lean4_71472 + ((std::cos(num(a2_71477)) * L2_71478) * 0.55)); double y_71480 = (0.8 + ((std::sin(num(a2_71477)) * L2_71478) * 0.55)); Value fan3_71481 = listed({listed({Value(lean4_71472), Value(0.8)})});
{ double e_71482 = 0.0;
for (; (e_71482 <= 6.0); (e_71482 = (e_71482 + 1.0))) {
{
Value b_71483 = add(a2_71477, Value(((e_71482 - 3.0) * 0.2))); double r_71484 = (L2_71478 * (truthy(double(i32(e_71482) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t160769 = fan3_71481; ({ const Value t160770[] = {listed({Value((x_71479 + ((std::cos(num(b_71483)) * r_71484) * 0.6))), Value(((y_71480 + ((std::sin(num(b_71483)) * r_71484) * 0.6)) - ((0.02 * std::fabs((e_71482 - 3.0))) * 0.3)))})}; invoke(t160769, NM(5), SITE(107645), t160770, uint32_t(1)); }); });
}
} }
(void)({ const Value t160771 = m3_71474; ({ const Value t160772[] = {fan3_71481}; invoke(t160771, NM(5), SITE(107646), t160772, uint32_t(1)); }); });
}
} }
Value g_71475 = ({ const Value t160773[] = {m3_71474}; call(G.many_1576, undefined, t160773, uint32_t(1)); });
(void)({ const Value t160774 = bark2_71473; set(g_71475, NM(356), t160774, SITE(107647)); t160774; });
(void)({ const double t160775 = 14.0; set(g_71475, NM(1400), Value(t160775), SITE(107648)); t160775; });
(void)({ const Value t160776 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean4_71472 - 0.02)), Value(0.66)}), listed({Value((lean4_71472 - 0.16)), Value(0.7)}), listed({Value((lean4_71472 - 0.18)), Value(0.86)}), listed({Value(lean4_71472), Value(1.0)}), listed({Value((lean4_71472 + 0.18)), Value(0.87)}), listed({Value((lean4_71472 + 0.16)), Value(0.7)}), listed({Value((lean4_71472 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_71475, NM(449), t160776, SITE(107649)); t160776; });
return g_71475;
}
// function 92143
Value w11897(const Call& c) { (void)c;     Value x_71564 = c[0]; 
return glue({TX(2295), Value((num(x_71564) - 0.18)), TX(7631), x_71564, TX(7632), add(x_71564, Value(0.18)), TX(7633), add(x_71564, Value(0.13)), TX(7634), add(x_71564, Value(0.13)), TX(7635)});
}
// shop 94180
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value K_72696 = c[0]; Value i_72697 = c[1]; Value B8_72698 = c[2]; Value T4_72699 = c[3]; 
Value P14_72700 = ({ const Value t164480[] = {K_72696, ({ const Value t164481 = B8_72698; ({ const Value t164482[] = {Value(0.0)}; invoke(t164481, NM(300), SITE(109926), t164482, uint32_t(1)); }); }), ({ const Value t164483 = B8_72698; ({ const Value t164484[] = {Value(0.0)}; invoke(t164483, NM(367), SITE(109927), t164484, uint32_t(1)); }); }), get(B8_72698, NM(361), SITE(109928)), get(T4_72699, NM(365), SITE(109929))}; call(G.pen3_1566, undefined, t164480, uint32_t(5)); }); const Value t164485 = K_72696; needObject(t164485); Value c2_72701 = get(t164485, NM(127), SITE(109930)); Value L2_72702 = get(t164485, NM(97), SITE(109931)); Value mat5_72703 = Value(function(w12050, "mat5", 1, {K_72696, T4_72699}, 2)); Value acc_72704 = f12050(get(T4_72699, NM(842), SITE(109932)), K_72696, T4_72699); Value r_72705 = Value(function(w12051, "r", 1, {i_72697}, 2));
(void)({ const double t164486 = 1.0; set(c2_72701, NM(147), Value(t164486), SITE(109933)); t164486; });
(void)({ const Value t164487 = P14_72700; ({ const Value t164488[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f12050(listed({Value(240.0), Value(234.0), Value(218.0)}), K_72696, T4_72699)}; invoke(t164487, NM(259), SITE(109934), t164488, uint32_t(5)); }); });
(void)({ const Value t164489 = P14_72700; ({ const Value t164490[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f12050(listed({Value(240.0), Value(234.0), Value(218.0)}), K_72696, T4_72699)}; invoke(t164489, NM(129), SITE(109935), t164490, uint32_t(2)); }); });
(void)({ const Value t164491 = P14_72700; ({ const Value t164492[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_72704, Value(1.5)}; invoke(t164491, NM(372), SITE(109936), t164492, uint32_t(3)); }); });
(void)({ const Value t164493 = P14_72700; ({ const Value t164494[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_72704}; invoke(t164493, NM(259), SITE(109937), t164494, uint32_t(5)); }); });
(void)({ const Value t164495 = T4_72699; ({ const Value t164496[] = {B8_72698}; invoke(t164495, NM(534), SITE(109938), t164496, uint32_t(1)); }); });
(void)({ const Value t164497 = P14_72700; ({ const Value t164498[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f12050(listed({Value(210.0), Value(226.0), Value(232.0)}), K_72696, T4_72699)}; invoke(t164497, NM(259), SITE(109939), t164498, uint32_t(5)); }); });
(void)({ const Value t164499 = P14_72700; ({ const Value t164500[] = {TX(6215), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t164501 = K_72696; ({ const Value t164502[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164501, NM(359), SITE(109940), t164502, uint32_t(1)); }); })}; invoke(t164499, NM(60), SITE(109941), t164500, uint32_t(5)); }); });
(void)({ const Value t164503 = P14_72700; ({ const Value t164504[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f12050(listed({Value(200.0), Value(62.0), Value(54.0)}), K_72696, T4_72699)}; invoke(t164503, NM(259), SITE(109942), t164504, uint32_t(5)); }); });
(void)({ const Value t164505 = P14_72700; ({ const Value t164506[] = {TX(7699), Value(10.0), Value(1.3), Value(0.32), ({ const Value t164507 = K_72696; ({ const Value t164508[] = {G.WHITE26_2860, Value(0.95)}; invoke(t164507, NM(359), SITE(109943), t164508, uint32_t(2)); }); })}; invoke(t164505, NM(60), SITE(109944), t164506, uint32_t(5)); }); });
(void)({ const Value t164509 = P14_72700; ({ const Value t164510[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f12050(listed({Value(150.0), Value(116.0), Value(78.0)}), K_72696, T4_72699)}; invoke(t164509, NM(259), SITE(109945), t164510, uint32_t(5)); }); });
{ double e_72708 = 0.0;
for (; (e_72708 < 8.0); (e_72708 = (e_72708 + 1.0))) {
(void)({ const Value t164512 = P14_72700; ({ const Value t164513[] = {Value((3.36 + (e_72708 * 0.32))), Value(0.5), Value(0.15), f12050((truthy(double(i32(e_72708) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_72696, T4_72699), Value(false)}; invoke(t164512, NM(130), SITE(109946), t164513, uint32_t(5)); }); });
} }
(void)({ const Value t164514 = P14_72700; ({ const Value t164515[] = {({ Value t164516 = listed({TX(7750), TX(7751), TX(7752)}); element(t164516, Jmod(num(get(i_72697, NM(296), SITE(109947))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t164517 = K_72696; ({ const Value t164518[] = {G.BLACK18_2862, Value(0.0)}; invoke(t164517, NM(359), SITE(109948), t164518, uint32_t(2)); }); })}; invoke(t164514, NM(60), SITE(109949), t164515, uint32_t(5)); }); });
(void)({ const Value t164519[] = {K_72696, P14_72700, ({ Value t164520 = listed({TX(7753), TX(7751), TX(7752)}); element(t164520, Jmod(num(get(i_72697, NM(296), SITE(109950))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t164522 = G.NEON2_1561; element(t164522, ({ Value t164521 = G.TUBES_2866; element(t164521, Jmod(num(get(i_72697, NM(296), SITE(109951))), 3.0)); })); })}; call(G.neonText_1569, undefined, t164519, uint32_t(7)); });
(void)({ Value t164523 = get(i_72697, NM(296), SITE(109952)); f3641(K_72696, P14_72700, Value((-12.0)), Value(8.6), t164523, f12050(listed({Value(92.0), Value(124.0), Value(64.0)}), K_72696, T4_72699), undefined); });
(void)({ Value t164524 = add(get(i_72697, NM(296), SITE(109953)), Value(1.0)); f3641(K_72696, P14_72700, Value(13.0), Value(7.0), t164524, f12050(listed({Value(92.0), Value(124.0), Value(64.0)}), K_72696, T4_72699), undefined); });
(void)({ const Value t164525 = G.littles10_2910; ({ const Value t164526[] = {K_72696, made(SHAPE(1473), {get(i_72697, NM(296), SITE(109954)), add(get(i_72697, NM(283), SITE(109955)), Value(11.4)), Value(45.0)}), made(SHAPE(1474), {({ const Value t164527 = P14_72700; ({ const Value t164528[] = {Value(11.6)}; invoke(t164527, NM(300), SITE(109956), t164528, uint32_t(1)); }); }), ({ const Value t164529 = P14_72700; ({ const Value t164530[] = {Value(0.0)}; invoke(t164529, NM(367), SITE(109957), t164530, uint32_t(1)); }); }), get(B8_72698, NM(361), SITE(109958)), get(T4_72699, NM(365), SITE(109959)), mat5_72703, Value(function(w12052, "shade", 0, {}, 0)), r_72705})}; invoke(t164525, NM(2966), SITE(109960), t164526, uint32_t(3)); }); });
return undefined;
}
// r 94181
Value f12051(Value n3_72707, Value i_72697) { Globals& G = *now_; 
return ({ const Value t164535[] = {get(i_72697, NM(296), SITE(109963)), n3_72707}; call(G.hash_28, undefined, t164535, uint32_t(2)); });
}
Value w12051(const Call& c) { (void)c; const Value i_72697 = c.fn->held_()[0]; return Value(f12051(c[0], i_72697)); }
// function 95529
Value w12133(const Call& c) { (void)c;   const Value d_73251 = c.fn->held_()[0];  Value __73252 = c[0]; Value e_73253 = c[1]; 
return listed({listed({Value((num(d_73251) * (1.3 + (num(e_73253) * 0.5)))), Value(0.4)}), listed({Value((num(d_73251) * (1.3 + (num(e_73253) * 0.5)))), Value((2.94 - (num(e_73253) * 0.06)))})});
}
// function 95676
Value w12155(const Call& c) { (void)c;     const Value t166512 = listOf(c[0]); Value x_73388 = element(t166512, 0.0); Value y_73389 = element(t166512, 1.0); 
return listed({x_73388, add(y_73389, Value(2.0))});
}
// function 95677
Value w12157(const Call& c) { (void)c;     const Value t166514 = listOf(c[0]); Value x_73392 = element(t166514, 0.0); Value y_73393 = element(t166514, 1.0); 
return listed({x_73392, Value((num(y_73393) - 3.0))});
}
// species 96999
Value w12289(const Call& c) { (void)c;     Value r_74134 = c[0]; 
return (less(r_74134, Value(0.36), 0) ? listed({TX(2137), Value(6.0), Value(11.0)}) : (less(r_74134, Value(0.7), 0) ? listed({TX(7816), Value(3.0), Value(5.5)}) : (less(r_74134, Value(0.86), 0) ? listed({TX(2181), Value(2.0), Value(4.0)}) : listed({TX(2145), Value(5.0), Value(8.0)}))));
}
// species 97573
Value w12326(const Call& c) { (void)c;     Value r_74171 = c[0]; 
return (less(r_74171, Value(0.6), 0) ? listed({TX(2145), Value(6.0), Value(11.0)}) : (less(r_74171, Value(0.8), 0) ? listed({TX(2138), Value(10.0), Value(15.0)}) : listed({TX(2139), Value(7.0), Value(11.0)})));
}
// at11 98278
Value f12362(double e_74350, Value z_74351, Value i_74341, Value x02_74342, Value x12_74343, double n3_74348, Value K_74340) { Globals& G = *now_; 
Value X_74352 = ({ Value t168989 = get(i_74341, NM(283), SITE(112353)); add(t168989, ({ const Value t168988[] = {x02_74342, x12_74343, Value((e_74350 / n3_74348))}; call(G.mix_25, undefined, t168988, uint32_t(3)); })); });
return listed({({ const Value t168990 = K_74340; ({ const Value t168991[] = {X_74352, z_74351}; invoke(t168990, NM(419), SITE(112354), t168991, uint32_t(2)); }); }), add(({ const Value t168992 = K_74340; ({ const Value t168993[] = {(less(z_74351, Value(52.0), 0) ? ({ const Value t168994 = get(K_74340, NM(308), SITE(112355)); ({ const Value t168995[] = {X_74352}; invoke(t168994, NM(481), SITE(112356), t168995, uint32_t(1)); }); }) : ({ const Value t168996 = get(K_74340, NM(287), SITE(112357)); ({ const Value t168997[] = {X_74352, z_74351}; invoke(t168996, NM(6), SITE(112358), t168997, uint32_t(2)); }); })), z_74351}; invoke(t168992, NM(420), SITE(112359), t168993, uint32_t(2)); }); }), Value(1.0))});
}
// rockpair 99485
Value w12421(const Call& c) { Globals& G = *now_; (void)c;     Value K_74829 = c[0]; Value i_74830 = c[1]; Value T4_74831 = c[2]; 
Value P14_74832 = ({ const Value t170300[] = {K_74829, get(T4_74831, NM(300), SITE(113027)), ({ const Value t170301 = K_74829; ({ const Value t170302[] = {Value(0.0), get(i_74830, NM(298), SITE(113028))}; invoke(t170301, NM(420), SITE(113029), t170302, uint32_t(2)); }); }), get(T4_74831, NM(361), SITE(113030)), get(T4_74831, NM(92), SITE(113031))}; call(G.pen4_1643, undefined, t170300, uint32_t(5)); }); Value q2_74833 = ({ const Value t170303 = T4_74831; ({ const Value t170304[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t170303, NM(366), SITE(113032), t170304, uint32_t(1)); }); }); Value g_74834 = ({ const Value t170305 = T4_74831; ({ const Value t170306[] = {listed({Value(92.0), Value(116.0), Value(66.0)})}; invoke(t170305, NM(366), SITE(113033), t170306, uint32_t(1)); }); });
(void)({ const Value t170307 = P14_74832; ({ const Value t170308[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_74833}; invoke(t170307, NM(129), SITE(113034), t170308, uint32_t(2)); }); });
(void)({ const Value t170309 = P14_74832; ({ const Value t170310[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_74834, Value(false)}; invoke(t170309, NM(129), SITE(113035), t170310, uint32_t(3)); }); });
(void)({ const Value t170311 = P14_74832; ({ const Value t170312[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_74833}; invoke(t170311, NM(129), SITE(113036), t170312, uint32_t(2)); }); });
(void)({ const Value t170313 = P14_74832; ({ const Value t170314[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t170315 = T4_74831; ({ const Value t170316[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t170315, NM(366), SITE(113037), t170316, uint32_t(1)); }); }), Value(1.0)}; invoke(t170313, NM(372), SITE(113038), t170314, uint32_t(3)); }); });
(void)({ const Value t170317[] = {K_74829, P14_74832, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_1664, undefined, t170317, uint32_t(7)); });
(void)({ const Value t170318[] = {K_74829, P14_74832, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1609), {Value(1.0)})}; call(G.torii_1663, undefined, t170318, uint32_t(6)); });
(void)({ const Value t170319 = get(K_74829, NM(127), SITE(113039)); invoke(t170319, NM(54), SITE(113040), nullptr, uint32_t(0)); });
(void)({ const Value t170320 = get(K_74829, NM(127), SITE(113041)); ({ const Value t170321[] = {Value(0.0), Value(((-9.0) * num(get(P14_74832, NM(361), SITE(113042)))))}; invoke(t170320, NM(120), SITE(113043), t170321, uint32_t(2)); }); });
(void)({ const Value t170322 = get(K_74829, NM(127), SITE(113044)); invoke(t170322, NM(61), SITE(113045), nullptr, uint32_t(0)); });
(void)({ const Value t170323[] = {K_74829, P14_74832, Value((-10.0)), Value(11.0)}; call(G.surf_3077, undefined, t170323, uint32_t(4)); });
return undefined;
}
// dogwalk 100302
Value w12501(const Call& c) { Globals& G = *now_; (void)c;     Value K_75335 = c[0]; Value q2_75336 = c[1]; Value T4_75337 = c[2]; 
(void)({ const Value t171722[] = {K_75335, get(q2_75336, NM(283), SITE(113775)), get(q2_75336, NM(298), SITE(113776)), get(q2_75336, NM(302), SITE(113777)), Value(46.0), Value(1.1), Value(object()), Value(function(w12502, "", 3, {K_75335, q2_75336, T4_75337}, 2))}; call(G.goes_3057, undefined, t171722, uint32_t(8)); });
return undefined;
}
// function 100320
Value w12506(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75353 = c.fn->held_()[0]; const Value q2_75354 = c.fn->held_()[1]; const Value T4_75355 = c.fn->held_()[2];  Value X_75356 = c[0]; Value d_75357 = c[1]; Value u_75358 = c[2]; 
(void)({ const Value t171769 = K_75353; ({ const Value t171770[] = {X_75356, get(q2_75354, NM(298), SITE(113814)), ({ Obj* t171771 = object(9); copyInto(t171771, ({ const Value t171772 = K_75353; ({ const Value t171773[] = {get(q2_75354, NM(302), SITE(113815))}; invoke(t171772, NM(466), SITE(113816), t171773, uint32_t(1)); }); })); t171771->put(NM(88), Value(0.84)); t171771->put(NM(94), TX(218)); t171771->put(NM(93), ({ const Value t171774[] = {u_75358}; call(G.step2_3097, undefined, t171774, uint32_t(1)); })); t171771->put(NM(121), d_75357); t171771->put(NM(167), TX(7935)); t171771->put(NM(183), Value(2.0)); t171771->put(NM(168), TX(7936)); t171771->put(NM(116), ({ Value t171775 = listed({TX(7937), TX(7938), TX(7939)}); element(t171775, double(i32(Jmod(num(get(q2_75354, NM(302), SITE(113817))), 3.0)) | i32(0.0))); })); Value{t171771}; })}; invoke(t171769, NM(312), SITE(113818), t171770, uint32_t(3)); }); });
Value P14_75359 = ({ const Value t171776[] = {K_75353, ({ const Value t171777 = K_75353; ({ const Value t171778[] = {X_75356, get(q2_75354, NM(298), SITE(113819))}; invoke(t171777, NM(419), SITE(113820), t171778, uint32_t(2)); }); }), ({ const Value t171779 = K_75353; ({ const Value t171780[] = {({ const Value t171781 = get(K_75353, NM(308), SITE(113821)); ({ const Value t171782[] = {X_75356}; invoke(t171781, NM(481), SITE(113822), t171782, uint32_t(1)); }); }), get(q2_75354, NM(298), SITE(113823))}; invoke(t171779, NM(420), SITE(113824), t171780, uint32_t(2)); }); }), get(T4_75355, NM(361), SITE(113825)), get(T4_75355, NM(365), SITE(113826)), d_75357}; call(G.pen4_1643, undefined, t171776, uint32_t(6)); }); Value f3_75360 = ({ const Value t171783[] = {K_75353}; call(G.near6_1563, undefined, t171783, uint32_t(1)); });
(void)({ const Value t171784 = P14_75359; ({ const Value t171785[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t171786[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_75360, undefined, t171786, uint32_t(1)); })}; invoke(t171784, NM(259), SITE(113827), t171785, uint32_t(5)); }); });
(void)({ const Value t171787 = P14_75359; ({ const Value t171788[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t171789[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_75360, undefined, t171789, uint32_t(1)); }), Value(1.0)}; invoke(t171787, NM(372), SITE(113828), t171788, uint32_t(3)); }); });
(void)({ const Value t171790 = P14_75359; ({ const Value t171791[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t171792[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_75360, undefined, t171792, uint32_t(1)); }), Value(false)}; invoke(t171790, NM(130), SITE(113829), t171791, uint32_t(5)); }); });
(void)({ const Value t171793 = P14_75359; ({ const Value t171794[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t171795[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_75360, undefined, t171795, uint32_t(1)); }), Value(false)}; invoke(t171793, NM(130), SITE(113830), t171794, uint32_t(5)); }); });
return undefined;
}
// egrets 100404
Value w12511(const Call& c) { (void)c;     Value K_75404 = c[0]; Value q2_75405 = c[1]; Value T4_75406 = c[2]; 
double n3_75407 = (2.0 + double(i32((num(({ const Value t171982 = T4_75406; ({ const Value t171983[] = {Value(1.0)}; invoke(t171982, NM(313), SITE(113942), t171983, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_75408 = 0.0;
for (; (j_75408 < n3_75407); (j_75408 = (j_75408 + 1.0))) {
(void)({ const Value t171985 = K_75404; ({ const Value t171986[] = {TX(6501), ({ Value t171989 = get(q2_75405, NM(283), SITE(113943)); add(t171989, Value(((num(({ const Value t171987 = T4_75406; ({ const Value t171988[] = {Value((3.0 + j_75408))}; invoke(t171987, NM(313), SITE(113944), t171988, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t171992 = get(q2_75405, NM(298), SITE(113945)); (num(t171992) - (2.0 * num(({ const Value t171990 = T4_75406; ({ const Value t171991[] = {Value((14.0 + j_75408))}; invoke(t171990, NM(313), SITE(113946), t171991, uint32_t(1)); }); })))); })), made(SHAPE(1175), {Value((less(({ const Value t171993 = T4_75406; ({ const Value t171994[] = {Value((20.0 + j_75408))}; invoke(t171993, NM(313), SITE(113947), t171994, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7944), ((std::sin(({ double t171995 = (num(get(K_75404, NM(90), SITE(113949))) * 0.23); (t171995 + (j_75408 * 2.1)); })) > 0.7) ? Value((num(get(K_75404, NM(90), SITE(113948))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t171985, NM(923), SITE(113950), t171986, uint32_t(4)); }); });
} }
return undefined;
}
// one7 100602
Value f12533(Value X_75575, Value j_75576, Value dir_75577, Value u_75578, Value K_75567, Value q2_75568, Value summer3_75571, bool par_75573, Value T4_75569) { Globals& G = *now_; 
(void)({ Value t172423 = get(q2_75568, NM(298), SITE(114197)); Value t172424 = add(Value((num(get(q2_75568, NM(302), SITE(114198))) * 3.0)), j_75576); f3817(K_75567, X_75575, t172423, t172424, made(SHAPE(1851), {summer3_75571, dir_75577, (equal(u_75578, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t172422[] = {u_75578}; call(G.step2_3097, undefined, t172422, uint32_t(1)); })) * 1.25)), j_75576)), Value((equal(j_75576, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_75573 && !truthy(j_75576))) {
{
Value P14_75579 = ({ const Value t172425[] = {K_75567, ({ const Value t172426 = K_75567; ({ const Value t172427[] = {X_75575, get(q2_75568, NM(298), SITE(114199))}; invoke(t172426, NM(419), SITE(114200), t172427, uint32_t(2)); }); }), ({ const Value t172428 = K_75567; ({ const Value t172429[] = {({ const Value t172430 = get(K_75567, NM(308), SITE(114201)); ({ const Value t172431[] = {X_75575}; invoke(t172430, NM(481), SITE(114202), t172431, uint32_t(1)); }); }), get(q2_75568, NM(298), SITE(114203))}; invoke(t172428, NM(420), SITE(114204), t172429, uint32_t(2)); }); }), get(T4_75569, NM(361), SITE(114205)), get(T4_75569, NM(365), SITE(114206)), dir_75577}; call(G.pen4_1643, undefined, t172425, uint32_t(6)); }); Value f3_75580 = ({ const Value t172432[] = {K_75567}; call(G.near6_1563, undefined, t172432, uint32_t(1)); }); Value c2_75581 = ({ Value t172434 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t172434, ({ const Value t172433[] = {get(q2_75568, NM(302), SITE(114207)), Value(3.0)}; call(G.mod2_1706, undefined, t172433, uint32_t(2)); })); });
(void)({ const Value t172435 = P14_75579; ({ const Value t172436[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t172437[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_75580, undefined, t172437, uint32_t(1)); }), Value(1.0)}; invoke(t172435, NM(372), SITE(114208), t172436, uint32_t(3)); }); });
(void)({ const Value t172438 = P14_75579; ({ const Value t172439[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t172440[] = {c2_75581}; call(f3_75580, undefined, t172440, uint32_t(1)); })}; invoke(t172438, NM(596), SITE(114209), t172439, uint32_t(2)); }); });
(void)({ const Value t172441 = P14_75579; ({ const Value t172442[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t172443[] = {({ const Value t172444[] = {c2_75581, G.WHITE12_1632, Value(0.4)}; call(G.rgb3_1647, undefined, t172444, uint32_t(3)); })}; call(f3_75580, undefined, t172443, uint32_t(1)); }), Value(0.8)}; invoke(t172441, NM(372), SITE(114210), t172442, uint32_t(3)); }); });
}
}
return undefined;
}
Value w12533(const Call& c) { (void)c; const Value K_75567 = c.fn->held_()[0]; const Value q2_75568 = c.fn->held_()[1]; const Value summer3_75571 = c.fn->held_()[2]; const bool par_75573 = truthy(c.fn->held_()[3]); const Value T4_75569 = c.fn->held_()[4]; return Value(f12533(c[0], c[1], c[2], c[3], K_75567, q2_75568, summer3_75571, par_75573, T4_75569)); }
// shop 101293
Value w12604(const Call& c) { Globals& G = *now_; (void)c;     Value K_76019 = c[0]; Value i_76020 = c[1]; Value B8_76021 = c[2]; Value T4_76022 = c[3]; 
Value P14_76023 = ({ const Value t173717[] = {K_76019, ({ const Value t173718 = B8_76021; ({ const Value t173719[] = {Value(0.0)}; invoke(t173718, NM(300), SITE(114923), t173719, uint32_t(1)); }); }), ({ const Value t173720 = B8_76021; ({ const Value t173721[] = {Value(0.0)}; invoke(t173720, NM(367), SITE(114924), t173721, uint32_t(1)); }); }), get(B8_76021, NM(361), SITE(114925)), get(T4_76022, NM(365), SITE(114926))}; call(G.pen4_1643, undefined, t173717, uint32_t(5)); }); Value acc_76026 = get(T4_76022, NM(842), SITE(114927)); const Value t173722 = K_76019; needObject(t173722); Value c2_76027 = get(t173722, NM(127), SITE(114928)); Value L2_76028 = get(t173722, NM(97), SITE(114929));
(void)({ const double t173723 = 1.0; set(c2_76027, NM(147), Value(t173723), SITE(114930)); t173723; });
(void)({ const Value t173724 = P14_76023; ({ const Value t173725[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f12606(listed({Value(228.0), Value(228.0), Value(222.0)}), K_76019, T4_76022)}; invoke(t173724, NM(259), SITE(114931), t173725, uint32_t(5)); }); });
(void)({ const Value t173726 = P14_76023; ({ const Value t173727[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f12606(acc_76026, K_76019, T4_76022)}; invoke(t173726, NM(259), SITE(114932), t173727, uint32_t(5)); }); });
(void)({ const Value t173728 = P14_76023; ({ const Value t173729[] = {({ Value t173730 = listed({TX(8005), TX(8006), TX(8007)}); element(t173730, Jmod(num(get(i_76020, NM(296), SITE(114933))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t173731 = K_76019; ({ const Value t173732[] = {G.WHITE12_1632, Value(0.96)}; invoke(t173731, NM(359), SITE(114934), t173732, uint32_t(2)); }); })}; invoke(t173728, NM(60), SITE(114935), t173729, uint32_t(5)); }); });
(void)({ const Value t173733 = P14_76023; ({ const Value t173734[] = {({ const Value t173736 = ({ const Value t173735 = get(i_76020, NM(18), SITE(114936)); truthy(t173735) ? t173735 : TX(26); }); invoke(t173736, NM(1500), SITE(114937), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t173737 = K_76019; ({ const Value t173738[] = {G.WHITE12_1632, Value(0.92)}; invoke(t173737, NM(359), SITE(114938), t173738, uint32_t(2)); }); })}; invoke(t173733, NM(60), SITE(114939), t173734, uint32_t(5)); }); });
(void)({ const Value t173739 = T4_76022; ({ const Value t173740[] = {B8_76021}; invoke(t173739, NM(534), SITE(114940), t173740, uint32_t(1)); }); });
(void)({ const Value t173741 = P14_76023; ({ const Value t173742[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f12606(listed({Value(214.0), Value(216.0), Value(212.0)}), K_76019, T4_76022)}; invoke(t173741, NM(259), SITE(114941), t173742, uint32_t(5)); }); });
(void)({ const Value t173743 = P14_76023; ({ const Value t173744[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f12606(listed({Value(92.0), Value(98.0), Value(104.0)}), K_76019, T4_76022)}; invoke(t173743, NM(259), SITE(114942), t173744, uint32_t(5)); }); });
(void)({ const Value t173745 = P14_76023; ({ const Value t173746[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f12606(listed({Value(42.0), Value(110.0), Value(178.0)}), K_76019, T4_76022)}; invoke(t173745, NM(259), SITE(114943), t173746, uint32_t(5)); }); });
(void)({ const Value t173747 = P14_76023; ({ const Value t173748[] = {TX(8008), Value(9.1), Value(3.3), Value(0.42), ({ const Value t173749 = K_76019; ({ const Value t173750[] = {G.WHITE12_1632, Value(0.95)}; invoke(t173749, NM(359), SITE(114944), t173750, uint32_t(2)); }); })}; invoke(t173747, NM(60), SITE(114945), t173748, uint32_t(5)); }); });
for (Walk t173751(listed({Value(7.0), Value(11.0)})); t173751.next();) { Value a2_76031 = t173751.now();
(void)({ const Value t173752 = P14_76023; ({ const Value t173753[] = {Value((num(a2_76031) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f12606(({ Value t173754 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t173754, (truthy(double(i32(num(a2_76031)) & i32(1.0))) ? 0.0 : 1.0)); }), K_76019, T4_76022)}; invoke(t173752, NM(259), SITE(114946), t173753, uint32_t(5)); }); });
}
(void)({ const Value t173755 = P14_76023; ({ const Value t173756[] = {({ const Value t173757 = global(NM(319), SITE(114947)); ({ const Value t173758[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w12607, "", 2, {K_76019}, 2))}; invoke(t173757, NM(320), SITE(114948), t173758, uint32_t(2)); }); }), f12606(listed({Value(230.0), Value(236.0), Value(240.0)}), K_76019, T4_76022), Value(0.8)}; invoke(t173755, NM(372), SITE(114949), t173756, uint32_t(3)); }); });
(void)f2454(K_76019, P14_76023, Value((-8.0)), get(i_76020, NM(296), SITE(114950)), MISSING);
(void)f2454(K_76019, P14_76023, Value((-9.15)), add(get(i_76020, NM(296), SITE(114951)), Value(1.0)), MISSING);
{ double e_76034 = 0.0;
for (; (e_76034 < 3.0); (e_76034 = (e_76034 + 1.0))) {
{
(void)({ const Value t173760 = P14_76023; ({ const Value t173761[] = {Value(12.8), Value((e_76034 * 0.3)), Value(0.9), Value(0.28), f12606(listed({Value(44.0), Value(46.0), Value(48.0)}), K_76019, T4_76022)}; invoke(t173760, NM(259), SITE(114952), t173761, uint32_t(5)); }); });
}
} }
(void)({ const Value t173762 = P14_76023; ({ const Value t173763[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f12606(listed({Value(44.0), Value(104.0), Value(180.0)}), K_76019, T4_76022)}; invoke(t173762, NM(259), SITE(114953), t173763, uint32_t(5)); }); });
(void)({ const Value t173764 = P14_76023; ({ const Value t173765[] = {TX(8009), Value(14.55), Value(0.7), Value(0.28), ({ const Value t173766 = K_76019; ({ const Value t173767[] = {G.WHITE12_1632, Value(0.95)}; invoke(t173766, NM(359), SITE(114954), t173767, uint32_t(2)); }); })}; invoke(t173764, NM(60), SITE(114955), t173765, uint32_t(5)); }); });
{ double e_76035 = 0.0;
for (; (e_76035 < 3.0); (e_76035 = (e_76035 + 1.0))) {
{
double a2_76036 = ((-11.0) - (e_76035 * 1.1));
(void)({ const Value t173769 = P14_76023; ({ const Value t173770[] = {listed({listed({listed({Value(a2_76036), Value(0.0)}), listed({Value(a2_76036), Value(2.7)})})}), f12606(listed({Value(190.0), Value(194.0), Value(196.0)}), K_76019, T4_76022), Value(1.2)}; invoke(t173769, NM(372), SITE(114956), t173770, uint32_t(3)); }); });
double sw_76037 = (0.06 * std::sin(({ double t173771 = (num(get(K_76019, NM(90), SITE(114957))) * 2.0); (t173771 + e_76035); })));
(void)({ const Value t173772 = P14_76023; ({ const Value t173773[] = {listed({listed({Value(a2_76036), Value(2.65)}), listed({Value(((a2_76036 + 0.56) + sw_76037)), Value(2.62)}), listed({Value(((a2_76036 + 0.56) + (sw_76037 * 1.6))), Value(0.7)}), listed({Value(a2_76036), Value(0.74)})}), f12606((truthy(double(i32(e_76035) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_76026), K_76019, T4_76022)}; invoke(t173772, NM(129), SITE(114958), t173773, uint32_t(2)); }); });
(void)({ const Value t173774 = P14_76023; ({ const Value t173775[] = {TX(8010), Value((a2_76036 + 0.28)), Value(1.9), Value(0.34), f12606((truthy(double(i32(e_76035) & i32(1.0))) ? acc_76026 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_76019, T4_76022)}; invoke(t173774, NM(60), SITE(114959), t173775, uint32_t(5)); }); });
(void)({ const Value t173776 = P14_76023; ({ const Value t173777[] = {TX(8011), Value((a2_76036 + 0.28)), Value(1.4), Value(0.34), f12606((truthy(double(i32(e_76035) & i32(1.0))) ? acc_76026 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_76019, T4_76022)}; invoke(t173776, NM(60), SITE(114960), t173777, uint32_t(5)); }); });
}
} }
if (less(({ const Value t173778[] = {K_76019}; call(G.eve_1652, undefined, t173778, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t173779[] = {K_76019, P14_76023, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_76026, Value(1.2)}; call(G.tube3_1568, undefined, t173779, uint32_t(5)); });
}
return undefined;
}
// nose 104115
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76679 = c[0]; 
(void)({ const Value t175038 = P14_76679; ({ const Value t175039[] = {TX(8040), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.6), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t175038, NM(1711), SITE(115826), t175039, uint32_t(4)); }); });
(void)({ const Value t175040 = P14_76679; ({ const Value t175041[] = {TX(8041), Value(0.7), TX(2299), Value(0.8)}; invoke(t175040, NM(1710), SITE(115827), t175041, uint32_t(4)); }); });
(void)({ const Value t175042 = P14_76679; ({ const Value t175043[] = {({ const Value t175044[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_3206, undefined, t175044, uint32_t(7)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t175042, NM(330), SITE(115828), t175043, uint32_t(4)); }); });
(void)({ const Value t175045 = P14_76679; ({ const Value t175046[] = {({ const Value t175047[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3204, undefined, t175047, uint32_t(5)); }), TX(1434), Value(0.8)}; invoke(t175045, NM(101), SITE(115829), t175046, uint32_t(3)); }); });
(void)({ const Value t175048 = P14_76679; ({ const Value t175049[] = {({ const Value t175050[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3204, undefined, t175050, uint32_t(5)); }), TX(1434)}; invoke(t175048, NM(101), SITE(115830), t175049, uint32_t(2)); }); });
(void)f4052(P14_76679, TX(318), Value(59.0), 67.0, 9.0, TX(1434), undefined);
(void)({ const Value t175051 = P14_76679; ({ const Value t175052[] = {TX(1738), ({ const Value t175053[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3205, undefined, t175053, uint32_t(4)); })}; invoke(t175051, NM(383), SITE(115831), t175052, uint32_t(2)); }); });
(void)({ const Value t175054 = P14_76679; ({ const Value t175055[] = {({ const Value t175056[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3204, undefined, t175056, uint32_t(5)); }), TX(1434)}; invoke(t175054, NM(343), SITE(115832), t175055, uint32_t(2)); }); });
return undefined;
}
// function 104333
Value w12791(const Call& c) { Globals& G = *now_; (void)c;   const Value k_76701 = c.fn->held_()[0]; const Value P14_76699 = c.fn->held_()[1];   
for (Walk t175240((equal(Value(kindOf(k_76701)), TX(40)) ? ({ const Value t175242 = element(G.LIV_3236, k_76701); truthy(t175242) ? t175242 : Value(array()); }) : k_76701)); t175240.next();) { const Value t175241 = listOf(t175240.now()); Value a2_76702 = element(t175241, 0.0); Value b_76703 = element(t175241, 1.0); Value col_76704 = element(t175241, 2.0);
(void)({ const Value t175243 = P14_76699; ({ const Value t175244[] = {({ const Value t175245[] = {Value((-110.0)), a2_76702, Value(110.0), b_76703}; call(G.bx_3204, undefined, t175245, uint32_t(4)); }), col_76704}; invoke(t175243, NM(101), SITE(115885), t175244, uint32_t(2)); }); });
}
return undefined;
}
// function 105153
Value w12850(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76861 = c.fn->held_()[0];   
for (Walk t176196(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t176196.next();) { Value x_76863 = t176196.now();
(void)({ const Value t176197 = P14_76861; ({ const Value t176198[] = {({ const Value t176199[] = {x_76863, Value(210.0), add(x_76863, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3204, undefined, t176199, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t176197, NM(101), SITE(116152), t176198, uint32_t(3)); }); });
}
return undefined;
}
// face 105650
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76943 = c[0]; 
(void)({ const Value t176766 = P14_76943; ({ const Value t176767[] = {({ const Value t176768[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3204, undefined, t176768, uint32_t(4)); }), TX(2349), Value(0.85)}; invoke(t176766, NM(101), SITE(116312), t176767, uint32_t(3)); }); });
return undefined;
}
// nose 106747
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77133 = c[0]; 
(void)f4089(P14_77133, made(SHAPE(1887), {Value(122.0), Value(50.0), Value(312.0), TX(32), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1434), listed({Value(92.0), Value(118.0), TX(1434)}), Value(function(w12973, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_77134 = ({ const Value t177778[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3203, undefined, t177778, uint32_t(8)); });
(void)({ const Value t177779 = P14_77133; ({ const Value t177780[] = {b_77134, TX(1434)}; invoke(t177779, NM(101), SITE(116611), t177780, uint32_t(2)); }); });
(void)({ const Value t177781 = P14_77133; ({ const Value t177782[] = {b_77134, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.25), TX(1578), Value(0.35)}), listed({Value(0.42), TX(1435), Value(0.3)}), listed({Value(0.7), TX(1578), Value(0.45)}), listed({Value(0.85), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t177781, NM(362), SITE(116612), t177782, uint32_t(4)); }); });
(void)({ const Value t177783 = P14_77133; ({ const Value t177784[] = {b_77134, Value(0.9), TX(1435), Value(0.6)}; invoke(t177783, NM(330), SITE(116613), t177784, uint32_t(4)); }); });
for (Walk t177785(listed({Value(44.0), Value(70.0)})); t177785.next();) { Value y_77137 = t177785.now();
(void)({ const Value t177786 = P14_77133; ({ const Value t177787[] = {glue({TX(8217), y_77137, TX(8218), y_77137}), Value(0.9), TX(1435), Value(0.4)}; invoke(t177786, NM(330), SITE(116614), t177787, uint32_t(4)); }); });
}
{ double x_77138 = 12.0;
for (; (x_77138 < 130.0); (void)(x_77138 = (x_77138 + 20.0))) {
(void)({ const Value t177789 = P14_77133; ({ const Value t177790[] = {({ const Value t177791[] = {Value(x_77138), Value(80.0), Value(3.6)}; call(G.ov_3205, undefined, t177791, uint32_t(3)); }), TX(1437)}; invoke(t177789, NM(343), SITE(116615), t177790, uint32_t(2)); }); });
} }
(void)({ const Value t177792 = P14_77133; ({ const Value t177793[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t177792, NM(676), SITE(116616), t177793, uint32_t(4)); }); });
(void)({ const Value t177794 = P14_77133; ({ const Value t177795[] = {({ const Value t177796[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3204, undefined, t177796, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t177794, NM(101), SITE(116617), t177795, uint32_t(2)); }); });
{ double x_77139 = 9.0;
for (; (x_77139 < 120.0); (void)(x_77139 = (x_77139 + 18.0))) {
(void)({ const Value t177798 = P14_77133; ({ const Value t177799[] = {({ const Value t177800[] = {Value(x_77139), Value(312.0), Value(3.0)}; call(G.ov_3205, undefined, t177800, uint32_t(3)); }), TX(1437)}; invoke(t177798, NM(343), SITE(116618), t177799, uint32_t(2)); }); });
} }
(void)({ const Value t177801 = P14_77133; ({ const Value t177802[] = {({ const Value t177803[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3204, undefined, t177803, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t177801, NM(101), SITE(116619), t177802, uint32_t(2)); }); });
(void)({ const Value t177804 = P14_77133; ({ const Value t177805[] = {({ const Value t177806[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3204, undefined, t177806, uint32_t(5)); }), Value(2.0), TX(1434), Value(0.9)}; invoke(t177804, NM(330), SITE(116620), t177805, uint32_t(4)); }); });
(void)({ const Value t177807 = P14_77133; ({ const Value t177808[] = {({ const Value t177809[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3205, undefined, t177809, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t177807, NM(101), SITE(116621), t177808, uint32_t(2)); }); });
for (Walk t177810(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t177810.next();) { const Value t177811 = listOf(t177810.now()); Value x_77140 = element(t177811, 0.0); Value y_77141 = element(t177811, 1.0);
(void)({ const Value t177812 = P14_77133; ({ const Value t177813[] = {glue({TX(2295), Value((num(x_77140) - 14.0)), TX(25), y_77141, TX(2312), Value((num(x_77140) - 7.0)), TX(25), add(y_77141, Value(10.0)), TX(335), x_77140, TX(25), add(y_77141, Value(2.0)), TX(335), add(x_77140, Value(14.0)), TX(25), add(y_77141, Value(6.0))}), Value(2.4), TX(1578), Value(0.8)}; invoke(t177812, NM(330), SITE(116622), t177813, uint32_t(4)); }); });
}
for (Walk t177814(listed({Value(92.0), Value(114.0)})); t177814.next();) { Value x_77142 = t177814.now();
{
(void)({ const Value t177815 = P14_77133; ({ const Value t177816[] = {({ const Value t177817[] = {x_77142, Value(348.0), Value(9.4)}; call(G.ov_3205, undefined, t177817, uint32_t(3)); }), TX(1434)}; invoke(t177815, NM(343), SITE(116623), t177816, uint32_t(2)); }); });
(void)({ const Value t177818 = P14_77133; ({ const Value t177819[] = {({ const Value t177820[] = {x_77142, Value(348.0), Value(7.0)}; call(G.ov_3205, undefined, t177820, uint32_t(3)); }), TX(1437)}; invoke(t177818, NM(343), SITE(116624), t177819, uint32_t(2)); }); });
}
}
(void)({ const Value t177821 = P14_77133; ({ const Value t177822[] = {TX(8219), Value(5.0), TX(1434), Value(1.0)}; invoke(t177821, NM(1710), SITE(116625), t177822, uint32_t(4)); }); });
return undefined;
}
// nose 107890
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77364 = c[0]; 
Value c2_77365 = ({ const Value t179253[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3203, undefined, t179253, uint32_t(6)); });
(void)({ const Value t179254 = P14_77364; ({ const Value t179255[] = {({ const Value t179256[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3203, undefined, t179256, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t179254, NM(101), SITE(117104), t179255, uint32_t(2)); }); });
(void)({ const Value t179257 = P14_77364; ({ const Value t179258[] = {c2_77365, TX(1457)}; invoke(t179257, NM(101), SITE(117105), t179258, uint32_t(2)); }); });
(void)({ const Value t179259 = P14_77364; ({ const Value t179260[] = {c2_77365, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3212, Value(0.0)}), listed({Value(0.8), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.24)})})}; invoke(t179259, NM(362), SITE(117106), t179260, uint32_t(4)); }); });
(void)({ const Value t179261 = P14_77364; ({ const Value t179262[] = {c2_77365, Value(0.6), TX(2299), Value(0.7)}; invoke(t179261, NM(330), SITE(117107), t179262, uint32_t(4)); }); });
(void)({ Value t179263 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4073(P14_77364, t179263, TX(32), made(SHAPE(1871), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_77366 = ({ const Value t179264[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_3206, undefined, t179264, uint32_t(7)); });
(void)({ const Value t179265 = P14_77364; ({ const Value t179266[] = {h4_77366, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1368), Value(0.05)}), listed({Value(0.3), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.2)})})}; invoke(t179265, NM(362), SITE(117108), t179266, uint32_t(4)); }); });
(void)({ const Value t179267 = P14_77364; ({ const Value t179268[] = {h4_77366, Value(0.5), TX(2299), Value(0.6)}; invoke(t179267, NM(330), SITE(117109), t179268, uint32_t(4)); }); });
(void)({ Value t179270 = ({ const Value t179269[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3203, undefined, t179269, uint32_t(4)); }); f4053(P14_77364, t179270, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t179271 = P14_77364; ({ const Value t179272[] = {TX(1738), ({ const Value t179273[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3203, undefined, t179273, uint32_t(4)); })}; invoke(t179271, NM(383), SITE(117110), t179272, uint32_t(2)); }); });
Value g_77367 = ({ const Value t179274[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_3206, undefined, t179274, uint32_t(5)); });
(void)({ const Value t179275[] = {P14_77364, g_77367, Value(63.0), Value(78.0)}; call(G.hole2_3229, undefined, t179275, uint32_t(4)); });
(void)({ const Value t179276[] = {P14_77364, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1434), Value(0.9), Value(1.8)}; call(G.slats_3228, undefined, t179276, uint32_t(9)); });
(void)({ const Value t179277 = P14_77364; ({ const Value t179278[] = {g_77367, Value(1.0), TX(1434), Value(0.9)}; invoke(t179277, NM(330), SITE(117111), t179278, uint32_t(4)); }); });
(void)({ const Value t179279[] = {P14_77364, Value(40.0), Value(56.0), TX(1434), Value(87.0), Value(82.0)}; call(G.bump2_5876, undefined, t179279, uint32_t(6)); });
(void)({ const Value t179280[] = {P14_77364, Value(48.0), TX(16)}; call(G.plate3_5877, undefined, t179280, uint32_t(3)); });
(void)({ const Value t179281 = P14_77364; ({ const Value t179282[] = {({ const Value t179283[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3204, undefined, t179283, uint32_t(5)); }), TX(2349)}; invoke(t179281, NM(101), SITE(117112), t179282, uint32_t(2)); }); });
(void)({ const Value t179284 = P14_77364; ({ const Value t179285[] = {({ const Value t179286[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3204, undefined, t179286, uint32_t(5)); }), TX(1457)}; invoke(t179284, NM(101), SITE(117113), t179285, uint32_t(2)); }); });
return undefined;
}
// function 108789
Value w13134(const Call& c) { (void)c;     Value q2_77533 = c[0]; 
Value hard_77534 = ({ const Value t180157 = q2_77533; ({ const Value t180158[] = {TX(1408)}; invoke(t180157, NM(1037), SITE(117371), t180158, uint32_t(1)); }); }); const Value t180165 = listOf(({ const Value t180163 = ({ const Value t180161 = ({ const Value t180159 = q2_77533; ({ const Value t180160[] = {TX(1408), TX(26)}; invoke(t180159, NM(1653), SITE(117372), t180160, uint32_t(2)); }); }); ({ const Value t180162[] = {TX(25)}; invoke(t180161, NM(45), SITE(117373), t180162, uint32_t(1)); }); }); ({ const Value t180164[] = {global(NM(1021), SITE(117374))}; invoke(t180163, NM(41), SITE(117375), t180164, uint32_t(1)); }); })); Value x_77535 = element(t180165, 0.0); Value y_77536 = element(t180165, 1.0);
return made(SHAPE(1894), {x_77535, y_77536, hard_77534});
}
// hull4 108816
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value sec6_77544 = c[0]; Value low9_77545 = c[1]; 
return ({ const Value t180181[] = {({ Value t180186 = add(low9_77545, TX(335)); add(t180186, ({ const Value t180184 = ({ const Value t180182 = sec6_77544; ({ const Value t180183[] = {Value(function(w13142, "", 1, {}, 2))}; invoke(t180182, NM(41), SITE(117383), t180183, uint32_t(1)); }); }); ({ const Value t180185[] = {TX(335)}; invoke(t180184, NM(42), SITE(117384), t180185, uint32_t(1)); }); })); })}; call(G.m_3334, undefined, t180181, uint32_t(1)); });
}
// rear 109830
Value w13178(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77800 = c[0]; 
(void)({ const Value t182331 = P14_77800; ({ const Value t182332[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t182331, NM(650), SITE(118112), t182332, uint32_t(3)); }); });
(void)({ const Value t182333 = P14_77800; ({ const Value t182334[] = {({ const Value t182335[] = {TX(8853)}; call(G.m_3334, undefined, t182335, uint32_t(1)); }), TX(1435)}; invoke(t182333, NM(101), SITE(118113), t182334, uint32_t(2)); }); });
Value Q_77801 = ({ const Value t182336[] = {G.S72_3344, TX(8854)}; call(G.hull4_3335, undefined, t182336, uint32_t(2)); });
(void)({ const Value t182337 = P14_77800; ({ const Value t182338[] = {Q_77801}; invoke(t182337, NM(101), SITE(118114), t182338, uint32_t(1)); }); });
(void)({ const Value t182339[] = {P14_77800, Q_77801, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3338, undefined, t182339, uint32_t(6)); });
(void)({ const Value t182340 = P14_77800; ({ const Value t182341[] = {({ const Value t182342[] = {TX(8855)}; call(G.m_3334, undefined, t182342, uint32_t(1)); }), TX(1435)}; invoke(t182340, NM(101), SITE(118115), t182341, uint32_t(2)); }); });
(void)({ const Value t182343 = P14_77800; ({ const Value t182344[] = {({ const Value t182345[] = {TX(8856)}; call(G.m_3334, undefined, t182345, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t182343, NM(362), SITE(118116), t182344, uint32_t(4)); }); });
{ double y_77804 = 102.4;
for (; (y_77804 < 120.0); (void)(y_77804 = (y_77804 + 1.6))) {
(void)({ const Value t182347 = P14_77800; ({ const Value t182348[] = {glue({TX(2295), Value((-(50.0 - ((y_77804 - 101.0) * 0.5)))), TX(25), Value(y_77804), TX(8446), Value((50.0 - ((y_77804 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t182347, NM(330), SITE(118117), t182348, uint32_t(4)); }); });
} }
(void)({ const Value t182349 = P14_77800; ({ const Value t182350[] = {({ const Value t182351[] = {TX(8857)}; call(G.s_3333, undefined, t182351, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.5), TX(1427), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.28)})})}; invoke(t182349, NM(1711), SITE(118118), t182350, uint32_t(4)); }); });
(void)({ const Value t182352 = P14_77800; ({ const Value t182353[] = {({ const Value t182354[] = {TX(8858)}; call(G.s_3333, undefined, t182354, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t182352, NM(1711), SITE(118119), t182353, uint32_t(4)); }); });
(void)({ const Value t182355 = P14_77800; ({ const Value t182356[] = {TX(8859), Value(1.5), TX(1435)}; invoke(t182355, NM(330), SITE(118120), t182356, uint32_t(3)); }); });
(void)({ const Value t182357 = P14_77800; ({ const Value t182358[] = {TX(8860), Value(0.8), TX(1435)}; invoke(t182357, NM(330), SITE(118121), t182358, uint32_t(3)); }); });
(void)({ const Value t182359 = P14_77800; ({ const Value t182360[] = {TX(8861), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t182359, NM(330), SITE(118122), t182360, uint32_t(3)); }); });
Value K_77802 = ({ const Value t182361[] = {TX(8862)}; call(G.m_3334, undefined, t182361, uint32_t(1)); });
(void)({ const Value t182362 = P14_77800; ({ const Value t182363[] = {K_77802, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1427), Value(0.16)}), listed({Value(0.5), TX(1368), Value(0.04)}), listed({Value(1.0), TX(1368), Value(0.46)})})}; invoke(t182362, NM(362), SITE(118123), t182363, uint32_t(4)); }); });
(void)({ const Value t182364 = P14_77800; ({ const Value t182365[] = {({ const Value t182366[] = {TX(8863)}; call(G.s_3333, undefined, t182366, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t182364, NM(1710), SITE(118124), t182365, uint32_t(4)); }); });
(void)({ const Value t182367 = P14_77800; ({ const Value t182368[] = {TX(8864), Value(0.5), TX(2299), Value(0.85)}; invoke(t182367, NM(330), SITE(118125), t182368, uint32_t(4)); }); });
(void)({ const Value t182369 = P14_77800; ({ const Value t182370[] = {({ const Value t182371[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box4_3337, undefined, t182371, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t182369, NM(101), SITE(118126), t182370, uint32_t(2)); }); });
(void)({ const Value t182372 = P14_77800; ({ const Value t182373[] = {TX(1432), ({ const Value t182374[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box4_3337, undefined, t182374, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t182372, NM(383), SITE(118127), t182373, uint32_t(3)); }); });
{ double x_77805 = (-18.0);
for (; (x_77805 < 19.0); (void)(x_77805 = (x_77805 + 1.8))) {
(void)({ const Value t182376 = P14_77800; ({ const Value t182377[] = {glue({TX(2295), Value(x_77805), TX(8865)}), Value(0.18), TX(1435), Value(0.3)}; invoke(t182376, NM(330), SITE(118128), t182377, uint32_t(4)); }); });
} }
Value L2_77803 = ({ const Value t182378[] = {TX(8866)}; call(G.s_3333, undefined, t182378, uint32_t(1)); });
(void)({ const Value t182379 = P14_77800; ({ const Value t182380[] = {L2_77803, TX(1435)}; invoke(t182379, NM(343), SITE(118129), t182380, uint32_t(2)); }); });
(void)({ const Value t182381 = P14_77800; ({ const Value t182382[] = {L2_77803, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t182381, NM(1711), SITE(118130), t182382, uint32_t(4)); }); });
(void)({ const Value t182383 = P14_77800; ({ const Value t182384[] = {L2_77803, Value(0.7), TX(1435), Value(0.95)}; invoke(t182383, NM(1710), SITE(118131), t182384, uint32_t(4)); }); });
(void)({ const Value t182385 = P14_77800; ({ const Value t182386[] = {TX(1738), ({ const Value t182387[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3336, undefined, t182387, uint32_t(3)); })}; invoke(t182385, NM(383), SITE(118132), t182386, uint32_t(2)); }); });
(void)({ const Value t182388 = P14_77800; ({ const Value t182389[] = {TX(23), ({ const Value t182390[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3336, undefined, t182390, uint32_t(3)); })}; invoke(t182388, NM(383), SITE(118133), t182389, uint32_t(2)); }); });
(void)({ const Value t182391 = P14_77800; ({ const Value t182392[] = {TX(23), ({ const Value t182393[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3336, undefined, t182393, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t182391, NM(383), SITE(118134), t182392, uint32_t(3)); }); });
(void)({ const Value t182394 = P14_77800; ({ const Value t182395[] = {TX(2329), ({ const Value t182396[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3336, undefined, t182396, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t182394, NM(383), SITE(118135), t182395, uint32_t(3)); }); });
(void)({ const Value t182397 = P14_77800; ({ const Value t182398[] = {({ const Value t182399[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3336, undefined, t182399, uint32_t(3)); }), Value(0.8), TX(8043), Value(0.8)}; invoke(t182397, NM(1710), SITE(118136), t182398, uint32_t(4)); }); });
for (Walk t182400(listed({Value(57.2), Value(36.4), Value(25.8)})); t182400.next();) { Value x_77806 = t182400.now();
{ double i_77807 = (-3.0);
for (; (i_77807 < 4.0); (i_77807 = (i_77807 + 1.0))) {
{
double h4_77808 = std::sqrt((20.0 - (({ double t182402 = i_77807; (t182402 * i_77807); }) * 1.44)));
(void)({ const Value t182403 = P14_77800; ({ const Value t182404[] = {glue({TX(2295), add(x_77806, Value((i_77807 * 1.2))), TX(25), Value((81.2 - (h4_77808 * 0.8))), TX(8790), Value((81.2 + (h4_77808 * 0.8)))}), Value(0.2), TX(1435), Value(0.3)}; invoke(t182403, NM(1710), SITE(118137), t182404, uint32_t(4)); }); });
}
} }
}
for (Walk t182405(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t182405.next();) { Value x_77809 = t182405.now();
(void)({ const Value t182406 = P14_77800; ({ const Value t182407[] = {({ const Value t182408[] = {x_77809, Value(81.2), Value(4.6)}; call(G.ring3_3336, undefined, t182408, uint32_t(3)); }), Value(0.3), TX(1578), Value(0.16)}; invoke(t182406, NM(1710), SITE(118138), t182407, uint32_t(4)); }); });
}
(void)({ const Value t182409 = P14_77800; ({ const Value t182410[] = {({ const Value t182411[] = {TX(8867)}; call(G.s_3333, undefined, t182411, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t182409, NM(1710), SITE(118139), t182410, uint32_t(4)); }); });
(void)({ const Value t182412 = P14_77800; ({ const Value t182413[] = {({ const Value t182414[] = {TX(8868)}; call(G.s_3333, undefined, t182414, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.6), TX(1427), Value(0.34)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t182412, NM(1711), SITE(118140), t182413, uint32_t(4)); }); });
(void)({ const Value t182415 = P14_77800; ({ const Value t182416[] = {({ const Value t182417[] = {TX(8869)}; call(G.s_3333, undefined, t182417, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t182415, NM(1710), SITE(118141), t182416, uint32_t(4)); }); });
(void)({ const Value t182418[] = {P14_77800, Q_77801, Value(66.0), Value(74.6), TX(1368), Value(0.42)}; call(G.band3_3339, undefined, t182418, uint32_t(6)); });
(void)({ const Value t182419 = P14_77800; ({ const Value t182420[] = {({ const Value t182421[] = {TX(8870)}; call(G.m_3334, undefined, t182421, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.45)})})}; invoke(t182419, NM(362), SITE(118142), t182420, uint32_t(4)); }); });
(void)({ const Value t182422 = P14_77800; ({ const Value t182423[] = {({ const Value t182424[] = {TX(8871)}; call(G.s_3333, undefined, t182424, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1427), Value(0.06)}), listed({Value(0.6), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1648), Value(0.4)})})}; invoke(t182422, NM(1711), SITE(118143), t182423, uint32_t(4)); }); });
(void)({ const Value t182425 = P14_77800; ({ const Value t182426[] = {({ const Value t182427[] = {TX(8872)}; call(G.m_3334, undefined, t182427, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t182425, NM(362), SITE(118144), t182426, uint32_t(4)); }); });
(void)({ const Value t182428 = P14_77800; ({ const Value t182429[] = {({ const Value t182430[] = {TX(8873)}; call(G.s_3333, undefined, t182430, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t182428, NM(330), SITE(118145), t182429, uint32_t(4)); }); });
(void)({ const Value t182431 = P14_77800; ({ const Value t182432[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t182431, NM(676), SITE(118146), t182432, uint32_t(4)); }); });
(void)({ const Value t182433[] = {P14_77800, Q_77801, Value(34.0), Value(42.0), TX(1368), Value(0.3)}; call(G.band3_3339, undefined, t182433, uint32_t(6)); });
(void)({ const Value t182434 = P14_77800; ({ const Value t182435[] = {({ const Value t182436[] = {TX(8874)}; call(G.s_3333, undefined, t182436, uint32_t(1)); }), TX(1435)}; invoke(t182434, NM(101), SITE(118147), t182435, uint32_t(2)); }); });
(void)({ const Value t182437 = P14_77800; ({ const Value t182438[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t182437, NM(257), SITE(118148), t182438, uint32_t(5)); }); });
(void)({ const Value t182439 = P14_77800; ({ const Value t182440[] = {({ const Value t182441[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3336, undefined, t182441, uint32_t(4)); }), Value(0.5), TX(1434), Value(0.9)}; invoke(t182439, NM(330), SITE(118149), t182440, uint32_t(4)); }); });
if (!truthy(get(get(P14_77800, NM(133), SITE(118150)), NM(955), SITE(118151)))) {
{
Value W6_77810 = ({ const Value t182442[] = {TX(8875)}; call(G.m_3334, undefined, t182442, uint32_t(1)); });
(void)({ const Value t182443 = P14_77800; ({ const Value t182444[] = {W6_77810}; invoke(t182443, NM(101), SITE(118152), t182444, uint32_t(1)); }); });
(void)({ const Value t182445 = P14_77800; ({ const Value t182446[] = {W6_77810, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.7), TX(1427), Value(0.24)}), listed({Value(0.86), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t182445, NM(362), SITE(118153), t182446, uint32_t(4)); }); });
(void)({ const Value t182447 = P14_77800; ({ const Value t182448[] = {W6_77810, Value(0.4), TX(2299), Value(0.75)}; invoke(t182447, NM(330), SITE(118154), t182448, uint32_t(4)); }); });
(void)({ const Value t182449 = P14_77800; ({ const Value t182450[] = {({ const Value t182451[] = {TX(8876)}; call(G.s_3333, undefined, t182451, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182449, NM(1710), SITE(118155), t182450, uint32_t(4)); }); });
(void)({ const Value t182452 = P14_77800; ({ const Value t182453[] = {TX(8877), Value(0.3), TX(2299), Value(0.5)}; invoke(t182452, NM(1710), SITE(118156), t182453, uint32_t(4)); }); });
}
}
return undefined;
}
// function 111017
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78124 = c[0]; 
Value a2_78125 = ({ const Value t184731[] = {s2_78124}; call(G.list_3355, undefined, t184731, uint32_t(1)); }); Value m3_78126 = ({ const Value t184732[] = {a2_78125}; call(G.flip2_3357, undefined, t184732, uint32_t(1)); });
if (equal(element(element(m3_78126, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t184733 = m3_78126; invoke(t184733, NM(369), SITE(118951), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_78126, (num(lengthOf(m3_78126, SITE(118952))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t184734 = m3_78126; invoke(t184734, NM(350), SITE(118953), nullptr, uint32_t(0)); });
}
return ({ const Value t184735[] = {({ Arr* t184736 = array(2); spread(t184736, a2_78125); spread(t184736, m3_78126); Value{t184736}; }), Value(true)}; call(G.curve2_3356, undefined, t184735, uint32_t(2)); });
}
// front 112307
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78471 = c[0]; 
(void)({ const Value t187428 = P14_78471; ({ const Value t187429[] = {({ const Value t187430[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3363, undefined, t187430, uint32_t(4)); }), TX(1435)}; invoke(t187428, NM(101), SITE(119845), t187429, uint32_t(2)); }); });
(void)({ const Value t187431 = P14_78471; ({ const Value t187432[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t187431, NM(650), SITE(119846), t187432, uint32_t(3)); }); });
(void)({ const Value t187433 = P14_78471; ({ const Value t187434[] = {({ const Value t187435[] = {G.E60f_3403}; call(G.half2_3358, undefined, t187435, uint32_t(1)); })}; invoke(t187433, NM(101), SITE(119847), t187434, uint32_t(1)); }); });
(void)({ const Value t187436 = P14_78471; ({ const Value t187437[] = {({ const Value t187438[] = {G.E60f_3403}; call(G.half2_3358, undefined, t187438, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(1.0), TX(1648), Value(0.08)})})}; invoke(t187436, NM(362), SITE(119848), t187437, uint32_t(4)); }); });
(void)({ const Value t187439[] = {P14_78471, get(get(P14_78471, NM(133), SITE(119849)), NM(1034), SITE(119850)), Value(function(w13287, "", 0, {P14_78471}, 2))}; call(G.dress5_3368, undefined, t187439, uint32_t(3)); });
(void)({ const Value t187440 = P14_78471; ({ const Value t187441[] = {({ const Value t187442[] = {TX(9790)}; call(G.half2_3358, undefined, t187442, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t187440, NM(362), SITE(119851), t187441, uint32_t(4)); }); });
(void)({ const Value t187443 = P14_78471; ({ const Value t187444[] = {({ const Value t187445[] = {TX(9791)}; call(G.shut_3360, undefined, t187445, uint32_t(1)); }), TX(1435)}; invoke(t187443, NM(343), SITE(119852), t187444, uint32_t(2)); }); });
(void)({ const Value t187446 = P14_78471; ({ const Value t187447[] = {TX(1738), ({ const Value t187448[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box5_3363, undefined, t187448, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t187446, NM(383), SITE(119853), t187447, uint32_t(3)); }); });
(void)({ const Value t187449 = P14_78471; ({ const Value t187450[] = {({ const Value t187451[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box5_3363, undefined, t187451, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t187449, NM(1711), SITE(119854), t187450, uint32_t(4)); }); });
for (Walk t187452(listed({Value(45.0), Value(46.8), Value(48.6)})); t187452.next();) { Value y_78475 = t187452.now();
(void)({ const Value t187453 = P14_78471; ({ const Value t187454[] = {glue({TX(9792), y_78475, TX(9793)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t187453, NM(1710), SITE(119855), t187454, uint32_t(4)); }); });
}
(void)({ const Value t187455 = P14_78471; ({ const Value t187456[] = {({ const Value t187457[] = {TX(9794)}; call(G.half2_3358, undefined, t187457, uint32_t(1)); }), TX(1435), Value(0.8)}; invoke(t187455, NM(101), SITE(119856), t187456, uint32_t(3)); }); });
for (Walk t187458(listed({Value(33.2), Value(36.0), Value(38.8)})); t187458.next();) { Value y_78476 = t187458.now();
(void)({ const Value t187459 = P14_78471; ({ const Value t187460[] = {glue({TX(2295), Value(((-34.0) - ((num(y_78476) - 31.0) * 0.4))), TX(25), y_78476, TX(8446), Value((34.0 + ((num(y_78476) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t187459, NM(330), SITE(119857), t187460, uint32_t(4)); }); });
}
(void)({ const Value t187461 = P14_78471; ({ const Value t187462[] = {({ const Value t187463[] = {TX(9795)}; call(G.arch_3359, undefined, t187463, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t187461, NM(330), SITE(119858), t187462, uint32_t(4)); }); });
(void)({ const Value t187464 = P14_78471; ({ const Value t187465[] = {({ const Value t187466[] = {TX(9796)}; call(G.half2_3358, undefined, t187466, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.26)})})}; invoke(t187464, NM(362), SITE(119859), t187465, uint32_t(4)); }); });
(void)({ const Value t187467 = P14_78471; ({ const Value t187468[] = {({ const Value t187469[] = {TX(9797)}; call(G.arch_3359, undefined, t187469, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t187467, NM(330), SITE(119860), t187468, uint32_t(4)); }); });
(void)({ const Value t187470 = P14_78471; ({ const Value t187471[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t187470, NM(676), SITE(119861), t187471, uint32_t(4)); }); });
(void)({ const Value t187472 = P14_78471; ({ const Value t187473[] = {({ const Value t187474[] = {TX(9798)}; call(G.run4_3361, undefined, t187474, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t187472, NM(1710), SITE(119862), t187473, uint32_t(4)); }); });
return undefined;
}
// draw 112532
Value w13296(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78500 = c[0]; 
Value c2_78501 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t187938[] = {P14_78500, Value(7.0), Value(26.0)}; call(G.stalks_3372, undefined, t187938, uint32_t(3)); });
(void)({ const Value t187939 = P14_78500; ({ const Value t187940[] = {({ const Value t187941[] = {TX(9887)}; call(G.half2_3358, undefined, t187941, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t187939, NM(362), SITE(120010), t187940, uint32_t(4)); }); });
(void)({ const Value t187942 = P14_78500; ({ const Value t187943[] = {({ const Value t187944[] = {TX(9888)}; call(G.arch_3359, undefined, t187944, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t187942, NM(330), SITE(120011), t187943, uint32_t(4)); }); });
(void)({ const Value t187945 = P14_78500; ({ const Value t187946[] = {({ const Value t187947[] = {TX(9889)}; call(G.arch_3359, undefined, t187947, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t187945, NM(330), SITE(120012), t187946, uint32_t(4)); }); });
for (Walk t187948(listed({Value((-1.0)), Value(1.0)})); t187948.next();) { Value k_78502 = t187948.now();
{
Value d_78503 = ({ const Value t187949[] = {glue({Value((3.0 * num(k_78502))), TX(9890), Value((9.0 * num(k_78502))), TX(9890), Value((15.4 * num(k_78502))), TX(9891), Value((12.6 * num(k_78502))), TX(9892), Value((7.0 * num(k_78502))), TX(9893)})}; call(G.shut_3360, undefined, t187949, uint32_t(1)); });
(void)({ const Value t187950 = P14_78500; ({ const Value t187951[] = {d_78503, c2_78501}; invoke(t187950, NM(101), SITE(120013), t187951, uint32_t(2)); }); });
(void)({ const Value t187952 = P14_78500; ({ const Value t187953[] = {d_78503, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.06)})})}; invoke(t187952, NM(362), SITE(120014), t187953, uint32_t(4)); }); });
(void)({ const Value t187954 = P14_78500; ({ const Value t187955[] = {d_78503, Value(0.3), TX(1435), Value(0.5)}; invoke(t187954, NM(330), SITE(120015), t187955, uint32_t(4)); }); });
}
}
(void)({ const Value t187956[] = {P14_78500, Value(19.4), Value(2.3), c2_78501}; call(G.rim2_3369, undefined, t187956, uint32_t(4)); });
(void)({ const Value t187957 = P14_78500; ({ const Value t187958[] = {({ const Value t187959[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3362, undefined, t187959, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t187957, NM(330), SITE(120016), t187958, uint32_t(4)); }); });
return undefined;
}
// front 117550
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79775 = c[0]; 
Value D9_79776 = ({ const Value t196660[] = {G.F39_3480}; call(G.sym_3410, undefined, t196660, uint32_t(1)); });
(void)({ const Value t196661 = P14_79775; ({ const Value t196662[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t196661, NM(650), SITE(123342), t196662, uint32_t(3)); }); });
(void)({ const Value t196663 = P14_79775; ({ const Value t196664[] = {TX(11612), TX(1427)}; invoke(t196663, NM(343), SITE(123343), t196664, uint32_t(2)); }); });
(void)({ const Value t196665 = P14_79775; ({ const Value t196666[] = {TX(11610), TX(1427)}; invoke(t196665, NM(101), SITE(123344), t196666, uint32_t(2)); }); });
(void)({ const Value t196667[] = {P14_79775, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3416, undefined, t196667, uint32_t(4)); });
(void)({ const Value t196668 = P14_79775; ({ const Value t196669[] = {D9_79776}; invoke(t196668, NM(101), SITE(123345), t196669, uint32_t(1)); }); });
(void)({ const Value t196670[] = {P14_79775, D9_79776, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3414, undefined, t196670, uint32_t(5)); });
Value W6_79777 = TX(11613);
(void)({ const Value t196671[] = {P14_79775, W6_79777, TX(11614), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3417, undefined, t196671, uint32_t(6)); });
(void)({ const Value t196672 = P14_79775; ({ const Value t196673[] = {({ const Value t196674[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box6_3413, undefined, t196674, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t196672, NM(101), SITE(123346), t196673, uint32_t(3)); }); });
(void)({ const Value t196675 = P14_79775; ({ const Value t196676[] = {TX(11615), Value(0.9), TX(1435), Value(1.0)}; invoke(t196675, NM(330), SITE(123347), t196676, uint32_t(4)); }); });
(void)({ const Value t196677 = P14_79775; ({ const Value t196678[] = {({ const Value t196679[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3412, undefined, t196679, uint32_t(3)); }), TX(1435)}; invoke(t196677, NM(101), SITE(123348), t196678, uint32_t(2)); }); });
(void)({ const Value t196680 = P14_79775; ({ const Value t196681[] = {({ const Value t196682[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3412, undefined, t196682, uint32_t(3)); }), TX(1435)}; invoke(t196680, NM(101), SITE(123349), t196681, uint32_t(2)); }); });
Value N8_79778 = TX(11616);
(void)({ const Value t196683 = P14_79775; ({ const Value t196684[] = {N8_79778, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1368), Value(0.55)}), listed({Value(0.5), TX(1368), Value(0.24)}), listed({Value(1.0), TX(1427), Value(0.12)})})}; invoke(t196683, NM(362), SITE(123350), t196684, uint32_t(4)); }); });
(void)({ const Value t196685 = P14_79775; ({ const Value t196686[] = {TX(11617), Value(0.5), TX(2299), Value(0.8)}; invoke(t196685, NM(1710), SITE(123351), t196686, uint32_t(4)); }); });
(void)({ const Value t196687 = P14_79775; ({ const Value t196688[] = {TX(11618), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1427), Value(0.34)}), listed({Value(0.7), TX(1427), Value(0.16)}), listed({Value(1.0), TX(1427), Value(0.02)})})}; invoke(t196687, NM(1711), SITE(123352), t196688, uint32_t(4)); }); });
(void)({ const Value t196689 = P14_79775; ({ const Value t196690[] = {TX(11619), Value(0.45), TX(1368), Value(0.6)}; invoke(t196689, NM(1710), SITE(123353), t196690, uint32_t(4)); }); });
Value V3_79779 = TX(11620);
(void)({ const Value t196691 = P14_79775; ({ const Value t196692[] = {V3_79779, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t196691, NM(343), SITE(123354), t196692, uint32_t(2)); }); });
{ double x_79784 = 5.0;
for (; (x_79784 < 30.0); (void)(x_79784 = (x_79784 + 1.5))) {
(void)({ const Value t196694 = P14_79775; ({ const Value t196695[] = {glue({TX(2295), Value(x_79784), TX(11621), Value((x_79784 + 0.4)), TX(11622)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t196694, NM(1710), SITE(123355), t196695, uint32_t(4)); }); });
} }
(void)({ const Value t196696 = P14_79775; ({ const Value t196697[] = {V3_79779, Value(0.45), TX(2299), Value(0.8)}; invoke(t196696, NM(1710), SITE(123356), t196697, uint32_t(4)); }); });
(void)({ const Value t196698 = P14_79775; ({ const Value t196699[] = {TX(11623), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1427), Value(0.7)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t196698, NM(1711), SITE(123357), t196699, uint32_t(4)); }); });
(void)({ const Value t196700 = P14_79775; ({ const Value t196701[] = {TX(11624), Value(0.5), TX(1427), Value(0.4)}; invoke(t196700, NM(330), SITE(123358), t196701, uint32_t(4)); }); });
(void)({ const Value t196702 = P14_79775; ({ const Value t196703[] = {TX(11625), TX(1435), Value(0.85)}; invoke(t196702, NM(101), SITE(123359), t196703, uint32_t(3)); }); });
(void)({ const Value t196704 = P14_79775; ({ const Value t196705[] = {TX(11625), Value(0.4), TX(2299), Value(0.6)}; invoke(t196704, NM(330), SITE(123360), t196705, uint32_t(4)); }); });
(void)({ const Value t196706 = P14_79775; ({ const Value t196707[] = {TX(11626), Value(0.55), TX(2299), Value(0.85)}; invoke(t196706, NM(330), SITE(123361), t196707, uint32_t(4)); }); });
Value G14_79780 = TX(11627);
(void)({ const Value t196708 = P14_79775; ({ const Value t196709[] = {TX(11628), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t196708, NM(362), SITE(123362), t196709, uint32_t(4)); }); });
(void)({ const Value t196710 = P14_79775; ({ const Value t196711[] = {G14_79780, TX(1435)}; invoke(t196710, NM(101), SITE(123363), t196711, uint32_t(2)); }); });
(void)({ const Value t196712[] = {P14_79775, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_3481, undefined, t196712, uint32_t(6)); });
(void)({ const Value t196713 = P14_79775; ({ const Value t196714[] = {G14_79780, Value(0.5), TX(2299), Value(0.8)}; invoke(t196713, NM(330), SITE(123364), t196714, uint32_t(4)); }); });
(void)({ const Value t196715 = P14_79775; ({ const Value t196716[] = {TX(11629), Value(0.45), TX(2299), Value(0.7)}; invoke(t196715, NM(1710), SITE(123365), t196716, uint32_t(4)); }); });
Value L2_79781 = TX(11630);
(void)({ const Value t196717 = P14_79775; ({ const Value t196718[] = {L2_79781, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t196717, NM(343), SITE(123366), t196718, uint32_t(2)); }); });
(void)({ const Value t196719 = P14_79775; ({ const Value t196720[] = {TX(11631), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t196719, NM(343), SITE(123367), t196720, uint32_t(2)); }); });
(void)({ const Value t196721 = P14_79775; ({ const Value t196722[] = {TX(11632), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t196721, NM(343), SITE(123368), t196722, uint32_t(2)); }); });
(void)({ const Value t196723 = P14_79775; ({ const Value t196724[] = {TX(318), ({ const Value t196725[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3412, undefined, t196725, uint32_t(3)); })}; invoke(t196723, NM(383), SITE(123369), t196724, uint32_t(2)); }); });
(void)({ const Value t196726 = P14_79775; ({ const Value t196727[] = {TX(8019), ({ const Value t196728[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box6_3413, undefined, t196728, uint32_t(5)); })}; invoke(t196726, NM(383), SITE(123370), t196727, uint32_t(2)); }); });
{ double x_79785 = 42.0;
for (; (x_79785 < 57.0); (void)(x_79785 = (x_79785 + 1.4))) {
(void)({ const Value t196730 = P14_79775; ({ const Value t196731[] = {glue({TX(2295), Value(x_79785), TX(11633), Value(x_79785), TX(11470)}), Value(0.18), TX(2318), Value(0.5)}; invoke(t196730, NM(1710), SITE(123371), t196731, uint32_t(4)); }); });
} }
(void)({ const Value t196732 = P14_79775; ({ const Value t196733[] = {TX(1738), TX(11634), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t196732, NM(383), SITE(123372), t196733, uint32_t(3)); }); });
(void)({ const Value t196734 = P14_79775; ({ const Value t196735[] = {TX(11635), Value(0.5), TX(1435), Value(0.85)}; invoke(t196734, NM(1710), SITE(123373), t196735, uint32_t(4)); }); });
(void)({ const Value t196736 = P14_79775; ({ const Value t196737[] = {L2_79781, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t196736, NM(1711), SITE(123374), t196737, uint32_t(4)); }); });
(void)({ const Value t196738 = P14_79775; ({ const Value t196739[] = {L2_79781, Value(0.5), TX(2299), Value(0.85)}; invoke(t196738, NM(1710), SITE(123375), t196739, uint32_t(4)); }); });
(void)({ const Value t196740 = P14_79775; ({ const Value t196741[] = {TX(11636), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t196740, NM(362), SITE(123376), t196741, uint32_t(4)); }); });
(void)({ const Value t196742 = P14_79775; ({ const Value t196743[] = {TX(11637), Value(0.45), TX(2299), Value(0.7)}; invoke(t196742, NM(1710), SITE(123377), t196743, uint32_t(4)); }); });
(void)({ const Value t196744 = P14_79775; ({ const Value t196745[] = {TX(11638), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.6), TX(1427), Value(0.08)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t196744, NM(1711), SITE(123378), t196745, uint32_t(4)); }); });
(void)({ const Value t196746 = P14_79775; ({ const Value t196747[] = {TX(11639), Value(0.4), TX(2299), Value(0.5)}; invoke(t196746, NM(1710), SITE(123379), t196747, uint32_t(4)); }); });
Value O2_79782 = TX(11640);
(void)({ const Value t196748 = P14_79775; ({ const Value t196749[] = {O2_79782, TX(1435)}; invoke(t196748, NM(343), SITE(123380), t196749, uint32_t(2)); }); });
(void)({ const Value t196750[] = {P14_79775, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_3481, undefined, t196750, uint32_t(6)); });
(void)({ const Value t196751 = P14_79775; ({ const Value t196752[] = {O2_79782, Value(0.45), TX(2299), Value(0.8)}; invoke(t196751, NM(1710), SITE(123381), t196752, uint32_t(4)); }); });
(void)({ const Value t196753 = P14_79775; ({ const Value t196754[] = {({ const Value t196755[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3412, undefined, t196755, uint32_t(3)); }), TX(1427)}; invoke(t196753, NM(343), SITE(123382), t196754, uint32_t(2)); }); });
(void)({ const Value t196756 = P14_79775; ({ const Value t196757[] = {({ const Value t196758[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3412, undefined, t196758, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t196756, NM(1710), SITE(123383), t196757, uint32_t(4)); }); });
(void)({ const Value t196759 = P14_79775; ({ const Value t196760[] = {({ const Value t196761[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3412, undefined, t196761, uint32_t(3)); }), TX(1435)}; invoke(t196759, NM(343), SITE(123384), t196760, uint32_t(2)); }); });
(void)({ const Value t196762 = P14_79775; ({ const Value t196763[] = {({ const Value t196764[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3412, undefined, t196764, uint32_t(3)); }), TX(1434)}; invoke(t196762, NM(343), SITE(123385), t196763, uint32_t(2)); }); });
(void)({ const Value t196765 = P14_79775; ({ const Value t196766[] = {({ const Value t196767[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3412, undefined, t196767, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t196765, NM(343), SITE(123386), t196766, uint32_t(2)); }); });
(void)({ const Value t196768 = P14_79775; ({ const Value t196769[] = {({ const Value t196770[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3412, undefined, t196770, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1578), Value(0.3)}), listed({Value(0.5), TX(1435), Value(0.04)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t196768, NM(1711), SITE(123387), t196769, uint32_t(4)); }); });
(void)({ const Value t196771 = P14_79775; ({ const Value t196772[] = {TX(11641), Value(0.25), TX(2318), Value(0.6)}; invoke(t196771, NM(1710), SITE(123388), t196772, uint32_t(4)); }); });
(void)({ const Value t196773 = P14_79775; ({ const Value t196774[] = {({ const Value t196775[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3412, undefined, t196775, uint32_t(3)); }), Value(0.25), TX(2318), Value(0.6)}; invoke(t196773, NM(1710), SITE(123389), t196774, uint32_t(4)); }); });
Value M6_79783 = TX(11642);
(void)({ const Value t196776 = P14_79775; ({ const Value t196777[] = {M6_79783, TX(1435)}; invoke(t196776, NM(101), SITE(123390), t196777, uint32_t(2)); }); });
(void)({ const Value t196778 = P14_79775; ({ const Value t196779[] = {({ const Value t196780[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box6_3413, undefined, t196780, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t196778, NM(362), SITE(123391), t196779, uint32_t(4)); }); });
{ double y_79786 = 31.0;
for (; (y_79786 < 45.0); (void)(y_79786 = (y_79786 + 1.2))) {
(void)({ const Value t196782 = P14_79775; ({ const Value t196783[] = {glue({TX(11643), Value(y_79786), TX(11644), Value(y_79786)}), Value(0.4), TX(1435), Value(0.7)}; invoke(t196782, NM(330), SITE(123392), t196783, uint32_t(4)); }); });
} }
(void)({ const Value t196784[] = {P14_79775, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_3481, undefined, t196784, uint32_t(8)); });
(void)({ const Value t196785 = P14_79775; ({ const Value t196786[] = {M6_79783, Value(0.5), TX(2299), Value(0.8)}; invoke(t196785, NM(330), SITE(123393), t196786, uint32_t(4)); }); });
(void)({ const Value t196787 = P14_79775; ({ const Value t196788[] = {TX(11645), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.2)})})}; invoke(t196787, NM(1711), SITE(123394), t196788, uint32_t(4)); }); });
(void)({ const Value t196789 = P14_79775; ({ const Value t196790[] = {TX(11646), Value(0.35), TX(2299), Value(0.5)}; invoke(t196789, NM(1710), SITE(123395), t196790, uint32_t(4)); }); });
(void)({ const Value t196791 = P14_79775; ({ const Value t196792[] = {TX(11647), Value(0.55), TX(2299), Value(0.75)}; invoke(t196791, NM(330), SITE(123396), t196792, uint32_t(4)); }); });
(void)({ const Value t196793 = P14_79775; ({ const Value t196794[] = {TX(11648), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.5), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t196793, NM(362), SITE(123397), t196794, uint32_t(4)); }); });
(void)({ const Value t196795 = P14_79775; ({ const Value t196796[] = {TX(11649), TX(1435)}; invoke(t196795, NM(343), SITE(123398), t196796, uint32_t(2)); }); });
(void)({ const Value t196797 = P14_79775; ({ const Value t196798[] = {TX(11650), Value(0.5), TX(1427), Value(0.9)}; invoke(t196797, NM(1710), SITE(123399), t196798, uint32_t(4)); }); });
for (Walk t196799(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t196799.next();) { Value y_79787 = t196799.now();
(void)({ const Value t196800 = P14_79775; ({ const Value t196801[] = {glue({TX(11651), y_79787, TX(11652), add(y_79787, Value(0.3)), TX(11652), add(y_79787, Value(2.2)), TX(11653), add(y_79787, Value(1.8)), TX(2297)}), TX(1435), Value(0.85)}; invoke(t196800, NM(343), SITE(123400), t196801, uint32_t(3)); }); });
}
(void)({ const Value t196802 = P14_79775; ({ const Value t196803[] = {({ const Value t196804[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box6_3413, undefined, t196804, uint32_t(5)); }), TX(1435)}; invoke(t196802, NM(101), SITE(123401), t196803, uint32_t(2)); }); });
(void)({ const Value t196805 = P14_79775; ({ const Value t196806[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t196805, NM(676), SITE(123402), t196806, uint32_t(4)); }); });
(void)({ const Value t196807 = P14_79775; ({ const Value t196808[] = {({ const Value t196809[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3412, undefined, t196809, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t196807, NM(343), SITE(123403), t196808, uint32_t(2)); }); });
return undefined;
}
// slits 120362
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80493 = c[0]; Value x_80494 = c[1]; Value y02_80495 = c[2]; Value y12_80496 = c[3]; Value w_80497 = c[4]; Value n3_80498 = c[5]; Value t201927 = c[6]; if (t201927.undef()) t201927 = Value(true); Value both_80499 = t201927; Value t201928 = c[7]; if (t201928.undef()) t201928 = Value(0.0); Value slant_80500 = t201928; 
{ double i_80501 = 0.0;
for (; less(Value(i_80501), n3_80498, 0); (i_80501 = (i_80501 + 1.0))) {
{
Value y_80502 = add(y02_80495, Value(({ double t201931 = ({ double t201930 = (num(y12_80496) - num(y02_80495)); (t201930 * i_80501); }); (t201931 / Jmax(1.0, (num(n3_80498) - 1.0))); }))); Value d_80503 = glue({TX(2295), ({ const Value t201932[] = {Value((num(x_80494) - num(w_80497)))}; call(G.N5_3521, undefined, t201932, uint32_t(1)); }), TX(25), ({ const Value t201933[] = {y_80502}; call(G.N5_3521, undefined, t201933, uint32_t(1)); }), TX(2296), ({ const Value t201934[] = {add(x_80494, w_80497)}; call(G.N5_3521, undefined, t201934, uint32_t(1)); }), TX(25), ({ const Value t201935[] = {add(y_80502, slant_80500)}; call(G.N5_3521, undefined, t201935, uint32_t(1)); }), TX(2296), ({ const Value t201936[] = {Value((num(add(x_80494, w_80497)) - 0.8))}; call(G.N5_3521, undefined, t201936, uint32_t(1)); }), TX(25), ({ const Value t201937[] = {({ Value t201938 = add(y_80502, slant_80500); add(t201938, Value((((num(y12_80496) - num(y02_80495)) / num(n3_80498)) * 0.52))); })}; call(G.N5_3521, undefined, t201937, uint32_t(1)); }), TX(2296), ({ const Value t201939[] = {Value(((num(x_80494) - num(w_80497)) + 0.8))}; call(G.N5_3521, undefined, t201939, uint32_t(1)); }), TX(25), ({ const Value t201940[] = {add(y_80502, Value((((num(y12_80496) - num(y02_80495)) / num(n3_80498)) * 0.52)))}; call(G.N5_3521, undefined, t201940, uint32_t(1)); }), TX(2297)});
if (truthy(both_80499)) { (void)({ const Value t201941 = P14_80493; ({ const Value t201942[] = {d_80503, TX(1435), Value(0.92)}; invoke(t201941, NM(343), SITE(125237), t201942, uint32_t(3)); }); });
 } else { (void)({ const Value t201943 = P14_80493; ({ const Value t201944[] = {d_80503, TX(1435), Value(0.92)}; invoke(t201943, NM(101), SITE(125238), t201944, uint32_t(3)); }); });
 }
}
} }
return undefined;
}
// draw 120392
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80541 = c[0]; Value L2_80542 = c[1]; Value X_80543 = c[2]; 
const Value t202021 = listOf(({ const Value t202020[] = {P14_80541, L2_80542, X_80543, made(SHAPE(1903), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3525, undefined, t202020, uint32_t(4)); })); Value x_80544 = element(t202021, 0.0); Value y_80545 = element(t202021, 1.0);
(void)({ const Value t202022[] = {P14_80541, ({ const Value t202023[] = {Value((num(x_80544) * 0.8)), Value(0.0), Value((num(x_80544) * 0.62)), y_80545}; call(G.between4_3535, undefined, t202023, uint32_t(4)); }), Value(0.0), y_80545, Value(0.1)}; call(G.raise_3528, undefined, t202022, uint32_t(5)); });
(void)({ const Value t202024[] = {P14_80541, ({ const Value t202025[] = {Value((num(x_80544) * 0.8)), Value(0.0), Value((num(x_80544) * 0.62)), y_80545, Value((-2.0))}; call(G.two5_3533, undefined, t202025, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3527, undefined, t202024, uint32_t(4)); });
(void)({ const Value t202026[] = {P14_80541, ({ const Value t202027[] = {Value((num(x_80544) * 0.86)), Value(0.0), Value((num(x_80544) * 0.68)), y_80545, Value((-2.0))}; call(G.two5_3533, undefined, t202027, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim5_3524, undefined, t202026, uint32_t(4)); });
(void)({ const Value t202028[] = {P14_80541, ({ const Value t202029[] = {Value((num(x_80544) * 1.32)), Value(0.0), Value((num(x_80544) * 1.24)), Value((num(y_80545) - 6.0)), Value(3.0)}; call(G.two5_3533, undefined, t202029, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3527, undefined, t202028, uint32_t(4)); });
(void)({ const Value t202030[] = {P14_80541, Value((num(x_80544) * 1.36)), Value((num(x_80544) * 1.3)), Value(0.0), add(L2_80542, Value(20.0)), Value(3.0), Value(24.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202030, uint32_t(8)); });
(void)({ const Value t202031[] = {P14_80541, Value((num(x_80544) * 0.34)), Value(3.0)}; call(G.jets_3532, undefined, t202031, uint32_t(3)); });
return undefined;
}
// at11 120681
Value f13649(Value l_80733, Value X_80729, Value L2_80728) { 
return add(add(TX(2295), ({ const Value t202564 = ({ const Value t202562 = l_80733; ({ const Value t202563[] = {Value(function(w13650, "", 1, {X_80729, L2_80728}, 2))}; invoke(t202562, NM(41), SITE(125318), t202563, uint32_t(1)); }); }); ({ const Value t202565[] = {TX(2296)}; invoke(t202564, NM(42), SITE(125319), t202565, uint32_t(1)); }); })), TX(2297));
}
// draw 120824
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80841 = c[0]; Value L2_80842 = c[1]; Value X_80843 = c[2]; 
const Value t202806 = listOf(({ const Value t202805[] = {P14_80841, L2_80842, X_80843, made(SHAPE(1903), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3525, undefined, t202805, uint32_t(4)); })); Value x_80844 = element(t202806, 0.0); Value y_80845 = element(t202806, 1.0);
(void)({ const Value t202807[] = {P14_80841, ({ const Value t202808[] = {Value((num(x_80844) * 0.7)), Value(0.0), Value((num(x_80844) * 0.48)), Value((num(y_80845) - 4.0)), Value(3.0)}; call(G.between4_3535, undefined, t202808, uint32_t(5)); }), Value(0.0), y_80845, Value(0.07)}; call(G.raise_3528, undefined, t202807, uint32_t(5)); });
(void)({ const Value t202809[] = {P14_80841, ({ const Value t202810[] = {Value((num(x_80844) * 0.7)), Value(0.0), Value((num(x_80844) * 0.48)), Value((num(y_80845) - 4.0)), Value(3.0)}; call(G.two5_3533, undefined, t202810, uint32_t(5)); }), Value(0.28)}; call(G.fold_3527, undefined, t202809, uint32_t(3)); });
return undefined;
}
// function 122284
Value w13808(const Call& c) { (void)c;   const Value s2_81491 = c.fn->held_()[0];  Value q2_81588 = c[0]; 
return ({ const Value t205263 = ({ const Value t205261 = get(q2_81588, NM(559), SITE(127703)); !truthy(t205261) ? t205261 : get(q2_81588, NM(89), SITE(127704)); }); !truthy(t205263) ? t205263 : Value(({ Value t205262 = get(q2_81588, NM(300), SITE(127705)); less(t205262, Value((num(s2_81491) - 20.0)), 1); })); });
}
// shade 122663
Value w13850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_81797 = c[0]; Value turn4_81798 = c[1]; Value sh2_81799 = c[2]; Value k_81800 = c[3]; 
Value gl_81801 = get(self, NM(75), SITE(128215)); Value g_81802 = get(gl_81801, NM(362), SITE(128216)); Value l_81803 = get(self, NM(3067), SITE(128217)); double X_81804 = (num(get(sh2_81799, NM(32), SITE(128218))) * 0.66); double Z5_81805 = (num(get(sh2_81799, NM(11), SITE(128219))) * 0.56); Value C3_81806 = listed({Value(0.02), Value(0.022), Value(0.025), k_81800});
double j_81807 = 0.0;
for (Walk t205782(G.CORN2_3589); t205782.next();) { const Value t205783 = listOf(t205782.now()); Value u_81808 = element(t205783, 0.0); Value v_81809 = element(t205783, 1.0);
for (Walk t205784(listed({Value(0.0)})); t205784.next();) { Value q2_81810 = t205784.now();
{
double x_81811 = (num(u_81808) * X_81804); double z_81812 = (num(v_81809) * Z5_81805);
(void)({ q2_81810; undefined; });
(void)({ double t205789 = ({ const double t205787 = j_81807; j_81807 = (t205787 + 1.0); t205787; }); ({ const Value t205788 = ({ Value t205786 = ({ Value t205785 = element(at11_81797, 0.0); add(t205785, Value((num(element(turn4_81798, 0.0)) * x_81811))); }); add(t205786, Value((num(element(turn4_81798, 8.0)) * z_81812))); }); put(l_81803, Value(t205789), t205788); t205788; }); });
(void)({ double t205794 = ({ const double t205792 = j_81807; j_81807 = (t205792 + 1.0); t205792; }); ({ const Value t205793 = ({ Value t205791 = ({ Value t205790 = add(element(at11_81797, 1.0), Value(0.03)); add(t205790, Value((num(element(turn4_81798, 1.0)) * x_81811))); }); add(t205791, Value((num(element(turn4_81798, 9.0)) * z_81812))); }); put(l_81803, Value(t205794), t205793); t205793; }); });
(void)({ double t205799 = ({ const double t205797 = j_81807; j_81807 = (t205797 + 1.0); t205797; }); ({ const Value t205798 = ({ Value t205796 = ({ Value t205795 = element(at11_81797, 2.0); add(t205795, Value((num(element(turn4_81798, 2.0)) * x_81811))); }); add(t205796, Value((num(element(turn4_81798, 10.0)) * z_81812))); }); put(l_81803, Value(t205799), t205798); t205798; }); });
(void)({ const Value t205801 = u_81808; put(l_81803, Value(({ const double t205800 = j_81807; j_81807 = (t205800 + 1.0); t205800; })), t205801); t205801; });
(void)({ const Value t205803 = v_81809; put(l_81803, Value(({ const double t205802 = j_81807; j_81807 = (t205802 + 1.0); t205802; })), t205803); t205803; });
for (Walk t205804(C3_81806); t205804.next();) { Value c2_81813 = t205804.now();
(void)({ const Value t205806 = c2_81813; put(l_81803, Value(({ const double t205805 = j_81807; j_81807 = (t205805 + 1.0); t205805; })), t205806); t205806; });
}
}
}
}
(void)({ const Value t205807 = g_81802; ({ const Value t205808[] = {Value(false)}; invoke(t205807, NM(1618), SITE(128220), t205808, uint32_t(1)); }); });
(void)({ const Value t205809 = gl_81801; ({ const Value t205810[] = {TX(1980)}; invoke(t205809, NM(699), SITE(128221), t205810, uint32_t(1)); }); });
(void)({ const Value t205811 = g_81802; ({ const Value t205812[] = {element(get(get(get(get(gl_81801, NM(702), SITE(128222)), NM(59), SITE(128223)), NM(827), SITE(128224)), NM(6), SITE(128225)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t205811, NM(1619), SITE(128226), t205812, uint32_t(4)); }); });
(void)({ const Value t205813 = gl_81801; ({ const Value t205814[] = {TX(1980), l_81803, Value(j_81807)}; invoke(t205813, NM(766), SITE(128227), t205814, uint32_t(3)); }); });
(void)({ const Value t205815 = gl_81801; ({ const Value t205816[] = {TX(1980), l_81803, Value(j_81807)}; invoke(t205815, NM(766), SITE(128228), t205816, uint32_t(3)); }); });
(void)({ const Value t205817 = g_81802; ({ const Value t205818[] = {Value(true)}; invoke(t205817, NM(1618), SITE(128229), t205818, uint32_t(1)); }); });
return undefined;
}
// function 123791
Value w13977(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_82465 = c.fn->held_()[0];  const Value t207116 = listOf(c[0]); Value b_82466 = element(t207116, 0.0); Value h4_82467 = element(t207116, 1.0); Value c2_82468 = element(t207116, 2.0); 
return ({ Arr* t207117 = array(2); spread(t207117, ({ const Value t207118 = self; ({ const Value t207119[] = {b_82466, h4_82467, o_82465}; invoke(t207118, NM(6), SITE(129396), t207119, uint32_t(3)); }); })); t207117->push(c2_82468); Value{t207117}; });
}
// door 124010
Value w14019(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82668 = c[0]; 
(void)({ const Value t207531 = D9_82668; ({ const Value t207532[] = {TX(12747), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t207531, NM(330), SITE(129626), t207532, uint32_t(4)); }); });
(void)({ const Value t207533 = D9_82668; ({ const Value t207534[] = {({ const Value t207535 = D9_82668; ({ const Value t207536[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t207535, NM(259), SITE(129627), t207536, uint32_t(5)); }); }), TX(1435)}; invoke(t207533, NM(101), SITE(129628), t207534, uint32_t(2)); }); });
(void)({ const Value t207537 = D9_82668; ({ const Value t207538[] = {({ const Value t207539 = D9_82668; ({ const Value t207540[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t207539, NM(259), SITE(129629), t207540, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t207537, NM(450), SITE(129630), t207538, uint32_t(4)); }); });
(void)({ const Value t207541 = D9_82668; ({ const Value t207542[] = {({ const Value t207543 = D9_82668; ({ const Value t207544[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t207543, NM(259), SITE(129631), t207544, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t207541, NM(101), SITE(129632), t207542, uint32_t(4)); }); });
{ double h4_82671 = 8.6;
for (; (h4_82671 < 17.0); (void)(h4_82671 = (h4_82671 + 1.5))) {
(void)({ const Value t207546 = D9_82668; ({ const Value t207547[] = {listed({listed({Value(2.0), Value(h4_82671)}), listed({Value(11.4), Value(h4_82671)})}), Value(0.45), TX(1435), Value(0.8)}; invoke(t207546, NM(330), SITE(129633), t207547, uint32_t(4)); }); });
} }
Value I2_82669 = TX(12751);
(void)({ const Value t207548 = D9_82668; ({ const Value t207549[] = {I2_82669, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t207548, NM(101), SITE(129634), t207549, uint32_t(2)); }); });
(void)({ const Value t207550 = D9_82668; ({ const Value t207551[] = {I2_82669, listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t207550, NM(362), SITE(129635), t207551, uint32_t(2)); }); });
(void)({ const Value t207552 = D9_82668; ({ const Value t207553[] = {I2_82669, Value(0.35), TX(1435), Value(0.7)}; invoke(t207552, NM(450), SITE(129636), t207553, uint32_t(4)); }); });
(void)({ const Value t207554 = D9_82668; ({ const Value t207555[] = {TX(12752), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t207554, NM(101), SITE(129637), t207555, uint32_t(4)); }); });
(void)({ const Value t207556 = D9_82668; ({ const Value t207557[] = {TX(12753), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t207556, NM(330), SITE(129638), t207557, uint32_t(5)); }); });
Value C3_82670 = TX(12754);
(void)({ const Value t207558 = D9_82668; ({ const Value t207559[] = {C3_82670, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t207558, NM(101), SITE(129639), t207559, uint32_t(2)); }); });
(void)({ const Value t207560 = D9_82668; ({ const Value t207561[] = {C3_82670, listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t207560, NM(362), SITE(129640), t207561, uint32_t(2)); }); });
(void)({ const Value t207562 = D9_82668; ({ const Value t207563[] = {TX(12755), Value(0.4), TX(1435), Value(0.8)}; invoke(t207562, NM(330), SITE(129641), t207563, uint32_t(4)); }); });
(void)({ const Value t207564[] = {D9_82668, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_3639, undefined, t207564, uint32_t(4)); });
return undefined;
}
// pen 125982
Value w14168(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen6_3780;
}
// clutch 126011
Value w14192(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_3724;
}
// rng 126917
Value w14339(const Call& c) { (void)c;     Box* s2_83547 = box(c[0]); 
return Value(function(w14340, "", 0, {Value(reinterpret_cast<uint64_t>(s2_83547), 0)}, 2));
}
// swapped 129432
Value w14536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84517 = c[0]; Value n3_84518 = c[1]; Value ox_84519 = c[2]; Value y_84520 = c[3]; Value k_84521 = c[4]; Value o_84522 = c[5]; 
if (!truthy(G.WRECKS_3880)) {
{
(void)(G.WRECKS_3880 = Value(1.0));
(void)({ const Value t213791 = ({ const Value t213789 = global(NM(1742), SITE(133777)); ({ const Value t213790[] = {G.shopwrecks_exports_3692}; invoke(t213789, NM(1743), SITE(133778), t213790, uint32_t(1)); }); }); ({ const Value t213792[] = {Value(function(w14537, "", 1, {}, 2))}; invoke(t213791, NM(1232), SITE(133779), t213792, uint32_t(1)); }); });
}
}
if (!truthy(get(G.WRECKS_3880, NM(1747), SITE(133780)))) {
return undefined;
}
Value g_84523 = get(self, NM(2849), SITE(133781));
(void)({ const Value t213795 = ({ const Value t213793 = G.WRECKS_3880; ({ const Value t213794[] = {x_84517, k_84521}; invoke(t213793, NM(1745), SITE(133782), t213794, uint32_t(2)); }); }); ({ const Value t213796[] = {ox_84519, y_84520, Value(function(w14538, "", 1, {n3_84518, g_84523, o_84522, self}, 2))}; invoke(t213795, NM(6), SITE(133783), t213796, uint32_t(3)); }); });
return undefined;
}
// Y 129590
double f14546(Value m3_84644, Value y_84636, Value k_84637) { 
return (num(y_84636) - (num(m3_84644) * num(k_84637)));
}
// function 130676
Value w14621(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_85307 = c.fn->held_()[0]; const double turn4_85312 = num(c.fn->held_()[1]); const double W6_85309 = num(c.fn->held_()[2]); const double H5_85310 = num(c.fn->held_()[3]); const double m3_85308 = num(c.fn->held_()[4]);  Value c2_85313 = c[0]; 
Value f3_85314 = get(a2_85307, NM(117), SITE(135490)); Value L2_85315 = get(a2_85307, NM(494), SITE(135491)); Value hm_85316 = get(a2_85307, NM(1024), SITE(135492));
(void)({ const Value t215722 = add(f3_85314, Value(turn4_85312)); set(a2_85307, NM(117), t215722, SITE(135493)); t215722; });
(void)({ const Value t215723 = get(a2_85307, NM(808), SITE(135494)); set(a2_85307, NM(494), t215723, SITE(135495)); t215723; });
(void)({ const Value t215724 = G.people6_3865; ({ const Value t215725[] = {c2_85313, Value((W6_85309 / 2.0)), Value((H5_85310 - 10.0)), Value(m3_85308), a2_85307}; invoke(t215724, NM(1460), SITE(135496), t215725, uint32_t(5)); }); });
(void)({ const Value t215726 = f3_85314; set(a2_85307, NM(117), t215726, SITE(135497)); t215726; });
(void)({ const Value t215727 = L2_85315; set(a2_85307, NM(494), t215727, SITE(135498)); t215727; });
(void)({ const Value t215728 = hm_85316; set(a2_85307, NM(1024), t215728, SITE(135499)); t215728; });
return undefined;
}
// ahead 131096
Value w14662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_85431 = c[0]; Value FIN_85432 = c[1]; Value end_85433 = c[2]; 
(void)({ const bool t216135 = !!truthy(ve_85431); set(self, NM(2017), Value(t216135), SITE(135965)); t216135; });
if ((!truthy(get(self, NM(2236), SITE(135966))) || !truthy(ve_85431))) {
{
if (truthy(({ const Value t216139 = get(self, NM(1449), SITE(135967)); !truthy(t216139) ? t216139 : Value(!truthy(({ const Value t216138 = ve_85431; !truthy(t216138) ? t216138 : ({ const Value t216136 = get(self, NM(1449), SITE(135968)); ({ const Value t216137[] = {Value((1.0 / 60.0))}; invoke(t216136, NM(574), SITE(135969), t216137, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t216140 = self; invoke(t216140, NM(2237), SITE(135970), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1449), SITE(135971)))) {
{
if (!truthy(get(self, NM(2508), SITE(135972)))) {
(void)({ const Value t216151 = ({ const Value t216149 = ({ const Value t216141 = global(NM(1742), SITE(135973)); ({ const Value t216142[] = {listed({({ const Value t216143 = global(NM(1742), SITE(135974)); ({ const Value t216144[] = {G.ride_exports_282}; invoke(t216143, NM(1743), SITE(135975), t216144, uint32_t(1)); }); }), ({ const Value t216145 = global(NM(1742), SITE(135976)); ({ const Value t216146[] = {G.meet_exports_2119}; invoke(t216145, NM(1743), SITE(135977), t216146, uint32_t(1)); }); }), ({ const Value t216147 = global(NM(1742), SITE(135978)); ({ const Value t216148[] = {G.crash_exports_3691}; invoke(t216147, NM(1743), SITE(135979), t216148, uint32_t(1)); }); })})}; invoke(t216141, NM(396), SITE(135980), t216142, uint32_t(1)); }); }); ({ const Value t216150[] = {Value(function(w14663, "", 1, {self}, 2)), Value(function(w14664, "", 1, {self}, 2))}; invoke(t216149, NM(1232), SITE(135981), t216150, uint32_t(2)); }); }); set(self, NM(2508), t216151, SITE(135982)); t216151; });
}
return null;
}
}
Value R3_85434 = get(self, NM(96), SITE(135983)); double s2_85435 = (Jround((num(get(ve_85431, NM(283), SITE(135984))) / 100.0)) * 100.0);
if ((((({ Value t216152 = get(R3_85434, NM(808), SITE(135985)); !equal(t216152, get(ve_85431, NM(308), SITE(135986))); }) || !equal(get(R3_85434, NM(283), SITE(135987)), Value(s2_85435))) || !equal(get(R3_85434, NM(1575), SITE(135988)), FIN_85432)) || !equal(get(R3_85434, NM(85), SITE(135989)), end_85433))) {
{
(void)({ const Value t216153 = global(NM(2), SITE(135990)); ({ const Value t216154[] = {R3_85434, made(SHAPE(2033), {get(ve_85431, NM(308), SITE(135991)), Value(s2_85435), FIN_85432, end_85433})}; invoke(t216153, NM(542), SITE(135992), t216154, uint32_t(2)); }); });
Value w_85440 = ({ const Value t216157 = ({ const Value t216155 = self; ({ const Value t216156[] = {get(ve_85431, NM(308), SITE(135993)), made(SHAPE(2034), {Value(s2_85435), FIN_85432, end_85433})}; invoke(t216155, NM(288), SITE(135994), t216156, uint32_t(2)); }); }); set(R3_85434, NM(308), t216157, SITE(135995)); t216157; });
(void)({ const Value t216158 = Value(function(w14665, "", 1, {ve_85431}, 2)); set(w_85440, NM(605), t216158, SITE(135996)); t216158; });
}
}
return get(self, NM(1449), SITE(135997));
}
// function 131983
Value w14773(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217400 = self; ({ const Value t217401[] = {get(self, NM(302), SITE(137307)), get(self, NM(89), SITE(137308))}; invoke(t217400, NM(1812), SITE(137309), t217401, uint32_t(2)); }); });
}
// function 132831
Value w14838(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_86007 = c[0]; 
return Value(((num(get(self, NM(89), SITE(138195))) - num(t_86007)) < 60.0));
}
// function 133224
Value w14905(const Call& c) { (void)c;     Value e_86202 = c[0]; 
return Value(({ double t219069 = ({ double t219068 = ({ Value t219065 = ({ const Value t219061 = e_86202; ({ const Value t219062[] = {TX(1735)}; invoke(t219061, NM(6), SITE(138897), t219062, uint32_t(1)); }); }); (num(t219065) * num(({ const Value t219063 = e_86202; ({ const Value t219064[] = {Value((-1.0)), Value(4.0)}; invoke(t219063, NM(493), SITE(138898), t219064, uint32_t(2)); }); }))); }); (t219068 * (0.15 + (0.6 * num(({ const Value t219066 = e_86202; ({ const Value t219067[] = {Value(25.0), Value(150.0)}; invoke(t219066, NM(510), SITE(138899), t219067, uint32_t(2)); }); }))))); }); (t219069 * double(less(get(e_86202, NM(103), SITE(138900)), Value(1900.0), 0))); }));
}
// function 133293
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value e_86267 = c[0]; 
return Value(({ Value t219575 = ({ const Value t219572[] = {e_86267, TX(13508), TX(2013)}; call(G.at9_3969, undefined, t219572, uint32_t(3)); }); (num(t219575) * ({ double t219574 = ({ double t219573 = (num(get(e_86267, NM(3413), SITE(139145))) * 1.5); (t219573 + (num(get(e_86267, NM(3414), SITE(139146))) * 1.2)); }); (t219574 + (0.12 * num(get(e_86267, NM(389), SITE(139147))))); })); }));
}
// function 133609
Value w15214(const Call& c) { (void)c;     Value e_86519 = c[0]; 
return Value((({ Value t221118 = ({ Value t221115 = ({ const Value t221111 = e_86519; ({ const Value t221112[] = {TX(337), TX(214)}; invoke(t221111, NM(6), SITE(139910), t221112, uint32_t(2)); }); }); add(t221115, Value((0.45 * num(({ const Value t221113 = e_86519; ({ const Value t221114[] = {TX(1644), TX(13171)}; invoke(t221113, NM(6), SITE(139911), t221114, uint32_t(2)); }); }))))); }); (num(t221118) * num(({ const Value t221116 = e_86519; ({ const Value t221117[] = {Value(6.0), Value(14.0)}; invoke(t221116, NM(493), SITE(139912), t221117, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133643
Value w15261(const Call& c) { Globals& G = *now_; (void)c;     Value e_86566 = c[0]; 
return Value(({ double t221474 = ({ double t221471 = ({ Value t221468 = ({ const Value t221465 = e_86566; ({ const Value t221466[] = {Value(140.0), Value(280.0)}; invoke(t221465, NM(510), SITE(140102), t221466, uint32_t(2)); }); }); (num(t221468) * num(({ const Value t221467[] = {get(e_86566, NM(294), SITE(140103)), Value(24.0), Value(30.0)}; call(G.up4_3989, undefined, t221467, uint32_t(3)); }))); }); (t221471 * num(({ const Value t221469 = e_86566; ({ const Value t221470[] = {Value(6.0), Value(20.0)}; invoke(t221469, NM(493), SITE(140104), t221470, uint32_t(2)); }); }))); }); (t221474 * num(({ const Value t221472 = e_86566; ({ const Value t221473[] = {TX(2136), TX(13503), TX(253)}; invoke(t221472, NM(6), SITE(140105), t221473, uint32_t(3)); }); }))); }));
}
// spl 133759
Value w15282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86614 = c[0]; Value x_86615 = c[1]; Value z_86616 = c[2]; Value t221682 = c[3]; if (t221682.undef()) t221682 = Value(0.0); Value h4_86617 = t221682; 
Value e_86618 = get(self, NM(284), SITE(140268)); double d_86619 = Jmax(5.0, Jhypot({(num(x_86615) - num(get(self, NM(1621), SITE(140269)))), num(z_86616), num(h4_86617)})); double low9_86620 = (less(h4_86617, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t221691 = ({ double t221689 = ({ double t221688 = (num(L2_86614) - (20.0 * std::log10(d_86619))); (t221688 - (low9_86620 * Jmin(9.0, (d_86619 * (truthy(({ const Value t221687 = ({ const Value t221683 = get(e_86618, NM(3424), SITE(140270)); ({ const Value t221684[] = {TX(1735)}; invoke(t221683, NM(10), SITE(140271), t221684, uint32_t(1)); }); }); truthy(t221687) ? t221687 : ({ const Value t221685 = get(e_86618, NM(3424), SITE(140272)); ({ const Value t221686[] = {TX(7569)}; invoke(t221685, NM(10), SITE(140273), t221686, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t221689 - (truthy(get(e_86618, NM(3427), SITE(140274))) ? (Jmin(7.0, (1.5 + (d_86619 * 0.008))) * low9_86620) : 0.0)); }); (t221691 - (3.0 * num(({ const Value t221690[] = {Value(((num(get(e_86618, NM(398), SITE(140275))) - 4.0) / 8.0))}; call(G.lim4_3988, undefined, t221690, uint32_t(1)); })))); }));
}
// function 134376
Value w15352(const Call& c) { (void)c;     Value v_86904 = c[0]; 
return made(SHAPE(2114), {get(get(v_86904, NM(702), SITE(141319)), NM(321), SITE(141320)), get(get(v_86904, NM(702), SITE(141321)), NM(3442), SITE(141322))});
}
// G14 134922
Value f15422(Value v_87139, Value c2_87132) { 
Value g_87140 = ({ const Value t223730 = c2_87132; invoke(t223730, NM(3393), SITE(142264), nullptr, uint32_t(0)); });
(void)({ const Value t223731 = v_87139; set(get(g_87140, NM(720), SITE(142265)), NM(610), t223731, SITE(142266)); t223731; });
return g_87140;
}
// add9 135113
Value f15433(Value from3_87210, double len_87211, Value k2_87212, double tau_87213, double rise_87214, Value R3_87202, double n3_87203, Value G14_87204) { 
double q2_87215 = std::exp(((-1.0) / (num(R3_87202) * tau_87213)));
Value v_87216 = k2_87212;
{ double i_87217 = std::ceil((num(from3_87210) * num(R3_87202))); double j_87218 = 0.0; double m3_87219 = Jmin(n3_87203, (i_87217 + len_87211));
for (; (i_87217 < m3_87219); (i_87217 = (i_87217 + 1.0)), (j_87218 = (j_87218 + 1.0))) {
{
(void)({ const Value t223994 = G14_87204; const Value t223995 = Value(i_87217); const Value t223996 = element(t223994, t223995); const Value t223997 = add(t223996, ((j_87218 < rise_87214) ? Value((({ Value t223998 = v_87216; (num(t223998) * j_87218); }) / rise_87214)) : v_87216)); put(t223994, t223995, t223997); t223997; });
(void)(v_87216 = Value((num(v_87216) * q2_87215)));
}
} }
return undefined;
}
// busy 135767
Value w15511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t224848 = ({ const Value t224847 = global(NM(1006), SITE(143302)); invoke(t224847, NM(916), SITE(143303), nullptr, uint32_t(0)); }); less(t224848, get(self, NM(912), SITE(143304)), 0); }));
}
// function 135810
Value w15526(const Call& c) { (void)c;     Value c2_87576 = c[0]; 
return (equal(Value(kindOf(c2_87576)), TX(1608)) ? c2_87576 : get(c2_87576, NM(1), SITE(143400)));
}
// waits 137991
Value w15697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3275), SITE(146017)))) {
return made(SHAPE(2022), {get(self, NM(3275), SITE(146018))});
}
return ((!truthy(get(self, NM(2236), SITE(146023))) || !truthy(get(self, NM(308), SITE(146024)))) ? null : (truthy(get(self, NM(1449), SITE(146022))) ? ({ const Value t227791 = get(self, NM(1449), SITE(146019)); invoke(t227791, NM(1533), SITE(146020), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(901), SITE(146021))) ? null : made(SHAPE(1929), {G.START_16}))));
}
// given 139616
Value w15837(const Call& c) { (void)c;      
return TX(26);
}
// function 140354
Value w15957(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89184 = c.fn->held_()[0];  Value c3_89186 = c[0]; 
return ({ const Value t229581 = ({ const Value t229580[] = {s2_89184, c3_89186}; call(G.fit_4273, undefined, t229580, uint32_t(2)); }); !truthy(t229581) ? t229581 : Value((f4383(c3_89186) > 1200.0)); });
}
// function 140525
Value w16046(const Call& c) { (void)c;   const Value id_89256 = c.fn->held_()[0];  Value x_89258 = c[0]; 
return Value(({ Value t229716 = get(x_89258, NM(1), SITE(148012)); equal(t229716, Value(num(id_89256))); }));
}
// clampDial 141703
Value w16158(const Call& c) { Globals& G = *now_; (void)c;     Value e_89566 = c[0]; Value v_89567 = c[1]; 
Value c2_89568 = ({ Value t230890 = G.CLASSES_4161; element(t230890, get(e_89566, NM(1925), SITE(148916))); });
return ({ const Value t230891[] = {(truthy(({ const Value t230893 = c2_89568; !truthy(t230893) ? t230893 : Value(equal(get(e_89566, NM(1308), SITE(148919)), Value(2.0))); })) ? ({ const Value t230892[] = {v_89567, get(c2_89568, NM(1032), SITE(148917)), get(c2_89568, NM(717), SITE(148918))}; call(G.clamp28_4120, undefined, t230892, uint32_t(3)); }) : v_89567)}; call(G.r2_4121, undefined, t230891, uint32_t(1)); });
}
// guard 142285
Value w16182(const Call& c) { (void)c;     Value s2_89618 = c[0]; Value c2_89619 = c[1]; 
if ((((!truthy(get(c2_89619, NM(829), SITE(149031))) && less(get(c2_89619, NM(593), SITE(149032)), Value(0.0), 1)) && !truthy(get(c2_89619, NM(1964), SITE(149033)))) && ({ Value t230986 = get(s2_89618, NM(861), SITE(149034)); less(t230986, get(c2_89619, NM(593), SITE(149035)), 0); }))) {
(void)({ const Value t230987 = TX(2963); set(c2_89619, NM(829), t230987, SITE(149036)); t230987; });
}
if (((!truthy(get(c2_89619, NM(829), SITE(149037))) && less(get(c2_89619, NM(1849), SITE(149038)), Value(0.0), 1)) && ({ Value t230990 = get(s2_89618, NM(1849), SITE(149039)); less(t230990, Value(({ Value t230989 = get(c2_89619, NM(1849), SITE(149040)); Jmin(num(t230989), num(({ const Value t230988 = get(c2_89619, NM(572), SITE(149041)); truthy(t230988) ? t230988 : get(c2_89619, NM(1849), SITE(149042)); }))); })), 0); }))) {
(void)({ const Value t230991 = TX(2749); set(c2_89619, NM(829), t230991, SITE(149043)); t230991; });
}
return c2_89619;
}
// function 142316
Value w16205(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89656 = c[0]; 
return ({ const Value t231148[] = {get(c2_89656, NM(302), SITE(149237))}; call(G.roadable_4201, undefined, t231148, uint32_t(1)); });
}
// d 142364
Value f16214(Value v_89698, Value name_89699, Value note2_89700, Value e_89683) { Globals& G = *now_; 
return ({ const Value t231399[] = {glue({name_89699, TX(2677), ({ const Value t231400[] = {({ const Value t231401[] = {e_89683, v_89698}; call(G.clampDial_4310, undefined, t231401, uint32_t(2)); })}; call(G.sec4_4126, undefined, t231400, uint32_t(1)); })}), listed({TX(1931), ({ const Value t231402[] = {e_89683, v_89698}; call(G.clampDial_4310, undefined, t231402, uint32_t(2)); })}), made(SHAPE(2275), {note2_89700, ({ const Value t231403[] = {e_89683, v_89698}; call(G.clampDial_4310, undefined, t231403, uint32_t(2)); })})}; call(G.ch_4333, undefined, t231399, uint32_t(3)); });
}
// settled 142497
Value w16323(const Call& c) { (void)c;     Value S37_89884 = c[0]; Value r_89885 = c[1]; 
return Value((({ Value t232192 = get(S37_89884, NM(2177), SITE(150300)); equal(t232192, get(get(r_89885, NM(907), SITE(150301)), NM(302), SITE(150302))); }) && (({ Value t232194 = ({ const Value t232193 = global(NM(1006), SITE(150303)); invoke(t232193, NM(916), SITE(150304), nullptr, uint32_t(0)); }); (num(t232194) - num(get(S37_89884, NM(2182), SITE(150305)))); }) > 1200.0)));
}
// tune 142674
Value w16350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_89956 = c[0]; 
Value r_89957 = get(get(get(self, NM(3282), SITE(150650)), NM(131), SITE(150651)), NM(2158), SITE(150652)); Value c2_89958 = get(r_89957, NM(907), SITE(150653)); Value s2_89959 = ({ const Value t232452 = get(c2_89958, NM(328), SITE(150654)); truthy(t232452) ? t232452 : Value(object()); }); Value x_89960 = get(c2_89958, NM(1983), SITE(150655));
return ({ Obj* t232453 = object(7); copyInto(t232453, fresh4_89956); t232453->put(NM(1803), ({ const Value t232454 = get(s2_89959, NM(1803), SITE(150656)); !t232454.none() ? t232454 : Value(1.0); })); t232453->put(NM(1918), ({ const Value t232455 = get(s2_89959, NM(1918), SITE(150657)); !t232455.none() ? t232455 : Value(0.0); })); t232453->put(NM(1998), element(get(x_89960, NM(1998), SITE(150658)), 0.0)); t232453->put(NM(265), get(c2_89958, NM(265), SITE(150659))); t232453->put(NM(64), get(c2_89958, NM(64), SITE(150660))); copyInto(t232453, (truthy(({ const Value t232458 = get(r_89957, NM(527), SITE(150662)); !truthy(t232458) ? t232458 : Value(!truthy(get(r_89957, NM(1855), SITE(150663)))); })) ? made(SHAPE(2199), {({ const Value t232456 = self; ({ const Value t232457[] = {r_89957}; invoke(t232456, NM(556), SITE(150661), t232457, uint32_t(1)); }); })}) : Value(object()))); Value{t232453}; });
}
// function 143331
Value w16395(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90052 = c[0]; 
return ({ const Value t232678[] = {p3_90052, listed({listed({TX(14554), Value(0.15), Value(0.12)}), listed({TX(14555), Value(0.055), Value(0.062), TX(13104)})})}; call(G.plate4_3747, undefined, t232678, uint32_t(2)); });
}
// function 143396
Value w16415(const Call& c) { (void)c;     Value c2_90094 = c[0]; 
return ({ const Value t232775 = c2_90094; ({ const Value t232776[] = {TX(3489), Value(function(w16416, "", 1, {c2_90094}, 2))}; invoke(t232775, NM(2073), SITE(151075), t232776, uint32_t(2)); }); });
}
// run8 144220
Value w16559(const Call& c) { (void)c;     Value G14_90402 = c[0]; 
return Value(({ double t233468 = (truthy(({ const Value t233463 = get(G14_90402, NM(2027), SITE(151749)); !truthy(t233463) ? t233463 : get(G14_90402, NM(660), SITE(151750)); })) ? (({ double t233462 = ({ Value t233461 = get(G14_90402, NM(127), SITE(151746)); (num(t233461) - num(get(G14_90402, NM(1805), SITE(151747)))); }); (t233462 + (num(get(G14_90402, NM(746), SITE(151748))) / 2.0)); }) + 0.1) : 0.0); double t233469 = ({ Value t233465 = ({ Value t233464 = get(get(G14_90402, NM(473), SITE(151751)), NM(0), SITE(151752)); add(t233464, Value((num(get(get(G14_90402, NM(473), SITE(151753)), NM(313), SITE(151754))) * 0.6))); }); (num(t233465) - num(get(G14_90402, NM(127), SITE(151755)))); }); Jmax(Jmax(Jmax(1.95, t233468), t233469), ({ double t233467 = ({ Value t233466 = get(G14_90402, NM(127), SITE(151756)); (num(t233466) - num(get(get(G14_90402, NM(107), SITE(151757)), NM(0), SITE(151758)))); }); (t233467 + (num(get(get(G14_90402, NM(107), SITE(151759)), NM(313), SITE(151760))) * 0.6)); })); }));
}
// block4 144892
Value w16629(const Call& c) { Globals& G = *now_; (void)c;     Value p_90609 = c[0]; Value c2_90610 = c[1]; Value x_90611 = c[2]; Value hook_90612 = c[3]; Value t234091 = c[4]; if (t234091.undef()) t234091 = Value(0.0); Value a2_90613 = t234091; Value t234092 = c[5]; if (t234092.undef()) t234092 = Value(0.0); Value t_90614 = t234092; Value t234093 = c[6]; if (t234093.undef()) t234093 = Value(0.0); Value pull2_90615 = t234093; Value t234094 = c[7]; if (t234094.undef()) t234094 = Value(1.0); Value side7_90616 = t234094; 
return ({ const Value t234095 = p_90609; ({ const Value t234096[] = {({ const Value t234097 = c2_90610; ({ const Value t234098[] = {x_90611}; invoke(t234097, NM(300), SITE(152170), t234098, uint32_t(1)); }); }), Value(({ Value t234100 = get(get(c2_90610, NM(2067), SITE(152171)), NM(33), SITE(152172)); (num(t234100) - ({ double t234099 = G.BEAM2_4427; (t234099 * num(get(get(c2_90610, NM(2067), SITE(152173)), NM(88), SITE(152174)))); })); })), Value(function(w16630, "", 1, {hook_90612, a2_90613, t_90614, pull2_90615, side7_90616}, 2))}; invoke(t234095, NM(6), SITE(152175), t234096, uint32_t(3)); }); });
}
// at 145131
Value w16667(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90729 = c.fn->held_()[0]; const Value t0_90730 = c.fn->held_()[1]; const Value P14_90728 = c.fn->held_()[2];  Value t_90731 = c[0]; 
return made(SHAPE(2341), {({ const Value t234338 = w_90729; ({ const Value t234339[] = {t_90731}; invoke(t234338, NM(6), SITE(152353), t234339, uint32_t(1)); }); }), made(SHAPE(2336), {({ const Value t234342 = ({ const Value t234340[] = {t_90731, Value(0.4), Value(4.4)}; call(G.on4_4420, undefined, t234340, uint32_t(3)); }); truthy(t234342) ? t234342 : ({ const Value t234341[] = {t_90731, add(t0_90730, Value(2.8)), add(t0_90730, Value(4.2))}; call(G.on4_4420, undefined, t234341, uint32_t(3)); }); })}), (truthy(({ const Value t234343[] = {t_90731, t0_90730, add(t0_90730, Value(2.6))}; call(G.on4_4420, undefined, t234343, uint32_t(3)); })) ? listed({Value(function(w16668, "", 1, {P14_90728}, 2))}) : Value(array()))});
}
// weeks 145265
Value w16731(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_4540;
}
// lift5 145798
Value w16784(const Call& c) { (void)c;      
return undefined;
}
// function 146987
Value w16948(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_91283 = truthy(c.fn->held_()[0]); const Value shop2_91271 = c.fn->held_()[1];  Value p3_91311 = c[0]; 
(void)({ const Value t236099 = p3_91311; ({ const Value t236100[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t236099, NM(82), SITE(153601), t236100, uint32_t(3)); }); });
(void)({ const Value t236101 = p3_91311; ({ const Value t236102[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(14939), G.INK14_4555, Value(0.03)}; invoke(t236101, NM(313), SITE(153602), t236102, uint32_t(7)); }); });
(void)({ const Value t236103 = p3_91311; ({ const Value t236104[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(3813), Value(0.0)}; invoke(t236103, NM(313), SITE(153603), t236104, uint32_t(6)); }); });
(void)({ const Value t236105 = p3_91311; ({ const Value t236106[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(2404), Value(0.0)}; invoke(t236105, NM(313), SITE(153604), t236106, uint32_t(6)); }); });
(void)({ const Value t236107 = p3_91311; ({ const Value t236108[] = {TX(6571), Value(0.5), Value(0.4), Value(0.13), TX(2398), TX(34), Value(600.0)}; invoke(t236107, NM(89), SITE(153605), t236108, uint32_t(7)); }); });
(void)({ const Value t236109 = p3_91311; ({ const Value t236110[] = {TX(14940), Value(0.5), Value(0.3), Value(0.055), TX(3532)}; invoke(t236109, NM(89), SITE(153606), t236110, uint32_t(5)); }); });
(void)({ const Value t236111 = p3_91311; ({ const Value t236112[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(14941), G.INK14_4555, Value(0.004)}; invoke(t236111, NM(313), SITE(153607), t236112, uint32_t(7)); }); });
(void)({ const Value t236113 = p3_91311; ({ const Value t236114[] = {Value(0.3), Value(0.855), Value(function(w16949, "", 1, {}, 2))}; invoke(t236113, NM(546), SITE(153608), t236114, uint32_t(3)); }); });
if (truck3_91283) {
{
(void)({ const Value t236115 = p3_91311; ({ const Value t236116[] = {TX(14942), TX(14943)}; invoke(t236115, NM(285), SITE(153609), t236116, uint32_t(2)); }); });
(void)({ const Value t236117 = p3_91311; ({ const Value t236118[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(3778), Value(0.02)}; invoke(t236117, NM(330), SITE(153610), t236118, uint32_t(3)); }); });
(void)({ const Value t236119 = p3_91311; ({ const Value t236120[] = {TX(14944), TX(4167), Value(0.0)}; invoke(t236119, NM(285), SITE(153611), t236120, uint32_t(3)); }); });
}
} else {
(void)({ const Value t236121 = p3_91311; ({ const Value t236122[] = {Value(0.82), Value(0.82), Value(function(w16950, "", 1, {}, 2))}; invoke(t236121, NM(546), SITE(153612), t236122, uint32_t(3)); }); });
}
(void)({ const Value t236123 = p3_91311; ({ const Value t236124[] = {({ const Value t236126 = ({ Value t236125 = made(SHAPE(2369), {TX(14945), TX(14946), TX(14947)}); element(t236125, get(get(shop2_91271, NM(659), SITE(153613)), NM(1818), SITE(153614))); }); truthy(t236126) ? t236126 : TX(14948); }), Value(0.27), Value(0.828), Value(0.026), TX(14949)}; invoke(t236123, NM(89), SITE(153615), t236124, uint32_t(5)); }); });
return undefined;
}
// function 147290
Value w16995(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91471 = c.fn->held_()[0];   
Value g_91472 = get(({ Value t236539 = G.ART_1142; element(t236539, get(G14_91471, NM(302), SITE(153862))); }), NM(392), SITE(153863)); Value l_91473 = ({ const Value t236545 = ({ const Value t236544 = ({ const Value t236542 = (truthy(({ const Value t236540 = global(NM(319), SITE(153864)); ({ const Value t236541[] = {g_91472}; invoke(t236540, NM(1661), SITE(153865), t236541, uint32_t(1)); }); })) ? g_91472 : listed({g_91472})); ({ const Value t236543[] = {Value(function(w16996, "", 1, {}, 2))}; invoke(t236542, NM(41), SITE(153866), t236543, uint32_t(1)); }); }); invoke(t236544, NM(106), SITE(153867), nullptr, uint32_t(0)); }); ({ const Value t236546[] = {Value(function(w16999, "", 1, {G14_91471}, 2))}; invoke(t236545, NM(4), SITE(153868), t236546, uint32_t(1)); }); });
if ((!equal(get(G14_91471, NM(9), SITE(153869)), TX(2311)) || !truthy(lengthOf(l_91473, SITE(153870))))) {
return listed({Value((num(get(get(G14_91471, NM(473), SITE(153871)), NM(0), SITE(153872))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot7_91474 = ({ const Value t236547 = l_91473; ({ const Value t236548[] = {Value(function(w17000, "", 2, {}, 2))}; invoke(t236547, NM(613), SITE(153873), t236548, uint32_t(1)); }); }); double top2_91475 = num(({ const Value t236549 = global(NM(39), SITE(153874)); ({ Arr* t236550 = array(1); spread(t236550, ({ const Value t236551 = l_91473; ({ const Value t236552[] = {Value(function(w17001, "", 1, {}, 2))}; invoke(t236551, NM(41), SITE(153875), t236552, uint32_t(1)); }); })); const Value t236550r = invoke(t236549, NM(412), SITE(153876), t236550->a, uint32_t(t236550->n)); keep(t236550); t236550r; }); })); Value head5_91476 = ({ const Value t236555 = ({ const Value t236553 = l_91473; ({ const Value t236554[] = {Value(function(w17002, "", 1, {Value(top2_91475)}, 2))}; invoke(t236553, NM(4), SITE(153877), t236554, uint32_t(1)); }); }); ({ const Value t236556[] = {Value(function(w17003, "", 2, {}, 2))}; invoke(t236555, NM(613), SITE(153878), t236556, uint32_t(1)); }); }); double a2_91477 = ({ double t236559 = ({ Value t236557 = element(head5_91476, 1.0); (num(t236557) - num(element(foot7_91474, 1.0))); }); std::atan2(t236559, ({ Value t236558 = element(foot7_91474, 0.0); (num(t236558) - num(element(head5_91476, 0.0))); })); });
return listed({Value((num(element(foot7_91474, 0.0)) - 0.06)), add(element(foot7_91474, 1.0), Value(0.13)), Value(a2_91477)});
}
// function 147903
Value w17059(const Call& c) { (void)c;   const Value c2_91613 = c.fn->held_()[0];  Value n3_91614 = c[0]; 
return ({ const Value t236802[] = {({ const Value t236803 = c2_91613; ({ const Value t236804[] = {n3_91614, add(n3_91614, Value(2.0))}; invoke(t236803, NM(358), SITE(154012), t236804, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(154011)), undefined, t236802, uint32_t(2)); });
}
// where 148817
Value f17099(Value t_91729, double hole3_91726, Value a2_91725) { Globals& G = *now_; 
return ({ const Value t236932[] = {Value(hole3_91726), a2_91725, (less(t_91729, Value(4.0), 0) ? ({ const Value t236933[] = {Value((num(t_91729) / 4.0))}; call(G.clamp40_4637, undefined, t236933, uint32_t(1)); }) : Value((less(t_91729, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t236934[] = {Value(((num(t_91729) - 7.0) / 5.0))}; call(G.clamp40_4637, undefined, t236934, uint32_t(1)); }))))))}; call(G.mix27_4638, undefined, t236932, uint32_t(3)); });
}
// function 149166
Value w17211(const Call& c) { (void)c;      
return Value(1.0);
}
// duck 149620
Value w17264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_4662, NM(84), SITE(155050)), NM(326), SITE(155051))) ? ({ const Value t238051[] = {Value(G.UNDER2_4671)}; call(G.db4_4667, undefined, t238051, uint32_t(1)); }) : Value(1.0));
}
// function 149919
Value w17304(const Call& c) { (void)c;   const Value x_92270 = c.fn->held_()[0];   
(void)eraseName(x_92270, NM(53));
return undefined;
}
// function 150407
Value w17383(const Call& c) { (void)c;   const Value f3_92509 = c.fn->held_()[0];  Value p2_92510 = c[0]; 
return ({ const Value t239501 = p2_92510; ({ const Value t239502[] = {TX(1403), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_92509)))), glue({TX(14875), Value((1.0 - num(f3_92509))), TX(43)})}; invoke(t239501, NM(89), SITE(156470), t239502, uint32_t(5)); }); });
}
// function 150642
Value w17441(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value room7_92656 = c.fn->held_()[0]; const Value next3_92654 = c.fn->held_()[1]; const Value id_92655 = c.fn->held_()[2]; const Value act5_92657 = c.fn->held_()[3]; const Value o_92658 = c.fn->held_()[4];   
(void)({ const Value t239919 = self; ({ const Value t239920[] = {room7_92656}; invoke(t239919, NM(908), SITE(156901), t239920, uint32_t(1)); }); });
(void)({ Value t239923 = get(self, NM(474), SITE(156908)); ({ const Value t239922 = (truthy(({ const Value t239921 = get(get(self, NM(474), SITE(156904)), NM(341), SITE(156905)); !truthy(t239921) ? t239921 : Value(equal(get(get(self, NM(474), SITE(156906)), NM(534), SITE(156907)), room7_92656)); })) ? get(get(self, NM(474), SITE(156902)), NM(341), SITE(156903)) : null); set(t239923, NM(341), t239922, SITE(156909)); t239922; }); });
if (!truthy(({ const Value t239924 = self; ({ const Value t239925[] = {next3_92654, id_92655, Value(true)}; invoke(t239924, NM(563), SITE(156910), t239925, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t239926 = get(self, NM(474), SITE(156911)); invoke(t239926, NM(429), SITE(156912), nullptr, uint32_t(0)); });
(void)({ const Value t239927 = get(self, NM(474), SITE(156913)); ({ const Value t239928[] = {act5_92657, ({ Obj* t239929 = object(2); copyInto(t239929, o_92658); t239929->put(NM(834), Value(function(w17442, "done", 0, {self}, 2))); Value{t239929}; })}; invoke(t239927, NM(1868), SITE(156914), t239928, uint32_t(2)); }); });
(void)({ const Value t239930 = self; invoke(t239930, NM(1844), SITE(156915), nullptr, uint32_t(0)); });
return undefined;
}
// function 150863
Value w17476(const Call& c) { (void)c;     Value p2_92754 = c[0]; 
(void)({ const Value t240161 = p2_92754; ({ const Value t240162[] = {TX(15161), TX(15162)}; invoke(t240161, NM(285), SITE(157120), t240162, uint32_t(2)); }); });
for (Walk t240163(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t240163.next();) { const Value t240164 = listOf(t240163.now()); Value a2_92755 = element(t240164, 0.0); Value b_92756 = element(t240164, 1.0); Value c2_92757 = element(t240164, 2.0); Value d_92758 = element(t240164, 3.0);
(void)({ const Value t240165 = p2_92754; ({ const Value t240166[] = {listed({listed({a2_92755, b_92756}), listed({c2_92757, d_92758})}), TX(14637), Value(0.02)}; invoke(t240165, NM(330), SITE(157121), t240166, uint32_t(3)); }); });
}
(void)({ const Value t240167 = p2_92754; ({ const Value t240168[] = {Value(0.42), Value(0.1), Value(0.2), TX(2477)}; invoke(t240167, NM(133), SITE(157122), t240168, uint32_t(4)); }); });
(void)({ const Value t240169 = p2_92754; ({ const Value t240170[] = {Value(0.42), Value(0.1), Value(0.1), TX(2428)}; invoke(t240169, NM(133), SITE(157123), t240170, uint32_t(4)); }); });
return undefined;
}
// function 152189
Value w17668(const Call& c) { (void)c;     Value t_93419 = c[0]; Value n3_93420 = c[1]; 
return listed({listed({Value((num(t_93419) - 0.45)), TX(704), Value((-3.0)), Value((0.3 + (num(n3_93420) * 0.1))), Value(0.0)}), listed({t_93419, TX(1225), Value((-3.0)), Value((0.15 + (num(n3_93420) * 0.16))), Value(0.6)})});
}
// inked 152193
Value w17670(const Call& c) { (void)c;     Value p_93422 = c[0]; Value L2_93423 = c[1]; Value u_93424 = c[2]; Value col_93425 = c[3]; Value w_93426 = c[4]; 
double all6_93427 = 0.0; Box* was_93428 = box(null);
Value len_93429 = Value(array());
for (Walk t241767(L2_93423); t241767.next();) { Value q2_93432 = t241767.now();
{
double d_93433 = (truthy(({ const Value t241771 = q2_93432; !truthy(t241771) ? t241771 : was_93428->v; })) ? ({ double t241770 = ({ Value t241768 = element(q2_93432, 0.0); (num(t241768) - num(element(was_93428->v, 0.0))); }); Jhypot(t241770, ({ Value t241769 = element(q2_93432, 1.0); (num(t241769) - num(element(was_93428->v, 1.0))); })); }) : 0.0);
(void)({ const Value t241772 = len_93429; ({ const Value t241773[] = {Value(d_93433)}; invoke(t241772, NM(5), SITE(158120), t241773, uint32_t(1)); }); });
(void)(all6_93427 = (all6_93427 + d_93433));
(void)(was_93428->v = ({ const Value t241774 = q2_93432; truthy(t241774) ? t241774 : null; }));
}
}
Box* left_93430 = box(Value((all6_93427 * num(u_93424)))); Box* tip2_93431 = box(element(L2_93423, 0.0));
(void)(was_93428->v = null);
(void)({ const Value t241775 = get(p_93422, NM(0), SITE(158121)); invoke(t241775, NM(148), SITE(158122), nullptr, uint32_t(0)); });
(void)({ const Value t241776 = L2_93423; ({ const Value t241777[] = {Value(function(w17671, "", 2, {Value(reinterpret_cast<uint64_t>(was_93428), 0), Value(reinterpret_cast<uint64_t>(left_93430), 0), p_93422, len_93429, Value(reinterpret_cast<uint64_t>(tip2_93431), 0)}, 2))}; invoke(t241776, NM(12), SITE(158123), t241777, uint32_t(1)); }); });
(void)({ const Value t241778 = col_93425; set(get(p_93422, NM(0), SITE(158124)), NM(146), t241778, SITE(158125)); t241778; });
(void)({ Value t241780 = get(p_93422, NM(0), SITE(158127)); ({ const double t241779 = Jmax(num(w_93426), (0.8 / num(get(p_93422, NM(88), SITE(158126))))); set(t241780, NM(147), Value(t241779), SITE(158128)); t241779; }); });
(void)({ Value t241783 = get(p_93422, NM(0), SITE(158131)); ({ const Value t241782 = ({ const Value t241781 = TX(51); set(get(p_93422, NM(0), SITE(158129)), NM(126), t241781, SITE(158130)); t241781; }); set(t241783, NM(125), t241782, SITE(158132)); t241782; }); });
if (less(u_93424, Value(0.0), 1)) {
(void)({ const Value t241784 = get(p_93422, NM(0), SITE(158133)); invoke(t241784, NM(150), SITE(158134), nullptr, uint32_t(0)); });
}
return tip2_93431->v;
}
// at11 152513
Value f17706(Value s2_93532, Value fx2_93533, Value fy2_93534, double X_93535, double Y_93536) { 
return made(SHAPE(2475), {s2_93532, Value((X_93535 - (num(fx2_93533) * num(s2_93532)))), Value((Y_93536 - (num(fy2_93534) * num(s2_93532))))});
}
// function 153369
Value w17815(const Call& c) { (void)c;   const Value d_94047 = c.fn->held_()[0];  const Value t243440 = listOf(c[0]); Value k_94049 = element(t243440, 0.0); Value v_94050 = element(t243440, 1.0); 
return glue({({ const Value t243441 = d_94047; ({ const Value t243442[] = {k_94049}; invoke(t243441, NM(1478), SITE(159562), t243442, uint32_t(1)); }); }), TX(335), (less(v_94050, Value(0.0), 1) ? TX(0) : TX(1)), TX(335), ({ const Value t243443 = d_94047; ({ const Value t243444[] = {Value(std::fabs(num(v_94050)))}; invoke(t243443, NM(861), SITE(159563), t243444, uint32_t(1)); }); })});
}
// block 153492
Value w17833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94113 = c[0]; Value a2_94114 = c[1]; Value b_94115 = c[2]; 
(void)({ const Value t243653 = p_94113; ({ const Value t243654[] = {Value((num(a2_94114) - 0.08)), b_94115, Value(0.16), Value(0.07), ({ const Value t243655 = p_94113; ({ const Value t243656[] = {Value(0.0), b_94115, Value(0.0), add(b_94115, Value(0.07)), listed({Value(0.0), TX(3949)}), listed({Value(1.0), TX(15581)})}; invoke(t243655, NM(362), SITE(159718), t243656, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t243653, NM(313), SITE(159719), t243654, uint32_t(8)); }); });
(void)({ const Value t243657 = p_94113; ({ const Value t243658[] = {listed({listed({Value((num(a2_94114) - 0.08)), add(b_94115, Value(0.055))}), listed({Value((num(a2_94114) - 0.03)), add(b_94115, Value(0.07))})}), TX(15501), Value(0.0014)}; invoke(t243657, NM(330), SITE(159720), t243658, uint32_t(3)); }); });
(void)({ const Value t243659 = p_94113; ({ const Value t243660[] = {listed({listed({add(a2_94114, Value(0.08)), add(b_94115, Value(0.055))}), listed({add(a2_94114, Value(0.03)), add(b_94115, Value(0.07))})}), TX(15501), Value(0.0014)}; invoke(t243659, NM(330), SITE(159721), t243660, uint32_t(3)); }); });
for (Walk t243661(listed({Value((-0.042)), Value(0.042)})); t243661.next();) { Value d_94116 = t243661.now();
(void)({ const Value t243662 = p_94113; ({ const Value t243663[] = {Value((num(add(a2_94114, d_94116)) - 0.003)), b_94115, Value(0.006), Value(0.07), TX(3532), Value(0.0)}; invoke(t243662, NM(313), SITE(159722), t243663, uint32_t(6)); }); });
}
(void)({ const Value t243664 = self; ({ const Value t243665[] = {p_94113, TX(15582), a2_94114, add(b_94115, Value(0.024)), Value(0.024), Value(0.07), TX(4328), Value(700.0)}; invoke(t243664, NM(60), SITE(159723), t243665, uint32_t(8)); }); });
return undefined;
}
// function 153750
Value w17869(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_94224 = c.fn->held_()[0]; const Value b_94222 = c.fn->held_()[1];  Value p_94246 = c[0]; 
for (Walk t244004(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t244004.next();) { const Value t244005 = listOf(t244004.now()); Value a2_94247 = element(t244005, 0.0); Value W0_94248 = element(t244005, 1.0); Value H0_94249 = element(t244005, 2.0); Value r_94250 = element(t244005, 3.0);
{
Value m3_94251 = add(a2_94247, Value((num(W0_94248) / 2.0)));
(void)({ const Value t244006 = p_94246; ({ const Value t244007[] = {listed({listed({Value((num(a2_94247) - 0.3)), Value((num(H0_94249) - 0.08))}), listed({m3_94251, add(add(H0_94249, r_94250), Value(0.08))}), listed({add(add(a2_94247, W0_94248), Value(0.3)), Value((num(H0_94249) - 0.08))}), listed({add(add(a2_94247, W0_94248), Value(0.1)), Value((num(H0_94249) - 0.05))}), listed({m3_94251, Value((num(add(H0_94249, r_94250)) - 0.5))}), listed({Value((num(a2_94247) - 0.1)), Value((num(H0_94249) - 0.05))})}), W6_94224, Value(0.0)}; invoke(t244006, NM(702), SITE(159938), t244007, uint32_t(3)); }); });
(void)({ const Value t244008 = p_94246; ({ const Value t244009[] = {Value((num(add(a2_94247, Value((num(W0_94248) * 0.68)))) - 0.04)), Value((num(add(H0_94249, Value((num(r_94250) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W6_94224, Value(0.0), Value(0.05)}; invoke(t244008, NM(313), SITE(159939), t244009, uint32_t(7)); }); });
}
}
(void)({ const Value t244010 = get(p_94246, NM(0), SITE(159940)); invoke(t244010, NM(148), SITE(159941), nullptr, uint32_t(0)); });
(void)({ const Value t244011 = get(p_94246, NM(0), SITE(159942)); ({ const Value t244012[] = {element(b_94222, 0.0), Value((-4.0))}; invoke(t244011, NM(149), SITE(159943), t244012, uint32_t(2)); }); });
{ Value a2_94252 = element(b_94222, 0.0);
for (; ({ Value t244014 = a2_94252; less(t244014, element(b_94222, 1.0), 2); }); (void)(a2_94252 = add(a2_94252, Value(0.15)))) {
(void)({ const Value t244015 = get(p_94246, NM(0), SITE(159944)); ({ const Value t244016[] = {a2_94252, Value(({ double t244017 = (0.2 + (0.05 * std::sin((num(a2_94252) * 1.7)))); (t244017 + (0.03 * std::sin((num(a2_94252) * 4.1)))); }))}; invoke(t244015, NM(62), SITE(159945), t244016, uint32_t(2)); }); });
} }
(void)({ const Value t244018 = get(p_94246, NM(0), SITE(159946)); ({ const Value t244019[] = {element(b_94222, 1.0), Value((-4.0))}; invoke(t244018, NM(62), SITE(159947), t244019, uint32_t(2)); }); });
(void)({ const Value t244020 = get(p_94246, NM(0), SITE(159948)); invoke(t244020, NM(158), SITE(159949), nullptr, uint32_t(0)); });
(void)({ Value t244024 = get(p_94246, NM(0), SITE(159951)); ({ const Value t244023 = ({ const Value t244021 = p_94246; ({ const Value t244022[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(15613)}), listed({Value(1.0), TX(15614)})}; invoke(t244021, NM(362), SITE(159950), t244022, uint32_t(6)); }); }); set(t244024, NM(49), t244023, SITE(159952)); t244023; }); });
(void)({ const Value t244025 = get(p_94246, NM(0), SITE(159953)); invoke(t244025, NM(74), SITE(159954), nullptr, uint32_t(0)); });
{ double i_94253 = 0.0;
for (; (i_94253 < 26.0); (i_94253 = (i_94253 + 1.0))) {
(void)({ const Value t244027 = p_94246; ({ const Value t244028[] = {({ const Value t244029[] = {element(b_94222, 0.0), element(b_94222, 1.0), ({ const Value t244030[] = {Value(41.0), Value(i_94253)}; call(G.hash_28, undefined, t244030, uint32_t(2)); })}; call(G.mix36_4858, undefined, t244029, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t244031[] = {Value(42.0), Value(i_94253)}; call(G.hash_28, undefined, t244031, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t244032[] = {Value(43.0), Value(i_94253)}; call(G.hash_28, undefined, t244032, uint32_t(2)); }))))), Value(0.025), TX(15615), Value(0.0)}; invoke(t244027, NM(284), SITE(159955), t244028, uint32_t(6)); }); });
} }
{ Value a2_94254 = element(b_94222, 0.0);
for (; ({ Value t244034 = a2_94254; less(t244034, element(b_94222, 1.0), 0); }); (void)(a2_94254 = add(a2_94254, Value(0.16)))) {
if (((std::fabs(num(add(a2_94254, Value(1.55)))) > 0.16) && (std::fabs((num(a2_94254) - 1.55)) > 0.12))) {
(void)({ const Value t244035 = p_94246; ({ const Value t244036[] = {a2_94254, Value(({ double t244038 = (1.14 + (0.06 * std::sin((num(a2_94254) * 3.0)))); (t244038 + (0.03 * num(({ const Value t244037[] = {Value(44.0), Value(Jround((num(a2_94254) * 9.0)))}; call(G.hash_28, undefined, t244037, uint32_t(2)); })))); })), Value(0.11), W6_94224, Value(0.0)}; invoke(t244035, NM(133), SITE(159956), t244036, uint32_t(5)); }); });
}
} }
{ double a2_94255 = std::ceil(num(element(b_94222, 0.0)));
for (; ({ double t244040 = a2_94255; less(Value(t244040), element(b_94222, 1.0), 0); }); (void)(a2_94255 = (a2_94255 + 1.5))) {
(void)({ const Value t244041 = p_94246; ({ const Value t244042[] = {Value((a2_94255 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W6_94224, Value(0.0), Value(0.04)}; invoke(t244041, NM(313), SITE(159957), t244042, uint32_t(7)); }); });
} }
for (Walk t244043(listed({Value(0.42), Value(0.92)})); t244043.next();) { Value y_94256 = t244043.now();
(void)({ const Value t244044 = p_94246; ({ const Value t244045[] = {listed({listed({element(b_94222, 0.0), y_94256}), listed({element(b_94222, 1.0), y_94256})}), W6_94224, Value(0.045)}; invoke(t244044, NM(330), SITE(159958), t244045, uint32_t(3)); }); });
}
(void)({ const Value t244046 = p_94246; ({ const Value t244047[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W6_94224, Value(0.0), Value(0.07)}; invoke(t244046, NM(313), SITE(159959), t244047, uint32_t(7)); }); });
(void)({ const Value t244048 = p_94246; ({ const Value t244049[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W6_94224, Value(0.0), Value(0.05)}; invoke(t244048, NM(313), SITE(159960), t244049, uint32_t(7)); }); });
(void)({ const Value t244050 = p_94246; ({ const Value t244051[] = {TX(15616), W6_94224, Value(0.0)}; invoke(t244050, NM(285), SITE(159961), t244051, uint32_t(3)); }); });
return undefined;
}
// burst 153846
Value w17878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94321 = c[0]; Value u_94322 = c[1]; const Value t244174 = listOf(c[2]); Value at11_94323 = element(t244174, 0.0); Value a2_94324 = element(t244174, 1.0); Value b_94325 = element(t244174, 2.0); Value r_94326 = element(t244174, 3.0); Value col_94327 = element(t244174, 4.0); 
double n3_94328 = 38.0; Value c2_94329 = glue({TX(1967), col_94327, TX(43)});
if (less(u_94322, Value(0.5), 0)) {
(void)({ const Value t244175 = p_94321; ({ const Value t244176[] = {a2_94324, b_94325, Value(({ double t244177 = (num(r_94326) * 0.7); (t244177 * num(add(Value(0.4), u_94322))); })), col_94327, Value((0.5 * (1.0 - (num(u_94322) / 0.5))))}; invoke(t244175, NM(78), SITE(160042), t244176, uint32_t(5)); }); });
}
{ double i_94330 = 0.0;
for (; (i_94330 < n3_94328); (i_94330 = (i_94330 + 1.0))) {
{
double e_94331 = ({ double t244181 = ({ double t244179 = (i_94330 / n3_94328); (t244179 * num(G.TAU81_4855)); }); (t244181 + (num(({ const Value t244180[] = {Value(double(i32((num(at11_94323) * 10.0)) | i32(0.0))), Value(i_94330)}; call(G.hash_28, undefined, t244180, uint32_t(2)); })) * 0.2)); }); double v_94332 = (num(r_94326) * (0.62 + (0.42 * num(({ const Value t244182[] = {Value(51.0), Value(i_94330), Value(double(i32((num(at11_94323) * 10.0)) | i32(0.0)))}; call(G.hash_28, undefined, t244182, uint32_t(3)); }))))); double life_94333 = (1.35 + (0.7 * num(({ const Value t244183[] = {Value(52.0), Value(i_94330)}; call(G.hash_28, undefined, t244183, uint32_t(2)); })))); double q2_94334 = (num(u_94322) / life_94333);
if ((q2_94334 >= 1.0)) {
continue;
}

(void)({ const Value t244184 = p_94321; ({ const Value t244185[] = {Value(Jpow((1.0 - q2_94334), 0.8)), Value(function(w17880, "", 1, {u_94322, c2_94329, a2_94324, Value(e_94331), Value(v_94332), b_94325}, 2))}; invoke(t244184, NM(961), SITE(160043), t244185, uint32_t(2)); }); });
}
} }
return undefined;
}
// before 154664
Value w18004(const Call& c) { (void)c;     Value q2_94763 = c[0]; 
return made(SHAPE(2493), {Value(10.2), Value(9.0), listed({TX(3796), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4111), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4116), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6229), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18005, "live", 2, {q2_94763}, 2))});
}
// function 154765
Value w18019(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94806 = c[0]; 
(void)({ const Value t245317 = p2_94806; ({ const Value t245318[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t245317, NM(82), SITE(160549), t245318, uint32_t(4)); }); });
(void)({ const Value t245319 = p2_94806; ({ const Value t245320[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(14902), G.INK21_4878, Value(0.003), Value(0.003)}; invoke(t245319, NM(313), SITE(160550), t245320, uint32_t(8)); }); });
(void)({ const Value t245321 = p2_94806; ({ const Value t245322[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(3828), G.INK21_4878, Value(0.003), Value(0.003)}; invoke(t245321, NM(313), SITE(160551), t245322, uint32_t(8)); }); });
(void)({ const Value t245323 = p2_94806; ({ const Value t245324[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(15768), Value(0.0)}; invoke(t245323, NM(313), SITE(160552), t245324, uint32_t(6)); }); });
{ double i_94807 = 0.0;
for (; (i_94807 < 5.0); (i_94807 = (i_94807 + 1.0))) {
(void)({ const Value t245326 = p2_94806; ({ const Value t245327[] = {Value((0.12 + (0.05 * num(({ const Value t245328[] = {Value(1.0), Value(i_94807)}; call(G.hash_28, undefined, t245328, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t245329[] = {Value(2.0), Value(i_94807)}; call(G.hash_28, undefined, t245329, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(3823), Value(0.0)}; invoke(t245326, NM(313), SITE(160553), t245327, uint32_t(6)); }); });
} }
return undefined;
}
// live 154808
Value w18026(const Call& c) { Globals& G = *now_; (void)c;     Value p_94823 = c[0]; Value t_94824 = c[1]; 
(void)({ const Value t245372 = p_94823; ({ const Value t245373[] = {Value(0.55), Value(0.02), Value(function(w18027, "", 1, {}, 2))}; invoke(t245372, NM(546), SITE(160570), t245373, uint32_t(3)); }); });
Value u_94825 = ({ const Value t245374[] = {t_94824, Value(3.9), Value(4.9)}; call(G.st3_4835, undefined, t245374, uint32_t(3)); }); double x_94826 = 3.35;
(void)({ const Value t245375 = p_94823; ({ const Value t245376[] = {Value(x_94826), Value(0.02), Value(function(w18028, "", 1, {u_94825}, 2))}; invoke(t245375, NM(546), SITE(160571), t245376, uint32_t(3)); }); });
(void)({ const Value t245377[] = {p_94823, t_94824, TX(15782), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_94824, Value(1.5), 0) ? made(SHAPE(1209), {Value((-1.0)), TX(952)}) : made(SHAPE(2516), {Value((-1.0)), made(SHAPE(1115), {listed({({ const Value t245378[] = {Value(0.3), Value(0.2), u_94825}; call(G.mix37_4880, undefined, t245378, uint32_t(3)); }), ({ Value t245380 = ({ const Value t245379[] = {Value((-0.5)), Value((-0.56)), u_94825}; call(G.mix37_4880, undefined, t245379, uint32_t(3)); }); add(t245380, Value((less(t_94824, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t245381[] = {Value(0.3), Value((-0.02)), u_94825}; call(G.mix37_4880, undefined, t245381, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_4889, undefined, t245377, uint32_t(5)); });
return undefined;
}
// function 154840
Value w18035(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94839 = c[0]; 
return ({ const Value t245435[] = {p2_94839, made(SHAPE(2441), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_4892, undefined, t245435, uint32_t(6)); });
}
// do 155480
Value w18152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95098 = c[0]; 
Value next3_95099 = undefined;
{ try {
(void)(next3_95099 = ({ Arr* t246271 = array(2); t246271->push(get(self, NM(283), SITE(161086))); spread(t246271, a2_95098); const Value t246271r = call(G.act2_5980, undefined, t246271->a, uint32_t(t246271->n)); keep(t246271); t246271r; }));
}
 catch (Thrown& t246270) { (void)t246270; Value e_95104 = t246270.v;
(void)({ const Value t246272 = get(e_95104, NM(2311), SITE(161087)); set(self, NM(1639), t246272, SITE(161088)); t246272; });
return ({ const Value t246273 = self; ({ const Value t246274[] = {Value(true)}; invoke(t246273, NM(429), SITE(161089), t246274, uint32_t(1)); }); });
} }
Value was_95100 = get(self, NM(283), SITE(161090));
(void)({ const Value t246275 = next3_95099; set(self, NM(283), t246275, SITE(161091)); t246275; });
(void)({ const Value t246276 = self; invoke(t246276, NM(54), SITE(161092), nullptr, uint32_t(0)); });
(void)({ const Value t246277 = self; ({ const Value t246278[] = {was_95100}; invoke(t246277, NM(1980), SITE(161093), t246278, uint32_t(1)); }); });
Value show3_95101 = ({ const Value t246279 = get(self, NM(474), SITE(161094)); ({ const Value t246280[] = {a2_95098, was_95100, next3_95099}; invoke(t246279, NM(1804), SITE(161095), t246280, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t246281 = self; ({ const Value t246282[] = {element(a2_95098, 0.0), was_95100, next3_95099, show3_95101}; invoke(t246281, NM(1102), SITE(161096), t246282, uint32_t(4)); }); }), SITE(161097)))) {
(void)(show3_95101 = null);
}
(void)({ const Value t246283 = null; set(self, NM(1639), t246283, SITE(161098)); t246283; });
(void)({ const Value t246284 = null; set(self, NM(423), t246284, SITE(161099)); t246284; });
(void)({ const Value t246285 = null; set(self, NM(3762), t246285, SITE(161100)); t246285; });
Value n3_95102 = element(a2_95098, 0.0); double id_95103 = num(element(a2_95098, 1.0));
if (truthy(({ const Value t246286 = listed({TX(4300), TX(4301)}); ({ const Value t246287[] = {n3_95102}; invoke(t246286, NM(401), SITE(161101), t246287, uint32_t(1)); }); }))) {
return ({ const Value t246288 = self; ({ const Value t246289[] = {TX(2713)}; invoke(t246288, NM(3758), SITE(161102), t246289, uint32_t(1)); }); });
}
if (truthy(({ const bool t246291 = equal(n3_95102, TX(3081)); !t246291 ? Value(t246291) : ({ const Value t246290 = self; invoke(t246290, NM(1763), SITE(161103), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t246292 = self; invoke(t246292, NM(2158), SITE(161104), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t246296 = (equal(n3_95102, TX(2713)) && !truthy(get(next3_95099, NM(277), SITE(161105)))); !t246296 ? Value(t246296) : ({ Value t246294; t246294 = ({ const Value t246295 = get(next3_95099, NM(1914), SITE(161106)); if (t246295.none()) goto L246293; lengthOf(t246295, SITE(161107)); }); L246293: t246294; }); }))) {
(void)({ const Value t246297 = made(SHAPE(2531), {glue({TX(3363), get(next3_95099, NM(510), SITE(161108)), TX(335), get(next3_95099, NM(1789), SITE(161109)), TX(335), get(next3_95099, NM(296), SITE(161110))}), get(next3_95099, NM(1914), SITE(161111)), get(next3_95099, NM(1789), SITE(161112))}); set(self, NM(3762), t246297, SITE(161113)); t246297; });
}
if (truthy(({ const Value t246298 = listed({TX(4302), TX(2713), TX(14154), TX(3796), TX(1957), TX(3772), TX(3037), TX(2603), TX(2808), TX(14413)}); ({ const Value t246299[] = {n3_95102}; invoke(t246298, NM(401), SITE(161114), t246299, uint32_t(1)); }); }))) {
return ({ const Value t246300 = self; ({ const Value t246301[] = {TX(2713)}; invoke(t246300, NM(3758), SITE(161115), t246301, uint32_t(1)); }); });
}
if ((equal(n3_95102, TX(4298)) && !truthy(({ const Value t246302 = get(next3_95099, NM(1600), SITE(161116)); ({ const Value t246303[] = {Value(function(w18153, "", 1, {Value(id_95103)}, 2))}; invoke(t246302, NM(8), SITE(161117), t246303, uint32_t(1)); }); })))) {
{
(void)({ const Value t246304 = self; ({ const Value t246305[] = {TX(3344)}; invoke(t246304, NM(3758), SITE(161118), t246305, uint32_t(1)); }); });
(void)({ const Value t246308 = get(({ const Value t246306 = get(next3_95099, NM(1901), SITE(161119)); ({ const Value t246307[] = {Value((-1.0))}; invoke(t246306, NM(6), SITE(161120), t246307, uint32_t(1)); }); }), NM(89), SITE(161121)); set(self, NM(1639), t246308, SITE(161122)); t246308; });
return ({ const Value t246309 = self; ({ const Value t246310[] = {Value(true)}; invoke(t246309, NM(429), SITE(161123), t246310, uint32_t(1)); }); });
}
}
if (equal(n3_95102, TX(4298))) {
{
double x_95106 = ({ Value t246315 = get(({ const Value t246311 = get(was_95100, NM(1600), SITE(161124)); ({ const Value t246312[] = {Value(function(w18154, "", 1, {Value(id_95103)}, 2))}; invoke(t246311, NM(469), SITE(161125), t246312, uint32_t(1)); }); }), NM(631), SITE(161126)); (num(t246315) - num(get(({ const Value t246313 = get(next3_95099, NM(1600), SITE(161127)); ({ const Value t246314[] = {Value(function(w18155, "", 1, {Value(id_95103)}, 2))}; invoke(t246313, NM(469), SITE(161128), t246314, uint32_t(1)); }); }), NM(631), SITE(161129)))); });
(void)({ const Value t246317 = ((x_95106 > 0.0) ? glue({({ const Value t246316[] = {Value(x_95106)}; call(G.___4924, undefined, t246316, uint32_t(1)); }), TX(15910)}) : TX(15911)); set(self, NM(1639), t246317, SITE(161130)); t246317; });
}
}
if ((equal(n3_95102, TX(14166)) && ({ Value t246318 = lengthOf(get(next3_95099, NM(1825), SITE(161131)), SITE(161132)); less(t246318, lengthOf(get(was_95100, NM(1825), SITE(161133)), SITE(161134)), 0); }))) {
{
(void)({ const Value t246319 = self; ({ const Value t246320[] = {TX(2713)}; invoke(t246319, NM(3758), SITE(161135), t246320, uint32_t(1)); }); });
(void)({ const Value t246323 = get(({ const Value t246321 = get(next3_95099, NM(1901), SITE(161136)); ({ const Value t246322[] = {Value((-1.0))}; invoke(t246321, NM(6), SITE(161137), t246322, uint32_t(1)); }); }), NM(89), SITE(161138)); set(self, NM(1639), t246323, SITE(161139)); t246323; });
return ({ const Value t246324 = self; ({ const Value t246325[] = {Value(true)}; invoke(t246324, NM(429), SITE(161140), t246325, uint32_t(1)); }); });
}
}
if ((((equal(n3_95102, TX(2676)) || equal(n3_95102, TX(2643))) || equal(n3_95102, TX(293))) || equal(n3_95102, TX(18)))) {
(void)({ const Value t246326 = listed({TX(1121), Value(toStr(Value(id_95103)))}); set(self, NM(6), t246326, SITE(161141)); t246326; });
}
if (equal(n3_95102, TX(1121))) {
(void)({ const Value t246327 = listed({TX(1121), glue({Value(id_95103), TX(255), element(a2_95098, 2.0)})}); set(self, NM(6), t246327, SITE(161142)); t246327; });
}
if (truthy(({ const bool t246328 = equal(n3_95102, TX(877)); !t246328 ? Value(t246328) : get(next3_95099, NM(745), SITE(161143)); }))) {
{
(void)({ const Value t246329 = listed({TX(2713)}); set(self, NM(6), t246329, SITE(161144)); t246329; });
}
}
if (truthy(({ const Value t246340 = ({ const Value t246338 = ({ const Value t246330 = listed({TX(1308), TX(1965), TX(2553), TX(640), TX(2686), TX(777), TX(2658), TX(1121), TX(2676), TX(293), TX(18), TX(2643), TX(2778), TX(210), TX(2727)}); ({ const Value t246331[] = {n3_95102}; invoke(t246330, NM(401), SITE(161145), t246331, uint32_t(1)); }); }); truthy(t246338) ? t246338 : ({ const bool t246337 = (equal(n3_95102, TX(877)) && !truthy(get(next3_95099, NM(745), SITE(161146)))); !t246337 ? Value(t246337) : ({ const Value t246332 = regex(TX(15912), ""); ({ const Value t246333[] = {({ Value t246335; t246335 = ({ const Value t246336 = get(was_95100, NM(745), SITE(161147)); if (t246336.none()) goto L246334; get(t246336, NM(88), SITE(161148)); }); L246334: t246335; })}; invoke(t246332, NM(357), SITE(161149), t246333, uint32_t(1)); }); }); }); }); !truthy(t246340) ? t246340 : Value(({ Value t246339 = lengthOf(get(next3_95099, NM(1901), SITE(161150)), SITE(161151)); less(t246339, lengthOf(get(was_95100, NM(1901), SITE(161152)), SITE(161153)), 1); })); }))) {
(void)({ const Value t246343 = get(({ const Value t246341 = get(next3_95099, NM(1901), SITE(161154)); ({ const Value t246342[] = {Value((-1.0))}; invoke(t246341, NM(6), SITE(161155), t246342, uint32_t(1)); }); }), NM(89), SITE(161156)); set(self, NM(1639), t246343, SITE(161157)); t246343; });
} else {
if (equal(n3_95102, TX(1308))) {
(void)({ const Value t246344 = TX(15913); set(self, NM(1639), t246344, SITE(161158)); t246344; });
}
}
if ((equal(n3_95102, TX(877)) && equal(({ Value t246346; t246346 = ({ const Value t246347 = get(was_95100, NM(745), SITE(161159)); if (t246347.none()) goto L246345; get(t246347, NM(88), SITE(161160)); }); L246345: t246346; }), TX(2602)))) {
(void)({ const Value t246354 = ({ const Value t246352 = ({ const Value t246350 = ({ const Value t246348 = get(next3_95099, NM(1901), SITE(161161)); ({ const Value t246349[] = {lengthOf(get(was_95100, NM(1901), SITE(161162)), SITE(161163))}; invoke(t246348, NM(358), SITE(161164), t246349, uint32_t(1)); }); }); ({ const Value t246351[] = {Value(function(w18156, "", 1, {}, 2))}; invoke(t246350, NM(41), SITE(161165), t246351, uint32_t(1)); }); }); ({ const Value t246353[] = {TX(335)}; invoke(t246352, NM(42), SITE(161166), t246353, uint32_t(1)); }); }); set(self, NM(1639), t246354, SITE(161167)); t246354; });
}
if (equal(n3_95102, TX(14446))) {
(void)({ const Value t246355 = TX(15914); set(self, NM(1639), t246355, SITE(161168)); t246355; });
}
if (equal(n3_95102, TX(777))) {
(void)({ const Value t246356 = listed({TX(330), Value(toStr(Value(id_95103)))}); set(self, NM(6), t246356, SITE(161169)); t246356; });
}
(void)({ const Value t246357 = self; ({ const Value t246358[] = {Value(!equal(n3_95102, TX(777)))}; invoke(t246357, NM(429), SITE(161170), t246358, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(474), SITE(161171)), NM(259), SITE(161172)), NM(1746), SITE(161173)))) {
(void)({ Value t246360; t246360 = ({ const Value t246361 = show3_95101; if (t246361.none()) goto L246359; call(t246361, undefined, nullptr, uint32_t(0)); }); L246359: t246360; });
}
return undefined;
}
// oldBest 156276
Value w18329(const Call& c) { Globals& G = *now_; (void)c;     Value i_95446 = c[0]; 
return ({ const Value t247581 = G.store4_3928; ({ const Value t247582[] = {({ const Value t247583[] = {i_95446, TX(16154)}; call(G.bestKey_4960, undefined, t247583, uint32_t(2)); }), null}; invoke(t247581, NM(325), SITE(162516), t247582, uint32_t(2)); }); });
}
// rivalData 156277
Value w18330(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4958, NM(2204), SITE(162517));
}
// function 156688
Value w18351(const Call& c) { (void)c;     Value e_95487 = c[0]; 
if (truthy(({ const Value t247871 = get(e_95487, NM(3298), SITE(162729)); ({ const Value t247872[] = {TX(16212)}; invoke(t247871, NM(3299), SITE(162730), t247872, uint32_t(1)); }); }))) {
return undefined;
}
Value to_95488 = null; double d_95489 = 26.0;
for (Walk t247873(({ const Value t247874 = global(NM(30), SITE(162731)); ({ const Value t247875[] = {TX(16213)}; invoke(t247874, NM(2234), SITE(162732), t247875, uint32_t(1)); }); })); t247873.next();) { Value c2_95490 = t247873.now();
{
if (truthy(({ const Value t247876 = get(c2_95490, NM(928), SITE(162733)); truthy(t247876) ? t247876 : get(c2_95490, NM(2250), SITE(162734)); }))) {
continue;
}
Value r_95491 = ({ const Value t247877 = c2_95490; invoke(t247877, NM(36), SITE(162735), nullptr, uint32_t(0)); }); double q2_95492 = ({ double t247884 = ({ double t247880 = ({ Value t247878 = get(r_95491, NM(37), SITE(162736)); (num(t247878) - num(get(e_95487, NM(2390), SITE(162737)))); }); Jmax(Jmax(t247880, 0.0), ({ Value t247879 = get(e_95487, NM(2390), SITE(162738)); (num(t247879) - num(get(r_95491, NM(422), SITE(162739)))); })); }); Jhypot(t247884, ({ double t247883 = ({ Value t247881 = get(r_95491, NM(38), SITE(162740)); (num(t247881) - num(get(e_95487, NM(2218), SITE(162741)))); }); Jmax(Jmax(t247883, 0.0), ({ Value t247882 = get(e_95487, NM(2218), SITE(162742)); (num(t247882) - num(get(r_95491, NM(1756), SITE(162743)))); })); })); });
if ((q2_95492 < d_95489)) {
{
(void)(d_95489 = q2_95492);
(void)(to_95488 = c2_95490);
}
}
}
}
if (truthy(to_95488)) {
{
(void)({ const Value t247885 = e_95487; invoke(t247885, NM(2219), SITE(162744), nullptr, uint32_t(0)); });
(void)({ const Value t247886 = to_95488; ({ const Value t247887[] = {({ const Value t247888[] = {TX(4418), made(SHAPE(2556), {get(e_95487, NM(2220), SITE(162745)), get(e_95487, NM(2390), SITE(162746)), get(e_95487, NM(2218), SITE(162747)), get(e_95487, NM(2388), SITE(162748)), Value(true)})}; construct(global(NM(2393), SITE(162749)), t247888, uint32_t(2)); })}; invoke(t247886, NM(2395), SITE(162750), t247887, uint32_t(1)); }); });
}
}
return undefined;
}
// padPage 157271
Value w18493(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95626 = ({ const Value t248499 = G.store4_3928; ({ const Value t248500[] = {TX(241), Value(object())}; invoke(t248499, NM(325), SITE(163395), t248500, uint32_t(2)); }); }); bool sticks_95627 = ({ Value t248501 = get(get(G.pad_5144, NM(41), SITE(163396)), NM(1751), SITE(163397)); equal(t248501, get(G.STICKS_4103, NM(1751), SITE(163398))); }); Value w_95628 = ({ const Value t248503 = G.chosen_5096; !truthy(t248503) ? t248503 : ({ const Value t248502[] = {G.chosen_5096}; call(G.doing_5098, undefined, t248502, uint32_t(1)); }); });
return glue({TX(16500), (truthy(get(G.pad_5144, NM(84), SITE(163400))) ? (truthy(get(G.pad_5144, NM(2382), SITE(163399))) ? TX(16501) : TX(16502)) : TX(16503)), TX(16504), ({ const Value t248504[] = {TX(35)}; call(G.padRow_5100, undefined, t248504, uint32_t(1)); }), TX(16505), G.PADPIC_5101, ({ const Value t248507 = ({ const Value t248505 = get(G.PLACES5_4101, NM(37), SITE(163401)); ({ const Value t248506[] = {Value(function(w18494, "", 2, {}, 2))}; invoke(t248505, NM(41), SITE(163402), t248506, uint32_t(1)); }); }); ({ const Value t248508[] = {TX(26)}; invoke(t248507, NM(42), SITE(163403), t248508, uint32_t(1)); }); }), ({ const Value t248511 = ({ const Value t248509 = get(G.PLACES5_4101, NM(422), SITE(163404)); ({ const Value t248510[] = {Value(function(w18495, "", 2, {}, 2))}; invoke(t248509, NM(41), SITE(163405), t248510, uint32_t(1)); }); }); ({ const Value t248512[] = {TX(26)}; invoke(t248511, NM(42), SITE(163406), t248512, uint32_t(1)); }); }), TX(16506), ({ const Value t248513[] = {TX(32)}; call(G.padRow_5100, undefined, t248513, uint32_t(1)); }), TX(16507), (truthy(G.chosen_5096) ? glue({TX(16508), ({ const Value t248514 = G.pad_5144; ({ const Value t248515[] = {G.chosen_5096}; invoke(t248514, NM(18), SITE(163407), t248515, uint32_t(1)); }); }), TX(2585), ({ const Value t248518 = ({ const Value t248516 = w_95628; ({ const Value t248517[] = {TX(2677)}; invoke(t248516, NM(42), SITE(163408), t248517, uint32_t(1)); }); }); truthy(t248518) ? t248518 : TX(3336); }), TX(16509), ({ const Value t248521 = ({ const Value t248519 = G.ACTIONS_4099; ({ const Value t248520[] = {Value(function(w18496, "", 1, {}, 2))}; invoke(t248519, NM(41), SITE(163409), t248520, uint32_t(1)); }); }); ({ const Value t248522[] = {TX(26)}; invoke(t248521, NM(42), SITE(163410), t248522, uint32_t(1)); }); }), TX(16510), (truthy(lengthOf(w_95628, SITE(163411))) ? TX(26) : TX(1957)), TX(16511)}) : TX(26)), TX(16333), (truthy(get(G.pad_5144, NM(84), SITE(163412))) ? call(G.rumbleAsk_5104, undefined, nullptr, uint32_t(0)) : TX(26)), ({ const Value t248523[] = {TX(16512), TX(16513), listed({listed({TX(1453), TX(16514)}), listed({TX(16515), TX(16516)}), listed({TX(16517), TX(16518)})}), (equal(get(G.pad_5144, NM(279), SITE(163414)), TX(16519)) ? TX(1453) : get(G.pad_5144, NM(279), SITE(163413)))}; call(G.ask_5090, undefined, t248523, uint32_t(4)); }), ({ const Value t248524[] = {TX(16520), TX(16521), listed({TX(16522), TX(13792)}), Value((sticks_95627 ? 1.0 : 0.0))}; call(G.ask_5090, undefined, t248524, uint32_t(4)); }), ({ const Value t248525[] = {TX(16523), TX(16524), listed({TX(16525), TX(16526), TX(16527)}), get(G.pad_5144, NM(596), SITE(163415)), TX(16528)}; call(G.ask_5090, undefined, t248525, uint32_t(5)); }), TX(16529), ({ const Value t248528 = ({ const Value t248526 = G.ACTIONS_4099; ({ const Value t248527[] = {Value(function(w18497, "", 1, {}, 2))}; invoke(t248526, NM(41), SITE(163416), t248527, uint32_t(1)); }); }); ({ const Value t248529[] = {TX(26)}; invoke(t248528, NM(42), SITE(163417), t248529, uint32_t(1)); }); }), TX(4392), (truthy(lengthOf(({ const Value t248530 = global(NM(2), SITE(163418)); ({ const Value t248531[] = {c2_95626}; invoke(t248530, NM(557), SITE(163419), t248531, uint32_t(1)); }); }), SITE(163420))) ? TX(16530) : TX(26)), TX(16531), ({ const Value t248532 = G.pad_5144; ({ const Value t248533[] = {add(TX(587), ({ const Value t248534 = G.pad_5144; invoke(t248534, NM(1836), SITE(163421), nullptr, uint32_t(0)); }))}; invoke(t248532, NM(18), SITE(163422), t248533, uint32_t(1)); }); }), TX(16532), ({ const Value t248535 = G.pad_5144; ({ const Value t248536[] = {add(TX(587), ({ const Value t248537 = G.pad_5144; invoke(t248537, NM(1200), SITE(163423), nullptr, uint32_t(0)); }))}; invoke(t248535, NM(18), SITE(163424), t248536, uint32_t(1)); }); }), TX(16533), ({ const Value t248538 = G.pad_5144; ({ const Value t248539[] = {TX(16534)}; invoke(t248538, NM(18), SITE(163425), t248539, uint32_t(1)); }); }), TX(3231), ({ const Value t248540 = G.pad_5144; ({ const Value t248541[] = {TX(16535)}; invoke(t248540, NM(18), SITE(163426), t248541, uint32_t(1)); }); }), TX(16536), (truthy(get(({ const Value t248547[] = {TX(16564)}; call(global(NM(3741), SITE(163430)), undefined, t248547, uint32_t(1)); }), NM(2223), SITE(163431))) ? glue({TX(16537), ({ const Value t248545 = ({ const Value t248543 = ({ Arr* t248542 = array(21); t248542->push(listed({TX(16538), TX(4550)})); t248542->push(listed({TX(16539), TX(16540)})); t248542->push(listed({TX(16541), TX(16542)})); t248542->push(listed({TX(16543), TX(16544)})); t248542->push(listed({TX(943), TX(4458)})); t248542->push(listed({TX(2390), TX(16217)})); t248542->push(listed({TX(2001), TX(14351)})); t248542->push(listed({TX(2004), TX(16545)})); t248542->push(listed({TX(6469), TX(16546)})); t248542->push(listed({TX(16547), TX(16548)})); t248542->push(listed({TX(2003), TX(4537)})); t248542->push(listed({TX(1528), TX(16549)})); t248542->push(listed({TX(1451), TX(4543)})); t248542->push(listed({TX(38), TX(16550)})); t248542->push(listed({TX(2295), TX(16551)})); t248542->push(listed({TX(16552), TX(16553)})); t248542->push(listed({TX(16554), TX(16555)})); t248542->push(listed({TX(6196), TX(16556)})); t248542->push(listed({TX(16557), TX(16558)})); spread(t248542, (truthy(get(G.tour_5121, NM(2236), SITE(163427))) ? listed({listed({TX(16559), TX(16560)})}) : listed({listed({TX(16561), TX(16562)})}))); t248542->push(listed({TX(7246), TX(16563)})); Value{t248542}; }); ({ const Value t248544[] = {Value(function(w18498, "", 1, {}, 2))}; invoke(t248543, NM(41), SITE(163428), t248544, uint32_t(1)); }); }); ({ const Value t248546[] = {TX(26)}; invoke(t248545, NM(42), SITE(163429), t248546, uint32_t(1)); }); }), TX(16120)}) : TX(26))});
}
// sky 157329
Value w18513(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248613 = G.SKYSET_5109; ({ const Value t248614[] = {Value(function(w18514, "", 1, {}, 2))}; invoke(t248613, NM(426), SITE(163462), t248614, uint32_t(1)); }); });
}
// here2 157871
Value w18605(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95727 = call(G.things19_5133, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t249079 = G.focusOn_5134; !truthy(t249079) ? t249079 : ({ const Value t249077 = l_95727; ({ const Value t249078[] = {G.focusOn_5134}; invoke(t249077, NM(401), SITE(163872), t249078, uint32_t(1)); }); }); })) ? G.focusOn_5134 : null);
}
// function 157933
Value w18639(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t249144 = 1.0; set(G.S36_4958, NM(1808), Value(t249144), SITE(163916)); t249144; });
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157958
Value w18649(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5141, undefined, nullptr, uint32_t(0))) ? ({ const Value t249159[] = {Value(1.0)}; call(G.next2_5051, undefined, t249159, uint32_t(1)); }) : ({ const Value t249161 = ({ const bool t249160 = equal(get(G.S36_4958, NM(433), SITE(163929)), TX(2607)); !t249160 ? Value(t249160) : get(G.tour_5121, NM(2236), SITE(163930)); }); !truthy(t249161) ? t249161 : call(G.togDemo_5071, undefined, nullptr, uint32_t(0)); }));
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f36, "figure.js:148 hand5"},
{(const void*)f60, "figure.js:176 head"},
{(const void*)w72, "figure.js:192 beer"},
{(const void*)w108, "figure.js:196 club"},
{(const void*)w116, "figure.js:197 ratchet"},
{(const void*)w187, "townfolk.js:72 function"},
{(const void*)f262, "germanykit.js:63 planted"},
{(const void*)f283, "waterface.js:40 body3"},
{(const void*)f289, "germanyview.js:105 dyke"},
{(const void*)f309, "germanchurches.js:49 h4"},
{(const void*)w464, "road.js:38 function"},
{(const void*)f467, "road.js:43 room7"},
{(const void*)f537, "roadfine.js:18 wheel"},
{(const void*)f557, "roadcars.js:75 line8"},
{(const void*)g832, "stationlocal.js:50 function"}, {(const void*)w832, "stationlocal.js:50 function"},
{(const void*)g850, "stationlocal.js:60 function"}, {(const void*)w850, "stationlocal.js:60 function"},
{(const void*)g862, "stationlocal.js:64 function"}, {(const void*)w862, "stationlocal.js:64 function"},
{(const void*)w923, "stationlocal.js:109 function"},
{(const void*)w926, "stationlocal.js:109 function"},
{(const void*)g944, "stationlocal.js:121 function"}, {(const void*)w944, "stationlocal.js:121 function"},
{(const void*)g1070, "stationwild.js:29 function"}, {(const void*)w1070, "stationwild.js:29 function"},
{(const void*)g1118, "stationwild.js:53 function"}, {(const void*)w1118, "stationwild.js:53 function"},
{(const void*)w1126, "stationwild.js:55 function"},
{(const void*)w1162, "stationwild.js:62 function"},
{(const void*)f1412, "stationway.js:44 hit2"},
{(const void*)f1503, "carart.js:1159 spline"}, {(const void*)w1503, "carart.js:1159 spline"},
{(const void*)f1587, "carart.js:1368 sweep"},
{(const void*)f1661, "groundwork.js:11 grow3"},
{(const void*)w1724, "roadpaint.js:66 function"},
{(const void*)w1740, "roadpaint.js:74 function"},
{(const void*)f1997, "roadview.js:467 shade8"}, {(const void*)w1997, "roadview.js:467 shade8"},
{(const void*)f2061, "roadview.js:603 laneTxt"}, {(const void*)w2061, "roadview.js:603 laneTxt"},
{(const void*)f2101, "roadview.js:690 H5"},
{(const void*)f2154, "roadview.js:252 slipNear"},
{(const void*)w2189, "roadview.js:538 function"},
{(const void*)f2285, "stop.js:15 mine4"},
{(const void*)w2309, "asiaview.js:87 function"},
{(const void*)f2326, "asiaview.js:119 strip4"},
{(const void*)w2419, "japankit.js:182 function"},
{(const void*)w2423, "japantokyo.js:15 function"},
{(const void*)w2449, "japantokyo.js:96 function"},
{(const void*)w2484, "japantokyo.js:160 function"},
{(const void*)f2520, "japantokyo.js:203 r"},
{(const void*)f2538, "japantokyo.js:227 overCity"}, {(const void*)w2538, "japantokyo.js:227 overCity"},
{(const void*)f2608, "mooncity.js:52 line8"},
{(const void*)f2614, "mooncity.js:63 person2"},
{(const void*)w2633, "mooncity.js:95 function"},
{(const void*)f2686, "mooncity.js:136 drill"}, {(const void*)w2686, "mooncity.js:136 drill"},
{(const void*)f2736, "mooncity.js:199 G14"},
{(const void*)f2740, "mooncity.js:202 apron"}, {(const void*)w2740, "mooncity.js:202 apron"},
{(const void*)w2744, "mooncity.js:211 function"},
{(const void*)f2754, "mooncity.js:224 P14"}, {(const void*)w2754, "mooncity.js:224 P14"},
{(const void*)f2832, "dreamview.js:16 suit"},
{(const void*)w2867, "dreamview.js:129 function"},
{(const void*)w2899, "moonlockview.js:89 function"},
{(const void*)w2937, "form3.js:29 function"},
{(const void*)f3030, "form3.js:151 root"},
{(const void*)f3080, "houses.js:32 col"},
{(const void*)f3082, "houses.js:32 H5"},
{(const void*)f3173, "moonview.js:32 put5"},
{(const void*)f3252, "nevadaview.js:128 all6"},
{(const void*)f3258, "nevadaview.js:306 h4"},
{(const void*)f3303, "nevadaland.js:86 roof4"},
{(const void*)w3353, "nevadaland.js:177 function"},
{(const void*)f3390, "nevadacity.js:154 mk"}, {(const void*)w3390, "nevadacity.js:154 mk"},
{(const void*)f3420, "africahouses.js:36 plant2"},
{(const void*)f3528, "asiaplaces.js:69 skyline4"},
{(const void*)f3535, "asiaplaces.js:78 either3"},
{(const void*)f3549, "asiaplaces.js:112 shops"},
{(const void*)f3659, "floridaview.js:318 tar4"}, {(const void*)w3659, "floridaview.js:318 tar4"},
{(const void*)f3711, "floridaplaces.js:125 mover"},
{(const void*)f3837, "skin.js:15 split3"},
{(const void*)f3940, "solid.js:58 slim2"},
{(const void*)f4042, "traffic.js:22 who2"},
{(const void*)f4130, "fork.js:14 col"},
{(const void*)f4220, "rival.js:29 speed"},
{(const void*)w4239, "echo.js:11 function"},
{(const void*)w4273, "builder.js:104 function"},
{(const void*)w4407, "career.js:329 function"},
{(const void*)f4446, "career.js:409 driveOffers"},
{(const void*)w4563, "career.js:841 function"},
{(const void*)w4741, "shopollie.js:56 function"},
{(const void*)w4791, "shopollie.js:132 function"},
{(const void*)w4973, "shopshed.js:145 function"},
{(const void*)f5107, "shopshed.js:300 filmOf"},
{(const void*)w5154, "shopacts.js:39 function"},
{(const void*)w5185, "shopacts.js:76 function"},
{(const void*)w5315, "shopbig.js:31 view"},
{(const void*)w5349, "shopfilm.js:52 function"},
{(const void*)f5409, "main.js:372 front4"},
{(const void*)f5416, "main.js:396 getOut"},
{(const void*)w5571, "units.js:19 of"},
{(const void*)w5713, "dials2.js:50 live"},
{(const void*)w5715, "dials2.js:53 back"},
{(const void*)w5969, "dials.js:235 X"},
{(const void*)w6060, "dials.js:375 function"},
{(const void*)w6136, "form.js:42 stroke"},
{(const void*)w6140, "form.js:43 roundRect"},
{(const void*)w6151, "form.js:55 plain"},
{(const void*)w6298, "rules.js:37 function"},
{(const void*)w6384, "germanyview.js:6 box"},
{(const void*)w6419, "germanyview.js:92 function"},
{(const void*)w6423, "germanyview.js:100 function"},
{(const void*)w6474, "germanydom.js:36 oldfront"},
{(const void*)w6482, "germanydom.js:43 function"},
{(const void*)w6527, "alpsview.js:33 function"},
{(const void*)w6532, "alpsview.js:39 farm"},
{(const void*)w6558, "alpsview.js:72 function"},
{(const void*)f6574, "alpsview.js:90 hill"},
{(const void*)f6670, "germanysights.js:97 top2"},
{(const void*)w6744, "germanyland.js:44 glass"},
{(const void*)w6789, "germanyland.js:162 function"},
{(const void*)w6822, "germanylittles.js:7 umbrella"},
{(const void*)w6829, "germanylittles.js:18 kiosk"},
{(const void*)w6832, "germanylittles.js:24 coaltub"},
{(const void*)w6939, "roadcars.js:23 function"},
{(const void*)w7168, "traffic.js:37 sane"},
{(const void*)w7180, "traffic.js:77 want"},
{(const void*)w7431, "restplace.js:14 laneZ2"},
{(const void*)w7469, "stationlocal.js:37 function"},
{(const void*)w7473, "stationlocal.js:39 function"},
{(const void*)w7597, "pets.js:3 L4"},
{(const void*)w7641, "stationlife.js:94 leave"},
{(const void*)w7664, "stationlife.js:109 loop"},
{(const void*)w7696, "stationlife.js:153 pace"},
{(const void*)w7701, "stationlife.js:162 cap"},
{(const void*)w7725, "stationlife.js:184 function"},
{(const void*)w7790, "stationlife.js:254 foldtable"},
{(const void*)w7835, "stationlife.js:260 frisbee"},
{(const void*)w7896, "carlines.js:66 kindsOf"},
{(const void*)w8083, "roadage.js:109 function"},
{(const void*)f8253, "weather.js:137 edge5"},
{(const void*)w8273, "wild.js:27 constructor"},
{(const void*)w8377, "weatherview.js:83 function"},
{(const void*)w8430, "light.js:47 function"},
{(const void*)w8446, "light.js:180 constructor"},
{(const void*)w8513, "roadview.js:118 function"},
{(const void*)w8518, "roadview.js:124 function"},
{(const void*)w8537, "stamps.js:18 paint"},
{(const void*)w8681, "asiaview.js:18 glow"},
{(const void*)w8740, "asiaview.js:228 longhouses"},
{(const void*)w8761, "asiaview.js:274 fleet"},
{(const void*)w8843, "japankit.js:11 span3"},
{(const void*)w8920, "japankit.js:120 snowOn2"},
{(const void*)w9040, "moonplace.js:14 function"},
{(const void*)w9063, "moonstamp.js:11 q"},
{(const void*)w9072, "moonstamp.js:21 round"},
{(const void*)w9164, "moontown.js:71 flight2"},
{(const void*)w9181, "moontown.js:92 painter"},
{(const void*)w9207, "moontown.js:134 function"},
{(const void*)w9208, "mooncity.js:5 mixc4"},
{(const void*)w9216, "mooncity.js:14 remember"},
{(const void*)w9333, "moonstation.js:34 rock"},
{(const void*)w9356, "moonrest.js:11 doors"},
{(const void*)w9430, "dreamview.js:186 iceblock"},
{(const void*)w9441, "moonlockview.js:13 seen"},
{(const void*)w9543, "moon.js:67 function"},
{(const void*)w9590, "moon.js:102 function"},
{(const void*)f9592, "moon.js:103 u"},
{(const void*)f9625, "moon.js:127 off3"},
{(const void*)w9753, "moon.js:226 put5"},
{(const void*)w9881, "scene.js:68 piece"},
{(const void*)f9892, "scene.js:73 at11"}, {(const void*)w9892, "scene.js:73 at11"},
{(const void*)w9908, "scene.js:84 function"},
{(const void*)f9935, "scene.js:104 m3"},
{(const void*)f10109, "folk.js:16 P14"},
{(const void*)w10191, "alpssights.js:105 r"},
{(const void*)w10260, "alpsland.js:18 single"},
{(const void*)w10289, "alpsland.js:81 function"},
{(const void*)w10306, "alpsregions.js:24 species"},
{(const void*)w10313, "alpsregions.js:41 function"},
{(const void*)f10497, "nevadaview.js:252 d"},
{(const void*)w10618, "nevadaland.js:139 function"},
{(const void*)w10658, "nevadaregions.js:60 species"},
{(const void*)w10829, "nevadalittles.js:12 snowy6"},
{(const void*)w10842, "nevadalittles.js:22 function"},
{(const void*)w10921, "nevadalittles.js:127 roadcyclists"},
{(const void*)w10976, "nevadacity.js:5 day8"},
{(const void*)f10998, "nevadacity.js:48 w"},
{(const void*)w11027, "nevadacity.js:109 rapids"},
{(const void*)w11030, "nevadacity.js:113 raftcamp"},
{(const void*)w11065, "africaplants.js:8 far4"},
{(const void*)w11529, "asiaplaces.js:229 cabbages"},
{(const void*)w11556, "africaplaces.js:11 coco"},
{(const void*)w11695, "africa.js:32 rainNorth"},
{(const void*)w11698, "africa.js:32 byNorth"},
{(const void*)w11715, "africa.js:89 dry"},
{(const void*)w11744, "asiabazaar.js:8 function"},
{(const void*)w11758, "asiabazaar.js:21 grill"},
{(const void*)w11774, "asiabazaar.js:32 function"},
{(const void*)w11874, "floridaview.js:21 sabal"},
{(const void*)w11897, "floridaview.js:57 function"},
{(const void*)w12049, "floridaview.js:350 shop"},
{(const void*)f12051, "floridaview.js:350 r"}, {(const void*)w12051, "floridaview.js:350 r"},
{(const void*)w12133, "floridaplaces.js:192 function"},
{(const void*)w12155, "floridaplaces.js:209 function"},
{(const void*)w12157, "floridaplaces.js:209 function"},
{(const void*)w12289, "florida.js:40 species"},
{(const void*)w12326, "florida.js:103 species"},
{(const void*)f12362, "japansights.js:7 at11"},
{(const void*)w12421, "japanplaces.js:59 rockpair"},
{(const void*)w12501, "japanlittles.js:60 dogwalk"},
{(const void*)w12506, "japanlittles.js:62 function"},
{(const void*)w12511, "japanlittles.js:68 egrets"},
{(const void*)f12533, "japanlittles.js:89 one7"}, {(const void*)w12533, "japanlittles.js:89 one7"},
{(const void*)w12604, "japancars.js:35 shop"},
{(const void*)w12776, "traffic.js:84 nose"},
{(const void*)w12791, "traffic.js:113 function"},
{(const void*)w12850, "traffic.js:236 function"},
{(const void*)w12890, "traffic.js:288 face"},
{(const void*)w12972, "traffic.js:436 nose"},
{(const void*)w13051, "traffic.js:581 nose"},
{(const void*)w13134, "eight.js:4 function"},
{(const void*)w13141, "eight.js:15 hull4"},
{(const void*)w13178, "eight.js:387 rear"},
{(const void*)w13219, "young.js:12 function"},
{(const void*)w13286, "young.js:461 front"},
{(const void*)w13296, "young.js:537 draw"},
{(const void*)w13506, "cars3.js:237 front"},
{(const void*)w13606, "hoods.js:15 slits"},
{(const void*)w13614, "hoods.js:29 draw"},
{(const void*)f13649, "hoods.js:80 at11"},
{(const void*)w13669, "hoods.js:102 draw"},
{(const void*)w13808, "view.js:55 function"},
{(const void*)w13850, "view.js:118 shade"},
{(const void*)w13977, "room.js:26 function"},
{(const void*)w14019, "young.js:21 door"},
{(const void*)w14168, "shopwrecks.js:1 pen"},
{(const void*)w14192, "shopthings.js:1 clutch"},
{(const void*)w14339, "shopwrecks.js:4 rng"},
{(const void*)w14536, "scene.js:551 swapped"},
{(const void*)f14546, "scene.js:582 Y"},
{(const void*)w14621, "crash.js:122 function"},
{(const void*)w14662, "strip.js:21 ahead"},
{(const void*)w14773, "garage.js:81 function"},
{(const void*)w14838, "crowd.js:227 function"},
{(const void*)w14905, "surroundlife.js:17 function"},
{(const void*)w14970, "surroundlife.js:85 function"},
{(const void*)w15214, "surround.js:131 function"},
{(const void*)w15261, "surround.js:166 function"},
{(const void*)w15282, "surround.js:194 spl"},
{(const void*)w15352, "station.js:37 function"},
{(const void*)f15422, "station.js:162 G14"},
{(const void*)f15433, "station.js:193 add9"},
{(const void*)w15511, "announcer.js:50 busy"},
{(const void*)w15526, "announcer.js:66 function"},
{(const void*)w15697, "tour.js:50 waits"},
{(const void*)w15837, "career.js:77 given"},
{(const void*)w15957, "career.js:443 function"},
{(const void*)w16046, "career.js:514 function"},
{(const void*)w16158, "career.js:714 clampDial"},
{(const void*)w16182, "career.js:864 guard"},
{(const void*)w16205, "career.js:877 function"},
{(const void*)f16214, "career.js:902 d"},
{(const void*)w16323, "careerrun.js:16 settled"},
{(const void*)w16350, "careerrun.js:68 tune"},
{(const void*)w16395, "shoprudy.js:61 function"},
{(const void*)w16415, "shoprudy.js:70 function"},
{(const void*)w16559, "shopollie.js:14 run8"},
{(const void*)w16629, "shopollie.js:115 block4"},
{(const void*)w16667, "shopollie.js:180 at"},
{(const void*)w16731, "shophome.js:1 weeks"},
{(const void*)w16784, "shopdrive.js:69 lift5"},
{(const void*)w16948, "shopshed.js:52 function"},
{(const void*)w16995, "shopshed.js:101 function"},
{(const void*)w17059, "shoppaint.js:8 function"},
{(const void*)f17099, "shoplife.js:20 where"},
{(const void*)w17211, "shoplife.js:55 function"},
{(const void*)w17264, "shopsound.js:23 duck"},
{(const void*)w17304, "shop.js:14 function"},
{(const void*)w17383, "shop.js:96 function"},
{(const void*)w17441, "shopview.js:40 function"},
{(const void*)w17476, "shopdeal.js:50 function"},
{(const void*)w17668, "firstevening.js:23 function"},
{(const void*)w17670, "firstevening.js:28 inked"},
{(const void*)f17706, "firstevening.js:87 at11"},
{(const void*)w17815, "tin.js:70 function"},
{(const void*)w17833, "tin.js:102 block"},
{(const void*)w17869, "lastweek.js:55 function"},
{(const void*)w17878, "lastweek.js:77 burst"},
{(const void*)w18004, "weekcard.js:125 before"},
{(const void*)w18019, "weekcard.js:136 function"},
{(const void*)w18026, "weekcard.js:140 live"},
{(const void*)w18035, "weekcard.js:143 function"},
{(const void*)w18152, "careerview.js:83 do"},
{(const void*)w18329, "main.js:103 oldBest"},
{(const void*)w18330, "main.js:104 rivalData"},
{(const void*)w18351, "main.js:199 function"},
{(const void*)w18493, "main.js:319 padPage"},
{(const void*)w18513, "main.js:337 sky"},
{(const void*)w18605, "main.js:422 here2"},
{(const void*)w18639, "main.js:429 function"},
{(const void*)w18649, "main.js:430 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
