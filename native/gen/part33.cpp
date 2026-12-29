#include "game.hpp"
// art 8149
Value f89(Value K_6861, Value T4_6862, Value o_6863) { Globals& G = *now_; if (missing(o_6863)) o_6863 = Value(object()); 
Box* ox_6881 = box();
Box* P14_6882 = box();
const Value t868 = K_6861; needObject(t868); Value c2_6864 = get(t868, NM(99), SITE(588)); Value css11_6865 = get(t868, NM(188), SITE(589)); Value mixc12_6866 = get(t868, NM(189), SITE(590)); Value L2_6867 = get(t868, NM(190), SITE(591)); bool small9_6868 = !!truthy(get(T4_6862, NM(6), SITE(592))); double m3_6869 = ({ Value t870 = get(T4_6862, NM(191), SITE(593)); (num(t870) * num(({ const Value t869 = get(o_6863, NM(192), SITE(594)); truthy(t869) ? t869 : Value(1.0); }))); }); Value dir_6870 = ({ const Value t871 = get(o_6863, NM(85), SITE(595)); truthy(t871) ? t871 : Value(1.0); }); Value x_6871 = ({ Value t873 = (small9_6868 ? get(T4_6862, NM(0), SITE(596)) : get(T4_6862, NM(76), SITE(597))); add(t873, Value(((num(({ const Value t872 = get(o_6863, NM(193), SITE(598)); truthy(t872) ? t872 : Value(0.0); })) * m3_6869) * num(dir_6870)))); }); double y_6872 = ({ Value t875 = get(T4_6862, NM(33), SITE(599)); (num(t875) - (num(({ const Value t874 = get(o_6863, NM(194), SITE(600)); truthy(t874) ? t874 : Value(0.0); })) * m3_6869)); }); Value ink_6873 = ({ const Value t876 = get(T4_6862, NM(195), SITE(601)); truthy(t876) ? t876 : get(T4_6862, NM(196), SITE(602)); }); Value mat5_6874 = (small9_6868 ? get(T4_6862, NM(134), SITE(603)) : get(T4_6862, NM(197), SITE(604))); Value X_6875 = Value(function(w90, "X", 1, {x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(m3_6869), dir_6870}, 2)); Value Y_6876 = Value(function(w91, "Y", 1, {Value(y_6872), Value(m3_6869)}, 2)); double w0_6877 = ((m3_6869 > 2.5) ? 1.0 : 0.7); bool edge5_6878 = (m3_6869 > 0.5); Value snow2_6879 = ({ const Value t877[] = {K_6861}; call(G.snowOn_267, undefined, t877, uint32_t(1)); }); Value col_6880 = Value(function(w92, "col", 1, {mat5_6874}, 2));
ox_6881->v = Value(0.0);
P14_6882->v = made(SHAPE(15), {Value(m3_6869), X_6875, Y_6876, dir_6870, col_6880, Value(function(w93, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_6881), 0)}, 0)), ({ const Value t878[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_6874, undefined, t878, uint32_t(1)); }), snow2_6879, get(T4_6862, NM(97), SITE(605)), c2_6864, Value(function(w94, "path", 1, {c2_6864, X_6875, Y_6876, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(m3_6869), dir_6870, Value(y_6872)}, 0)), Value(function(w95, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_6882), 0), col_6880, c2_6864, Value(edge5_6878), ink_6873, Value(w0_6877), mat5_6874}, 0)), Value(function(w96, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_6882), 0)}, 0)), Value(function(w97, "lines", 1, {ink_6873, Value(w0_6877), c2_6864, X_6875, Y_6876, col_6880, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(m3_6869), dir_6870, Value(y_6872), mat5_6874}, 0)), Value(function(w98, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_6882), 0), Value(m3_6869)}, 0)), Value(function(w99, "disc", 4, {c2_6864, X_6875, Y_6876, Value(m3_6869), col_6880, Value(edge5_6878), ink_6873, Value(w0_6877), x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872), mat5_6874}, 0)), Value(function(w100, "oval", 5, {c2_6864, X_6875, Y_6876, Value(m3_6869), col_6880, Value(edge5_6878), ink_6873, Value(w0_6877), x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872), mat5_6874}, 0)), Value(function(w101, "roof", 1, {snow2_6879, mat5_6874}, 2)), Value(function(w102, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_6882), 0), css11_6865, L2_6867, c2_6864}, 0)), Value(function(w103, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_6882), 0)}, 0)), Value(function(w104, "flood", 1, {L2_6867, Value(reinterpret_cast<uint64_t>(P14_6882), 0), c2_6864, Y_6876, css11_6865, Value(y_6872), Value(m3_6869)}, 0)), Value(function(w105, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_6882), 0), Value(m3_6869)}, 0)), Value(function(w106, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_6882), 0)}, 0)), Value(function(w107, "panes", 8, {Value(m3_6869), X_6875, dir_6870, Y_6876, c2_6864, css11_6865, mixc12_6866, L2_6867, col_6880, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(y_6872), mat5_6874}, 0)), Value(function(w108, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_6882), 0), Value(m3_6869), css11_6865, L2_6867, c2_6864}, 0)), Value(function(w110, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_6882), 0)}, 0)), Value(function(w112, "lamp", 2, {L2_6867, css11_6865, c2_6864, X_6875, Y_6876, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(m3_6869), dir_6870, Value(y_6872)}, 0)), Value(function(w113, "lamps", 2, {L2_6867, X_6875, Y_6876, c2_6864, css11_6865, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(m3_6869), dir_6870, Value(y_6872)}, 0)), Value(function(w115, "shine", 3, {L2_6867, c2_6864, X_6875, Y_6876, Value(m3_6869), css11_6865, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872)}, 0)), Value(function(w116, "smoke", 5, {K_6861, mixc12_6866, L2_6867, c2_6864, X_6875, Value(m3_6869), Y_6876, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872)}, 0)), Value(function(w117, "tree", 3, {Value(m3_6869), K_6861, c2_6864, X_6875, Y_6876, mat5_6874, col_6880, mixc12_6866, ink_6873, L2_6867, css11_6865, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872)}, 0)), Value(function(w119, "text", 4, {Value(m3_6869), c2_6864, K_6861, css11_6865, mixc12_6866, L2_6867, X_6875, Y_6876, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872)}, 0))});
return P14_6882->v;
}
Value w89(const Call& c) { (void)c;  return Value(f89(c[0], c[1], c[2])); }
// l 8286
Value f109(double u_6990, double v_6991, Value a2_6982, Value w_6984, Value b_6983, double e_6988, Value w1_6987, Value h4_6985) { 
return listed({listed({add(a2_6982, Value((num(w_6984) * u_6990))), b_6983}), listed({({ Value t1047 = add(a2_6982, Value(e_6988)); add(t1047, Value((num(w1_6987) * u_6990))); }), add(b_6983, h4_6985)}), listed({({ Value t1048 = add(a2_6982, Value(e_6988)); add(t1048, Value((num(w1_6987) * v_6991))); }), add(b_6983, h4_6985)}), listed({add(a2_6982, Value((num(w_6984) * v_6991))), b_6983})});
}
// function 16614
Value w336(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_8697 = c[0]; 
return f310(c2_8697, TX(162), REG_8253);
}
// wires 17193
Value w392(const Call& c) { (void)c;   Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_8868 = c[0]; 
Value c2_8869 = f353(s2_8868, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double x_8870 = (num(s2_8868) - num(get(c2_8869, NM(324), SITE(3140))));
return ({ const Value t4786 = ({ const Value t4784 = get(c2_8869, NM(381), SITE(3141)); ({ const Value t4785[] = {Value(function(w393, "", 1, {Value(x_8870)}, 2))}; invoke(t4784, NM(326), SITE(3142), t4785, uint32_t(1)); }); }); truthy(t4786) ? t4786 : null; });
}
// function 21869
Value w466(const Call& c) { (void)c;     Value q2_9640 = c[0]; 
return q2_9640;
}
// head 22109
Value f492(Value K_9718, Value o_9719, double R3_9720, Value skin2_9721, Value tint4_9722) { Globals& G = *now_; 
const Value t6762 = K_9718; needObject(t6762); Value c2_9723 = get(t6762, NM(99), SITE(4638)); Value w_9724 = get(t6762, NM(32), SITE(4639)); Value line8_9725 = get(t6762, NM(195), SITE(4640)); Value disc_9726 = get(t6762, NM(207), SITE(4641)); Value area5_9727 = get(t6762, NM(203), SITE(4642)); Value hair_9728 = ({ const Value t6764 = ({ const Value t6763 = get(o_9719, NM(613), SITE(4643)); truthy(t6763) ? t6763 : tint4_9722; }); ({ const Value t6765[] = {({ const Value t6766 = get(o_9719, NM(104), SITE(4644)); truthy(t6766) ? t6766 : TX(67); })}; call(t6764, undefined, t6765, uint32_t(1)); }); }); Value hc_9729 = ({ const Value t6767[] = {({ const Value t6768 = get(o_9719, NM(116), SITE(4645)); truthy(t6768) ? t6768 : TX(305); })}; call(tint4_9722, undefined, t6767, uint32_t(1)); });
if (truthy(get(o_9719, NM(123), SITE(4646)))) {
{
(void)({ const Value t6769 = hair_9728; set(c2_9723, NM(49), t6769, SITE(4647)); t6769; });
(void)({ const Value t6770 = c2_9723; invoke(t6770, NM(132), SITE(4648), nullptr, uint32_t(0)); });
(void)({ const Value t6771 = c2_9723; ({ const Value t6772[] = {Value(((-R3_9720) * 0.55)), Value(((-R3_9720) * 0.75)), Value((R3_9720 * 0.62)), Value((R3_9720 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t6771, NM(133), SITE(4649), t6772, uint32_t(7)); }); });
(void)({ const Value t6773 = c2_9723; invoke(t6773, NM(134), SITE(4650), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(509), SITE(4651)))) {
{
(void)({ const Value t6774 = hair_9728; set(c2_9723, NM(131), t6774, SITE(4652)); t6774; });
(void)({ const double t6775 = (R3_9720 * 0.5); set(c2_9723, NM(135), Value(t6775), SITE(4653)); t6775; });
(void)({ const Value t6776 = c2_9723; invoke(t6776, NM(132), SITE(4654), nullptr, uint32_t(0)); });
(void)({ const Value t6777 = c2_9723; ({ const Value t6778[] = {Value(((-R3_9720) * 0.8)), Value((R3_9720 * 0.3))}; invoke(t6777, NM(139), SITE(4655), t6778, uint32_t(2)); }); });
(void)({ const Value t6779 = c2_9723; ({ const Value t6780[] = {Value(((-R3_9720) * 1.9)), Value(0.0), Value(((-R3_9720) * 1.5)), Value(((-R3_9720) * 1.2))}; invoke(t6779, NM(322), SITE(4656), t6780, uint32_t(4)); }); });
(void)({ const Value t6781 = c2_9723; invoke(t6781, NM(136), SITE(4657), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(124), SITE(4658)))) {
{
(void)({ const Value t6782 = hair_9728; set(c2_9723, NM(49), t6782, SITE(4659)); t6782; });
(void)({ const Value t6783 = c2_9723; invoke(t6783, NM(132), SITE(4660), nullptr, uint32_t(0)); });
(void)({ const Value t6784 = c2_9723; ({ const Value t6785[] = {Value(((-R3_9720) * 0.5)), Value(((-R3_9720) * 0.32)), Value((R3_9720 * 0.66)), Value((R3_9720 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t6784, NM(133), SITE(4661), t6785, uint32_t(7)); }); });
(void)({ const Value t6786 = c2_9723; invoke(t6786, NM(134), SITE(4662), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(125), SITE(4663)))) {
(void)({ const Value t6787[] = {Value(((-R3_9720) * 0.9)), Value((R3_9720 * 0.7)), Value((R3_9720 * 0.5)), hair_9728, Value(false)}; call(disc_9726, undefined, t6787, uint32_t(5)); });
}
(void)({ const Value t6788[] = {Value(0.0), Value(0.0), Value(R3_9720), skin2_9721}; call(disc_9726, undefined, t6788, uint32_t(4)); });
if (!truthy(get(o_9719, NM(630), SITE(4664)))) {
{
(void)({ const Value t6789 = hair_9728; set(c2_9723, NM(49), t6789, SITE(4665)); t6789; });
(void)({ const Value t6790 = c2_9723; invoke(t6790, NM(132), SITE(4666), nullptr, uint32_t(0)); });
(void)({ const Value t6791 = c2_9723; ({ const Value t6792[] = {Value((-0.01)), Value(0.01), Value((R3_9720 * 1.07)), Value(0.35), ({ Value t6796 = G.PI3_673; add(t6796, Value((truthy(({ const Value t6795 = ({ const Value t6794 = ({ const Value t6793 = get(o_9719, NM(123), SITE(4667)); truthy(t6793) ? t6793 : get(o_9719, NM(125), SITE(4668)); }); truthy(t6794) ? t6794 : get(o_9719, NM(509), SITE(4669)); }); truthy(t6795) ? t6795 : get(o_9719, NM(124), SITE(4670)); })) ? 0.75 : 0.55))); })}; invoke(t6791, NM(146), SITE(4671), t6792, uint32_t(5)); }); });
(void)({ const Value t6797 = c2_9723; invoke(t6797, NM(134), SITE(4672), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6798 = hair_9728; set(c2_9723, NM(131), t6798, SITE(4673)); t6798; });
(void)({ const double t6799 = (R3_9720 * 0.3); set(c2_9723, NM(135), Value(t6799), SITE(4674)); t6799; });
(void)({ const Value t6800 = c2_9723; invoke(t6800, NM(132), SITE(4675), nullptr, uint32_t(0)); });
(void)({ const Value t6801 = c2_9723; ({ const Value t6802[] = {Value(0.0), Value(0.0), Value((R3_9720 * 0.92)), Value((num(G.PI3_673) * 0.8)), Value((num(G.PI3_673) * 1.2))}; invoke(t6801, NM(146), SITE(4676), t6802, uint32_t(5)); }); });
(void)({ const Value t6803 = c2_9723; invoke(t6803, NM(136), SITE(4677), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(111), SITE(4678)))) {
{
(void)({ const Value t6804 = hair_9728; set(c2_9723, NM(49), t6804, SITE(4679)); t6804; });
(void)({ const Value t6805 = c2_9723; invoke(t6805, NM(132), SITE(4680), nullptr, uint32_t(0)); });
(void)({ const Value t6806 = c2_9723; ({ const Value t6807[] = {Value((R3_9720 * 0.1)), Value(((-R3_9720) * 0.1)), Value((R3_9720 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t6806, NM(146), SITE(4681), t6807, uint32_t(5)); }); });
(void)({ const Value t6808 = c2_9723; invoke(t6808, NM(134), SITE(4682), nullptr, uint32_t(0)); });
if (less(get(o_9719, NM(111), SITE(4683)), Value(1.0), 1)) {
(void)({ const Value t6809[] = {listed({listed({Value((R3_9720 * 0.9)), Value(((-R3_9720) * 0.4))}), listed({Value((R3_9720 * 0.5)), Value(((-R3_9720) * 2.4))}), listed({Value(((-R3_9720) * 0.1)), Value(((-R3_9720) * 0.9))})}), hair_9728, Value(false)}; call(area5_9727, undefined, t6809, uint32_t(3)); });
}
}
}
if (truthy(get(o_9719, NM(631), SITE(4684)))) {
{
(void)({ const Value t6810 = TX(312); set(c2_9723, NM(131), t6810, SITE(4685)); t6810; });
(void)({ const double t6811 = (R3_9720 * 0.34); set(c2_9723, NM(135), Value(t6811), SITE(4686)); t6811; });
(void)({ const Value t6812 = c2_9723; invoke(t6812, NM(132), SITE(4687), nullptr, uint32_t(0)); });
(void)({ const Value t6813 = c2_9723; ({ const Value t6814[] = {Value((R3_9720 * 0.25)), Value((R3_9720 * 0.18))}; invoke(t6813, NM(139), SITE(4688), t6814, uint32_t(2)); }); });
(void)({ const Value t6815 = c2_9723; ({ const Value t6816[] = {Value((R3_9720 * 0.95)), Value((R3_9720 * 0.18))}; invoke(t6815, NM(138), SITE(4689), t6816, uint32_t(2)); }); });
(void)({ const Value t6817 = c2_9723; invoke(t6817, NM(136), SITE(4690), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(632), SITE(4691)))) {
{
(void)({ const Value t6818 = hair_9728; set(c2_9723, NM(131), t6818, SITE(4692)); t6818; });
(void)({ const double t6819 = (R3_9720 * 0.3); set(c2_9723, NM(135), Value(t6819), SITE(4693)); t6819; });
(void)({ const Value t6820 = c2_9723; invoke(t6820, NM(132), SITE(4694), nullptr, uint32_t(0)); });
(void)({ const Value t6821 = c2_9723; ({ const Value t6822[] = {Value((R3_9720 * 0.5)), Value(((-R3_9720) * 0.35))}; invoke(t6821, NM(139), SITE(4695), t6822, uint32_t(2)); }); });
(void)({ const Value t6823 = c2_9723; ({ const Value t6824[] = {Value((R3_9720 * 1.05)), Value(((-R3_9720) * 0.42))}; invoke(t6823, NM(138), SITE(4696), t6824, uint32_t(2)); }); });
(void)({ const Value t6825 = c2_9723; invoke(t6825, NM(136), SITE(4697), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(633), SITE(4698)))) {
{
(void)({ const Value t6827 = ({ const Value t6826[] = {TX(313)}; call(tint4_9722, undefined, t6826, uint32_t(1)); }); set(c2_9723, NM(49), t6827, SITE(4699)); t6827; });
(void)({ const Value t6828 = line8_9725; set(c2_9723, NM(131), t6828, SITE(4700)); t6828; });
(void)({ const double t6829 = (0.7 * num(w_9724)); set(c2_9723, NM(135), Value(t6829), SITE(4701)); t6829; });
(void)({ const Value t6830 = c2_9723; invoke(t6830, NM(132), SITE(4702), nullptr, uint32_t(0)); });
(void)({ const Value t6831 = c2_9723; ({ const Value t6832[] = {Value(((-R3_9720) * 0.2)), Value((R3_9720 * 1.2))}; invoke(t6831, NM(139), SITE(4703), t6832, uint32_t(2)); }); });
(void)({ const Value t6833 = c2_9723; ({ const Value t6834[] = {Value((R3_9720 * 0.9)), Value((R3_9720 * 1.05))}; invoke(t6833, NM(138), SITE(4704), t6834, uint32_t(2)); }); });
(void)({ const Value t6835 = c2_9723; ({ const Value t6836[] = {Value((R3_9720 * 1.35)), Value(((-R3_9720) * 0.2))}; invoke(t6835, NM(138), SITE(4705), t6836, uint32_t(2)); }); });
(void)({ const Value t6837 = c2_9723; ({ const Value t6838[] = {Value((R3_9720 * 0.8)), Value(((-R3_9720) * 1.45))}; invoke(t6837, NM(138), SITE(4706), t6838, uint32_t(2)); }); });
(void)({ const Value t6839 = c2_9723; ({ const Value t6840[] = {Value(((-R3_9720) * 0.1)), Value(((-R3_9720) * 0.8))}; invoke(t6839, NM(138), SITE(4707), t6840, uint32_t(2)); }); });
(void)({ const Value t6841 = c2_9723; invoke(t6841, NM(137), SITE(4708), nullptr, uint32_t(0)); });
(void)({ const Value t6842 = c2_9723; invoke(t6842, NM(134), SITE(4709), nullptr, uint32_t(0)); });
(void)({ const Value t6843 = c2_9723; invoke(t6843, NM(136), SITE(4710), nullptr, uint32_t(0)); });
(void)({ const Value t6844 = TX(314); set(c2_9723, NM(49), t6844, SITE(4711)); t6844; });
(void)({ const Value t6845 = c2_9723; ({ const Value t6846[] = {Value((R3_9720 * 0.82)), Value((R3_9720 * 0.05)), Value((R3_9720 * 0.36)), Value((R3_9720 * 0.5))}; invoke(t6845, NM(235), SITE(4712), t6846, uint32_t(4)); }); });
}
}
if (truthy(get(o_9719, NM(634), SITE(4713)))) {
{
(void)({ const Value t6847[] = {listed({listed({Value((R3_9720 * 0.55)), Value((R3_9720 * 0.12))}), listed({Value((R3_9720 * 1.12)), Value(((-R3_9720) * 0.1))}), listed({Value((R3_9720 * 1.2)), Value(((-R3_9720) * 0.42))}), listed({Value((R3_9720 * 0.5)), Value(((-R3_9720) * 0.82))})}), ({ const Value t6848[] = {TX(315)}; call(tint4_9722, undefined, t6848, uint32_t(1)); })}; call(area5_9727, undefined, t6847, uint32_t(2)); });
(void)({ const Value t6850 = ({ const Value t6849[] = {TX(316)}; call(tint4_9722, undefined, t6849, uint32_t(1)); }); set(c2_9723, NM(131), t6850, SITE(4714)); t6850; });
(void)({ const double t6851 = (0.8 * num(w_9724)); set(c2_9723, NM(135), Value(t6851), SITE(4715)); t6851; });
(void)({ const Value t6852 = c2_9723; invoke(t6852, NM(132), SITE(4716), nullptr, uint32_t(0)); });
(void)({ const Value t6853 = c2_9723; ({ const Value t6854[] = {Value((R3_9720 * 0.5)), Value(((-R3_9720) * 0.3))}; invoke(t6853, NM(139), SITE(4717), t6854, uint32_t(2)); }); });
(void)({ const Value t6855 = c2_9723; ({ const Value t6856[] = {Value(((-R3_9720) * 0.85)), Value((R3_9720 * 0.1))}; invoke(t6855, NM(138), SITE(4718), t6856, uint32_t(2)); }); });
(void)({ const Value t6857 = c2_9723; invoke(t6857, NM(136), SITE(4719), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(635), SITE(4720)))) {
{
(void)({ const Value t6858[] = {listed({listed({Value((R3_9720 * 0.5)), Value((R3_9720 * 0.1))}), listed({Value((R3_9720 * 1.05)), Value((R3_9720 * 0.02))}), listed({Value((R3_9720 * 1.25)), Value(((-R3_9720) * 0.5))}), listed({Value((R3_9720 * 0.4)), Value(((-R3_9720) * 0.9))})}), ({ const Value t6859[] = {TX(317)}; call(tint4_9722, undefined, t6859, uint32_t(1)); })}; call(area5_9727, undefined, t6858, uint32_t(2)); });
(void)({ const Value t6860[] = {Value((R3_9720 * 0.72)), Value(((-R3_9720) * 0.5)), Value((R3_9720 * 0.36)), ({ const Value t6861[] = {TX(318)}; call(tint4_9722, undefined, t6861, uint32_t(1)); })}; call(disc_9726, undefined, t6860, uint32_t(4)); });
(void)({ const Value t6862[] = {Value((R3_9720 * 0.72)), Value(((-R3_9720) * 0.5)), Value((R3_9720 * 0.17)), ({ const Value t6863[] = {TX(319)}; call(tint4_9722, undefined, t6863, uint32_t(1)); }), Value(false)}; call(disc_9726, undefined, t6862, uint32_t(5)); });
}
}
if (truthy(get(o_9719, NM(636), SITE(4721)))) {
{
(void)({ const Value t6864 = TX(320); set(c2_9723, NM(49), t6864, SITE(4722)); t6864; });
(void)({ const Value t6865 = c2_9723; invoke(t6865, NM(132), SITE(4723), nullptr, uint32_t(0)); });
(void)({ const Value t6866 = c2_9723; ({ const Value t6867[] = {Value(0.0), Value(0.0), Value((R3_9720 * 1.1)), Value(0.0), Value(G.TAU14_667)}; invoke(t6866, NM(146), SITE(4724), t6867, uint32_t(5)); }); });
(void)({ const Value t6868 = c2_9723; invoke(t6868, NM(134), SITE(4725), nullptr, uint32_t(0)); });
(void)({ const Value t6869 = skin2_9721; set(c2_9723, NM(49), t6869, SITE(4726)); t6869; });
(void)({ const Value t6870 = c2_9723; ({ const Value t6871[] = {Value((R3_9720 * 0.3)), Value((R3_9720 * 0.05)), Value((R3_9720 * 0.8)), Value((R3_9720 * 0.35))}; invoke(t6870, NM(235), SITE(4727), t6871, uint32_t(4)); }); });
}
}
if (truthy(get(o_9719, NM(637), SITE(4728)))) {
{
bool u_9731 = less(get(o_9719, NM(637), SITE(4729)), Value(1.0), 1);
(void)({ const Value t6872 = TX(321); set(c2_9723, NM(131), t6872, SITE(4730)); t6872; });
(void)({ const Value t6874 = ({ const Value t6873[] = {Value((R3_9720 * 0.22)), Value((1.1 * num(w_9724)))}; call(G.max2_671, undefined, t6873, uint32_t(2)); }); set(c2_9723, NM(135), t6874, SITE(4731)); t6874; });
(void)({ const Value t6875 = c2_9723; invoke(t6875, NM(132), SITE(4732), nullptr, uint32_t(0)); });
if (u_9731) {
(void)({ const Value t6876 = c2_9723; ({ const Value t6877[] = {Value(0.0), Value(0.0), Value((R3_9720 * 1.14)), Value(0.25), Value((num(G.PI3_673) * 0.97))}; invoke(t6876, NM(146), SITE(4733), t6877, uint32_t(5)); }); });
} else {
(void)({ const Value t6878 = c2_9723; ({ const Value t6879[] = {Value((R3_9720 * 0.05)), Value(((-R3_9720) * 1.35)), Value((R3_9720 * 0.75)), Value((num(G.PI3_673) * 0.95)), Value((G.TAU14_667 * 0.99))}; invoke(t6878, NM(146), SITE(4734), t6879, uint32_t(5)); }); });
}
(void)({ const Value t6880 = c2_9723; invoke(t6880, NM(136), SITE(4735), nullptr, uint32_t(0)); });
(void)({ const Value t6881[] = {Value((u_9731 ? ((-R3_9720) * 0.22) : ((-R3_9720) * 0.55))), Value((u_9731 ? ((-R3_9720) * 0.06) : ((-R3_9720) * 1.45))), Value((R3_9720 * 0.36)), TX(321)}; call(disc_9726, undefined, t6881, uint32_t(4)); });
}
}
Value H5_9730 = get(o_9719, NM(115), SITE(4736));
if (!truthy(H5_9730)) {
return undefined;
}
(void)({ const Value t6882 = hc_9729; set(c2_9723, NM(49), t6882, SITE(4737)); t6882; });
(void)({ const Value t6883 = line8_9725; set(c2_9723, NM(131), t6883, SITE(4738)); t6883; });
(void)({ const double t6884 = (0.7 * num(w_9724)); set(c2_9723, NM(135), Value(t6884), SITE(4739)); t6884; });
(void)({ const Value t6885 = c2_9723; invoke(t6885, NM(132), SITE(4740), nullptr, uint32_t(0)); });
if ((equal(H5_9730, Value(5.0)) || equal(H5_9730, Value(9.0)))) {
{
double W6_9732 = (equal(H5_9730, Value(9.0)) ? 3.1 : 2.05); double T4_9733 = (equal(H5_9730, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t6886 = c2_9723; ({ const Value t6887[] = {Value(((-R3_9720) * W6_9732)), Value((R3_9720 * 0.75))}; invoke(t6886, NM(139), SITE(4741), t6887, uint32_t(2)); }); });
(void)({ const Value t6888 = c2_9723; ({ const Value t6889[] = {Value(((-R3_9720) * 1.2)), Value((R3_9720 * 0.35)), Value(0.0), Value((R3_9720 * 0.4))}; invoke(t6888, NM(322), SITE(4742), t6889, uint32_t(4)); }); });
(void)({ const Value t6890 = c2_9723; ({ const Value t6891[] = {Value((R3_9720 * 1.2)), Value((R3_9720 * 0.35)), Value((R3_9720 * W6_9732)), Value((R3_9720 * 0.75))}; invoke(t6890, NM(322), SITE(4743), t6891, uint32_t(4)); }); });
(void)({ const Value t6892 = c2_9723; ({ const Value t6893[] = {Value((R3_9720 * 1.2)), Value((R3_9720 * 0.7)), Value((R3_9720 * 0.8)), Value((R3_9720 * 0.75))}; invoke(t6892, NM(322), SITE(4744), t6893, uint32_t(4)); }); });
(void)({ const Value t6894 = c2_9723; ({ const Value t6895[] = {Value((R3_9720 * 0.55)), Value((R3_9720 * T4_9733))}; invoke(t6894, NM(138), SITE(4745), t6895, uint32_t(2)); }); });
(void)({ const Value t6896 = c2_9723; ({ const Value t6897[] = {Value(0.0), Value((R3_9720 * (T4_9733 - 0.25))), Value(((-R3_9720) * 0.55)), Value((R3_9720 * T4_9733))}; invoke(t6896, NM(322), SITE(4746), t6897, uint32_t(4)); }); });
(void)({ const Value t6898 = c2_9723; ({ const Value t6899[] = {Value(((-R3_9720) * 0.8)), Value((R3_9720 * 0.75))}; invoke(t6898, NM(138), SITE(4747), t6899, uint32_t(2)); }); });
(void)({ const Value t6900 = c2_9723; invoke(t6900, NM(137), SITE(4748), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_9730, Value(6.0))) {
{
(void)({ const Value t6901 = c2_9723; ({ const Value t6902[] = {Value(((-R3_9720) * 2.0)), Value((R3_9720 * 0.2))}; invoke(t6901, NM(139), SITE(4749), t6902, uint32_t(2)); }); });
(void)({ const Value t6903 = c2_9723; ({ const Value t6904[] = {Value(0.0), Value((R3_9720 * 1.75))}; invoke(t6903, NM(138), SITE(4750), t6904, uint32_t(2)); }); });
(void)({ const Value t6905 = c2_9723; ({ const Value t6906[] = {Value((R3_9720 * 2.0)), Value((R3_9720 * 0.2))}; invoke(t6905, NM(138), SITE(4751), t6906, uint32_t(2)); }); });
(void)({ const Value t6907 = c2_9723; invoke(t6907, NM(137), SITE(4752), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_9730, Value(7.0))) {
{
(void)({ const Value t6908 = c2_9723; ({ const Value t6909[] = {Value(0.0), Value((R3_9720 * 0.7)), Value((R3_9720 * 1.25)), Value((R3_9720 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t6908, NM(133), SITE(4753), t6909, uint32_t(7)); }); });
}
} else {
if (equal(H5_9730, Value(8.0))) {
{
(void)({ const Value t6910 = c2_9723; ({ const Value t6911[] = {Value((-0.01)), Value(0.01), Value((R3_9720 * 1.13)), Value(0.3), add(G.PI3_673, Value(1.1))}; invoke(t6910, NM(146), SITE(4754), t6911, uint32_t(5)); }); });
(void)({ const Value t6912 = c2_9723; ({ const Value t6913[] = {Value(((-R3_9720) * 0.9)), Value(((-R3_9720) * 1.5))}; invoke(t6912, NM(138), SITE(4755), t6913, uint32_t(2)); }); });
(void)({ const Value t6914 = c2_9723; invoke(t6914, NM(137), SITE(4756), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_9730, Value(4.0))) {
{
(void)({ const Value t6915 = c2_9723; ({ const Value t6916[] = {Value(0.0), Value((R3_9720 * 0.1)), Value((R3_9720 * 1.25)), Value((-0.35)), add(G.PI3_673, Value(0.3))}; invoke(t6915, NM(146), SITE(4757), t6916, uint32_t(5)); }); });
(void)({ const Value t6917 = c2_9723; invoke(t6917, NM(137), SITE(4758), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t6918 = c2_9723; ({ const Value t6919[] = {Value(0.0), Value(0.02), Value((R3_9720 * 1.08)), Value(0.0), G.PI3_673}; invoke(t6918, NM(146), SITE(4759), t6919, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t6920 = c2_9723; invoke(t6920, NM(134), SITE(4760), nullptr, uint32_t(0)); });
if (equal(H5_9730, Value(2.0))) {
(void)({ const Value t6921 = c2_9723; ({ const Value t6922[] = {Value(((-R3_9720) * 1.8)), Value(0.02), Value((R3_9720 * 3.6)), Value(0.035)}; invoke(t6921, NM(235), SITE(4761), t6922, uint32_t(4)); }); });
}
if (equal(H5_9730, Value(1.0))) {
(void)({ const Value t6923 = c2_9723; ({ const Value t6924[] = {Value(0.0), Value(0.02), Value((R3_9720 * 1.8)), Value(0.03)}; invoke(t6923, NM(235), SITE(4762), t6924, uint32_t(4)); }); });
}
if (equal(H5_9730, Value(3.0))) {
{
(void)({ const Value t6925 = c2_9723; invoke(t6925, NM(132), SITE(4763), nullptr, uint32_t(0)); });
(void)({ const Value t6926 = c2_9723; ({ const Value t6927[] = {Value(0.0), Value((R3_9720 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU14_667)}; invoke(t6926, NM(146), SITE(4764), t6927, uint32_t(5)); }); });
(void)({ const Value t6928 = c2_9723; invoke(t6928, NM(134), SITE(4765), nullptr, uint32_t(0)); });
}
}
if ((less(H5_9730, Value(3.0), 1) && less(w_9724, Value(0.12), 0))) {
(void)({ const Value t6929 = c2_9723; invoke(t6929, NM(136), SITE(4766), nullptr, uint32_t(0)); });
}
return undefined;
}
// hose 22390
Value w525(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4]; const Value time_9749 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6];   
(void)({ Value t7091 = listed({listed({Value((num(x_9750) - 0.4)), Value(0.02)}), listed({Value((num(x_9750) - 0.2)), Value((num(y_9751) - 0.4))}), listed({x_9750, y_9751}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.04))})}); f495(t7091, 0.035, ({ const Value t7090[] = {TX(355)}; call(tint4_9742, undefined, t7090, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7093 = ({ const Value t7092[] = {TX(329)}; call(tint4_9742, undefined, t7092, uint32_t(1)); }); set(c2_9739, NM(131), t7093, SITE(4819)); t7093; });
(void)({ const Value t7095 = ({ const Value t7094[] = {Value(0.02), Value((0.9 * num(w_9740)))}; call(G.max2_671, undefined, t7094, uint32_t(2)); }); set(c2_9739, NM(135), t7095, SITE(4820)); t7095; });
(void)({ const Value t7096 = c2_9739; invoke(t7096, NM(132), SITE(4821), nullptr, uint32_t(0)); });
{ double i_9778 = 0.0;
for (; (i_9778 < 6.0); (i_9778 = (i_9778 + 1.0))) {
{
Value u_9779 = f45(time_9749, 2.2, i_9778, Value(6.0), undefined); Value X_9780 = ({ Value t7098 = add(x_9750, Value(0.12)); add(t7098, Value((num(u_9779) * 1.3))); }); double Y_9781 = ({ Value t7100 = ({ Value t7099 = add(y_9751, Value(0.05)); add(t7099, Value((num(u_9779) * 0.25))); }); (num(t7100) - ((num(u_9779) * num(u_9779)) * 0.8)); });
(void)({ const Value t7101 = c2_9739; ({ const Value t7102[] = {X_9780, Value(Y_9781)}; invoke(t7101, NM(139), SITE(4822), t7102, uint32_t(2)); }); });
(void)({ const Value t7103 = c2_9739; ({ const Value t7104[] = {add(X_9780, Value(0.1)), Value((Y_9781 - 0.02))}; invoke(t7103, NM(138), SITE(4823), t7104, uint32_t(2)); }); });
}
} }
(void)({ const Value t7105 = c2_9739; invoke(t7105, NM(136), SITE(4824), nullptr, uint32_t(0)); });
return undefined;
}
// book 22408
Value w530(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7115 = (num(x_9750) - 0.02); f494(Value(t7115), Value((num(y_9751) - 0.04)), 0.14, 0.18, it_9752, undefined, area5_9745); });
}
// fiddle 22524
Value w561(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value L2_9738 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value x_9750 = c.fn->held_()[4]; const Value y_9751 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6]; const Value c2_9739 = c.fn->held_()[7]; const Value w_9740 = c.fn->held_()[8];   
Value a2_9800 = listed({add(element(S37_9747, 0.0), Value(0.1)), add(element(S37_9747, 1.0), Value(0.07))});
(void)({ Value t7252 = listed({a2_9800, listed({add(element(L2_9738, 0.0), Value(0.1)), add(element(L2_9738, 1.0), Value(0.02))})}); f495(t7252, 0.03, ({ const Value t7251[] = {TX(393)}; call(tint4_9742, undefined, t7251, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7253[] = {add(element(a2_9800, 0.0), Value(0.06)), element(a2_9800, 1.0), Value(0.08), ({ const Value t7254[] = {TX(396)}; call(tint4_9742, undefined, t7254, uint32_t(1)); })}; call(disc_9746, undefined, t7253, uint32_t(4)); });
(void)({ const Value t7255[] = {add(element(a2_9800, 0.0), Value(0.17)), Value((num(element(a2_9800, 1.0)) - 0.005)), Value(0.065), ({ const Value t7256[] = {TX(396)}; call(tint4_9742, undefined, t7256, uint32_t(1)); })}; call(disc_9746, undefined, t7255, uint32_t(4)); });
(void)({ Value t7258 = listed({listed({Value((num(x_9750) - 0.1)), Value((num(y_9751) - 0.3))}), listed({add(x_9750, Value(0.08)), add(y_9751, Value(0.3))})}); f495(t7258, 0.014, ({ const Value t7257[] = {TX(397)}; call(tint4_9742, undefined, t7257, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// gongs 22572
Value w573(const Call& c) { (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value disc_9746 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4]; const Value area5_9745 = c.fn->held_()[5];   
(void)({ Value t7310 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f495(t7310, 0.03, ({ const Value t7309[] = {TX(406)}; call(tint4_9742, undefined, t7309, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7312 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f495(t7312, 0.03, ({ const Value t7311[] = {TX(406)}; call(tint4_9742, undefined, t7311, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)f494(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t7313[] = {TX(407)}; call(tint4_9742, undefined, t7313, uint32_t(1)); }), undefined, area5_9745);
{ double i_9801 = 0.0;
for (; (i_9801 < 4.0); (i_9801 = (i_9801 + 1.0))) {
(void)({ const Value t7315[] = {Value((0.2 + (i_9801 * 0.15))), Value(0.6), Value(0.065), ({ const Value t7316[] = {TX(408)}; call(tint4_9742, undefined, t7316, uint32_t(1)); })}; call(disc_9746, undefined, t7315, uint32_t(4)); });
} }
return undefined;
}
// R3 24070
Value f632(Value u_10276, Value v_10277, Value bx2_10216, Value ct_10225, Value st4_10226, double by2_10223) { 
return listed({Value(({ Value t9378 = add(bx2_10216, Value((num(u_10276) * num(ct_10225)))); (num(t9378) - (num(v_10277) * num(st4_10226))); })), Value(({ double t9379 = (by2_10223 + (num(u_10276) * num(st4_10226))); (t9379 + (num(v_10277) * num(ct_10225))); }))});
}
// tint4 27428
Value f765(Value q2_11275, Value K_11252) { Globals& G = *now_; 
return ({ const Value t12239 = K_11252; ({ const Value t12240[] = {({ const Value t12241 = K_11252; ({ const Value t12242[] = {({ const Value t12243 = K_11252; ({ const Value t12244[] = {({ const Value t12245 = get(K_11252, NM(190), SITE(7878)); ({ const Value t12246[] = {({ const Value t12247[] = {q2_11275}; call(G.hx3_870, undefined, t12247, uint32_t(1)); })}; invoke(t12245, NM(229), SITE(7879), t12246, uint32_t(1)); }); }), get(get(K_11252, NM(190), SITE(7880)), NM(62), SITE(7881)), Value((0.25 * num(get(get(K_11252, NM(190), SITE(7882)), NM(179), SITE(7883)))))}; invoke(t12243, NM(189), SITE(7884), t12244, uint32_t(3)); }); }), ({ const Value t12248[] = {({ const Value t12249[] = {q2_11275}; call(G.hx3_870, undefined, t12249, uint32_t(1)); })}; call(G.lampOn_873, undefined, t12248, uint32_t(1)); }), Value((0.8 * num(get(get(K_11252, NM(190), SITE(7885)), NM(179), SITE(7886)))))}; invoke(t12241, NM(189), SITE(7887), t12242, uint32_t(3)); }); })}; invoke(t12239, NM(188), SITE(7888), t12240, uint32_t(1)); }); });
}
Value w765(const Call& c) { (void)c; const Value K_11252 = c.fn->held_()[0]; return Value(f765(c[0], K_11252)); }
// function 27590
Value w798(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0];  Value q2_11400 = c[0]; 
return ({ Value t12516 = get(K_11332, NM(239), SITE(8051)); element(t12516, element(q2_11400, 0.0)); });
}
// function 28036
Value w824(const Call& c) { (void)c;   const Value S37_11558 = c.fn->held_()[0]; const Value o_11559 = c.fn->held_()[1];  Value i_11563 = c[0]; 
return ({ const Value t13127 = S37_11558; ({ const Value t13128[] = {TX(677), null, made(SHAPE(173), {Value(({ double t13129 = (num(get(o_11559, NM(0), SITE(8339))) - 1.7); (t13129 - (num(i_11563) * 0.8)); })), Value(({ double t13130 = (num(get(S37_11558, NM(74), SITE(8340))) - 0.1); (t13130 + (num(i_11563) * 0.3)); })), ({ const Value t13131 = S37_11558; ({ const Value t13132[] = {Value(0.48), Value(0.56)}; invoke(t13131, NM(86), SITE(8341), t13132, uint32_t(2)); }); })})}; invoke(t13127, NM(889), SITE(8342), t13128, uint32_t(3)); }); });
}
// function 28115
Value w836(const Call& c) { (void)c;     Value a2_11586 = c[0]; 
return ({ const Value t13277 = a2_11586; ({ const Value t13278[] = {TX(45), Value(4.0)}; invoke(t13277, NM(890), SITE(8432), t13278, uint32_t(2)); }); });
}
// function 28133
static Sleeper g839(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11592 = c[0]; 
Value a2_11593 = ({ const Value t13324 = S37_11592; ({ const Value t13325[] = {TX(653)}; invoke(t13324, NM(888), SITE(8459), t13325, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13326 = a2_11593; ({ const Value t13327[] = {get(S37_11592, NM(0), SITE(8460)), get(S37_11592, NM(74), SITE(8461))}; invoke(t13326, NM(886), SITE(8462), t13327, uint32_t(2)); }); })});
Value l_11594 = ({ const Value t13328 = S37_11592; ({ const Value t13329[] = {TX(918), get(S37_11592, NM(0), SITE(8463)), Value((num(get(S37_11592, NM(74), SITE(8464))) - 0.02)), made(SHAPE(177), {TX(919)})}; invoke(t13328, NM(895), SITE(8465), t13329, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13330 = a2_11593; ({ const Value t13331[] = {TX(747), Value(2.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t13330, NM(890), SITE(8466), t13331, uint32_t(3)); }); })});
Value t_11595 = ({ const Value t13332 = S37_11592; ({ const Value t13333[] = {TX(920), add(get(S37_11592, NM(0), SITE(8467)), Value(0.3)), Value((num(get(S37_11592, NM(74), SITE(8468))) - 0.06)), made(SHAPE(178), {TX(921), Value(0.8), Value(0.28)})}; invoke(t13332, NM(895), SITE(8469), t13333, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13334 = a2_11593; ({ const Value t13335[] = {TX(797), Value(1.6)}; invoke(t13334, NM(890), SITE(8470), t13335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13336 = a2_11593; ({ const Value t13337[] = {Value((num(element(get(S37_11592, NM(288), SITE(8471)), 0.0)) - 1.0)), get(S37_11592, NM(74), SITE(8472))}; invoke(t13336, NM(886), SITE(8473), t13337, uint32_t(2)); }); })});
Value b_11596 = ({ const Value t13338 = S37_11592; ({ const Value t13339[] = {TX(652), TX(32)}; invoke(t13338, NM(888), SITE(8474), t13339, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13340 = b_11596; ({ const Value t13341[] = {add(get(S37_11592, NM(0), SITE(8475)), Value(1.0)), get(S37_11592, NM(74), SITE(8476))}; invoke(t13340, NM(886), SITE(8477), t13341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13342 = b_11596; ({ const Value t13343[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t13342, NM(890), SITE(8478), t13343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13344 = b_11596; ({ const Value t13345[] = {TX(922), Value(3.0)}; invoke(t13344, NM(890), SITE(8479), t13345, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13346 = a2_11593; ({ const Value t13347[] = {Value((num(get(S37_11592, NM(0), SITE(8480))) - 1.2)), get(S37_11592, NM(74), SITE(8481))}; invoke(t13346, NM(886), SITE(8482), t13347, uint32_t(2)); }); })});
(void)({ const double t13348 = 1.0; set(a2_11593, NM(85), Value(t13348), SITE(8483)); t13348; });
(void)(co_await Each{({ const Value t13349 = S37_11592; ({ const Value t13350[] = {({ const Value t13351 = a2_11593; ({ const Value t13352[] = {TX(904), Value(3.0)}; invoke(t13351, NM(890), SITE(8484), t13352, uint32_t(2)); }); }), ({ const Value t13353 = b_11596; ({ const Value t13354[] = {TX(904), Value(3.0)}; invoke(t13353, NM(890), SITE(8485), t13354, uint32_t(2)); }); })}; invoke(t13349, NM(232), SITE(8486), t13350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13355 = a2_11593; ({ const Value t13356[] = {TX(452), Value(2.0)}; invoke(t13355, NM(890), SITE(8487), t13356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13357 = S37_11592; ({ const Value t13358[] = {({ const Value t13359 = b_11596; ({ const Value t13360[] = {Value(1.0)}; invoke(t13359, NM(892), SITE(8488), t13360, uint32_t(1)); }); }), ({ const Value t13361 = a2_11593; ({ const Value t13362[] = {TX(923), Value(12.0)}; invoke(t13361, NM(890), SITE(8489), t13362, uint32_t(2)); }); })}; invoke(t13357, NM(232), SITE(8490), t13358, uint32_t(2)); }); })});
(void)({ const bool t13364 = ({ const bool t13363 = true; set(t_11595, NM(896), Value(t13363), SITE(8491)); t13363; }); set(l_11594, NM(896), Value(t13364), SITE(8492)); t13364; });
(void)(co_await Each{({ const Value t13365 = a2_11593; ({ const Value t13366[] = {Value((-1.0))}; invoke(t13365, NM(892), SITE(8493), t13366, uint32_t(1)); }); })});
co_return undefined;
}
Value w839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 28222
Value w855(const Call& c) { (void)c;     Value S37_11629 = c[0]; 
return ({ const Value t13503 = S37_11629; ({ const Value t13504[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t13503, NM(887), SITE(8588), t13504, uint32_t(3)); }); });
}
// function 29178
static Sleeper g1020(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_11964 = c.fn->held_()[0]; Box* i_11966 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t15573 = S37_11964; ({ const Value t15574[] = {Value((num(i_11966->v) * 0.5))}; invoke(t15573, NM(822), SITE(9990), t15574, uint32_t(1)); }); })});
Value a2_11967 = ({ const Value t15575 = S37_11964; ({ const Value t15576[] = {TX(665), TX(668), get(G.Z_938, NM(79), SITE(9991))}; invoke(t15575, NM(888), SITE(9992), t15576, uint32_t(3)); }); });
(void)({ const Value t15578 = ({ const Value t15577 = TX(771); set(a2_11967, NM(84), t15577, SITE(9993)); t15577; }); set(a2_11967, NM(433), t15578, SITE(9994)); t15578; });
if (equal(i_11966->v, Value(0.0))) {
(void)({ const Value t15579 = S37_11964; ({ const Value t15580[] = {TX(967), Value((-14.0)), a2_11967}; invoke(t15579, NM(870), SITE(9995), t15580, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15581 = a2_11967; ({ const Value t15582[] = {({ Value t15588 = get(a2_11967, NM(0), SITE(9996)); add(t15588, Value(({ Value t15587 = ({ const Value t15583 = S37_11964; ({ const Value t15584[] = {Value((-1.0)), Value(1.0)}; invoke(t15583, NM(887), SITE(9997), t15584, uint32_t(2)); }); }); (num(t15587) * num(({ const Value t15585 = S37_11964; ({ const Value t15586[] = {Value(3.0), Value(5.0)}; invoke(t15585, NM(86), SITE(9998), t15586, uint32_t(2)); }); }))); }))); }), get(G.Z_938, NM(79), SITE(9999)), made(SHAPE(204), {Value(true), Value(true)})}; invoke(t15581, NM(886), SITE(10000), t15582, uint32_t(3)); }); })});
(void)({ const double t15589 = 0.0; set(a2_11967, NM(433), Value(t15589), SITE(10001)); t15589; });
(void)(co_await Each{({ const Value t15590 = a2_11967; ({ const Value t15591[] = {TX(166), ({ const Value t15592 = S37_11964; ({ const Value t15593[] = {Value(5.0), Value(9.0)}; invoke(t15592, NM(86), SITE(10002), t15593, uint32_t(2)); }); })}; invoke(t15590, NM(890), SITE(10003), t15591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15594 = a2_11967; ({ const Value t15595[] = {TX(716), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t15594, NM(890), SITE(10004), t15595, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15596 = a2_11967; invoke(t15596, NM(892), SITE(10005), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1020(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1020(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29642
Value w1080(const Call& c) { (void)c;     Value a2_12113 = c[0]; 
return Value(({ const double t16815 = 0.0; set(a2_12113, NM(636), Value(t16815), SITE(10807)); t16815; }));
}
// function 30366
Value w1158(const Call& c) { (void)c;     Value q2_12271 = c[0]; Value i_12272 = c[1]; 
return Value(({ const double t18193 = (truthy(i_12272) ? (-1.0) : 1.0); set(q2_12271, NM(85), Value(t18193), SITE(11803)); t18193; }));
}
// resting 30530
Value f1172(Value P14_12308) { Globals& G = *now_; 
Value R3_12309 = made(SHAPE(236), {TX(18)}); Value HOT3_12310 = listed({TX(11), TX(10), TX(57), TX(58)}); Value EU_12311 = listed({TX(12), TX(19)});
(void)({ const Value t18335[] = {TX(1151), Value(0.0), ({ Obj* t18336 = object(3); copyInto(t18336, R3_12309); t18336->put(NM(869), TX(644)); t18336->put(NM(70), Value(5.0)); Value{t18336}; }), ({ const Value t18337[] = {made(SHAPE(237), {listed({TX(653), TX(867), TX(925), TX(702), TX(699)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_928, undefined, t18337, uint32_t(1)); })}; call(P14_12308, undefined, t18335, uint32_t(4)); });
(void)({ const Value t18338[] = {TX(1152), Value(0.0), ({ Obj* t18339 = object(3); copyInto(t18339, R3_12309); t18339->put(NM(869), TX(644)); t18339->put(NM(70), Value(3.0)); Value{t18339}; }), ({ const Value t18340[] = {made(SHAPE(238), {listed({TX(16), TX(652), TX(653), TX(867)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_928, undefined, t18340, uint32_t(1)); })}; call(P14_12308, undefined, t18338, uint32_t(4)); });
(void)({ const Value t18341[] = {TX(1153), Value(0.0), ({ Obj* t18342 = object(3); copyInto(t18342, R3_12309); t18342->put(NM(869), TX(644)); t18342->put(NM(70), Value(0.0)); Value{t18342}; }), ({ const Value t18343[] = {made(SHAPE(239), {listed({TX(670), TX(660)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(32)})}; call(G.meal_928, undefined, t18343, uint32_t(1)); })}; call(P14_12308, undefined, t18341, uint32_t(4)); });
(void)({ const Value t18344[] = {TX(1154), Value(0.0), ({ Obj* t18345 = object(3); copyInto(t18345, R3_12309); t18345->put(NM(869), TX(644)); t18345->put(NM(70), Value(0.0)); Value{t18345}; }), ({ const Value t18346[] = {made(SHAPE(238), {listed({TX(660), TX(968)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_928, undefined, t18346, uint32_t(1)); })}; call(P14_12308, undefined, t18344, uint32_t(4)); });
(void)({ const Value t18347[] = {TX(1155), Value(0.0), ({ Obj* t18348 = object(3); copyInto(t18348, R3_12309); t18348->put(NM(869), TX(644)); t18348->put(NM(70), Value(12.0)); Value{t18348}; }), ({ const Value t18349[] = {made(SHAPE(240), {listed({TX(924)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(990), TX(675)}), listed({TX(990), TX(606)}), listed({TX(1149), TX(657), TX(1150)})})})}; call(G.meal_928, undefined, t18349, uint32_t(1)); })}; call(P14_12308, undefined, t18347, uint32_t(4)); });
(void)({ const Value t18350[] = {TX(1156), Value(0.0), ({ Obj* t18351 = object(3); copyInto(t18351, R3_12309); t18351->put(NM(869), TX(644)); t18351->put(NM(70), Value(10.0)); Value{t18351}; }), ({ const Value t18352[] = {made(SHAPE(240), {listed({TX(699)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1149), TX(657), TX(1150)}), listed({TX(990), TX(675)}), listed({TX(847), TX(46)})})})}; call(G.meal_928, undefined, t18352, uint32_t(1)); })}; call(P14_12308, undefined, t18350, uint32_t(4)); });
(void)({ const Value t18353[] = {TX(1157), Value(1.0), ({ Obj* t18354 = object(3); copyInto(t18354, R3_12309); t18354->put(NM(869), TX(644)); t18354->put(NM(70), Value(10.0)); Value{t18354}; }), ({ const Value t18355[] = {made(SHAPE(241), {listed({TX(16), TX(652), TX(653)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(991), TX(674)}), listed({TX(847), TX(674)}), listed({TX(847), ({ 0.0; undefined; })})}), Value(function(w1173, "each", 2, {}, 0))})}; call(G.meal_928, undefined, t18355, uint32_t(1)); })}; call(P14_12308, undefined, t18353, uint32_t(4)); });
(void)({ const Value t18356[] = {TX(1158), Value(0.0), ({ Obj* t18357 = object(3); copyInto(t18357, R3_12309); t18357->put(NM(869), TX(644)); t18357->put(NM(70), Value(4.0)); Value{t18357}; }), ({ const Value t18358[] = {made(SHAPE(242), {listed({Value(1.0), Value(2.0)}), Value(function(w1174, "each", 3, {}, 0))})}; call(G.meal_928, undefined, t18358, uint32_t(1)); })}; call(P14_12308, undefined, t18356, uint32_t(4)); });
(void)({ const Value t18359[] = {TX(1159), Value(0.0), ({ Obj* t18360 = object(4); copyInto(t18360, R3_12309); t18360->put(NM(869), TX(643)); t18360->put(NM(872), Value(1.0)); t18360->put(NM(463), Value(true)); Value{t18360}; }), Value(function(w1178, "", 1, {}, 0))}; call(P14_12308, undefined, t18359, uint32_t(4)); });
(void)({ const Value t18361[] = {TX(1160), Value(0.0), ({ Obj* t18362 = object(5); copyInto(t18362, R3_12309); t18362->put(NM(869), TX(680)); t18362->put(NM(872), Value(1.0)); t18362->put(NM(463), Value(true)); t18362->put(NM(875), Value(function(w1179, "when", 2, {}, 2))); Value{t18362}; }), Value(function(w1180, "", 1, {}, 0))}; call(P14_12308, undefined, t18361, uint32_t(4)); });
(void)({ const Value t18363[] = {TX(1161), Value(0.0), ({ Obj* t18364 = object(4); copyInto(t18364, R3_12309); t18364->put(NM(869), TX(680)); t18364->put(NM(32), Value(3.0)); t18364->put(NM(70), Value(9.0)); Value{t18364}; }), Value(function(w1181, "", 1, {}, 0))}; call(P14_12308, undefined, t18363, uint32_t(4)); });
(void)({ const Value t18365[] = {TX(1162), Value(0.0), ({ Obj* t18366 = object(4); copyInto(t18366, R3_12309); t18366->put(NM(933), get(G.WC_898, NM(169), SITE(11909))); t18366->put(NM(869), TX(49)); t18366->put(NM(872), Value(1.0)); Value{t18366}; }), Value(function(w1183, "", 1, {}, 0))}; call(P14_12308, undefined, t18365, uint32_t(4)); });
(void)({ const Value t18367[] = {TX(1163), Value(0.0), ({ Obj* t18368 = object(5); copyInto(t18368, R3_12309); t18368->put(NM(933), Value((num(get(G.WC_898, NM(826), SITE(11910))) - 2.0))); t18368->put(NM(869), TX(49)); t18368->put(NM(872), Value(1.0)); t18368->put(NM(463), Value(true)); Value{t18368}; }), Value(function(w1184, "", 1, {}, 0))}; call(P14_12308, undefined, t18367, uint32_t(4)); });
(void)({ const Value t18369[] = {TX(1164), Value(0.0), ({ Obj* t18370 = object(5); copyInto(t18370, R3_12309); t18370->put(NM(933), get(G.WC_898, NM(826), SITE(11911))); t18370->put(NM(869), TX(49)); t18370->put(NM(872), Value(1.0)); t18370->put(NM(463), Value(true)); Value{t18370}; }), Value(function(w1189, "", 1, {}, 0))}; call(P14_12308, undefined, t18369, uint32_t(4)); });
(void)({ const Value t18371[] = {TX(1165), Value(2.0), ({ Obj* t18372 = object(5); copyInto(t18372, R3_12309); t18372->put(NM(933), get(G.WC_898, NM(826), SITE(11912))); t18372->put(NM(869), TX(49)); t18372->put(NM(872), Value(1.0)); t18372->put(NM(463), Value(true)); Value{t18372}; }), Value(function(w1190, "", 1, {}, 0))}; call(P14_12308, undefined, t18371, uint32_t(4)); });
(void)({ const Value t18373[] = {TX(1166), Value(0.0), ({ Obj* t18374 = object(5); copyInto(t18374, R3_12309); t18374->put(NM(933), Value(G.BOARD_901)); t18374->put(NM(869), TX(49)); t18374->put(NM(872), Value(1.0)); t18374->put(NM(463), Value(true)); Value{t18374}; }), Value(function(w1191, "", 1, {}, 0))}; call(P14_12308, undefined, t18373, uint32_t(4)); });
(void)({ const Value t18375[] = {TX(1167), Value(0.0), ({ Obj* t18376 = object(5); copyInto(t18376, R3_12309); t18376->put(NM(933), Value(G.SCOPE_902)); t18376->put(NM(869), TX(643)); t18376->put(NM(872), Value(1.0)); t18376->put(NM(917), listed({TX(40)})); Value{t18376}; }), Value(function(w1197, "", 1, {}, 0))}; call(P14_12308, undefined, t18375, uint32_t(4)); });
(void)({ const Value t18377[] = {TX(1168), Value(0.0), ({ Obj* t18378 = object(3); copyInto(t18378, R3_12309); t18378->put(NM(869), TX(643)); t18378->put(NM(32), Value(3.0)); Value{t18378}; }), Value(function(w1198, "", 1, {}, 0))}; call(P14_12308, undefined, t18377, uint32_t(4)); });
(void)({ const Value t18379[] = {TX(1169), Value(0.0), ({ Obj* t18380 = object(4); copyInto(t18380, R3_12309); t18380->put(NM(869), listed({TX(643), TX(650)})); t18380->put(NM(32), Value(3.4)); t18380->put(NM(70), Value(15.0)); Value{t18380}; }), Value(function(w1200, "", 1, {}, 0))}; call(P14_12308, undefined, t18379, uint32_t(4)); });
(void)({ const Value t18381[] = {TX(1170), Value(0.0), ({ Obj* t18382 = object(4); copyInto(t18382, R3_12309); t18382->put(NM(869), TX(643)); t18382->put(NM(32), Value(4.4)); t18382->put(NM(70), Value(7.0)); Value{t18382}; }), Value(function(w1201, "", 1, {}, 0))}; call(P14_12308, undefined, t18381, uint32_t(4)); });
(void)({ const Value t18383[] = {TX(1171), Value(0.0), ({ Obj* t18384 = object(4); copyInto(t18384, R3_12309); t18384->put(NM(869), TX(643)); t18384->put(NM(32), Value(7.0)); t18384->put(NM(70), Value(8.0)); Value{t18384}; }), Value(function(w1207, "", 1, {}, 0))}; call(P14_12308, undefined, t18383, uint32_t(4)); });
(void)({ const Value t18385[] = {TX(1172), Value(0.0), ({ Obj* t18386 = object(4); copyInto(t18386, R3_12309); t18386->put(NM(869), TX(643)); t18386->put(NM(32), Value(8.0)); t18386->put(NM(70), Value(12.0)); Value{t18386}; }), Value(function(w1210, "", 1, {}, 0))}; call(P14_12308, undefined, t18385, uint32_t(4)); });
(void)({ const Value t18387[] = {TX(1173), Value(0.0), ({ Obj* t18388 = object(3); copyInto(t18388, R3_12309); t18388->put(NM(869), TX(643)); t18388->put(NM(32), Value(7.0)); Value{t18388}; }), Value(function(w1211, "", 1, {}, 0))}; call(P14_12308, undefined, t18387, uint32_t(4)); });
(void)({ const Value t18389[] = {TX(1174), Value(0.0), ({ Obj* t18390 = object(4); copyInto(t18390, R3_12309); t18390->put(NM(869), TX(49)); t18390->put(NM(32), Value(3.0)); t18390->put(NM(70), Value(4.0)); Value{t18390}; }), Value(function(w1212, "", 1, {}, 0))}; call(P14_12308, undefined, t18389, uint32_t(4)); });
(void)({ const Value t18391[] = {TX(1175), Value(0.0), ({ Obj* t18392 = object(4); copyInto(t18392, R3_12309); t18392->put(NM(869), TX(650)); t18392->put(NM(32), Value(4.0)); t18392->put(NM(70), Value(9.0)); Value{t18392}; }), Value(function(w1214, "", 1, {}, 0))}; call(P14_12308, undefined, t18391, uint32_t(4)); });
(void)({ const Value t18393[] = {TX(1176), Value(1.0), ({ Obj* t18394 = object(4); copyInto(t18394, R3_12309); t18394->put(NM(869), listed({TX(650), TX(643)})); t18394->put(NM(32), Value(4.0)); t18394->put(NM(70), Value(7.0)); Value{t18394}; }), Value(function(w1224, "", 1, {}, 0))}; call(P14_12308, undefined, t18393, uint32_t(4)); });
(void)({ const Value t18395[] = {TX(1177), Value(1.0), ({ Obj* t18396 = object(4); t18396->put(NM(873), TX(725)); copyInto(t18396, R3_12309); t18396->put(NM(869), TX(644)); t18396->put(NM(70), Value(12.0)); Value{t18396}; }), Value(function(w1225, "", 1, {}, 0))}; call(P14_12308, undefined, t18395, uint32_t(4)); });
(void)({ const Value t18397[] = {TX(1178), Value(1.0), ({ Obj* t18398 = object(5); copyInto(t18398, R3_12309); t18398->put(NM(869), TX(643)); t18398->put(NM(32), Value(3.0)); t18398->put(NM(70), Value(12.0)); t18398->put(NM(179), Value(false)); Value{t18398}; }), Value(function(w1226, "", 1, {}, 0))}; call(P14_12308, undefined, t18397, uint32_t(4)); });
(void)({ const Value t18399[] = {TX(1179), Value(1.0), ({ Obj* t18400 = object(4); copyInto(t18400, R3_12309); t18400->put(NM(869), TX(643)); t18400->put(NM(32), Value(2.6)); t18400->put(NM(179), Value(false)); Value{t18400}; }), Value(function(w1228, "", 1, {}, 0))}; call(P14_12308, undefined, t18399, uint32_t(4)); });
(void)({ const Value t18401[] = {TX(1180), Value(2.0), ({ Obj* t18402 = object(5); copyInto(t18402, R3_12309); t18402->put(NM(869), TX(643)); t18402->put(NM(32), Value(3.0)); t18402->put(NM(70), Value(23.0)); t18402->put(NM(868), HOT3_12310); Value{t18402}; }), Value(function(w1229, "", 1, {}, 0))}; call(P14_12308, undefined, t18401, uint32_t(4)); });
(void)({ const Value t18403[] = {TX(1181), Value(2.0), ({ Obj* t18404 = object(5); copyInto(t18404, R3_12309); t18404->put(NM(869), listed({TX(49), TX(650)})); t18404->put(NM(32), Value(3.0)); t18404->put(NM(70), Value(13.0)); t18404->put(NM(179), Value(false)); Value{t18404}; }), Value(function(w1230, "", 1, {}, 0))}; call(P14_12308, undefined, t18403, uint32_t(4)); });
(void)({ const Value t18405[] = {TX(1182), Value(2.0), ({ Obj* t18406 = object(3); copyInto(t18406, R3_12309); t18406->put(NM(869), TX(644)); t18406->put(NM(70), Value(3.0)); Value{t18406}; }), Value(function(w1231, "", 1, {}, 0))}; call(P14_12308, undefined, t18405, uint32_t(4)); });
(void)({ const Value t18407[] = {TX(1183), Value(2.0), ({ Obj* t18408 = object(6); t18408->put(NM(873), TX(725)); copyInto(t18408, R3_12309); t18408->put(NM(868), listed({TX(12), TX(19), TX(11), TX(10)})); t18408->put(NM(869), TX(643)); t18408->put(NM(32), Value(6.0)); t18408->put(NM(70), Value(6.0)); Value{t18408}; }), Value(function(w1232, "", 1, {}, 0))}; call(P14_12308, undefined, t18407, uint32_t(4)); });
(void)({ const Value t18409[] = {TX(1184), Value(2.0), ({ Obj* t18410 = object(5); copyInto(t18410, R3_12309); t18410->put(NM(869), TX(644)); t18410->put(NM(70), Value(2.0)); t18410->put(NM(179), Value(false)); t18410->put(NM(868), ({ Arr* t18411 = array(3); spread(t18411, EU_12311); t18411->push(TX(57)); t18411->push(TX(11)); Value{t18411}; })); Value{t18410}; }), Value(function(w1239, "", 1, {}, 0))}; call(P14_12308, undefined, t18409, uint32_t(4)); });
(void)({ const Value t18412[] = {TX(1185), Value(2.0), ({ Obj* t18413 = object(5); copyInto(t18413, R3_12309); t18413->put(NM(869), TX(643)); t18413->put(NM(32), Value(6.0)); t18413->put(NM(868), ({ Arr* t18414 = array(2); spread(t18414, EU_12311); t18414->push(TX(57)); Value{t18414}; })); t18413->put(NM(179), Value(false)); Value{t18413}; }), Value(function(w1242, "", 1, {}, 0))}; call(P14_12308, undefined, t18412, uint32_t(4)); });
(void)({ const Value t18415[] = {TX(1186), Value(0.0), ({ Obj* t18416 = object(3); copyInto(t18416, R3_12309); t18416->put(NM(869), TX(650)); t18416->put(NM(32), Value(2.6)); Value{t18416}; }), Value(function(w1247, "", 1, {}, 0))}; call(P14_12308, undefined, t18415, uint32_t(4)); });
return undefined;
}
// function 33008
Value w1330(const Call& c) { (void)c;     Value p_12827 = c[0]; Value q2_12828 = c[1]; 
return Value(({ Value t21542 = element(q2_12828, 1.0); (num(t21542) - num(element(p_12827, 1.0))); }));
}
// clear 33523
bool f1404(Value px3_13084, Value pz_13085, double t_13086, Value near11_13061, Value a2_13047) { Globals& G = *now_; 
for (Walk t22522(near11_13061); t22522.next();) { Value n3_13087 = t22522.now();
{
if (truthy(element(n3_13087, 6.0))) {
{
double ex_13091 = ({ Value t22524 = ({ const Value t22523[] = {Value((num(px3_13084) - num(element(n3_13087, 0.0))))}; call(G.abs6_955, undefined, t22523, uint32_t(1)); }); (num(t22524) - num(element(n3_13087, 2.0))); }); double ez_13092 = ({ Value t22526 = ({ const Value t22525[] = {Value((num(pz_13085) - num(element(n3_13087, 1.0))))}; call(G.abs6_955, undefined, t22525, uint32_t(1)); }); (num(t22526) - num(element(n3_13087, 3.0))); });
if (((ex_13091 < 0.0) && (ez_13092 < 0.0))) {
{
if ((equal(element(n3_13087, 6.0), Value(2.0)) && ({ Value t22535 = ({ const Value t22527[] = {Value(ex_13091), Value(ez_13092)}; call(G.max7_957, undefined, t22527, uint32_t(2)); }); less(t22535, Value((num(({ const Value t22528[] = {Value(({ Value t22531 = ({ const Value t22529[] = {Value(({ Value t22530 = get(a2_13047, NM(0), SITE(14604)); (num(t22530) - num(element(n3_13087, 0.0))); }))}; call(G.abs6_955, undefined, t22529, uint32_t(1)); }); (num(t22531) - num(element(n3_13087, 2.0))); })), Value(({ Value t22534 = ({ const Value t22532[] = {Value(({ Value t22533 = get(a2_13047, NM(74), SITE(14605)); (num(t22533) - num(element(n3_13087, 1.0))); }))}; call(G.abs6_955, undefined, t22532, uint32_t(1)); }); (num(t22534) - num(element(n3_13087, 3.0))); }))}; call(G.max7_957, undefined, t22528, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_13088 = ({ Value t22538 = element(n3_13087, 0.0); add(t22538, Value((truthy(element(n3_13087, 5.0)) ? ({ Value t22537 = element(element(n3_13087, 5.0), 0.0); (num(t22537) * num(({ const Value t22536[] = {Value(t_13086), Value(0.8)}; call(G.min7_956, undefined, t22536, uint32_t(2)); }))); }) : 0.0))); }); Value oz_13089 = ({ Value t22541 = element(n3_13087, 1.0); add(t22541, Value((truthy(element(n3_13087, 5.0)) ? ({ Value t22540 = element(element(n3_13087, 5.0), 1.0); (num(t22540) * num(({ const Value t22539[] = {Value(t_13086), Value(0.8)}; call(G.min7_956, undefined, t22539, uint32_t(2)); }))); }) : 0.0))); }); Value q2_13090 = ({ const Value t22542[] = {px3_13084, pz_13085, null, ox_13088, oz_13089, element(n3_13087, 2.0), element(n3_13087, 3.0)}; call(G.deep_968, undefined, t22542, uint32_t(7)); });
if ((less(q2_13090, Value(1.0), 0) && !(less(element(n3_13087, 4.0), Value(1.0), 0) && less(q2_13090, Value((num(element(n3_13087, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 36085
Value w1437(const Call& c) { (void)c;   const Value C3_13196 = c.fn->held_()[0]; const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2];   
(void)({ const Value t23069 = get(C3_13196, NM(154), SITE(15126)); set(c2_13187, NM(49), t23069, SITE(15127)); t23069; });
(void)({ const Value t23070 = c2_13187; ({ const Value t23071[] = {get(q2_13193, NM(169), SITE(15128))}; invoke(t23070, NM(134), SITE(15129), t23071, uint32_t(1)); }); });
return undefined;
}
// function 40722
Value w1497(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_13856 = c.fn->held_()[0];  Value t_13892 = c[0]; 
if (equal(element(t_13892, 0.0), TX(1376))) {
{
const Value t24345 = listOf(({ const Value t24343 = ({ const Value t24341 = t_13892; ({ const Value t24342[] = {Value(1.0)}; invoke(t24341, NM(187), SITE(15996), t24342, uint32_t(1)); }); }); ({ const Value t24344[] = {TX(25)}; invoke(t24343, NM(45), SITE(15997), t24344, uint32_t(1)); }); })); Value n3_13899 = element(t24345, 0.0); Value R3_13900 = element(t24345, 1.0); Value a2_13901 = element(t24345, 2.0); Value b_13902 = element(t24345, 3.0); Value t24346 = element(t24345, 4.0); if (t24346.undef()) t24346 = Value(0.0); Value dx_13903 = t24346; Value t24347 = element(t24345, 5.0); if (t24347.undef()) t24347 = Value(0.0); Value dy_13904 = t24347; Value c3_13905 = element(ax2_13856, (equal(n3_13899, TX(1330)) ? (num(lengthOf(ax2_13856, SITE(15998))) - 1.0) : (equal(n3_13899, TX(1377)) ? 1.0 : 0.0)));
return made(SHAPE(285), {Value(1.0), Value(({ double t24348 = (num(get(c3_13905, NM(0), SITE(15999))) * 100.0); (t24348 + num(dx_13903)); })), Value(({ double t24349 = (num(get(c3_13905, NM(97), SITE(16000))) * 100.0); (t24349 + num(dy_13904)); })), Value(num(R3_13900)), Value(num(a2_13901)), Value(num(b_13902))});
}
}
Value e_13893 = ({ const Value t24350 = t_13892; ({ const Value t24351[] = {TX(1378)}; invoke(t24350, NM(328), SITE(16001), t24351, uint32_t(1)); }); }); Value on13_13894 = ({ const Value t24352 = t_13892; ({ const Value t24353[] = {TX(1379)}; invoke(t24352, NM(1028), SITE(16002), t24353, uint32_t(1)); }); }); Value c2_13895 = ({ const Value t24357 = ({ const Value t24356 = ({ const Value t24354 = t_13892; ({ const Value t24355[] = {TX(1380)}; invoke(t24354, NM(1028), SITE(16003), t24355, uint32_t(1)); }); }); truthy(t24356) ? t24356 : Value(less(e_13893, Value(0.0), 1)); }); truthy(t24357) ? t24357 : on13_13894; }); const Value t24363 = listOf(({ const Value t24358[] = {(less(e_13893, Value(0.0), 1) ? ({ const Value t24359 = t_13892; ({ const Value t24360[] = {Value(0.0), e_13893}; invoke(t24359, NM(187), SITE(16004), t24360, uint32_t(2)); }); }) : (truthy(c2_13895) ? ({ const Value t24361 = t_13892; ({ const Value t24362[] = {Value(0.0), Value((-1.0))}; invoke(t24361, NM(187), SITE(16005), t24362, uint32_t(2)); }); }) : t_13892))}; call(G.num3_1100, undefined, t24358, uint32_t(1)); })); Value x_13896 = element(t24363, 0.0); Value y_13897 = element(t24363, 1.0); Value r_13898 = element(t24363, 2.0);
return made(SHAPE(286), {x_13896, y_13897, r_13898, on13_13894, Value((less(e_13893, Value(0.0), 1) ? num(({ const Value t24364 = t_13892; ({ const Value t24365[] = {add(e_13893, Value(1.0)), Value((-1.0))}; invoke(t24364, NM(187), SITE(16006), t24365, uint32_t(2)); }); })) : 0.0)), ({ const Value t24366 = c2_13895; truthy(t24366) ? t24366 : Value(less(r_13898, Value(0.0), 1)); })});
}
// function 41207
Value w1554(const Call& c) { (void)c;     Value f3_14242 = c[0]; 
return Value((!equal(get(f3_14242, NM(9), SITE(16389)), TX(1418)) && !equal(get(f3_14242, NM(9), SITE(16390)), TX(1419))));
}
// function 41221
Value w1557(const Call& c) { (void)c;     Value w_14254 = c[0]; 
return f1528(get(w_14254, NM(46), SITE(16393)));
}
// function 42936
Value w1663(const Call& c) { (void)c;   const Value o_14894 = c.fn->held_()[0]; const Value c2_14895 = c.fn->held_()[1];  Value p_15025 = c[0]; Value x_15026 = c[1]; Value y_15027 = c[2]; Value k_15028 = c[3]; 
if ((equal(get(p_15025, NM(107), SITE(17929)), TX(1568)) || equal(get(p_15025, NM(107), SITE(17930)), TX(1570)))) {
(void)f1662(p_15025, x_15026, y_15027, k_15028, false, o_14894, c2_14895);
}
return undefined;
}
// function 43742
Value w1685(const Call& c) { Globals& G = *now_; (void)c;   const Value world_15054 = c.fn->held_()[0]; const double l_15153 = num(c.fn->held_()[1]); const double n3_15149 = num(c.fn->held_()[2]);  Value X_15154 = c[0]; 
return Value(({ double t27396 = ({ Value t27395 = ({ const Value t27392[] = {({ const Value t27393 = world_15054; ({ const Value t27394[] = {X_15154}; invoke(t27393, NM(87), SITE(18147), t27394, uint32_t(1)); }); })}; call(G.base_39, undefined, t27392, uint32_t(1)); }); (num(t27395) - G.OURS_33); }); (t27396 + (G.LANE_32 * (l_15153 - n3_15149))); }));
}
// solid3 43845
Value f1706(Value z_15301, Value k_15302, double a2_15303, double W6_15304, Value on13_15305, double w_15306, Value parts3_15278, Value c2_15250, Value M6_15263, Value bare6_15276, Value Q_15262, Value PX_15251, Value PY_15252, Value H5_15268, Value X02_15264, Value dX_15266, Value css11_15254, Value smear_15259, Value A_2_15277, Value mixc12_15255, Value WHITE30_15257, Value L2_15256, Value white2_15273) { Globals& G = *now_; if (missing(w_15306)) w_15306 = 1.0; 
for (Walk t27664(parts3_15278); t27664.next();) { Value q2_15307 = t27664.now();
{
if (equal(get(get(q2_15307, NM(107), SITE(18310)), NM(9), SITE(18311)), TX(5))) {
continue;
}
Value l_15308 = ({ Value t27665 = get(q2_15307, NM(100), SITE(18312)); f1705(w_15306, t27665, get(q2_15307, NM(169), SITE(18313)), smear_15259, A_2_15277); });
Value from3_15309 = get(q2_15307, NM(100), SITE(18314)); Box* any2_15310 = box(Value(false));
(void)({ const Value t27666 = c2_15250; invoke(t27666, NM(132), SITE(18315), nullptr, uint32_t(0)); });
for (Walk t27667(({ Arr* t27669 = array(2); spread(t27669, l_15308); t27669->push(listed({get(q2_15307, NM(169), SITE(18316)), get(q2_15307, NM(169), SITE(18317))})); Value{t27669}; })); t27667.next();) { const Value t27668 = listOf(t27667.now()); Value g0_15311 = element(t27668, 0.0); Value g1_15312 = element(t27668, 1.0);
{
if (less(g0_15311, add(from3_15309, Value(0.05)), 1)) {
{
Box* pen7_15313 = box(Value(false));
double i0_15315 = (std::floor(((num(from3_15309) - num(X02_15264)) / num(dX_15266))) + 1.0); double i1_15316 = (std::ceil(((num(g0_15311) - num(X02_15264)) / num(dX_15266))) - 1.0);
(void)({ Value t27671 = from3_15309; f1707(t27671, ({ const Value t27670[] = {Value((i0_15315 - 1.0)), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27670, uint32_t(3)); }), M6_15263, bare6_15276, on13_15305, Q_15262, pen7_15313, z_15301, PX_15251, PY_15252, H5_15268, c2_15250, any2_15310); });
{ double i_15322 = i0_15315;
for (; (i_15322 <= i1_15316); (i_15322 = (i_15322 + 1.0))) {
(void)({ Value t27673 = add(X02_15264, Value((i_15322 * num(dX_15266)))); f1707(t27673, Value(i_15322), M6_15263, bare6_15276, on13_15305, Q_15262, pen7_15313, z_15301, PX_15251, PY_15252, H5_15268, c2_15250, any2_15310); });
} }
(void)f1707(g0_15311, ({ const Value t27674[] = {Value((i1_15316 + 1.0)), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27674, uint32_t(3)); }), M6_15263, bare6_15276, on13_15305, Q_15262, pen7_15313, z_15301, PX_15251, PY_15252, H5_15268, c2_15250, any2_15310);
}
}
(void)(from3_15309 = Value(Jmax(num(from3_15309), num(g1_15312))));
}
}
if (!truthy(any2_15310->v)) {
continue;
}
(void)({ const Value t27676 = ({ const Value t27675[] = {f1702(k_15302, mixc12_15255, WHITE30_15257, L2_15256, white2_15273), Value((a2_15303 * f1704(get(get(q2_15307, NM(107), SITE(18318)), NM(229), SITE(18319)))))}; call(css11_15254, undefined, t27675, uint32_t(2)); }); set(c2_15250, NM(131), t27676, SITE(18320)); t27676; });
(void)({ const double t27677 = W6_15304; set(c2_15250, NM(135), Value(t27677), SITE(18321)); t27677; });
(void)({ const Value t27678 = c2_15250; invoke(t27678, NM(136), SITE(18322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ocean 50301
bool f1887(Value world_17095, Box* s2_17116, Box* L2_17146, Box* here3_17117, Box* c2_17093, Box* yh_17122, Box* bot_17123, Value box10_17094, Box* w_17098, Box* sunEl_17129, Box* right_17124, Box* k_17113, Box* pale2_17181, Box* view10_17127, Box* f3_17114, Value st4_17096, Box* sky2_17128, Box* PX_17125, Box* PY_17126, Box* dz_17106, Box* time_17108, Box* WX_17147, Box* H0_17119, Box* carX_17120) { Globals& G = *now_; 
const Value t32239 = listOf(({ const Value t32237 = world_17095; ({ const Value t32238[] = {s2_17116->v}; invoke(t32237, NM(373), SITE(20949), t32238, uint32_t(1)); }); })); Value a2_17479 = element(t32239, 0.0); Value b_17480 = element(t32239, 1.0); Value t_17481 = element(t32239, 2.0);
Value W__17482 = get(get(world_17095, NM(62), SITE(20950)), NM(302), SITE(20951));
Value deep4_17483 = ({ const Value t32240[] = {get(L2_17146->v, NM(62), SITE(20952)), (truthy(W__17482) ? ({ const Value t32241[] = {({ const Value t32243 = ({ const Value t32242 = element(W__17482, a2_17479); truthy(t32242) ? t32242 : element(W__17482, b_17480); }); truthy(t32243) ? t32243 : element(W__17482, TX(26)); }), ({ const Value t32245 = ({ const Value t32244 = element(W__17482, b_17480); truthy(t32244) ? t32244 : element(W__17482, a2_17479); }); truthy(t32245) ? t32245 : element(W__17482, TX(26)); }), t_17481}; call(G.mixc_1313, undefined, t32241, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t32246 = get(L2_17146->v, NM(223), SITE(20953)); (num(t32246) * (0.9 - (0.45 * num(get(here3_17117->v, NM(159), SITE(20954)))))); }))}; call(G.mixc_1313, undefined, t32240, uint32_t(3)); });
{
Value a__17491 = ({ Value t32248; t32248 = ({ const Value t32250 = get(({ const Value t32249[] = {world_17095}; call(G.heavenOf_1258, undefined, t32249, uint32_t(1)); }), NM(65), SITE(20955)); if (t32250.none()) goto L32247; get(t32250, NM(100), SITE(20956)); }); L32247: t32248; }); double shut3_17492 = (truthy(a__17491) ? ({ Value t32253 = ({ const Value t32251[] = {get(here3_17117->v, NM(159), SITE(20957)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t32251, uint32_t(3)); }); (num(t32253) * (1.0 - num(({ const Value t32252[] = {a__17491}; call(G.openOf_1229, undefined, t32252, uint32_t(1)); })))); }) : 0.0);
if ((shut3_17492 > 0.02)) {
(void)(deep4_17483 = ({ const Value t32254[] = {deep4_17483, ({ const Value t32255[] = {get(L2_17146->v, NM(62), SITE(20958)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L2_17146->v, NM(223), SITE(20959)))))}; call(G.mixc_1313, undefined, t32255, uint32_t(3)); }), Value((0.72 * shut3_17492))}; call(G.mixc_1313, undefined, t32254, uint32_t(3)); }));
}
}
Value g_17484 = ({ const Value t32256 = c2_17093->v; ({ const Value t32257[] = {Value(0.0), yh_17122->v, Value(0.0), bot_17123->v}; invoke(t32256, NM(225), SITE(20960), t32257, uint32_t(4)); }); });
(void)({ const Value t32258 = g_17484; ({ const Value t32259[] = {Value(0.0), ({ const Value t32260[] = {({ const Value t32261[] = {({ const Value t32262[] = {get(L2_17146->v, NM(238), SITE(20961)), get(L2_17146->v, NM(38), SITE(20962)), Value(0.3)}; call(G.mixc_1313, undefined, t32262, uint32_t(3)); }), deep4_17483, Value((0.3 * num(get(L2_17146->v, NM(223), SITE(20963)))))}; call(G.mixc_1313, undefined, t32261, uint32_t(3)); })}; call(G.css_1312, undefined, t32260, uint32_t(1)); })}; invoke(t32258, NM(226), SITE(20964), t32259, uint32_t(2)); }); });
(void)({ const Value t32263 = g_17484; ({ const Value t32264[] = {Value(0.3), ({ const Value t32265[] = {({ const Value t32266[] = {get(L2_17146->v, NM(38), SITE(20965)), deep4_17483, Value((0.35 + (0.5 * num(get(L2_17146->v, NM(223), SITE(20966))))))}; call(G.mixc_1313, undefined, t32266, uint32_t(3)); })}; call(G.css_1312, undefined, t32265, uint32_t(1)); })}; invoke(t32263, NM(226), SITE(20967), t32264, uint32_t(2)); }); });
(void)({ const Value t32267 = g_17484; ({ const Value t32268[] = {Value(1.0), ({ const Value t32269[] = {({ const Value t32270[] = {({ const Value t32271[] = {get(L2_17146->v, NM(62), SITE(20968)), deep4_17483, get(L2_17146->v, NM(223), SITE(20969))}; call(G.mixc_1313, undefined, t32271, uint32_t(3)); }), get(L2_17146->v, NM(62), SITE(20970)), Value(0.35)}; call(G.mixc_1313, undefined, t32270, uint32_t(3)); })}; call(G.css_1312, undefined, t32269, uint32_t(1)); })}; invoke(t32267, NM(226), SITE(20971), t32268, uint32_t(2)); }); });
(void)({ const Value t32272 = g_17484; set(c2_17093->v, NM(49), t32272, SITE(20972)); t32272; });
(void)({ const Value t32273 = c2_17093->v; ({ const Value t32274[] = {get(box10_17094, NM(0), SITE(20973)), yh_17122->v, w_17098->v, Value((num(bot_17123->v) - num(yh_17122->v)))}; invoke(t32273, NM(235), SITE(20974), t32274, uint32_t(4)); }); });
{
double q2_17493 = (0.74 * (1.0 - (0.6 * num(({ const Value t32275[] = {sunEl_17129->v, Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t32275, uint32_t(3)); }))))); Value g2_17494 = ({ const Value t32276 = c2_17093->v; ({ const Value t32277[] = {get(box10_17094, NM(0), SITE(20975)), Value(0.0), right_17124->v, Value(0.0)}; invoke(t32276, NM(225), SITE(20976), t32277, uint32_t(4)); }); });
{ double i_17496 = 0.0;
for (; (i_17496 <= 4.0); (i_17496 = (i_17496 + 1.0))) {
(void)({ const Value t32279 = g2_17494; ({ const Value t32280[] = {Value((i_17496 / 4.0)), ({ const Value t32281[] = {({ const Value t32282[] = {({ const Value t32283 = L2_17146->v; ({ const Value t32284[] = {Value((i_17496 / 4.0))}; invoke(t32283, NM(317), SITE(20977), t32284, uint32_t(1)); }); }), get(L2_17146->v, NM(62), SITE(20978)), Value((0.3 - (0.16 * num(get(L2_17146->v, NM(581), SITE(20979))))))}; call(G.mixc_1313, undefined, t32282, uint32_t(3)); }), Value((q2_17493 + (0.2 * num(get(L2_17146->v, NM(581), SITE(20980))))))}; call(G.css_1312, undefined, t32281, uint32_t(2)); })}; invoke(t32279, NM(226), SITE(20981), t32280, uint32_t(2)); }); });
} }
(void)({ const Value t32285 = g2_17494; set(c2_17093->v, NM(49), t32285, SITE(20982)); t32285; });
double deepY_17495 = Jmin(num(bot_17123->v), num(add(yh_17122->v, Value(((26.0 * num(k_17113->v)) / 14.0)))));
(void)({ const double t32286 = 0.127; set(c2_17093->v, NM(151), Value(t32286), SITE(20983)); t32286; });
{ double e_17497 = 1.0;
for (; (e_17497 < 13.0); (e_17497 = (e_17497 + 1.0))) {
(void)({ const Value t32288 = c2_17093->v; ({ const Value t32289[] = {get(box10_17094, NM(0), SITE(20984)), yh_17122->v, w_17098->v, Value(((({ double t32290 = (deepY_17495 - num(yh_17122->v)); (t32290 * e_17497); }) / 12.0) * 1.15))}; invoke(t32288, NM(235), SITE(20985), t32289, uint32_t(4)); }); });
} }
(void)({ const double t32291 = 1.0; set(c2_17093->v, NM(151), Value(t32291), SITE(20986)); t32291; });
}
(void)({ Value t32294 = c2_17093->v; ({ const Value t32293 = ({ const Value t32292[] = {pale2_17181->v, Value(0.5)}; call(G.css_1312, undefined, t32292, uint32_t(2)); }); set(t32294, NM(49), t32293, SITE(20987)); t32293; }); });
(void)({ const Value t32295 = c2_17093->v; ({ const Value t32296[] = {get(box10_17094, NM(0), SITE(20988)), Value((num(yh_17122->v) - 0.4)), w_17098->v, Value(0.8)}; invoke(t32295, NM(235), SITE(20989), t32296, uint32_t(4)); }); });
const Value t32299 = listOf(({ Value t32298 = get(sky2_17128->v, NM(222), SITE(20990)); f1888(t32298, (0.8 * num(({ const Value t32297[] = {sunEl_17129->v, Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t32297, uint32_t(3)); }))), view10_17127, box10_17094, w_17098, f3_17114, st4_17096, here3_17117); })); Value gx_17486 = element(t32299, 0.0); Value on13_17487 = element(t32299, 1.0); const Value t32304 = listOf(({ Value t32303 = get(sky2_17128->v, NM(291), SITE(20991)); f1888(t32303, ({ double t32302 = ({ Value t32300 = get(get(sky2_17128->v, NM(291), SITE(20992)), NM(180), SITE(20993)); (num(t32300) * num(get(L2_17146->v, NM(292), SITE(20994)))); }); (t32302 * num(({ const Value t32301[] = {get(get(sky2_17128->v, NM(291), SITE(20995)), NM(290), SITE(20996)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t32301, uint32_t(3)); }))); }), view10_17127, box10_17094, w_17098, f3_17114, st4_17096, here3_17117); })); Value gm_17488 = element(t32304, 0.0); Value om_17489 = element(t32304, 1.0); Value wave_17490 = ({ const Value t32305[] = {get(L2_17146->v, NM(195), SITE(20997)), G.WHITE8_1386, Value((0.25 + (0.3 * num(get(L2_17146->v, NM(223), SITE(20998))))))}; call(G.mixc_1313, undefined, t32305, uint32_t(3)); });
if (((num(on13_17487) * num(get(L2_17146->v, NM(581), SITE(20999)))) > 0.02)) {
{
double R3_17501 = (num(w_17098->v) * 0.16); Value g3_17502 = ({ const Value t32306 = c2_17093->v; ({ const Value t32307[] = {Value((num(gx_17486) - R3_17501)), Value(0.0), add(gx_17486, Value(R3_17501)), Value(0.0)}; invoke(t32306, NM(225), SITE(21000), t32307, uint32_t(4)); }); });
for (Walk t32308(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t32308.next();) { const Value t32309 = listOf(t32308.now()); Value u_17503 = element(t32309, 0.0); Value q2_17504 = element(t32309, 1.0);
(void)({ const Value t32310 = g3_17502; ({ const Value t32311[] = {u_17503, ({ const Value t32312[] = {({ const Value t32313[] = {get(L2_17146->v, NM(207), SITE(21001)), G.WHITE8_1386, Value(0.2)}; call(G.mixc_1313, undefined, t32313, uint32_t(3)); }), Value(({ double t32314 = ((0.55 * num(q2_17504)) * num(on13_17487)); (t32314 * num(get(L2_17146->v, NM(581), SITE(21002)))); }))}; call(G.css_1312, undefined, t32312, uint32_t(2)); })}; invoke(t32310, NM(226), SITE(21003), t32311, uint32_t(2)); }); });
}
(void)({ const Value t32315 = g3_17502; set(c2_17093->v, NM(49), t32315, SITE(21004)); t32315; });
(void)({ const Value t32316 = c2_17093->v; ({ const Value t32317[] = {Value((num(gx_17486) - R3_17501)), yh_17122->v, Value((2.0 * R3_17501)), Value((num(bot_17123->v) - num(yh_17122->v)))}; invoke(t32316, NM(235), SITE(21005), t32317, uint32_t(4)); }); });
}
}
(void)({ Value t32319 = made(SHAPE(366), {c2_17093->v, box10_17094, right_17124->v, yh_17122->v}); f1784(t32319, ({ const Value t32318[] = {world_17095}; call(G.heavenOf_1258, undefined, t32318, uint32_t(1)); }), bot_17123->v); });
{
Value K_17505 = made(SHAPE(367), {c2_17093->v, G.css_1312, G.mixc_1313, L2_17146->v, PX_17125->v, PY_17126->v, box10_17094, right_17124->v, s2_17116->v, f3_17114->v, dz_17106->v, time_17108->v, here3_17117->v, st4_17096, sky2_17128->v, view10_17127->v, sunEl_17129->v, world_17095}); double r_17506 = Jmax(0.14, num(({ const Value t32320[] = {K_17505}; call(G.roughOf_323, undefined, t32320, uint32_t(1)); })));
(void)({ const Value t32321 = c2_17093->v; invoke(t32321, NM(132), SITE(21006), nullptr, uint32_t(0)); });
(void)({ const Value t32322 = c2_17093->v; ({ const Value t32323[] = {get(box10_17094, NM(0), SITE(21007)), yh_17122->v, w_17098->v, Value((num(bot_17123->v) - num(yh_17122->v)))}; invoke(t32322, NM(227), SITE(21008), t32323, uint32_t(4)); }); });
(void)f141(K_17505, 0.8);
(void)({ const Value t32324[] = {K_17505, made(SHAPE(368), {(truthy(WX_17147->v) ? ({ const Value t32325 = get(WX_17147->v, NM(354), SITE(21009)); truthy(t32325) ? t32325 : Value(0.0); }) : Value(0.0)), ({ const Value t32326[] = {Value(({ double t32327 = (num(H0_17119->v) * num(f3_17114->v)); (t32327 / Jmax(4.0, (num(bot_17123->v) - num(yh_17122->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp_25, undefined, t32326, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_17506), (truthy(W__17482) ? ({ const Value t32330 = ({ const Value t32329 = ({ const Value t32328 = element(W__17482, a2_17479); truthy(t32328) ? t32328 : element(W__17482, b_17480); }); truthy(t32329) ? t32329 : element(W__17482, TX(26)); }); truthy(t32330) ? t32330 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_5232, undefined, t32324, uint32_t(2)); });
}
if ((less(get(L2_17146->v, NM(179), SITE(21010)), Value(0.95), 0) && less(get(here3_17117->v, NM(159), SITE(21011)), Value(0.97), 0))) {
{ double i_17507 = 0.0;
for (; (i_17507 < 2.0); (i_17507 = (i_17507 + 1.0))) {
{
double z_17508 = (900.0 + (1500.0 * num(({ const Value t32332[] = {get(world_17095, NM(72), SITE(21012)), Value(870.0), Value(i_17507)}; call(G.hash_29, undefined, t32332, uint32_t(3)); })))); double gap3_17509 = (z_17508 * 1.9); double sway_17510 = (60.0 + (0.35 * gap3_17509));
{ double n3_17511 = std::floor((((num(s2_17116->v) - (({ double t32334 = ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(21013)))) + 30.0); (t32334 * num(add(Value(z_17508), dz_17106->v))); }) / num(f3_17114->v))) - sway_17510) / gap3_17509));
for (; ({ double t32336 = n3_17511; (t32336 <= std::ceil((num(add(add(s2_17116->v, Value((({ double t32335 = ((num(right_17124->v) - num(carX_17120->v)) + 30.0); (t32335 * num(add(Value(z_17508), dz_17106->v))); }) / num(f3_17114->v)))), Value(sway_17510))) / gap3_17509))); }); (n3_17511 = (n3_17511 + 1.0))) {
{
Value X_17512 = f2094(Value(({ double t32340 = (({ double t32338 = n3_17511; (t32338 + ((num(({ const Value t32337[] = {get(world_17095, NM(72), SITE(21014)), Value((871.0 + i_17507)), Value(n3_17511)}; call(G.hash_29, undefined, t32337, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_17509); (t32340 + (std::sin(({ double t32339 = (num(time_17108->v) * 0.02); (t32339 + i_17507); })) * 60.0)); })), Value(z_17508), carX_17120, s2_17116, f3_17114, dz_17106); double y_17513 = num(add(yh_17122->v, Value(({ double t32341 = (num(H0_17119->v) * num(f3_17114->v)); (t32341 / num(add(Value(z_17508), dz_17106->v))); })))); double q2_17514 = Jmax(4.5, ({ double t32342 = (11.0 * num(f3_17114->v)); (t32342 / num(add(Value(z_17508), dz_17106->v))); }));
if ((less(({ const Value t32343[] = {get(world_17095, NM(72), SITE(21015)), Value((873.0 + i_17507)), Value(n3_17511)}; call(G.hash_29, undefined, t32343, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_17513), bot_17123->v, 1))) {
continue;
}
double sail_17515 = ({ double t32346 = (0.9 * (1.0 - num(({ const Value t32344[] = {get(L2_17146->v, NM(179), SITE(21016)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t32344, uint32_t(3)); })))); (t32346 * (1.0 - num(({ const Value t32345[] = {get(here3_17117->v, NM(159), SITE(21017)), Value(0.85), Value(0.97)}; call(G.ease_28, undefined, t32345, uint32_t(3)); })))); });
(void)({ Value t32352 = c2_17093->v; ({ const Value t32351 = ({ const Value t32347[] = {({ const Value t32348[] = {({ const Value t32349 = L2_17146->v; ({ const Value t32350[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t32349, NM(180), SITE(21018), t32350, uint32_t(1)); }); }), G.WHITE8_1386, Value((0.3 * num(get(L2_17146->v, NM(223), SITE(21019)))))}; call(G.mixc_1313, undefined, t32348, uint32_t(3)); }), Value(sail_17515)}; call(G.css_1312, undefined, t32347, uint32_t(2)); }); set(t32352, NM(49), t32351, SITE(21020)); t32351; }); });
(void)({ const Value t32353 = c2_17093->v; invoke(t32353, NM(132), SITE(21021), nullptr, uint32_t(0)); });
(void)({ const Value t32354 = c2_17093->v; ({ const Value t32355[] = {X_17512, Value((y_17513 - 1.0))}; invoke(t32354, NM(139), SITE(21022), t32355, uint32_t(2)); }); });
(void)({ const Value t32356 = c2_17093->v; ({ const Value t32357[] = {X_17512, Value((y_17513 - (q2_17514 * 1.5)))}; invoke(t32356, NM(138), SITE(21023), t32357, uint32_t(2)); }); });
(void)({ const Value t32358 = c2_17093->v; ({ const Value t32359[] = {add(X_17512, Value((q2_17514 * 0.62))), Value((y_17513 - 1.0))}; invoke(t32358, NM(138), SITE(21024), t32359, uint32_t(2)); }); });
(void)({ const Value t32360 = c2_17093->v; ({ const Value t32361[] = {Value((num(X_17512) - 0.8)), Value((y_17513 - 1.0))}; invoke(t32360, NM(139), SITE(21025), t32361, uint32_t(2)); }); });
(void)({ const Value t32362 = c2_17093->v; ({ const Value t32363[] = {Value((num(X_17512) - 0.8)), Value((y_17513 - (q2_17514 * 1.2)))}; invoke(t32362, NM(138), SITE(21026), t32363, uint32_t(2)); }); });
(void)({ const Value t32364 = c2_17093->v; ({ const Value t32365[] = {Value((num(X_17512) - (q2_17514 * 0.4))), Value((y_17513 - 1.0))}; invoke(t32364, NM(138), SITE(21027), t32365, uint32_t(2)); }); });
(void)({ const Value t32366 = c2_17093->v; invoke(t32366, NM(134), SITE(21028), nullptr, uint32_t(0)); });
(void)({ Value t32369 = c2_17093->v; ({ const Value t32368 = ({ const Value t32367[] = {get(L2_17146->v, NM(62), SITE(21029)), Value((sail_17515 / 0.9))}; call(G.css_1312, undefined, t32367, uint32_t(2)); }); set(t32369, NM(49), t32368, SITE(21030)); t32368; }); });
(void)({ const Value t32370 = c2_17093->v; ({ const Value t32371[] = {Value((num(X_17512) - (q2_17514 * 0.5))), Value((y_17513 - 1.0)), Value((q2_17514 * 1.15)), Value(1.3)}; invoke(t32370, NM(235), SITE(21031), t32371, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// sag 51843
Value f1972(Value A4_18178, Value B12_18179, double d_18180, double u_18181, double m3_18049) { 
double q2_18182 = (1.0 - u_18181); double e_18183 = ((num(({ Value t34336 = element(A4_18178, 1.0); add(t34336, element(B12_18179, 1.0)); })) / 2.0) + (d_18180 * m3_18049));
return listed({({ Value t34338 = element(A4_18178, 0.0); add(t34338, Value((({ Value t34337 = element(B12_18179, 0.0); (num(t34337) - num(element(A4_18178, 0.0))); }) * u_18181))); }), Value(({ double t34339 = (((q2_18182 * q2_18182) * num(element(A4_18178, 1.0))) + (((2.0 * q2_18182) * u_18181) * e_18183)); (t34339 + ((u_18181 * u_18181) * num(element(B12_18179, 1.0)))); }))});
}
// little 52010
Value f1983(Value q2_18248, Box* rests_17097, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* line8_17182, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Box* c2_17093, Box* SOFT7_17149, Box* herd_17291, Box* time_17108, Box* here3_17117, Box* dust2_17292, Box* veh_17331, Box* turn4_17110, Box* white2_17140, Box* blinkOn_17293, Box* folk3_17287, Box* looks_17286, Box* RG_17107, Box* v_17103, Box* s2_17116, Box* frost_17176, Box* LEAFS2_17171, Box* stroll2_17288, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* lives_17283, Box* animal_17289, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* WX_17147, Box* note2_17191, Box* gone__17109, Box* snowy7_17175, Box* carX_17120, Box* mo_17100, Box* need3_17154, Box* facing_17133, Box* w_17098) { 
(void)(rests_17097->v = ({ const Value t34488 = get(q2_18248, NM(1352), SITE(22226)); truthy(t34488) ? t34488 : Value(0.0); }));
{ Finally fin_34489([&] {
(void)(rests_17097->v = Value(0.0));
});
{
(void)f1984(q2_18248, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, rests_17097, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
}
}
return undefined;
}
// function 53182
Value w2079(const Call& c) { (void)c;   Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_18869 = c[0]; 
return Value(f2095(h5_18869, z_18832, yh_17122, H0_17119, f3_17114, dz_17106));
}
// function 52412
Value w2178(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value N__17227 = c.fn->held_()[3]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17224 = c.fn->held_()[5]; const Value V3_17225 = c.fn->held_()[6]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_19386 = c[0]; Value k2_19387 = c[1]; 
Value x_19388 = ({ Value t37049 = add(X02_17221->v, Value((num(i_19386) * dX_17220))); f2094(t37049, element(N__17227, i_19386), carX_17120, s2_17116, f3_17114, dz_17106); }); double y_19389 = ({ double t37052 = ({ double t37051 = ({ Value t37050 = element(P14_17224, i_19386); (num(t37050) - num(element(V3_17225, i_19386))); }); (t37051 + (less(element(V3_17225, i_19386), Value(1.0), 1) ? 0.0 : 0.02)); }); f2095(Value(t37052), element(N__17227, i_19386), yh_17122, H0_17119, f3_17114, dz_17106); });
if (truthy(k2_19387)) { (void)({ const Value t37053 = c2_17093->v; ({ const Value t37054[] = {x_19388, Value(y_19389)}; invoke(t37053, NM(138), SITE(23733), t37054, uint32_t(2)); }); });
 } else { (void)({ const Value t37055 = c2_17093->v; ({ const Value t37056[] = {x_19388, Value(y_19389)}; invoke(t37055, NM(139), SITE(23734), t37056, uint32_t(2)); }); });
 }
return undefined;
}
// long3 55217
Value f2232(double a2_19723, double w2_19724, double H5_19725, double R3_19726, Value wall4_19727, Value roof4_19728, Value walls2_19702, Value dim6_19697, Value css11_19691, Value mixc12_19692, Value K_19685, Value o_19689, Value L2_19693, Value c2_19690, Value X_19699, Value Yb_19700, Value x_19686, Value m3_19688, Value y_19687) { 
(void)({ const Value t37701 = walls2_19702; ({ const Value t37702[] = {listed({Value(a2_19723), Value(w2_19724), Value(H5_19725), Value(0.0)})}; invoke(t37701, NM(5), SITE(24232), t37702, uint32_t(1)); }); });
(void)({ Value t37703 = listed({listed({Value(a2_19723), Value(0.0)}), listed({Value(a2_19723), Value(H5_19725)}), listed({Value((a2_19723 + w2_19724)), Value(H5_19725)}), listed({Value((a2_19723 + w2_19724)), Value(0.0)})}); f2230(t37703, f2226(wall4_19727, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693), c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
(void)({ Value t37704 = listed({listed({Value((a2_19723 - 0.6)), Value((H5_19725 - 0.1))}), listed({Value((a2_19723 + 1.4)), Value((H5_19725 + R3_19726))}), listed({Value(((a2_19723 + w2_19724) - 1.4)), Value((H5_19725 + R3_19726))}), listed({Value(((a2_19723 + w2_19724) + 0.6)), Value((H5_19725 - 0.1))})}); f2230(t37704, f2227(roof4_19728, K_19685, dim6_19697, css11_19691, mixc12_19692, o_19689, L2_19693), c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
return undefined;
}
// function 65291
Value w2472(const Call& c) { (void)c;   const Value T4_21353 = c.fn->held_()[0];  Value o_21360 = c[0]; 
return ({ const Value t41156 = T4_21353; ({ const Value t41157[] = {o_21360}; invoke(t41156, NM(134), SITE(26349), t41157, uint32_t(1)); }); });
}
// wave 68010
double f2600(Value p_22338, Value K_22301, Value sd_22318) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t43126 = ({ double t43124 = (num(get(K_22301, NM(94), SITE(27611))) * 0.7); (t43124 + (num(element(p_22338, 2.0)) * 0.06)); }); (t43126 + (2.0 * num(({ const Value t43125[] = {sd_22318, Value(1970.0), Value((num(element(p_22338, 2.0)) / 40.0))}; call(G.noise_30, undefined, t43125, uint32_t(3)); })))); })))));
}
// out7 76030
bool f2747(double X_23695, Value gone2_23690, double G14_23684) { 
return (std::fabs((X_23695 - num(gone2_23690))) < (G14_23684 * 1.2));
}
// ring5 78237
Value f2798(double k_24131, Value c2_24113, Box* i_24127, Value PX_24118, Value q2_24128, Value PY_24119, Value H5_24129) { Globals& G = *now_; 
(void)({ const Value t46931 = c2_24113; invoke(t46931, NM(132), SITE(29765), nullptr, uint32_t(0)); });
{ double e_24132 = 0.0;
for (; (e_24132 <= 40.0); (e_24132 = (e_24132 + 1.0))) {
{
double g_24133 = ({ double t46933 = (e_24132 / 40.0); (t46933 * G.TAU40_2208); }); double w_24134 = ({ double t46934 = (1.0 + (0.1 * std::sin(num(add(Value((g_24133 * 3.0)), i_24127->v))))); (t46934 + (0.06 * std::sin(((g_24133 * 5.0) + (num(i_24127->v) * 2.0))))); }); Value z_24135 = ({ const Value t46935[] = {Value((63.2 + (((6.2 * k_24131) * w_24134) * std::sin(g_24133)))), Value(57.0), Value(71.0)}; call(G.clamp_25, undefined, t46935, uint32_t(3)); });
(void)({ const Value t46936 = c2_24113; const Value t46937 = element(t46936, (truthy(e_24132) ? TX(87) : TX(88))); ({ const Value t46938[] = {({ const Value t46939[] = {({ Value t46940 = element(q2_24128, 0.0); add(t46940, Value((((num(element(q2_24128, 1.0)) * k_24131) * w_24134) * std::cos(g_24133)))); }), z_24135}; call(PX_24118, undefined, t46939, uint32_t(2)); }), ({ const Value t46941[] = {H5_24129, z_24135}; call(PY_24119, undefined, t46941, uint32_t(2)); })}; call(t46937, t46936, t46938, uint32_t(2)); }); });
}
} }
(void)({ const Value t46942 = c2_24113; invoke(t46942, NM(137), SITE(29766), nullptr, uint32_t(0)); });
return undefined;
}
// blackwater 78270
Value f2799(Value K_24142, Value n3_24143, Value z_24144, Value i0_24145, Value N8_24146, Value dx_24147) { Globals& G = *now_; 
const Value t46943 = K_24142; needObject(t46943); Value c2_24148 = get(t46943, NM(99), SITE(29767)); Value css11_24149 = get(t46943, NM(188), SITE(29768)); Value mixc12_24150 = get(t46943, NM(189), SITE(29769)); Value L2_24151 = get(t46943, NM(190), SITE(29770)); Value world_24152 = get(t46943, NM(90), SITE(29771)); Value PX_24153 = get(t46943, NM(260), SITE(29772)); Value PY_24154 = get(t46943, NM(261), SITE(29773)); Value land_24155 = get(t46943, NM(62), SITE(29774)); Value f3_24156 = get(t46943, NM(154), SITE(29775)); Value dz_24157 = get(t46943, NM(249), SITE(29776)); Value G14_24158 = element(G.WET_2248, z_24144); double m3_24159 = (num(f3_24156) / num(add(z_24144, dz_24157))); double a2_24160 = (std::floor(((num(i0_24145) * num(dx_24147)) / num(G14_24158))) - 1.0); double b_24161 = (std::ceil(((num(add(i0_24145, N8_24146)) * num(dx_24147)) / num(G14_24158))) + 1.0); Value water5_24162 = ({ const Value t46944[] = {({ const Value t46945[] = {({ const Value t46946 = L2_24151; ({ const Value t46947[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t46946, NM(229), SITE(29777), t46947, uint32_t(1)); }); }), (truthy(get(L2_24151, NM(287), SITE(29781))) ? ({ const Value t46948[] = {get(L2_24151, NM(238), SITE(29778)), get(L2_24151, NM(38), SITE(29779)), Value(0.3)}; call(mixc12_24150, undefined, t46948, uint32_t(3)); }) : get(L2_24151, NM(238), SITE(29780))), Value(0.3)}; call(mixc12_24150, undefined, t46945, uint32_t(3)); }), get(L2_24151, NM(62), SITE(29782)), Value(0.2)}; call(mixc12_24150, undefined, t46944, uint32_t(3)); }); Value weed_24163 = ({ const Value t46949 = K_24142; ({ const Value t46950[] = {z_24144, ({ const Value t46951 = L2_24151; ({ const Value t46952[] = {listed({Value(122.0), Value(142.0), Value(70.0)})}; invoke(t46951, NM(229), SITE(29783), t46952, uint32_t(1)); }); })}; invoke(t46949, NM(248), SITE(29784), t46950, uint32_t(2)); }); }); double deep4_24164 = ({ Value t46955 = ({ const Value t46953[] = {Value(0.0), Value((num(z_24144) * 0.7))}; call(PY_24154, undefined, t46953, uint32_t(2)); }); (num(t46955) - num(({ const Value t46954[] = {Value(0.0), z_24144}; call(PY_24154, undefined, t46954, uint32_t(2)); }))); }); Value l_24165 = Value(array());
if (equal(z_24144, Value(68.0))) {
{
(void)f2797(K_24142, water5_24162, weed_24163);
return undefined;
}
}
{ Box* i_24166 = box(Value(a2_24160));
for (bool t46956 = false;; t46956 = true) { if (t46956) { i_24166 = box(i_24166->v); (i_24166->v = Value((num(i_24166->v) + 1.0)));
 } if (!less(i_24166->v, Value(b_24161), 2)) break;
{

if (less(f2800(0.0, world_24152, n3_24143, i_24166), Value(0.84), 1)) {
continue;
}
double X_24168 = (num(({ Value t46957 = i_24166->v; add(t46957, f2800(1.0, world_24152, n3_24143, i_24166)); })) * num(G14_24158));
if (less(({ const Value t46958[] = {K_24142, Value(X_24168), TX(1917)}; call(G.share4_2247, undefined, t46958, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_24169 = ((num(G14_24158) * (0.4 + (0.4 * num(f2800(2.0, world_24152, n3_24143, i_24166))))) * m3_24159);
if ((({ Value t46959 = f2801((-1.0), land_24155, n3_24143, f3_24156, X_24168, w_24169, m3_24159, dx_24147); Value t46960 = f2801(0.0, land_24155, n3_24143, f3_24156, X_24168, w_24169, m3_24159, dx_24147); Jmin(Jmin(num(t46959), num(t46960)), num(f2801(1.0, land_24155, n3_24143, f3_24156, X_24168, w_24169, m3_24159, dx_24147))); }) < 1.0)) {
continue;
}
Value y_24171 = ({ const Value t46961[] = {f2801(0.0, land_24155, n3_24143, f3_24156, X_24168, w_24169, m3_24159, dx_24147), z_24144}; call(PY_24154, undefined, t46961, uint32_t(2)); });
(void)({ const Value t46962 = l_24165; ({ const Value t46963[] = {listed({({ const Value t46964[] = {Value(X_24168), z_24144}; call(PX_24153, undefined, t46964, uint32_t(2)); }), add(y_24171, Value((deep4_24164 * (0.1 + (0.4 * num(f2800(3.0, world_24152, n3_24143, i_24166))))))), Value(w_24169), Value(Jmax(1.0, Jmin((deep4_24164 * 0.3), (w_24169 * 0.13)))), i_24166->v})}; invoke(t46962, NM(5), SITE(29785), t46963, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_24165, SITE(29786)))) {
return undefined;
}
(void)({ const Value t46965 = c2_24148; invoke(t46965, NM(132), SITE(29787), nullptr, uint32_t(0)); });
for (Walk t46966(l_24165); t46966.next();) { const Value t46967 = listOf(t46966.now()); Value x_24174 = element(t46967, 0.0); Value y_24175 = element(t46967, 1.0); Value w_24176 = element(t46967, 2.0); Value h4_24177 = element(t46967, 3.0);
{
(void)({ const Value t46968 = c2_24148; ({ const Value t46969[] = {add(x_24174, Value((num(w_24176) * 1.05))), y_24175}; invoke(t46968, NM(139), SITE(29788), t46969, uint32_t(2)); }); });
(void)({ const Value t46970 = c2_24148; ({ const Value t46971[] = {x_24174, Value((num(y_24175) - (num(h4_24177) * 0.1))), Value((num(w_24176) * 1.05)), Value((num(h4_24177) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46970, NM(133), SITE(29789), t46971, uint32_t(7)); }); });
}
}
(void)({ const Value t46973 = ({ const Value t46972[] = {weed_24163}; call(css11_24149, undefined, t46972, uint32_t(1)); }); set(c2_24148, NM(49), t46973, SITE(29790)); t46973; });
(void)({ const Value t46974 = c2_24148; invoke(t46974, NM(134), SITE(29791), nullptr, uint32_t(0)); });
(void)({ const Value t46975 = c2_24148; invoke(t46975, NM(132), SITE(29792), nullptr, uint32_t(0)); });
for (Walk t46976(l_24165); t46976.next();) { const Value t46977 = listOf(t46976.now()); Value x_24178 = element(t46977, 0.0); Value y_24179 = element(t46977, 1.0); Value w_24180 = element(t46977, 2.0); Value h4_24181 = element(t46977, 3.0); Value i_24182 = element(t46977, 4.0);
{
(void)({ const Value t46978 = c2_24148; ({ const Value t46979[] = {add(x_24178, w_24180), y_24179}; invoke(t46978, NM(139), SITE(29793), t46979, uint32_t(2)); }); });
(void)({ const Value t46980 = c2_24148; ({ const Value t46981[] = {x_24178, y_24179, w_24180, h4_24181, Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46980, NM(133), SITE(29794), t46981, uint32_t(7)); }); });
(void)({ const Value t46982 = c2_24148; ({ const Value t46983[] = {({ Value t46985 = add(x_24178, Value((num(w_24180) * (0.4 - num(({ const Value t46984[] = {i_24182, Value(3.0)}; call(G.hash_29, undefined, t46984, uint32_t(2)); })))))); add(t46985, Value((num(w_24180) * 0.6))); }), add(y_24179, Value((num(h4_24181) * 0.4)))}; invoke(t46982, NM(139), SITE(29795), t46983, uint32_t(2)); }); });
(void)({ const Value t46986 = c2_24148; ({ const Value t46987[] = {add(x_24178, Value((num(w_24180) * (0.4 - num(({ const Value t46988[] = {i_24182, Value(3.0)}; call(G.hash_29, undefined, t46988, uint32_t(2)); })))))), add(y_24179, Value((num(h4_24181) * 0.4))), Value((num(w_24180) * 0.6)), Value((num(h4_24181) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46986, NM(133), SITE(29796), t46987, uint32_t(7)); }); });
}
}
(void)({ const Value t46990 = ({ const Value t46989[] = {water5_24162}; call(css11_24149, undefined, t46989, uint32_t(1)); }); set(c2_24148, NM(49), t46990, SITE(29797)); t46990; });
(void)({ const Value t46991 = c2_24148; invoke(t46991, NM(134), SITE(29798), nullptr, uint32_t(0)); });
if (less(get(L2_24151, NM(223), SITE(29799)), Value(0.05), 1)) {
{
(void)({ const Value t46992 = c2_24148; invoke(t46992, NM(132), SITE(29800), nullptr, uint32_t(0)); });
for (Walk t46993(l_24165); t46993.next();) { const Value t46994 = listOf(t46993.now()); Value x_24183 = element(t46994, 0.0); Value y_24184 = element(t46994, 1.0); Value w_24185 = element(t46994, 2.0); Value h4_24186 = element(t46994, 3.0); Value i_24187 = element(t46994, 4.0);
{ double e_24188 = 0.0;
for (; (e_24188 < 3.0); (e_24188 = (e_24188 + 1.0))) {
{
Value u_24189 = add(x_24183, Value(({ double t46997 = (num(w_24185) * 1.5); (t46997 * (num(({ const Value t46996[] = {i_24187, Value(e_24188), Value(5.0)}; call(G.hash_29, undefined, t46996, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t46998 = c2_24148; ({ const Value t46999[] = {u_24189, Value((num(y_24184) - (num(h4_24186) * 0.5))), Value((num(w_24185) * (0.12 + (0.2 * num(({ const Value t47000[] = {i_24187, Value(e_24188), Value(6.0)}; call(G.hash_29, undefined, t47000, uint32_t(3)); })))))), Value(0.8)}; invoke(t46998, NM(227), SITE(29801), t46999, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t47003 = ({ const Value t47001[] = {({ const Value t47002[] = {get(L2_24151, NM(238), SITE(29802)), G.WHITE16_2209, Value(0.3)}; call(mixc12_24150, undefined, t47002, uint32_t(3)); }), Value((0.26 * num(get(L2_24151, NM(223), SITE(29803)))))}; call(css11_24149, undefined, t47001, uint32_t(2)); }); set(c2_24148, NM(49), t47003, SITE(29804)); t47003; });
(void)({ const Value t47004 = c2_24148; invoke(t47004, NM(134), SITE(29805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// p 78664
Value f2830(double x_24483, double y_24484, Value a2_24477, double k_24480) { 
return listed({add(a2_24477, Value((x_24483 * k_24480))), Value((y_24484 * k_24480))});
}
// function 81717
Value w2866(const Call& c) { (void)c;   const Value eager_24696 = c.fn->held_()[0]; Box* S37_24693 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_24777 = c[0]; Value k_24778 = c[1]; 
return ({ const Value t48631 = ({ const Value t48630 = m3_24777; !truthy(t48630) ? t48630 : Value(f2862(k_24778, S37_24693)); }); !truthy(t48631) ? t48631 : Value(less(element(eager_24696, k_24778), Value(5.0), 0)); });
}
// r 84371
Value f3015(double n3_25728, Value Q_25712, Value z_25713, Box* i_25719) { Globals& G = *now_; 
return ({ const Value t50777[] = {get(Q_25712, NM(72), SITE(32012)), Value((7620.0 + n3_25728)), Value(double(i32(num(z_25713)) | i32(0.0))), i_25719->v}; call(G.hash_29, undefined, t50777, uint32_t(4)); });
}
// pools2 84495
Value f3025(Value K_25802, Value Q_25803, double z_25804) { Globals& G = *now_; 
if (truthy(get(K_25802, NM(1557), SITE(32145)))) {
{
(void)({ const Value t50995 = K_25802; ({ const Value t50996[] = {TX(2011), made(SHAPE(455), {Value(z_25804)})}; invoke(t50995, NM(1557), SITE(32146), t50996, uint32_t(2)); }); });
return undefined;
}
}
double G14_25805 = 90.0; const Value t50998 = listOf(({ const Value t50997[] = {K_25802, Value(z_25804), Value(30.0)}; call(G.span3_2414, undefined, t50997, uint32_t(3)); })); Value x02_25806 = element(t50998, 0.0); Value x12_25807 = element(t50998, 1.0);
{ double i_25808 = std::floor((num(x02_25806) / G14_25805));
for (; ({ double t51000 = i_25808; (t51000 <= std::ceil((num(x12_25807) / G14_25805))); }); (i_25808 = (i_25808 + 1.0))) {
{
if (less(({ const Value t51001[] = {get(Q_25803, NM(72), SITE(32147)), Value(7660.0), Value(i_25808)}; call(G.hash_29, undefined, t51001, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_25809 = ((i_25808 + 0.5) * G14_25805); double m3_25810 = ({ Value t51002 = get(K_25802, NM(154), SITE(32148)); (num(t51002) / num(add(Value(z_25804), get(K_25802, NM(249), SITE(32149))))); }); Value x_25811 = ({ const Value t51003 = K_25802; ({ const Value t51004[] = {Value(X_25809), Value(z_25804)}; invoke(t51003, NM(260), SITE(32150), t51004, uint32_t(2)); }); }); Value y_25812 = ({ const Value t51005 = K_25802; ({ const Value t51006[] = {({ const Value t51007 = Q_25803; ({ const Value t51008[] = {Value(X_25809)}; invoke(t51007, NM(336), SITE(32151), t51008, uint32_t(1)); }); }), Value(z_25804)}; invoke(t51005, NM(261), SITE(32152), t51006, uint32_t(2)); }); }); double w_25813 = (16.0 + (12.0 * num(({ const Value t51009[] = {get(Q_25803, NM(72), SITE(32153)), Value(7661.0), Value(i_25808)}; call(G.hash_29, undefined, t51009, uint32_t(3)); }))));
if ((less(Value((X_25809 - w_25813)), ({ const Value t51010 = Q_25803; ({ const Value t51011[] = {Value(z_25804)}; invoke(t51010, NM(100), SITE(32154), t51011, uint32_t(1)); }); }), 0) || less(Value((X_25809 + w_25813)), ({ const Value t51012 = Q_25803; ({ const Value t51013[] = {Value(z_25804)}; invoke(t51012, NM(169), SITE(32155), t51013, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_25814 = ({ const Value t51015 = ({ Value t51014 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t51014, double(i32(Jmod(i_25808, 3.0)) & i32(3.0))); }); truthy(t51015) ? t51015 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_25815 = (0.5 + (0.12 * std::sin(({ double t51016 = (num(get(K_25802, NM(94), SITE(32156))) * 0.4); (t51016 + i_25808); }))));
(void)({ Value t51022 = get(K_25802, NM(99), SITE(32159)); ({ const Value t51021 = ({ const Value t51017 = K_25802; ({ const Value t51018[] = {({ const Value t51019 = K_25802; ({ const Value t51020[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_25814, Value((a2_25815 * 0.6))}; invoke(t51019, NM(189), SITE(32157), t51020, uint32_t(3)); }); })}; invoke(t51017, NM(188), SITE(32158), t51018, uint32_t(1)); }); }); set(t51022, NM(49), t51021, SITE(32160)); t51021; }); });
(void)({ const Value t51023 = get(K_25802, NM(99), SITE(32161)); invoke(t51023, NM(132), SITE(32162), nullptr, uint32_t(0)); });
(void)({ const Value t51024 = get(K_25802, NM(99), SITE(32163)); ({ const Value t51025[] = {x_25811, y_25812, Value((w_25813 * m3_25810)), Value(Jmax(1.5, (2.2 * m3_25810))), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t51024, NM(133), SITE(32164), t51025, uint32_t(7)); }); });
(void)({ const Value t51026 = get(K_25802, NM(99), SITE(32165)); invoke(t51026, NM(134), SITE(32166), nullptr, uint32_t(0)); });
(void)({ Value t51032 = get(K_25802, NM(99), SITE(32169)); ({ const Value t51031 = ({ const Value t51027 = K_25802; ({ const Value t51028[] = {({ const Value t51029 = K_25802; ({ const Value t51030[] = {col_25814, G.WHITE18_2411, Value(0.4)}; invoke(t51029, NM(189), SITE(32167), t51030, uint32_t(3)); }); }), Value(0.7)}; invoke(t51027, NM(188), SITE(32168), t51028, uint32_t(2)); }); }); set(t51032, NM(131), t51031, SITE(32170)); t51031; }); });
(void)({ const double t51033 = 0.8; set(get(K_25802, NM(99), SITE(32171)), NM(135), Value(t51033), SITE(32172)); t51033; });
(void)({ const Value t51034 = get(K_25802, NM(99), SITE(32173)); invoke(t51034, NM(136), SITE(32174), nullptr, uint32_t(0)); });
(void)({ const Value t51035[] = {K_25802, x_25811, y_25812, Value(((w_25813 * m3_25810) * 1.6)), col_25814, Value((0.3 * a2_25815))}; call(G.glow2_1917, undefined, t51035, uint32_t(6)); });
}
} }
return undefined;
}
// tone 86014
Value w3145(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26704 = c.fn->held_()[0];  Value v_26708 = c[0]; 
return ({ const Value t52947[] = {K_26704, ({ const Value t52948[] = {v_26708}; call(G.hexa_2505, undefined, t52948, uint32_t(1)); }), Value(0.82)}; call(G.lit3_2490, undefined, t52947, uint32_t(3)); });
}
// function 86089
Value w3153(const Call& c) { (void)c;     Value v_26768 = c[0]; 
return Value((num(v_26768) * 0.72));
}
// el2 87195
Value f3184(Value l2_27015, double k_27016, Value c2_26926) { Globals& G = *now_; 
(void)({ const Value t53645 = c2_26926; invoke(t53645, NM(132), SITE(33807), nullptr, uint32_t(0)); });
{ double i_27017 = 0.0;
for (; ({ double t53647 = i_27017; less(Value(t53647), lengthOf(l2_27015, SITE(33808)), 0); }); (void)(i_27017 = (i_27017 + 3.0))) {
{
(void)({ const Value t53648 = c2_26926; ({ const Value t53649[] = {({ Value t53650 = element(l2_27015, i_27017); add(t53650, element(l2_27015, (i_27017 + 2.0))); }), element(l2_27015, (i_27017 + 1.0))}; invoke(t53648, NM(139), SITE(33809), t53649, uint32_t(2)); }); });
(void)({ const Value t53651 = c2_26926; ({ const Value t53652[] = {element(l2_27015, i_27017), element(l2_27015, (i_27017 + 1.0)), element(l2_27015, (i_27017 + 2.0)), Value(Jmax(0.5, (num(element(l2_27015, (i_27017 + 2.0))) * k_27016))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53651, NM(133), SITE(33810), t53652, uint32_t(7)); }); });
}
} }
(void)({ const Value t53653 = c2_26926; invoke(t53653, NM(134), SITE(33811), nullptr, uint32_t(0)); });
return undefined;
}
// function 87222
Value w3188(const Call& c) { (void)c;     Value R4_27043 = c[0]; 
return Value((!truthy(get(R4_27043, NM(66), SITE(33861))) ? 1.0 : 0.0));
}
// seen2 89302
Value f3273(double a2_27658, double b_27659, Value K_27642, double L0_27648, double nb_27649, Value hide_27650) { Globals& G = *now_; 
if (truthy(get(K_27642, NM(1494), SITE(34672)))) {
return Value(100000.0);
}
Value t_27660 = Value((-100000.0));
{ Value q2_27661 = ({ const Value t54957[] = {Value(std::floor(((a2_27658 - L0_27648) / G.BIN2_2712))), Value(0.0), Value((nb_27649 - 1.0))}; call(G.clamp_25, undefined, t54957, uint32_t(3)); });
for (; ({ Value t54959 = q2_27661; less(t54959, ({ const Value t54958[] = {Value(std::floor(((b_27659 - L0_27648) / G.BIN2_2712))), Value(0.0), Value((nb_27649 - 1.0))}; call(G.clamp_25, undefined, t54958, uint32_t(3)); }), 2); }); (q2_27661 = Value((num(q2_27661) + 1.0)))) {
if (({ Value t54960 = element(hide_27650, q2_27661); less(t54960, t_27660, 1); })) {
(void)(t_27660 = element(hide_27650, q2_27661));
}
} }
return t_27660;
}
// r 89734
Value f3321(double n3_28048, Value s2_28039) { Globals& G = *now_; 
return ({ const Value t55895[] = {s2_28039, Value(n3_28048), Value(37.0)}; call(G.hash_29, undefined, t55895, uint32_t(3)); });
}
// landmark2 90346
Value f3381(Value K_28463) { Globals& G = *now_; 
Value q2_28464 = ({ const Value t56989[] = {K_28463, get(K_28463, NM(81), SITE(35651))}; call(G.lookAt2_2696, undefined, t56989, uint32_t(2)); });
if ((((!truthy(q2_28464) || !equal(get(q2_28464, NM(351), SITE(35652)), TX(301))) || (std::fabs(({ Value t56990 = get(q2_28464, NM(523), SITE(35653)); (num(t56990) - num(get(K_28463, NM(81), SITE(35654)))); })) > 70.0)) || !truthy(G.hall_2729))) {
return undefined;
}
(void)({ const Value t56991[] = {K_28463, get(q2_28464, NM(523), SITE(35655))}; call(G.hall_2729, undefined, t56991, uint32_t(2)); });
return undefined;
}
// fillText 94927
Value w3503(const Call& c) { (void)c; Value self = c.self;  const Value out7_29341 = c.fn->held_()[0]; const Value X_29338 = c.fn->held_()[1]; const Value Y_29339 = c.fn->held_()[2]; const Value own8_29342 = c.fn->held_()[3]; Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_29426 = c[0]; Value x_29427 = c[1]; Value y_29428 = c[2]; 
Value q2_29429 = f3488(self, x_29427, y_29428, M6_29343);
(void)({ const Value t59651 = ({ const Value t59650 = out7_29341; Value t59649 = get(t59650, NM(1625), SITE(36951)); if (!truthy(t59649)) { t59649 = Value(array()); set(t59650, NM(1625), t59649, SITE(36952)); } t59649; }); ({ const Value t59652[] = {listed({({ const Value t59653[] = {element(q2_29429, 0.0)}; call(X_29338, undefined, t59653, uint32_t(1)); }), ({ const Value t59654[] = {element(q2_29429, 1.0)}; call(Y_29339, undefined, t59654, uint32_t(1)); })})}; invoke(t59651, NM(5), SITE(36953), t59652, uint32_t(1)); }); });
(void)({ const Value t59655 = get(own8_29342, NM(53), SITE(36954)); ({ const Value t59656[] = {self, argumentsOf(c)}; invoke(t59655, NM(1624), SITE(36955), t59656, uint32_t(2)); }); });
return undefined;
}
// function 96095
Value w3550(const Call& c) { Globals& G = *now_; (void)c;   const Value i_29724 = c.fn->held_()[0]; const Value sc_29722 = c.fn->held_()[1]; const Value out7_29726 = c.fn->held_()[2];  Value s2_29768 = c[0]; 
Value z_29769 = ({ double t60173 = ({ Value t60171 = ({ const Value t60169[] = {i_29724, s2_29768}; call(G.tar4_2935, undefined, t60169, uint32_t(2)); }); (num(t60171) - num(({ const Value t60170[] = {Value((num(s2_29768) - num(get(i_29724, NM(81), SITE(37183)))))}; call(G.tarmac_823, undefined, t60170, uint32_t(1)); }))); }); add(Value(t60173), ({ const Value t60172[] = {Value((num(s2_29768) - num(get(i_29724, NM(81), SITE(37184)))))}; call(G.verge_824, undefined, t60172, uint32_t(1)); })); });
return (less(z_29769, add(f3546(s2_29768, sc_29722, out7_29726), Value(0.3)), 0) ? null : Value((num(z_29769) - 0.35)));
}
// h4 96210
double f3557(double o_29894, double top2_29816, double o0_29813) { 
return (top2_29816 + ((o_29894 - o0_29813) * 0.055));
}
// hull32 98225
Value w3611(const Call& c) { Globals& G = *now_; (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_30112 = c.fn->held_()[2]; Box* col_30123 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_30102 = c.fn->held_()[4]; Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_30094 = c.fn->held_()[7]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_30185 = 12.0; Value z_30186 = add(B8_30124->v, Value((num(D9_30125->v) / 2.0))); Value xs_30188 = ({ const Value t61292 = global(NM(126), SITE(38240)); ({ const Value t61293[] = {made(SHAPE(9), {Value((N8_30185 + 1.0))}), Value(function(w3613, "", 2, {s2_30112, Value(N8_30185)}, 2))}; invoke(t61292, NM(127), SITE(38241), t61293, uint32_t(2)); }); });
{ double i_30194 = 0.0;
for (; (i_30194 < N8_30185); (i_30194 = (i_30194 + 1.0))) {
{
Value a2_30195 = element(xs_30188, i_30194); Value b_30196 = element(xs_30188, (i_30194 + 1.0)); double ha_30197 = f3612(a2_30195, s2_30112, D9_30125); double hb_30198 = f3612(b_30196, s2_30112, D9_30125); double g_30199 = Jhypot((num(b_30196) - num(a2_30195)), (hb_30198 - ha_30197)); double nx_30200 = ((ha_30197 - hb_30198) / g_30199); double nz_30201 = ((num(b_30196) - num(a2_30195)) / g_30199);
for (Walk t61295(({ const Value t61296[] = {get(s2_30112, NM(571), SITE(38242))}; call(G.pieces2_2997, undefined, t61296, uint32_t(1)); })); t61295.next();) { Value p2_30204 = t61295.now();
{
Value q2_30205 = ({ const Value t61297[] = {p2_30204, listed({a2_30195, Value(0.0)}), listed({a2_30195, Value(1.0)}), Value((-1.0))}; call(G.half_2995, undefined, t61297, uint32_t(4)); });
(void)(q2_30205 = ({ const Value t61299 = q2_30205; !truthy(t61299) ? t61299 : ({ const Value t61298[] = {q2_30205, listed({b_30196, Value(0.0)}), listed({b_30196, Value(1.0)}), Value(1.0)}; call(G.half_2995, undefined, t61298, uint32_t(4)); }); }));
if (!truthy(q2_30205)) {
continue;
}

(void)({ Value t61302 = ({ const Value t61300 = q2_30205; ({ const Value t61301[] = {Value(function(w3615, "", 1, {z_30186, Value(ha_30197), Value(hb_30198), a2_30195, b_30196}, 2))}; invoke(t61300, NM(41), SITE(38243), t61301, uint32_t(1)); }); }); double t61303 = G.SKIN5_3001; f3633(t61302, t61303, col_30123->v, f3630(Value(nx_30200), 0.0, (-nz_30201), ex_30119, eb_30120), U2_30102, undefined, V3_30094, at11_30118); });
(void)({ Value t61306 = ({ const Value t61304 = q2_30205; ({ const Value t61305[] = {Value(function(w3616, "", 1, {z_30186, Value(ha_30197), Value(hb_30198), a2_30195, b_30196}, 2))}; invoke(t61304, NM(41), SITE(38244), t61305, uint32_t(1)); }); }); double t61307 = G.SKIN5_3001; f3633(t61306, t61307, col_30123->v, f3630(Value(nx_30200), 0.0, nz_30201, ex_30119, eb_30120), U2_30102, undefined, V3_30094, at11_30118); });
}
}
Value ya_30202 = element(({ const Value t61309 = ({ const Value t61308[] = {get(s2_30112, NM(571), SITE(38245)), add(a2_30195, Value(0.01))}; call(G.span22_2981, undefined, t61308, uint32_t(2)); }); truthy(t61309) ? t61309 : listed({Value(0.0), get(s2_30112, NM(599), SITE(38246))}); }), 1.0); Value yb_30203 = element(({ const Value t61311 = ({ const Value t61310[] = {get(s2_30112, NM(571), SITE(38247)), Value((num(b_30196) - 0.01))}; call(G.span22_2981, undefined, t61310, uint32_t(2)); }); truthy(t61311) ? t61311 : listed({Value(0.0), get(s2_30112, NM(599), SITE(38248))}); }), 1.0);
(void)({ Value t61313 = listed({listed({a2_30195, ya_30202, Value((num(z_30186) - ha_30197))}), listed({b_30196, yb_30203, Value((num(z_30186) - hb_30198))}), listed({b_30196, yb_30203, add(z_30186, Value(hb_30198))}), listed({a2_30195, ya_30202, add(z_30186, Value(ha_30197))})}); double t61314 = G.PLAIN4_3004; Value t61315 = ({ const Value t61312[] = {col_30123->v, Value(0.8)}; call(G.dark3_3007, undefined, t61312, uint32_t(2)); }); f3633(t61313, t61314, t61315, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_30094, at11_30118); });
}
} }
Value p_30189 = ({ const Value t61316[] = {get(s2_30112, NM(571), SITE(38249))}; call(G.ccw_2993, undefined, t61316, uint32_t(1)); });
{ double i_30210 = 0.0;
for (; ({ double t61318 = i_30210; less(Value(t61318), lengthOf(p_30189, SITE(38250)), 0); }); (i_30210 = (i_30210 + 1.0))) {
{
Value a2_30211 = element(p_30189, i_30210); Value b_30212 = element(p_30189, ({ double t61319 = (i_30210 + 1.0); Jmod(t61319, num(lengthOf(p_30189, SITE(38251)))); })); double g_30213 = ({ double t61322 = ({ Value t61320 = element(b_30212, 0.0); (num(t61320) - num(element(a2_30211, 0.0))); }); Jhypot(t61322, ({ Value t61321 = element(b_30212, 1.0); (num(t61321) - num(element(a2_30211, 1.0))); })); }); double nx_30214 = ({ double t61325 = ({ Value t61323 = element(b_30212, 1.0); (num(t61323) - num(element(a2_30211, 1.0))); }); (t61325 / ({ const double t61324 = g_30213; truthy(t61324) ? t61324 : 1.0; })); });
if (((g_30213 < 0.1) || less(({ const Value t61326[] = {Value(nx_30214)}; call(G.abs10_2978, undefined, t61326, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_30215 = f3612(element(a2_30211, 0.0), s2_30112, D9_30125); double v_30216 = f3612(element(b_30212, 0.0), s2_30112, D9_30125);
(void)({ Value t61329 = listed({listed({element(a2_30211, 0.0), element(a2_30211, 1.0), Value((num(z_30186) - w_30215))}), listed({element(a2_30211, 0.0), element(a2_30211, 1.0), add(z_30186, Value(w_30215))}), listed({element(b_30212, 0.0), element(b_30212, 1.0), add(z_30186, Value(v_30216))}), listed({element(b_30212, 0.0), element(b_30212, 1.0), Value((num(z_30186) - v_30216))})}); double t61330 = G.PLAIN4_3004; Value t61331 = ({ const Value t61327[] = {col_30123->v, Value(0.9)}; call(G.dark3_3007, undefined, t61327, uint32_t(2)); }); f3633(t61329, t61330, t61331, f3630(Value(nx_30214), (({ Value t61328 = element(a2_30211, 0.0); (num(t61328) - num(element(b_30212, 0.0))); }) / g_30213), 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
} }
return undefined;
}
// function 98335
Value w3643(const Call& c) { (void)c;     Value q2_30340 = c[0]; 
return Value((Jround((num(get(q2_30340, NM(598), SITE(38330))) * 2.0)) / 2.0));
}
// on13 99859
Value f3800(Value e_31307, double i_31308, Value c2_31309, Value A3_31290, double X_31295) { 
Value p_31310 = f3799(e_31307, i_31308, A3_31290, X_31295);
(void)({ const Value t62866 = A3_31290; ({ const Value t62867[] = {p_31310, Value(0.38), c2_31309, Value(0.95)}; invoke(t62866, NM(794), SITE(39295), t62867, uint32_t(4)); }); });
(void)({ const Value t62868 = A3_31290; ({ const Value t62869[] = {p_31310, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t62868, NM(794), SITE(39296), t62869, uint32_t(4)); }); });
return undefined;
}
// starSide 127024
Value f4149(Value p_33220, Value s2_33221) { Globals& G = *now_; if (missing(s2_33221)) s2_33221 = Value(object()); 
Value hot3_33222 = ({ const Value t66483 = get(s2_33221, NM(1735), SITE(41165)); truthy(t66483) ? t66483 : Value(0.0); });
(void)({ const Value t66484 = p_33220; ({ const Value t66485[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(2446), G.INK6_3773, Value(0.06)}; invoke(t66484, NM(97), SITE(41166), t66485, uint32_t(7)); }); });
(void)({ const Value t66486 = p_33220; ({ const Value t66487[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(2403), G.INK6_3773, Value(0.02)}; invoke(t66486, NM(97), SITE(41167), t66487, uint32_t(7)); }); });
(void)({ const Value t66488 = p_33220; ({ const Value t66489[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(2437), Value(0.075)}; invoke(t66488, NM(215), SITE(41168), t66489, uint32_t(3)); }); });
for (Walk t66490(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t66490.next();) { Value a2_33237 = t66490.now();
if ((less(a2_33237, Value(8.0), 0) || equal(a2_33237, Value(8.0)))) {
(void)f4150(((num(a2_33237) * num(G.TAU59_3772)) / 9.0), p_33220, hot3_33222, s2_33221);
}
}
for (Walk t66491(listed({Value(4.0), Value(3.0)})); t66491.next();) { Value a2_33238 = t66491.now();
(void)f4150(((num(a2_33238) * num(G.TAU59_3772)) / 9.0), p_33220, hot3_33222, s2_33221);
}
for (Walk t66492(listed({Value(2.0)})); t66492.next();) { Value a2_33239 = t66492.now();
(void)f4150(((num(a2_33239) * num(G.TAU59_3772)) / 9.0), p_33220, hot3_33222, s2_33221);
}
(void)({ const Value t66493 = p_33220; ({ const Value t66494[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t66495 = p_33220; ({ const Value t66496[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(2430)}), listed({Value(0.6), TX(2424)}), listed({Value(1.0), TX(2393)})}; invoke(t66495, NM(192), SITE(41169), t66496, uint32_t(7)); }); })}; invoke(t66493, NM(571), SITE(41170), t66494, uint32_t(2)); }); });
(void)({ const Value t66497 = p_33220; ({ const Value t66498[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK6_3773, Value(0.006)}; invoke(t66497, NM(156), SITE(41171), t66498, uint32_t(3)); }); });
(void)({ const Value t66499 = p_33220; ({ const Value t66500[] = {Value(0.46), Value(0.0), Value(function(w4152, "", 1, {}, 2)), Value((-0.12))}; invoke(t66499, NM(404), SITE(41172), t66500, uint32_t(4)); }); });
if (!equal(get(s2_33221, NM(1634), SITE(41173)), Value(0.0))) {
{
(void)({ const Value t66501 = p_33220; ({ const Value t66502[] = {Value((-0.02)), Value((-0.54)), Value(function(w4153, "", 1, {hot3_33222}, 2))}; invoke(t66501, NM(404), SITE(41174), t66502, uint32_t(3)); }); });
if (less(hot3_33222, Value(0.5), 0)) {
(void)({ const Value t66503 = p_33220; ({ const Value t66504[] = {Value(0.1), Value((-0.4)), Value(function(w4154, "", 1, {}, 2)), Value((-0.75))}; invoke(t66503, NM(404), SITE(41175), t66504, uint32_t(4)); }); });
} else {
(void)({ const Value t66505 = p_33220; ({ const Value t66506[] = {Value(0.1), Value((-0.4)), Value(function(w4155, "", 1, {}, 2)), Value(0.0)}; invoke(t66505, NM(404), SITE(41176), t66506, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w4149(const Call& c) { (void)c;  return Value(f4149(c[0], c[1])); }
// order3 135475
Value f4224(Value songs_33723, Value rnd5_33725) { Globals& G = *now_; 
Value left_33731 = ({ const Value t67600[] = {songs_33723, rnd5_33725}; call(G.mix15_4030, undefined, t67600, uint32_t(2)); }); Value out7_33732 = Value(array());
while (truthy(lengthOf(left_33731, SITE(41776)))) {
{
Value n3_33733 = Value(object()); Value was_33734 = ({ const Value t67601 = out7_33732; ({ const Value t67602[] = {Value((-1.0))}; invoke(t67601, NM(6), SITE(41777), t67602, uint32_t(1)); }); });
for (Walk t67603(left_33731); t67603.next();) { Value q3_33738 = t67603.now();
(void)({ Value t67606 = get(q3_33738, NM(46), SITE(41779)); ({ const Value t67605 = add(({ const Value t67604 = element(n3_33733, get(q3_33738, NM(46), SITE(41778))); truthy(t67604) ? t67604 : Value(0.0); }), Value(1.0)); put(n3_33733, t67606, t67605); t67605; }); });
}
Value must_33735 = ({ const Value t67607 = left_33731; ({ const Value t67608[] = {Value(function(w4225, "", 1, {n3_33733, left_33731}, 2))}; invoke(t67607, NM(4), SITE(41780), t67608, uint32_t(1)); }); }); Value free4_33736 = ({ const Value t67609 = (truthy(lengthOf(must_33735, SITE(41781))) ? must_33735 : left_33731); ({ const Value t67610[] = {Value(function(w4226, "", 1, {was_33734}, 2))}; invoke(t67609, NM(4), SITE(41782), t67610, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_33736, SITE(41783)))) {
return null;
}
Value q2_33737 = ({ const Value t67613 = ({ const Value t67611 = free4_33736; ({ const Value t67612[] = {Value(function(w4227, "", 1, {was_33734}, 2))}; invoke(t67611, NM(326), SITE(41784), t67612, uint32_t(1)); }); }); !t67613.none() ? t67613 : element(free4_33736, 0.0); });
(void)({ const Value t67614 = out7_33732; ({ const Value t67615[] = {element(({ const Value t67616 = left_33731; ({ const Value t67617[] = {({ const Value t67618 = left_33731; ({ const Value t67619[] = {q2_33737}; invoke(t67618, NM(328), SITE(41785), t67619, uint32_t(1)); }); }), Value(1.0)}; invoke(t67616, NM(284), SITE(41786), t67617, uint32_t(2)); }); }), 0.0)}; invoke(t67614, NM(5), SITE(41787), t67615, uint32_t(1)); }); });
}
}
return ((({ Value t67622 = get(element(out7_33732, 0.0), NM(46), SITE(41788)); equal(t67622, get(({ const Value t67620 = out7_33732; ({ const Value t67621[] = {Value((-1.0))}; invoke(t67620, NM(6), SITE(41789), t67621, uint32_t(1)); }); }), NM(46), SITE(41790))); }) && less(lengthOf(out7_33732, SITE(41791)), Value(1.0), 1)) ? null : out7_33732);
}
// function 135480
Value w4225(const Call& c) { (void)c;   const Value n3_33733 = c.fn->held_()[0]; const Value left_33731 = c.fn->held_()[1];  Value q3_33739 = c[0]; 
return Value(({ double t67623 = (num(element(n3_33733, get(q3_33739, NM(46), SITE(41792)))) * 2.0); less(Value(t67623), lengthOf(left_33731, SITE(41793)), 1); }));
}
// ok 139360
Value w4350(const Call& c) { (void)c;      
return Value(true);
}
// phorn 140086
Value w4419(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34393 = c.fn->held_()[0];   
return (truthy(get(({ const Value t69275[] = {get(car3_34393, NM(753), SITE(43376))}; call(G.hornAt_4238, undefined, t69275, uint32_t(1)); }), NM(1935), SITE(43377))) ? glue({TX(2860)}) : glue({TX(2861)}));
}
// function 140254
Value w4435(const Call& c) { (void)c;   Box* i_34484 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_34486 = c[0]; 
return Value(({ Value t69611 = get(get(l_34486, NM(898), SITE(43672)), NM(78), SITE(43673)); equal(t69611, i_34484->v); }));
}
// situation 140404
Value f4453(Value s2_34546) { Globals& G = *now_; 
Value seen2_34547 = ({ const Value t69756 = get(s2_34546, NM(1815), SITE(43806)); Value t69755 = get(t69756, NM(987), SITE(43804)); if (!truthy(t69755)) { t69755 = Value(array()); set(t69756, NM(987), t69755, SITE(43805)); } t69755; }); Value free__34548 = ({ const Value t69759 = ({ const Value t69757 = global(NM(2), SITE(43807)); ({ const Value t69758[] = {G.SITS2_4282}; invoke(t69757, NM(415), SITE(43808), t69758, uint32_t(1)); }); }); ({ const Value t69760[] = {Value(function(w4454, "", 1, {seen2_34547, s2_34546}, 2))}; invoke(t69759, NM(4), SITE(43809), t69760, uint32_t(1)); }); });
if (less(lengthOf(seen2_34547, SITE(43810)), Value(13.0), 1)) {
(void)({ const Value t69761 = seen2_34547; ({ const Value t69762[] = {Value(0.0), Value(8.0)}; invoke(t69761, NM(284), SITE(43811), t69762, uint32_t(2)); }); });
}
Value k_34549 = ({ const Value t69763[] = {s2_34546, free__34548}; call(G.pick4_4137, undefined, t69763, uint32_t(2)); });
if (!truthy(k_34549)) {
return null;
}
(void)({ const Value t69764 = seen2_34547; ({ const Value t69765[] = {k_34549}; invoke(t69764, NM(5), SITE(43812), t69765, uint32_t(1)); }); });
Value q2_34550 = element(G.SITS2_4282, k_34549); Value id_34551 = ({ const Value t69771 = get(q2_34550, NM(1), SITE(43813)); truthy(t69771) ? t69771 : (truthy(get(q2_34550, NM(877), SITE(43817))) ? ({ const Value t69766[] = {s2_34546, ({ const Value t69769 = ({ const Value t69767 = global(NM(2), SITE(43814)); ({ const Value t69768[] = {G.RIVALS_4186}; invoke(t69767, NM(415), SITE(43815), t69768, uint32_t(1)); }); }); ({ const Value t69770[] = {Value(function(w4455, "", 1, {s2_34546}, 2))}; invoke(t69769, NM(4), SITE(43816), t69770, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69766, uint32_t(2)); }) : null); }); Value r_34552 = ({ const Value t69772 = element(G.RIVALS_4186, id_34551); truthy(t69772) ? t69772 : s2_34546; });
return made(SHAPE(697), {k_34549, id_34551, ({ const Value t69773 = q2_34550; ({ const Value t69774[] = {r_34552}; invoke(t69773, NM(1829), SITE(43818), t69774, uint32_t(1)); }); }), ({ const Value t69775 = q2_34550; ({ const Value t69776[] = {r_34552}; invoke(t69775, NM(60), SITE(43819), t69776, uint32_t(1)); }); }), get(q2_34550, NM(100), SITE(43820)), (equal(Value(kindOf(get(q2_34550, NM(169), SITE(43823)))), TX(96)) ? ({ const Value t69777 = q2_34550; ({ const Value t69778[] = {r_34552}; invoke(t69777, NM(169), SITE(43821), t69778, uint32_t(1)); }); }) : get(q2_34550, NM(169), SITE(43822)))});
}
// under9 142847
Value f4601(Value p2_35014, double x02_35008, double W6_35006, double g_35017, Value A3_35004, double S37_35005) { 
return ({ const Value t71836 = p2_35014; ({ const Value t71837[] = {Value((x02_35008 + (W6_35006 / 2.0))), Value(g_35017), Value(((num(lengthOf(A3_35004, SITE(45875))) * S37_35005) * 0.52)), Value(0.008), TX(3476), Value(0.0)}; invoke(t71836, NM(586), SITE(45876), t71837, uint32_t(6)); }); });
}
// function 145012
Value w4796(const Call& c) { (void)c;   const Value t_35721 = c.fn->held_()[0];  Value p3_35738 = c[0]; 
(void)({ const Value t73331 = p3_35738; ({ const Value t73332[] = {Value(0.0), Value(0.0), Value(function(w4797, "", 1, {t_35721}, 2)), Value(0.0), Value(1.1)}; invoke(t73331, NM(404), SITE(46757), t73332, uint32_t(5)); }); });
(void)({ const Value t73333 = p3_35738; ({ const Value t73334[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t73333, NM(280), SITE(46758), t73334, uint32_t(5)); }); });
return undefined;
}
// engine2 145060
Value f4804(Value c2_35764) { Globals& G = *now_; 
const Value t73376 = c2_35764; needObject(t73376); Value G14_35765 = get(t73376, NM(398), SITE(46776)); Value d_35766 = ({ const Value t73377[] = {G14_35765}; call(G.side5_4478, undefined, t73377, uint32_t(1)); }); double y02_35767 = (0.24 + G.DECK3_4434); Value clear_35768 = add(({ Value t73378 = get(G14_35765, NM(2040), SITE(46777)); add(t73378, Value(G.DECK3_4434)); }), Value(0.12)); double far6_35769 = (Jmax((less(d_35766, Value(0.0), 1) ? ({ Value t73379 = get(G14_35765, NM(507), SITE(46778)); (num(t73379) - num(get(G14_35765, NM(1805), SITE(46779)))); }) : ({ Value t73380 = get(G14_35765, NM(1805), SITE(46780)); (num(t73380) - num(get(G14_35765, NM(509), SITE(46781)))); })), 0.5) + 0.62); Value mx_35770 = ({ Value t73381 = get(G14_35765, NM(1805), SITE(46782)); add(t73381, Value((num(d_35766) * far6_35769))); });
return made(SHAPE(758), {TX(1091), listed({({ Value t73382 = get(G14_35765, NM(1805), SITE(46783)); add(t73382, Value((num(d_35766) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2706), TX(1091)})}), ({ Arr* t73383 = array(3); spread(t73383, ({ const Value t73384[] = {Value(0.25), Value(2.7)}; call(G.hauled_4481, undefined, t73384, uint32_t(2)); })); t73383->push(listed({Value(3.07), TX(3651), Value((-2.0))})); t73383->push(listed({Value(3.1), TX(3649), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t73383}; }), Value(function(w4805, "at", 1, {Value(y02_35767), clear_35768, G14_35765, d_35766, mx_35770}, 0))});
}
Value w4804(const Call& c) { (void)c;  return Value(f4804(c[0])); }
// function 145495
Value w4837(const Call& c) { (void)c;   const double W6_35857 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const Value D9_35843 = c.fn->held_()[2];  Value p2_35924 = c[0]; 
(void)({ const Value t73828 = p2_35924; ({ const Value t73829[] = {Value((-0.7)), Value(0.0), Value((W6_35857 + 1.4)), Value(2.62), ({ const Value t73830[] = {get(D9_35843, NM(310), SITE(47021))}; call(dim6_35845, undefined, t73830, uint32_t(1)); })}; invoke(t73828, NM(97), SITE(47022), t73829, uint32_t(5)); }); });
(void)({ const Value t73831 = p2_35924; ({ const Value t73832[] = {Value((-0.8)), Value(2.62), Value((W6_35857 + 1.6)), Value(0.14), ({ const Value t73833[] = {TX(3838)}; call(dim6_35845, undefined, t73833, uint32_t(1)); })}; invoke(t73831, NM(97), SITE(47023), t73832, uint32_t(5)); }); });
for (Walk t73834(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t73834.next();) { const Value t73835 = listOf(t73834.now()); Value n3_35925 = element(t73835, 0.0); Value a2_35926 = element(t73835, 1.0);
{
(void)({ const Value t73836 = p2_35924; ({ const Value t73837[] = {Value((num(a2_35926) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t73838[] = {TX(3839)}; call(dim6_35845, undefined, t73838, uint32_t(1)); })}; invoke(t73836, NM(97), SITE(47024), t73837, uint32_t(5)); }); });
(void)({ const Value t73839 = p2_35924; ({ const Value t73840[] = {a2_35926, Value(0.02), Value(1.66), Value(2.03), ({ const Value t73841[] = {element(listed({TX(3840), get(D9_35843, NM(826), SITE(47025)), TX(3841)}), n3_35925)}; call(dim6_35845, undefined, t73841, uint32_t(1)); })}; invoke(t73839, NM(97), SITE(47026), t73840, uint32_t(5)); }); });
{ double y_35927 = 0.16;
for (; (y_35927 < 2.0); (void)(y_35927 = (y_35927 + 0.16))) {
(void)({ const Value t73843 = p2_35924; ({ const Value t73844[] = {listed({listed({a2_35926, Value(y_35927)}), listed({add(a2_35926, Value(1.66)), Value(y_35927)})}), TX(3842), Value(0.012)}; invoke(t73843, NM(156), SITE(47027), t73844, uint32_t(3)); }); });
} }
(void)({ const Value t73845 = p2_35924; ({ const Value t73846[] = {add(a2_35926, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t73847[] = {TX(2428)}; call(dim6_35845, undefined, t73847, uint32_t(1)); })}; invoke(t73845, NM(97), SITE(47028), t73846, uint32_t(5)); }); });
if (!equal(n3_35925, Value(1.0))) {
(void)({ const Value t73848 = p2_35924; ({ const Value t73849[] = {Value(toStr(add(Value(16.0), n3_35925))), add(a2_35926, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t73850[] = {TX(3843)}; call(dim6_35845, undefined, t73850, uint32_t(1)); })}; invoke(t73848, NM(93), SITE(47029), t73849, uint32_t(5)); }); });
}
}
}
(void)({ const Value t73851 = p2_35924; ({ const Value t73852[] = {TX(3844), Value(2.4), Value(1.62), Value(0.1), ({ const Value t73853[] = {TX(3843)}; call(dim6_35845, undefined, t73853, uint32_t(1)); })}; invoke(t73851, NM(93), SITE(47030), t73852, uint32_t(5)); }); });
(void)({ const Value t73854 = p2_35924; ({ const Value t73855[] = {TX(3845), Value(2.4), Value(1.5), Value(0.1), ({ const Value t73856[] = {TX(3846)}; call(dim6_35845, undefined, t73856, uint32_t(1)); })}; invoke(t73854, NM(93), SITE(47031), t73855, uint32_t(5)); }); });
return undefined;
}
// function 147395
Value w4962(const Call& c) { (void)c;     Value p2_36263 = c[0]; 
return f4141(p2_36263, undefined);
}
// loses 147684
Value f5035(Value c2_36490, Value d_36491) { 
const Value t75420 = c2_36490; needObject(t75420); Value P14_36492 = get(t75420, NM(601), SITE(47886)); Value G14_36493 = get(t75420, NM(398), SITE(47887)); double t0_36495 = 2.6; double x02_36496 = (num(({ double t75421 = f5036(Value(t0_36495)); add(Value(t75421), get(G14_36493, NM(509), SITE(47888))); })) - 0.3); double len_36498 = 12.0; Value end_36499 = f5037(Value(99.0), x02_36496, G14_36493, t0_36495);
return made(SHAPE(826), {Value(len_36498), listed({Value(0.6)}), Value((len_36498 - 0.2)), Value(function(w5038, "view", 1, {P14_36492, end_36499, G14_36493}, 2)), listed({listed({Value(8.4), TX(4050), TX(4123)})}), listed({listed({Value(t0_36495), TX(1390), Value(5.0), Value(0.3)}), listed({Value((t0_36495 + 0.28)), TX(4117), Value(3.0), Value(0.5)}), listed({Value((t0_36495 + 0.29)), TX(3647), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1108)})}), Value(function(w5039, "at", 1, {G14_36493, P14_36492, Value(t0_36495), d_36491, Value(x02_36496)}, 0))});
}
Value w5035(const Call& c) { (void)c;  return Value(f5035(c[0], c[1])); }
// function 148300
Value w5181(const Call& c) { (void)c;   const Value X_37024 = c.fn->held_()[0]; const double F6_37022 = num(c.fn->held_()[1]); const Value y_37032 = c.fn->held_()[2]; const bool engine3_37023 = truthy(c.fn->held_()[3]); const Value G14_37019 = c.fn->held_()[4]; const double down5_37031 = num(c.fn->held_()[5]); const Value show3_37033 = c.fn->held_()[6]; const Value mx_37027 = c.fn->held_()[7]; const double dir_37028 = num(c.fn->held_()[8]); const bool fresh4_37034 = truthy(c.fn->held_()[9]);  Value p_37037 = c[0]; 
(void)({ const Value t76420 = p_37037; ({ const Value t76421[] = {X_37024, Value(F6_37022), Value(function(w5182, "", 1, {y_37032, Value(F6_37022)}, 2))}; invoke(t76420, NM(404), SITE(48537), t76421, uint32_t(3)); }); });
(void)({ const Value t76422 = p_37037; ({ const Value t76423[] = {X_37024, y_37032, Value(function(w5183, "", 1, {Value(engine3_37023), G14_37019, Value(down5_37031)}, 2))}; invoke(t76422, NM(404), SITE(48538), t76423, uint32_t(3)); }); });
if (truthy(show3_37033)) {
(void)({ const Value t76424 = p_37037; ({ const Value t76425[] = {add(mx_37027, Value((dir_37028 * 0.36))), Value((F6_37022 + 1.46)), Value(function(w5185, "", 1, {Value(fresh4_37034)}, 2)), Value(0.0), Value(1.15)}; invoke(t76424, NM(404), SITE(48539), t76425, uint32_t(5)); }); });
}
return undefined;
}
// fx 148383
Value w5207(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_37109 = c.fn->held_()[0]; const double wx_37105 = num(c.fn->held_()[1]); const double wy_37106 = num(c.fn->held_()[2]); const Value t_37108 = c.fn->held_()[3];  Value x_37112 = c[0]; Value V3_37113 = c[1]; Value X_37114 = c[2]; 
if (truthy(arc2_37109)) {
(void)({ const Value t76561[] = {x_37112, ({ const Value t76562[] = {Value(wx_37105)}; call(X_37114, undefined, t76562, uint32_t(1)); }), Value(({ Value t76563 = get(V3_37113, NM(33), SITE(48602)); (num(t76563) - (wy_37106 * num(get(V3_37113, NM(107), SITE(48603))))); })), get(V3_37113, NM(107), SITE(48604)), t_37108, Value(22.0), Value(0.7)}; call(G.sparks2_4384, undefined, t76561, uint32_t(7)); });
}
return undefined;
}
// function 148496
Value w5231(const Call& c) { (void)c;   const Value id_37209 = c.fn->held_()[0]; const Value q2_37213 = c.fn->held_()[1];  Value l_37215 = c[0]; 
return (equal(element(l_37215, 2.0), id_37209) ? listed({element(l_37215, 0.0), element(l_37215, 1.0), q2_37213}) : l_37215);
}
// function 149263
Value w5248(const Call& c) { (void)c;   const Value R3_37274 = c.fn->held_()[0];  Value v_37299 = c[0]; Value i_37300 = c[1]; 
return Value((num(v_37299) - num(element(get(R3_37274, NM(764), SITE(48791)), i_37300))));
}
// function 150958
Value w5275(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37425 = c.fn->held_()[0]; const Value t_37437 = c.fn->held_()[1]; const Value in__37435 = c.fn->held_()[2]; const Value d_37424 = c.fn->held_()[3];  Value p_37446 = c[0]; 
return ({ const Value t77151[] = {p_37446, Value(({ double t77153 = (num(get(P14_37425, NM(99), SITE(49029))) - 0.1); (t77153 + (0.3 * num(({ const Value t77152[] = {t_37437, add(in__37435, Value(3.0)), add(in__37435, Value(3.6))}; call(G.S24_4708, undefined, t77152, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t77155 = ({ Value t77154 = listed({listed({TX(4278), TX(4279)}), listed({TX(4280), TX(4281)}), listed({TX(4282), TX(4283)})}); element(t77154, get(d_37424, NM(127), SITE(49030))); }); truthy(t77155) ? t77155 : listed({TX(4282), TX(4283)}); }), Value((-0.12))}; call(G.card_4714, undefined, t77151, uint32_t(6)); });
}
// function 151003
Value w5282(const Call& c) { (void)c;   const Value G14_37460 = c.fn->held_()[0]; const Value d_37458 = c.fn->held_()[1]; const Value t_37473 = c.fn->held_()[2];  Value p2_37482 = c[0]; 
return f5258(p2_37482, G14_37460, get(d_37458, NM(191), SITE(49077)), t_37473);
}
// function 151031
Value w5285(const Call& c) { (void)c;   const Value P14_37485 = c.fn->held_()[0];  Value p_37509 = c[0]; 
return ({ const Value t77265 = p_37509; ({ const Value t77266[] = {Value((num(get(P14_37485, NM(264), SITE(49125))) - 0.4)), Value(0.02), Value(function(w5286, "", 1, {}, 2))}; invoke(t77265, NM(404), SITE(49126), t77266, uint32_t(3)); }); });
}
// function 151149
Value w5329(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37639 = c.fn->held_()[0]; const double B8_37636 = num(c.fn->held_()[1]); const Value a2_37633 = c.fn->held_()[2];  Value p_37643 = c[0]; 
double u_37644 = ((num(t_37639) - B8_37636) - 0.5);
if (truthy(({ const Value t77448[] = {Value(u_37644), Value(0.0), Value(1.2)}; call(G.on11_4735, undefined, t77448, uint32_t(3)); }))) {
{ double n3_37645 = 0.0;
for (; (n3_37645 < 6.0); (n3_37645 = (n3_37645 + 1.0))) {
(void)({ const Value t77450 = p_37643; ({ const Value t77451[] = {({ Value t77452 = add(a2_37633, Value(0.6)); add(t77452, Value((((n3_37645 - 2.5) * 0.05) * (1.0 + (u_37644 * 2.0))))); }), Value(((1.2 + (u_37644 * 0.12)) + (0.02 * Jmod(n3_37645, 3.0)))), Value((0.02 + (0.03 * u_37644))), glue({TX(4317), Value((0.35 * (1.0 - (u_37644 / 1.2)))), TX(74)}), Value(0.0)}; invoke(t77450, NM(80), SITE(49257), t77451, uint32_t(5)); }); });
} }
}
return undefined;
}
// endTrial 156237
Value f5377(Value stop2_37816) { Globals& G = *now_; 
if (!truthy(G.trial_4987)) {
return undefined;
}
(void)({ const Value t77922[] = {G.trial_4987}; call(global(NM(2196), SITE(49752)), undefined, t77922, uint32_t(1)); });
(void)(G.trial_4987 = Value(0.0));
(void)({ const Value t77923 = G.host3_4947; ({ const Value t77924[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t77923, NM(2174), SITE(49753), t77924, uint32_t(2)); }); });
(void)({ const Value t77925 = G.host3_4947; ({ const Value t77926[] = {TX(4353), made(SHAPE(952), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t77925, NM(2174), SITE(49754), t77926, uint32_t(2)); }); });
if (truthy(stop2_37816)) {
(void)({ const Value t77927 = G.host3_4947; ({ const Value t77928[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t77927, NM(2174), SITE(49755), t77928, uint32_t(2)); }); });
}
return undefined;
}
// function 156580
Value w5390(const Call& c) { (void)c;     const Value t78145 = listOf(c[0]); Value q2_37881 = element(t78145, 0.0); Value n3_37882 = element(t78145, 1.0); Value k_37883 = c[1]; 
return glue({TX(4408), q2_37881, TX(4409), add(k_37883, Value(1.0)), TX(2650), add(k_37883, Value(2.0)), TX(2677), element(listed({TX(4410), TX(4411), TX(2606), TX(4412)}), q2_37881), TX(183), Value(double(i32(num(n3_37882)) | i32(0.0))), TX(4413)});
}
// at11 156646
Value f5394(Value e_37892, Value el2_37886, Value key7_37887, Value set7_37889) { Globals& G = *now_; 
Value r_37893 = ({ const Value t78191 = el2_37886; invoke(t78191, NM(36), SITE(50036), nullptr, uint32_t(0)); });
if (equal(key7_37887, TX(4426))) {
(void)f5398(Value(({ Value t78192 = get(e_37892, NM(2218), SITE(50037)); less(t78192, Value((num(get(r_37893, NM(38), SITE(50038))) - 14.0)), 0); })));
}
(void)f5393(Value(Jmax(0.06, Jmin(1.0, ({ double t78195 = ({ Value t78193 = get(r_37893, NM(1756), SITE(50039)); (num(t78193) - num(get(e_37892, NM(2218), SITE(50040)))); }); (t78195 / ({ Value t78194 = get(r_37893, NM(338), SITE(50041)); (num(t78194) - G.TOP11_5002); })); })))), key7_37887, el2_37886);
return undefined;
}
// setLevel 157161
Value f5403(Value n3_37909, Value all6_37910) { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(50136)))) {
return undefined;
}
Value l_37911 = element(G.LEVELS3_3519, n3_37909); Value keep4_37912 = (truthy(all6_37910) ? Value(object()) : ({ const Value t78280 = global(NM(2), SITE(50137)); ({ const Value t78281[] = {({ const Value t78282 = get(l_37911, NM(445), SITE(50138)); ({ const Value t78283[] = {Value(function(w5404, "", 1, {}, 2))}; invoke(t78282, NM(41), SITE(50139), t78283, uint32_t(1)); }); })}; invoke(t78280, NM(1053), SITE(50140), t78281, uint32_t(1)); }); }));
(void)({ const Value t78284 = n3_37909; set(G.S36_4966, NM(395), t78284, SITE(50141)); t78284; });
(void)({ Value t78287 = G.S36_4966; ({ const Value t78286 = ({ Obj* t78285 = object(2); copyInto(t78285, get(l_37911, NM(150), SITE(50142))); copyInto(t78285, keep4_37912); Value{t78285}; }); set(t78287, NM(2184), t78286, SITE(50143)); t78286; }); });
(void)({ const double t78288 = 0.0; set(G.S36_4966, NM(2229), Value(t78288), SITE(50144)); t78288; });
(void)({ const Value t78289 = G.store4_3934; ({ const Value t78290[] = {TX(4434), Value(0.0)}; invoke(t78289, NM(150), SITE(50145), t78290, uint32_t(2)); }); });
(void)f5400(undefined);
return undefined;
}
Value w5403(const Call& c) { (void)c;  return Value(f5403(c[0], c[1])); }
// sitIn 157744
Value f5419() { Globals& G = *now_; 
if (!G.shut2_4976) {
return undefined;
}
(void)({ const Value t78528 = G.tour_5129; invoke(t78528, NM(1657), SITE(50378), nullptr, uint32_t(0)); });
(void)(G.shut2_4976 = false);
(void)({ const Value t78529 = get(G.body2_4940, NM(43), SITE(50379)); ({ const Value t78530[] = {TX(49)}; invoke(t78529, NM(2240), SITE(50380), t78530, uint32_t(1)); }); });
return undefined;
}
// frame4 158461
Value f5431(Value now3_38014) { Globals& G = *now_; 
(void)({ const Value t79085[] = {G.frame4_6185}; call(global(NM(2271), SITE(51065)), undefined, t79085, uint32_t(1)); });
if ((((num(now3_38014) - num(G.drawnAt_5176)) < 11.5) && less(now3_38014, G.drawnAt_5176, 3))) {
return undefined;
}
(void)(G.drawnAt_5176 = now3_38014);
(void)({ const Value t79086 = G.report_12; ({ const Value t79087[] = {now3_38014}; invoke(t79086, NM(900), SITE(51066), t79087, uint32_t(1)); }); });
{ Finally fin_79088([&] {
(void)({ const Value t79089 = G.report_12; invoke(t79089, NM(912), SITE(51067), nullptr, uint32_t(0)); });
});
{
(void)f5432(now3_38014);
}
}
return undefined;
}
Value w5431(const Call& c) { (void)c;  return Value(f5431(c[0])); }
// tick 300
Value w5498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_38130 = c[0]; 
if (((equal(get(self, NM(93), SITE(51674)), null) || ((num(ts_38130) - num(get(self, NM(1276), SITE(51675)))) > 250.0)) || less(ts_38130, get(self, NM(1276), SITE(51676)), 0))) {
{
(void)({ const double t79692 = ((equal(get(self, NM(93), SITE(51678)), null) || less(ts_38130, get(self, NM(1276), SITE(51679)), 0)) ? 0.0 : (num(ts_38130) - num(get(self, NM(1276), SITE(51677))))); set(self, NM(2273), Value(t79692), SITE(51680)); t79692; });
(void)({ const Value t79694 = ({ const Value t79693 = ts_38130; set(self, NM(1276), t79693, SITE(51681)); t79693; }); set(self, NM(93), t79694, SITE(51682)); t79694; });
return get(self, NM(93), SITE(51683));
}
}
double d_38131 = (num(ts_38130) - num(get(self, NM(1276), SITE(51684))));
(void)({ const Value t79695 = ts_38130; set(self, NM(1276), t79695, SITE(51685)); t79695; });
Value P14_38132 = get(self, NM(601), SITE(51686));
if (!truthy(P14_38132)) {
{
(void)(P14_38132 = ({ const Value t79698 = ({ const Value t79696 = self; ({ const Value t79697[] = {Value(d_38131)}; invoke(t79696, NM(1764), SITE(51687), t79697, uint32_t(1)); }); }); set(self, NM(601), t79698, SITE(51688)); t79698; }));
if (!truthy(P14_38132)) {
{
(void)({ const double t79699 = (num(ts_38130) - num(get(self, NM(93), SITE(51689)))); set(self, NM(2273), Value(t79699), SITE(51690)); t79699; });
return ({ const Value t79700 = ts_38130; set(self, NM(93), t79700, SITE(51691)); t79700; });
}
}
}
}
double n3_38133 = Jround((d_38131 / num(P14_38132)));
if (((n3_38133 < 1.0) || ({ double t79702 = std::fabs((d_38131 - ({ double t79701 = n3_38133; (t79701 * num(P14_38132)); }))); (t79702 > ((0.22 * num(P14_38132)) + 0.6)); }))) {
{
({ const Value t79703 = self; const Value t79705 = get(t79703, NM(863), SITE(51692)); const double t79706 = (num(t79705) + 1.0); set(t79703, NM(863), Value(t79706), SITE(51693)); t79706; });
if (less(get(self, NM(863), SITE(51694)), Value(6.0), 1)) {
{
(void)({ const double t79707 = 0.0; set(self, NM(601), Value(t79707), SITE(51695)); t79707; });
(void)({ const Value t79708 = Value(array()); set(self, NM(431), t79708, SITE(51696)); t79708; });
(void)({ const double t79709 = 0.0; set(self, NM(863), Value(t79709), SITE(51697)); t79709; });
}
}
(void)(n3_38133 = Jmax(1.0, n3_38133));
}
} else {
{
(void)({ const double t79710 = Jmax(0.0, (num(get(self, NM(863), SITE(51698))) - 0.5)); set(self, NM(863), Value(t79710), SITE(51699)); t79710; });
(void)({ const Value t79711 = self; const Value t79713 = get(t79711, NM(601), SITE(51700)); const Value t79714 = add(t79713, Value(({ double t79716 = (({ double t79715 = (d_38131 / n3_38133); (t79715 - num(P14_38132)); }) * 0.03); (t79716 / n3_38133); }))); set(t79711, NM(601), t79714, SITE(51701)); t79714; });
}
}
Value to_38134 = ({ Value t79718 = get(self, NM(93), SITE(51702)); add(t79718, Value(({ double t79717 = n3_38133; (t79717 * num(P14_38132)); }))); }); double e_38135 = (num(ts_38130) - num(to_38134));
if ((std::fabs(e_38135) > Jmax(6.0, (0.8 * num(P14_38132))))) {
(void)(to_38134 = ts_38130);
} else {
(void)(to_38134 = add(to_38134, Value((e_38135 * 0.06))));
}
(void)({ const double t79720 = Jmax(0.0, ({ Value t79719 = to_38134; (num(t79719) - num(get(self, NM(93), SITE(51703)))); })); set(self, NM(2273), Value(t79720), SITE(51704)); t79720; });
return ({ const Value t79721 = to_38134; set(self, NM(93), t79721, SITE(51705)); t79721; });
}
// span 343
Value w5499(const Call& c) { (void)c;     Value map_38136 = c[0]; Value from3_38137 = c[1]; Value to_38138 = c[2]; Value size2_38139 = c[3]; Value f3_38140 = c[4]; 
double n3_38141 = 0.0; Value a2_38142 = Value(0.0);
{ double k_38143 = std::floor((num(from3_38137) / num(size2_38139)));
for (; ({ double t79723 = k_38143; (t79723 < std::floor((num(to_38138) / num(size2_38139)))); }); (k_38143 = (k_38143 + 1.0))) {
{
(n3_38141 = (n3_38141 + 1.0));
Value q2_38144 = ({ const Value t79724 = map_38136; ({ const Value t79725[] = {Value(k_38143)}; invoke(t79724, NM(147), SITE(51706), t79725, uint32_t(1)); }); });
if (truthy(q2_38144)) {
(void)(a2_38142 = ({ Value t79727 = a2_38142; add(t79727, (truthy(f3_38140) ? ({ const Value t79726[] = {q2_38144}; call(f3_38140, undefined, t79726, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_38141) ? ({ Value t79728 = a2_38142; (num(t79728) / n3_38141); }) : 1.0));
}
// draw 1883
Value w5665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38997 = c[0]; Value trace3_38998 = c[1]; 
Value x_38999 = ({ const Value t81547 = get(self, NM(81), SITE(53291)); invoke(t81547, NM(1193), SITE(53292), nullptr, uint32_t(0)); });
if (!truthy(x_38999)) {
return undefined;
}
const Value t81548 = get(self, NM(81), SITE(53293)); needObject(t81548); Value w_39000 = get(t81548, NM(32), SITE(53294)); Value h4_39001 = get(t81548, NM(155), SITE(53295)); bool two6_39002 = equal(({ Value t81550; t81550 = ({ const Value t81551 = get(self, NM(898), SITE(53296)); if (t81551.none()) goto L81549; get(t81551, NM(9), SITE(53297)); }); L81549: t81550; }), TX(3328)); double a2_39003 = (two6_39002 ? 60.0 : 0.0); double b_39004 = (two6_39002 ? 180.0 : 240.0); double base9_39005 = (num(h4_39001) - 20.0); double H5_39006 = (base9_39005 - 18.0);
Value pk_39007 = Value(0.0); double at11_39008 = 0.0;
{ double i_39012 = a2_39003;
for (; (i_39012 < b_39004); (i_39012 = (i_39012 + 1.0))) {
if (({ Value t81553 = element(trace3_38998, i_39012); less(t81553, pk_39007, 1); })) {
{
(void)(pk_39007 = element(trace3_38998, i_39012));
(void)(at11_39008 = i_39012);
}
}
} }
(void)({ const Value t81554 = self; const Value t81556 = get(t81554, NM(38), SITE(53298)); const Value t81557 = add(t81556, Value((({ double t81558 = Jmax(20.0, (num(pk_39007) * 1.12)); (t81558 - num(get(self, NM(38), SITE(53299)))); }) * 0.08))); set(t81554, NM(38), t81557, SITE(53300)); t81557; });
(void)({ const Value t81559 = get(self, NM(81), SITE(53301)); ({ const Value t81560[] = {Value(function(w5666, "", 1, {Value(base9_39005), w_39000, Value(two6_39002), h4_39001}, 2))}; invoke(t81559, NM(2408), SITE(53302), t81560, uint32_t(1)); }); });
Value Y_39010 = Value(function(w5668, "Y", 1, {Value(base9_39005), Value(H5_39006), self}, 2));
(void)({ const Value t81561 = x_38999; invoke(t81561, NM(132), SITE(53303), nullptr, uint32_t(0)); });
(void)({ const Value t81562 = x_38999; ({ const Value t81563[] = {Value(0.0), Value(base9_39005)}; invoke(t81562, NM(139), SITE(53304), t81563, uint32_t(2)); }); });
{ double i_39019 = a2_39003;
for (; (i_39019 < b_39004); (i_39019 = (i_39019 + 1.0))) {
(void)({ const Value t81565 = x_38999; ({ const Value t81566[] = {Value(f5667(i_39019, a2_39003, b_39004, w_39000)), ({ const Value t81567[] = {element(trace3_38998, i_39019)}; call(Y_39010, undefined, t81567, uint32_t(1)); })}; invoke(t81565, NM(138), SITE(53305), t81566, uint32_t(2)); }); });
} }
(void)({ const Value t81568 = x_38999; ({ const Value t81569[] = {w_39000, Value(base9_39005)}; invoke(t81568, NM(138), SITE(53306), t81569, uint32_t(2)); }); });
(void)({ const Value t81570 = TX(4729); set(x_38999, NM(49), t81570, SITE(53307)); t81570; });
(void)({ const Value t81571 = x_38999; invoke(t81571, NM(134), SITE(53308), nullptr, uint32_t(0)); });
(void)({ const Value t81572 = x_38999; invoke(t81572, NM(132), SITE(53309), nullptr, uint32_t(0)); });
{ double i_39020 = a2_39003;
for (; (i_39020 < b_39004); (i_39020 = (i_39020 + 1.0))) {
if ((i_39020 == a2_39003)) { (void)({ const Value t81574 = x_38999; ({ const Value t81575[] = {Value(f5667(i_39020, a2_39003, b_39004, w_39000)), ({ const Value t81576[] = {element(trace3_38998, i_39020)}; call(Y_39010, undefined, t81576, uint32_t(1)); })}; invoke(t81574, NM(139), SITE(53310), t81575, uint32_t(2)); }); });
 } else { (void)({ const Value t81577 = x_38999; ({ const Value t81578[] = {Value(f5667(i_39020, a2_39003, b_39004, w_39000)), ({ const Value t81579[] = {element(trace3_38998, i_39020)}; call(Y_39010, undefined, t81579, uint32_t(1)); })}; invoke(t81577, NM(138), SITE(53311), t81578, uint32_t(2)); }); });
 }
} }
(void)({ const Value t81580 = get(G.C_113, NM(1469), SITE(53312)); set(x_38999, NM(131), t81580, SITE(53313)); t81580; });
(void)({ const double t81581 = 1.6; set(x_38999, NM(135), Value(t81581), SITE(53314)); t81581; });
(void)({ const Value t81582 = x_38999; invoke(t81582, NM(136), SITE(53315), nullptr, uint32_t(0)); });
(void)({ const Value t81583[] = {x_38999, TX(4730), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_132, undefined, t81583, uint32_t(5)); });
Value n3_39011 = ({ Value t81603 = ({ const Value t81584[] = {({ const Value t81585 = get(self, NM(726), SITE(53316)); ({ const Value t81586[] = {TX(4731), ({ const Value t81587 = G.U_107; ({ const Value t81588[] = {TX(4661), pk_39007}; invoke(t81587, NM(266), SITE(53317), t81588, uint32_t(2)); }); }), ({ const Value t81589 = G.U_107; ({ const Value t81590[] = {TX(4661), get(self, NM(38), SITE(53318))}; invoke(t81589, NM(266), SITE(53319), t81590, uint32_t(2)); }); }), ({ const Value t81591 = G.U_107; ({ const Value t81592[] = {TX(4661)}; invoke(t81591, NM(2379), SITE(53320), t81592, uint32_t(1)); }); })}; invoke(t81585, NM(6), SITE(53321), t81586, uint32_t(4)); }); }), ({ const Value t81593 = G.U_107; ({ const Value t81594[] = {TX(4661)}; invoke(t81593, NM(2379), SITE(53322), t81594, uint32_t(1)); }); })}; call(G.fix_115, undefined, t81584, uint32_t(2)); }); double t81604 = ({ double t81601 = (num(w_39000) - 7.0); (t81601 - num(({ ({ const Value t81596 = ({ const Value t81595[] = {Value(11.0)}; call(G.F_114, undefined, t81595, uint32_t(1)); }); set(x_38999, NM(48), t81596, SITE(53323)); t81596; }); (get(({ const Value t81597 = x_38999; ({ const Value t81598[] = {({ const Value t81599 = G.U_107; ({ const Value t81600[] = {TX(4661)}; invoke(t81599, NM(18), SITE(53324), t81600, uint32_t(1)); }); })}; invoke(t81597, NM(50), SITE(53325), t81598, uint32_t(1)); }); }), NM(51), SITE(53326))); }))); }); Value t81605 = ({ const Value t81602[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t81602, uint32_t(2)); }); f19(x_38999, t81603, Value(t81604), Value(15.0), t81605, get(G.C_113, NM(60), SITE(53327)), undefined); });
(void)({ const Value t81606[] = {x_38999, ({ const Value t81607 = G.U_107; ({ const Value t81608[] = {TX(4661)}; invoke(t81607, NM(18), SITE(53328), t81608, uint32_t(1)); }); }), Value((num(w_39000) - 2.0)), Value(14.0), Value(11.0), get(G.C_113, NM(210), SITE(53329)), TX(32)}; call(G.label_132, undefined, t81606, uint32_t(7)); });
(void)({ const Value t81609 = get(G.C_113, NM(60), SITE(53330)); set(x_38999, NM(49), t81609, SITE(53331)); t81609; });
(void)({ const Value t81610 = x_38999; invoke(t81610, NM(132), SITE(53332), nullptr, uint32_t(0)); });
(void)({ const Value t81611 = x_38999; ({ const Value t81612[] = {Value(f5667(at11_39008, a2_39003, b_39004, w_39000)), ({ const Value t81613[] = {pk_39007}; call(Y_39010, undefined, t81613, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU2_116)}; invoke(t81611, NM(146), SITE(53333), t81612, uint32_t(5)); }); });
(void)({ const Value t81614 = x_38999; invoke(t81614, NM(134), SITE(53334), nullptr, uint32_t(0)); });
return undefined;
}
// back 2504
Value w5734(const Call& c) { (void)c;   const Value TAU83_39120 = c.fn->held_()[0];  Value p_39375 = c[0]; Value S37_39376 = c[1]; Value D9_39377 = c[2]; 
Value x_39378 = get(p_39375, NM(0), SITE(53887)); Value W6_39379 = TX(2516);
(void)({ const Value t82464 = p_39375; ({ const Value t82465[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t82466 = p_39375; ({ const Value t82467[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(4970), TX(4971), TX(4972)}; invoke(t82466, NM(1031), SITE(53888), t82467, uint32_t(7)); }); }), TX(4973), Value(1.4)}; invoke(t82464, NM(242), SITE(53889), t82465, uint32_t(5)); }); });
(void)({ const Value t82468 = p_39375; ({ const Value t82469[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4974), TX(4975), Value(1.0)}; invoke(t82468, NM(242), SITE(53890), t82469, uint32_t(5)); }); });
for (Walk t82470(listed({Value((-1.0)), Value(1.0)})); t82470.next();) { Value m3_39380 = t82470.now();
{
(void)({ const Value t82471 = p_39375; ({ const Value t82472[] = {Value(((num(m3_39380) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(4976), TX(4977), Value(1.0)}; invoke(t82471, NM(204), SITE(53891), t82472, uint32_t(8)); }); });
{ double i_39381 = 0.0;
for (; (i_39381 < 3.0); (i_39381 = (i_39381 + 1.0))) {
{
double Y_39382 = ((-30.0) + (i_39381 * 37.0));
(void)({ const Value t82474 = p_39375; ({ const Value t82475[] = {Value(((num(m3_39380) * 141.0) - 6.0)), Value((Y_39382 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t82476 = p_39375; ({ const Value t82477[] = {Value(((num(m3_39380) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_39380) * 141.0) + 6.0)), Value(0.0), TX(4978), TX(4979), TX(3941)}; invoke(t82476, NM(1031), SITE(53892), t82477, uint32_t(7)); }); }), TX(4980), Value(0.8)}; invoke(t82474, NM(204), SITE(53893), t82475, uint32_t(8)); }); });
(void)({ const Value t82478 = p_39375; ({ const Value t82479[] = {Value((num(m3_39380) * 141.0)), Value(Y_39382), Value(5.4), TX(231)}; invoke(t82478, NM(207), SITE(53894), t82479, uint32_t(4)); }); });
(void)({ const Value t82480 = p_39375; ({ const Value t82481[] = {Value((num(m3_39380) * 141.0)), Value(Y_39382), Value(4.6), Value(1.0), TX(4981)}; invoke(t82480, NM(306), SITE(53895), t82481, uint32_t(5)); }); });
(void)({ const Value t82482 = p_39375; ({ const Value t82483[] = {TX(4979), Value(1.1), Value((num(m3_39380) * 141.0)), Value(Y_39382), Value(((num(m3_39380) * 141.0) + 2.0)), Value((Y_39382 - 3.6))}; invoke(t82482, NM(195), SITE(53896), t82483, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t82484 = p_39375; ({ const Value t82485[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(231)}; invoke(t82484, NM(207), SITE(53897), t82485, uint32_t(4)); }); });
{ double i_39383 = 0.0;
for (; (i_39383 < 150.0); (i_39383 = (i_39383 + 1.0))) {
{
double a2_39384 = ((i_39383 * num(TAU83_39120)) / 150.0); double c2_39385 = std::cos(a2_39384); double s2_39386 = std::sin(a2_39384);
(void)({ const Value t82487 = p_39375; ({ const Value t82488[] = {(truthy(Jmod(i_39383, 2.0)) ? TX(4982) : TX(4945)), Value(1.6), Value((c2_39385 * 92.0)), Value(((-2.0) + (s2_39386 * 92.0))), Value((c2_39385 * 96.4)), Value(((-2.0) + (s2_39386 * 96.4)))}; invoke(t82487, NM(195), SITE(53898), t82488, uint32_t(6)); }); });
}
} }
(void)({ const Value t82489 = p_39375; ({ const Value t82490[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(4983)}; invoke(t82489, NM(306), SITE(53899), t82490, uint32_t(5)); }); });
(void)({ const Value t82491 = p_39375; ({ const Value t82492[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_39378, NM(236), SITE(53901))) ? ({ const Value t82493 = p_39375; ({ const Value t82494[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(4787), TX(4984)}; invoke(t82493, NM(1031), SITE(53900), t82494, uint32_t(6)); }); }) : TX(4985))}; invoke(t82491, NM(207), SITE(53902), t82492, uint32_t(4)); }); });
(void)({ const Value t82495 = p_39375; ({ const Value t82496[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(358), TX(4986)}; invoke(t82495, NM(650), SITE(53903), t82496, uint32_t(5)); }); });
(void)({ const Value t82497 = p_39375; ({ const Value t82498[] = {S37_39376, get(S37_39376, NM(1067), SITE(53904)), get(S37_39376, NM(252), SITE(53905)), Value(78.0), Value(3.4), TX(4987)}; invoke(t82497, NM(869), SITE(53906), t82498, uint32_t(6)); }); });
(void)({ const Value t82499 = p_39375; ({ const Value t82500[] = {S37_39376, Value(79.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W6_39379, TX(4988), W6_39379}), TX(4989)})}; invoke(t82499, NM(2431), SITE(53907), t82500, uint32_t(3)); }); });
(void)({ const Value t82501 = p_39375; ({ const Value t82502[] = {S37_39376, Value(60.0), Value(10.6), W6_39379, made(SHAPE(1036), {made(SHAPE(995), {Value(0.8), Value(0.17), Value(0.35)}), TX(4909), Value(1000.0)})}; invoke(t82501, NM(2432), SITE(53908), t82502, uint32_t(5)); }); });
(void)({ const Value t82503 = p_39375; ({ const Value t82504[] = {TX(4792), Value(0.0), Value(21.0), Value(8.0), TX(4990), made(SHAPE(1037), {Value(700.0)})}; invoke(t82503, NM(565), SITE(53909), t82504, uint32_t(6)); }); });
(void)({ const Value t82505 = p_39375; ({ const Value t82506[] = {add(TX(4794), get(S37_39376, NM(2433), SITE(53910))), Value(0.0), Value(30.0), Value(6.6), TX(4988), made(SHAPE(96), {Value(5.4)})}; invoke(t82505, NM(565), SITE(53911), t82506, uint32_t(6)); }); });
return undefined;
}
// live 2925
Value w5763(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39597 = c[0]; Value S37_39598 = c[1]; Value D9_39599 = c[2]; Value v_39600 = c[3]; 
Value t_39601 = get(v_39600, NM(93), SITE(54236)); Value N8_39602 = TX(5102); Value hub2_39603 = TX(2477);
(void)({ const Value t83062 = listed({({ const Value t83060[] = {t_39601, D9_39599}; call(fuel2_39116, undefined, t83060, uint32_t(2)); }), ({ const Value t83061[] = {t_39601}; call(water5_39115, undefined, t83061, uint32_t(1)); })}); ({ const Value t83063[] = {Value(function(w5764, "", 2, {p_39597, clk2_39110, clamp50_39112, N8_39602, hub2_39603, self}, 2))}; invoke(t83062, NM(12), SITE(54237), t83063, uint32_t(1)); }); });
(void)({ const Value t83069 = listed({listed({TX(5092), ({ const Value t83064 = get(v_39600, NM(171), SITE(54238)); !truthy(t83064) ? t83064 : Value(!truthy(get(t_39601, NM(2178), SITE(54239)))); })}), listed({TX(5092), ({ const Value t83067 = ({ const Value t83065 = get(v_39600, NM(171), SITE(54240)); !truthy(t83065) ? t83065 : get(t_39601, NM(2178), SITE(54241)); }); !truthy(t83067) ? t83067 : Value(less(({ const Value t83066 = get(t_39601, NM(2419), SITE(54242)); truthy(t83066) ? t83066 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83068 = get(v_39600, NM(171), SITE(54243)); !truthy(t83068) ? t83068 : Value(!!truthy(get(t_39601, NM(2445), SITE(54244)))); })}), listed({TX(5092), Value(!!truthy(get(t_39601, NM(522), SITE(54245))))})}); ({ const Value t83070[] = {Value(function(w5765, "", 2, {p_39597}, 2))}; invoke(t83069, NM(12), SITE(54246), t83070, uint32_t(1)); }); });
(void)f5693(p_39597, get(v_39600, NM(867), SITE(54247)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t83071 = p_39597; ({ const Value t83072[] = {get(v_39600, NM(57), SITE(54248)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t83073 = v_39600; ({ const Value t83074[] = {TX(5095), TX(5103)}; invoke(t83073, NM(196), SITE(54249), t83074, uint32_t(2)); }); }), ({ Obj* t83075 = object(2); copyInto(t83075, SANS3_39123); t83075->put(NM(2400), Value(14.0)); Value{t83075}; })}; invoke(t83071, NM(2430), SITE(54250), t83072, uint32_t(6)); }); });
for (Walk t83076(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t83078[] = {Value(((-128.0) + (256.0 * num(f5698(v_39600, f5694(D9_39599), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83078, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t83079 = p_39597; ({ const Value t83080[] = {S37_39598, get(v_39600, NM(28), SITE(54251))}; invoke(t83079, NM(1353), SITE(54252), t83080, uint32_t(2)); }); })})})); t83076.next();) { const Value t83077 = listOf(t83076.now()); Value X_39611 = element(t83077, 0.0); Value y_39612 = element(t83077, 1.0); Value L2_39613 = element(t83077, 2.0); Value w_39614 = element(t83077, 3.0);
{
(void)({ const Value t83081 = p_39597; ({ const Value t83082[] = {X_39611, y_39612, w_39614, TX(4826), L2_39613, Value(3.0), N8_39602, Value(0.0)}; invoke(t83081, NM(522), SITE(54253), t83082, uint32_t(8)); }); });
(void)({ const Value t83083 = p_39597; ({ const Value t83084[] = {X_39611, y_39612, Value(9.0), hub2_39603}; invoke(t83083, NM(207), SITE(54254), t83084, uint32_t(4)); }); });
(void)({ const Value t83085 = p_39597; ({ const Value t83086[] = {X_39611, y_39612, Value(9.0), Value(0.9), TX(5104)}; invoke(t83085, NM(306), SITE(54255), t83086, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3140
Value w5782(const Call& c) { (void)c;   const Value SANS3_39123 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2];  Value p_39733 = c[0]; Value S37_39734 = c[1]; Value D9_39735 = c[2]; Value v_39736 = c[3]; 
Value t_39737 = get(v_39736, NM(93), SITE(54426)); Value I2_39738 = TX(5159);
(void)({ const Value t83386 = p_39733; ({ const Value t83387[] = {Value(toStr(get(v_39736, NM(867), SITE(54427)))), Value((-53.0)), Value(59.5), Value(13.0), I2_39738, ({ Obj* t83388 = object(2); copyInto(t83388, SANS3_39123); t83388->put(NM(2400), Value(24.0)); Value{t83388}; })}; invoke(t83386, NM(2430), SITE(54428), t83387, uint32_t(6)); }); });
(void)({ const Value t83389 = p_39733; ({ const Value t83390[] = {get(v_39736, NM(57), SITE(54429)), Value((-73.0)), Value(59.5), Value(13.0), ({ const Value t83391 = v_39736; ({ const Value t83392[] = {I2_39738, TX(5160)}; invoke(t83391, NM(196), SITE(54430), t83392, uint32_t(2)); }); }), ({ Obj* t83393 = object(2); copyInto(t83393, SANS3_39123); t83393->put(NM(2400), Value(9.0)); Value{t83393}; })}; invoke(t83389, NM(2430), SITE(54431), t83390, uint32_t(6)); }); });
(void)({ const Value t83394 = p_39733; ({ const Value t83395[] = {Value(106.0), Value((-49.0)), ({ const Value t83396[] = {Value(((-120.0) + (240.0 * num(({ const Value t83397[] = {Value((num((truthy(get(v_39736, NM(171), SITE(54433))) ? ({ const Value t83398 = get(t_39737, NM(2419), SITE(54432)); truthy(t83398) ? t83398 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83397, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83396, uint32_t(1)); }), TX(4797), Value(33.0), Value(2.6), TX(5144), Value(8.0)}; invoke(t83394, NM(522), SITE(54434), t83395, uint32_t(8)); }); });
(void)({ const Value t83399 = p_39733; ({ const Value t83400[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5161)}; invoke(t83399, NM(207), SITE(54435), t83400, uint32_t(4)); }); });
(void)({ const Value t83401 = p_39733; ({ const Value t83402[] = {Value(106.0), Value(47.0), ({ const Value t83403[] = {Value(((-120.0) + (240.0 * num(({ const Value t83404[] = {Value(((num(({ const Value t83405 = get(t_39737, NM(2437), SITE(54436)); !t83405.none() ? t83405 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83404, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83403, uint32_t(1)); }), TX(4797), Value(33.0), Value(2.6), TX(5144), Value(8.0)}; invoke(t83401, NM(522), SITE(54437), t83402, uint32_t(8)); }); });
(void)({ const Value t83406 = p_39733; ({ const Value t83407[] = {Value(106.0), Value(47.0), Value(5.0), TX(5161)}; invoke(t83406, NM(207), SITE(54438), t83407, uint32_t(4)); }); });
(void)({ const Value t83408 = p_39733; ({ const Value t83409[] = {Value((-48.0)), Value(0.0), ({ const Value t83410 = p_39733; ({ const Value t83411[] = {S37_39734, get(v_39736, NM(28), SITE(54439))}; invoke(t83410, NM(1353), SITE(54440), t83411, uint32_t(2)); }); }), TX(4797), Value(78.0), Value(4.0), TX(5144), Value(16.0)}; invoke(t83408, NM(522), SITE(54441), t83409, uint32_t(8)); }); });
(void)({ const Value t83412 = p_39733; ({ const Value t83413[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t83414 = p_39733; ({ const Value t83415[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5162), TX(2477)}; invoke(t83414, NM(1031), SITE(54442), t83415, uint32_t(6)); }); })}; invoke(t83412, NM(207), SITE(54443), t83413, uint32_t(4)); }); });
return undefined;
}
// back 3499
Value w5812(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39958 = c[0]; Value S37_39959 = c[1]; Value D9_39960 = c[2]; 
Value W6_39961 = TX(5032); Value st4_39962 = made(SHAPE(995), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t83959 = p_39958; ({ const Value t83960[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t83961 = p_39958; ({ const Value t83962[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5265), TX(5266), TX(5267)}; invoke(t83961, NM(1031), SITE(54756), t83962, uint32_t(7)); }); }), TX(5268), Value(1.4)}; invoke(t83959, NM(242), SITE(54757), t83960, uint32_t(5)); }); });
{ double i_39963 = 0.0;
for (; (i_39963 < 60.0); (i_39963 = (i_39963 + 1.0))) {
(void)({ const Value t83964 = p_39958; ({ const Value t83965[] = {TX(5269), Value(0.7), Value(((-180.0) + Jmod((i_39963 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_39963 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_39963 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_39963 * 37.0), 14.0)))}; invoke(t83964, NM(195), SITE(54758), t83965, uint32_t(6)); }); });
} }
(void)({ const Value t83966 = p_39958; ({ const Value t83967[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(4804), TX(5270), Value(1.0)}; invoke(t83966, NM(242), SITE(54759), t83967, uint32_t(5)); }); });
for (Walk t83968(({ Arr* t83970 = array(3); t83970->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t83970->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t83970, ({ const Value t83971 = get(self, NM(1121), SITE(54760)); ({ const Value t83972[] = {Value(function(w5813, "", 1, {}, 2))}; invoke(t83971, NM(41), SITE(54761), t83972, uint32_t(1)); }); })); Value{t83970}; })); t83968.next();) { const Value t83969 = listOf(t83968.now()); Value x_39965 = element(t83969, 0.0); Value y_39966 = element(t83969, 1.0); Value r_39967 = element(t83969, 2.0);
{
(void)({ const Value t83973 = p_39958; ({ const Value t83974[] = {x_39965, y_39966, r_39967, Value(1.4), TX(5271)}; invoke(t83973, NM(306), SITE(54762), t83974, uint32_t(5)); }); });
(void)({ const Value t83975 = p_39958; ({ const Value t83976[] = {x_39965, y_39966, Value((num(r_39967) - 1.0)), TX(4945)}; invoke(t83975, NM(207), SITE(54763), t83976, uint32_t(4)); }); });
}
}
(void)({ const Value t83977 = p_39958; ({ const Value t83978[] = {S37_39959, get(S37_39959, NM(1067), SITE(54764)), get(S37_39959, NM(252), SITE(54765)), Value(52.4), Value(4.0), TX(5210)}; invoke(t83977, NM(869), SITE(54766), t83978, uint32_t(6)); }); });
(void)({ const Value t83979 = p_39958; ({ const Value t83980[] = {S37_39959, Value(55.0), made(SHAPE(1047), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_39961, W6_39961, TX(5272)}), Value(5.0), TX(5053)})}; invoke(t83979, NM(2431), SITE(54767), t83980, uint32_t(3)); }); });
(void)({ const Value t83981 = p_39958; ({ const Value t83982[] = {S37_39959, Value(40.0), Value(10.6), W6_39961, made(SHAPE(1021), {st4_39962, TX(5053)})}; invoke(t83981, NM(2432), SITE(54768), t83982, uint32_t(5)); }); });
(void)({ const Value t83983 = p_39958; ({ const Value t83984[] = {add(add(TX(4794), get(S37_39959, NM(2433), SITE(54769))), TX(5212)), Value(58.0), Value(22.0), Value(6.0), TX(5209), made(SHAPE(1024), {Value(44.0)})}; invoke(t83983, NM(565), SITE(54770), t83984, uint32_t(6)); }); });
(void)({ const Value t83985[] = {p_39958, Value((-58.0)), Value(4.0), Value(55.0), Value(f5694(D9_39960)), made(SHAPE(1046), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_39962, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_39138, undefined, t83985, uint32_t(6)); });
(void)({ const Value t83986 = p_39958; ({ const Value t83987[] = {get(U2_39121, NM(86), SITE(54771)), Value((-58.0)), Value(22.0), Value(6.4), TX(5209)}; invoke(t83986, NM(565), SITE(54772), t83987, uint32_t(5)); }); });
for (Walk t83988(({ const Value t83991 = get(self, NM(1121), SITE(54773)); invoke(t83991, NM(3), SITE(54774), nullptr, uint32_t(0)); })); t83988.next();) { const Value t83989 = listOf(t83988.now()); Value i_39968 = element(t83989, 0.0); const Value t83990 = listOf(element(t83989, 1.0)); Value X_39969 = element(t83990, 0.0); Value y_39970 = element(t83990, 1.0); Value n3_39971 = element(t83990, 2.0); Value a2_39972 = element(t83990, 3.0); Value b_39973 = element(t83990, 4.0); Value r_39974 = element(t83990, 5.0);
{
double f3_39975 = (num(r_39974) / 26.0);
{ double k_39976 = 0.0;
for (; (k_39976 <= 8.0); (k_39976 = (k_39976 + 1.0))) {
{
Value w_39977 = ({ const Value t83993[] = {Value(((-120.0) + (30.0 * k_39976)))}; call(clk2_39110, undefined, t83993, uint32_t(1)); }); double c2_39978 = std::cos(num(w_39977)); double s2_39979 = std::sin(num(w_39977)); bool q2_39980 = (Jmod(k_39976, 4.0) == 0.0);
(void)({ const Value t83994 = p_39958; ({ const Value t83995[] = {((less(i_39968, Value(2.0), 0) ? (k_39976 == 8.0) : (equal(i_39968, Value(4.0)) && (k_39976 == 0.0))) ? TX(5213) : W6_39961), Value((q2_39980 ? 1.9 : 1.0)), add(X_39969, Value((c2_39978 * num(r_39974)))), add(y_39970, Value((s2_39979 * num(r_39974)))), add(X_39969, Value(((c2_39978 * (q2_39980 ? 20.0 : 22.6)) * f3_39975))), add(y_39970, Value(((s2_39979 * (q2_39980 ? 20.0 : 22.6)) * f3_39975)))}; invoke(t83994, NM(195), SITE(54775), t83995, uint32_t(6)); }); });
}
} }
if (truthy(n3_39971)) {
{
(void)({ const Value t83996 = p_39958; ({ const Value t83997[] = {a2_39972, Value((num(X_39969) - (14.0 * f3_39975))), add(y_39970, Value((14.0 * f3_39975))), Value(6.0), W6_39961, ({ Obj* t83998 = object(2); copyInto(t83998, st4_39962); t83998->put(NM(2400), Value((16.0 * f3_39975))); Value{t83998}; })}; invoke(t83996, NM(2430), SITE(54776), t83997, uint32_t(6)); }); });
(void)({ const Value t83999 = p_39958; ({ const Value t84000[] = {b_39973, add(X_39969, Value((14.0 * f3_39975))), add(y_39970, Value((14.0 * f3_39975))), Value(6.0), W6_39961, ({ Obj* t84001 = object(2); copyInto(t84001, st4_39962); t84001->put(NM(2400), Value((16.0 * f3_39975))); Value{t84001}; })}; invoke(t83999, NM(2430), SITE(54777), t84000, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t84002 = p_39958; ({ const Value t84003[] = {a2_39972, Value((num(X_39969) - 10.0)), add(y_39970, Value(8.0)), Value(6.4), W6_39961, made(SHAPE(96), {Value(5.0)})}; invoke(t84002, NM(565), SITE(54778), t84003, uint32_t(6)); }); });
(void)({ const Value t84004 = p_39958; ({ const Value t84005[] = {b_39973, add(X_39969, Value(10.0)), add(y_39970, Value(8.0)), Value(6.4), W6_39961, made(SHAPE(96), {Value(5.0)})}; invoke(t84004, NM(565), SITE(54779), t84005, uint32_t(6)); }); });
}
}
(void)({ const Value t84006 = p_39958; ({ const Value t84007[] = {({ const Value t84008 = n3_39971; truthy(t84008) ? t84008 : TX(4751); }), X_39969, add(y_39970, Value((21.5 * f3_39975))), Value(5.0), TX(5209), made(SHAPE(1038), {Value(22.0), Value(4.0)})}; invoke(t84006, NM(565), SITE(54780), t84007, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3785
Value w5839(const Call& c) { (void)c;   const Value p_40145 = c.fn->held_()[0];  const Value t84424 = listOf(c[0]); Value c2_40157 = element(t84424, 0.0); Value on13_40158 = element(t84424, 1.0); Value i_40159 = c[1]; 
return ({ const Value t84425 = p_40145; ({ const Value t84426[] = {Value(((-22.0) + (num(i_40159) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_40158) ? c2_40157 : TX(5060))}; invoke(t84425, NM(204), SITE(55013), t84426, uint32_t(6)); }); });
}
// alias 4130
Value w5873(const Call& c) { Globals& G = *now_; (void)c;     Value t_40386 = c[0]; 
for (Keys t84932(G.ROWS_157); t84932.next();) { Value i_40387 = t84932.now();
if (({ Value t84933 = element(t_40386, element(element(G.ROWS_157, i_40387), 0.0)); !equal(t84933, ({ 0.0; undefined; })); })) {
(void)({ const Value t84934 = global(NM(2), SITE(55309)); ({ const Value t84935[] = {t_40386, i_40387, made(SHAPE(1058), {element(t_40386, element(element(G.ROWS_157, i_40387), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t84934, NM(1456), SITE(55310), t84935, uint32_t(3)); }); });
}
}
return t_40386;
}
// constructor 4674
Value w5881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_40400 = c[0]; Value k_40401 = c[1]; 
(void)({ const Value t84949 = x_40400; set(self, NM(0), t84949, SITE(55320)); t84949; });
(void)({ const Value t84950 = k_40401; set(self, NM(107), t84950, SITE(55321)); t84950; });
return self;
}
// back 5219
Value w5938(const Call& c) { Globals& G = *now_; (void)c;     Value p_40804 = c[0]; Value S37_40805 = c[1]; 
Value x_40806 = get(p_40804, NM(0), SITE(55799));
(void)({ const Value t85655 = p_40804; ({ const Value t85656[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t85657 = p_40804; ({ const Value t85658[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(4787), TX(5424), TX(4844), TX(4864)}; invoke(t85657, NM(1031), SITE(55800), t85658, uint32_t(8)); }); })}; invoke(t85655, NM(204), SITE(55801), t85656, uint32_t(6)); }); });
(void)({ const Value t85659 = p_40804; ({ const Value t85660[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t85661 = p_40804; ({ const Value t85662[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1520), TX(5425), TX(4946)}; invoke(t85661, NM(1031), SITE(55802), t85662, uint32_t(7)); }); }), TX(4844)}; invoke(t85659, NM(204), SITE(55803), t85660, uint32_t(7)); }); });
(void)({ const Value t85663 = p_40804; ({ const Value t85664[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t85663, NM(2446), SITE(55804), t85664, uint32_t(4)); }); });
(void)({ const Value t85665 = p_40804; ({ const Value t85666[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t85665, NM(2446), SITE(55805), t85666, uint32_t(4)); }); });
(void)({ const Value t85667 = p_40804; ({ const Value t85668[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t85669 = p_40804; ({ const Value t85670[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t85669, NM(1016), SITE(55806), t85670, uint32_t(3)); }); })}; invoke(t85667, NM(207), SITE(55807), t85668, uint32_t(4)); }); });
(void)({ const Value t85671 = p_40804; ({ const Value t85672[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(2458)}; invoke(t85671, NM(306), SITE(55808), t85672, uint32_t(5)); }); });
(void)({ const Value t85673 = p_40804; ({ const Value t85674[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5049)}; invoke(t85673, NM(207), SITE(55809), t85674, uint32_t(4)); }); });
(void)({ const Value t85675 = p_40804; ({ const Value t85676[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5426)}; invoke(t85675, NM(207), SITE(55810), t85676, uint32_t(4)); }); });
(void)({ const Value t85677 = p_40804; ({ const Value t85678[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5427), ({ const Value t85679 = p_40804; ({ const Value t85680[] = {S37_40805, Value(0.0)}; invoke(t85679, NM(1353), SITE(55811), t85680, uint32_t(2)); }); }), ({ const Value t85681 = p_40804; ({ const Value t85682[] = {S37_40805, get(S37_40805, NM(252), SITE(55812))}; invoke(t85681, NM(1353), SITE(55813), t85682, uint32_t(2)); }); })}; invoke(t85677, NM(306), SITE(55814), t85678, uint32_t(7)); }); });
(void)({ const Value t85683 = p_40804; ({ const Value t85684[] = {S37_40805, Value(62.0), made(SHAPE(1060), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1341), TX(1341), TX(5428)}), TX(4951)})}; invoke(t85683, NM(2431), SITE(55815), t85684, uint32_t(3)); }); });
(void)({ const Value t85685 = p_40804; ({ const Value t85686[] = {S37_40805, get(S37_40805, NM(1067), SITE(55816)), get(S37_40805, NM(252), SITE(55817)), Value(65.0), Value(5.0), TX(4951)}; invoke(t85685, NM(869), SITE(55818), t85686, uint32_t(6)); }); });
(void)({ const Value t85687 = p_40804; ({ const Value t85688[] = {S37_40805, Value(41.0), Value(16.5), TX(252), made(SHAPE(1021), {({ Obj* t85689 = object(3); copyInto(t85689, G.BOLD_193); t85689->put(NM(32), Value(0.56)); t85689->put(NM(93), Value(0.19)); Value{t85689}; }), TX(5429)})}; invoke(t85687, NM(2432), SITE(55819), t85688, uint32_t(5)); }); });
(void)({ const Value t85690 = p_40804; ({ const Value t85691[] = {add(TX(5041), get(S37_40805, NM(2433), SITE(55820))), Value(0.0), Value(29.0), Value(8.0), TX(5396), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85690, NM(565), SITE(55821), t85691, uint32_t(6)); }); });
(void)({ const Value t85692 = p_40804; ({ const Value t85693[] = {listed({Value(48.0), Value((-72.0)), Value(60.0), Value((-84.0)), Value(78.0), Value((-76.0)), Value(72.0), Value((-62.0))}), Value(3.0), ({ const Value t85694 = p_40804; ({ const Value t85695[] = {Value(64.0), Value((-72.0)), Value(12.0)}; invoke(t85694, NM(2443), SITE(55822), t85695, uint32_t(3)); }); }), TX(4844)}; invoke(t85692, NM(242), SITE(55823), t85693, uint32_t(4)); }); });
(void)({ const Value t85696 = p_40804; ({ const Value t85697[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(4787), TX(1515)}; invoke(t85696, NM(204), SITE(55824), t85697, uint32_t(7)); }); });
(void)({ const Value t85698 = p_40804; ({ const Value t85699[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(4787), TX(1515)}; invoke(t85698, NM(204), SITE(55825), t85699, uint32_t(7)); }); });
return undefined;
}
// function 6316
Value w6017(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41244 = c.fn->held_()[0]; const Value S37_41245 = c.fn->held_()[1];  Value i_41248 = c[0]; Value f3_41249 = c[1]; 
return ({ const Value t87323 = self; ({ const Value t87324[] = {p_41244, f3_41249, (({ double t87325 = (num(f3_41249) * num(get(S37_41245, NM(252), SITE(56829)))); less(Value(t87325), get(S37_41245, NM(1067), SITE(56830)), 3); }) ? TX(5764) : TX(5765))}; invoke(t87323, NM(1564), SITE(56831), t87324, uint32_t(3)); }); });
}
// function 6317
Value w6018(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41244 = c.fn->held_()[0];  Value i_41250 = c[0]; Value f3_41251 = c[1]; 
return ({ const Value t87326 = self; ({ const Value t87327[] = {p_41244, f3_41251, TX(5766)}; invoke(t87326, NM(423), SITE(56832), t87327, uint32_t(3)); }); });
}
// function 6592
Value w6054(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_41387 = c.fn->held_()[0]; const Value p_41382 = c.fn->held_()[1];  Value i_41395 = c[0]; Value f3_41396 = c[1]; 
if (less(f3_41396, b_41387, 2)) {
(void)({ const Value t87728 = self; ({ const Value t87729[] = {p_41382, Value(1.0), f3_41396, TX(5827), Value(14.0)}; invoke(t87728, NM(1564), SITE(57098), t87729, uint32_t(5)); }); });
}
return undefined;
}
// function 7313
Value w6123(const Call& c) { (void)c;     Value i_41744 = c[0]; 
return Value(equal(get(i_41744, NM(9), SITE(57894)), TX(97)));
}
// function 9039
Value w6207(const Call& c) { (void)c;     Value p_42046 = c[0]; Value q2_42047 = c[1]; 
return Value(({ Value t89156 = get(p_42046, NM(78), SITE(58227)); (num(t89156) - num(get(q2_42047, NM(78), SITE(58228)))); }));
}
// wake 9666
Value w6247(const Call& c) { Globals& G = *now_; (void)c;     Value K_42324 = c[0]; Value x_42325 = c[1]; Value y_42326 = c[2]; Value m3_42327 = c[3]; Value dir_42328 = c[4]; Value n3_42329 = c[5]; 
const Value t89926 = K_42324; needObject(t89926); Value c2_42330 = get(t89926, NM(99), SITE(58766));
(void)({ const Value t89927 = c2_42330; invoke(t89927, NM(132), SITE(58767), nullptr, uint32_t(0)); });
{ double e_42331 = 0.0;
for (; (e_42331 < 3.0); (e_42331 = (e_42331 + 1.0))) {
{
(void)({ const Value t89929 = c2_42330; ({ const Value t89930[] = {x_42325, add(y_42326, Value((e_42331 * 0.9)))}; invoke(t89929, NM(139), SITE(58768), t89930, uint32_t(2)); }); });
(void)({ const Value t89931 = c2_42330; ({ const Value t89932[] = {Value((num(x_42325) - ({ double t89933 = ((num(dir_42328) * num(n3_42329)) * num(m3_42327)); (t89933 * (1.0 - (e_42331 * 0.25))); }))), ({ Value t89934 = add(y_42326, Value(0.6)); add(t89934, Value((e_42331 * 1.5))); })}; invoke(t89931, NM(138), SITE(58769), t89932, uint32_t(2)); }); });
}
} }
(void)({ const Value t89939 = ({ const Value t89935 = K_42324; ({ const Value t89936[] = {({ const Value t89937 = K_42324; ({ const Value t89938[] = {get(get(K_42324, NM(190), SITE(58770)), NM(195), SITE(58771)), G.WHITE4_329, Value((0.5 * num(get(get(K_42324, NM(190), SITE(58772)), NM(223), SITE(58773)))))}; invoke(t89937, NM(189), SITE(58774), t89938, uint32_t(3)); }); }), Value(0.4)}; invoke(t89935, NM(188), SITE(58775), t89936, uint32_t(2)); }); }); set(c2_42330, NM(131), t89939, SITE(58776)); t89939; });
(void)({ const double t89940 = 0.8; set(c2_42330, NM(135), Value(t89940), SITE(58777)); t89940; });
(void)({ const Value t89941 = c2_42330; invoke(t89941, NM(136), SITE(58778), nullptr, uint32_t(0)); });
return undefined;
}
// bank 10273
Value w6309(const Call& c) { Globals& G = *now_; (void)c;     Value sd_42654 = c[0]; Value X_42655 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t90679[] = {sd_42654, Value(1428.0), Value((num(X_42655) / 1900.0))}; call(G.noise_30, undefined, t90679, uint32_t(3)); })))));
}
// chairlift 11460
Value w6400(const Call& c) { (void)c;     Value K_43223 = c[0]; Value i_43224 = c[1]; Value T4_43225 = c[2]; 
(void)f205(K_43223, i_43224, T4_43225, 1.0);
return undefined;
}
// skislope 11463
Value w6401(const Call& c) { Globals& G = *now_; (void)c;     Value K_43226 = c[0]; Value i_43227 = c[1]; Value T4_43228 = c[2]; 
const Value t92110 = K_43226; needObject(t92110); Value c2_43229 = get(t92110, NM(99), SITE(60171)); Value css11_43230 = get(t92110, NM(188), SITE(60172)); Value L2_43231 = get(t92110, NM(190), SITE(60173)); Value z_43232 = get(i_43227, NM(74), SITE(60174)); double up6_43233 = (less(({ const Value t92111 = T4_43228; ({ const Value t92112[] = {Value(1.0)}; invoke(t92111, NM(97), SITE(60175), t92112, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_43234 = (num(z_43232) * 2.1); double w_43235 = 26.0; Value pts3_43237 = ({ const Value t92116 = ({ Arr* t92113 = array(1); spread(t92113, ({ const Value t92115 = ({ const Value t92114[] = {Value(13.0)}; call(global(NM(126), SITE(60176)), undefined, t92114, uint32_t(1)); }); invoke(t92115, NM(415), SITE(60177), nullptr, uint32_t(0)); })); Value{t92113}; }); ({ const Value t92117[] = {Value(function(w6403, "", 1, {z_43232, Value(z2_43234), i_43227, Value(up6_43233), K_43226, Value(w_43235)}, 2))}; invoke(t92116, NM(41), SITE(60178), t92117, uint32_t(1)); }); });
if ((({ Value t92122 = ({ const Value t92118 = global(NM(39), SITE(60179)); ({ Arr* t92119 = array(1); spread(t92119, ({ const Value t92120 = pts3_43237; ({ const Value t92121[] = {Value(function(w6404, "", 1, {}, 2))}; invoke(t92120, NM(41), SITE(60180), t92121, uint32_t(1)); }); })); const Value t92119r = invoke(t92118, NM(251), SITE(60181), t92119->a, uint32_t(t92119->n)); keep(t92119); t92119r; }); }); less(t92122, add(get(K_43226, NM(264), SITE(60182)), Value(40.0)), 1); }) || ({ Value t92127 = ({ const Value t92123 = global(NM(39), SITE(60183)); ({ Arr* t92124 = array(1); spread(t92124, ({ const Value t92125 = pts3_43237; ({ const Value t92126[] = {Value(function(w6405, "", 1, {}, 2))}; invoke(t92125, NM(41), SITE(60184), t92126, uint32_t(1)); }); })); const Value t92124r = invoke(t92123, NM(252), SITE(60185), t92124->a, uint32_t(t92124->n)); keep(t92124); t92124r; }); }); less(t92127, Value((num(get(get(K_43226, NM(204), SITE(60186)), NM(0), SITE(60187))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_43244 = 1.0;
for (; (e_43244 < 13.0); (e_43244 = (e_43244 + 1.0))) {
(void)({ Value t92132 = element(pts3_43237, e_43244); ({ const double t92131 = ({ Value t92130 = element(element(pts3_43237, e_43244), 1.0); Jmin(num(t92130), ({ Value t92129 = element(element(pts3_43237, (e_43244 - 1.0)), 1.0); (num(t92129) - (1.2 * num(get(T4_43228, NM(191), SITE(60188))))); })); }); put(t92132, Value(1.0), Value(t92131)); t92131; }); });
} }
(void)({ const Value t92133 = c2_43229; invoke(t92133, NM(132), SITE(60189), nullptr, uint32_t(0)); });
(void)({ const Value t92134 = pts3_43237; ({ const Value t92135[] = {Value(function(w6406, "", 2, {c2_43229}, 2))}; invoke(t92134, NM(12), SITE(60190), t92135, uint32_t(1)); }); });
(void)({ const Value t92138 = ({ const Value t92137 = ({ const Value t92136 = pts3_43237; invoke(t92136, NM(187), SITE(60191), nullptr, uint32_t(0)); }); invoke(t92137, NM(177), SITE(60192), nullptr, uint32_t(0)); }); ({ const Value t92139[] = {Value(function(w6407, "", 1, {c2_43229}, 2))}; invoke(t92138, NM(12), SITE(60193), t92139, uint32_t(1)); }); });
(void)({ const Value t92140 = c2_43229; invoke(t92140, NM(137), SITE(60194), nullptr, uint32_t(0)); });
(void)({ const Value t92146 = (less(get(K_43226, NM(300), SITE(60199)), Value(0.3), 1) ? ({ const Value t92141[] = {({ const Value t92142 = K_43226; ({ const Value t92143[] = {get(L2_43231, NM(62), SITE(60195)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_43231, NM(223), SITE(60196))))))}; invoke(t92142, NM(189), SITE(60197), t92143, uint32_t(3)); }); }), Value(0.95)}; call(css11_43230, undefined, t92141, uint32_t(2)); }) : ({ const Value t92144 = T4_43228; ({ const Value t92145[] = {listed({Value(112.0), Value(138.0), Value(72.0)}), Value(0.7)}; invoke(t92144, NM(197), SITE(60198), t92145, uint32_t(2)); }); })); set(c2_43229, NM(49), t92146, SITE(60200)); t92146; });
(void)({ const Value t92147 = c2_43229; invoke(t92147, NM(134), SITE(60201), nullptr, uint32_t(0)); });
if ((less(get(K_43226, NM(300), SITE(60202)), Value(0.3), 0) && ({ Value t92148 = get(K_43226, NM(201), SITE(60203)); less(t92148, add(get(get(K_43226, NM(91), SITE(60204)), NM(338), SITE(60205)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_43226, NM(300), SITE(60206)), Value(0.3), 1)) {
{
{ double j_43248 = 0.0;
for (; (j_43248 < 9.0); (j_43248 = (j_43248 + 1.0))) {
if (({ Value t92152 = get(L2_43231, NM(321), SITE(60207)); less(t92152, Value((1.0 - (5.0 * num(({ const Value t92150 = T4_43228; ({ const Value t92151[] = {Value(6.0), Value(j_43248)}; invoke(t92150, NM(97), SITE(60208), t92151, uint32_t(2)); }); }))))), 1); })) {
{
double u_43249 = (1.0 - Jmod(num(({ double t92158 = ({ Value t92155 = get(K_43226, NM(94), SITE(60209)); (num(t92155) / (26.0 + (14.0 * num(({ const Value t92153 = T4_43228; ({ const Value t92154[] = {Value(3.0), Value(j_43248)}; invoke(t92153, NM(97), SITE(60210), t92154, uint32_t(2)); }); }))))); }); add(Value(t92158), ({ const Value t92156 = T4_43228; ({ const Value t92157[] = {Value(4.0), Value(j_43248)}; invoke(t92156, NM(97), SITE(60211), t92157, uint32_t(2)); }); })); })), 1.0)); double e_43250 = Jmin(11.0, double(i32((u_43249 * 12.0)) | i32(0.0))); double g_43251 = ((u_43249 * 12.0) - e_43250); Value a2_43252 = element(pts3_43237, e_43250); Value b_43253 = element(pts3_43237, (e_43250 + 1.0)); double wob_43254 = (std::sin(({ double t92159 = (num(get(K_43226, NM(94), SITE(60212))) * 2.2); (t92159 + (j_43248 * 2.0)); })) * 0.34); Value x_43255 = ({ Value t92162 = ({ const Value t92160[] = {element(a2_43252, 0.0), element(b_43253, 0.0), Value(g_43251)}; call(G.mix_26, undefined, t92160, uint32_t(3)); }); add(t92162, Value((wob_43254 * num(({ const Value t92161[] = {element(a2_43252, 2.0), element(b_43253, 2.0), Value(g_43251)}; call(G.mix_26, undefined, t92161, uint32_t(3)); }))))); }); Value y_43256 = ({ const Value t92163[] = {element(a2_43252, 1.0), element(b_43253, 1.0), Value(g_43251)}; call(G.mix_26, undefined, t92163, uint32_t(3)); }); double s2_43257 = Jmax(1.4, ((1.7 * num(get(T4_43228, NM(191), SITE(60213)))) * (1.0 - (0.45 * u_43249))));
(void)({ const Value t92169 = ({ const Value t92164[] = {({ const Value t92165 = L2_43231; ({ const Value t92166[] = {({ const Value t92167[] = {({ Value t92168 = get(get(get(get(K_43226, NM(90), SITE(60214)), NM(62), SITE(60215)), NM(101), SITE(60216)), NM(109), SITE(60217)); element(t92168, Jmod(j_43248, 9.0)); })}; call(G.hex_415, undefined, t92167, uint32_t(1)); })}; invoke(t92165, NM(229), SITE(60218), t92166, uint32_t(1)); }); })}; call(css11_43230, undefined, t92164, uint32_t(1)); }); set(c2_43229, NM(49), t92169, SITE(60219)); t92169; });
(void)({ const Value t92170 = c2_43229; ({ const Value t92171[] = {Value((num(x_43255) - (s2_43257 * 0.25))), Value((num(y_43256) - s2_43257)), Value((s2_43257 * 0.5)), Value((s2_43257 * 0.8))}; invoke(t92170, NM(235), SITE(60220), t92171, uint32_t(4)); }); });
(void)({ const Value t92173 = ({ const Value t92172[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css11_43230, undefined, t92172, uint32_t(1)); }); set(c2_43229, NM(131), t92173, SITE(60221)); t92173; });
(void)({ const double t92174 = 0.7; set(c2_43229, NM(135), Value(t92174), SITE(60222)); t92174; });
(void)({ const Value t92175 = c2_43229; invoke(t92175, NM(132), SITE(60223), nullptr, uint32_t(0)); });
(void)({ const Value t92176 = c2_43229; ({ const Value t92177[] = {Value((num(x_43255) - (s2_43257 * 0.6))), add(y_43256, Value(((wob_43254 * s2_43257) * 0.5)))}; invoke(t92176, NM(139), SITE(60224), t92177, uint32_t(2)); }); });
(void)({ const Value t92178 = c2_43229; ({ const Value t92179[] = {add(x_43255, Value((s2_43257 * 0.6))), Value((num(y_43256) - ((wob_43254 * s2_43257) * 0.5)))}; invoke(t92178, NM(138), SITE(60225), t92179, uint32_t(2)); }); });
(void)({ const Value t92180 = c2_43229; invoke(t92180, NM(136), SITE(60226), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 11540
Value w6416(const Call& c) { (void)c;   const Value foot7_43284 = c.fn->held_()[0]; const double h4_43280 = num(c.fn->held_()[1]); const Value i_43271 = c.fn->held_()[2]; const Value K_43270 = c.fn->held_()[3]; const double w_43281 = num(c.fn->held_()[4]);  Value a2_43304 = c[0]; 
return Value(({ double t92387 = f6410(a2_43304, h4_43280, i_43271); Jmax(t92387, f6412(a2_43304, i_43271, K_43270, w_43281)); }));
}
// function 12791
Value w6476(const Call& c) { (void)c;   const Value a2_43782 = c.fn->held_()[0]; const double d_43793 = num(c.fn->held_()[1]); const Value w_43783 = c.fn->held_()[2];  const Value t94029 = listOf(c[0]); Value b_43794 = element(t94029, 0.0); Value q2_43795 = element(t94029, 1.0); 
return listed({add(a2_43782, Value(((d_43793 * num(q2_43795)) * num(w_43783)))), b_43794});
}
// boathouses 13602
Value w6528(const Call& c) { Globals& G = *now_; (void)c;     Value K_44286 = c[0]; Value i_44287 = c[1]; Value T4_44288 = c[2]; 
Value R3_44289 = ({ const Value t95471[] = {K_44286}; call(G.river2_428, undefined, t95471, uint32_t(1)); });
if (!truthy(R3_44289)) {
return undefined;
}
double n3_44290 = (5.0 + double(i32((num(({ const Value t95472 = T4_44288; ({ const Value t95473[] = {Value(1.0)}; invoke(t95472, NM(97), SITE(62493), t95473, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_44291 = ({ const Value t95474 = K_44286; ({ const Value t95475[] = {get(R3_44289, NM(395), SITE(62494)), get(i_44287, NM(74), SITE(62495))}; invoke(t95474, NM(261), SITE(62496), t95475, uint32_t(2)); }); });
{ double e_44293 = 0.0;
for (; (e_44293 < n3_44290); (e_44293 = (e_44293 + 1.0))) {
{
Value P15_44294 = ({ Value t95478 = ({ Obj* t95477 = object(2); copyInto(t95477, T4_44288); t95477->put(NM(33), y_44291); Value{t95477}; }); f89(K_44286, t95478, made(SHAPE(837), {Value(((e_44293 - (n3_44290 / 2.0)) * 7.6))})); }); Value s2_44295 = ({ Value t95479 = get(i_44287, NM(72), SITE(62497)); add(t95479, Value(e_44293)); }); Value q2_44296 = ({ Value t95481 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t95481, double(i32((num(({ const Value t95480[] = {s2_44295, Value(1.0)}; call(G.hash_29, undefined, t95480, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_44297 = less(({ const Value t95482[] = {s2_44295, Value(2.0)}; call(G.hash_29, undefined, t95482, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t95483 = P15_44294; ({ const Value t95484[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_44294, NM(196), SITE(62498)), Value(1.0)}; invoke(t95483, NM(205), SITE(62499), t95484, uint32_t(3)); }); });
(void)({ const Value t95485 = P15_44294; ({ const Value t95486[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_44296, (reed3_44297 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t95485, NM(213), SITE(62500), t95486, uint32_t(8)); }); });
(void)({ const Value t95487 = P15_44294; ({ const Value t95488[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t95487, NM(204), SITE(62501), t95488, uint32_t(5)); }); });
(void)({ const Value t95489 = P15_44294; ({ const Value t95490[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t95489, NM(204), SITE(62502), t95490, uint32_t(6)); }); });
if (less(({ const Value t95491[] = {s2_44295, Value(3.0)}; call(G.hash_29, undefined, t95491, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t95492 = P15_44294; ({ const Value t95493[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM3_262, Value(0.7), ({ const Value t95494[] = {s2_44295, Value(4.0)}; call(G.hash_29, undefined, t95494, uint32_t(2)); })}; invoke(t95492, NM(217), SITE(62503), t95493, uint32_t(6)); }); });
}
}
} }
Value P14_44292 = f89(K_44286, ({ Obj* t95495 = object(2); copyInto(t95495, T4_44288); t95495->put(NM(33), y_44291); Value{t95495}; }), undefined);
(void)({ const Value t95496 = P14_44292; ({ const Value t95497[] = {Value((((-n3_44290) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t95496, NM(204), SITE(62504), t95497, uint32_t(5)); }); });
(void)({ const Value t95498 = P14_44292; ({ const Value t95499[] = {({ const Value t95500 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t95501[] = {Value(function(w6529, "", 1, {Value(n3_44290)}, 2))}; invoke(t95500, NM(41), SITE(62505), t95501, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t95498, NM(205), SITE(62506), t95499, uint32_t(3)); }); });
(void)({ const Value t95502[] = {K_44286, P14_44292, Value(((-n3_44290) * 3.8)), Value((n3_44290 * 3.8)), Value(2.0)}; call(G.mirror_273, undefined, t95502, uint32_t(5)); });
return undefined;
}
// species 15248
Value w6659(const Call& c) { (void)c;     Value r_44998 = c[0]; 
return (less(r_44998, Value(0.55), 0) ? listed({TX(92), Value(8.0), Value(16.0)}) : (less(r_44998, Value(0.85), 0) ? listed({TX(6070), Value(7.0), Value(13.0)}) : listed({TX(77), Value(0.8), Value(2.4)})));
}
// storknest 15698
Value w6699(const Call& c) { Globals& G = *now_; (void)c;     Value K_45233 = c[0]; Value q2_45234 = c[1]; Value T4_45235 = c[2]; 
Value P14_45236 = f89(K_45233, T4_45235, undefined); Value doy_45237 = ({ const Value t97811[] = {K_45233}; call(G.doyOf_270, undefined, t97811, uint32_t(1)); }); bool here3_45238 = (less(doy_45237, Value(84.0), 1) && less(doy_45237, Value(238.0), 0));
(void)({ const Value t97812 = P14_45236; ({ const Value t97813[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_45235, NM(191), SITE(63920))))))}; invoke(t97812, NM(205), SITE(63921), t97813, uint32_t(3)); }); });
(void)({ const Value t97814 = P14_45236; ({ const Value t97815[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t97814, NM(203), SITE(63922), t97815, uint32_t(2)); }); });
(void)({ const Value t97816 = P14_45236; ({ const Value t97817[] = {({ const Value t97818 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t97819[] = {Value(function(w6700, "", 1, {}, 2))}; invoke(t97818, NM(41), SITE(63923), t97819, uint32_t(1)); }); }), get(P14_45236, NM(196), SITE(63924)), Value(0.7)}; invoke(t97816, NM(205), SITE(63925), t97817, uint32_t(3)); }); });
if (!here3_45238) {
return undefined;
}
for (Walk t97820(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t97820.next();) { const Value t97821 = listOf(t97820.now()); Value a2_45240 = element(t97821, 0.0); Value d_45241 = element(t97821, 1.0);
{
(void)({ const Value t97822 = P14_45236; ({ const Value t97823[] = {listed({listed({listed({a2_45240, Value(9.4)}), listed({a2_45240, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t97822, NM(205), SITE(63926), t97823, uint32_t(3)); }); });
(void)({ const Value t97824 = P14_45236; ({ const Value t97825[] = {a2_45240, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t97824, NM(208), SITE(63927), t97825, uint32_t(5)); }); });
(void)({ const Value t97826 = P14_45236; ({ const Value t97827[] = {listed({listed({Value((num(a2_45240) - (0.42 * num(d_45241)))), Value(10.2)}), listed({Value((num(a2_45240) - (0.72 * num(d_45241)))), Value(10.0)}), listed({Value((num(a2_45240) - (0.2 * num(d_45241)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t97826, NM(203), SITE(63928), t97827, uint32_t(3)); }); });
(void)({ const Value t97828 = P14_45236; ({ const Value t97829[] = {listed({listed({listed({add(a2_45240, Value((0.3 * num(d_45241)))), Value(10.3)}), listed({add(a2_45240, Value((0.36 * num(d_45241)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t97828, NM(205), SITE(63929), t97829, uint32_t(3)); }); });
(void)({ const Value t97830 = P14_45236; ({ const Value t97831[] = {listed({listed({listed({add(a2_45240, Value((0.38 * num(d_45241)))), Value(10.78)}), listed({add(a2_45240, Value((0.85 * num(d_45241)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t97830, NM(205), SITE(63930), t97831, uint32_t(3)); }); });
}
}
return undefined;
}
// bags 17826
Value w6799(const Call& c) { (void)c;     Value c2_45664 = c[0]; Value a2_45665 = c[1]; Value b_45666 = c[2]; Value y_45667 = c[3]; 
(void)({ const Value t98877 = c2_45664; ({ const Value t98878[] = {add(a2_45665, Value(0.1)), add(y_45667, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t98877, NM(227), SITE(64544), t98878, uint32_t(4)); }); });
(void)({ const Value t98879 = c2_45664; ({ const Value t98880[] = {add(a2_45665, Value(0.65)), add(y_45667, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t98879, NM(227), SITE(64545), t98880, uint32_t(4)); }); });
(void)({ const Value t98881 = c2_45664; ({ const Value t98882[] = {Value((num(b_45666) - 0.5)), add(y_45667, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t98881, NM(227), SITE(64546), t98882, uint32_t(4)); }); });
return Value(true);
}
// function 19018
Value w6867(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45930 = c[0]; 
return Value((less(get(o_45930, NM(81), SITE(65407)), s2_45912, 0) && ({ Value t99684 = get(o_45930, NM(81), SITE(65408)); less(t99684, Value((num(s2_45912) - 130.0)), 1); })));
}
// gate 19205
Value w6897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46032 = c[0]; Value v_46033 = c[1]; Value hit2_46034 = c[2]; Value t_46035 = c[3]; 
Value T4_46036 = get(self, NM(798), SITE(65650));
if (truthy(({ const bool t99931 = !truthy(hit2_46034); t99931 ? Value(t99931) : get(self, NM(1153), SITE(65651)); }))) {
return Value(true);
}
double half5_46037 = (num(({ Value t99932 = get(hit2_46034, NM(11), SITE(65652)); add(t99932, get(T4_46036, NM(11), SITE(65653))); })) / 2.0); Value need3_46038 = add(({ const Value t99933 = self; ({ const Value t99934[] = {Value(((num(get(hit2_46034, NM(81), SITE(65654))) - num(s2_46032)) - half5_46037)), Value(half5_46037), Value((num(v_46033) - num(get(hit2_46034, NM(141), SITE(65655)))))}; invoke(t99933, NM(509), SITE(65656), t99934, uint32_t(3)); }); }), Value(1.0));
for (Walk t99935(get(T4_46036, NM(156), SITE(65657))); t99935.next();) { Value o_46039 = t99935.now();
if (((less(get(o_46039, NM(85), SITE(65658)), Value(0.0), 0) && !truthy(get(o_46039, NM(497), SITE(65659)))) && less(get(o_46039, NM(141), SITE(65660)), Value(3.0), 1))) {
{
double d_46040 = (num(get(o_46039, NM(81), SITE(65661))) - num(s2_46032));
if (((d_46040 < 0.0) || less(Value(d_46040), add(Value(G.FAR_625), v_46033), 1))) {
continue;
}
double tm_46041 = ({ double t99937 = (d_46040 - (num(({ Value t99936 = get(o_46039, NM(11), SITE(65662)); add(t99936, get(T4_46036, NM(11), SITE(65663))); })) / 2.0)); (t99937 / num(add(v_46033, get(o_46039, NM(141), SITE(65664))))); });
if ((less(Value(tm_46041), need3_46038, 0) && (tm_46041 > (-0.2)))) {
{
if ((({ Value t99939 = get(T4_46036, NM(94), SITE(65665)); (num(t99939) - num(({ const Value t99938 = get(self, NM(1416), SITE(65666)); truthy(t99938) ? t99938 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t99940 = get(self, NM(2147), SITE(65667)); const Value t99942 = get(t99940, NM(822), SITE(65668)); const double t99943 = (num(t99942) + 1.0); set(t99940, NM(822), Value(t99943), SITE(65669)); t99943; });
}
(void)({ const Value t99944 = get(T4_46036, NM(94), SITE(65670)); set(self, NM(1416), t99944, SITE(65671)); t99944; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// same 19308
Value w6901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46091 = c[0]; Value b_46092 = c[1]; Value limit_46093 = c[2]; 
{ Value x_46094 = a2_46091;
for (; less(x_46094, b_46092, 0); (void)(x_46094 = add(x_46094, Value(40.0)))) {
if (!equal(get(({ const Value t100082 = get(get(self, NM(798), SITE(65846)), NM(1204), SITE(65847)); ({ const Value t100083[] = {x_46094}; invoke(t100082, NM(6), SITE(65848), t100083, uint32_t(1)); }); }), NM(443), SITE(65849)), limit_46093)) {
return Value(false);
}
} }
return Value(true);
}
// function 20495
Value w7009(const Call& c) { (void)c;     Value e_46689 = c[0]; 
return element(e_46689, 4.0);
}
// twist 21727
Value w7091(const Call& c) { Globals& G = *now_; (void)c;     Value t_47125 = c[0]; 
double b_47126 = (num(t_47125) * 6.0);
return made(SHAPE(1246), {Value(0.84), Value((0.05 * num(({ const Value t103040[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103040, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t103041[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103041, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t103042[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103042, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t103043[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103043, uint32_t(1)); })))))})})});
}
// swat 21818
Value w7149(const Call& c) { Globals& G = *now_; (void)c;     Value t_47189 = c[0]; 
return made(SHAPE(1234), {listed({Value((0.3 + (0.16 * num(({ const Value t103151[] = {Value((num(t_47189) * 11.0))}; call(G.sin2_668, undefined, t103151, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t103152[] = {Value((num(t_47189) * 9.0))}; call(G.cos2_669, undefined, t103152, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t103153[] = {Value((num(t_47189) * 8.0))}; call(G.sin2_668, undefined, t103153, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t103154[] = {Value((num(t_47189) * 4.0))}; call(G.sin2_668, undefined, t103154, uint32_t(1)); })))), Value((0.05 * num(({ const Value t103155[] = {Value((num(t_47189) * 6.0))}; call(G.sin2_668, undefined, t103155, uint32_t(1)); }))))});
}
// curveTo 24066
Value w7198(const Call& c) { (void)c;     Value c2_47356 = c[0]; Value a2_47357 = c[1]; Value b_47358 = c[2]; Value d_47359 = c[3]; 
return ({ const Value t103422 = c2_47356; ({ Arr* t103423 = array(3); t103423->push(a2_47357); t103423->push(b_47358); spread(t103423, d_47359); const Value t103423r = invoke(t103422, NM(322), SITE(69203), t103423->a, uint32_t(t103423->n)); keep(t103423); t103423r; }); });
}
// P6 25321
Value w7220(const Call& c) { Globals& G = *now_; (void)c;     Value t_47445 = c[0]; 
return (truthy(({ const Value t103564 = t_47445; !truthy(t103564) ? t103564 : Value(G.DOM5_770); })) ? ({ const Value t103563[] = {t_47445}; construct(global(NM(342), SITE(69263)), t103563, uint32_t(1)); }) : t_47445);
}
// constructor 25707
Value w7237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47506 = c[0]; Value land_47507 = c[1]; 
(void)({ const Value t103679 = w_47506; set(self, NM(32), t103679, SITE(69345)); t103679; });
(void)({ const Value t103680 = land_47507; set(self, NM(62), t103680, SITE(69346)); t103680; });
(void)({ const bool t103681 = (equal(get(get(w_47506, NM(62), SITE(69347)), NM(1), SITE(69348)), TX(40)) && !truthy(get(w_47506, NM(63), SITE(69349)))); set(self, NM(291), Value(t103681), SITE(69350)); t103681; });
(void)({ const Value t103682 = listed({construct(global(NM(369), SITE(69351)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69352)), nullptr, uint32_t(0))}); set(self, NM(65), t103682, SITE(69353)); t103682; });
(void)({ const Value t103683 = listed({construct(global(NM(369), SITE(69354)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69355)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69356)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69357)), nullptr, uint32_t(0))}); set(self, NM(766), t103683, SITE(69358)); t103683; });
(void)({ const Value t103684 = (truthy(get(self, NM(291), SITE(69360))) ? construct(global(NM(428), SITE(69359)), nullptr, uint32_t(0)) : G.WHEELS_801); set(self, NM(1404), t103684, SITE(69361)); t103684; });
return self;
}
// function 26222
Value w7320(const Call& c) { (void)c;     Value a2_47810 = c[0]; 
return (truthy(({ const Value t104312 = ({ const Value t104311 = a2_47810; !truthy(t104311) ? t104311 : Value(!truthy(get(a2_47810, NM(896), SITE(69839)))); }); !truthy(t104312) ? t104312 : lengthOf(get(get(a2_47810, NM(616), SITE(69840)), NM(1358), SITE(69841)), SITE(69842)); })) ? a2_47810 : null);
}
// function 27265
Value w7392(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_48042 = c.fn->held_()[0]; const Value i_48043 = c.fn->held_()[1]; Box* r_48093 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_48095 = c[0]; 
return ({ const Value t105609 = ({ const Value t105605 = ({ const Value t105604 = ({ const bool t105603 = ((!equal(q3_48095, g_48042) && !truthy(get(q3_48095, NM(2620), SITE(71001)))) && !truthy(get(q3_48095, NM(335), SITE(71002)))); !t105603 ? Value(t105603) : ({ const bool t105602 = less(get(q3_48095, NM(93), SITE(71003)), Value(0.0), 0); t105602 ? Value(t105602) : get(q3_48095, NM(896), SITE(71004)); }); }); !truthy(t105604) ? t105604 : Value((std::fabs(num(get(q3_48095, NM(141), SITE(71005)))) < 0.1)); }); !truthy(t105605) ? t105605 : Value(!less(get(q3_48095, NM(508), SITE(71006)), Value(0.0), 1)); }); !truthy(t105609) ? t105609 : Value(({ Value t105608 = get(q3_48095, NM(204), SITE(71007)); f683(t105608, ({ const Value t105606 = self; ({ const Value t105607[] = {g_48042, i_48043, add(r_48093->v, Value(0.5))}; invoke(t105606, NM(525), SITE(71008), t105607, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 32466
static Sleeper g7521(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48483 = c[0]; 
Value a2_48484 = ({ const Value t107621 = S37_48483; ({ const Value t107622[] = {TX(665), TX(35)}; invoke(t107621, NM(888), SITE(72496), t107622, uint32_t(2)); }); }); Value b_48485 = ({ const Value t107623 = S37_48483; ({ const Value t107624[] = {TX(665), TX(32)}; invoke(t107623, NM(888), SITE(72497), t107624, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107625 = S37_48483; ({ const Value t107626[] = {({ const Value t107627 = a2_48484; ({ const Value t107628[] = {Value((num(get(S37_48483, NM(0), SITE(72498))) - 0.5)), get(S37_48483, NM(74), SITE(72499)), made(SHAPE(234), {Value(function(w7522, "stop", 0, {}, 2))})}; invoke(t107627, NM(886), SITE(72500), t107628, uint32_t(3)); }); }), ({ const Value t107629 = b_48485; ({ const Value t107630[] = {add(get(S37_48483, NM(0), SITE(72501)), Value(0.5)), get(S37_48483, NM(74), SITE(72502))}; invoke(t107629, NM(886), SITE(72503), t107630, uint32_t(2)); }); })}; invoke(t107625, NM(232), SITE(72504), t107626, uint32_t(2)); }); })});
Value j_48486 = get(get(S37_48483, NM(907), SITE(72505)), NM(62), SITE(72506));
(void)(co_await Each{({ const Value t107631 = S37_48483; ({ const Value t107632[] = {({ const Value t107633 = a2_48484; ({ const Value t107634[] = {(equal(j_48486, TX(58)) ? TX(1006) : ({ const Value t107635 = S37_48483; ({ const Value t107636[] = {TX(1092), TX(1097), TX(940)}; invoke(t107635, NM(887), SITE(72507), t107636, uint32_t(3)); }); })), Value(2.0)}; invoke(t107633, NM(890), SITE(72508), t107634, uint32_t(2)); }); }), ({ const Value t107637 = b_48485; ({ const Value t107638[] = {(equal(j_48486, TX(58)) ? TX(1006) : TX(1092)), Value(2.0)}; invoke(t107637, NM(890), SITE(72509), t107638, uint32_t(2)); }); })}; invoke(t107631, NM(232), SITE(72510), t107632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107639[] = {S37_48483, a2_48484, b_48485, ({ const Value t107640 = S37_48483; ({ const Value t107641[] = {Value(10.0), Value(26.0)}; invoke(t107640, NM(86), SITE(72511), t107641, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t107639, uint32_t(4)); })});
(void)(co_await Each{({ const Value t107642 = S37_48483; ({ const Value t107643[] = {({ const Value t107644 = a2_48484; ({ const Value t107645[] = {TX(940), Value(1.4)}; invoke(t107644, NM(890), SITE(72512), t107645, uint32_t(2)); }); }), ({ const Value t107646 = b_48485; ({ const Value t107647[] = {TX(940), Value(1.4)}; invoke(t107646, NM(890), SITE(72513), t107647, uint32_t(2)); }); })}; invoke(t107642, NM(232), SITE(72514), t107643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107648 = S37_48483; ({ const Value t107649[] = {({ const Value t107650 = a2_48484; ({ const Value t107651[] = {Value(1.0)}; invoke(t107650, NM(892), SITE(72515), t107651, uint32_t(1)); }); }), ({ const Value t107652 = b_48485; ({ const Value t107653[] = {Value((-1.0))}; invoke(t107652, NM(892), SITE(72516), t107653, uint32_t(1)); }); })}; invoke(t107648, NM(232), SITE(72517), t107649, uint32_t(2)); }); })});
co_return undefined;
}
Value w7521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32496
static Sleeper g7526(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48496 = c[0]; 
if (!truthy(get(S37_48496, NM(815), SITE(72551)))) {
co_return undefined;
}
Value k_48497 = ({ const Value t107697 = S37_48496; ({ const Value t107698[] = {({ const Value t107699 = S37_48496; ({ const Value t107700[] = {TX(925), TX(702), TX(1102)}; invoke(t107699, NM(887), SITE(72552), t107700, uint32_t(3)); }); }), TX(35)}; invoke(t107697, NM(888), SITE(72553), t107698, uint32_t(2)); }); }); Value m3_48498 = ({ const Value t107701 = S37_48496; ({ const Value t107702[] = {({ const Value t107703 = S37_48496; ({ const Value t107704[] = {TX(867), TX(653), TX(16)}; invoke(t107703, NM(887), SITE(72554), t107704, uint32_t(3)); }); }), TX(35)}; invoke(t107701, NM(888), SITE(72555), t107702, uint32_t(2)); }); });
(void)({ const Value t107705 = m3_48498; const Value t107707 = get(t107705, NM(0), SITE(72556)); const double t107708 = (num(t107707) - 1.4); set(t107705, NM(0), Value(t107708), SITE(72557)); t107708; });
(void)({ const Value t107709 = S37_48496; ({ const Value t107710[] = {({ const Value t107711 = m3_48498; ({ const Value t107712[] = {Value((({ Value t107713 = get(get(S37_48496, NM(815), SITE(72558)), NM(0), SITE(72559)); (num(t107713) - (num(get(get(S37_48496, NM(815), SITE(72560)), NM(11), SITE(72561))) / 2.0)); }) - 1.6)), get(G.Z_938, NM(173), SITE(72562))}; invoke(t107711, NM(886), SITE(72563), t107712, uint32_t(2)); }); })}; invoke(t107709, NM(283), SITE(72564), t107710, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107714 = k_48497; ({ const Value t107715[] = {Value((({ Value t107716 = get(get(S37_48496, NM(815), SITE(72565)), NM(0), SITE(72566)); (num(t107716) - (num(get(get(S37_48496, NM(815), SITE(72567)), NM(11), SITE(72568))) / 2.0)); }) - 0.5)), get(G.Z_938, NM(173), SITE(72569)), made(SHAPE(179), {Value(true)})}; invoke(t107714, NM(886), SITE(72570), t107715, uint32_t(3)); }); })});
(void)({ const double t107717 = 1.0; set(k_48497, NM(85), Value(t107717), SITE(72571)); t107717; });
(void)(co_await Each{({ const Value t107718 = k_48497; ({ const Value t107719[] = {TX(452), Value(2.5)}; invoke(t107718, NM(890), SITE(72572), t107719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107720 = k_48497; ({ const Value t107721[] = {TX(931), Value(3.0)}; invoke(t107720, NM(890), SITE(72573), t107721, uint32_t(2)); }); })});
Value t_48499 = Value(0.0);
while ((less(t_48499, Value(5.0), 0) && less(get(get(S37_48496, NM(907), SITE(72574)), NM(915), SITE(72575)), Value(0.5), 0))) {
(void)(t_48499 = ({ Value t107722 = t_48499; add(t107722, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_48496, NM(907), SITE(72576)), NM(915), SITE(72577)), Value(0.5), 3)) {
{
(void)({ const Value t107723 = S37_48496; ({ const Value t107724[] = {TX(939), Value((-16.0)), k_48497}; invoke(t107723, NM(870), SITE(72578), t107724, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107725 = k_48497; ({ const Value t107726[] = {TX(772), Value(3.0)}; invoke(t107725, NM(890), SITE(72579), t107726, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t107727 = k_48497; ({ const Value t107728[] = {TX(940), Value(2.0)}; invoke(t107727, NM(890), SITE(72580), t107728, uint32_t(2)); }); })});
}
(void)({ const double t107729 = 1.0; set(m3_48498, NM(85), Value(t107729), SITE(72581)); t107729; });
(void)(co_await Each{({ const Value t107730 = m3_48498; ({ const Value t107731[] = {TX(940), Value(1.6)}; invoke(t107730, NM(890), SITE(72582), t107731, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107732 = S37_48496; ({ const Value t107733[] = {({ const Value t107734 = k_48497; ({ const Value t107735[] = {Value((-1.0))}; invoke(t107734, NM(892), SITE(72583), t107735, uint32_t(1)); }); }), ({ const Value t107736 = m3_48498; ({ const Value t107737[] = {Value((-1.0))}; invoke(t107736, NM(892), SITE(72584), t107737, uint32_t(1)); }); })}; invoke(t107732, NM(232), SITE(72585), t107733, uint32_t(2)); }); })});
co_return undefined;
}
Value w7526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32616
static Sleeper g7544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48523 = c.fn->held_()[0]; const Value i_48544 = c.fn->held_()[1]; const Value b_48543 = c.fn->held_()[2]; const bool walks_48526 = truthy(c.fn->held_()[3]); const Value to_48533 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t107954 = S37_48523; ({ const Value t107955[] = {Value((num(i_48544) * num(({ const Value t107956 = S37_48523; ({ const Value t107957[] = {Value(0.05), Value(0.3)}; invoke(t107956, NM(86), SITE(72731), t107957, uint32_t(2)); }); }))))}; invoke(t107954, NM(822), SITE(72732), t107955, uint32_t(1)); }); })});
(void)({ const double t107958 = 1.0; set(b_48543, NM(891), Value(t107958), SITE(72733)); t107958; });
if (walks_48526) {
(void)(co_await Each{({ const Value t107959 = b_48543; ({ const Value t107960[] = {to_48533, made(SHAPE(169), {Value(1.6)})}; invoke(t107959, NM(892), SITE(72734), t107960, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t107961 = b_48543; ({ const Value t107962[] = {({ Value t107965 = get(b_48543, NM(0), SITE(72735)); add(t107965, Value((num(to_48533) * num(({ const Value t107963 = S37_48523; ({ const Value t107964[] = {Value(12.0), Value(16.0)}; invoke(t107963, NM(86), SITE(72736), t107964, uint32_t(2)); }); }))))); }), ({ const Value t107966 = S37_48523; ({ const Value t107967[] = {Value(6.0), Value(9.0)}; invoke(t107966, NM(86), SITE(72737), t107967, uint32_t(2)); }); }), made(SHAPE(244), {Value(false)})}; invoke(t107961, NM(908), SITE(72738), t107962, uint32_t(3)); }); })});
}
(void)({ const bool t107968 = true; set(b_48543, NM(896), Value(t107968), SITE(72739)); t107968; });
co_return undefined;
}
Value w7544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32783
static Sleeper g7558(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_48586 = c.fn->held_()[0]; const Value S37_48585 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t108291 = c2_48586; ({ const Value t108292[] = {add(element(get(S37_48585, NM(288), SITE(72976)), 1.0), Value(1.0)), get(G.Z_938, NM(310), SITE(72977)), made(SHAPE(169), {Value(1.4)})}; invoke(t108291, NM(886), SITE(72978), t108292, uint32_t(3)); }); })});
(void)({ const bool t108293 = true; set(c2_48586, NM(896), Value(t108293), SITE(72979)); t108293; });
co_return undefined;
}
Value w7558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33577
Value w7582(const Call& c) { (void)c;   const Value s2_48659 = c.fn->held_()[0];  Value i_48660 = c[0]; 
return ({ const Value t108579[] = {({ const Value t108580 = s2_48659; ({ const Value t108581[] = {i_48660, add(i_48660, Value(2.0))}; invoke(t108580, NM(187), SITE(73181), t108581, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(73180)), undefined, t108579, uint32_t(2)); });
}
// trip 34269
Value w7660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48928 = c[0]; 
if (truthy(({ const Value t109555 = ({ const Value t109551 = get(self, NM(1661), SITE(74052)); truthy(t109551) ? t109551 : Value(!truthy(get(self, NM(815), SITE(74053)))); }); truthy(t109555) ? t109555 : Value(!equal(({ Value t109553; t109553 = ({ const Value t109554 = get(self, NM(897), SITE(74054)); if (t109554.none()) goto L109552; get(t109554, NM(9), SITE(74055)); }); L109552: t109553; }), TX(18))); }))) {
return Value(false);
}
Value S37_48929 = ({ const Value t109557 = ({ const Value t109556[] = {self, made(SHAPE(1330), {TX(613), Value((-1.0)), Value(true)}), made(SHAPE(185), {get(get(self, NM(815), SITE(74056)), NM(0), SITE(74057)), get(get(self, NM(815), SITE(74058)), NM(74), SITE(74059))})}; construct(G.Scene_989, t109556, uint32_t(3)); }); set(self, NM(1661), t109557, SITE(74060)); t109557; });
(void)({ const Value t109558 = kind3_48928; set(S37_48929, NM(9), t109558, SITE(74061)); t109558; });
(void)({ const Value t109559 = self; ({ const Value t109560[] = {S37_48929, ({ const Value t109561[] = {S37_48929, kind3_48928}; call(G.trip_5336, undefined, t109561, uint32_t(2)); })}; invoke(t109559, NM(304), SITE(74062), t109560, uint32_t(2)); }); });
return Value(true);
}
// horn 35074
Value w7811(const Call& c) { Globals& G = *now_; (void)c;     Value K_49699 = c[0]; Value a2_49700 = c[1]; Value x_49701 = c[2]; Value y_49702 = c[3]; Value m3_49703 = c[4]; Value t_49704 = c[5]; 
Value P14_49705 = ({ const Value t110903[] = {K_49699, a2_49700, x_49701, y_49702, m3_49703}; call(G.pen2_997, undefined, t110903, uint32_t(5)); });
(void)({ const Value t110904 = P14_49705; ({ const Value t110905[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t110906[] = {TX(410)}; call(t_49704, undefined, t110906, uint32_t(1)); }), Value(0.09)}; invoke(t110904, NM(195), SITE(75009), t110905, uint32_t(3)); }); });
(void)({ const Value t110907 = P14_49705; ({ const Value t110908[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t110909[] = {TX(410)}; call(t_49704, undefined, t110909, uint32_t(1)); })}; invoke(t110907, NM(242), SITE(75010), t110908, uint32_t(2)); }); });
return undefined;
}
// net 35543
Value w7837(const Call& c) { Globals& G = *now_; (void)c;     Value x02_49843 = c[0]; Value x12_49844 = c[1]; Value y02_49845 = c[2]; Value y12_49846 = c[3]; Value g_49847 = c[4]; Value sd_49848 = c[5]; 
Value t_49849 = TX(26);
{ double j_49850 = 0.0; Value y_49851 = y02_49845;
for (; less(y_49851, y12_49846, 0); (void)(y_49851 = ({ Value t111550 = y_49851; add(t111550, Value((num(g_49847) * 0.86))); })), (j_49850 = (j_49850 + 1.0))) {
{ double i_49852 = 0.0; Value x_49853 = add(x02_49843, Value(((double(i32(j_49850) & i32(1.0)) * num(g_49847)) / 2.0)));
for (; less(x_49853, x12_49844, 0); (void)(x_49853 = add(x_49853, g_49847)), (i_49852 = (i_49852 + 1.0))) {
{
Value p_49854 = TX(26);
{ double e_49855 = 0.0;
for (; (e_49855 < 6.0); (e_49855 = (e_49855 + 1.0))) {
{
double a2_49856 = ((({ double t111554 = e_49855; (t111554 * G.TAU20_1007); }) / 6.0) + 0.5); double r_49857 = (num(g_49847) * (0.41 + (0.12 * num(({ const Value t111555[] = {sd_49848, Value(i_49852), Value(j_49850), Value(e_49855)}; call(G.hash_29, undefined, t111555, uint32_t(4)); })))));
(void)(p_49854 = ({ Value t111565 = p_49854; add(t111565, ({ Value t111564 = add(({ Value t111561 = (truthy(e_49855) ? TX(1751) : TX(2295)); add(t111561, ({ const Value t111559 = ({ Value t111558 = add(x_49853, Value((std::cos(a2_49856) * r_49857))); add(t111558, Value(({ double t111557 = (num(g_49847) * 0.12); (t111557 * (num(({ const Value t111556[] = {sd_49848, Value(i_49852), Value(j_49850)}; call(G.hash_29, undefined, t111556, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t111560[] = {Value(3.0)}; invoke(t111559, NM(145), SITE(75510), t111560, uint32_t(1)); }); })); }), TX(183)); add(t111564, ({ const Value t111562 = add(y_49851, Value((std::sin(a2_49856) * r_49857))); ({ const Value t111563[] = {Value(3.0)}; invoke(t111562, NM(145), SITE(75511), t111563, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_49849 = ({ Value t111566 = t_49849; add(t111566, add(p_49854, TX(3404))); }));
}
} }
} }
return t_49849;
}
// function 41254
Value w7966(const Call& c) { (void)c;     Value a2_50429 = c[0]; 
return element(a2_50429, 1.0);
}
// function 43219
Value w8022(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_50637 = c.fn->held_()[0]; const Value side7_50636 = c.fn->held_()[1];   
double x_50639 = ({ double t113101 = (num(n3_50637) * G.STEP5_1146); (t113101 + (G.STEP5_1146 / 2.0)); }); Value w_50640 = get(self, NM(32), SITE(76619)); double q2_50641 = (less(side7_50636, Value(0.0), 0) ? 370.0 : 0.0); Value i_50642 = ({ const Value t113102 = self; ({ const Value t113103[] = {Value((x_50639 + q2_50641))}; invoke(t113102, NM(2357), SITE(76620), t113103, uint32_t(1)); }); }); Value h4_50643 = Value(function(w8023, "h4", 1, {side7_50636, i_50642, self}, 2)); Value N8_50644 = ({ const Value t113104 = self; ({ const Value t113105[] = {Value(x_50639)}; invoke(t113104, NM(1326), SITE(76621), t113105, uint32_t(1)); }); }); Value over18_50645 = ({ const Value t113106 = get(N8_50644, NM(2655), SITE(76622)); ({ const Value t113107[] = {Value(function(w8024, "", 1, {Value(x_50639)}, 2))}; invoke(t113106, NM(326), SITE(76623), t113107, uint32_t(1)); }); }); Value bri_50646 = ({ const bool t113110 = !truthy(over18_50645); !t113110 ? Value(t113110) : ({ const Value t113108 = get(N8_50644, NM(2656), SITE(76624)); ({ const Value t113109[] = {Value(function(w8025, "", 1, {Value(x_50639)}, 2))}; invoke(t113108, NM(326), SITE(76625), t113109, uint32_t(1)); }); }); }); Value t0_50647 = ({ const Value t113111 = w_50640; ({ const Value t113112[] = {Value(x_50639)}; invoke(t113111, NM(20), SITE(76626), t113112, uint32_t(1)); }); }); Value made4_50648 = (truthy(over18_50645) ? TX(6) : t0_50647);
Value kind3_50649 = undefined;
Value key7_50650 = ({ Value t113117 = add(add((truthy(over18_50645) ? add(TX(6417), ({ const Value t113113[] = {get(over18_50645, NM(81), SITE(76627))}; call(G.round5_1150, undefined, t113113, uint32_t(1)); })) : (truthy(bri_50646) ? add(TX(555), ({ const Value t113114[] = {get(bri_50646, NM(81), SITE(76628))}; call(G.round5_1150, undefined, t113114, uint32_t(1)); })) : i_50642)), made4_50648), side7_50636); add(t113117, ((equal(made4_50648, TX(5)) || equal(made4_50648, TX(180))) ? get(({ const Value t113115 = w_50640; ({ const Value t113116[] = {Value(x_50639)}; invoke(t113115, NM(379), SITE(76629), t113116, uint32_t(1)); }); }), NM(18), SITE(76630)) : TX(26))); }); Value was_50651 = get(self, NM(1276), SITE(76631));
if (equal(({ Value t113119; t113119 = ({ const Value t113120 = was_50651; if (t113120.none()) goto L113118; get(t113120, NM(167), SITE(76632)); }); L113118: t113119; }), key7_50650)) {
return was_50651;
}
if (truthy(over18_50645)) {
(void)(kind3_50649 = TX(1971));
} else {
if ((equal(made4_50648, TX(5)) || equal(made4_50648, TX(180)))) {
(void)(kind3_50649 = made4_50648);
} else {
if (truthy(bri_50646)) {
(void)(kind3_50649 = TX(1596));
} else {
if (equal(made4_50648, TX(9))) {
(void)(kind3_50649 = TX(9));
} else {
if (equal(made4_50648, TX(7))) {
(void)(kind3_50649 = TX(1578));
} else {
{
Value u_50659 = ({ const Value t113121[] = {Value(2.0)}; call(h4_50643, undefined, t113121, uint32_t(1)); });
(void)(kind3_50649 = TX(1405));
for (Walk t113122(({ const Value t113124 = global(NM(2), SITE(76633)); ({ const Value t113125[] = {({ const Value t113126 = element(G.LEAN_1159, made4_50648); truthy(t113126) ? t113126 : get(get(self, NM(956), SITE(76634)), NM(557), SITE(76635)); })}; invoke(t113124, NM(3), SITE(76636), t113125, uint32_t(1)); }); })); t113122.next();) { const Value t113123 = listOf(t113122.now()); Value a2_50660 = element(t113123, 0.0); Value p_50661 = element(t113123, 1.0);
if (less((u_50659 = Value((num(u_50659) - num(p_50661)))), Value(0.0), 0)) {
{
(void)(kind3_50649 = a2_50660);
break;
}
}
}
}
}
}
}
}
}
Value H5_50652 = ({ Value t113127 = G.HOW4_1158; element(t113127, kind3_50649); }); Value C3_50653 = ({ const Value t113129 = ({ Value t113128 = G.CONC_1156; element(t113128, get(self, NM(1), SITE(76637))); }); truthy(t113129) ? t113129 : get(G.CONC_1156, NM(511), SITE(76638)); }); Value tone3_50654 = ((equal(kind3_50649, TX(5)) || equal(kind3_50649, TX(180))) ? ({ const Value t113130[] = {({ const Value t113131[] = {get(w_50640, NM(62), SITE(76639)), ({ const Value t113132 = w_50640; ({ const Value t113133[] = {Value(x_50639)}; invoke(t113132, NM(379), SITE(76640), t113133, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t113131, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t113134[] = {Value(3.0)}; call(h4_50643, undefined, t113134, uint32_t(1)); })))))}; call(G.times_1161, undefined, t113130, uint32_t(2)); }) : ((equal(kind3_50649, TX(9)) || equal(kind3_50649, TX(1578))) ? ({ const Value t113135[] = {C3_50653, ({ const Value t113136[] = {Value(3.0)}; call(h4_50643, undefined, t113136, uint32_t(1)); })}; call(G.pick3_1160, undefined, t113135, uint32_t(2)); }) : ({ const Value t113137[] = {({ const Value t113142 = ({ Value t113141 = get(self, NM(798), SITE(76641)); element(t113141, ({ const Value t113140 = ({ Value t113139 = made(SHAPE(1371), {TX(6418), TX(6418), TX(1405), (less(({ const Value t113138[] = {Value(9.0)}; call(h4_50643, undefined, t113138, uint32_t(1)); }), Value(0.4), 0) ? TX(4525) : TX(1405))}); element(t113139, kind3_50649); }); truthy(t113140) ? t113140 : kind3_50649; })); }); truthy(t113142) ? t113142 : get(get(self, NM(798), SITE(76642)), NM(439), SITE(76643)); }), ({ const Value t113143[] = {Value(3.0)}; call(h4_50643, undefined, t113143, uint32_t(1)); })}; call(G.pick3_1160, undefined, t113137, uint32_t(2)); }))); double k0_50655 = (equal(kind3_50649, TX(1971)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t113144[] = {Value(4.0)}; call(h4_50643, undefined, t113144, uint32_t(1)); })))));
return ({ const Value t113152 = made(SHAPE(1372), {key7_50650, i_50642, made4_50648, kind3_50649, ({ const Value t113145[] = {tone3_50654, Value(k0_50655)}; call(G.times_1161, undefined, t113145, uint32_t(2)); }), ({ const Value t113146[] = {({ Value t113148 = get(H5_50652, NM(229), SITE(76644)); add(t113148, Value(((num(({ const Value t113147[] = {Value(5.0)}; call(h4_50643, undefined, t113147, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t113146, uint32_t(3)); }), Value(({ Value t113150 = get(H5_50652, NM(513), SITE(76645)); (num(t113150) * (0.8 + (0.4 * num(({ const Value t113149[] = {Value(6.0)}; call(h4_50643, undefined, t113149, uint32_t(1)); }))))); })), get(H5_50652, NM(1552), SITE(76646)), Value((truthy(get(get(self, NM(956), SITE(76647)), NM(163), SITE(76648))) ? (0.5 + (0.5 * num(({ const Value t113151[] = {Value(7.0)}; call(h4_50643, undefined, t113151, uint32_t(1)); })))) : 0.0))}); set(self, NM(1276), t113152, SITE(76649)); t113152; });
}
// g 43609
Value f8102(Value z_51073, Value X_51074) { 
return (equal(Value(kindOf(z_51073)), TX(1581)) ? z_51073 : ({ const Value t113920[] = {X_51074}; call(z_51073, undefined, t113920, uint32_t(1)); }));
}
// dice4 44241
Value w8119(const Call& c) { (void)c;     Value seed2_51165 = c[0]; Value k_51166 = c[1]; 
Box* n3_51167 = box(Value(0.0));
return Value(function(w8120, "", 0, {seed2_51165, k_51166, Value(reinterpret_cast<uint64_t>(n3_51167), 0)}, 2));
}
// calm 44488
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51282 = c[0]; Value y_51283 = c[1]; 
return ({ const Value t114190[] = {y_51283, Value(0.52), Value(0.74)}; call(G.ease_28, undefined, t114190, uint32_t(3)); });
}
// ink 45645
Value w8204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51846 = c[0]; 
const Value t115134 = get(q2_51846, NM(233), SITE(77495)); needObject(t115134); Value L2_51847 = get(t115134, NM(190), SITE(77496)); Value X_51848 = get(t115134, NM(76), SITE(77497)); Value t_51849 = get(t115134, NM(93), SITE(77498)); Value lay2_51850 = get(t115134, NM(1198), SITE(77499)); Value K_51851 = get(t115134, NM(956), SITE(77500)); Value grim_51852 = get(t115134, NM(1207), SITE(77501)); Value haze2_51853 = get(t115134, NM(337), SITE(77502)); Value k_51854 = get(q2_51846, NM(810), SITE(77503)); Value el2_51855 = get(L2_51847, NM(290), SITE(77504)); const Value t115137 = listOf(({ const Value t115135 = L2_51847; ({ const Value t115136[] = {X_51848, Value((std::atan(num(t_51849)) / G.RAD4_1233)), lay2_51850}; invoke(t115135, NM(159), SITE(77505), t115136, uint32_t(3)); }); })); Value under9_51856 = element(t115137, 0.0); Value rim4_51857 = element(t115137, 1.0); Value sky2_51858 = ({ const Value t115138 = L2_51847; ({ const Value t115139[] = {X_51848, Value((std::atan(num(t_51849)) / G.RAD4_1233))}; invoke(t115138, NM(287), SITE(77506), t115139, uint32_t(2)); }); }); const Value t115140 = K_51851; needObject(t115140); Value mixc12_51859 = get(t115140, NM(189), SITE(77507)); double cover3_51860 = ({ Value t115146 = ({ const Value t115141 = get(get(K_51851, NM(91), SITE(77508)), NM(159), SITE(77509)); truthy(t115141) ? t115141 : Value(0.0); }); (num(t115146) * (1.0 - (0.5 * num(({ const Value t115142[] = {({ Value t115144; t115144 = ({ const Value t115145 = get(self, NM(65), SITE(77510)); if (t115145.none()) goto L115143; get(t115145, NM(100), SITE(77511)); }); L115143: t115144; })}; call(G.openOf_1229, undefined, t115142, uint32_t(1)); }))))); }); Value deck3_51861 = ({ const Value t115147[] = {Value(cover3_51860), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t115147, uint32_t(3)); });
(void)({ Value t115149 = get(self, NM(2669), SITE(77513)); ({ const Value t115148 = get(L2_51847, NM(86), SITE(77512)); set(t115149, NM(86), t115148, SITE(77514)); t115148; }); });
double sun_51862 = ({ double t115153 = ({ double t115152 = ({ Value t115151 = ({ const Value t115150[] = {el2_51855, Value(1.0), Value(15.0)}; call(G.ease_28, undefined, t115150, uint32_t(3)); }); (num(t115151) * (1.0 - num(get(L2_51847, NM(1154), SITE(77515))))); }); (t115152 * (1.0 - (0.62 * num(deck3_51861)))); }); (t115153 * (1.0 - (0.6 * num(grim_51852)))); }); double low9_51863 = ({ Value t115156 = ({ const Value t115154[] = {el2_51855, Value((-9.0)), Value((-2.0))}; call(G.ease_28, undefined, t115154, uint32_t(3)); }); (num(t115156) * (1.0 - num(({ const Value t115155[] = {el2_51855, Value(5.0), Value(16.0)}; call(G.ease_28, undefined, t115155, uint32_t(3)); })))); });
Value lit6_51864 = ({ const Value t115157[] = {rim4_51857, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_51854, NM(300), SITE(77516))) * sun_51862))}; call(mixc12_51859, undefined, t115157, uint32_t(3)); }); Value shade8_51865 = ({ const Value t115158[] = {({ const Value t115159[] = {under9_51856, sky2_51858, Value(0.35)}; call(mixc12_51859, undefined, t115159, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t115160 = ((0.34 * num(get(L2_51847, NM(223), SITE(77517)))) * (1.0 - low9_51863)); (t115160 * (equal(k_51854, get(G.LOOK5_1247, NM(2679), SITE(77518))) ? 0.3 : 1.0)); }))}; call(mixc12_51859, undefined, t115158, uint32_t(3)); }); Value mid6_51866 = ({ const Value t115161[] = {under9_51856, lit6_51864, Value(0.52)}; call(mixc12_51859, undefined, t115161, uint32_t(3)); });
if ((less(get(L2_51847, NM(292), SITE(77519)), Value(0.0), 1) && !equal(k_51854, get(G.LOOK5_1247, NM(2679), SITE(77520))))) {
(void)(shade8_51865 = ({ const Value t115162[] = {shade8_51865, get(L2_51847, NM(62), SITE(77521)), Value((0.42 * num(get(L2_51847, NM(292), SITE(77522)))))}; call(mixc12_51859, undefined, t115162, uint32_t(3)); }));
}
if (less(grim_51852, Value(0.0), 1)) {
{
(void)(shade8_51865 = ({ const Value t115163[] = {shade8_51865, ({ const Value t115164[] = {get(L2_51847, NM(62), SITE(77523)), get(L2_51847, NM(38), SITE(77524)), Value(0.5)}; call(mixc12_51859, undefined, t115164, uint32_t(3)); }), Value((0.62 * num(grim_51852)))}; call(mixc12_51859, undefined, t115163, uint32_t(3)); }));
(void)(mid6_51866 = ({ const Value t115165[] = {mid6_51866, shade8_51865, Value((0.55 * num(grim_51852)))}; call(mixc12_51859, undefined, t115165, uint32_t(3)); }));
(void)(lit6_51864 = ({ const Value t115166[] = {lit6_51864, mid6_51866, Value((0.3 * num(grim_51852)))}; call(mixc12_51859, undefined, t115166, uint32_t(3)); }));
}
}
if (equal(get(q2_51846, NM(9), SITE(77525)), TX(1599))) {
{
(void)(shade8_51865 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_51866 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_51864 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_51846, NM(9), SITE(77526)), TX(1588))) {
{
Value base9_51879 = ({ const Value t115167[] = {({ const Value t115168[] = {get(L2_51847, NM(238), SITE(77527)), get(L2_51847, NM(305), SITE(77528)), Value((0.4 * (1.0 - num(({ const Value t115169[] = {el2_51855, Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t115169, uint32_t(3)); })))))}; call(mixc12_51859, undefined, t115168, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L2_51847, NM(223), SITE(77529))))))}; call(mixc12_51859, undefined, t115167, uint32_t(3)); });
(void)(shade8_51865 = ({ const Value t115170[] = {base9_51879, get(L2_51847, NM(305), SITE(77530)), Value(0.35)}; call(mixc12_51859, undefined, t115170, uint32_t(3)); }));
(void)(mid6_51866 = base9_51879);
(void)(lit6_51864 = ({ const Value t115171[] = {base9_51879, rim4_51857, Value(0.3)}; call(mixc12_51859, undefined, t115171, uint32_t(3)); }));
}
}
if ((equal(k_51854, get(G.LOOK5_1247, NM(2680), SITE(77531))) && equal(lay2_51850, Value(0.0)))) {
{
double gone2_51880 = ({ Value t115174 = ({ const Value t115172[] = {Value((-num(el2_51855))), Value(0.3), Value(2.2)}; call(G.ease_28, undefined, t115172, uint32_t(3)); }); (num(t115174) * (1.0 - num(({ const Value t115173[] = {Value((-num(el2_51855))), Value(6.0), Value(10.0)}; call(G.ease_28, undefined, t115173, uint32_t(3)); })))); }); Value blue2_51881 = ({ const Value t115175[] = {({ const Value t115176[] = {sky2_51858, get(L2_51847, NM(38), SITE(77532)), Value(0.55)}; call(mixc12_51859, undefined, t115176, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc12_51859, undefined, t115175, uint32_t(3)); });
if ((gone2_51880 > 0.0)) {
{
(void)(shade8_51865 = ({ const Value t115177[] = {shade8_51865, blue2_51881, Value((0.82 * gone2_51880))}; call(mixc12_51859, undefined, t115177, uint32_t(3)); }));
(void)(mid6_51866 = ({ const Value t115178[] = {mid6_51866, blue2_51881, Value((0.7 * gone2_51880))}; call(mixc12_51859, undefined, t115178, uint32_t(3)); }));
(void)(lit6_51864 = ({ const Value t115179[] = {lit6_51864, blue2_51881, Value((0.34 * gone2_51880))}; call(mixc12_51859, undefined, t115179, uint32_t(3)); }));
}
}
}
}
if (equal(k_51854, get(G.LOOK5_1247, NM(2681), SITE(77533)))) {
{
double dusk4_51882 = (low9_51863 * (1.0 - num(get(L2_51847, NM(292), SITE(77534)))));
(void)(shade8_51865 = ({ const Value t115180[] = {({ const Value t115181[] = {sky2_51858, get(L2_51847, NM(38), SITE(77535)), Value(0.5)}; call(mixc12_51859, undefined, t115181, uint32_t(3)); }), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(({ double t115183 = ((0.84 * num(get(L2_51847, NM(223), SITE(77536)))) * (1.0 - (0.35 * dusk4_51882))); (t115183 * (1.0 - (0.55 * num(({ const Value t115182 = get(L2_51847, NM(201), SITE(77537)); truthy(t115182) ? t115182 : Value(0.0); }))))); }))}; call(mixc12_51859, undefined, t115180, uint32_t(3)); }));
if ((dusk4_51882 > 0.0)) {
(void)(shade8_51865 = ({ const Value t115184[] = {shade8_51865, ({ const Value t115185[] = {get(L2_51847, NM(38), SITE(77538)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc12_51859, undefined, t115185, uint32_t(3)); }), Value((0.7 * dusk4_51882))}; call(mixc12_51859, undefined, t115184, uint32_t(3)); }));
}
if (less(get(L2_51847, NM(292), SITE(77539)), Value(0.0), 1)) {
(void)(shade8_51865 = ({ const Value t115186[] = {shade8_51865, get(L2_51847, NM(62), SITE(77540)), Value((0.5 * num(get(L2_51847, NM(292), SITE(77541)))))}; call(mixc12_51859, undefined, t115186, uint32_t(3)); }));
}
(void)(lit6_51864 = ({ const Value t115187[] = {rim4_51857, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L2_51847, NM(223), SITE(77542)))) * (1.0 - dusk4_51882)))}; call(mixc12_51859, undefined, t115187, uint32_t(3)); }));
(void)(mid6_51866 = ({ const Value t115188[] = {shade8_51865, lit6_51864, Value(0.36)}; call(mixc12_51859, undefined, t115188, uint32_t(3)); }));
if (less(grim_51852, Value(0.0), 1)) {
{
(void)(mid6_51866 = ({ const Value t115189[] = {mid6_51866, shade8_51865, Value((0.4 * num(grim_51852)))}; call(mixc12_51859, undefined, t115189, uint32_t(3)); }));
(void)(lit6_51864 = ({ const Value t115190[] = {lit6_51864, mid6_51866, Value((0.55 * num(grim_51852)))}; call(mixc12_51859, undefined, t115190, uint32_t(3)); }));
}
}
}
}
if (equal(k_51854, get(G.LOOK5_1247, NM(1176), SITE(77543)))) {
{
Value dark4_51883 = ({ const Value t115191[] = {({ const Value t115192[] = {sky2_51858, get(L2_51847, NM(38), SITE(77544)), Value(0.5)}; call(mixc12_51859, undefined, t115192, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L2_51847, NM(223), SITE(77545)))) * (1.0 - (0.5 * low9_51863))))}; call(mixc12_51859, undefined, t115191, uint32_t(3)); });
(void)(shade8_51865 = (less(get(L2_51847, NM(292), SITE(77548)), Value(0.0), 1) ? ({ const Value t115193[] = {dark4_51883, get(L2_51847, NM(62), SITE(77546)), Value((0.5 * num(get(L2_51847, NM(292), SITE(77547)))))}; call(mixc12_51859, undefined, t115193, uint32_t(3)); }) : dark4_51883));
(void)(mid6_51866 = ({ const Value t115194[] = {shade8_51865, sky2_51858, Value(0.42)}; call(mixc12_51859, undefined, t115194, uint32_t(3)); }));
(void)(lit6_51864 = ({ const Value t115195[] = {sky2_51858, rim4_51857, Value((0.25 * num(get(L2_51847, NM(223), SITE(77549)))))}; call(mixc12_51859, undefined, t115195, uint32_t(3)); }));
}
}
if ((less(haze2_51853, Value(0.0), 1) && !equal(get(q2_51846, NM(9), SITE(77550)), TX(1599)))) {
{
(void)(shade8_51865 = ({ const Value t115196[] = {shade8_51865, sky2_51858, haze2_51853}; call(mixc12_51859, undefined, t115196, uint32_t(3)); }));
(void)(mid6_51866 = ({ const Value t115197[] = {mid6_51866, sky2_51858, haze2_51853}; call(mixc12_51859, undefined, t115197, uint32_t(3)); }));
(void)(lit6_51864 = ({ const Value t115198[] = {lit6_51864, sky2_51858, Value((num(haze2_51853) * 0.8))}; call(mixc12_51859, undefined, t115198, uint32_t(3)); }));
}
}
Value T4_51867 = get(self, NM(2672), SITE(77551)); double crisp_51868 = (sun_51862 * (equal(k_51854, get(G.LOOK5_1247, NM(2680), SITE(77554))) ? 0.55 : (equal(k_51854, get(G.LOOK5_1247, NM(542), SITE(77553))) ? 0.7 : (equal(k_51854, get(G.LOOK5_1247, NM(1172), SITE(77552))) ? 0.45 : 0.0))));
{ double i_51884 = 0.0;
for (; (i_51884 < 256.0); (i_51884 = (i_51884 + 1.0))) {
{
double u_51885 = (i_51884 / 255.0);
(void)(u_51885 = ({ double t115202 = u_51885; (t115202 + ((({ Value t115201 = ({ const Value t115200[] = {Value(u_51885), Value(0.16), Value(0.72)}; call(G.ease_28, undefined, t115200, uint32_t(3)); }); (num(t115201) - u_51885); }) * 0.85) * crisp_51868)); }));
double a2_51886 = ((u_51885 < 0.5) ? (u_51885 * 2.0) : ((u_51885 * 2.0) - 1.0)); Value p_51887 = ((u_51885 < 0.5) ? shade8_51865 : mid6_51866); Value r_51888 = ((u_51885 < 0.5) ? mid6_51866 : lit6_51864);
{ double e2_51889 = 0.0;
for (; (e2_51889 < 3.0); (e2_51889 = (e2_51889 + 1.0))) {
(void)({ double t115208 = ({ double t115206 = (i_51884 * 3.0); (t115206 + e2_51889); }); ({ const Value t115207 = ({ Value t115205 = element(p_51887, e2_51889); add(t115205, Value((({ Value t115204 = element(r_51888, e2_51889); (num(t115204) - num(element(p_51887, e2_51889))); }) * a2_51886))); }); put(T4_51867, Value(t115208), t115207); t115207; }); });
} }
}
} }
Value o_51869 = ((less(get(L2_51847, NM(292), SITE(77559)), Value(0.6), 1) && less(get(L2_51847, NM(291), SITE(77560)), Value(0.05), 1)) ? get(get(K_51851, NM(287), SITE(77555)), NM(291), SITE(77556)) : get(get(K_51851, NM(287), SITE(77557)), NM(222), SITE(77558))); double e_51870 = Jmax((-0.12), num(get(o_51869, NM(290), SITE(77561)))); double d_51871 = ({ double t115210 = ({ Value t115209 = get(o_51869, NM(293), SITE(77562)); (num(t115209) - num(get(K_51851, NM(288), SITE(77563)))); }); (t115210 - num((truthy(get(get(K_51851, NM(92), SITE(77564)), NM(40), SITE(77565))) ? X_51848 : Value(std::atan(num(X_51848)))))); }); double up6_51872 = std::sin(e_51870); Value fire4_51873 = (truthy(get(L2_51847, NM(1211), SITE(77567))) ? element(get(L2_51847, NM(1211), SITE(77566)), lay2_51850) : Value(0.0));
double lx2_51874 = ((std::sin(d_51871) * std::cos(e_51870)) * 1.1); double ly2_51875 = ({ double t115213 = ((up6_51872 * 1.15) + (0.24 * (1.0 - num(fire4_51873)))); (t115213 - ({ double t115212 = (0.1 * num(fire4_51873)); (t115212 * (1.0 - num(({ const Value t115211[] = {el2_51855, Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t115211, uint32_t(3)); })))); })); }); double lz_51876 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_51871))));
double l_51877 = ({ const double t115214 = Jhypot({lx2_51874, ly2_51875, lz_51876}); truthy(t115214) ? t115214 : 1.0; }); double flat9_51878 = (1.0 - (0.5 * num(deck3_51861)));
(void)({ const Value t115223 = made(SHAPE(1409), {({ const Value t115215 = get(get(q2_51846, NM(233), SITE(77568)), NM(234), SITE(77569)); !t115215.none() ? t115215 : Value(0.4); }), Value((lx2_51874 / l_51877)), Value((ly2_51875 / l_51877)), Value((lz_51876 / l_51877)), Value(({ Value t115217 = get(k_51854, NM(1115), SITE(77570)); (num(t115217) * num(({ const Value t115216[] = {Value(1.0), Value(0.55), fire4_51873}; call(G.mix_26, undefined, t115216, uint32_t(3)); }))); })), Value(({ Value t115218 = get(k_51854, NM(1151), SITE(77571)); (num(t115218) - (0.1 * num(grim_51852))); })), Value(({ double t115221 = (num(get(k_51854, NM(590), SITE(77572))) * flat9_51878); (t115221 * num(({ const Value t115219[] = {Value(0.45), Value(1.0), Value(({ Value t115220 = get(L2_51847, NM(223), SITE(77573)); Jmax(num(t115220), num(get(L2_51847, NM(291), SITE(77574)))); }))}; call(G.mix_26, undefined, t115219, uint32_t(3)); }))); })), Value(({ double t115222 = (num(get(k_51854, NM(182), SITE(77575))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_51871))))); (t115222 * (1.0 - num(deck3_51861))); }))}); set(self, NM(1640), t115223, SITE(77576)); t115223; });
return undefined;
}
// paper 46750
Value w8266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52179 = c[0]; Value e_52180 = c[1]; Value c2_52181 = c[2]; Value P14_52182 = c[3]; Value t_52183 = c[4]; 
(void)({ const Value t116340 = ({ const Value t116339[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_52182, undefined, t116339, uint32_t(1)); }); set(c2_52181, NM(49), t116340, SITE(78580)); t116340; });
{ double i_52184 = 0.0;
for (; (i_52184 < 3.0); (i_52184 = (i_52184 + 1.0))) {
{
double a2_52185 = ({ double t116342 = (num(t_52183) * (5.0 + i_52184)); (t116342 + (i_52184 * 2.0)); }); double x_52186 = (((-i_52184) * 1.1) + (0.4 * std::sin((a2_52185 * 0.5)))); double y_52187 = (0.5 * std::sin(((a2_52185 * 0.7) + i_52184)));
(void)({ const Value t116343 = c2_52181; invoke(t116343, NM(132), SITE(78581), nullptr, uint32_t(0)); });
(void)({ const Value t116344 = c2_52181; ({ const Value t116345[] = {Value((x_52186 - (0.24 * std::cos(a2_52185)))), Value((y_52187 - 0.15))}; invoke(t116344, NM(139), SITE(78582), t116345, uint32_t(2)); }); });
(void)({ const Value t116346 = c2_52181; ({ const Value t116347[] = {Value((x_52186 + (0.24 * std::cos(a2_52185)))), Value(((y_52187 - 0.15) + (0.2 * std::sin(a2_52185))))}; invoke(t116346, NM(138), SITE(78583), t116347, uint32_t(2)); }); });
(void)({ const Value t116348 = c2_52181; ({ const Value t116349[] = {Value((x_52186 + (0.2 * std::cos(a2_52185)))), Value((y_52187 + 0.2))}; invoke(t116348, NM(138), SITE(78584), t116349, uint32_t(2)); }); });
(void)({ const Value t116350 = c2_52181; ({ const Value t116351[] = {Value((x_52186 - (0.24 * std::cos(a2_52185)))), Value(((y_52187 + 0.16) - (0.2 * std::sin(a2_52185))))}; invoke(t116350, NM(138), SITE(78585), t116351, uint32_t(2)); }); });
(void)({ const Value t116352 = c2_52181; invoke(t116352, NM(137), SITE(78586), nullptr, uint32_t(0)); });
(void)({ const Value t116353 = c2_52181; invoke(t116353, NM(134), SITE(78587), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// wide3 47412
double f8318(Value h4_52473, Value q2_52440, double slim2_52455, double H5_52451, Value time_52446, double tip2_52454) { Globals& G = *now_; 
return ({ double t117439 = ({ double t117437 = ({ double t117434 = ({ double t117433 = ({ double t117432 = (num(get(q2_52440, NM(97), SITE(79421))) * slim2_52455); (t117432 * (0.55 + (0.45 * num(get(q2_52440, NM(818), SITE(79422)))))); }); (t117433 + (95.0 * Jpow((num(h4_52473) / H5_52451), 3.1))); }); (t117434 + (26.0 * Jpow((num(h4_52473) / H5_52451), 1.2))); }); (t117437 * (1.0 + (0.07 * num(({ const Value t117435[] = {Value(8.0), Value(2.0), Value(({ double t117436 = (num(h4_52473) / 24.0); (t117436 - (num(time_52446) * 1.8)); }))}; call(G.noise_30, undefined, t117435, uint32_t(3)); }))))); }); (t117439 * num(({ const Value t117438[] = {Value((num(h4_52473) - tip2_52454)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_52440, NM(818), SITE(79423))))) + 8.0))}; call(G.ease_28, undefined, t117438, uint32_t(3)); }))); });
}
// under2 48992
Value w8432(const Call& c) { (void)c;     Value K_53531 = c[0]; Value P14_53532 = c[1]; Value f3_53533 = c[2]; 
if (truthy(get(K_53531, NM(474), SITE(80819)))) {
(void)({ const Value t119255 = get(get(K_53531, NM(474), SITE(80820)), NM(1108), SITE(80821)); ({ const Value t119256[] = {f3_53533}; invoke(t119255, NM(5), SITE(80822), t119256, uint32_t(1)); }); });
} else {
(void)({ const Value t119257[] = {K_53531, P14_53532}; call(f3_53533, undefined, t119257, uint32_t(2)); });
}
return undefined;
}
// edgeOf 49844
Value w8501(const Call& c) { Globals& G = *now_; (void)c;     Value col_53933 = c[0]; Value line8_53934 = c[1]; 
return ({ const Value t120077[] = {({ const Value t120078[] = {col_53933, line8_53934, Value(0.34)}; call(G.mixc_1313, undefined, t120078, uint32_t(3)); }), ({ const Value t120079[] = {col_53933, G.BLACK6_1389, Value(0.66)}; call(G.mixc_1313, undefined, t120079, uint32_t(3)); }), ({ const Value t120080[] = {Value(({ double t120082 = ({ double t120081 = (num(element(col_53933, 0.0)) * 0.3); (t120081 + (num(element(col_53933, 1.0)) * 0.59)); }); (t120082 + (num(element(col_53933, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_28, undefined, t120080, uint32_t(3)); })}; call(G.mixc_1313, undefined, t120077, uint32_t(3)); });
}
// palewall 54195
Value w8538(const Call& c) { Globals& G = *now_; (void)c;     Value K_54222 = c[0]; Value i_54223 = c[1]; Value T4_54224 = c[2]; 
Value g_54225 = ({ const Value t120824 = K_54222; ({ const Value t120825[] = {Value(0.3), get(T4_54224, NM(191), SITE(81817)), Value(3.2)}; invoke(t120824, NM(349), SITE(81818), t120825, uint32_t(3)); }); }); Value P14_54226 = f89(K_54222, T4_54224, made(SHAPE(1148), {g_54225, Value((less(({ const Value t120826 = T4_54224; ({ const Value t120827[] = {Value(1.0)}; invoke(t120826, NM(97), SITE(81819), t120827, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_54227 = get(i_54223, NM(72), SITE(81820)); Value l_54228 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_54231 = 0.0;
for (; (e_54231 <= 34.0); (e_54231 = (e_54231 + 1.0))) {
{
double u_54232 = (e_54231 / 34.0);
(void)({ const Value t120829 = l_54228; ({ const Value t120830[] = {listed({Value(((-440.0) + (880.0 * u_54232))), Value(({ double t120833 = ((66.0 + (78.0 * Jpow(std::sin((u_54232 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t120831[] = {h4_54227, Value((60.0 + double(i32(e_54231) >> (u32(1.0) & 31))))}; call(G.hash_29, undefined, t120831, uint32_t(2)); }))))); (t120833 + (16.0 * num(({ const Value t120832[] = {h4_54227, Value((90.0 + e_54231))}; call(G.hash_29, undefined, t120832, uint32_t(2)); })))); }))})}; invoke(t120829, NM(5), SITE(81821), t120830, uint32_t(1)); }); });
}
} }
(void)({ const Value t120834 = l_54228; ({ const Value t120835[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t120834, NM(5), SITE(81822), t120835, uint32_t(2)); }); });
(void)({ const Value t120836 = P14_54226; ({ const Value t120837[] = {l_54228, ({ const Value t120838 = K_54222; ({ const Value t120839[] = {({ const Value t120840 = G.PALE2_1446; ({ const Value t120841[] = {Value(function(w8539, "", 1, {}, 2))}; invoke(t120840, NM(41), SITE(81823), t120841, uint32_t(1)); }); }), Value(0.22)}; invoke(t120838, NM(245), SITE(81824), t120839, uint32_t(2)); }); })}; invoke(t120836, NM(203), SITE(81825), t120837, uint32_t(2)); }); });
Value v_54229 = Value(array());
{ double e_54234 = 0.0;
for (; (e_54234 < 24.0); (e_54234 = (e_54234 + 1.0))) {
{
double a3_54235 = ({ double t120844 = ((-410.0) + (e_54234 * 35.0)); (t120844 + (16.0 * num(({ const Value t120843[] = {h4_54227, Value((130.0 + e_54234))}; call(G.hash_29, undefined, t120843, uint32_t(2)); })))); }); double y_54236 = (30.0 + (60.0 * num(({ const Value t120845[] = {h4_54227, Value((160.0 + e_54234))}; call(G.hash_29, undefined, t120845, uint32_t(2)); }))));
(void)({ const Value t120846 = v_54229; ({ const Value t120847[] = {listed({listed({Value(a3_54235), Value(y_54236)}), listed({Value((a3_54235 + 3.0)), Value(((y_54236 + 26.0) + (26.0 * num(({ const Value t120848[] = {h4_54227, Value((190.0 + e_54234))}; call(G.hash_29, undefined, t120848, uint32_t(2)); })))))})})}; invoke(t120846, NM(5), SITE(81826), t120847, uint32_t(1)); }); });
}
} }
(void)({ const Value t120849 = P14_54226; ({ const Value t120850[] = {v_54229, ({ const Value t120851 = K_54222; ({ const Value t120852[] = {G.BLACK2_263, Value(0.2)}; invoke(t120851, NM(188), SITE(81827), t120852, uint32_t(2)); }); }), Value(0.8)}; invoke(t120849, NM(205), SITE(81828), t120850, uint32_t(3)); }); });
double a2_54230 = (-400.0);
{ double e_54237 = 0.0;
for (; ((a2_54230 < 380.0) && (e_54237 < 9.0)); (e_54237 = (e_54237 + 1.0))) {
{
double u_54238 = ((a2_54230 + 420.0) / 840.0); double w_54239 = (70.0 + (130.0 * Jpow(num(({ const Value t120854 = T4_54224; ({ const Value t120855[] = {Value(7.0), Value(e_54237)}; invoke(t120854, NM(97), SITE(81829), t120855, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t120856[] = {K_54222, P14_54226, Value((a2_54230 + (w_54239 / 2.0))), Value(w_54239), Value(((96.0 + (104.0 * std::sin((u_54238 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t120857 = T4_54224; ({ const Value t120858[] = {Value(8.0), Value(e_54237)}; invoke(t120857, NM(97), SITE(81830), t120858, uint32_t(2)); }); })))))), add(h4_54227, Value((e_54237 * 3.0)))}; call(G.tower2_1456, undefined, t120856, uint32_t(6)); });
(void)(a2_54230 = ({ double t120861 = a2_54230; (t120861 + (((w_54239 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t120859 = T4_54224; ({ const Value t120860[] = {Value(6.0), Value(e_54237)}; invoke(t120859, NM(97), SITE(81831), t120860, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t120862[] = {K_54222, P14_54226, Value(500.0), Value(40.0), add(h4_54227, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120862, uint32_t(6)); });
return undefined;
}
// glacier 55074
Value w8635(const Call& c) { Globals& G = *now_; (void)c;     Value X_54790 = c[0]; Value z_54791 = c[1]; Value base9_54792 = c[2]; Value k_54793 = c[3]; Value sd_54794 = c[4]; 
double off3_54795 = Jmax(0.0, (num(z_54791) - 36.0)); Value R3_54796 = ({ const Value t122358[] = {sd_54794, add(Value(1430.0), k_54793), Value((num(X_54790) / ((num(z_54791) * 0.8) + 260.0)))}; call(G.noise_30, undefined, t122358, uint32_t(3)); }); Value q2_54797 = ({ const Value t122359[] = {sd_54794, add(Value(1440.0), k_54793), Value((num(X_54790) / ((num(z_54791) * 0.12) + 40.0)))}; call(G.noise_30, undefined, t122359, uint32_t(3)); });
if (less(z_54791, Value(620.0), 0)) {
return Value(({ Value t122362 = ({ Value t122360 = add(base9_54792, Value((off3_54795 * (0.02 + (0.05 * num(R3_54796)))))); add(t122360, Value(((1.0 + (off3_54795 * 0.012)) * num(q2_54797)))); }); (num(t122362) - (2.0 * num(({ const Value t122361[] = {Value(off3_54795), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t122361, uint32_t(3)); })))); }));
}
return ({ Value t122363 = add(base9_54792, Value((less(z_54791, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_54796))) : (96.0 + (84.0 * num(R3_54796)))))); add(t122363, Value((9.0 * num(q2_54797)))); });
}
// species 55599
Value w8689(const Call& c) { (void)c;     Value r_54991 = c[0]; 
return (less(r_54991, Value(0.8), 0) ? listed({TX(1629), Value(10.0), Value(21.0)}) : (less(r_54991, Value(0.88), 0) ? listed({TX(90), Value(8.0), Value(16.0)}) : (less(r_54991, Value(0.94), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.4)}))));
}
// function 55600
Value w8690(const Call& c) { (void)c;     Value e_54992 = c[0]; 
return Value((less(get(e_54992, NM(301), SITE(83023)), Value(250.0), 1) && less(get(e_54992, NM(301), SITE(83024)), Value(300.0), 0)));
}
// stall2 55667
Value w8705(const Call& c) { (void)c;     Value P14_55019 = c[0]; Value a2_55020 = c[1]; Value w_55021 = c[2]; Value q1_55022 = c[3]; Value q2_55023 = c[4]; Value t122744 = c[5]; if (t122744.undef()) t122744 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_55024 = t122744; 
(void)({ const Value t122745 = P14_55019; ({ const Value t122746[] = {listed({listed({listed({a2_55020, Value(0.0)}), listed({a2_55020, Value(2.4)})}), listed({listed({add(a2_55020, w_55021), Value(0.0)}), listed({add(a2_55020, w_55021), Value(2.4)})})}), get(P14_55019, NM(196), SITE(83055)), Value(1.1)}; invoke(t122745, NM(205), SITE(83056), t122746, uint32_t(3)); }); });
(void)({ const Value t122747 = P14_55019; ({ const Value t122748[] = {Value((num(a2_55020) - 0.1)), Value(0.35), add(w_55021, Value(0.2)), Value(0.6), wood4_55024}; invoke(t122747, NM(204), SITE(83057), t122748, uint32_t(5)); }); });
{ double e_55025 = 0.0;
for (; (e_55025 < 6.0); (e_55025 = (e_55025 + 1.0))) {
(void)({ const Value t122750 = P14_55019; ({ const Value t122751[] = {listed({listed({Value(({ double t122753 = (num(a2_55020) - 0.2); (t122753 + (({ Value t122752 = add(w_55021, Value(0.4)); (num(t122752) * e_55025); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t122755 = (num(a2_55020) - 0.2); (t122755 + (({ Value t122754 = add(w_55021, Value(0.4)); (num(t122754) * (e_55025 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t122757 = (num(a2_55020) - 0.5); (t122757 + (({ Value t122756 = add(w_55021, Value(1.0)); (num(t122756) * (e_55025 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t122759 = (num(a2_55020) - 0.5); (t122759 + (({ Value t122758 = add(w_55021, Value(1.0)); (num(t122758) * e_55025); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_55025) & i32(1.0))) ? q1_55022 : q2_55023), Value(false)}; invoke(t122750, NM(203), SITE(83058), t122751, uint32_t(3)); }); });
} }
(void)({ const Value t122760 = P14_55019; ({ const Value t122761[] = {listed({listed({listed({Value((num(a2_55020) - 0.5)), Value(2.25)}), listed({add(add(a2_55020, w_55021), Value(0.5)), Value(2.25)})})}), get(P14_55019, NM(196), SITE(83059)), Value(0.8)}; invoke(t122760, NM(205), SITE(83060), t122761, uint32_t(3)); }); });
return undefined;
}
// function 55759
Value w8715(const Call& c) { (void)c;     Value __55083 = c[0]; Value e_55084 = c[1]; 
return listed({add(Value((-4.0)), e_55084), Value((2.1 - (0.3 * std::sin(((num(e_55084) / 8.0) * M_PI)))))});
}
// people2 57182
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value K_55610 = c[0]; Value i_55611 = c[1]; Value x_55612 = c[2]; Value z_55613 = c[3]; Value seed2_55614 = c[4]; Value t123917 = c[5]; if (t123917.undef()) t123917 = Value(object()); Value o_55615 = t123917; 
return ({ const Value t123918 = K_55610; ({ const Value t123919[] = {add(get(i_55611, NM(81), SITE(83710)), x_55612), z_55613, ({ Obj* t123920 = object(4); copyInto(t123920, ({ const Value t123921 = K_55610; ({ const Value t123922[] = {seed2_55614}; invoke(t123921, NM(323), SITE(83711), t123922, uint32_t(1)); }); })); t123920->put(NM(115), Value((less(({ const Value t123923[] = {seed2_55614, Value(4.0)}; call(G.hash_29, undefined, t123923, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t123920->put(NM(116), ({ Value t123924 = listed({TX(6626), TX(6627), TX(6628)}); element(t123924, Jmod(num(seed2_55614), 3.0)); })); copyInto(t123920, o_55615); Value{t123920}; })}; invoke(t123918, NM(96), SITE(83712), t123919, uint32_t(3)); }); });
}
// function 57254
Value w8843(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55634 = c.fn->held_()[0]; const Value i_55635 = c.fn->held_()[1];   
return ({ const Value t124088[] = {K_55634, i_55635, Value(3.4), Value((num(get(i_55635, NM(74), SITE(83813))) - 4.5)), Value(Jmod(num(get(i_55635, NM(72), SITE(83814))), 89.0)), made(SHAPE(1469), {TX(48), TX(606)})}; call(G.people2_1602, undefined, t124088, uint32_t(6)); });
}
// atSign 59009
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value K_56577 = c[0]; Value X_56578 = c[1]; 
double i_56579 = Jround(((num(X_56578) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_56578) - (i_56579 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t126598[] = {K_56577, Value(i_56579)}; call(G.kindOf2_1670, undefined, t126598, uint32_t(2)); }), Value(0.3))));
}
// people3 60166
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value K_56724 = c[0]; Value i_56725 = c[1]; Value z_56726 = c[2]; Value l_56727 = c[3]; 
if (!truthy(({ const Value t126771[] = {K_56724}; call(G.day6_1718, undefined, t126771, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t126772 = l_56727; ({ const Value t126773[] = {Value(function(w9076, "", 2, {K_56724, i_56725, z_56726}, 2))}; invoke(t126772, NM(12), SITE(85507), t126773, uint32_t(1)); }); });
return undefined;
}
// liner 60235
Value w9086(const Call& c) { (void)c;     Value P14_56800 = c[0]; Value a2_56801 = c[1]; Value b_56802 = c[2]; Value len_56803 = c[3]; Value q2_56804 = c[4]; Value s2_56805 = c[5]; Value t126919 = c[6]; if (t126919.undef()) t126919 = Value(object()); Value o_56806 = t126919; 
double h4_56807 = (num(len_56803) * 0.094); Value W6_56808 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_56809 = add(b_56802, Value((num(len_56803) * 0.075)));
(void)({ const Value t126920 = P14_56800; ({ const Value t126921[] = {listed({listed({a2_56801, add(y_56809, Value((h4_56807 * 0.5)))}), listed({add(a2_56801, Value((num(len_56803) * 0.035))), add(y_56809, Value((h4_56807 * 0.12)))}), listed({add(a2_56801, Value((num(len_56803) * 0.11))), y_56809}), listed({add(a2_56801, Value((num(len_56803) * 0.7))), y_56809}), listed({add(a2_56801, len_56803), add(y_56809, Value((h4_56807 * 0.72)))}), listed({add(a2_56801, len_56803), add(y_56809, Value((h4_56807 * 0.86)))}), listed({add(a2_56801, Value((num(len_56803) * 0.8))), add(y_56809, Value(h4_56807))}), listed({add(a2_56801, Value((num(len_56803) * 0.1))), add(y_56809, Value(h4_56807))}), listed({add(a2_56801, Value((num(len_56803) * 0.035))), add(y_56809, Value((h4_56807 * 0.8)))})}), W6_56808}; invoke(t126920, NM(203), SITE(85605), t126921, uint32_t(2)); }); });
(void)({ const Value t126922 = P14_56800; ({ const Value t126923[] = {listed({listed({add(a2_56801, Value((num(len_56803) * 0.11))), y_56809}), listed({add(a2_56801, Value((num(len_56803) * 0.7))), y_56809}), listed({add(a2_56801, len_56803), add(y_56809, Value((h4_56807 * 0.72)))}), listed({add(a2_56801, Value((num(len_56803) * 0.7))), add(y_56809, Value((h4_56807 * 0.36)))}), listed({add(a2_56801, Value((num(len_56803) * 0.035))), add(y_56809, Value((h4_56807 * 0.36)))}), listed({add(a2_56801, Value((num(len_56803) * 0.035))), add(y_56809, Value((h4_56807 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t126922, NM(203), SITE(85606), t126923, uint32_t(3)); }); });
(void)({ const Value t126924 = P14_56800; ({ const Value t126925[] = {listed({listed({add(a2_56801, Value((num(len_56803) * 0.83))), add(y_56809, Value((h4_56807 * 0.9)))}), listed({add(a2_56801, Value((num(len_56803) * 0.93))), add(y_56809, Value((h4_56807 * 2.75)))}), listed({add(a2_56801, Value((num(len_56803) * 0.99))), add(y_56809, Value((h4_56807 * 2.75)))}), listed({add(a2_56801, Value((num(len_56803) * 0.975))), add(y_56809, Value((h4_56807 * 0.85)))})}), q2_56804}; invoke(t126924, NM(203), SITE(85607), t126925, uint32_t(2)); }); });
(void)({ const Value t126926 = P14_56800; ({ const Value t126927[] = {listed({listed({add(a2_56801, Value((num(len_56803) * 0.87))), add(y_56809, Value((h4_56807 * 0.8)))}), listed({add(a2_56801, Value((num(len_56803) * 1.0))), add(y_56809, Value((h4_56807 * 1.05)))}), listed({add(a2_56801, Value((num(len_56803) * 1.03))), add(y_56809, Value((h4_56807 * 1.0)))}), listed({add(a2_56801, Value((num(len_56803) * 0.95))), add(y_56809, Value((h4_56807 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t126926, NM(203), SITE(85608), t126927, uint32_t(2)); }); });
(void)({ const Value t126928 = P14_56800; ({ const Value t126929[] = {listed({listed({add(a2_56801, Value((num(len_56803) * 0.36))), add(y_56809, Value((h4_56807 * 0.3)))}), listed({add(a2_56801, Value((num(len_56803) * 0.5))), Value((num(y_56809) - (h4_56807 * 0.1)))}), listed({add(a2_56801, Value((num(len_56803) * 0.62))), add(y_56809, Value((h4_56807 * 0.06)))}), listed({add(a2_56801, Value((num(len_56803) * 0.56))), add(y_56809, Value((h4_56807 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t126928, NM(203), SITE(85609), t126929, uint32_t(2)); }); });
(void)({ const Value t126930 = P14_56800; ({ const Value t126931[] = {add(a2_56801, Value((num(len_56803) * 0.33))), Value((num(y_56809) - (h4_56807 * 0.52))), Value((num(len_56803) * 0.085)), Value((h4_56807 * 0.46)), (truthy(get(o_56806, NM(2799), SITE(85610))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t126930, NM(204), SITE(85611), t126931, uint32_t(5)); }); });
(void)({ const Value t126932 = P14_56800; ({ const Value t126933[] = {add(a2_56801, Value((num(len_56803) * 0.06))), add(y_56809, Value((h4_56807 * 0.55))), Value((num(len_56803) * 0.78)), Value((h4_56807 * 0.16)), (truthy(get(o_56806, NM(2799), SITE(85612))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_56804), Value(false)}; invoke(t126932, NM(204), SITE(85613), t126933, uint32_t(6)); }); });
for (Walk t126934(listed({Value(0.1), Value(0.5)})); t126934.next();) { Value u_56810 = t126934.now();
{
(void)({ const Value t126935 = P14_56800; ({ const Value t126936[] = {listed({listed({listed({add(a2_56801, Value((num(len_56803) * num(u_56810)))), y_56809}), listed({add(a2_56801, Value((num(len_56803) * num(u_56810)))), add(b_56802, Value((num(len_56803) * 0.02)))})})}), get(P14_56800, NM(196), SITE(85614)), Value(1.0)}; invoke(t126935, NM(205), SITE(85615), t126936, uint32_t(3)); }); });
(void)({ const Value t126937 = P14_56800; ({ const Value t126938[] = {add(a2_56801, Value((num(len_56803) * num(u_56810)))), add(b_56802, Value((num(len_56803) * 0.016))), Value((num(len_56803) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t126937, NM(207), SITE(85616), t126938, uint32_t(5)); }); });
}
}
(void)({ s2_56805; undefined; });
return undefined;
}
// chair 61634
Value w9216(const Call& c) { (void)c;     Value K_57641 = c[0]; Value X_57642 = c[1]; Value z_57643 = c[2]; Value d_57644 = c[3]; Value t129399 = c[4]; if (t129399.undef()) t129399 = Value(0.0); Value i_57645 = t129399; 
const Value t129400 = K_57641; needObject(t129400); Value c2_57646 = get(t129400, NM(99), SITE(87067)); double m3_57647 = ({ Value t129401 = get(K_57641, NM(154), SITE(87068)); (num(t129401) / num(add(z_57643, get(K_57641, NM(249), SITE(87069))))); }); Value x_57648 = ({ const Value t129402 = K_57641; ({ const Value t129403[] = {X_57642, z_57643}; invoke(t129402, NM(260), SITE(87070), t129403, uint32_t(2)); }); }); Value y_57649 = (less(z_57643, Value(52.0), 0) ? ({ const Value t129404 = K_57641; ({ const Value t129405[] = {({ const Value t129406 = get(K_57641, NM(90), SITE(87071)); ({ const Value t129407[] = {X_57642}; invoke(t129406, NM(338), SITE(87072), t129407, uint32_t(1)); }); }), z_57643}; invoke(t129404, NM(261), SITE(87073), t129405, uint32_t(2)); }); }) : add(({ const Value t129408 = K_57641; ({ const Value t129409[] = {({ const Value t129410 = get(K_57641, NM(62), SITE(87074)); ({ const Value t129411[] = {X_57642, z_57643}; invoke(t129410, NM(6), SITE(87075), t129411, uint32_t(2)); }); }), z_57643}; invoke(t129408, NM(261), SITE(87076), t129409, uint32_t(2)); }); }), Value(1.0))); Value q2_57650 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_57645))) & i32(3.0)));
(void)({ const Value t129412 = c2_57646; invoke(t129412, NM(54), SITE(87077), nullptr, uint32_t(0)); });
(void)({ const Value t129413 = TX(70); set(c2_57646, NM(130), t129413, SITE(87078)); t129413; });
(void)({ Value t129414 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f9217(t129414, Jmax(0.7, (0.035 * m3_57647)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_57646, x_57648, d_57644, m3_57647, y_57649, K_57641); });
(void)({ Value t129415 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f9217(t129415, Jmax(0.7, (0.035 * m3_57647)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_57646, x_57648, d_57644, m3_57647, y_57649, K_57641); });
(void)f9217(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_57647)), q2_57650, c2_57646, x_57648, d_57644, m3_57647, y_57649, K_57641);
(void)({ const Value t129416 = c2_57646; invoke(t129416, NM(61), SITE(87079), nullptr, uint32_t(0)); });
return undefined;
}
// dogwalk 62149
Value w9283(const Call& c) { (void)c;     Value K_58009 = c[0]; Value q2_58010 = c[1]; Value T4_58011 = c[2]; 
if (less(get(get(K_58009, NM(91), SITE(87618)), NM(69), SITE(87619)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t130183 = K_58009; ({ const Value t130184[] = {q2_58010, Value(26.0), Value(1.2), ({ Obj* t130185 = object(2); copyInto(t130185, ({ const Value t130186 = K_58009; ({ const Value t130187[] = {get(q2_58010, NM(78), SITE(87620))}; invoke(t130186, NM(323), SITE(87621), t130187, uint32_t(1)); }); })); t130185->put(NM(115), Value(1.0)); Value{t130185}; }), TX(495), (less(({ const Value t130190 = T4_58011; ({ const Value t130191[] = {Value(2.0)}; invoke(t130190, NM(97), SITE(87624), t130191, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t130188 = K_58009; ({ const Value t130189[] = {add(get(q2_58010, NM(78), SITE(87622)), Value(9.0))}; invoke(t130188, NM(323), SITE(87623), t130189, uint32_t(1)); }); }) : Value(0.0))}; invoke(t130183, NM(1444), SITE(87625), t130184, uint32_t(6)); }); });
return undefined;
}
// raft 63488
Value f9424(double a2_58876, Value q2_58877, Value P14_58874) { 
(void)({ const Value t132520 = P14_58874; ({ const Value t132521[] = {listed({listed({Value((a2_58876 - 3.0)), Value(0.1)}), listed({Value((a2_58876 - 3.2)), Value(0.7)}), listed({Value((a2_58876 - 2.6)), Value(1.0)}), listed({Value((a2_58876 + 2.6)), Value(1.0)}), listed({Value((a2_58876 + 3.3)), Value(0.8)}), listed({Value((a2_58876 + 3.0)), Value(0.1)})}), q2_58877}; invoke(t132520, NM(203), SITE(89032), t132521, uint32_t(2)); }); });
(void)({ const Value t132522 = P14_58874; ({ const Value t132523[] = {listed({listed({listed({Value((a2_58876 - 2.8)), Value(0.55)}), listed({Value((a2_58876 + 2.9)), Value(0.55)})})}), ({ const Value t132524 = q2_58877; ({ const Value t132525[] = {Value(function(w9425, "", 1, {}, 2))}; invoke(t132524, NM(41), SITE(89033), t132525, uint32_t(1)); }); }), Value(1.0)}; invoke(t132522, NM(205), SITE(89034), t132523, uint32_t(3)); }); });
(void)({ const Value t132526 = P14_58874; ({ const Value t132527[] = {Value((a2_58876 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t132526, NM(204), SITE(89035), t132527, uint32_t(5)); }); });
(void)({ const Value t132528 = P14_58874; ({ const Value t132529[] = {Value((a2_58876 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t132528, NM(204), SITE(89036), t132529, uint32_t(5)); }); });
(void)({ const Value t132530 = P14_58874; ({ const Value t132531[] = {listed({listed({listed({Value((a2_58876 - 1.8)), Value(1.1)}), listed({Value((a2_58876 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_58876 + 1.4)), Value(1.1)}), listed({Value((a2_58876 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t132530, NM(205), SITE(89037), t132531, uint32_t(3)); }); });
return undefined;
}
// van 64744
Value w9540(const Call& c) { (void)c;     Value K_59346 = c[0]; Value q2_59347 = c[1]; Value o_59348 = c[2]; 
return ({ const Value t133128 = K_59346; ({ const Value t133129[] = {({ Obj* t133130 = object(6); t133130->put(NM(85), Value(1.0)); t133130->put(NM(141), Value(0.0)); t133130->put(NM(516), Value(0.0)); t133130->put(NM(820), Value(1.0)); t133130->put(NM(514), Value(true)); copyInto(t133130, o_59348); Value{t133130}; }), get(q2_59347, NM(74), SITE(89273)), get(get(K_59346, NM(90), SITE(89274)), NM(338), SITE(89275))}; invoke(t133128, NM(1442), SITE(89276), t133129, uint32_t(3)); }); });
}
// safaristop 65173
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value K_59703 = c[0]; Value q2_59704 = c[1]; Value T4_59705 = c[2]; 
(void)({ const Value t134136[] = {K_59703, q2_59704, made(SHAPE(1588), {TX(223), get(q2_59704, NM(81), SITE(89905)), Value(5.4), TX(1832)})}; call(G.van_1850, undefined, t134136, uint32_t(3)); });
Value P14_59706 = ({ const Value t134137[] = {K_59703, q2_59704, T4_59705}; call(G.straight2_1836, undefined, t134137, uint32_t(3)); });
{ double j_59707 = 0.0;
for (; (j_59707 < 3.0); (j_59707 = (j_59707 + 1.0))) {
{
Value a2_59708 = ({ Value t134139 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t134139, j_59707); }); Value up6_59709 = ({ Value t134140 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t134140, j_59707); });
(void)({ const Value t134141 = P14_59706; ({ const Value t134142[] = {listed({listed({Value((num(a2_59708) - 0.2)), Value((num(up6_59709) - 0.98))}), listed({Value((num(a2_59708) - 0.21)), Value((num(up6_59709) - 0.26))}), listed({Value((num(a2_59708) - 0.1)), Value((num(up6_59709) - 0.13))}), listed({add(a2_59708, Value(0.1)), Value((num(up6_59709) - 0.13))}), listed({add(a2_59708, Value(0.2)), Value((num(up6_59709) - 0.28))}), listed({add(a2_59708, Value(0.34)), Value((num(up6_59709) - 0.62))}), listed({add(a2_59708, Value(0.3)), Value((num(up6_59709) - 0.7))}), listed({add(a2_59708, Value(0.16)), Value((num(up6_59709) - 0.5))}), listed({add(a2_59708, Value(0.18)), Value((num(up6_59709) - 0.98))})}), ({ const Value t134143 = T4_59705; ({ const Value t134144[] = {({ Value t134146 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t134146, Jmod(double(i32(num(({ double t134145 = j_59707; add(Value(t134145), get(q2_59704, NM(78), SITE(89906))); }))) & i32(7.0)), 3.0)); })}; invoke(t134143, NM(134), SITE(89907), t134144, uint32_t(1)); }); })}; invoke(t134141, NM(203), SITE(89908), t134142, uint32_t(2)); }); });
(void)({ const Value t134147 = P14_59706; ({ const Value t134148[] = {a2_59708, ({ Value t134149 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t134149, j_59707); }), Value(0.13), ({ const Value t134150 = T4_59705; ({ const Value t134151[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t134150, NM(134), SITE(89909), t134151, uint32_t(1)); }); }), Value(true)}; invoke(t134147, NM(207), SITE(89910), t134148, uint32_t(5)); }); });
(void)({ const Value t134152 = P14_59706; ({ const Value t134153[] = {listed({listed({Value((num(a2_59708) - 0.2)), Value((2.36 - (j_59707 * 0.1)))}), listed({Value((num(a2_59708) - 0.12)), Value((2.48 - (j_59707 * 0.1)))}), listed({add(a2_59708, Value(0.12)), Value((2.48 - (j_59707 * 0.1)))}), listed({add(a2_59708, Value(0.2)), Value((2.36 - (j_59707 * 0.1)))})}), ({ const Value t134154 = T4_59705; ({ const Value t134155[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t134154, NM(134), SITE(89911), t134155, uint32_t(1)); }); })}; invoke(t134152, NM(203), SITE(89912), t134153, uint32_t(2)); }); });
}
} }
(void)({ const Value t134156 = K_59703; ({ const Value t134157[] = {add(get(q2_59704, NM(81), SITE(89913)), Value(3.6)), Value((num(get(q2_59704, NM(74), SITE(89914))) - 0.2)), ({ Obj* t134158 = object(6); copyInto(t134158, ({ const Value t134159 = K_59703; ({ const Value t134160[] = {get(q2_59704, NM(78), SITE(89915))}; invoke(t134159, NM(323), SITE(89916), t134160, uint32_t(1)); }); })); t134158->put(NM(102), TX(7209)); t134158->put(NM(103), TX(291)); t134158->put(NM(115), Value(2.0)); t134158->put(NM(116), TX(291)); t134158->put(NM(84), ((Jmod(num(get(K_59703, NM(94), SITE(89917))), 7.0) < 3.0) ? TX(940) : TX(48))); Value{t134158}; })}; invoke(t134156, NM(96), SITE(89918), t134157, uint32_t(3)); }); });
return undefined;
}
// farm 65593
Value w9673(const Call& c) { Globals& G = *now_; (void)c;     Value K_59981 = c[0]; Value i_59982 = c[1]; Value T4_59983 = c[2]; 
if (!truthy(({ const Value t134908[] = {K_59981, i_59982, Value((-50.0)), Value(50.0)}; call(G.wide2_1857, undefined, t134908, uint32_t(4)); }))) {
return undefined;
}
Value white2_59984 = ({ const Value t134909 = T4_59983; ({ const Value t134910[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t134909, NM(197), SITE(90434), t134910, uint32_t(1)); }); }); Value th_59985 = ({ const Value t134911 = T4_59983; ({ const Value t134912[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t134911, NM(197), SITE(90435), t134912, uint32_t(1)); }); }); Value lit6_59986 = ({ const Value t134913[] = {K_59981, get(i_59982, NM(72), SITE(90436))}; call(G.inside4_1855, undefined, t134913, uint32_t(2)); }); Value P14_59987 = ({ const Value t134914[] = {K_59981, i_59982, T4_59983}; call(G.at5_1856, undefined, t134914, uint32_t(3)); });
for (Walk t134915(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t134915.next();) { const Value t134916 = listOf(t134915.now()); Value a2_59989 = element(t134916, 0.0); Value h4_59990 = element(t134916, 1.0);
(void)({ Value t134917 = add(get(i_59982, NM(81), SITE(90437)), a2_59989); Value t134918 = add(get(i_59982, NM(74), SITE(90438)), Value(3.0)); Value t134919 = add(get(i_59982, NM(72), SITE(90439)), a2_59989); f2458(K_59981, TX(7224), t134917, t134918, h4_59990, t134919, get(T4_59983, NM(197), SITE(90440)), undefined, undefined); });
}
(void)({ const Value t134920 = P14_59987; ({ const Value t134921[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th_59985}; invoke(t134920, NM(203), SITE(90441), t134921, uint32_t(2)); }); });
(void)({ const Value t134922 = P14_59987; ({ const Value t134923[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_59984}; invoke(t134922, NM(204), SITE(90442), t134923, uint32_t(5)); }); });
for (Walk t134924(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t134924.next();) { Value x_59991 = t134924.now();
{
double c2_59992 = (truthy(x_59991) ? 0.8 : 1.15);
(void)({ const Value t134925 = P14_59987; ({ const Value t134926[] = {listed({listed({Value((num(x_59991) - (2.6 * c2_59992))), Value(3.0)}), listed({Value((num(x_59991) - (2.5 * c2_59992))), Value(4.0)}), listed({Value((num(x_59991) - (1.9 * c2_59992))), Value(4.3)}), listed({Value((num(x_59991) - (1.8 * c2_59992))), Value(5.4)}), listed({Value((num(x_59991) - (1.1 * c2_59992))), Value(5.7)}), listed({Value((num(x_59991) - (0.8 * c2_59992))), Value(6.8)}), listed({x_59991, Value(7.3)}), listed({add(x_59991, Value((0.8 * c2_59992))), Value(6.8)}), listed({add(x_59991, Value((1.1 * c2_59992))), Value(5.7)}), listed({add(x_59991, Value((1.8 * c2_59992))), Value(5.4)}), listed({add(x_59991, Value((1.9 * c2_59992))), Value(4.3)}), listed({add(x_59991, Value((2.5 * c2_59992))), Value(4.0)}), listed({add(x_59991, Value((2.6 * c2_59992))), Value(3.0)})}), white2_59984}; invoke(t134925, NM(203), SITE(90443), t134926, uint32_t(2)); }); });
(void)({ const Value t134927 = P14_59987; ({ const Value t134928[] = {Value((num(x_59991) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t134929 = K_59981; ({ const Value t134930[] = {({ const Value t134931 = K_59981; ({ const Value t134932[] = {({ const Value t134933 = get(K_59981, NM(190), SITE(90444)); ({ const Value t134934[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t134933, NM(229), SITE(90445), t134934, uint32_t(1)); }); }), G.WARM9_1825, lit6_59986}; invoke(t134931, NM(189), SITE(90446), t134932, uint32_t(3)); }); })}; invoke(t134929, NM(188), SITE(90447), t134930, uint32_t(1)); }); })}; invoke(t134927, NM(204), SITE(90448), t134928, uint32_t(5)); }); });
}
}
for (Walk t134935(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t134935.next();) { Value x_59993 = t134935.now();
(void)({ const Value t134936 = P14_59987; ({ const Value t134937[] = {x_59993, Value(0.9), Value(1.1), Value(1.6), ({ const Value t134938 = K_59981; ({ const Value t134939[] = {({ const Value t134940 = K_59981; ({ const Value t134941[] = {({ const Value t134942 = get(K_59981, NM(190), SITE(90449)); ({ const Value t134943[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t134942, NM(229), SITE(90450), t134943, uint32_t(1)); }); }), G.WARM9_1825, Value((less(({ const Value t134944 = T4_59983; ({ const Value t134945[] = {add(x_59993, Value(40.0))}; invoke(t134944, NM(97), SITE(90451), t134945, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_59986)) : 0.0))}; invoke(t134940, NM(189), SITE(90452), t134941, uint32_t(3)); }); })}; invoke(t134938, NM(188), SITE(90453), t134939, uint32_t(1)); }); })}; invoke(t134936, NM(204), SITE(90454), t134937, uint32_t(5)); }); });
}
(void)({ const Value t134946 = P14_59987; ({ const Value t134947[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t134948 = T4_59983; ({ const Value t134949[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t134948, NM(197), SITE(90455), t134949, uint32_t(1)); }); })}; invoke(t134946, NM(204), SITE(90456), t134947, uint32_t(5)); }); });
(void)({ const Value t134950 = P14_59987; ({ const Value t134951[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t134952 = T4_59983; ({ const Value t134953[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t134952, NM(197), SITE(90457), t134953, uint32_t(1)); }); })}; invoke(t134950, NM(204), SITE(90458), t134951, uint32_t(5)); }); });
Value Q_59988 = ({ const Value t134954[] = {K_59981, i_59982, T4_59983, Value(42.0)}; call(G.at5_1856, undefined, t134954, uint32_t(4)); });
(void)({ const Value t134955[] = {K_59981, Q_59988, get(T4_59983, NM(197), SITE(90459)), Value(0.0), Value(9.0)}; call(G.pumpWheel_1859, undefined, t134955, uint32_t(5)); });
(void)({ const Value t134956[] = {K_59981, Q_59988, get(T4_59983, NM(197), SITE(90460)), Value(2.6), Value(7.0)}; call(G.dam_1860, undefined, t134956, uint32_t(5)); });
{ double j_59994 = 0.0;
for (; (j_59994 < 6.0); (j_59994 = (j_59994 + 1.0))) {
(void)({ const Value t134958 = K_59981; ({ const Value t134959[] = {TX(1218), Value(({ double t134960 = (num(get(i_59982, NM(81), SITE(90461))) - 44.0); (t134960 + (j_59994 * 2.4)); })), Value((num(get(i_59982, NM(74), SITE(90462))) - 2.0)), made(SHAPE(1603), {Value((truthy(double(i32(j_59994) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7220), TX(7220)})}; invoke(t134958, NM(914), SITE(90463), t134959, uint32_t(4)); }); });
} }
(void)({ const Value t134961 = K_59981; ({ const Value t134962[] = {made(SHAPE(415), {TX(1267), add(get(i_59982, NM(81), SITE(90464)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7002), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_59982, NM(74), SITE(90465))) - 2.0)), get(get(K_59981, NM(90), SITE(90466)), NM(338), SITE(90467))}; invoke(t134961, NM(1442), SITE(90468), t134962, uint32_t(3)); }); });
return undefined;
}
// function 66571
Value w9741(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value c2_60386 = c.fn->held_()[1]; const Value i_60381 = c.fn->held_()[2];  Value X_60399 = c[0]; Value z_60400 = c[1]; Value o_60401 = c[2]; 
return f9740(X_60399, z_60400, Value(function(w9742, "", 0, {K_60380, X_60399, z_60400, o_60401}, 2)), c2_60386, K_60380, i_60381);
}
// up6 66581
Value f9748(Value K2_60412, Value X_60413, Value z_60414, Value go4_60415) { 
const Value t136269 = K2_60412; needObject(t136269); Value c2_60416 = get(t136269, NM(99), SITE(91370)); double d_60417 = (less(z_60414, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t136278 = ({ const Value t136270 = K2_60412; ({ const Value t136271[] = {({ const Value t136272 = get(K2_60412, NM(90), SITE(91371)); ({ const Value t136273[] = {X_60413}; invoke(t136272, NM(338), SITE(91372), t136273, uint32_t(1)); }); }), z_60414}; invoke(t136270, NM(261), SITE(91373), t136271, uint32_t(2)); }); }); (num(t136278) - num(({ const Value t136274 = K2_60412; ({ const Value t136275[] = {({ const Value t136276 = get(K2_60412, NM(62), SITE(91374)); ({ const Value t136277[] = {X_60413, z_60414}; invoke(t136276, NM(6), SITE(91375), t136277, uint32_t(2)); }); }), z_60414}; invoke(t136274, NM(261), SITE(91376), t136275, uint32_t(2)); }); }))); })));
if ((d_60417 > (-1.0))) {
return call(go4_60415, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t136279 = c2_60416; invoke(t136279, NM(54), SITE(91377), nullptr, uint32_t(0)); });
(void)({ const Value t136280 = c2_60416; ({ const Value t136281[] = {Value(0.0), Value(d_60417)}; invoke(t136280, NM(153), SITE(91378), t136281, uint32_t(2)); }); });
(void)call(go4_60415, undefined, nullptr, uint32_t(0));
(void)({ const Value t136282 = c2_60416; invoke(t136282, NM(61), SITE(91379), nullptr, uint32_t(0)); });
return undefined;
}
// hand5 66754
Value f9771(double x_60474, double y_60475, double k_60476, Value q2_60477, Value P14_60471, Value S37_60470, Value mat5_60472) { 
(void)({ const Value t136421 = P14_60471; ({ const Value t136422[] = {listed({listed({listed({Value(x_60474), Value((y_60475 + (0.55 * k_60476)))}), listed({Value(x_60474), Value((y_60475 + (0.8 * k_60476)))})})}), get(S37_60470, NM(196), SITE(91442)), Value(1.4)}; invoke(t136421, NM(205), SITE(91443), t136422, uint32_t(3)); }); });
{ double e_60478 = 0.0;
for (; (e_60478 < 3.0); (e_60478 = (e_60478 + 1.0))) {
(void)({ const Value t136424 = P14_60471; ({ const Value t136425[] = {listed({listed({Value(((x_60474 - (0.3 * k_60476)) + (e_60478 * 0.02))), Value(((y_60475 + (0.42 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value((x_60474 - (0.24 * k_60476))), Value(((y_60475 + (0.2 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value(x_60474), Value(((y_60475 + (0.1 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value((x_60474 + (0.24 * k_60476))), Value(((y_60475 + (0.2 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value((x_60474 + (0.3 * k_60476))), Value(((y_60475 + (0.42 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value(x_60474), Value(((y_60475 + (0.56 * k_60476)) - ((e_60478 * 0.22) * k_60476)))})}), ({ const Value t136426[] = {q2_60477}; call(mat5_60472, undefined, t136426, uint32_t(1)); }), Value((e_60478 < 2.0))}; invoke(t136424, NM(203), SITE(91444), t136425, uint32_t(3)); }); });
} }
return undefined;
}
// function 66864
Value w9788(const Call& c) { (void)c;   const Value K_60532 = c.fn->held_()[0]; const Value S37_60529 = c.fn->held_()[1]; const Value P14_60530 = c.fn->held_()[2]; const Value mat5_60531 = c.fn->held_()[3];   
(void)({ const Value t136581 = K_60532; ({ const Value t136582[] = {made(SHAPE(1614), {Value((num(get(S37_60529, NM(76), SITE(91538))) - 0.2)), get(S37_60529, NM(74), SITE(91539)), Value(double(i32(num(get(S37_60529, NM(78), SITE(91540)))) & i32(4095.0))), get(S37_60529, NM(97), SITE(91541))}), TX(677), made(SHAPE(1126), {Value(4.0), Value(4.4)})}; invoke(t136581, NM(1419), SITE(91542), t136582, uint32_t(3)); }); });
(void)f2521(S37_60529, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t136583 = P14_60530; ({ const Value t136584[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t136585[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_60531, undefined, t136585, uint32_t(1)); })}; invoke(t136583, NM(203), SITE(91543), t136584, uint32_t(2)); }); });
(void)({ const Value t136586 = P14_60530; ({ const Value t136587[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t136588 = K_60532; ({ const Value t136589[] = {({ const Value t136590 = K_60532; ({ const Value t136591[] = {get(get(K_60532, NM(190), SITE(91544)), NM(238), SITE(91545)), get(get(K_60532, NM(190), SITE(91546)), NM(38), SITE(91547)), Value(0.4)}; invoke(t136590, NM(189), SITE(91548), t136591, uint32_t(3)); }); })}; invoke(t136588, NM(188), SITE(91549), t136589, uint32_t(1)); }); }), Value(false)}; invoke(t136586, NM(204), SITE(91550), t136587, uint32_t(6)); }); });
(void)({ const Value t136592 = K_60532; ({ const Value t136593[] = {add(get(S37_60529, NM(76), SITE(91551)), Value(3.0)), Value((num(get(S37_60529, NM(74), SITE(91552))) - 0.4)), ({ Obj* t136594 = object(5); copyInto(t136594, ({ const Value t136595 = K_60532; ({ const Value t136596[] = {Value(double(i32(num(get(S37_60529, NM(78), SITE(91553)))) & i32(1023.0)))}; invoke(t136595, NM(323), SITE(91554), t136596, uint32_t(1)); }); })); t136594->put(NM(10), TX(915)); t136594->put(NM(85), Value((-1.0))); t136594->put(NM(115), Value(2.0)); t136594->put(NM(116), TX(1834)); Value{t136594}; })}; invoke(t136592, NM(96), SITE(91555), t136593, uint32_t(3)); }); });
return undefined;
}
// fern 67492
Value w9867(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60881 = c[0]; 
Value m3_60882 = Value(array());
{ double i_60883 = 0.0;
for (; (i_60883 < 9.0); (i_60883 = (i_60883 + 1.0))) {
{
Value a2_60884 = ({ Value t137432 = ({ const Value t137430[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_60883 / 8.0))}; call(G.mix_26, undefined, t137430, uint32_t(3)); }); add(t137432, Value((0.1 * (num(({ const Value t137431[] = {s2_60881, Value(i_60883)}; call(G.hash_29, undefined, t137431, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t137433 = m3_60882; ({ const Value t137434[] = {({ const Value t137435[] = {Value(0.0), Value(0.04), a2_60884, Value((0.72 + (0.3 * num(({ const Value t137436[] = {s2_60881, Value(i_60883), Value(2.0)}; call(G.hash_29, undefined, t137436, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_60884)))) + 0.04)), Value(0.1)}; call(G.frond_1931, undefined, t137435, uint32_t(6)); })}; invoke(t137433, NM(5), SITE(92000), t137434, uint32_t(1)); }); });
}
} }
return ({ const Value t137437[] = {m3_60882}; call(G.many3_1926, undefined, t137437, uint32_t(1)); });
}
// P0 69851
Value w10002(const Call& c) { Globals& G = *now_; (void)c;     Value K_61971 = c[0]; Value T4_61972 = c[1]; Value t140661 = c[2]; if (t140661.undef()) t140661 = Value(1.0); Value dir_61973 = t140661; Value t140662 = c[3]; if (t140662.undef()) t140662 = Value(1.0); Value up6_61974 = t140662; 
(void)({ const double t140663 = 0.9; set(get(K_61971, NM(99), SITE(94190)), NM(135), Value(t140663), SITE(94191)); t140663; });
return ({ const Value t140664[] = {K_61971, get(T4_61972, NM(76), SITE(94192)), add(get(T4_61972, NM(33), SITE(94193)), up6_61974), get(T4_61972, NM(191), SITE(94194)), get(T4_61972, NM(195), SITE(94195)), dir_61973}; call(G.pen4_1916, undefined, t140664, uint32_t(6)); });
}
// q2 70823
Value f10050(double e_62315, Value i_62300, Box* y_62308, Box* a2_62310) { Globals& G = *now_; 
return ({ const Value t141637[] = {get(i_62300, NM(72), SITE(94723)), Value(((num(y_62308->v) * 40.0) + e_62315)), Value(Jround((num(a2_62310->v) * 3.0)))}; call(G.hash_29, undefined, t141637, uint32_t(3)); });
}
// w 72215
double f10150(double y_63093) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_63093 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t143765[] = {Value(y_63093), Value(74.0), Value(100.0)}; call(G.ease_28, undefined, t143765, uint32_t(3)); }))));
}
// cococlimb 72959
Value w10230(const Call& c) { Globals& G = *now_; (void)c;     Value K_63636 = c[0]; Value q2_63637 = c[1]; Value T4_63638 = c[2]; 
Value f3_63639 = get(T4_63638, NM(134), SITE(97033)); double H5_63640 = 11.0; Value P14_63641 = ({ const Value t145450[] = {K_63636, get(T4_63638, NM(0), SITE(97034)), get(T4_63638, NM(33), SITE(97035)), get(T4_63638, NM(191), SITE(97036)), get(T4_63638, NM(196), SITE(97037))}; call(G.pen4_1916, undefined, t145450, uint32_t(5)); }); const Value t145451 = K_63636; needObject(t145451); Value c2_63642 = get(t145451, NM(99), SITE(97038)); Value g_63643 = element(get(get(K_63636, NM(239), SITE(97039)), NM(2814), SITE(97040)), 2.0); double u_63644 = (0.46 + (0.38 * std::sin(({ double t145454 = (num(get(K_63636, NM(94), SITE(97041))) * 0.08); (t145454 + (6.0 * num(({ const Value t145452 = T4_63638; ({ const Value t145453[] = {Value(1.0)}; invoke(t145452, NM(97), SITE(97042), t145453, uint32_t(1)); }); })))); })))); double y_63645 = ((H5_63640 * 0.8) * u_63644); double s2_63646 = (0.1 * std::sin((num(get(K_63636, NM(94), SITE(97043))) * 1.5))); Value tr_63647 = ({ const Value t145455 = get(g_63643, NM(185), SITE(97044)); truthy(t145455) ? t145455 : null; }); double X_63648 = (truthy(tr_63647) ? (num(({ const Value t145456[] = {Value((num(({ Value t145459 = element(element(tr_63647, 0.0), 0.0); add(t145459, element(({ const Value t145457 = tr_63647; ({ const Value t145458[] = {Value((-1.0))}; invoke(t145457, NM(6), SITE(97045), t145458, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t145460 = element(element(tr_63647, double(i32((num(lengthOf(tr_63647, SITE(97046))) / 2.0)) | i32(0.0))), 0.0); add(t145460, element(element(tr_63647, (double(i32((num(lengthOf(tr_63647, SITE(97047))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_63644)}; call(G.mix_26, undefined, t145456, uint32_t(3)); })) * H5_63640) : 0.0);
(void)({ const Value t145461 = c2_63642; invoke(t145461, NM(132), SITE(97048), nullptr, uint32_t(0)); });
(void)({ const Value t145462 = K_63636; ({ const Value t145463[] = {c2_63642, g_63643, get(T4_63638, NM(0), SITE(97049)), get(T4_63638, NM(33), SITE(97050)), Value((H5_63640 * num(get(T4_63638, NM(191), SITE(97051)))))}; invoke(t145462, NM(242), SITE(97052), t145463, uint32_t(5)); }); });
(void)({ const Value t145465 = ({ const Value t145464[] = {listed({Value(104.0), Value(138.0), Value(70.0)})}; call(f3_63639, undefined, t145464, uint32_t(1)); }); set(c2_63642, NM(49), t145465, SITE(97053)); t145465; });
(void)({ const Value t145466 = c2_63642; invoke(t145466, NM(134), SITE(97054), nullptr, uint32_t(0)); });
(void)({ const Value t145469 = ({ const Value t145467 = K_63636; ({ const Value t145468[] = {get(K_63636, NM(195), SITE(97055)), Value(0.5)}; invoke(t145467, NM(188), SITE(97056), t145468, uint32_t(2)); }); }); set(c2_63642, NM(131), t145469, SITE(97057)); t145469; });
(void)({ const Value t145470 = c2_63642; invoke(t145470, NM(136), SITE(97058), nullptr, uint32_t(0)); });
if (truthy(tr_63647)) {
{
(void)({ const Value t145471 = c2_63642; invoke(t145471, NM(132), SITE(97059), nullptr, uint32_t(0)); });
(void)({ const Value t145472 = K_63636; ({ const Value t145473[] = {c2_63642, tr_63647, get(T4_63638, NM(0), SITE(97060)), get(T4_63638, NM(33), SITE(97061)), Value((H5_63640 * num(get(T4_63638, NM(191), SITE(97062)))))}; invoke(t145472, NM(242), SITE(97063), t145473, uint32_t(5)); }); });
(void)({ const Value t145475 = ({ const Value t145474[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_63639, undefined, t145474, uint32_t(1)); }); set(c2_63642, NM(49), t145475, SITE(97064)); t145475; });
(void)({ const Value t145476 = c2_63642; invoke(t145476, NM(134), SITE(97065), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145477 = P14_63641; ({ const Value t145478[] = {listed({listed({listed({Value((X_63648 + 0.2)), Value((y_63645 + 0.8))}), listed({Value((X_63648 + 0.44)), Value(((y_63645 + 0.4) + s2_63646))}), listed({Value((X_63648 + 0.16)), Value((y_63645 + s2_63646))})}), listed({listed({Value((X_63648 + 0.3)), Value((y_63645 + 1.3))}), listed({Value((X_63648 + 0.1)), Value(((y_63645 + 1.6) + s2_63646))})})}), ({ const Value t145479[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_63639, undefined, t145479, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_63638, NM(191), SITE(97066))))))}; invoke(t145477, NM(205), SITE(97067), t145478, uint32_t(3)); }); });
(void)({ const Value t145480 = P14_63641; ({ const Value t145481[] = {listed({listed({Value((X_63648 + 0.16)), Value((y_63645 + 0.8))}), listed({Value((X_63648 + 0.2)), Value((y_63645 + 1.4))}), listed({Value((X_63648 + 0.46)), Value((y_63645 + 1.4))}), listed({Value((X_63648 + 0.42)), Value((y_63645 + 0.8))})}), ({ const Value t145482[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_63639, undefined, t145482, uint32_t(1)); })}; invoke(t145480, NM(203), SITE(97068), t145481, uint32_t(2)); }); });
(void)({ const Value t145483 = P14_63641; ({ const Value t145484[] = {Value((X_63648 + 0.3)), Value((y_63645 + 1.56)), Value(0.12), ({ const Value t145485[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_63639, undefined, t145485, uint32_t(1)); })}; invoke(t145483, NM(207), SITE(97069), t145484, uint32_t(4)); }); });
{ double e_63649 = 0.0;
for (; (e_63649 < 4.0); (e_63649 = (e_63649 + 1.0))) {
(void)({ const Value t145487 = P14_63641; ({ const Value t145488[] = {Value((1.6 + (e_63649 * 0.36))), Value(0.17), Value(0.17), ({ const Value t145489[] = {listed({Value(124.0), Value(132.0), Value(74.0)})}; call(f3_63639, undefined, t145489, uint32_t(1)); })}; invoke(t145487, NM(207), SITE(97070), t145488, uint32_t(4)); }); });
} }
(void)({ const Value t145490 = K_63636; ({ const Value t145491[] = {add(get(q2_63637, NM(81), SITE(97071)), Value(3.6)), get(q2_63637, NM(74), SITE(97072)), ({ Obj* t145492 = object(2); copyInto(t145492, ({ const Value t145493 = K_63636; ({ const Value t145494[] = {get(q2_63637, NM(78), SITE(97073))}; invoke(t145493, NM(323), SITE(97074), t145494, uint32_t(1)); }); })); t145492->put(NM(85), Value((-1.0))); Value{t145492}; })}; invoke(t145490, NM(96), SITE(97075), t145491, uint32_t(3)); }); });
return undefined;
}
// buyers2 74359
Value w10309(const Call& c) { (void)c;     Value S37_63877 = c[0]; Value l_63878 = c[1]; 
return ({ const Value t145785 = S37_63877; ({ const Value t145786[] = {Value(function(w10310, "", 0, {l_63878, S37_63877}, 2))}; invoke(t145785, NM(1003), SITE(97188), t145786, uint32_t(1)); }); });
}
// r 74647
Value f10351(double n3_64007, Value K_63995, Value i_63997) { Globals& G = *now_; 
return ({ const Value t146224[] = {get(get(K_63995, NM(90), SITE(97455)), NM(72), SITE(97456)), Value((3400.0 + n3_64007)), i_63997}; call(G.hash_29, undefined, t146224, uint32_t(3)); });
}
// function 74826
Value w10377(const Call& c) { (void)c;     Value e_64127 = c[0]; 
return Value(less(get(e_64127, NM(179), SITE(97618)), Value(0.4), 0));
}
// beach2 74871
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value X_64189 = c[0]; Value z_64190 = c[1]; Value base9_64191 = c[2]; Value k_64192 = c[3]; Value sd_64193 = c[4]; 
Value shore5_64194 = ({ const Value t146607[] = {sd_64193, X_64189}; call(G.SHORE_1921, undefined, t146607, uint32_t(2)); }); Value n3_64195 = ({ const Value t146608[] = {sd_64193, k_64192, X_64189, Value(((num(z_64190) * 0.42) + 230.0)), Value(((num(z_64190) * 0.15) + 70.0)), Value(((num(z_64190) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146608, uint32_t(6)); });
if (less(z_64190, shore5_64194, 0)) {
return ({ Value t146613 = ({ const Value t146609[] = {Value((num(base9_64191) - 0.6)), ({ const Value t146610[] = {Value(Jmax(2.2, (num(base9_64191) - 3.4))), Value(0.9), ({ const Value t146611[] = {z_64190, Value(58.0), shore5_64194}; call(G.ease_28, undefined, t146611, uint32_t(3)); })}; call(G.mix_26, undefined, t146610, uint32_t(3)); }), ({ const Value t146612[] = {z_64190, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t146612, uint32_t(3)); })}; call(G.mix_26, undefined, t146609, uint32_t(3)); }); add(t146613, Value((0.2 * num(n3_64195)))); });
}
double cape2_64196 = (less(z_64190, Value(700.0), 1) ? (num(({ const Value t146614[] = {sd_64193, add(k_64192, Value(200.0)), Value((num(X_64189) / ((num(z_64190) * 0.5) + 700.0)))}; call(G.noise_30, undefined, t146614, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_64196 > 0.0) ? Value(({ double t146615 = ((1.0 - std::exp(((-cape2_64196) * 3.0))) * (90.0 + (num(z_64190) * 0.03))); (t146615 * (0.7 + (0.5 * num(n3_64195)))); })) : ({ const Value t146616[] = {Value(8.0), z_64190}; call(G.deep2_2128, undefined, t146616, uint32_t(2)); }));
}
// P26 75704
Value w10427(const Call& c) { (void)c;     Value t_64256 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_64256 : ({ const Value t146693[] = {t_64256}; construct(global(NM(342), SITE(97700)), t146693, uint32_t(1)); }));
}
// function 77697
Value w10603(const Call& c) { (void)c;   const double k_65495 = num(c.fn->held_()[0]);  Value p_65499 = c[0]; 
return ({ const Value t150360 = p_65499; ({ const Value t150361[] = {Value(function(w10604, "", 1, {Value(k_65495)}, 2))}; invoke(t150360, NM(41), SITE(99950), t150361, uint32_t(1)); }); });
}
// oysterdock 79211
Value w10692(const Call& c) { Globals& G = *now_; (void)c;     Value K_66025 = c[0]; Value i_66026 = c[1]; Value T4_66027 = c[2]; 
Value F6_66028 = ({ const Value t151867[] = {K_66025, i_66026, T4_66027}; call(G.float_2155, undefined, t151867, uint32_t(3)); }); Value P14_66029 = ({ const Value t151868[] = {K_66025, ({ const Value t151869 = F6_66028; ({ const Value t151870[] = {Value(0.0)}; invoke(t151869, NM(76), SITE(100773), t151870, uint32_t(1)); }); }), ({ const Value t151871 = F6_66028; ({ const Value t151872[] = {Value(1.2)}; invoke(t151871, NM(198), SITE(100774), t151872, uint32_t(1)); }); }), get(F6_66028, NM(191), SITE(100775)), get(T4_66027, NM(195), SITE(100776))}; call(G.pen4_1916, undefined, t151868, uint32_t(5)); }); const Value t151873 = T4_66027; needObject(t151873); Value mat5_66030 = get(t151873, NM(197), SITE(100777)); Value r_66031 = get(t151873, NM(97), SITE(100778)); Value wood4_66032 = ({ const Value t151874[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_66030, undefined, t151874, uint32_t(1)); }); Value Q_66033 = ({ const Value t151875[] = {K_66025, i_66026, T4_66027, add(get(i_66026, NM(74), SITE(100779)), Value(6.0))}; call(G.float_2155, undefined, t151875, uint32_t(4)); });
(void)({ const Value t151876 = P14_66029; ({ const Value t151877[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_66032}; invoke(t151876, NM(204), SITE(100780), t151877, uint32_t(5)); }); });
(void)({ const Value t151878 = P14_66029; ({ const Value t151879[] = {({ const Value t151880[] = {P14_66029, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2257, undefined, t151880, uint32_t(6)); }), wood4_66032, Value(Jmax(1.3, (0.24 * num(get(P14_66029, NM(191), SITE(100781))))))}; invoke(t151878, NM(205), SITE(100782), t151879, uint32_t(3)); }); });
(void)({ const Value t151881[] = {K_66025, P14_66029, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t151882[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_66030, undefined, t151882, uint32_t(1)); }), ({ const Value t151883[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_66030, undefined, t151883, uint32_t(1)); }), Value(double(i32(num(get(i_66026, NM(72), SITE(100783)))) & i32(1023.0))), made(SHAPE(1674), {Value(3.0), Value(2.0)})}; call(G.cabin_2256, undefined, t151881, uint32_t(10)); });
(void)({ const Value t151884 = P14_66029; ({ const Value t151885[] = {({ Value t151886 = listed({TX(7577), TX(7578), TX(7579)}); element(t151886, Jmod(num(get(i_66026, NM(72), SITE(100784))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t151887[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_66030, undefined, t151887, uint32_t(1)); })}; invoke(t151884, NM(60), SITE(100785), t151885, uint32_t(5)); }); });
(void)({ const Value t151888 = P14_66029; ({ const Value t151889[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t151890[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_66030, undefined, t151890, uint32_t(1)); })}; invoke(t151888, NM(203), SITE(100786), t151889, uint32_t(2)); }); });
{ double e_66034 = 0.0;
for (; (e_66034 < 14.0); (e_66034 = (e_66034 + 1.0))) {
(void)({ const Value t151892 = P14_66029; ({ const Value t151893[] = {Value(((-2.6) + (7.0 * num(({ const Value t151894[] = {Value(e_66034)}; call(r_66031, undefined, t151894, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t151895[] = {Value((e_66034 + 20.0))}; call(r_66031, undefined, t151895, uint32_t(1)); }))))), Value(0.2), ({ const Value t151896[] = {(truthy(double(i32(e_66034) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_66030, undefined, t151896, uint32_t(1)); }), Value(false)}; invoke(t151892, NM(207), SITE(100787), t151893, uint32_t(5)); }); });
} }
{ double e_66035 = 0.0;
for (; (e_66035 < 3.0); (e_66035 = (e_66035 + 1.0))) {
{
double x_66036 = (10.0 + (e_66035 * 9.0)); double b_66037 = (0.06 * std::sin(num(({ Value t151898 = get(K_66025, NM(94), SITE(100788)); add(t151898, Value((e_66035 * 2.0))); })))); Value B8_66038 = ({ const Value t151899[] = {K_66025, ({ const Value t151900 = Q_66033; ({ const Value t151901[] = {Value(0.0)}; invoke(t151900, NM(76), SITE(100789), t151901, uint32_t(1)); }); }), ({ const Value t151902 = Q_66033; ({ const Value t151903[] = {Value(b_66037)}; invoke(t151902, NM(198), SITE(100790), t151903, uint32_t(1)); }); }), get(Q_66033, NM(191), SITE(100791)), get(Q_66033, NM(196), SITE(100792))}; call(G.pen4_1916, undefined, t151899, uint32_t(5)); });
(void)({ const Value t151904[] = {K_66025, B8_66038, Value(x_66036), Value(6.6), ({ const Value t151905[] = {(truthy(double(i32(e_66035) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_66030, undefined, t151905, uint32_t(1)); }), made(SHAPE(470), {Value(0.6)})}; call(G.boat2_2140, undefined, t151904, uint32_t(6)); });
(void)({ const Value t151906 = B8_66038; ({ const Value t151907[] = {Value((x_66036 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t151908[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_66030, undefined, t151908, uint32_t(1)); })}; invoke(t151906, NM(204), SITE(100793), t151907, uint32_t(5)); }); });
if (truthy(({ const bool t151910 = !(e_66035 == 1.0); !t151910 ? Value(t151910) : ({ const Value t151909[] = {K_66025}; call(G.day13_2222, undefined, t151909, uint32_t(1)); }); }))) {
{
(void)({ const Value t151911[] = {K_66025, B8_66038, Value((x_66036 - 1.6)), Value(0.7), ({ const Value t151912[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_66030, undefined, t151912, uint32_t(1)); }), ({ const Value t151913[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_66030, undefined, t151913, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t151911, uint32_t(7)); });
double s2_66039 = (0.4 * std::sin(({ double t151914 = (num(get(K_66025, NM(94), SITE(100794))) * 1.4); (t151914 + e_66035); })));
(void)({ const Value t151915 = B8_66038; ({ const Value t151916[] = {listed({listed({listed({Value((x_66036 - 1.5)), Value(1.6)}), listed({Value((x_66036 - 4.6)), Value(((-0.3) + (s2_66039 * 0.2)))})}), listed({listed({Value((x_66036 - 1.7)), Value((3.6 + s2_66039))}), listed({Value((x_66036 - 3.9)), Value((-0.3))})})}), ({ const Value t151917[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_66030, undefined, t151917, uint32_t(1)); }), Value(1.2)}; invoke(t151915, NM(205), SITE(100795), t151916, uint32_t(3)); }); });
}
} else {
(void)({ const Value t151918 = B8_66038; ({ const Value t151919[] = {listed({listed({listed({Value((x_66036 - 3.0)), Value(1.0)}), listed({Value((x_66036 + 1.0)), Value(3.4)})})}), ({ const Value t151920[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_66030, undefined, t151920, uint32_t(1)); }), Value(1.2)}; invoke(t151918, NM(205), SITE(100796), t151919, uint32_t(3)); }); });
}
}
} }
for (Walk t151921(listed({Value(7.0), Value(13.0)})); t151921.next();) { Value a2_66040 = t151921.now();
(void)({ const Value t151922 = K_66025; ({ const Value t151923[] = {TX(783), add(get(i_66026, NM(81), SITE(100797)), a2_66040), get(i_66026, NM(74), SITE(100798)), made(SHAPE(1660), {({ const Value t151924 = P14_66029; ({ const Value t151925[] = {Value(1.05)}; invoke(t151924, NM(198), SITE(100799), t151925, uint32_t(1)); }); }), Value(1.0), TX(7528)})}; invoke(t151922, NM(914), SITE(100800), t151923, uint32_t(4)); }); });
}
(void)({ const Value t151926[] = {K_66025, P14_66029, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151926, uint32_t(6)); });
return undefined;
}
// boardwalk 79884
Value w10761(const Call& c) { Globals& G = *now_; (void)c;     Value K_66517 = c[0]; Value i_66518 = c[1]; Value T4_66519 = c[2]; 
Value P14_66520 = ({ const Value t153536[] = {K_66517, T4_66519}; call(G.P04_2217, undefined, t153536, uint32_t(2)); }); const Value t153537 = T4_66519; needObject(t153537); Value mat5_66521 = get(t153537, NM(197), SITE(101669)); Value r_66522 = get(t153537, NM(97), SITE(101670)); Value w_66523 = ({ const Value t153538[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_66521, undefined, t153538, uint32_t(1)); });
(void)({ const double t153539 = 0.9; set(get(K_66517, NM(99), SITE(101671)), NM(135), Value(t153539), SITE(101672)); t153539; });
for (Walk t153540(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t153540.next();) { const Value t153541 = listOf(t153540.now()); Value x_66524 = element(t153541, 0.0); Value h4_66525 = element(t153541, 1.0); Value d_66526 = element(t153541, 2.0);
(void)({ Value t153543 = add(get(i_66518, NM(72), SITE(101673)), d_66526); f2761(K_66517, P14_66520, x_66524, h4_66525, t153543, ({ const Value t153542[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_66521, undefined, t153542, uint32_t(1)); }), TX(7593)); });
}
(void)({ const Value t153544 = P14_66520; ({ const Value t153545[] = {({ const Value t153546[] = {P14_66520, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2257, undefined, t153546, uint32_t(6)); }), w_66523, Value(Jmax(1.3, (0.2 * num(get(P14_66520, NM(191), SITE(101674))))))}; invoke(t153544, NM(205), SITE(101675), t153545, uint32_t(3)); }); });
(void)({ const Value t153547 = P14_66520; ({ const Value t153548[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_66523}; invoke(t153547, NM(204), SITE(101676), t153548, uint32_t(5)); }); });
if (truthy(({ const Value t153549[] = {K_66517}; call(G.day13_2222, undefined, t153549, uint32_t(1)); }))) {
{
double n3_66527 = 4.0;
{ double e_66528 = 0.0;
for (; (e_66528 < n3_66527); (e_66528 = (e_66528 + 1.0))) {
{
const Value t153554 = listOf(((e_66528 < 2.0) ? listed({Value(e_66528)}) : ({ const Value t153551[] = {({ Value t153553 = get(K_66517, NM(94), SITE(101677)); add(t153553, Value((num(({ const Value t153552[] = {Value(e_66528)}; call(r_66522, undefined, t153552, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2186, undefined, t153551, uint32_t(3)); }))); Value u_66529 = element(t153554, 0.0); Value a2_66530 = ({ Value t153555 = add(Value((-10.0)), u_66529); add(t153555, Value(((e_66528 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t153556 = P14_66520; ({ const Value t153557[] = {listed({listed({listed({Value((num(a2_66530) - 0.1)), Value(1.05)}), listed({a2_66530, Value(1.8)})}), listed({listed({add(a2_66530, Value(0.12)), Value(1.05)}), listed({a2_66530, Value(1.8)})})}), ({ const Value t153558[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_66521, undefined, t153558, uint32_t(1)); }), Value(1.7)}; invoke(t153556, NM(205), SITE(101678), t153557, uint32_t(3)); }); });
(void)({ const Value t153559 = P14_66520; ({ const Value t153560[] = {Value((num(a2_66530) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t153561[] = {({ Value t153563 = G.SHADE_2149; element(t153563, Jmod(num(({ double t153562 = e_66528; add(Value(t153562), get(i_66518, NM(72), SITE(101679))); })), 6.0)); })}; call(mat5_66521, undefined, t153561, uint32_t(1)); }), Value(false)}; invoke(t153559, NM(204), SITE(101680), t153560, uint32_t(6)); }); });
(void)({ const Value t153564 = P14_66520; ({ const Value t153565[] = {a2_66530, Value(2.72), Value(0.15), ({ const Value t153566[] = {({ Value t153567 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t153567, double(i32(e_66528) & i32(1.0))); })}; call(mat5_66521, undefined, t153566, uint32_t(1)); }), Value(false)}; invoke(t153564, NM(207), SITE(101681), t153565, uint32_t(5)); }); });
(void)({ const Value t153568 = P14_66520; ({ const Value t153569[] = {listed({listed({Value((num(a2_66530) - 0.28)), Value(2.8)}), listed({Value((num(a2_66530) - 0.1)), Value(2.98)}), listed({add(a2_66530, Value(0.12)), Value(2.98)}), listed({add(a2_66530, Value(0.3)), Value(2.8)})}), ({ const Value t153570[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_66521, undefined, t153570, uint32_t(1)); }), Value(false)}; invoke(t153568, NM(203), SITE(101682), t153569, uint32_t(3)); }); });
if ((e_66528 < 2.0)) {
(void)({ const Value t153571 = P14_66520; ({ const Value t153572[] = {listed({listed({listed({add(a2_66530, Value(0.1)), Value(2.4)}), listed({add(a2_66530, Value(0.6)), Value((2.7 + (0.4 * e_66528)))})})}), ({ const Value t153573[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_66521, undefined, t153573, uint32_t(1)); }), Value(1.6)}; invoke(t153571, NM(205), SITE(101683), t153572, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t153574 = P14_66520; ({ const Value t153575[] = {({ Arr* t153576 = array(3); t153576->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t153576->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t153576, ({ const Value t153577[] = {P14_66520, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2257, undefined, t153577, uint32_t(6)); })); Value{t153576}; }), w_66523, Value(1.2)}; invoke(t153574, NM(205), SITE(101684), t153575, uint32_t(3)); }); });
(void)({ const Value t153578 = P14_66520; ({ const Value t153579[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t153580[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_66521, undefined, t153580, uint32_t(1)); })}; invoke(t153578, NM(204), SITE(101685), t153579, uint32_t(5)); }); });
(void)({ const Value t153581 = P14_66520; ({ const Value t153582[] = {TX(7594), Value(23.2), Value(1.9), Value(0.34), ({ const Value t153583 = K_66517; ({ const Value t153584[] = {G.WHITE16_2209, Value(0.9)}; invoke(t153583, NM(188), SITE(101686), t153584, uint32_t(2)); }); })}; invoke(t153581, NM(60), SITE(101687), t153582, uint32_t(5)); }); });
return undefined;
}
// manateesign 79968
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value K_66583 = c[0]; Value q2_66584 = c[1]; Value T4_66585 = c[2]; 
Value P14_66586 = ({ const Value t153684[] = {K_66583, T4_66585}; call(G.S0_2259, undefined, t153684, uint32_t(2)); }); Value f3_66587 = get(T4_66585, NM(134), SITE(101741));
(void)({ const Value t153685 = P14_66586; ({ const Value t153686[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t153687[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_66587, undefined, t153687, uint32_t(1)); }), Value(1.7)}; invoke(t153685, NM(205), SITE(101742), t153686, uint32_t(3)); }); });
(void)({ const Value t153688 = P14_66586; ({ const Value t153689[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t153690[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_66587, undefined, t153690, uint32_t(1)); })}; invoke(t153688, NM(204), SITE(101743), t153689, uint32_t(5)); }); });
(void)({ const Value t153691 = P14_66586; ({ const Value t153692[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t153693[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_66587, undefined, t153693, uint32_t(1)); }), Value(false)}; invoke(t153691, NM(204), SITE(101744), t153692, uint32_t(6)); }); });
(void)({ const Value t153694 = P14_66586; ({ const Value t153695[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t153696[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_66587, undefined, t153696, uint32_t(1)); })}; invoke(t153694, NM(456), SITE(101745), t153695, uint32_t(2)); }); });
(void)({ const Value t153697 = P14_66586; ({ const Value t153698[] = {TX(7595), Value(0.0), Value(1.66), Value(0.46), ({ const Value t153699 = K_66583; ({ const Value t153700[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t153699, NM(188), SITE(101746), t153700, uint32_t(1)); }); })}; invoke(t153697, NM(60), SITE(101747), t153698, uint32_t(5)); }); });
if (truthy(({ const Value t153701[] = {K_66583}; call(G.day13_2222, undefined, t153701, uint32_t(1)); }))) {
(void)({ const Value t153702 = K_66583; ({ const Value t153703[] = {add(get(q2_66584, NM(81), SITE(101748)), Value(2.0)), get(q2_66584, NM(74), SITE(101749)), ({ Obj* t153704 = object(3); copyInto(t153704, ({ const Value t153705 = K_66583; ({ const Value t153706[] = {get(q2_66584, NM(78), SITE(101750))}; invoke(t153705, NM(323), SITE(101751), t153706, uint32_t(1)); }); })); t153704->put(NM(85), Value(1.0)); t153704->put(NM(10), TX(607)); Value{t153704}; })}; invoke(t153702, NM(96), SITE(101752), t153703, uint32_t(3)); }); });
}
return undefined;
}
// species 80855
Value w10859(const Call& c) { (void)c;     Value r_66976 = c[0]; 
return (less(r_66976, Value(0.4), 0) ? listed({TX(1907), Value(9.0), Value(15.0)}) : (less(r_66976, Value(0.62), 0) ? listed({TX(7629), Value(13.0), Value(22.0)}) : (less(r_66976, Value(0.9), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : listed({TX(7625), Value(1.0), Value(2.0)}))));
}
// function 81218
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value e_67000 = c[0]; 
return ({ const Value t154673 = ({ const Value t154672 = ({ const Value t154671[] = {e_67000}; call(G.night6_2293, undefined, t154671, uint32_t(1)); }); !truthy(t154672) ? t154672 : Value(less(get(e_67000, NM(301), SITE(102328)), Value(80.0), 1)); }); !truthy(t154673) ? t154673 : Value(less(get(e_67000, NM(301), SITE(102329)), Value(170.0), 0)); });
}
// clear 81464
Value f10894(Value K_67013, Value q2_67014, Value memo2_67011) { 
Value key7_67015 = ({ double t154677 = (num(get(q2_67014, NM(81), SITE(102339))) * 1000.0); add(Value(t154677), get(q2_67014, NM(74), SITE(102340))); });
Value v_67016 = ({ const Value t154678 = memo2_67011; ({ const Value t154679[] = {key7_67015}; invoke(t154678, NM(147), SITE(102341), t154679, uint32_t(1)); }); });
if (({ Value t154680 = v_67016; equal(t154680, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_67011, NM(148), SITE(102342)), Value(400.0), 1)) {
(void)({ const Value t154681 = memo2_67011; invoke(t154681, NM(149), SITE(102343), nullptr, uint32_t(0)); });
}
Value eye3_67017 = add(({ const Value t154682 = get(K_67013, NM(90), SITE(102344)); ({ const Value t154683[] = {get(q2_67014, NM(81), SITE(102345))}; invoke(t154682, NM(338), SITE(102346), t154683, uint32_t(1)); }); }), Value(4.6)); double foot7_67019 = ({ double t154685 = f10895(get(q2_67014, NM(74), SITE(102347)), K_67013, q2_67014, eye3_67017); (t154685 + (0.35 / num(({ Value t154684 = get(q2_67014, NM(74), SITE(102348)); add(t154684, get(K_67013, NM(249), SITE(102349))); })))); });
(void)(v_67016 = Value(true));
{ double z_67021 = 54.0;
for (; truthy(({ const bool t154688 = ({ double t154687 = z_67021; (t154687 < (num(get(q2_67014, NM(74), SITE(102350))) - 1.0)); }); !t154688 ? Value(t154688) : v_67016; })); (void)(z_67021 = (z_67021 + 3.0))) {
if ((f10895(Value(z_67021), K_67013, q2_67014, eye3_67017) > foot7_67019)) {
(void)(v_67016 = Value(false));
}
} }
(void)({ const Value t154689 = memo2_67011; ({ const Value t154690[] = {key7_67015, v_67016}; invoke(t154689, NM(150), SITE(102351), t154690, uint32_t(2)); }); });
}
}
return v_67016;
}
// function 81835
Value w10923(const Call& c) { (void)c;     Value q2_67107 = c[0]; 
return Value(equal(get(q2_67107, NM(9), SITE(102464)), TX(138)));
}
// massifAt 81917
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value w_67186 = c[0]; Value X_67187 = c[1]; 
double q2_67188 = 0.0;
for (Walk t154941(listed({X_67187, Value((num(X_67187) - 1500.0)), add(X_67187, Value(1500.0))})); t154941.next();) { Value s2_67189 = t154941.now();
{
Value t_67190 = get(({ const Value t154942[] = {w_67186, s2_67189}; call(G.chapter_2338, undefined, t154942, uint32_t(2)); }), NM(1108), SITE(102562));
if (truthy(t_67190)) {
(void)(q2_67188 = ({ double t154946 = q2_67188; Jmax(t154946, ({ Value t154945 = ({ const Value t154943[] = {X_67187, Value((num(get(t_67190, NM(81), SITE(102563))) - 1500.0)), add(get(t_67190, NM(81), SITE(102564)), Value(60.0))}; call(G.ease_28, undefined, t154943, uint32_t(3)); }); (num(t154945) * num(({ const Value t154944[] = {Value((num(add(get(t_67190, NM(82), SITE(102565)), Value(1500.0))) - num(X_67187))), Value(0.0), Value(1560.0)}; call(G.ease_28, undefined, t154944, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_67188);
}
// windows 82031
Value w10956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_67242 = c[0]; Value x12_67243 = c[1]; Value y02_67244 = c[2]; Value y12_67245 = c[3]; Value dx_67246 = c[4]; Value dy_67247 = c[5]; Value fw_67248 = c[6]; Value fh_67249 = c[7]; Value sd_67250 = c[8]; Value t155066 = c[9]; if (t155066.undef()) t155066 = Value(0.62); Value share6_67251 = t155066; Value t155067 = c[10]; if (t155067.undef()) t155067 = G.WARM17_2357; Value tint4_67252 = t155067; 
const Value t155068 = self; needObject(t155068); Value c2_67253 = get(t155068, NM(99), SITE(102644)); Value px3_67254 = get(t155068, NM(1723), SITE(102645)); double nx_67255 = Jmax(1.0, std::floor(((num(x12_67243) - num(x02_67242)) / num(dx_67246)))); double ny_67256 = Jmax(1.0, std::floor(((num(y12_67245) - num(y02_67244)) / num(dy_67247)))); double gx_67257 = ((num(x12_67243) - num(x02_67242)) / nx_67255); double gy_67258 = ((num(y12_67245) - num(y02_67244)) / ny_67256); double w_67259 = ({ double t155069 = (gx_67257 * num(fw_67248)); Jmax(t155069, (0.9 * num(px3_67254))); }); double h4_67260 = ({ double t155070 = (gy_67258 * num(fh_67249)); Jmax(t155070, (0.8 * num(px3_67254))); }); Value sets2_67261 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_67260; undefined; });
{ double j_67262 = 0.0;
for (; (j_67262 < ny_67256); (j_67262 = (j_67262 + 1.0))) {
{
Value floor9_67263 = ({ const Value t155072[] = {sd_67250, Value(31.0), Value(j_67262)}; call(G.hash_29, undefined, t155072, uint32_t(3)); });
{ double i_67264 = 0.0;
for (; (i_67264 < nx_67255); (i_67264 = (i_67264 + 1.0))) {
{
Value r_67265 = ({ const Value t155074[] = {sd_67250, Value(i_67264), Value(j_67262)}; call(G.hash_29, undefined, t155074, uint32_t(3)); }); bool lit6_67266 = less(r_67265, Value((num(share6_67251) * (less(floor9_67263, Value(0.16), 0) ? 0.2 : (less(floor9_67263, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t155076 = element(sets2_67261, (lit6_67266 ? (less(({ const Value t155075[] = {sd_67250, Value((i_67264 + 90.0)), Value(j_67262)}; call(G.hash_29, undefined, t155075, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t155077[] = {Value(i_67264), Value(j_67262)}; invoke(t155076, NM(5), SITE(102646), t155077, uint32_t(2)); }); });
}
} }
}
} }
{ double k_67267 = 0.0;
for (; (k_67267 < 3.0); (k_67267 = (k_67267 + 1.0))) {
{
Value l_67268 = element(sets2_67261, k_67267);
if (!truthy(lengthOf(l_67268, SITE(102647)))) {
continue;
}
(void)({ const Value t155079 = c2_67253; invoke(t155079, NM(132), SITE(102648), nullptr, uint32_t(0)); });
{ double e_67269 = 0.0;
for (; ({ double t155081 = e_67269; less(Value(t155081), lengthOf(l_67268, SITE(102649)), 0); }); (void)(e_67269 = (e_67269 + 2.0))) {
(void)({ const Value t155082 = c2_67253; ({ const Value t155083[] = {Value((num(add(x02_67242, Value((num(add(element(l_67268, e_67269), Value(0.5))) * gx_67257)))) - (w_67259 / 2.0))), Value((num(add(y02_67244, Value((num(add(element(l_67268, (e_67269 + 1.0)), Value(0.5))) * gy_67258)))) - (h4_67260 / 2.0))), Value(w_67259), Value(h4_67260)}; invoke(t155082, NM(227), SITE(102650), t155083, uint32_t(4)); }); });
} }
(void)({ const Value t155087 = ((k_67267 == 2.0) ? ({ const Value t155084[] = {(truthy(get(self, NM(86), SITE(102651))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css2_2355, undefined, t155084, uint32_t(2)); }) : ({ const Value t155085 = self; ({ const Value t155086[] = {(truthy(k_67267) ? G.COOL_2358 : tint4_67252), Value((truthy(get(self, NM(86), SITE(102652))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t155085, NM(171), SITE(102653), t155086, uint32_t(3)); }); })); set(c2_67253, NM(49), t155087, SITE(102654)); t155087; });
(void)({ const Value t155088 = c2_67253; invoke(t155088, NM(134), SITE(102655), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// text 82064
Value w10958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67283 = c[0]; Value x_67284 = c[1]; Value y_67285 = c[2]; Value h4_67286 = c[3]; Value v_67287 = c[4]; Value t155110 = c[5]; if (t155110.undef()) t155110 = Value(700.0); Value w_67288 = t155110; Value t155111 = c[6]; if (t155111.undef()) t155111 = TX(34); Value al_67289 = t155111; 
const Value t155112 = self; needObject(t155112); Value c2_67290 = get(t155112, NM(99), SITE(102663));
(void)({ const Value t155113 = c2_67290; invoke(t155113, NM(54), SITE(102664), nullptr, uint32_t(0)); });
(void)({ const Value t155114 = c2_67290; ({ const Value t155115[] = {x_67284, y_67285}; invoke(t155114, NM(153), SITE(102665), t155115, uint32_t(2)); }); });
(void)({ const Value t155116 = c2_67290; ({ const Value t155117[] = {Value(1.0), Value((-1.0))}; invoke(t155116, NM(128), SITE(102666), t155117, uint32_t(2)); }); });
(void)({ const Value t155118 = glue({w_67288, TX(183), h4_67286, TX(4649)}); set(c2_67290, NM(48), t155118, SITE(102667)); t155118; });
(void)({ const Value t155119 = al_67289; set(c2_67290, NM(52), t155119, SITE(102668)); t155119; });
if (truthy(get(self, NM(86), SITE(102669)))) {
{
(void)({ const Value t155121 = ({ const Value t155120[] = {v_67287, Value(0.8)}; call(G.css2_2355, undefined, t155120, uint32_t(2)); }); set(c2_67290, NM(55), t155121, SITE(102670)); t155121; });
(void)({ const double t155122 = 5.0; set(c2_67290, NM(56), Value(t155122), SITE(102671)); t155122; });
}
}
(void)({ const Value t155125 = ({ const Value t155123 = self; ({ const Value t155124[] = {v_67287, Value(1.0), Value(0.8)}; invoke(t155123, NM(171), SITE(102672), t155124, uint32_t(3)); }); }); set(c2_67290, NM(49), t155125, SITE(102673)); t155125; });
(void)({ const Value t155126 = c2_67290; ({ const Value t155127[] = {t_67283, Value(0.0), Value(0.0)}; invoke(t155126, NM(53), SITE(102674), t155127, uint32_t(3)); }); });
(void)({ const Value t155128 = c2_67290; invoke(t155128, NM(61), SITE(102675), nullptr, uint32_t(0)); });
return undefined;
}
// roofing 82148
Value w10962(const Call& c) { (void)c;     Value B8_67292 = c[0]; Value w_67293 = c[1]; Value y_67294 = c[2]; Value sd_67295 = c[3]; 

(void)({ const Value t155131 = B8_67292; ({ const Value t155132[] = {Value(((-num(w_67293)) * 0.3)), y_67294, Value((num(w_67293) * 0.22)), Value((2.4 + (2.0 * num(f10963(1.0, sd_67295))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t155131, NM(204), SITE(102679), t155132, uint32_t(5)); }); });
(void)({ const Value t155133 = B8_67292; ({ const Value t155134[] = {Value((num(w_67293) * 0.06)), y_67294, Value((num(w_67293) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t155133, NM(204), SITE(102680), t155134, uint32_t(5)); }); });
(void)({ const Value t155135 = B8_67292; ({ const Value t155136[] = {listed({listed({Value(({ double t155137 = (num(w_67293) * 0.2); (t155137 * (num(f10963(2.0, sd_67295)) - 0.5)); })), y_67294}), listed({Value(({ double t155138 = (num(w_67293) * 0.2); (t155138 * (num(f10963(2.0, sd_67295)) - 0.5)); })), ({ Value t155139 = add(y_67294, Value(7.0)); add(t155139, Value((9.0 * num(f10963(3.0, sd_67295))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t155135, NM(195), SITE(102681), t155136, uint32_t(3)); }); });
if (less(f10963(4.0, sd_67295), Value(0.5), 0)) {
{
(void)({ const Value t155140 = B8_67292; ({ const Value t155141[] = {Value(((-num(w_67293)) * 0.46)), y_67294, Value((num(w_67293) * 0.92)), Value(2.4), sd_67295}; invoke(t155140, NM(25), SITE(102682), t155141, uint32_t(5)); }); });
}
}
return undefined;
}
// nameAt 82460
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value l_67548 = c[0]; Value n3_67549 = c[1]; 
double b_67550 = std::floor((num(n3_67549) / 22.0)); double p_67551 = (num(n3_67549) - (b_67550 * 22.0)); double u_67552 = ((p_67551 < 11.0) ? 0.0 : 1.0); double at11_67553 = (1.0 + std::floor((10.0 * num(({ const Value t155601[] = {Value(7910.0), Value(b_67550), Value(u_67552)}; call(G.hash_29, undefined, t155601, uint32_t(3)); }))))); double off3_67554 = std::floor((11.0 * num(({ const Value t155602[] = {Value(7911.0), Value(b_67550), Value(u_67552)}; call(G.hash_29, undefined, t155602, uint32_t(3)); }))));
return element(l_67548, ((u_67552 * 11.0) + Jmod((((p_67551 - (u_67552 * 11.0)) * at11_67553) + off3_67554), 11.0)));
}
// sport 82658
Value w11024(const Call& c) { (void)c;     Value r_67675 = c[0]; 
return Value((8.0 + (2.4 * num(r_67675))));
}
// parasol 82813
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67751 = c[0]; Value w_67752 = c[1]; Value h4_67753 = c[2]; Value sd_67754 = c[3]; 
Value q2_67755 = ({ Value t156121 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t156121, Jmod(num(sd_67754), 3.0)); });
(void)({ const Value t156122 = B8_67751; ({ const Value t156123[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156122, NM(195), SITE(103068), t156123, uint32_t(3)); }); });
(void)({ const Value t156124 = B8_67751; ({ const Value t156125[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_67755}; invoke(t156124, NM(203), SITE(103069), t156125, uint32_t(2)); }); });
(void)({ const Value t156126 = B8_67751; ({ const Value t156127[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t156126, NM(203), SITE(103070), t156127, uint32_t(3)); }); });
(void)({ const Value t156128 = B8_67751; ({ const Value t156129[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t156128, NM(204), SITE(103071), t156129, uint32_t(6)); }); });
return undefined;
}
// shed 83069
Value w11078(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67895 = c[0]; 
(void)({ const Value t156478 = E2_67895; ({ const Value t156479[] = {TX(4168), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_67895, NM(78), SITE(103338)))), 3.0))}; invoke(t156478, NM(421), SITE(103339), t156479, uint32_t(6)); }); });
if (less(get(E2_67895, NM(891), SITE(103340)), Value(0.3), 1)) {
{
(void)({ const Value t156480 = get(E2_67895, NM(601), SITE(103341)); ({ const Value t156481[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t156482 = E2_67895; ({ const Value t156483[] = {G.POST_2397}; invoke(t156482, NM(199), SITE(103342), t156483, uint32_t(1)); }); }), Value(true)}; invoke(t156480, NM(204), SITE(103343), t156481, uint32_t(6)); }); });
(void)({ const Value t156484 = E2_67895; ({ const Value t156485[] = {Value(1.0), Value(2.7), made(SHAPE(1712), {TX(847), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t156484, NM(877), SITE(103344), t156485, uint32_t(3)); }); });
}
}
return undefined;
}
// landmark 83144
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value sq_67914 = c[0]; Value seed2_67915 = c[1]; Value i_67916 = c[2]; 
double b_67917 = std::floor((num(i_67916) / 40.0)); double k_67918 = (num(i_67916) - (b_67917 * 40.0));
return ({ const Value t156563 = G.ONCE_2406; ({ const Value t156564[] = {Value(function(w11086, "", 2, {sq_67914, Value(k_67918), seed2_67915, Value(b_67917)}, 2))}; invoke(t156563, NM(326), SITE(103399), t156564, uint32_t(1)); }); });
}
// function 83146
Value w11086(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_67914 = c.fn->held_()[0]; const double k_67918 = num(c.fn->held_()[1]); const Value seed2_67915 = c.fn->held_()[2]; const double b_67917 = num(c.fn->held_()[3]);  Value e_67919 = c[0]; Value j_67920 = c[1]; 
return ({ const Value t156569 = ({ const Value t156565 = get(sq_67914, NM(413), SITE(103400)); ({ const Value t156566[] = {Value(function(w11087, "", 1, {e_67919}, 2))}; invoke(t156565, NM(8), SITE(103401), t156566, uint32_t(1)); }); }); !truthy(t156569) ? t156569 : Value((k_67918 == ({ double t156568 = ((num(j_67920) * 20.0) + 5.0); (t156568 + (2.0 * std::floor((5.0 * num(({ const Value t156567[] = {seed2_67915, add(Value(7460.0), j_67920), Value(b_67917)}; call(G.hash_29, undefined, t156567, uint32_t(3)); })))))); }))); });
}
// up2 83316
Value w11117(const Call& c) { (void)c;     Value K_67998 = c[0]; Value z_67999 = c[1]; 
return Value((std::ceil(((({ double t156656 = ({ double t156655 = ({ Value t156654 = get(K_67998, NM(574), SITE(103467)); (num(t156654) - num(get(get(K_67998, NM(204), SITE(103468)), NM(33), SITE(103469)))); }); (t156655 * num(add(z_67999, get(K_67998, NM(249), SITE(103470))))); }); (t156656 / num(get(K_67998, NM(154), SITE(103471)))); }) + 12.0) / 24.0)) * 24.0));
}
// ROOF2 85741
Value w11203(const Call& c) { (void)c;     Value B8_68275 = c[0]; Value w_68276 = c[1]; Value h4_68277 = c[2]; Value sd_68278 = c[3]; 
(void)({ const Value t157260 = B8_68275; ({ const Value t157261[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t157260, NM(204), SITE(103820), t157261, uint32_t(6)); }); });
(void)({ const Value t157262 = B8_68275; ({ const Value t157263[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t157262, NM(204), SITE(103821), t157263, uint32_t(6)); }); });
{ double x_68280 = (-6.0);
for (; (x_68280 < 6.0); (void)(x_68280 = (x_68280 + 3.0))) {
(void)({ const Value t157265 = B8_68275; ({ const Value t157266[] = {listed({listed({Value(x_68280), Value(0.0)}), listed({Value(x_68280), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t157265, NM(195), SITE(103822), t157266, uint32_t(4)); }); });
} }
(void)({ const Value t157267 = B8_68275; ({ const Value t157268[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t157267, NM(195), SITE(103823), t157268, uint32_t(4)); }); });
(void)({ const Value t157269 = B8_68275; ({ const Value t157270[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t157269, NM(204), SITE(103824), t157270, uint32_t(6)); }); });
(void)({ const Value t157271 = B8_68275; ({ const Value t157272[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t157271, NM(204), SITE(103825), t157272, uint32_t(6)); }); });
double y_68279 = 1.5;
if ((Jmod(num(sd_68278), 3.0) == 0.0)) {
{
{ double x_68281 = (-4.6);
for (; (x_68281 < 4.6); (void)(x_68281 = (x_68281 + 0.5))) {
(void)({ const Value t157274 = B8_68275; ({ const Value t157275[] = {Value(x_68281), Value(y_68279), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t157274, NM(204), SITE(103826), t157275, uint32_t(6)); }); });
} }
(void)({ const Value t157276 = B8_68275; ({ const Value t157277[] = {Value((-4.7)), Value((y_68279 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t157276, NM(204), SITE(103827), t157277, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_68278), 3.0) == 1.0)) {
{
(void)({ const Value t157278 = B8_68275; ({ const Value t157279[] = {listed({listed({Value((-6.0)), Value((y_68279 + 0.32))}), listed({Value(6.0), Value((y_68279 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t157278, NM(195), SITE(103828), t157279, uint32_t(3)); }); });
(void)({ const Value t157280 = B8_68275; ({ const Value t157281[] = {listed({listed({Value((-6.0)), Value((y_68279 + 0.7))}), listed({Value(6.0), Value((y_68279 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t157280, NM(195), SITE(103829), t157281, uint32_t(3)); }); });
for (Walk t157282(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t157282.next();) { Value x_68282 = t157282.now();
(void)({ const Value t157283 = B8_68275; ({ const Value t157284[] = {x_68282, Value(y_68279), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t157283, NM(204), SITE(103830), t157284, uint32_t(5)); }); });
}
}
} else {
{ double j_68283 = 0.0;
for (; (j_68283 < 2.0); (j_68283 = (j_68283 + 1.0))) {
{ double i_68284 = 0.0;
for (; ({ double t157287 = i_68284; (t157287 < (9.0 - j_68283)); }); (i_68284 = (i_68284 + 1.0))) {
{
double x_68285 = ({ double t157288 = ((-5.0) + (i_68284 * 1.1)); (t157288 + (j_68283 * 0.55)); }); double Y_68286 = (y_68279 + (j_68283 * 0.36));
(void)({ const Value t157289 = B8_68275; ({ const Value t157290[] = {listed({listed({Value(x_68285), Value(Y_68286)}), listed({Value((x_68285 - 0.1)), Value((Y_68286 + 0.2))}), listed({Value((x_68285 + 0.1)), Value((Y_68286 + 0.38))}), listed({Value((x_68285 + 0.9)), Value((Y_68286 + 0.38))}), listed({Value((x_68285 + 1.06)), Value((Y_68286 + 0.18))}), listed({Value((x_68285 + 0.94)), Value(Y_68286)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t157289, NM(203), SITE(103831), t157290, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_68276; undefined; });
(void)({ h4_68277; undefined; });
return undefined;
}
// icecart 86461
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_68546 = c[0]; Value q2_68547 = c[1]; Value T4_68548 = c[2]; 
double u_68549 = (std::sin(num(({ double t158012 = (num(get(K_68546, NM(94), SITE(104292))) * 0.08); add(Value(t158012), get(q2_68547, NM(78), SITE(104293))); }))) * 9.0); double d_68550 = ((std::cos(num(({ double t158013 = (num(get(K_68546, NM(94), SITE(104294))) * 0.08); add(Value(t158013), get(q2_68547, NM(78), SITE(104295))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_68551 = ({ const Value t158014 = K_68546; ({ const Value t158015[] = {add(get(q2_68547, NM(81), SITE(104296)), Value(u_68549)), get(q2_68547, NM(74), SITE(104297))}; invoke(t158014, NM(260), SITE(104298), t158015, uint32_t(2)); }); }); Value P14_68552 = ({ const Value t158016[] = {K_68546, x_68551, add(({ const Value t158017 = K_68546; ({ const Value t158018[] = {({ const Value t158019 = get(K_68546, NM(62), SITE(104299)); ({ const Value t158020[] = {add(get(q2_68547, NM(81), SITE(104300)), Value(u_68549)), get(q2_68547, NM(74), SITE(104301))}; invoke(t158019, NM(6), SITE(104302), t158020, uint32_t(2)); }); }), get(q2_68547, NM(74), SITE(104303))}; invoke(t158017, NM(261), SITE(104304), t158018, uint32_t(2)); }); }), Value(1.0)), get(T4_68548, NM(191), SITE(104305)), get(T4_68548, NM(196), SITE(104306)), Value(d_68550)}; call(G.pen4_1916, undefined, t158016, uint32_t(6)); }); Value f3_68553 = get(T4_68548, NM(134), SITE(104307));
(void)({ const double t158021 = 0.9; set(get(K_68546, NM(99), SITE(104308)), NM(135), Value(t158021), SITE(104309)); t158021; });
(void)({ const Value t158022 = T4_68548; ({ const Value t158023[] = {x_68551, ({ const Value t158024 = P14_68552; ({ const Value t158025[] = {Value(0.0)}; invoke(t158024, NM(198), SITE(104310), t158025, uint32_t(1)); }); }), Value(2.6)}; invoke(t158022, NM(281), SITE(104311), t158023, uint32_t(3)); }); });
(void)({ const Value t158026 = P14_68552; ({ const Value t158027[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t158028[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_68553, undefined, t158028, uint32_t(1)); })}; invoke(t158026, NM(204), SITE(104312), t158027, uint32_t(5)); }); });
{ double e_68554 = 0.0;
for (; (e_68554 < 3.0); (e_68554 = (e_68554 + 1.0))) {
(void)({ const Value t158030 = P14_68552; ({ const Value t158031[] = {Value(((-2.9) + (e_68554 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t158032[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_68553, undefined, t158032, uint32_t(1)); })}; invoke(t158030, NM(204), SITE(104313), t158031, uint32_t(5)); }); });
} }
(void)({ const Value t158033 = P14_68552; ({ const Value t158034[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t158035[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_68553, undefined, t158035, uint32_t(1)); })}; invoke(t158033, NM(204), SITE(104314), t158034, uint32_t(5)); }); });
(void)({ const Value t158036 = P14_68552; ({ const Value t158037[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t158036, NM(205), SITE(104315), t158037, uint32_t(3)); }); });
for (Walk t158038(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t158038.next();) { Value X_68555 = t158038.now();
(void)({ const Value t158039 = P14_68552; ({ const Value t158040[] = {X_68555, Value(0.36), Value(0.36), ({ const Value t158041[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_68553, undefined, t158041, uint32_t(1)); }), Value(true)}; invoke(t158039, NM(207), SITE(104316), t158040, uint32_t(5)); }); });
}
return undefined;
}
// shuttlepad 87515
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value K_68918 = c[0]; Value i_68919 = c[1]; Value T4_68920 = c[2]; 
Value P14_68921 = ({ const Value t159058[] = {K_68918, i_68919, T4_68920}; call(G.begin2_2574, undefined, t159058, uint32_t(3)); }); Value mat5_68922 = ({ const Value t159059[] = {K_68918, T4_68920}; call(G.matOf_2591, undefined, t159059, uint32_t(2)); }); const Value t159060 = K_68918; needObject(t159060); Value L2_68923 = get(t159060, NM(190), SITE(104885)); Value c2_68924 = get(t159060, NM(99), SITE(104886)); Value time_68925 = get(t159060, NM(94), SITE(104887)); double C3_68926 = 74.0; double u_68927 = Jmod(num(add(time_68925, Value(Jmod(num(get(i_68919, NM(72), SITE(104888))), C3_68926)))), C3_68926); double y_68928 = ((u_68927 < 14.0) ? (300.0 * Jpow((1.0 - (u_68927 / 14.0)), 2.0)) : ((u_68927 < 52.0) ? 0.0 : ((1.6 * Jpow((u_68927 - 52.0), 2.0)) * 0.6))); double burn_68929 = ((u_68927 < 14.0) ? 1.0 : ((u_68927 > 51.0) ? 1.0 : 0.0)); double a2_68930 = ((y_68928 > 0.0) ? (1.0 - num(({ const Value t159061[] = {Value(y_68928), Value(200.0), Value(330.0)}; call(G.ease_28, undefined, t159061, uint32_t(3)); }))) : 1.0);
(void)({ const Value t159062 = P14_68921; ({ const Value t159063[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t159064[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_68922, undefined, t159064, uint32_t(1)); })}; invoke(t159062, NM(204), SITE(104889), t159063, uint32_t(5)); }); });
{ double e_68931 = (-22.0);
for (; (e_68931 <= 22.0); (void)(e_68931 = (e_68931 + 11.0))) {
(void)({ const Value t159066[] = {K_68918, P14_68921, Value(e_68931), Value(2.6), G.AMBER3_2568, Value(((Jmod(({ double t159067 = (num(time_68925) * 1.4); (t159067 + (e_68931 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2593, undefined, t159066, uint32_t(6)); });
} }
(void)({ const Value t159068 = P14_68921; ({ const Value t159069[] = {f3202(P14_68921, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t159068, NM(205), SITE(104890), t159069, uint32_t(3)); }); });
(void)({ const Value t159070[] = {K_68918, P14_68921, Value(34.0), Value(35.0)}; call(G.blinker_2592, undefined, t159070, uint32_t(4)); });
(void)({ const Value t159071 = P14_68921; ({ const Value t159072[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t159073[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_68922, undefined, t159073, uint32_t(1)); })}; invoke(t159071, NM(204), SITE(104891), t159072, uint32_t(5)); }); });
{ double e_68932 = 0.0;
for (; (e_68932 < 4.0); (e_68932 = (e_68932 + 1.0))) {
{
(void)({ const Value t159077 = ({ const Value t159075[] = {K_68918, ({ const Value t159076[] = {get(i_68919, NM(72), SITE(104892)), Value(e_68932)}; call(G.hash_29, undefined, t159076, uint32_t(2)); })}; call(G.pane3_1915, undefined, t159075, uint32_t(2)); }); set(c2_68924, NM(49), t159077, SITE(104893)); t159077; });
(void)({ const Value t159078 = c2_68924; ({ const Value t159079[] = {({ const Value t159080 = P14_68921; ({ const Value t159081[] = {Value(((-49.0) + (e_68932 * 4.4)))}; invoke(t159080, NM(76), SITE(104894), t159081, uint32_t(1)); }); }), ({ const Value t159082 = P14_68921; ({ const Value t159083[] = {Value(5.0)}; invoke(t159082, NM(198), SITE(104895), t159083, uint32_t(1)); }); }), Value((2.4 * num(get(P14_68921, NM(191), SITE(104896))))), Value((2.0 * num(get(P14_68921, NM(191), SITE(104897)))))}; invoke(t159078, NM(235), SITE(104898), t159079, uint32_t(4)); }); });
}
} }
if ((a2_68930 > 0.01)) {
{
Value o_68933 = get(c2_68924, NM(151), SITE(104899));
(void)({ const double t159084 = (num(o_68933) * a2_68930); set(c2_68924, NM(151), Value(t159084), SITE(104900)); t159084; });
(void)({ const Value t159085 = c2_68924; invoke(t159085, NM(54), SITE(104901), nullptr, uint32_t(0)); });
(void)({ const Value t159086 = c2_68924; ({ const Value t159087[] = {Value(0.0), Value(((-y_68928) * num(get(P14_68921, NM(191), SITE(104902)))))}; invoke(t159086, NM(153), SITE(104903), t159087, uint32_t(2)); }); });
if (truthy(burn_68929)) {
{
double f3_68934 = (10.0 + (3.0 * std::sin((num(time_68925) * 37.0))));
Value g_68935 = ({ const Value t159088 = c2_68924; ({ const Value t159089[] = {Value(0.0), ({ const Value t159090 = P14_68921; ({ const Value t159091[] = {Value(3.0)}; invoke(t159090, NM(198), SITE(104904), t159091, uint32_t(1)); }); }), Value(0.0), ({ const Value t159092 = P14_68921; ({ const Value t159093[] = {Value((3.0 - f3_68934))}; invoke(t159092, NM(198), SITE(104905), t159093, uint32_t(1)); }); })}; invoke(t159088, NM(225), SITE(104906), t159089, uint32_t(4)); }); });
(void)({ const Value t159094 = g_68935; ({ const Value t159095[] = {Value(0.0), ({ const Value t159096 = K_68918; ({ const Value t159097[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t159096, NM(188), SITE(104907), t159097, uint32_t(2)); }); })}; invoke(t159094, NM(226), SITE(104908), t159095, uint32_t(2)); }); });
(void)({ const Value t159098 = g_68935; ({ const Value t159099[] = {Value(1.0), ({ const Value t159100 = K_68918; ({ const Value t159101[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t159100, NM(188), SITE(104909), t159101, uint32_t(2)); }); })}; invoke(t159098, NM(226), SITE(104910), t159099, uint32_t(2)); }); });
(void)({ const Value t159102 = g_68935; set(c2_68924, NM(49), t159102, SITE(104911)); t159102; });
(void)({ const Value t159103 = c2_68924; invoke(t159103, NM(132), SITE(104912), nullptr, uint32_t(0)); });
(void)({ const Value t159104 = c2_68924; ({ const Value t159105[] = {({ const Value t159106 = P14_68921; ({ const Value t159107[] = {Value((-2.0))}; invoke(t159106, NM(76), SITE(104913), t159107, uint32_t(1)); }); }), ({ const Value t159108 = P14_68921; ({ const Value t159109[] = {Value(4.0)}; invoke(t159108, NM(198), SITE(104914), t159109, uint32_t(1)); }); })}; invoke(t159104, NM(139), SITE(104915), t159105, uint32_t(2)); }); });
(void)({ const Value t159110 = c2_68924; ({ const Value t159111[] = {({ const Value t159112 = P14_68921; ({ const Value t159113[] = {Value(2.0)}; invoke(t159112, NM(76), SITE(104916), t159113, uint32_t(1)); }); }), ({ const Value t159114 = P14_68921; ({ const Value t159115[] = {Value(4.0)}; invoke(t159114, NM(198), SITE(104917), t159115, uint32_t(1)); }); })}; invoke(t159110, NM(138), SITE(104918), t159111, uint32_t(2)); }); });
(void)({ const Value t159116 = c2_68924; ({ const Value t159117[] = {({ const Value t159118 = P14_68921; ({ const Value t159119[] = {Value(0.5)}; invoke(t159118, NM(76), SITE(104919), t159119, uint32_t(1)); }); }), ({ const Value t159120 = P14_68921; ({ const Value t159121[] = {Value((3.0 - f3_68934))}; invoke(t159120, NM(198), SITE(104920), t159121, uint32_t(1)); }); })}; invoke(t159116, NM(138), SITE(104921), t159117, uint32_t(2)); }); });
(void)({ const Value t159122 = c2_68924; ({ const Value t159123[] = {({ const Value t159124 = P14_68921; ({ const Value t159125[] = {Value((-0.5))}; invoke(t159124, NM(76), SITE(104922), t159125, uint32_t(1)); }); }), ({ const Value t159126 = P14_68921; ({ const Value t159127[] = {Value((3.0 - f3_68934))}; invoke(t159126, NM(198), SITE(104923), t159127, uint32_t(1)); }); })}; invoke(t159122, NM(138), SITE(104924), t159123, uint32_t(2)); }); });
(void)({ const Value t159128 = c2_68924; invoke(t159128, NM(134), SITE(104925), nullptr, uint32_t(0)); });
(void)({ const Value t159129[] = {K_68918, ({ const Value t159130 = P14_68921; ({ const Value t159131[] = {Value(0.0)}; invoke(t159130, NM(76), SITE(104926), t159131, uint32_t(1)); }); }), ({ const Value t159132 = P14_68921; ({ const Value t159133[] = {Value(2.0)}; invoke(t159132, NM(198), SITE(104927), t159133, uint32_t(1)); }); }), Value((15.0 * num(get(P14_68921, NM(191), SITE(104928))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_1917, undefined, t159129, uint32_t(6)); });
}
}
(void)({ const Value t159134 = P14_68921; ({ const Value t159135[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t159134, NM(205), SITE(104929), t159135, uint32_t(3)); }); });
(void)({ const Value t159136 = P14_68921; ({ const Value t159137[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t159138[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68922, undefined, t159138, uint32_t(1)); })}; invoke(t159136, NM(456), SITE(104930), t159137, uint32_t(2)); }); });
(void)({ const Value t159139 = P14_68921; ({ const Value t159140[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t159141[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_68922, undefined, t159141, uint32_t(1)); }), Value(false)}; invoke(t159139, NM(204), SITE(104931), t159140, uint32_t(6)); }); });
for (Walk t159142(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t159142.next();) { Value x_68936 = t159142.now();
(void)({ const Value t159143 = P14_68921; ({ const Value t159144[] = {x_68936, Value(13.4), Value(0.8), ({ const Value t159145 = K_68918; ({ const Value t159146[] = {({ const Value t159147 = K_68918; ({ const Value t159148[] = {({ const Value t159149 = mat5_68922; ({ const Value t159150[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t159149, NM(1593), SITE(104932), t159150, uint32_t(1)); }); }), G.WARM20_2563, Value((0.8 * num(get(L2_68923, NM(179), SITE(104933)))))}; invoke(t159147, NM(189), SITE(104934), t159148, uint32_t(3)); }); })}; invoke(t159145, NM(188), SITE(104935), t159146, uint32_t(1)); }); }), Value(true)}; invoke(t159143, NM(207), SITE(104936), t159144, uint32_t(5)); }); });
}
(void)({ const Value t159151 = c2_68924; invoke(t159151, NM(61), SITE(104937), nullptr, uint32_t(0)); });
(void)({ const Value t159152 = o_68933; set(c2_68924, NM(151), t159152, SITE(104938)); t159152; });
}
}
return undefined;
}
// yukata 88323
Value w11393(const Call& c) { (void)c;     Value d_69305 = c[0]; 
return Value((less(d_69305, Value(182.0), 1) && less(d_69305, Value(246.0), 0)));
}
// W6 89275
Value f11484(double a2_69872, double b_69873, Value K_69850) { Globals& G = *now_; 
return ({ const Value t160939[] = {K_69850, Value(a2_69872), Value(b_69873)}; call(G.windows2_2640, undefined, t160939, uint32_t(3)); });
}
// oldshop 89732
Value w11490(const Call& c) { Globals& G = *now_; (void)c;     Value l_69887 = restArgs(c, 0); 
return ({ Arr* t160958 = array(3); t160958->push(TX(7793)); t160958->push(G.oldshop__5754); spread(t160958, l_69887); const Value t160958r = call(G.whole_2697, undefined, t160958->a, uint32_t(t160958->n)); keep(t160958); t160958r; });
}
// zengarden 92076
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value K_70655 = c[0]; Value i_70656 = c[1]; Value T4_70657 = c[2]; 
Value P14_70658 = ({ const Value t162978[] = {K_70655, T4_70657}; call(G.at6_2743, undefined, t162978, uint32_t(2)); }); Value f3_70659 = ({ const Value t162979[] = {K_70655}; call(G.near6_1913, undefined, t162979, uint32_t(1)); }); Value s2_70660 = get(i_70656, NM(72), SITE(106924));
(void)({ const Value t162980 = P14_70658; ({ const Value t162981[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t162982[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_70659, undefined, t162982, uint32_t(1)); })}; invoke(t162980, NM(204), SITE(106925), t162981, uint32_t(5)); }); });
(void)({ const Value t162983 = P14_70658; ({ const Value t162984[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t162985[] = {element(G.TILE5_2731, 0.0)}; call(f3_70659, undefined, t162985, uint32_t(1)); })}; invoke(t162983, NM(203), SITE(106926), t162984, uint32_t(2)); }); });
(void)({ const Value t162986[] = {K_70655, P14_70658, listed({listed({Value((-13.0)), Value(7.0), TX(2150)}), listed({Value((-4.0)), Value(8.0), TX(2111)}), listed({Value(9.0), Value(7.0), TX(2170)}), listed({Value(14.0), Value(9.0), TX(2111)})}), s2_70660}; call(G.trees_2748, undefined, t162986, uint32_t(4)); });
(void)({ const Value t162987 = P14_70658; ({ const Value t162988[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t162989[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_70659, undefined, t162989, uint32_t(1)); })}; invoke(t162987, NM(204), SITE(106927), t162988, uint32_t(5)); }); });
(void)({ const Value t162990 = P14_70658; ({ const Value t162991[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t162992[] = {element(G.TILE5_2731, 0.0)}; call(f3_70659, undefined, t162992, uint32_t(1)); })}; invoke(t162990, NM(203), SITE(106928), t162991, uint32_t(2)); }); });
(void)({ const Value t162993 = P14_70658; ({ const Value t162994[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t162995[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_70659, undefined, t162995, uint32_t(1)); })}; invoke(t162993, NM(203), SITE(106929), t162994, uint32_t(2)); }); });
Value l_70661 = Value(array());
{ double e_70662 = 1.0;
for (; (e_70662 < 8.0); (e_70662 = (e_70662 + 1.0))) {
(void)({ const Value t162997 = l_70661; ({ const Value t162998[] = {listed({listed({Value(((-15.0) - (e_70662 * 0.31))), Value((0.3 - (e_70662 * 0.19)))}), listed({Value((15.0 + (e_70662 * 0.31))), Value((0.3 - (e_70662 * 0.19)))})})}; invoke(t162997, NM(5), SITE(106930), t162998, uint32_t(1)); }); });
} }
(void)({ const Value t162999 = P14_70658; ({ const Value t163000[] = {l_70661, ({ const Value t163001[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_70659, undefined, t163001, uint32_t(1)); }), Value(0.8)}; invoke(t162999, NM(205), SITE(106931), t163000, uint32_t(3)); }); });
for (Walk t163002(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t163002.next();) { const Value t163003 = listOf(t163002.now()); Value a2_70663 = element(t163003, 0.0); Value b_70664 = element(t163003, 1.0); Value r_70665 = element(t163003, 2.0);
{
(void)({ const Value t163004 = P14_70658; ({ const Value t163005[] = {({ const Value t163006[] = {s2_70660, a2_70663, Value((num(b_70664) - 0.2)), Value((num(r_70665) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_1930, undefined, t163006, uint32_t(7)); }), ({ const Value t163007[] = {listed({Value(104.0), Value(124.0), Value(70.0)})}; call(f3_70659, undefined, t163007, uint32_t(1)); }), Value(false)}; invoke(t163004, NM(203), SITE(106932), t163005, uint32_t(3)); }); });
(void)({ const Value t163008 = P14_70658; ({ const Value t163009[] = {({ const Value t163010[] = {add(s2_70660, a2_70663), a2_70663, add(b_70664, Value((num(r_70665) * 0.4))), r_70665, Value((num(r_70665) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_1930, undefined, t163010, uint32_t(7)); }), ({ const Value t163011[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_70659, undefined, t163011, uint32_t(1)); })}; invoke(t163008, NM(203), SITE(106933), t163009, uint32_t(2)); }); });
}
}
return undefined;
}
// dogwalk 92702
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K_71030 = c[0]; Value q2_71031 = c[1]; Value T4_71032 = c[2]; 
(void)({ const Value t163923[] = {K_71030, get(q2_71031, NM(81), SITE(107404)), get(q2_71031, NM(74), SITE(107405)), get(q2_71031, NM(78), SITE(107406)), Value(46.0), Value(1.1), Value(object()), Value(function(w11666, "", 3, {K_71030, q2_71031, T4_71032}, 2))}; call(G.goes_2747, undefined, t163923, uint32_t(8)); });
return undefined;
}
// potplants 93087
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value K_71324 = c[0]; Value q2_71325 = c[1]; Value T4_71326 = c[2]; 
Value P14_71327 = ({ const Value t164834[] = {K_71324, T4_71326}; call(G.at7_2782, undefined, t164834, uint32_t(2)); }); Value f3_71328 = ({ const Value t164835[] = {K_71324}; call(G.near6_1913, undefined, t164835, uint32_t(1)); }); double n3_71329 = 6.0; Value d_71330 = ({ const Value t164836[] = {K_71324}; call(G.dayOf2_2627, undefined, t164836, uint32_t(1)); });
(void)({ const Value t164837 = T4_71326; ({ const Value t164838[] = {get(T4_71326, NM(0), SITE(107937)), get(T4_71326, NM(33), SITE(107938)), Value(1.7)}; invoke(t164837, NM(281), SITE(107939), t164838, uint32_t(3)); }); });
{ double e_71331 = 0.0;
for (; (e_71331 < n3_71329); (e_71331 = (e_71331 + 1.0))) {
{
double a2_71332 = ((e_71331 - ((n3_71329 - 1.0) / 2.0)) * 0.55); double h4_71333 = (0.5 + (0.6 * num(({ const Value t164840[] = {get(q2_71325, NM(78), SITE(107940)), Value(e_71331)}; call(G.hash_29, undefined, t164840, uint32_t(2)); }))));
(void)({ const Value t164841 = P14_71327; ({ const Value t164842[] = {Value((a2_71332 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t164843[] = {({ Value t164846 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t164846, ({ const Value t164844[] = {({ Value t164845 = get(q2_71325, NM(78), SITE(107941)); add(t164845, Value(e_71331)); }), Value(3.0)}; call(G.mod2_2693, undefined, t164844, uint32_t(2)); })); })}; call(f3_71328, undefined, t164843, uint32_t(1)); })}; invoke(t164841, NM(204), SITE(107942), t164842, uint32_t(5)); }); });
(void)({ const Value t164847 = P14_71327; ({ const Value t164848[] = {({ const Value t164849[] = {({ Value t164850 = get(q2_71325, NM(78), SITE(107943)); add(t164850, Value(e_71331)); }), Value(a2_71332), Value((0.28 + (h4_71333 * 0.5))), Value(0.26), Value((h4_71333 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_1930, undefined, t164849, uint32_t(7)); }), ({ const Value t164851[] = {({ Value t164852 = listed({listed({Value(84.0), Value(120.0), Value(62.0)}), listed({Value(104.0), Value(136.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(60.0)})}); element(t164852, Jmod(e_71331, 3.0)); })}; call(f3_71328, undefined, t164851, uint32_t(1)); }), Value(less(get(P14_71327, NM(191), SITE(107944)), Value(12.0), 1))}; invoke(t164847, NM(203), SITE(107945), t164848, uint32_t(3)); }); });
if ((less(({ const Value t164853[] = {get(q2_71325, NM(78), SITE(107946)), Value(e_71331), Value(4.0)}; call(G.hash_29, undefined, t164853, uint32_t(3)); }), Value(0.6), 0) && less(get(K_71324, NM(300), SITE(107947)), Value(0.3), 0))) {
{ double k_71334 = 0.0;
for (; (k_71334 < 4.0); (k_71334 = (k_71334 + 1.0))) {
(void)({ const Value t164855 = P14_71327; ({ const Value t164856[] = {Value((a2_71332 + (0.28 * (num(({ const Value t164857[] = {get(q2_71325, NM(78), SITE(107948)), Value(e_71331), Value((k_71334 + 5.0))}; call(G.hash_29, undefined, t164857, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_71333 * (0.25 + (0.5 * num(({ const Value t164858[] = {get(q2_71325, NM(78), SITE(107949)), Value(e_71331), Value((k_71334 + 9.0))}; call(G.hash_29, undefined, t164858, uint32_t(3)); }))))))), Value(0.055), ({ const Value t164859[] = {((less(d_71330, Value(154.0), 1) && less(d_71330, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_71330, Value(200.0), 1) && less(d_71330, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t164860 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t164860, Jmod(k_71334, 3.0)); })))}; call(f3_71328, undefined, t164859, uint32_t(1)); }), Value(false)}; invoke(t164855, NM(207), SITE(107950), t164856, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// bloom2 93555
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value K_71674 = c[0]; Value q2_71675 = c[1]; Value T4_71676 = c[2]; Value col_71677 = c[3]; Value a2_71678 = c[4]; Value h4_71679 = c[5]; 
Value P14_71680 = ({ const Value t165839[] = {K_71674, T4_71676}; call(G.at7_2782, undefined, t165839, uint32_t(2)); }); Value f3_71681 = ({ const Value t165840[] = {K_71674}; call(G.near6_1913, undefined, t165840, uint32_t(1)); }); double n3_71682 = 60.0; Value l_71683 = Value(array());
{ double e_71684 = 0.0;
for (; (e_71684 < n3_71682); (e_71684 = (e_71684 + 1.0))) {
{
double x_71685 = ((-10.0) + ((20.0 * num(({ double t165843 = e_71684; add(Value(t165843), ({ const Value t165842[] = {get(q2_71675, NM(78), SITE(108513)), Value(e_71684)}; call(G.hash_29, undefined, t165842, uint32_t(2)); })); }))) / n3_71682));
(void)({ const Value t165844 = l_71683; ({ const Value t165845[] = {listed({listed({Value(x_71685), Value(0.0)}), listed({Value((x_71685 + (0.05 * std::sin(({ double t165846 = (num(get(K_71674, NM(94), SITE(108514))) * 1.4); (t165846 + e_71684); }))))), Value((num(h4_71679) * (0.6 + (0.4 * num(({ const Value t165847[] = {get(q2_71675, NM(78), SITE(108515)), Value(e_71684), Value(2.0)}; call(G.hash_29, undefined, t165847, uint32_t(3)); }))))))})})}; invoke(t165844, NM(5), SITE(108516), t165845, uint32_t(1)); }); });
}
} }
(void)({ const Value t165848 = P14_71680; ({ const Value t165849[] = {l_71683, ({ const Value t165850[] = {listed({Value(96.0), Value(132.0), Value(66.0)})}; call(f3_71681, undefined, t165850, uint32_t(1)); }), Value(1.0)}; invoke(t165848, NM(205), SITE(108517), t165849, uint32_t(3)); }); });
if (less(a2_71678, Value(0.05), 1)) {
{
const Value t165851 = K_71674; needObject(t165851); Value c2_71686 = get(t165851, NM(99), SITE(108518));
(void)({ const Value t165858 = ({ const Value t165852 = K_71674; ({ const Value t165853[] = {({ const Value t165854 = K_71674; ({ const Value t165855[] = {({ const Value t165856 = get(K_71674, NM(190), SITE(108519)); ({ const Value t165857[] = {col_71677}; invoke(t165856, NM(229), SITE(108520), t165857, uint32_t(1)); }); }), get(get(K_71674, NM(190), SITE(108521)), NM(62), SITE(108522)), Value(0.12)}; invoke(t165854, NM(189), SITE(108523), t165855, uint32_t(3)); }); }), a2_71678}; invoke(t165852, NM(188), SITE(108524), t165853, uint32_t(2)); }); }); set(c2_71686, NM(49), t165858, SITE(108525)); t165858; });
(void)({ const Value t165859 = c2_71686; invoke(t165859, NM(132), SITE(108526), nullptr, uint32_t(0)); });
for (Walk t165860(l_71683); t165860.next();) { const Value t165861 = listOf(t165860.now()); const Value t165862 = listOf(element(t165861, 1.0)); Value x_71687 = element(t165862, 0.0); Value y_71688 = element(t165862, 1.0);
{
double d_71689 = Jmax(0.8, (0.055 * num(get(P14_71680, NM(191), SITE(108527))))); Value v_71690 = ({ const Value t165863[] = {Value(double(i32((num(x_71687) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_2693, undefined, t165863, uint32_t(2)); });
{ double e_71691 = 0.0;
for (; (e_71691 < 4.0); (e_71691 = (e_71691 + 1.0))) {
{
Value X_71692 = ({ const Value t165865 = P14_71680; ({ const Value t165866[] = {add(x_71687, Value((0.1 * ((num(({ const Value t165867[] = {add(Value((e_71691 * 3.0)), v_71690), Value(5.0)}; call(G.mod2_2693, undefined, t165867, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t165865, NM(76), SITE(108528), t165866, uint32_t(1)); }); }); Value Y_71693 = ({ const Value t165868 = P14_71680; ({ const Value t165869[] = {Value((num(y_71688) - (e_71691 * 0.07)))}; invoke(t165868, NM(198), SITE(108529), t165869, uint32_t(1)); }); });
(void)({ const Value t165870 = c2_71686; ({ const Value t165871[] = {add(X_71692, Value(d_71689)), Y_71693}; invoke(t165870, NM(139), SITE(108530), t165871, uint32_t(2)); }); });
(void)({ const Value t165872 = c2_71686; ({ const Value t165873[] = {X_71692, Y_71693, Value(d_71689), Value(0.0), Value(7.0)}; invoke(t165872, NM(146), SITE(108531), t165873, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t165874 = c2_71686; invoke(t165874, NM(134), SITE(108532), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mat5 93694
Value f11770(Value q2_71725, Value K_71714, Value T4_71717) { 
return ({ const Value t165982 = K_71714; ({ const Value t165983[] = {({ const Value t165984 = T4_71717; ({ const Value t165985[] = {q2_71725}; invoke(t165984, NM(601), SITE(108591), t165985, uint32_t(1)); }); })}; invoke(t165982, NM(188), SITE(108592), t165983, uint32_t(1)); }); });
}
// function 95887
Value w11943(const Call& c) { (void)c;     Value q2_72492 = c[0]; 
return get(q2_72492, NM(459), SITE(109396));
}
// function 96582
Value w12005(const Call& c) { (void)c;   const Value a2_72786 = c.fn->held_()[0]; const Value b_72787 = c.fn->held_()[1];  Value d_72796 = c[0]; 
return Value((({ Value t167694 = ({ Value t167693 = get(d_72796, NM(1027), SITE(109806)); add(t167693, get(d_72796, NM(65), SITE(109807))); }); less(t167694, Value((num(a2_72786) - 60.0)), 1); }) && ({ double t167696 = ({ Value t167695 = get(d_72796, NM(1027), SITE(109808)); (num(t167695) - num(get(d_72796, NM(65), SITE(109809)))); }); less(Value(t167696), add(b_72787, Value(60.0)), 0); })));
}
// function 96589
Value w12008(const Call& c) { (void)c;     Value q2_72800 = c[0]; 
return made(SHAPE(433), {get(q2_72800, NM(100), SITE(109814)), get(q2_72800, NM(169), SITE(109815))});
}
// function 96743
Value w12049(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72981 = c[0]; 
return f12042(f3_72981, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_72964);
}
// own 96866
Value w12087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73160 = c[0]; Value q2_73161 = c[1]; Value l_73162 = c[2]; Value a2_73163 = c[3]; Value b_73164 = c[4]; Value u3_73165 = c[5]; 
(void)({ const Value t168282 = u3_73165; set(self, NM(2911), t168282, SITE(110137)); t168282; });
bool hall2_73166 = ({ Value t168283 = get(q2_73161, NM(100), SITE(110138)); !equal(t168283, ({ 0.0; undefined; })); }); Value sum5_73167 = (hall2_73166 ? ({ Value t168284 = get(q2_73161, NM(100), SITE(110139)); add(t168284, get(q2_73161, NM(169), SITE(110140))); }) : Value((2.0 * num(get(q2_73161, NM(1027), SITE(110141))))));
for (Walk t168285(listed({Value((-1.0)), Value(1.0)})); t168285.next();) { Value side7_73168 = t168285.now();
{
Value Q_73169 = ({ const Value t168286[] = {get(self, NM(32), SITE(110142)), q2_73161, side7_73168}; call(G.place32_2456, undefined, t168286, uint32_t(3)); }); Value hits2_73170 = Value(array());
(void)({ Value t168287 = get(self, NM(32), SITE(110143)); Value t168288 = (less(side7_73168, Value(0.0), 0) ? a2_73163 : Value((num(sum5_73167) - num(b_73164)))); Value t168289 = (less(side7_73168, Value(0.0), 0) ? b_73164 : Value((num(sum5_73167) - num(a2_73163)))); f3074(t168287, Q_73169, t168288, t168289, Value(function(w12088, "", 2, {hits2_73170}, 2)), undefined); });
for (Walk t168290(hits2_73170); t168290.next();) { const Value t168291 = listOf(t168290.now()); Value what_73173 = element(t168291, 0.0); Value e_73174 = element(t168291, 1.0);
(void)({ Value t168293; t168293 = ({ const Value t168294 = self; const Value t168295 = element(t168294, what_73173); if (t168295.none()) goto L168292; ({ const Value t168296[] = {k_73160, (hall2_73166 ? q2_73161 : made(SHAPE(1805), {Value((num(({ const Value t168297 = Q_73169; ({ const Value t168298[] = {get(e_73174, NM(74), SITE(110144))}; invoke(t168297, NM(100), SITE(110145), t168298, uint32_t(1)); }); })) - 8.0)), add(({ const Value t168299 = Q_73169; ({ const Value t168300[] = {get(e_73174, NM(74), SITE(110146))}; invoke(t168299, NM(169), SITE(110147), t168300, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q_73169, l_73162, e_73174, a2_73163, b_73164}; call(t168295, t168294, t168296, uint32_t(7)); }); }); L168292: t168293; });
}
}
}
return undefined;
}
// at11 97244
Value f12207(Value p_73764, Value o2_73765, Value y_73766, Value pt_73753) { 
return ({ const Value t169021[] = {p_73764, o2_73765, Value((num(y_73766) - num(get(p_73764, NM(176), SITE(110596)))))}; call(pt_73753, undefined, t169021, uint32_t(3)); });
}
Value w12207(const Call& c) { (void)c; const Value pt_73753 = c.fn->held_()[0]; return Value(f12207(c[0], c[1], c[2], pt_73753)); }
// function 97244
Value w12208(const Call& c) { (void)c;   const Value h4_73745 = c.fn->held_()[0];  Value s2_73767 = c[0]; 
return Value((less(s2_73767, add(get(h4_73745, NM(100), SITE(110597)), Value(18.0)), 1) && less(s2_73767, Value((num(get(h4_73745, NM(169), SITE(110598))) - 18.0)), 0)));
}
// function 97247
Value w12211(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0];  Value f3_73771 = c[0]; 
return Value((num(({ const Value t169024[] = {f3_73771}; call(o_73759, undefined, t169024, uint32_t(1)); })) - 3.4));
}
// stopAt 100236
Value f12413(double s2_74641, Value stops2_74619) { 
return ({ const Value t170843 = stops2_74619; ({ const Value t170844[] = {Value(function(w12414, "", 1, {Value(s2_74641)}, 2))}; invoke(t170843, NM(326), SITE(112089), t170844, uint32_t(1)); }); });
}
// function 100373
Value w12437(const Call& c) { (void)c;     Value i_74746 = c[0]; 
return Value(equal(get(i_74746, NM(9), SITE(112197)), TX(182)));
}
// function 100384
Value w12441(const Call& c) { (void)c;   const Value p_74758 = c.fn->held_()[0];  Value q2_74764 = c[0]; 
return Value((({ Value t170957 = get(p_74758, NM(81), SITE(112241)); less(t170957, Value((num(get(q2_74764, NM(100), SITE(112242))) - 0.1)), 1); }) && ({ Value t170958 = get(p_74758, NM(81), SITE(112243)); less(t170958, add(get(q2_74764, NM(169), SITE(112244)), Value(0.1)), 0); })));
}
// free4 100684
Value w12497(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_75091 = c.fn->held_()[0]; const Value tun_75087 = c.fn->held_()[1]; const Value bri_75088 = c.fn->held_()[2];  Value X_75103 = c[0]; Value r_75104 = c[1]; 
return Value(((!truthy(({ const Value t171710 = get(self, NM(291), SITE(112843)); !truthy(t171710) ? t171710 : ({ const Value t171709 = ({ const Value t171706[] = {w_75091, X_75103}; call(G.domeAt_2340, undefined, t171706, uint32_t(2)); }); truthy(t171709) ? t171709 : lengthOf(({ const Value t171707 = get(self, NM(291), SITE(112844)); ({ const Value t171708[] = {Value((num(X_75103) - num(r_75104))), add(X_75103, r_75104)}; invoke(t171707, NM(2143), SITE(112845), t171708, uint32_t(2)); }); }), SITE(112846)); }); })) && !truthy(({ const Value t171711 = tun_75087; ({ const Value t171712[] = {Value(function(w12498, "", 1, {X_75103, r_75104}, 2))}; invoke(t171711, NM(8), SITE(112847), t171712, uint32_t(1)); }); }))) && !truthy(({ const Value t171713 = bri_75088; ({ const Value t171714[] = {Value(function(w12499, "", 1, {X_75103, r_75104}, 2))}; invoke(t171713, NM(8), SITE(112848), t171714, uint32_t(1)); }); }))));
}
// nose 103450
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76131 = c[0]; 
(void)({ Value t174064 = ({ const Value t174063[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3161, undefined, t174063, uint32_t(4)); }); f4036(P14_76131, t174064, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t174065 = P14_76131; ({ const Value t174066[] = {({ const Value t174067[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3163, undefined, t174067, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t174065, NM(1709), SITE(114849), t174066, uint32_t(4)); }); });
(void)({ const Value t174068 = P14_76131; ({ const Value t174069[] = {TX(1711), ({ const Value t174070[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3161, undefined, t174070, uint32_t(4)); })}; invoke(t174068, NM(217), SITE(114850), t174069, uint32_t(2)); }); });
Value d_76132 = ({ const Value t174071[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174071, uint32_t(7)); });
(void)({ const Value t174072[] = {P14_76131, d_76132, Value(58.0), Value(72.0)}; call(G.hole2_3187, undefined, t174072, uint32_t(4)); });
(void)({ const Value t174073[] = {P14_76131, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2336), Value(0.6)}; call(G.slats_3186, undefined, t174073, uint32_t(8)); });
(void)({ const Value t174074 = P14_76131; ({ const Value t174075[] = {d_76132, Value(1.2), TX(1407), Value(0.8)}; invoke(t174074, NM(156), SITE(114851), t174075, uint32_t(4)); }); });
(void)({ const Value t174076[] = {P14_76131, ({ const Value t174077[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174077, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3187, undefined, t174076, uint32_t(4)); });
(void)({ const Value t174078 = P14_76131; ({ const Value t174079[] = {({ const Value t174080[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3163, undefined, t174080, uint32_t(3)); }), G.RDD_3198}; invoke(t174078, NM(169), SITE(114852), t174079, uint32_t(2)); }); });
(void)({ const Value t174081 = P14_76131; ({ const Value t174082[] = {({ const Value t174083[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3163, undefined, t174083, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t174081, NM(1709), SITE(114853), t174082, uint32_t(4)); }); });
return undefined;
}
// back 103583
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76172 = c[0]; 
for (Walk t174160(listed({Value(30.0)})); t174160.next();) { Value x_76173 = t174160.now();
(void)({ const Value t174161 = P14_76172; ({ const Value t174162[] = {glue({TX(2295), x_76173, TX(8063), x_76173, TX(8064)}), Value(1.4), TX(1408), Value(0.95)}; invoke(t174161, NM(1709), SITE(114877), t174162, uint32_t(4)); }); });
}
(void)({ const Value t174163[] = {P14_76172, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8065), Value(true), Value(1.6), TX(2304)}; call(G.lam_5878, undefined, t174163, uint32_t(6)); });
(void)({ const Value t174164 = P14_76172; ({ const Value t174165[] = {({ const Value t174166[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3162, undefined, t174166, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.9)}; invoke(t174164, NM(156), SITE(114878), t174165, uint32_t(4)); }); });
(void)({ const Value t174167 = P14_76172; ({ const Value t174168[] = {({ const Value t174169[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3162, undefined, t174169, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t174167, NM(156), SITE(114879), t174168, uint32_t(4)); }); });
(void)({ const Value t174170 = P14_76172; ({ const Value t174171[] = {({ const Value t174172[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3162, undefined, t174172, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1551), Value(0.05)}), listed({Value(0.9), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t174170, NM(192), SITE(114880), t174171, uint32_t(4)); }); });
(void)({ const Value t174173 = P14_76172; ({ const Value t174174[] = {({ const Value t174175[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3162, undefined, t174175, uint32_t(5)); }), TX(1408), Value(0.9)}; invoke(t174173, NM(154), SITE(114881), t174174, uint32_t(3)); }); });
(void)({ const Value t174176 = P14_76172; ({ const Value t174177[] = {TX(1405), ({ const Value t174178[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3162, undefined, t174178, uint32_t(5)); })}; invoke(t174176, NM(217), SITE(114882), t174177, uint32_t(2)); }); });
(void)({ const Value t174179 = P14_76172; ({ const Value t174180[] = {({ const Value t174181[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_3164, undefined, t174181, uint32_t(5)); }), TX(2304), Value(0.9)}; invoke(t174179, NM(154), SITE(114883), t174180, uint32_t(3)); }); });
return undefined;
}
// face 104469
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76321 = c[0]; 
(void)({ const Value t175264 = P14_76321; ({ const Value t175265[] = {({ const Value t175266[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3162, undefined, t175266, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175264, NM(154), SITE(115180), t175265, uint32_t(3)); }); });
(void)({ const Value t175267 = P14_76321; ({ const Value t175268[] = {({ const Value t175269[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3162, undefined, t175269, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t175267, NM(154), SITE(115181), t175268, uint32_t(3)); }); });
return undefined;
}
// deck2 104980
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76402 = c[0]; Value y_76403 = c[1]; Value t175774 = c[2]; if (t175774.undef()) t175774 = Value(120.0); Value w_76404 = t175774; Value t175775 = c[3]; if (t175775.undef()) t175775 = TX(2304); Value col_76405 = t175775; 
Value d_76406 = ({ const Value t175776[] = {Value((-num(w_76404))), y_76403, w_76404, add(y_76403, Value(13.0)), Value(1.5)}; call(G.bx_3162, undefined, t175776, uint32_t(5)); });
(void)({ const Value t175777 = P14_76402; ({ const Value t175778[] = {d_76406, col_76405}; invoke(t175777, NM(154), SITE(115311), t175778, uint32_t(2)); }); });
(void)({ const Value t175779 = P14_76402; ({ const Value t175780[] = {d_76406, y_76403, add(y_76403, Value(13.0)), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175779, NM(192), SITE(115312), t175780, uint32_t(4)); }); });
return undefined;
}
// nose 105511
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76491 = c[0]; 
(void)f4072(P14_76491, made(SHAPE(1874), {Value(118.0), Value(50.0), Value(276.0), TX(32), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2336), listed({Value(50.0), Value(88.0), TX(1407)}), Value(function(w12869, "lamps", 1, {}, 0)), TX(16), Value(1.0)}));
(void)({ const Value t176240 = P14_76491; ({ const Value t176241[] = {({ const Value t176242[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3162, undefined, t176242, uint32_t(5)); }), TX(2349)}; invoke(t176240, NM(154), SITE(115457), t176241, uint32_t(2)); }); });
(void)({ const Value t176243 = P14_76491; ({ const Value t176244[] = {({ const Value t176245[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3162, undefined, t176245, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t176243, NM(192), SITE(115458), t176244, uint32_t(4)); }); });
(void)({ const Value t176246 = P14_76491; ({ const Value t176247[] = {({ const Value t176248[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3162, undefined, t176248, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t176246, NM(154), SITE(115459), t176247, uint32_t(2)); }); });
{ double x_76494 = 12.0;
for (; (x_76494 < 96.0); (void)(x_76494 = (x_76494 + 21.0))) {
(void)({ const Value t176250 = P14_76491; ({ const Value t176251[] = {({ const Value t176252[] = {Value(x_76494), Value(308.0), Value(3.0)}; call(G.ov_3163, undefined, t176252, uint32_t(3)); }), (truthy(Jmod(x_76494, 2.0)) ? TX(1410) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t176250, NM(169), SITE(115460), t176251, uint32_t(2)); }); });
} }
(void)({ const Value t176253 = P14_76491; ({ const Value t176254[] = {({ const Value t176255[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3162, undefined, t176255, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t176253, NM(154), SITE(115461), t176254, uint32_t(3)); }); });
return undefined;
}
// hull4 107745
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value sec6_76938 = c[0]; Value low9_76939 = c[1]; 
return ({ const Value t178823[] = {({ Value t178828 = add(low9_76939, TX(183)); add(t178828, ({ const Value t178826 = ({ const Value t178824 = sec6_76938; ({ const Value t178825[] = {Value(function(w13051, "", 1, {}, 2))}; invoke(t178824, NM(41), SITE(116290), t178825, uint32_t(1)); }); }); ({ const Value t178827[] = {TX(183)}; invoke(t178826, NM(42), SITE(116291), t178827, uint32_t(1)); }); })); })}; call(G.m_3292, undefined, t178823, uint32_t(1)); });
}
// front 111236
Value w13195(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77865 = c[0]; 
(void)({ const Value t186070 = P14_77865; ({ const Value t186071[] = {({ const Value t186072[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t186072, uint32_t(4)); }), TX(1408)}; invoke(t186070, NM(154), SITE(118752), t186071, uint32_t(2)); }); });
(void)({ const Value t186073 = P14_77865; ({ const Value t186074[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t186073, NM(513), SITE(118753), t186074, uint32_t(3)); }); });
(void)({ const Value t186075 = P14_77865; ({ const Value t186076[] = {({ const Value t186077[] = {G.E60f_3361}; call(G.half2_3316, undefined, t186077, uint32_t(1)); })}; invoke(t186075, NM(154), SITE(118754), t186076, uint32_t(1)); }); });
(void)({ const Value t186078 = P14_77865; ({ const Value t186079[] = {({ const Value t186080[] = {G.E60f_3361}; call(G.half2_3316, undefined, t186080, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(1.0), TX(1621), Value(0.08)})})}; invoke(t186078, NM(192), SITE(118755), t186079, uint32_t(4)); }); });
(void)({ const Value t186081[] = {P14_77865, get(get(P14_77865, NM(80), SITE(118756)), NM(1025), SITE(118757)), Value(function(w13196, "", 0, {P14_77865}, 2))}; call(G.dress5_3326, undefined, t186081, uint32_t(3)); });
(void)({ const Value t186082 = P14_77865; ({ const Value t186083[] = {({ const Value t186084[] = {TX(9771)}; call(G.half2_3316, undefined, t186084, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t186082, NM(192), SITE(118758), t186083, uint32_t(4)); }); });
(void)({ const Value t186085 = P14_77865; ({ const Value t186086[] = {({ const Value t186087[] = {TX(9772)}; call(G.shut_3318, undefined, t186087, uint32_t(1)); }), TX(1408)}; invoke(t186085, NM(169), SITE(118759), t186086, uint32_t(2)); }); });
(void)({ const Value t186088 = P14_77865; ({ const Value t186089[] = {TX(1711), ({ const Value t186090[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box5_3321, undefined, t186090, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t186088, NM(217), SITE(118760), t186089, uint32_t(3)); }); });
(void)({ const Value t186091 = P14_77865; ({ const Value t186092[] = {({ const Value t186093[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box5_3321, undefined, t186093, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186091, NM(1710), SITE(118761), t186092, uint32_t(4)); }); });
for (Walk t186094(listed({Value(45.0), Value(46.8), Value(48.6)})); t186094.next();) { Value y_77869 = t186094.now();
(void)({ const Value t186095 = P14_77865; ({ const Value t186096[] = {glue({TX(9773), y_77869, TX(9774)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t186095, NM(1709), SITE(118762), t186096, uint32_t(4)); }); });
}
(void)({ const Value t186097 = P14_77865; ({ const Value t186098[] = {({ const Value t186099[] = {TX(9775)}; call(G.half2_3316, undefined, t186099, uint32_t(1)); }), TX(1408), Value(0.8)}; invoke(t186097, NM(154), SITE(118763), t186098, uint32_t(3)); }); });
for (Walk t186100(listed({Value(33.2), Value(36.0), Value(38.8)})); t186100.next();) { Value y_77870 = t186100.now();
(void)({ const Value t186101 = P14_77865; ({ const Value t186102[] = {glue({TX(2295), Value(((-34.0) - ((num(y_77870) - 31.0) * 0.4))), TX(25), y_77870, TX(8427), Value((34.0 + ((num(y_77870) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t186101, NM(156), SITE(118764), t186102, uint32_t(4)); }); });
}
(void)({ const Value t186103 = P14_77865; ({ const Value t186104[] = {({ const Value t186105[] = {TX(9776)}; call(G.arch_3317, undefined, t186105, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t186103, NM(156), SITE(118765), t186104, uint32_t(4)); }); });
(void)({ const Value t186106 = P14_77865; ({ const Value t186107[] = {({ const Value t186108[] = {TX(9777)}; call(G.half2_3316, undefined, t186108, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.26)})})}; invoke(t186106, NM(192), SITE(118766), t186107, uint32_t(4)); }); });
(void)({ const Value t186109 = P14_77865; ({ const Value t186110[] = {({ const Value t186111[] = {TX(9778)}; call(G.arch_3317, undefined, t186111, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t186109, NM(156), SITE(118767), t186110, uint32_t(4)); }); });
(void)({ const Value t186112 = P14_77865; ({ const Value t186113[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t186112, NM(542), SITE(118768), t186113, uint32_t(4)); }); });
(void)({ const Value t186114 = P14_77865; ({ const Value t186115[] = {({ const Value t186116[] = {TX(9779)}; call(G.run4_3319, undefined, t186116, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186114, NM(1709), SITE(118769), t186115, uint32_t(4)); }); });
return undefined;
}
// function 113937
Value w13316(const Call& c) { (void)c;     Value __78511 = c[0]; Value x_78512 = c[1]; Value y_78513 = c[2]; 
return glue({Value((-num(x_78512))), TX(25), y_78513});
}
// front 115409
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78864 = c[0]; 
(void)({ const Value t193424 = P14_78864; ({ const Value t193425[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t193424, NM(513), SITE(121513), t193425, uint32_t(3)); }); });
(void)({ const Value t193426 = P14_78864; ({ const Value t193427[] = {TX(11212), TX(1408)}; invoke(t193426, NM(154), SITE(121514), t193427, uint32_t(2)); }); });
Value w_78865 = TX(11213);
(void)({ const Value t193428 = P14_78864; ({ const Value t193429[] = {w_78865, TX(1430)}; invoke(t193428, NM(169), SITE(121515), t193429, uint32_t(2)); }); });
(void)({ const Value t193430[] = {P14_78864, w_78865, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.4), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; call(G.side4_3408, undefined, t193430, uint32_t(5)); });
(void)({ const Value t193431 = P14_78864; ({ const Value t193432[] = {w_78865, Value(0.45), TX(2299), Value(0.6)}; invoke(t193431, NM(1709), SITE(121516), t193432, uint32_t(4)); }); });
Value O2_78866 = ({ const Value t193433[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3400, undefined, t193433, uint32_t(1)); });
(void)({ const Value t193434[] = {P14_78864, O2_78866, Value(92.5), Value(115.0), made(SHAPE(1889), {Value(0.45), Value(0.25)})}; call(G.shell3_3404, undefined, t193434, uint32_t(5)); });
(void)({ const Value t193435 = P14_78864; ({ const Value t193436[] = {O2_78866, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.25), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.5)}), listed({Value(0.8), TX(1339), Value(0.7)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t193435, NM(192), SITE(121517), t193436, uint32_t(4)); }); });
(void)({ const Value t193437[] = {P14_78864, ({ const Value t193438[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3400, undefined, t193438, uint32_t(1)); }), ({ const Value t193439[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3400, undefined, t193439, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t193437, uint32_t(6)); });
(void)({ const Value t193440 = P14_78864; ({ const Value t193441[] = {({ const Value t193442[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3400, undefined, t193442, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193440, NM(154), SITE(121518), t193441, uint32_t(2)); }); });
(void)({ const Value t193443 = P14_78864; ({ const Value t193444[] = {({ const Value t193445[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3400, undefined, t193445, uint32_t(1)); }), TX(1430)}; invoke(t193443, NM(154), SITE(121519), t193444, uint32_t(2)); }); });
(void)({ const Value t193446 = P14_78864; ({ const Value t193447[] = {({ const Value t193448[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3400, undefined, t193448, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t193446, NM(156), SITE(121520), t193447, uint32_t(4)); }); });
(void)({ const Value t193449 = P14_78864; ({ const Value t193450[] = {TX(11214), TX(1408)}; invoke(t193449, NM(154), SITE(121521), t193450, uint32_t(2)); }); });
(void)({ const Value t193451 = P14_78864; ({ const Value t193452[] = {TX(11215), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t193451, NM(156), SITE(121522), t193452, uint32_t(4)); }); });
(void)({ const Value t193453 = P14_78864; ({ const Value t193454[] = {TX(11216), Value(0.45), TX(2299), Value(0.7)}; invoke(t193453, NM(156), SITE(121523), t193454, uint32_t(4)); }); });
(void)({ const Value t193455 = P14_78864; ({ const Value t193456[] = {TX(11217), Value(0.5), TX(1400), Value(0.3)}; invoke(t193455, NM(1709), SITE(121524), t193456, uint32_t(4)); }); });
Value L2_78867 = TX(11218);
(void)({ const Value t193457 = P14_78864; ({ const Value t193458[] = {L2_78867, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t193457, NM(169), SITE(121525), t193458, uint32_t(2)); }); });
(void)({ const Value t193459 = P14_78864; ({ const Value t193460[] = {L2_78867, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t193459, NM(1710), SITE(121526), t193460, uint32_t(4)); }); });
(void)({ const Value t193461 = P14_78864; ({ const Value t193462[] = {TX(11219), Value(1.3), TX(1408), Value(0.9)}; invoke(t193461, NM(1709), SITE(121527), t193462, uint32_t(4)); }); });
(void)({ const Value t193463 = P14_78864; ({ const Value t193464[] = {({ const Value t193465[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3403, undefined, t193465, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t193463, NM(169), SITE(121528), t193464, uint32_t(2)); }); });
(void)({ const Value t193466 = P14_78864; ({ const Value t193467[] = {TX(166), ({ const Value t193468[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3403, undefined, t193468, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t193466, NM(217), SITE(121529), t193467, uint32_t(3)); }); });
(void)({ const Value t193469 = P14_78864; ({ const Value t193470[] = {({ const Value t193471[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3403, undefined, t193471, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t193469, NM(169), SITE(121530), t193470, uint32_t(2)); }); });
(void)({ const Value t193472 = P14_78864; ({ const Value t193473[] = {({ const Value t193474[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3402, undefined, t193474, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t193472, NM(169), SITE(121531), t193473, uint32_t(2)); }); });
for (Walk t193475(listed({Value(65.6), Value(68.0)})); t193475.next();) { Value x_78870 = t193475.now();
for (Walk t193476(listed({Value(58.0), Value(60.8)})); t193476.next();) { Value y_78871 = t193476.now();
(void)({ const Value t193477 = P14_78864; ({ const Value t193478[] = {({ const Value t193479[] = {x_78870, y_78871, Value(0.8)}; call(G.el_3403, undefined, t193479, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t193477, NM(169), SITE(121532), t193478, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t193480[] = {P14_78864, TX(166)}; call(G.on2_3406, undefined, t193480, uint32_t(2)); }))) {
{
(void)({ const Value t193481 = P14_78864; ({ const Value t193482[] = {({ const Value t193483[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3403, undefined, t193483, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t193481, NM(169), SITE(121533), t193482, uint32_t(3)); }); });
(void)({ const Value t193484 = P14_78864; ({ const Value t193485[] = {({ const Value t193486[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3403, undefined, t193486, uint32_t(3)); }), TX(1551), Value(0.7)}; invoke(t193484, NM(169), SITE(121534), t193485, uint32_t(3)); }); });
}
}
(void)({ const Value t193487 = P14_78864; ({ const Value t193488[] = {TX(8000), ({ const Value t193489[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3418, undefined, t193489, uint32_t(6)); })}; invoke(t193487, NM(217), SITE(121535), t193488, uint32_t(2)); }); });
(void)({ const Value t193490 = P14_78864; ({ const Value t193491[] = {TX(8000), ({ const Value t193492[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3418, undefined, t193492, uint32_t(6)); })}; invoke(t193490, NM(217), SITE(121536), t193491, uint32_t(2)); }); });
(void)({ const Value t193493 = P14_78864; ({ const Value t193494[] = {TX(1711), ({ const Value t193495[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3418, undefined, t193495, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t193493, NM(217), SITE(121537), t193494, uint32_t(3)); }); });
(void)({ const Value t193496 = P14_78864; ({ const Value t193497[] = {TX(1711), ({ const Value t193498[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3418, undefined, t193498, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t193496, NM(217), SITE(121538), t193497, uint32_t(3)); }); });
(void)({ const Value t193499 = P14_78864; ({ const Value t193500[] = {TX(11220), TX(1551), Value(0.2)}; invoke(t193499, NM(169), SITE(121539), t193500, uint32_t(3)); }); });
(void)({ const Value t193501 = P14_78864; ({ const Value t193502[] = {L2_78867, Value(0.45), TX(1408), Value(0.8)}; invoke(t193501, NM(1709), SITE(121540), t193502, uint32_t(4)); }); });
(void)({ const Value t193503 = P14_78864; ({ const Value t193504[] = {TX(11221), TX(1400), Value(0.7)}; invoke(t193503, NM(169), SITE(121541), t193504, uint32_t(3)); }); });
Value m3_78868 = TX(11222);
(void)({ const Value t193505 = P14_78864; ({ const Value t193506[] = {m3_78868, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193505, NM(154), SITE(121542), t193506, uint32_t(2)); }); });
(void)({ const Value t193507 = P14_78864; ({ const Value t193508[] = {m3_78868, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t193507, NM(192), SITE(121543), t193508, uint32_t(4)); }); });
Value d_78869 = TX(11223);
(void)({ const Value t193509 = P14_78864; ({ const Value t193510[] = {d_78869, TX(1408)}; invoke(t193509, NM(169), SITE(121544), t193510, uint32_t(2)); }); });
{ double x_78872 = 46.0;
for (; (x_78872 < 74.0); (void)(x_78872 = (x_78872 + 1.3))) {
(void)({ const Value t193512 = P14_78864; ({ const Value t193513[] = {glue({TX(2295), Value(x_78872), TX(11224), Value(x_78872), TX(11225)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t193512, NM(1709), SITE(121545), t193513, uint32_t(4)); }); });
} }
(void)({ const Value t193514 = P14_78864; ({ const Value t193515[] = {TX(11226), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t193514, NM(1709), SITE(121546), t193515, uint32_t(4)); }); });
(void)({ const Value t193516 = P14_78864; ({ const Value t193517[] = {m3_78868, Value(0.5), TX(2299), Value(0.8)}; invoke(t193516, NM(156), SITE(121547), t193517, uint32_t(4)); }); });
(void)({ const Value t193518 = P14_78864; ({ const Value t193519[] = {TX(11227), TX(1400), Value(0.5)}; invoke(t193518, NM(169), SITE(121548), t193519, uint32_t(3)); }); });
(void)({ const Value t193520 = P14_78864; ({ const Value t193521[] = {TX(11228), Value(0.4), TX(2299), Value(0.7)}; invoke(t193520, NM(1709), SITE(121549), t193521, uint32_t(4)); }); });
return undefined;
}
// front 117167
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79365 = c[0]; 
Value D9_79366 = ({ const Value t196499[] = {G.F43_3448}; call(G.sym_3368, undefined, t196499, uint32_t(1)); });
(void)({ const Value t196500 = P14_79365; ({ const Value t196501[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t196500, NM(513), SITE(122721), t196501, uint32_t(3)); }); });
(void)({ const Value t196502[] = {P14_79365, Value(126.0), Value(12.0), Value(18.0)}; call(G.under5_3374, undefined, t196502, uint32_t(4)); });
(void)({ const Value t196503 = P14_79365; ({ const Value t196504[] = {D9_79366}; invoke(t196503, NM(154), SITE(122722), t196504, uint32_t(1)); }); });
(void)({ const Value t196505[] = {P14_79365, D9_79366, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3372, undefined, t196505, uint32_t(5)); });
(void)({ const Value t196506[] = {P14_79365, D9_79366, Value(24.0), Value(34.0), Value(48.0), TX(1400), Value(0.1)}; call(G.band4_3373, undefined, t196506, uint32_t(7)); });
Value W6_79367 = TX(11825);
(void)({ const Value t196507[] = {P14_79365, W6_79367, TX(11826), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3375, undefined, t196507, uint32_t(6)); });
(void)({ const Value t196508 = P14_79365; ({ const Value t196509[] = {({ const Value t196510[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box6_3371, undefined, t196510, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t196508, NM(154), SITE(122723), t196509, uint32_t(3)); }); });
(void)({ const Value t196511 = P14_79365; ({ const Value t196512[] = {TX(11827), Value(1.2), TX(1408), Value(1.0)}; invoke(t196511, NM(156), SITE(122724), t196512, uint32_t(4)); }); });
(void)({ const Value t196513 = P14_79365; ({ const Value t196514[] = {W6_79367, Value(0.5), TX(2304), Value(0.9)}; invoke(t196513, NM(156), SITE(122725), t196514, uint32_t(4)); }); });
Value N8_79368 = TX(11828);
(void)({ const Value t196515 = P14_79365; ({ const Value t196516[] = {N8_79368, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.55), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t196515, NM(192), SITE(122726), t196516, uint32_t(4)); }); });
(void)({ const Value t196517 = P14_79365; ({ const Value t196518[] = {TX(11829), Value(0.5), TX(2299), Value(0.75)}; invoke(t196517, NM(1709), SITE(122727), t196518, uint32_t(4)); }); });
(void)({ const Value t196519 = P14_79365; ({ const Value t196520[] = {TX(11830), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t196519, NM(1710), SITE(122728), t196520, uint32_t(4)); }); });
Value V3_79369 = TX(11831);
(void)({ const Value t196521 = P14_79365; ({ const Value t196522[] = {V3_79369, TX(1408)}; invoke(t196521, NM(169), SITE(122729), t196522, uint32_t(2)); }); });
{ double x_79373 = 26.0;
for (; (x_79373 < 43.0); (void)(x_79373 = (x_79373 + 1.8))) {
(void)({ const Value t196524 = P14_79365; ({ const Value t196525[] = {glue({TX(2295), Value(x_79373), TX(11832), Value(x_79373), TX(11833)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t196524, NM(1709), SITE(122730), t196525, uint32_t(4)); }); });
} }
(void)({ const Value t196526 = P14_79365; ({ const Value t196527[] = {V3_79369, Value(0.45), TX(2299), Value(0.8)}; invoke(t196526, NM(1709), SITE(122731), t196527, uint32_t(4)); }); });
(void)({ const Value t196528 = P14_79365; ({ const Value t196529[] = {TX(11834), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196528, NM(1710), SITE(122732), t196529, uint32_t(4)); }); });
(void)({ const Value t196530 = P14_79365; ({ const Value t196531[] = {TX(11835), TX(1408)}; invoke(t196530, NM(154), SITE(122733), t196531, uint32_t(2)); }); });
(void)({ const Value t196532 = P14_79365; ({ const Value t196533[] = {TX(11836), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t196532, NM(192), SITE(122734), t196533, uint32_t(4)); }); });
(void)({ const Value t196534 = P14_79365; ({ const Value t196535[] = {({ const Value t196536[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3370, undefined, t196536, uint32_t(4)); }), TX(1407)}; invoke(t196534, NM(154), SITE(122735), t196535, uint32_t(2)); }); });
(void)({ const Value t196537 = P14_79365; ({ const Value t196538[] = {({ const Value t196539[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3370, undefined, t196539, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196537, NM(154), SITE(122736), t196538, uint32_t(2)); }); });
(void)({ const Value t196540 = P14_79365; ({ const Value t196541[] = {({ const Value t196542[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3370, undefined, t196542, uint32_t(4)); }), TX(1407)}; invoke(t196540, NM(154), SITE(122737), t196541, uint32_t(2)); }); });
(void)({ const Value t196543 = P14_79365; ({ const Value t196544[] = {({ const Value t196545[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3370, undefined, t196545, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196543, NM(156), SITE(122738), t196544, uint32_t(4)); }); });
Value L2_79370 = TX(11837);
(void)({ const Value t196546 = P14_79365; ({ const Value t196547[] = {L2_79370, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t196546, NM(169), SITE(122739), t196547, uint32_t(2)); }); });
(void)({ const Value t196548 = P14_79365; ({ const Value t196549[] = {L2_79370, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t196548, NM(1710), SITE(122740), t196549, uint32_t(4)); }); });
(void)({ const Value t196550 = P14_79365; ({ const Value t196551[] = {({ const Value t196552[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3370, undefined, t196552, uint32_t(3)); }), TX(1408)}; invoke(t196550, NM(169), SITE(122741), t196551, uint32_t(2)); }); });
(void)({ const Value t196553 = P14_79365; ({ const Value t196554[] = {({ const Value t196555[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3370, undefined, t196555, uint32_t(3)); }), TX(1407)}; invoke(t196553, NM(169), SITE(122742), t196554, uint32_t(2)); }); });
(void)({ const Value t196556 = P14_79365; ({ const Value t196557[] = {TX(166), ({ const Value t196558[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3370, undefined, t196558, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t196556, NM(217), SITE(122743), t196557, uint32_t(3)); }); });
(void)({ const Value t196559 = P14_79365; ({ const Value t196560[] = {({ const Value t196561[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3370, undefined, t196561, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t196559, NM(169), SITE(122744), t196560, uint32_t(3)); }); });
(void)({ const Value t196562 = P14_79365; ({ const Value t196563[] = {TX(11838), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t196562, NM(169), SITE(122745), t196563, uint32_t(2)); }); });
(void)({ const Value t196564 = P14_79365; ({ const Value t196565[] = {TX(1711), TX(11839), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t196564, NM(217), SITE(122746), t196565, uint32_t(3)); }); });
(void)({ const Value t196566 = P14_79365; ({ const Value t196567[] = {TX(8000), TX(11840), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t196566, NM(217), SITE(122747), t196567, uint32_t(3)); }); });
(void)({ const Value t196568 = P14_79365; ({ const Value t196569[] = {L2_79370, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t196568, NM(1710), SITE(122748), t196569, uint32_t(4)); }); });
(void)({ const Value t196570 = P14_79365; ({ const Value t196571[] = {L2_79370, Value(0.5), TX(2299), Value(0.85)}; invoke(t196570, NM(1709), SITE(122749), t196571, uint32_t(4)); }); });
Value O2_79371 = TX(11841);
(void)({ const Value t196572 = P14_79365; ({ const Value t196573[] = {TX(11842), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.4), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.14)})})}; invoke(t196572, NM(1710), SITE(122750), t196573, uint32_t(4)); }); });
(void)({ const Value t196574 = P14_79365; ({ const Value t196575[] = {O2_79371, TX(1408)}; invoke(t196574, NM(169), SITE(122751), t196575, uint32_t(2)); }); });
(void)({ const Value t196576[] = {P14_79365, O2_79371, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3449, undefined, t196576, uint32_t(10)); });
(void)({ const Value t196577[] = {P14_79365, TX(11843), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3449, undefined, t196577, uint32_t(10)); });
(void)({ const Value t196578 = P14_79365; ({ const Value t196579[] = {O2_79371, Value(0.55), TX(2299), Value(0.8)}; invoke(t196578, NM(1709), SITE(122752), t196579, uint32_t(4)); }); });
(void)({ const Value t196580 = P14_79365; ({ const Value t196581[] = {TX(11844), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196580, NM(1710), SITE(122753), t196581, uint32_t(4)); }); });
Value G14_79372 = TX(11845);
(void)({ const Value t196582 = P14_79365; ({ const Value t196583[] = {G14_79372, TX(1408)}; invoke(t196582, NM(154), SITE(122754), t196583, uint32_t(2)); }); });
(void)({ const Value t196584[] = {P14_79365, G14_79372, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3449, undefined, t196584, uint32_t(10)); });
(void)({ const Value t196585 = P14_79365; ({ const Value t196586[] = {G14_79372, Value(0.55), TX(2299), Value(0.8)}; invoke(t196585, NM(156), SITE(122755), t196586, uint32_t(4)); }); });
(void)({ const Value t196587 = P14_79365; ({ const Value t196588[] = {TX(11846), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196587, NM(154), SITE(122756), t196588, uint32_t(2)); }); });
(void)({ const Value t196589 = P14_79365; ({ const Value t196590[] = {TX(11847), Value(0.4), TX(1408), Value(0.8)}; invoke(t196589, NM(156), SITE(122757), t196590, uint32_t(4)); }); });
(void)({ const Value t196591 = P14_79365; ({ const Value t196592[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t196591, NM(542), SITE(122758), t196592, uint32_t(4)); }); });
return undefined;
}
// draw 119312
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79930 = c[0]; Value L2_79931 = c[1]; Value X_79932 = c[2]; 
const Value t200652 = listOf(({ const Value t200651[] = {P14_79930, L2_79931, X_79932, made(SHAPE(1894), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3483, undefined, t200651, uint32_t(4)); })); Value x_79933 = element(t200652, 0.0); Value y_79934 = element(t200652, 1.0);
(void)({ const Value t200653[] = {P14_79930, ({ const Value t200654[] = {Value((num(x_79933) * 0.52)), Value(0.0), Value((num(x_79933) * 0.36)), Value((num(y_79934) - 1.0))}; call(G.between4_3493, undefined, t200654, uint32_t(4)); }), Value(0.0), y_79934, Value(0.15)}; call(G.raise_3486, undefined, t200653, uint32_t(5)); });
(void)({ const Value t200655[] = {P14_79930, Value((num(x_79933) * 0.52)), Value((num(x_79933) * 0.36)), Value(0.0), Value((num(y_79934) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3480, undefined, t200655, uint32_t(7)); });
(void)({ const Value t200656[] = {P14_79930, ({ const Value t200657[] = {Value((num(x_79933) * 0.52)), Value(0.0), Value((num(x_79933) * 0.36)), Value((num(y_79934) - 1.0))}; call(G.two5_3491, undefined, t200657, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t200656, uint32_t(4)); });
(void)({ const Value t200658[] = {P14_79930, ({ const Value t200659[] = {Value((num(x_79933) * 0.58)), Value(0.0), Value((num(x_79933) * 0.42)), Value((num(y_79934) - 1.0))}; call(G.two5_3491, undefined, t200659, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim5_3482, undefined, t200658, uint32_t(4)); });
(void)({ const Value t200660[] = {P14_79930, ({ const Value t200661[] = {Value((num(x_79933) * 0.86)), Value(0.0), Value((num(x_79933) * 0.8)), Value((num(y_79934) - 10.0)), Value(2.0)}; call(G.two5_3491, undefined, t200661, uint32_t(5)); }), Value(0.22)}; call(G.fold_3485, undefined, t200660, uint32_t(3)); });
return undefined;
}
// function 120051
Value w13607(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_80325 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_80321 = c.fn->held_()[1]; const Value k_80322 = c.fn->held_()[2];  Value i_80328 = c[0]; Value n3_80329 = c[1]; 
Value mine4_80330 = ({ const Value t201709 = ({ const Value t201708 = get(i_80328, NM(417), SITE(124570)); truthy(t201708) ? t201708 : get(i_80328, NM(191), SITE(124571)); }); truthy(t201709) ? t201709 : Value(0.0); });
if (truthy(({ const Value t201712 = get(i_80328, NM(825), SITE(124572)); !truthy(t201712) ? t201712 : Value(!equal(({ const Value t201710 = get(e_80325->v, NM(413), SITE(124573)); ({ const Value t201711[] = {n3_80329}; invoke(t201710, NM(147), SITE(124574), t201711, uint32_t(1)); }); }), mine4_80330)); }))) {
{
(void)({ const Value t201713 = get(e_80325->v, NM(413), SITE(124575)); ({ const Value t201714[] = {n3_80329, mine4_80330}; invoke(t201713, NM(150), SITE(124576), t201714, uint32_t(2)); }); });
(void)({ const Value t201715 = self; ({ const Value t201716[] = {TX(12600), get(self, NM(2331), SITE(124577)), map_80321, k_80322, n3_80329, (truthy(({ const Value t201723 = get(i_80328, NM(191), SITE(124591)); truthy(t201723) ? t201723 : get(i_80328, NM(417), SITE(124592)); })) ? made(SHAPE(1916), {f13604(get(i_80328, NM(191), SITE(124578))), f13604(get(i_80328, NM(1004), SITE(124579))), f13604(({ Value t201718; t201718 = ({ const Value t201719 = get(i_80328, NM(1653), SITE(124580)); if (t201719.none()) goto L201717; get(t201719, NM(93), SITE(124581)); }); L201717: t201718; })), f13604(get(i_80328, NM(417), SITE(124582))), f13604(get(i_80328, NM(213), SITE(124583))), get(i_80328, NM(2957), SITE(124584)), get(i_80328, NM(76), SITE(124585)), ({ Value t201721; t201721 = ({ const Value t201722 = get(i_80328, NM(1653), SITE(124586)); if (t201722.none()) goto L201720; get(t201722, NM(180), SITE(124587)); }); L201720: t201721; })}) : (truthy(get(i_80328, NM(757), SITE(124590))) ? made(SHAPE(1917), {get(i_80328, NM(757), SITE(124588)), get(i_80328, NM(76), SITE(124589))}) : null))}; invoke(t201715, NM(935), SITE(124593), t201716, uint32_t(6)); }); });
}
}
return undefined;
}
// function 121842
Value w13771(const Call& c) { (void)c;   const Value f3_81291 = c.fn->held_()[0]; const Value p_81293 = c.fn->held_()[1]; Box* i_81292 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t204235 = listOf(c[0]); Value u_81294 = element(t204235, 0.0); Value v_81295 = element(t204235, 1.0); Value k_81296 = c[1]; 
return ({ const Value t204236 = f3_81291; ({ const Value t204237[] = {({ Arr* t204238 = array(3); spread(t204238, p_81293); t204238->push(u_81294); t204238->push(v_81295); Value{t204238}; }), Value((num(add(Value((num(i_81292->v) * 6.0)), k_81296)) * 5.0))}; invoke(t204236, NM(150), SITE(126819), t204237, uint32_t(2)); }); });
}
// function 121862
Value w13774(const Call& c) { (void)c;   const double day17_81315 = num(c.fn->held_()[0]);  Value v_81328 = c[0]; 
return Value((num(v_81328) * day17_81315));
}
// constructor 121985
Value w13786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_81402 = c[0]; Value opt_81403 = c[1]; 
(void)({ const Value t204436 = ({ const Value t204435[] = {world_81402}; call(G.leftHand_2876, undefined, t204435, uint32_t(1)); }); set(self, NM(37), t204436, SITE(126957)); t204436; });
(void)({ const Value t204443 = ({ const Value t204437 = G.GL2_3561; ({ const Value t204438[] = {Value(!truthy(({ const bool t204442 = equal(get(get(world_81402, NM(62), SITE(126958)), NM(1), SITE(126959)), TX(40)); t204442 ? Value(t204442) : ({ Value t204440; t204440 = ({ const Value t204441 = opt_81403; if (t204441.none()) goto L204439; get(t204441, NM(1127), SITE(126960)); }); L204439: t204440; }); })))}; invoke(t204437, NM(1011), SITE(126961), t204438, uint32_t(1)); }); }); set(self, NM(278), t204443, SITE(126962)); t204443; });
(void)({ const Value t204444 = get(get(self, NM(278), SITE(126963)), NM(596), SITE(126964)); set(self, NM(596), t204444, SITE(126965)); t204444; });
(void)({ const Value t204445 = world_81402; set(self, NM(32), t204445, SITE(126966)); t204445; });
(void)({ const Value t204447 = ({ const Value t204446[] = {world_81402}; construct(G.Track_2862, t204446, uint32_t(1)); }); set(self, NM(1405), t204447, SITE(126967)); t204447; });
(void)({ const Value t204449 = ({ const Value t204448[] = {get(self, NM(278), SITE(126968)), world_81402, opt_81403}; construct(G.Mirror_3514, t204448, uint32_t(3)); }); set(self, NM(1698), t204449, SITE(126969)); t204449; });
(void)({ const Value t204453 = ({ Value t204452 = get(self, NM(1698), SITE(126970)); ({ const Value t204451 = ({ const Value t204450[] = {Value(function(w13787, "", 1, {self}, 2))}; construct(G.Sky_3137, t204450, uint32_t(1)); }); set(t204452, NM(287), t204451, SITE(126971)); t204451; }); }); set(self, NM(287), t204453, SITE(126972)); t204453; });
(void)({ Value t204455 = get(self, NM(287), SITE(126975)); ({ const bool t204454 = !!truthy(get(get(self, NM(1698), SITE(126973)), NM(107), SITE(126974))); set(t204455, NM(1286), Value(t204454), SITE(126976)); t204454; }); });
(void)({ const double t204456 = 0.0; set(self, NM(86), Value(t204456), SITE(126977)); t204456; });
(void)({ const double t204457 = 0.0; set(self, NM(1276), Value(t204457), SITE(126978)); t204457; });
(void)({ const Value t204458 = construct(G.Others_3578, nullptr, uint32_t(0)); set(self, NM(947), t204458, SITE(126979)); t204458; });
(void)({ const Value t204460 = ({ const Value t204459[] = {get(self, NM(278), SITE(126980))}; construct(G.Fall_3584, t204459, uint32_t(1)); }); set(self, NM(1819), t204460, SITE(126981)); t204460; });
(void)({ const Value t204461 = construct(G.Clouds_3585, nullptr, uint32_t(0)); set(self, NM(2674), t204461, SITE(126982)); t204461; });
(void)({ const Value t204463 = ({ const Value t204462[] = {get(self, NM(278), SITE(126983))}; construct(G.Herd_3527, t204462, uint32_t(1)); }); set(self, NM(1419), t204463, SITE(126984)); t204463; });
(void)({ const Value t204465 = ({ const Value t204464[] = {get(self, NM(278), SITE(126985))}; construct(G.Folk_3543, t204464, uint32_t(1)); }); set(self, NM(96), t204465, SITE(126986)); t204465; });
(void)({ const Value t204467 = ((equal(get(get(world_81402, NM(62), SITE(126987)), NM(1), SITE(126988)), TX(40)) && !truthy(get(world_81402, NM(63), SITE(126989)))) ? ({ const Value t204466[] = {self}; construct(G.MoonView_3534, t204466, uint32_t(1)); }) : null); set(self, NM(291), t204467, SITE(126990)); t204467; });
(void)({ const Value t204468 = construct(G.Yard_3550, nullptr, uint32_t(0)); set(self, NM(1387), t204468, SITE(126991)); t204468; });
(void)({ const Value t204469 = construct(G.Alive_2923, nullptr, uint32_t(0)); set(self, NM(1969), t204469, SITE(126992)); t204469; });
(void)({ const Value t204471 = ({ const Value t204470[] = {G.Heap_3123}; construct(G.Trains_2908, t204470, uint32_t(1)); }); set(self, NM(3056), t204471, SITE(126993)); t204471; });
(void)({ const Value t204473 = ({ const Value t204472[] = {get(self, NM(278), SITE(126994))}; construct(G.SunMap_3566, t204472, uint32_t(1)); }); set(self, NM(222), t204473, SITE(126995)); t204473; });
(void)({ const Value t204475 = ({ const Value t204474[] = {Value(48000.0)}; construct(global(NM(485), SITE(126996)), t204474, uint32_t(1)); }); set(self, NM(3067), t204475, SITE(126997)); t204475; });
(void)({ const Value t204477 = ({ const Value t204476[] = {Value(16384.0)}; construct(global(NM(485), SITE(126998)), t204476, uint32_t(1)); }); set(self, NM(3068), t204477, SITE(126999)); t204477; });
(void)({ const Value t204478 = null; set(self, NM(819), t204478, SITE(127000)); t204478; });
(void)({ const Value t204483 = ({ const Value t204481 = ({ const Value t204479 = global(NM(30), SITE(127001)); ({ const Value t204480[] = {TX(303)}; invoke(t204479, NM(591), SITE(127002), t204480, uint32_t(1)); }); }); ({ const Value t204482[] = {TX(304)}; invoke(t204481, NM(592), SITE(127003), t204482, uint32_t(1)); }); }); set(self, NM(3020), t204483, SITE(127004)); t204483; });
(void)({ const double t204484 = 64.0; set(get(get(self, NM(3020), SITE(127005)), NM(1461), SITE(127006)), NM(51), Value(t204484), SITE(127007)); t204484; });
(void)({ const double t204485 = 64.0; set(get(get(self, NM(3020), SITE(127008)), NM(1461), SITE(127009)), NM(338), Value(t204485), SITE(127010)); t204485; });
return self;
}
// p 123813
Value w13979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82473 = c[0]; Value t207143 = c[1]; if (t207143.undef()) t207143 = Value(true); Value shut3_82474 = t207143; 
return ({ const Value t207144[] = {({ const Value t207146 = (equal(Value(kindOf(t_82473)), TX(86)) ? ({ const Value t207145[] = {t_82473}; call(G.list2_3641, undefined, t207145, uint32_t(1)); }) : t_82473); ({ const Value t207147[] = {Value(function(w13980, "", 1, {self}, 2))}; invoke(t207146, NM(41), SITE(129431), t207147, uint32_t(1)); }); }), shut3_82474}; call(G.curve3_3642, undefined, t207144, uint32_t(2)); });
}
// c2 124249
Value f14037(double r_82723, Value D9_82719) { 
return ({ const Value t207841 = D9_82719; ({ const Value t207842[] = {({ const Value t207845 = ({ const Value t207843 = D9_82719; ({ const Value t207844[] = {Value(0.0), Value(0.0), Value(r_82723)}; invoke(t207843, NM(40), SITE(129793), t207844, uint32_t(3)); }); }); ({ const Value t207846[] = {Value(function(w14038, "", 1, {}, 2))}; invoke(t207845, NM(41), SITE(129794), t207846, uint32_t(1)); }); })}; invoke(t207841, NM(571), SITE(129795), t207842, uint32_t(1)); }); });
}
// door 125304
Value w14101(const Call& c) { (void)c;     Value D9_82923 = c[0]; Value P14_82924 = c[1]; 
(void)({ const Value t209127 = D9_82923; ({ const Value t209128[] = {made(SHAPE(1972), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(70), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t209127, NM(1068), SITE(130398), t209128, uint32_t(1)); }); });
(void)({ const Value t209129 = P14_82924; ({ const Value t209130[] = {({ const Value t209131 = D9_82923; ({ const Value t209132[] = {TX(12980), Value(false)}; invoke(t209131, NM(571), SITE(130399), t209132, uint32_t(2)); }); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t209129, NM(156), SITE(130400), t209130, uint32_t(4)); }); });
{ Box* u_82926 = box(Value(46.0));
for (bool t209133 = false;; t209133 = true) { if (t209133) { u_82926 = box(u_82926->v); (void)(u_82926->v = add(u_82926->v, Value(4.0)));
 } if (!less(u_82926->v, Value(104.0), 0)) break;
(void)({ const Value t209134 = P14_82924; ({ const Value t209135[] = {({ const Value t209136 = D9_82923; ({ const Value t209137[] = {({ const Value t209140 = ({ const Value t209138 = D9_82923; ({ const Value t209139[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t209138, NM(40), SITE(130401), t209139, uint32_t(3)); }); }); ({ const Value t209141[] = {Value(function(w14102, "", 1, {Value(reinterpret_cast<uint64_t>(u_82926), 0)}, 2))}; invoke(t209140, NM(41), SITE(130402), t209141, uint32_t(1)); }); })}; invoke(t209136, NM(571), SITE(130403), t209137, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t209134, NM(154), SITE(130404), t209135, uint32_t(3)); }); });
} }
Value C3_82925 = ({ const Value t209142 = D9_82923; ({ const Value t209143[] = {TX(12981)}; invoke(t209142, NM(571), SITE(130405), t209143, uint32_t(1)); }); });
(void)({ const Value t209144 = P14_82924; ({ const Value t209145[] = {C3_82925, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209144, NM(154), SITE(130406), t209145, uint32_t(2)); }); });
(void)({ const Value t209146 = P14_82924; ({ const Value t209147[] = {C3_82925, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.6), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t209146, NM(192), SITE(130407), t209147, uint32_t(4)); }); });
(void)({ const Value t209148 = P14_82924; ({ const Value t209149[] = {C3_82925, Value(0.4), TX(1408), Value(0.8)}; invoke(t209148, NM(156), SITE(130408), t209149, uint32_t(4)); }); });
return undefined;
}
// field 126002
Value w14167(const Call& c) { Globals& G = *now_; (void)c;      
return G.field3_3787;
}
// function 126350
Value w14273(const Call& c) { (void)c;   const Value s2_83328 = c.fn->held_()[0]; const Value R3_83329 = c.fn->held_()[1];  Value p2_83331 = c[0]; 
return ({ const Value t210084 = p2_83331; ({ const Value t210085[] = {({ const Value t210086 = get(s2_83328, NM(207), SITE(131160)); !t210086.none() ? t210086 : Value(1.0); }), Value(function(w14274, "", 0, {p2_83331, R3_83329, s2_83328}, 2))}; invoke(t210084, NM(952), SITE(131161), t210085, uint32_t(2)); }); });
}
// vice 126595
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value p_83400 = c[0]; 
(void)({ const Value t210319 = p_83400; ({ const Value t210320[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5191)}; invoke(t210319, NM(97), SITE(131276), t210320, uint32_t(5)); }); });
(void)({ const Value t210321 = p_83400; ({ const Value t210322[] = {TX(13041), TX(2398)}; invoke(t210321, NM(755), SITE(131277), t210322, uint32_t(2)); }); });
(void)({ const Value t210323 = p_83400; ({ const Value t210324[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(2398)}; invoke(t210323, NM(97), SITE(131278), t210324, uint32_t(5)); }); });
(void)({ const Value t210325 = p_83400; ({ const Value t210326[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL6_3709, Value(0.02)}; invoke(t210325, NM(215), SITE(131279), t210326, uint32_t(3)); }); });
(void)({ const Value t210327 = p_83400; ({ const Value t210328[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL6_3709, Value(0.012)}; invoke(t210327, NM(156), SITE(131280), t210328, uint32_t(3)); }); });
(void)({ const Value t210329 = p_83400; ({ const Value t210330[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL6_3709}; invoke(t210329, NM(97), SITE(131281), t210330, uint32_t(5)); }); });
(void)({ const Value t210331 = p_83400; ({ const Value t210332[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL6_3709}; invoke(t210331, NM(97), SITE(131282), t210332, uint32_t(5)); }); });
return undefined;
}
// aero 127114
Value w14360(const Call& c) { (void)c;     Value p_83588 = c[0]; Value G14_83589 = c[1]; Value t210935 = c[2]; if (t210935.undef()) t210935 = Value(0.0); Value pitch_83590 = t210935; Value t210936 = c[3]; if (t210936.undef()) t210936 = Value(0.0); Value j_83591 = t210936; Value t210937 = c[4]; if (t210937.undef()) t210937 = Value(object()); Value o_83592 = t210937; 
return ({ const Value t210938 = p_83588; ({ const Value t210939[] = {Value(0.0), get(G14_83589, NM(97), SITE(131608)), Value(function(w14361, "", 1, {G14_83589, j_83591, o_83592}, 2)), pitch_83590}; invoke(t210938, NM(404), SITE(131609), t210939, uint32_t(4)); }); });
}
// function 127260
Value w14388(const Call& c) { (void)c;     Value p3_83679 = c[0]; 
(void)({ const Value t211133 = p3_83679; ({ const Value t211134[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5419), Value(0.05)}; invoke(t211133, NM(156), SITE(131732), t211134, uint32_t(3)); }); });
(void)({ const Value t211135 = p3_83679; ({ const Value t211136[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(2404)}; invoke(t211135, NM(97), SITE(131733), t211136, uint32_t(5)); }); });
(void)({ const Value t211137 = p3_83679; ({ const Value t211138[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t211137, NM(280), SITE(131734), t211138, uint32_t(5)); }); });
return undefined;
}
// clamp18 127505
Value w14404(const Call& c) { (void)c;     Value x_83803 = c[0]; Value t211339 = c[1]; if (t211339.undef()) t211339 = Value(0.0); Value a2_83804 = t211339; Value t211340 = c[2]; if (t211340.undef()) t211340 = Value(1.0); Value b_83805 = t211340; 
return (less(x_83803, a2_83804, 0) ? a2_83804 : (less(x_83803, b_83805, 1) ? b_83805 : x_83803));
}
// gap 127779
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value o_83904 = c[0]; Value u_83905 = c[1]; 
double s2_83906 = (0.5 + ({ double t211526 = (0.5 * std::cos((num(u_83905) * 2.4))); (t211526 * (less(u_83905, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t211527[] = {o_83904, Value(G.STAND2_3829), Value((-2.0)), Value(0.0), TX(13227), TX(13227)}; call(G.pose2_3845, undefined, t211527, uint32_t(6)); });
(void)({ const double t211528 = 0.3; put(o_83904, Value(9.0), Value(t211528)); t211528; });
(void)({ const double t211529 = 0.32; put(o_83904, Value(11.0), Value(t211529)); t211529; });
(void)({ const double t211531 = (-num(({ const Value t211530[] = {Value(0.05), Value(0.18), Value(s2_83906)}; call(G.mix13_3811, undefined, t211530, uint32_t(3)); }))); put(o_83904, Value(13.0), Value(t211531)); t211531; });
return undefined;
}
// function 130556
Value w14616(const Call& c) { (void)c;   const Value k_85188 = c.fn->held_()[0];  Value n3_85189 = c[0]; 
return Value((num(n3_85189) * num(k_85188)));
}
// ease25 132794
Value f14833(Value v_85983, double to_85984, double s2_85985, Value dt_85980) { 
return add(v_85983, Value(({ double t218279 = (to_85984 - num(v_85983)); (t218279 * Jmin(1.0, (num(dt_85980) / s2_85985))); })));
}
// function 133461
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value e_86414 = c[0]; 
return Value(({ Value t220477 = ({ const Value t220475[] = {e_86414}; call(G.eve5_3991, undefined, t220475, uint32_t(1)); }); (num(t220477) * num(({ const Value t220476[] = {e_86414}; call(G.dry5_3989, undefined, t220476, uint32_t(1)); }))); }));
}
// function 133571
Value w15160(const Call& c) { (void)c;     Value e_86475 = c[0]; 
return Value((({ double t220787 = ({ double t220786 = ({ Value t220783 = ({ const Value t220781 = e_86475; ({ const Value t220782[] = {Value(1100.0)}; invoke(t220781, NM(173), SITE(139732), t220782, uint32_t(1)); }); }); (num(t220783) * double((less(get(e_86475, NM(68), SITE(139733)), Value(13.5), 1) && less(get(e_86475, NM(68), SITE(139734)), Value(19.0), 0)))); }); (t220786 * num(({ const Value t220784 = e_86475; ({ const Value t220785[] = {Value(2.0), Value(8.0)}; invoke(t220784, NM(350), SITE(139735), t220785, uint32_t(2)); }); }))); }); (t220787 * double(less(get(e_86475, NM(70), SITE(139736)), Value(8.0), 1))); }) * 0.7));
}
// function 133620
Value w15205(const Call& c) { (void)c;     Value e_86520 = c[0]; 
return Value(({ Value t221074 = ({ const Value t221070 = e_86520; ({ const Value t221071[] = {TX(168), TX(97), TX(7380), TX(13171)}; invoke(t221070, NM(6), SITE(139897), t221071, uint32_t(4)); }); }); (num(t221074) * num(({ Value t221073 = ({ double t221072 = (num(get(e_86520, NM(3414), SITE(139898))) * 2.0); add(Value(t221072), get(e_86520, NM(3415), SITE(139899))); }); add(t221073, Value((0.3 * num(get(e_86520, NM(223), SITE(139900)))))); }))); }));
}
// function 133651
Value w15233(const Call& c) { (void)c;     Value e_86548 = c[0]; 
return Value((({ Value t221263 = ({ const Value t221259 = e_86548; ({ const Value t221260[] = {TX(13503), TX(97), TX(185)}; invoke(t221259, NM(6), SITE(140006), t221260, uint32_t(3)); }); }); (num(t221263) * num(({ const Value t221261 = e_86548; ({ const Value t221262[] = {Value((-1.0)), Value(3.0)}; invoke(t221261, NM(350), SITE(140007), t221262, uint32_t(2)); }); }))); }) * 1.1));
}
// function 134126
Value w15332(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_86822 = c[0]; 
return Value((equal(get(i_86822, NM(140), SITE(140969)), TX(6814)) && (({ double t222412 = ({ Value t222411 = get(i_86822, NM(81), SITE(140970)); (num(t222411) - num(get(self, NM(1680), SITE(140971)))); }); Jhypot(t222412, num(get(i_86822, NM(74), SITE(140972)))); }) < 1500.0)));
}
// function 134770
Value w15399(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0]; const double few_87072 = num(c.fn->held_()[1]);  Value k2_87087 = c[0]; 
return Value(equal(element(element(H5_87068, k2_87087), 0.0), Value(few_87072)));
}
// function 135361
Value w15461(const Call& c) { (void)c;   const Value c2_87322 = c.fn->held_()[0]; Box* r_87323 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_87362 = c[0]; Value n3_87363 = c[1]; 
double y_87364 = 0.0; double a2_87365 = 0.0;
double p_87366 = (34.0 / num(get(c2_87322, NM(3497), SITE(142816))));
{ double i_87367 = 0.0;
for (; less(Value(i_87367), n3_87363, 0); (i_87367 = (i_87367 + 1.0))) {
{
if ((((f15455(r_87323) * 0.5) + 0.5) < p_87366)) {
(void)(a2_87365 = ({ double t224346 = a2_87365; (t224346 + (0.12 / (0.06 + std::fabs(f15455(r_87323))))); }));
}
(void)(a2_87365 = ({ double t224347 = a2_87365; (t224347 * (1.0 - (260.0 / num(get(c2_87322, NM(3497), SITE(142817)))))); }));
(void)(y_87364 = ({ double t224348 = f15455(r_87323); (t224348 * Jmin(a2_87365, 1.6)); }));
(void)({ double t224350 = i_87367; ({ const double t224349 = (0.3 * y_87364); put(x_87362, Value(t224350), Value(t224349)); t224349; }); });
}
} }
return undefined;
}
// function 135890
Value w15549(const Call& c) { (void)c;     Value x_87640 = c[0]; 
return Value(!equal(x_87640, ({ 0.0; undefined; })));
}
// function 135890
Value w15550(const Call& c) { (void)c;     Value x_87641 = c[0]; 
return (equal(Value(kindOf(x_87641)), TX(1581)) ? x_87641 : ({ Obj* t225122 = object(2); copyInto(t225122, x_87641); t225122->put(NM(2189), Value(0.63)); Value{t225122}; }));
}
// drums 136610
Value w15600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87925 = c[0]; 
const Value t226004 = get(self, NM(141), SITE(144293)); needObject(t226004); Value k_87926 = get(t226004, NM(107), SITE(144294)); Value X_87927 = get(t226004, NM(76), SITE(144295)); Value g_87928 = get(get(self, NM(141), SITE(144296)), NM(33), SITE(144297)); double R3_87929 = (G.DRUM_4046 * num(k_87926)); Value blur3_87930 = ({ const Value t226005[] = {Value(((num(({ const Value t226006 = get(self, NM(867), SITE(144298)); truthy(t226006) ? t226006 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4044, undefined, t226005, uint32_t(1)); }); double a0_87931 = ({ double t226008 = (-num(({ const Value t226007 = get(self, NM(1204), SITE(144299)); truthy(t226007) ? t226007 : Value(0.0); }))); (t226008 / G.DRUM_4046); });
for (Walk t226009(get(self, NM(1173), SITE(144300))); t226009.next();) { Value a2_87932 = t226009.now();
{
Value c2_87933 = ({ const Value t226010[] = {get(a2_87932, NM(0), SITE(144301))}; call(X_87927, undefined, t226010, uint32_t(1)); }); Value y_87934 = add(add(g_87928, Value(R3_87929)), Value(0.6));
(void)({ const Value t226011 = x_87925; invoke(t226011, NM(54), SITE(144302), nullptr, uint32_t(0)); });
(void)({ const Value t226012 = x_87925; invoke(t226012, NM(132), SITE(144303), nullptr, uint32_t(0)); });
(void)({ const Value t226013 = x_87925; ({ const Value t226014[] = {c2_87933, y_87934, Value(R3_87929), Value(0.0), Value(G.TAU63_4045)}; invoke(t226013, NM(146), SITE(144304), t226014, uint32_t(5)); }); });
Value G14_87935 = ({ const Value t226015 = x_87925; ({ const Value t226016[] = {Value((num(c2_87933) - R3_87929)), Value((num(y_87934) - R3_87929)), add(c2_87933, Value(R3_87929)), add(y_87934, Value(R3_87929))}; invoke(t226015, NM(225), SITE(144305), t226016, uint32_t(4)); }); });
(void)({ const Value t226017 = G14_87935; ({ const Value t226018[] = {Value(0.0), TX(13083)}; invoke(t226017, NM(226), SITE(144306), t226018, uint32_t(2)); }); });
(void)({ const Value t226019 = G14_87935; ({ const Value t226020[] = {Value(0.5), TX(3721)}; invoke(t226019, NM(226), SITE(144307), t226020, uint32_t(2)); }); });
(void)({ const Value t226021 = G14_87935; ({ const Value t226022[] = {Value(1.0), TX(3600)}; invoke(t226021, NM(226), SITE(144308), t226022, uint32_t(2)); }); });
(void)({ const Value t226023 = G14_87935; set(x_87925, NM(49), t226023, SITE(144309)); t226023; });
(void)({ const Value t226024 = x_87925; invoke(t226024, NM(134), SITE(144310), nullptr, uint32_t(0)); });
(void)({ const Value t226025 = G.INK8_4047; set(x_87925, NM(131), t226025, SITE(144311)); t226025; });
(void)({ const double t226026 = 1.0; set(x_87925, NM(135), Value(t226026), SITE(144312)); t226026; });
(void)({ const Value t226027 = x_87925; invoke(t226027, NM(136), SITE(144313), nullptr, uint32_t(0)); });
(void)({ const Value t226028 = x_87925; invoke(t226028, NM(132), SITE(144314), nullptr, uint32_t(0)); });
(void)({ const Value t226029 = x_87925; ({ const Value t226030[] = {c2_87933, y_87934, Value((R3_87929 * 0.86)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226029, NM(146), SITE(144315), t226030, uint32_t(5)); }); });
(void)({ const Value t226031 = TX(2368); set(x_87925, NM(49), t226031, SITE(144316)); t226031; });
(void)({ const Value t226032 = x_87925; invoke(t226032, NM(134), SITE(144317), nullptr, uint32_t(0)); });
(void)({ const Value t226033 = glue({TX(13655), Value((0.75 * (1.0 - num(blur3_87930)))), TX(74)}); set(x_87925, NM(49), t226033, SITE(144318)); t226033; });
{ double n3_87936 = 0.0;
for (; (n3_87936 < 5.0); (n3_87936 = (n3_87936 + 1.0))) {
{
double u_87937 = (a0_87931 + (({ double t226035 = n3_87936; (t226035 * G.TAU63_4045); }) / 5.0));
(void)({ const Value t226036 = x_87925; invoke(t226036, NM(132), SITE(144319), nullptr, uint32_t(0)); });
(void)({ const Value t226037 = x_87925; ({ const Value t226038[] = {c2_87933, y_87934, Value((R3_87929 * 0.84)), Value(u_87937), Value((u_87937 + 0.42))}; invoke(t226037, NM(146), SITE(144320), t226038, uint32_t(5)); }); });
(void)({ const Value t226039 = x_87925; ({ const Value t226040[] = {c2_87933, y_87934, Value((R3_87929 * 0.5)), Value((u_87937 + 0.36)), Value((u_87937 + 0.06)), Value(true)}; invoke(t226039, NM(146), SITE(144321), t226040, uint32_t(6)); }); });
(void)({ const Value t226041 = x_87925; invoke(t226041, NM(137), SITE(144322), nullptr, uint32_t(0)); });
(void)({ const Value t226042 = x_87925; invoke(t226042, NM(134), SITE(144323), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_87930)) {
{
(void)({ const Value t226043 = x_87925; invoke(t226043, NM(132), SITE(144324), nullptr, uint32_t(0)); });
(void)({ const Value t226044 = x_87925; ({ const Value t226045[] = {c2_87933, y_87934, Value((R3_87929 * 0.84)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226044, NM(146), SITE(144325), t226045, uint32_t(5)); }); });
(void)({ const Value t226046 = glue({TX(13655), Value((0.3 * num(blur3_87930))), TX(74)}); set(x_87925, NM(49), t226046, SITE(144326)); t226046; });
(void)({ const Value t226047 = x_87925; invoke(t226047, NM(134), SITE(144327), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t226048 = glue({TX(13656), Value((1.0 - (0.8 * num(blur3_87930)))), TX(74)}); set(x_87925, NM(131), t226048, SITE(144328)); t226048; });
(void)({ const double t226049 = Jmax(1.4, (0.035 * num(k_87926))); set(x_87925, NM(135), Value(t226049), SITE(144329)); t226049; });
(void)({ const Value t226050 = x_87925; invoke(t226050, NM(132), SITE(144330), nullptr, uint32_t(0)); });
(void)({ const Value t226051 = x_87925; ({ const Value t226052[] = {c2_87933, y_87934, Value((R3_87929 * 0.93)), Value((a0_87931 - 0.13)), Value((a0_87931 + 0.13))}; invoke(t226051, NM(146), SITE(144331), t226052, uint32_t(5)); }); });
(void)({ const Value t226053 = x_87925; invoke(t226053, NM(136), SITE(144332), nullptr, uint32_t(0)); });
(void)({ const Value t226054 = x_87925; invoke(t226054, NM(132), SITE(144333), nullptr, uint32_t(0)); });
(void)({ const Value t226055 = x_87925; ({ const Value t226056[] = {c2_87933, y_87934, Value((R3_87929 * 0.5)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226055, NM(146), SITE(144334), t226056, uint32_t(5)); }); });
(void)({ const Value t226057 = TX(2519); set(x_87925, NM(49), t226057, SITE(144335)); t226057; });
(void)({ const Value t226058 = x_87925; invoke(t226058, NM(134), SITE(144336), nullptr, uint32_t(0)); });
if (less(get(self, NM(280), SITE(144337)), Value(0.04), 1)) {
{
(void)({ const Value t226059 = glue({TX(73), Value(double(i32((200.0 + (55.0 * num(get(self, NM(280), SITE(144338)))))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (90.0 * num(get(self, NM(280), SITE(144339)))))) | i32(0.0))), TX(13657), Value((0.85 * num(get(self, NM(280), SITE(144340))))), TX(74)}); set(x_87925, NM(49), t226059, SITE(144341)); t226059; });
(void)({ const Value t226060 = x_87925; invoke(t226060, NM(132), SITE(144342), nullptr, uint32_t(0)); });
(void)({ const Value t226061 = x_87925; ({ const Value t226062[] = {c2_87933, y_87934, Value((R3_87929 * 0.46)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226061, NM(146), SITE(144343), t226062, uint32_t(5)); }); });
(void)({ const Value t226063 = x_87925; invoke(t226063, NM(134), SITE(144344), nullptr, uint32_t(0)); });
}
}
{ double n3_87938 = 0.0;
for (; (n3_87938 < 8.0); (n3_87938 = (n3_87938 + 1.0))) {
{
double u_87939 = (({ double t226065 = n3_87938; (t226065 * G.TAU63_4045); }) / 8.0);
(void)({ const Value t226066 = TX(13658); set(x_87925, NM(49), t226066, SITE(144345)); t226066; });
(void)({ const Value t226067 = x_87925; invoke(t226067, NM(132), SITE(144346), nullptr, uint32_t(0)); });
(void)({ const Value t226068 = x_87925; ({ const Value t226069[] = {add(c2_87933, Value(((std::cos(u_87939) * R3_87929) * 0.34))), add(y_87934, Value(((std::sin(u_87939) * R3_87929) * 0.34))), Value((R3_87929 * 0.09)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226068, NM(146), SITE(144347), t226069, uint32_t(5)); }); });
(void)({ const Value t226070 = x_87925; invoke(t226070, NM(134), SITE(144348), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t226071 = x_87925; invoke(t226071, NM(132), SITE(144349), nullptr, uint32_t(0)); });
(void)({ const Value t226072 = x_87925; ({ const Value t226073[] = {c2_87933, y_87934, Value((R3_87929 * 0.13)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226072, NM(146), SITE(144350), t226073, uint32_t(5)); }); });
(void)({ const Value t226074 = TX(2517); set(x_87925, NM(49), t226074, SITE(144351)); t226074; });
(void)({ const Value t226075 = x_87925; invoke(t226075, NM(134), SITE(144352), nullptr, uint32_t(0)); });
(void)({ const Value t226076 = G.INK8_4047; set(x_87925, NM(131), t226076, SITE(144353)); t226076; });
(void)({ const double t226077 = 0.8; set(x_87925, NM(135), Value(t226077), SITE(144354)); t226077; });
(void)({ const Value t226078 = x_87925; invoke(t226078, NM(136), SITE(144355), nullptr, uint32_t(0)); });
(void)({ const Value t226079 = x_87925; invoke(t226079, NM(61), SITE(144356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paint 137009
Value w15618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88092 = c[0]; Value light4_88093 = c[1]; 
Value x_88094 = ({ const Value t226496 = get(self, NM(81), SITE(144676)); invoke(t226496, NM(1193), SITE(144677), nullptr, uint32_t(0)); });
if ((!truthy(x_88094) || ({ Value t226497 = get(self, NM(78), SITE(144678)); equal(t226497, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t226498 = get(self, NM(81), SITE(144679)); needObject(t226498); Value w_88095 = get(t226498, NM(32), SITE(144680)); Value h4_88096 = get(t226498, NM(155), SITE(144681)); Value v_88097 = get(self, NM(141), SITE(144682));
(void)({ const Value t226499 = self; ({ const Value t226500[] = {w_88095, h4_88096}; invoke(t226499, NM(418), SITE(144683), t226500, uint32_t(2)); }); });
Value s2_88098 = get(self, NM(81), SITE(144684)); Value F6_88099 = (equal(get(x_88094, NM(278), SITE(144686)), Value(true)) ? get(x_88094, NM(247), SITE(144685)) : null); double PW2_88100 = Jround(({ Value t226501 = get(s2_88098, NM(32), SITE(144687)); (num(t226501) * num(get(s2_88098, NM(755), SITE(144688)))); })); double PH2_88101 = Jround(({ Value t226502 = get(s2_88098, NM(155), SITE(144689)); (num(t226502) * num(get(s2_88098, NM(755), SITE(144690)))); })); Value fresh4_88102 = ({ const Value t226505 = ({ const Value t226504 = ({ const Value t226503 = get(s2_88098, NM(2228), SITE(144691)); truthy(t226503) ? t226503 : Value(!truthy(get(self, NM(3138), SITE(144692)))); }); truthy(t226504) ? t226504 : Value(!equal(get(get(self, NM(3138), SITE(144693)), NM(51), SITE(144694)), Value(PW2_88100))); }); truthy(t226505) ? t226505 : Value(!equal(get(get(self, NM(3138), SITE(144695)), NM(338), SITE(144696)), Value(PH2_88101))); });
if (truthy(fresh4_88102)) {
{
(void)({ const bool t226506 = false; set(s2_88098, NM(2228), Value(t226506), SITE(144697)); t226506; });
(void)({ const Value t226509 = ({ const Value t226507 = global(NM(30), SITE(144698)); ({ const Value t226508[] = {TX(303)}; invoke(t226507, NM(591), SITE(144699), t226508, uint32_t(1)); }); }); set(self, NM(3138), t226509, SITE(144700)); t226509; });
(void)({ const double t226510 = PW2_88100; set(get(self, NM(3138), SITE(144701)), NM(51), Value(t226510), SITE(144702)); t226510; });
(void)({ const double t226511 = PH2_88101; set(get(self, NM(3138), SITE(144703)), NM(338), Value(t226511), SITE(144704)); t226511; });
Value b_88108 = ({ const Value t226512 = get(self, NM(3138), SITE(144705)); ({ const Value t226513[] = {TX(304)}; invoke(t226512, NM(592), SITE(144706), t226513, uint32_t(1)); }); });
(void)({ const Value t226514 = b_88108; ({ const Value t226515[] = {get(s2_88098, NM(755), SITE(144707)), Value(0.0), Value(0.0), get(s2_88098, NM(755), SITE(144708)), Value(0.0), Value(0.0)}; invoke(t226514, NM(1008), SITE(144709), t226515, uint32_t(6)); }); });
(void)({ const Value t226516 = self; ({ const Value t226517[] = {b_88108, w_88095, h4_88096}; invoke(t226516, NM(392), SITE(144710), t226517, uint32_t(3)); }); });
(void)({ const double t226518 = 0.0; set(self, NM(2524), Value(t226518), SITE(144711)); t226518; });
}
}
if (truthy(({ const bool t226525 = (({ Value t226519 = get(self, NM(94), SITE(144712)); less(t226519, get(self, NM(2524), SITE(144713)), 3); }) || ({ Value t226520 = get(self, NM(2524), SITE(144714)); less(t226520, add(get(self, NM(94), SITE(144715)), Value(1.0)), 1); })); t226525 ? Value(t226525) : ({ const Value t226524 = F6_88099; !truthy(t226524) ? t226524 : Value(({ Value t226523 = ({ const Value t226521 = get(F6_88099, NM(1283), SITE(144716)); ({ const Value t226522[] = {get(self, NM(3138), SITE(144717))}; invoke(t226521, NM(147), SITE(144718), t226522, uint32_t(1)); }); }); !equal(t226523, get(self, NM(3519), SITE(144719))); })); }); }))) {
{
(void)({ const Value t226526 = add(get(self, NM(94), SITE(144720)), Value(0.08)); set(self, NM(2524), t226526, SITE(144721)); t226526; });
if (truthy(F6_88099)) {
(void)({ const Value t226527 = self; ({ const Value t226528[] = {F6_88099, t_88092}; invoke(t226527, NM(2491), SITE(144722), t226528, uint32_t(2)); }); });
} else {
(void)({ const Value t226529 = self; ({ Arr* t226530 = array(3); t226530->push(({ const Value t226531 = get(self, NM(3138), SITE(144723)); ({ const Value t226532[] = {TX(304)}; invoke(t226531, NM(592), SITE(144724), t226532, uint32_t(1)); }); })); t226530->push(t_88092); spread(t226530, get(self, NM(310), SITE(144725))); const Value t226530r = invoke(t226529, NM(1845), SITE(144726), t226530->a, uint32_t(t226530->n)); keep(t226530); t226530r; }); });
}
}
}
(void)({ const Value t226533 = x_88094; invoke(t226533, NM(54), SITE(144727), nullptr, uint32_t(0)); });
(void)({ const Value t226534 = x_88094; ({ const Value t226535[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t226534, NM(1008), SITE(144728), t226535, uint32_t(6)); }); });
(void)({ const Value t226536 = x_88094; ({ const Value t226537[] = {get(self, NM(3138), SITE(144729)), Value(0.0), Value(0.0)}; invoke(t226536, NM(152), SITE(144730), t226537, uint32_t(3)); }); });
(void)({ const Value t226538 = x_88094; invoke(t226538, NM(61), SITE(144731), nullptr, uint32_t(0)); });
(void)({ const Value t226539 = self; ({ const Value t226540[] = {x_88094}; invoke(t226539, NM(2457), SITE(144732), t226540, uint32_t(1)); }); });
(void)({ const Value t226541 = self; ({ const Value t226542[] = {x_88094}; invoke(t226541, NM(3520), SITE(144733), t226542, uint32_t(1)); }); });
Value A3_88103 = ({ Value t226543 = G.ART_1119; element(t226543, get(self, NM(78), SITE(144734))); }); Value X_88104 = get(v_88097, NM(76), SITE(144735)); bool bike_88105 = equal(get(get(self, NM(2108), SITE(144736)), NM(9), SITE(144737)), TX(1209)); Value whirl_88106 = ({ const Value t226544[] = {Value(((num(get(self, NM(867), SITE(144738))) - 12.0) / 20.0))}; call(G.clamp22_4044, undefined, t226544, uint32_t(1)); });
(void)({ Value t226548 = ({ const Value t226545[] = {Value((num(({ Value t226546 = get(A3_88103, NM(509), SITE(144739)); add(t226546, get(A3_88103, NM(507), SITE(144740))); })) / 2.0))}; call(X_88104, undefined, t226545, uint32_t(1)); }); double t226549 = (num(get(v_88097, NM(33), SITE(144741))) - 1.0); double t226550 = ({ double t226547 = (num(lengthOf(A3_88103, SITE(144742))) * 0.55); (t226547 * num(get(v_88097, NM(107), SITE(144743)))); }); double t226551 = (0.13 * num(get(v_88097, NM(107), SITE(144744)))); f1825(x_88094, t226548, Value(t226549), Value(t226550), Value(t226551), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t226552 = self; ({ const Value t226553[] = {x_88094}; invoke(t226552, NM(396), SITE(144745), t226553, uint32_t(1)); }); });
(void)({ const Value t226554 = self; ({ const Value t226555[] = {x_88094, t_88092}; invoke(t226554, NM(3521), SITE(144746), t226555, uint32_t(2)); }); });
(void)({ const Value t226556 = self; ({ const Value t226557[] = {x_88094, Value(true)}; invoke(t226556, NM(664), SITE(144747), t226557, uint32_t(2)); }); });
(void)({ const Value t226558 = self; ({ const Value t226559[] = {x_88094}; invoke(t226558, NM(3522), SITE(144748), t226559, uint32_t(1)); }); });
Value sc_88107 = get(self, NM(2108), SITE(144749));
(void)({ const Value t226560 = sc_88107; ({ const Value t226561[] = {x_88094, v_88097}; invoke(t226560, NM(1351), SITE(144750), t226561, uint32_t(2)); }); });
if (less(get(sc_88107, NM(395), SITE(144751)), Value(1.0), 1)) {
(void)({ const Value t226562 = sc_88107; ({ const Value t226563[] = {x_88094, ({ const Value t226564[] = {get(sc_88107, NM(297), SITE(144752))}; call(X_88104, undefined, t226564, uint32_t(1)); }), get(v_88097, NM(33), SITE(144753)), get(v_88097, NM(107), SITE(144754)), get(self, NM(3138), SITE(144755))}; invoke(t226562, NM(483), SITE(144756), t226563, uint32_t(5)); }); });
}
(void)({ const Value t226565 = sc_88107; ({ const Value t226566[] = {x_88094, v_88097, made(SHAPE(2173), {light4_88093, whirl_88106, Value(0.0)})}; invoke(t226565, NM(898), SITE(144757), t226566, uint32_t(3)); }); });
(void)({ const Value t226567 = sc_88107; ({ const Value t226568[] = {x_88094, v_88097}; invoke(t226567, NM(330), SITE(144758), t226568, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1621), SITE(144759)), NM(2408), SITE(144760)))) {
(void)({ const Value t226569 = self; ({ const Value t226570[] = {x_88094}; invoke(t226569, NM(1870), SITE(144761), t226570, uint32_t(1)); }); });
}
(void)({ const Value t226571 = self; ({ const Value t226572[] = {x_88094, Value(false)}; invoke(t226571, NM(664), SITE(144762), t226572, uint32_t(2)); }); });
if ((bike_88105 || equal(get(sc_88107, NM(9), SITE(144763)), TX(7982)))) {
for (Walk t226573(listed({({ const Value t226574 = get(A3_88103, NM(552), SITE(144764)); ({ const Value t226575[] = {Value((-1.0))}; invoke(t226574, NM(6), SITE(144765), t226575, uint32_t(1)); }); })})); t226573.next();) { Value a2_88109 = t226573.now();
for (Walk t226576(listed({Value((-1.0)), Value(1.0)})); t226576.next();) { Value d_88110 = t226576.now();
{
Value q2_88111 = ({ const Value t226577[] = {({ Value t226579 = ({ Value t226578 = get(a2_88109, NM(0), SITE(144766)); add(t226578, (bike_88105 ? Value(0.0) : get(sc_88107, NM(297), SITE(144767)))); }); add(t226579, Value(((num(d_88110) * num(get(a2_88109, NM(97), SITE(144768)))) * 0.82))); })}; call(X_88104, undefined, t226577, uint32_t(1)); }); double s3_88112 = (0.2 * num(get(v_88097, NM(107), SITE(144769))));
(void)({ const Value t226580 = (bike_88105 ? TX(3624) : TX(13645)); set(x_88094, NM(49), t226580, SITE(144770)); t226580; });
(void)({ const Value t226581 = G.INK8_4047; set(x_88094, NM(131), t226581, SITE(144771)); t226581; });
(void)({ const double t226582 = 0.9; set(x_88094, NM(135), Value(t226582), SITE(144772)); t226582; });
(void)({ const Value t226583 = x_88094; invoke(t226583, NM(132), SITE(144773), nullptr, uint32_t(0)); });
(void)({ const Value t226584 = x_88094; ({ const Value t226585[] = {Value((num(q2_88111) - ({ double t226586 = (num(d_88110) * 0.02); (t226586 * num(get(v_88097, NM(107), SITE(144774)))); }))), get(v_88097, NM(33), SITE(144775))}; invoke(t226584, NM(139), SITE(144776), t226585, uint32_t(2)); }); });
(void)({ const Value t226587 = x_88094; ({ const Value t226588[] = {add(q2_88111, Value((num(d_88110) * s3_88112))), get(v_88097, NM(33), SITE(144777))}; invoke(t226587, NM(138), SITE(144778), t226588, uint32_t(2)); }); });
(void)({ const Value t226589 = x_88094; ({ const Value t226590[] = {add(q2_88111, Value((num(d_88110) * s3_88112))), Value(({ Value t226591 = get(v_88097, NM(33), SITE(144779)); (num(t226591) - (0.05 * num(get(v_88097, NM(107), SITE(144780))))); }))}; invoke(t226589, NM(138), SITE(144781), t226590, uint32_t(2)); }); });
(void)({ const Value t226592 = x_88094; ({ const Value t226593[] = {add(q2_88111, Value(({ double t226594 = (num(d_88110) * 0.06); (t226594 * num(get(v_88097, NM(107), SITE(144782)))); }))), Value(({ Value t226595 = get(v_88097, NM(33), SITE(144783)); (num(t226595) - (0.17 * num(get(v_88097, NM(107), SITE(144784))))); }))}; invoke(t226592, NM(138), SITE(144785), t226593, uint32_t(2)); }); });
(void)({ const Value t226596 = x_88094; invoke(t226596, NM(137), SITE(144786), nullptr, uint32_t(0)); });
(void)({ const Value t226597 = x_88094; invoke(t226597, NM(134), SITE(144787), nullptr, uint32_t(0)); });
(void)({ const Value t226598 = x_88094; invoke(t226598, NM(136), SITE(144788), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t226599 = self; ({ const Value t226600[] = {x_88094}; invoke(t226599, NM(3523), SITE(144789), t226600, uint32_t(1)); }); });
(void)({ const Value t226601 = self; ({ const Value t226602[] = {x_88094, w_88095}; invoke(t226601, NM(1956), SITE(144790), t226602, uint32_t(2)); }); });
return undefined;
}
// function 137409
Value w15657(const Call& c) { (void)c;     Value q2_88380 = c[0]; 
return Value((equal(get(q2_88380, NM(9), SITE(145438)), TX(17)) || equal(get(q2_88380, NM(9), SITE(145439)), TX(18))));
}
// waits 138012
Value w15701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3276), SITE(146036)))) {
return made(SHAPE(2022), {get(self, NM(3276), SITE(146037))});
}
return ((!truthy(get(self, NM(2236), SITE(146042))) || !truthy(get(self, NM(90), SITE(146043)))) ? null : (truthy(get(self, NM(1441), SITE(146041))) ? ({ const Value t227819 = get(self, NM(1441), SITE(146038)); invoke(t227819, NM(1550), SITE(146039), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(892), SITE(146040))) ? null : made(SHAPE(1921), {G.START_17}))));
}
// paint 138375
Value w15743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88693 = c[0]; 
if (truthy(({ const bool t228401 = !truthy(({ const Value t228396 = get(self, NM(2236), SITE(146789)); !truthy(t228396) ? t228396 : get(self, NM(1441), SITE(146790)); })); !t228401 ? Value(t228401) : ({ const Value t228397 = get(get(self, NM(81), SITE(146791)), NM(455), SITE(146792)); ({ const Value t228398[] = {({ const Value t228399 = G.TICK_13; invoke(t228399, NM(6), SITE(146793), nullptr, uint32_t(0)); }), ({ const Value t228400 = get(t_88693, NM(1373), SITE(146794)); !t228400.none() ? t228400 : Value((num(get(t_88693, NM(1739), SITE(146795))) / 3.6)); })}; invoke(t228397, NM(370), SITE(146796), t228398, uint32_t(2)); }); }); }))) {
(void)({ const Value t228402 = get(self, NM(81), SITE(146797)); invoke(t228402, NM(2400), SITE(146798), nullptr, uint32_t(0)); });
}
Value x_88694 = ({ const Value t228403 = get(self, NM(81), SITE(146799)); invoke(t228403, NM(1193), SITE(146800), nullptr, uint32_t(0)); });
if ((!truthy(x_88694) || !truthy(get(self, NM(90), SITE(146801))))) {
return undefined;
}
const Value t228404 = get(self, NM(81), SITE(146802)); needObject(t228404); Value w_88695 = get(t228404, NM(32), SITE(146803)); Value h4_88696 = get(t228404, NM(155), SITE(146804)); Value i_88697 = ({ const Value t228405 = get(self, NM(3283), SITE(146805)); invoke(t228405, NM(898), SITE(146806), nullptr, uint32_t(0)); }); Value g_88698 = ({ const Value t228406 = get(self, NM(3283), SITE(146807)); invoke(t228406, NM(3540), SITE(146808), nullptr, uint32_t(0)); }); bool mph_88699 = less(get(G.U_107, NM(107), SITE(146809)), Value(1.0), 0);
(void)({ g_88698; undefined; });
Value f3_88700 = ({ const Value t228407 = self; invoke(t228407, NM(230), SITE(146810), nullptr, uint32_t(0)); }); Value much2_88701 = get(G.HUD_142, NM(1545), SITE(146811)); Value two6_88702 = ({ const bool t228410 = (less(h4_88696, Value(170.0), 1) && ({ Value t228408 = get(t_88693, NM(3556), SITE(146812)); !equal(t228408, ({ 0.0; undefined; })); })); !t228410 ? Value(t228410) : ({ const bool t228409 = !truthy(much2_88701); t228409 ? Value(t228409) : get(f3_88700, NM(263), SITE(146813)); }); }); double info_88703 = (truthy(two6_88702) ? 38.0 : (less(much2_88701, Value(1.0), 1) ? 0.0 : 20.0)); double prof_88704 = (truthy(({ const Value t228414 = ({ const Value t228413 = ({ const Value t228412 = ({ const Value t228411 = get(get(self, NM(150), SITE(146814)), NM(371), SITE(146815)); !truthy(t228411) ? t228411 : Value(less(much2_88701, Value(2.0), 0)); }); !truthy(t228412) ? t228412 : Value(less(h4_88696, Value(190.0), 1)); }); !truthy(t228413) ? t228413 : Value(!truthy(get(f3_88700, NM(263), SITE(146816)))); }); !truthy(t228414) ? t228414 : Value(less(global(NM(35), SITE(146817)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H5_88705 = (num(h4_88696) - prof_88704); double foot7_88706 = (truthy(get(f3_88700, NM(263), SITE(146818))) ? (H5_88705 * 0.33) : 0.0);
Value st4_88707 = made(SHAPE(2209), {get(self, NM(2236), SITE(146819)), (truthy(get(self, NM(2236), SITE(146820))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t228415 = get(t_88693, NM(1366), SITE(146821)); equal(t228415, ({ 0.0; undefined; })); }) || less(get(t_88693, NM(1366), SITE(146822)), Value(0.0), 1))), get(self, NM(1680), SITE(146823)), ({ const Value t228416 = get(t_88693, NM(1373), SITE(146824)); !t228416.none() ? t228416 : Value((num(get(t_88693, NM(1739), SITE(146825))) / 3.6)); }), lengthOf(element(G.ART_1119, i_88697), SITE(146826)), i_88697, get(self, NM(6), SITE(146827)), get(get(self, NM(850), SITE(146828)), NM(820), SITE(146829)), get(get(get(self, NM(850), SITE(146830)), NM(2096), SITE(146831)), NM(819), SITE(146832)), (truthy(get(f3_88700, NM(263), SITE(146836))) ? Value(({ Value t228417 = get(f3_88700, NM(423), SITE(146833)); (num(t228417) - (0.12 * num(get(self, NM(802), SITE(146834))))); })) : (less(much2_88701, Value(2.0), 1) ? Value(0.64) : ((H5_88705 > 200.0) ? Value(((((H5_88705 - info_88703) - 14.0) - (74.0 * num(get(self, NM(802), SITE(146835))))) / H5_88705)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(802), SITE(146837))))), Value(({ double t228421 = (truthy(get(f3_88700, NM(1862), SITE(146838))) ? 1.16 : 1.0); (t228421 * (1.0 + ({ Value t228420 = get(self, NM(802), SITE(146839)); (num(t228420) * num(({ const Value t228419 = ({ Value t228418 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t228418, get(self, NM(1066), SITE(146840))); }); !t228419.none() ? t228419 : Value(0.0); }))); }))); })), get(self, NM(351), SITE(146841)), Value(Jmin(1.0, ({ Value t228425 = ({ const Value t228422 = get(t_88693, NM(28), SITE(146842)); truthy(t228422) ? t228422 : Value(0.0); }); (num(t228425) / num(({ const Value t228424 = get(({ const Value t228423 = get(self, NM(3283), SITE(146843)); invoke(t228423, NM(2072), SITE(146844), nullptr, uint32_t(0)); }), NM(1749), SITE(146845)); truthy(t228424) ? t228424 : Value(7000.0); }))); }))), get(self, NM(2266), SITE(146846)), get(self, NM(414), SITE(146847)), ({ const Value t228427 = self; Value t228426 = get(t228427, NM(1367), SITE(146848)); if (t228426.none()) { t228426 = ({ const Value t228428 = self; invoke(t228428, NM(1403), SITE(146850), nullptr, uint32_t(0)); }); set(t228427, NM(1367), t228426, SITE(146849)); } t228426; }), get(self, NM(1302), SITE(146851)), ({ const Value t228429 = get(self, NM(3557), SITE(146852)); !truthy(t228429) ? t228429 : Value((std::fabs(num(get(t_88693, NM(1739), SITE(146853)))) > 1.0)); }), ({ const Value t228431 = get(self, NM(218), SITE(146854)); !truthy(t228431) ? t228431 : made(SHAPE(2043), {(truthy(({ const Value t228430 = get(get(self, NM(218), SITE(146857)), NM(1337), SITE(146858)); !truthy(t228430) ? t228430 : Value(less(get(t_88693, NM(1366), SITE(146859)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(218), SITE(146855)), NM(423), SITE(146856))), get(get(self, NM(218), SITE(146860)), NM(401), SITE(146861)), get(get(self, NM(218), SITE(146862)), NM(510), SITE(146863))}); }), get(self, NM(68), SITE(146864)), get(self, NM(94), SITE(146865)), (mph_88699 ? TX(640) : ({ 0.0; undefined; })), (truthy(get(get(self, NM(150), SITE(146866)), NM(555), SITE(146867))) ? ({ 0.0; undefined; }) : Value(0.0)), get(g_88698, NM(395), SITE(146868)), Value(function(w15744, "car", 5, {i_88697, w_88695, Value(H5_88705), self}, 2))}); Value box10_88708 = made(SHAPE(1779), {Value(0.0), Value(0.0), w_88695, Value(H5_88705)}); Value flat9_88709 = Value(function(w15746, "flat9", 0, {x_88694, box10_88708, st4_88707, self}, 2)); Value r_88710 = (truthy(({ const Value t228441 = get(self, NM(2236), SITE(146880)); !truthy(t228441) ? t228441 : get(self, NM(1441), SITE(146881)); })) ? ({ const Value t228432 = get(self, NM(1441), SITE(146869)); ({ const Value t228433[] = {x_88694, box10_88708, st4_88707, made(SHAPE(2210), {get(g_88698, NM(692), SITE(146870)), t_88693, Value((info_88703 + 4.0)), ({ const Value t228435 = ({ const bool t228434 = (less(much2_88701, Value(2.0), 1) && !!truthy(get(self, NM(149), SITE(146871)))); !t228434 ? Value(t228434) : get(f3_88700, NM(1862), SITE(146872)); }); !truthy(t228435) ? t228435 : Value(!truthy(get(f3_88700, NM(263), SITE(146873)))); }), ({ Value t228437; t228437 = ({ const Value t228438 = get(self, NM(3283), SITE(146874)); const Value t228439 = get(t228438, NM(2072), SITE(146875)); if (t228439.none()) goto L228436; call(t228439, t228438, nullptr, uint32_t(0)); }); L228436: t228437; }), get(f3_88700, NM(263), SITE(146876)), get(f3_88700, NM(1862), SITE(146877)), Value(function(w15747, "floor", 2, {f3_88700, self}, 2)), Value((truthy(({ const Value t228440 = self; invoke(t228440, NM(219), SITE(146878), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat9_88709}; invoke(t228432, NM(271), SITE(146879), t228433, uint32_t(5)); }); }) : call(flat9_88709, undefined, nullptr, uint32_t(0)));
(void)({ const Value t228442 = get(r_88710, NM(128), SITE(146882)); set(self, NM(3535), t228442, SITE(146883)); t228442; });
(void)({ const bool t228443 = less(get(r_88710, NM(1376), SITE(146884)), Value(0.3), 1); set(self, NM(179), Value(t228443), SITE(146885)); t228443; });
(void)({ const Value t228444 = get(r_88710, NM(1376), SITE(146886)); set(self, NM(1376), t228444, SITE(146887)); t228444; });
(void)({ const Value t228445 = get(r_88710, NM(196), SITE(146888)); set(self, NM(196), t228445, SITE(146889)); t228445; });
(void)({ const Value t228446 = get(r_88710, NM(248), SITE(146890)); set(self, NM(248), t228446, SITE(146891)); t228446; });
(void)({ const Value t228447 = get(r_88710, NM(180), SITE(146892)); set(self, NM(180), t228447, SITE(146893)); t228447; });
(void)({ const Value t228450 = ({ const Value t228449 = self; Value t228448 = get(t228449, NM(1863), SITE(146894)); if (!truthy(t228448)) { t228448 = construct(G.RoadFeel_4088, nullptr, uint32_t(0)); set(t228449, NM(1863), t228448, SITE(146895)); } t228448; }); ({ const Value t228451[] = {made(SHAPE(2211), {get(self, NM(90), SITE(146896)), get(r_88710, NM(91), SITE(146897)), get(self, NM(1680), SITE(146898)), ({ const Value t228452 = get(t_88693, NM(1373), SITE(146899)); !t228452.none() ? t228452 : Value((num(get(t_88693, NM(1739), SITE(146900))) / 3.6)); }), Value(({ Value t228456 = get(({ const Value t228453 = get(element(G.ART_1119, i_88697), NM(552), SITE(146901)); ({ const Value t228454[] = {Value((-1.0))}; invoke(t228453, NM(6), SITE(146902), t228454, uint32_t(1)); }); }), NM(0), SITE(146903)); (num(t228456) - (num(({ Value t228455 = get(element(G.ART_1119, i_88697), NM(507), SITE(146904)); add(t228455, get(element(G.ART_1119, i_88697), NM(509), SITE(146905))); })) / 2.0)); })), get(self, NM(3548), SITE(146906)), get(({ const Value t228457[] = {get(self, NM(90), SITE(146907))}; call(G.liveOf_1422, undefined, t228457, uint32_t(1)); }), NM(555), SITE(146908)), get(r_88710, NM(300), SITE(146909)), get(get(r_88710, NM(91), SITE(146910)), NM(463), SITE(146911)), Value((less(get(get(self, NM(850), SITE(146912)), NM(820), SITE(146913)), Value(0.4), 1) || !!truthy(get(self, NM(892), SITE(146914)))))}), Value(function(w15748, "", 2, {self}, 2))}; invoke(t228450, NM(370), SITE(146915), t228451, uint32_t(2)); }); });
(void)({ const Value t228458 = get(get(r_88710, NM(91), SITE(146916)), NM(19), SITE(146917)); set(self, NM(19), t228458, SITE(146918)); t228458; });
(void)({ const bool t228459 = !!truthy(get(get(r_88710, NM(91), SITE(146919)), NM(460), SITE(146920))); set(self, NM(257), Value(t228459), SITE(146921)); t228459; });
(void)({ const bool t228460 = !!truthy(get(get(r_88710, NM(91), SITE(146922)), NM(427), SITE(146923))); set(self, NM(427), Value(t228460), SITE(146924)); t228460; });
Value o_88711 = ({ const Value t228461 = get(self, NM(90), SITE(146925)); ({ const Value t228462[] = {get(self, NM(1680), SITE(146926)), get(self, NM(68), SITE(146927))}; invoke(t228461, NM(6), SITE(146928), t228462, uint32_t(2)); }); }); double hh_88712 = std::floor(Jmod(num(get(self, NM(68), SITE(146929))), 24.0)); double mm_88713 = std::floor((Jmod(num(get(self, NM(68), SITE(146930))), 1.0) * 60.0)); double y_88714 = (((H5_88705 - info_88703) - (truthy(get(f3_88700, NM(263), SITE(146932))) ? (num(get(f3_88700, NM(3282), SITE(146931))) - info_88703) : 0.0)) + 12.0); Value up6_88715 = ({ const Value t228463 = self; ({ const Value t228464[] = {Value((num(get(o_88711, NM(364), SITE(146933))) * 100.0))}; invoke(t228463, NM(391), SITE(146934), t228464, uint32_t(1)); }); });
(void)({ const Value t228465 = TX(35); set(x_88694, NM(52), t228465, SITE(146935)); t228465; });
{

{
double go4_88751 = (truthy(get(self, NM(149), SITE(146936))) ? 0.3 : 1.0);
(void)({ const Value t228468 = (({ Value t228467 = get(self, NM(805), SITE(146939)); equal(t228467, ({ 0.0; undefined; })); }) ? Value(go4_88751) : ({ Value t228466 = get(self, NM(805), SITE(146937)); add(t228466, Value(((go4_88751 - num(get(self, NM(805), SITE(146938)))) * 0.08))); })); set(self, NM(805), t228468, SITE(146940)); t228468; });
}
if (truthy(get(f3_88700, NM(38), SITE(146941)))) {
(void)({ double t228470 = ({ Value t228469 = add(get(f3_88700, NM(38), SITE(146942)), Value(34.0)); (num(t228469) * (0.35 + (0.3 * num(get(self, NM(805), SITE(146943)))))); }); f15750(0.0, t228470, (0.5 * num(get(self, NM(805), SITE(146944)))), Value(0.0), x_88694, w_88695); });
}
if (truthy(foot7_88706)) {
(void)f15750((H5_88705 - foot7_88706), H5_88705, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(149), SITE(146945))) ? 0.0 : 0.5))}), much2_88701), x_88694, w_88695);
} else {
if (truthy(info_88703)) {
{
(void)f15750(((H5_88705 - info_88703) - 22.0), (H5_88705 - info_88703), 0.0, Value(0.62), x_88694, w_88695);
(void)({ const Value t228471 = TX(2261); set(x_88694, NM(49), t228471, SITE(146946)); t228471; });
(void)({ const Value t228472 = x_88694; ({ const Value t228473[] = {Value(0.0), Value((H5_88705 - info_88703)), w_88695, Value(info_88703)}; invoke(t228472, NM(235), SITE(146947), t228473, uint32_t(4)); }); });
}
}
}
{
Value L2_88752 = ({ const Value t228474 = self; ({ const Value t228475[] = {f3_88700, w_88695, Value(y_88714), Value(H5_88705)}; invoke(t228474, NM(423), SITE(146948), t228475, uint32_t(4)); }); }); Value a2_88753 = (truthy(({ const Value t228478 = ({ const Value t228477 = get(f3_88700, NM(263), SITE(146950)); !truthy(t228477) ? t228477 : get(get(self, NM(150), SITE(146951)), NM(371), SITE(146952)); }); !truthy(t228478) ? t228478 : Value(less(much2_88701, Value(2.0), 0)); })) ? (truthy(L2_88752) ? Value(1.0) : ({ const Value t228476[] = {Value(((1.0 - num(get(self, NM(805), SITE(146949)))) / 0.7))}; call(G.clamp25_4098, undefined, t228476, uint32_t(1)); })) : Value(0.0));
if (less(a2_88753, Value(0.02), 1)) {
{
(void)({ const Value t228479 = x_88694; invoke(t228479, NM(54), SITE(146953), nullptr, uint32_t(0)); });
(void)({ const Value t228480 = a2_88753; set(x_88694, NM(151), t228480, SITE(146954)); t228480; });
(void)({ Value t228483 = ({ const Value t228481 = L2_88752; truthy(t228481) ? t228481 : made(SHAPE(1779), {Value((num(w_88695) * 0.22)), Value(1.0), Value((num(w_88695) * 0.56)), Value(50.0)}); }); Value t228484 = get(self, NM(90), SITE(146955)); f2203(x_88694, t228483, t228484, made(SHAPE(2212), {get(self, NM(1680), SITE(146956)), get(self, NM(68), SITE(146957)), Value(((mph_88699 ? 10.0 : 8.0) * (truthy(({ const Value t228482 = L2_88752; !truthy(t228482) ? t228482 : Value(less(get(L2_88752, NM(32), SITE(146958)), Value(300.0), 0)); })) ? 0.75 : 1.0))), (mph_88699 ? TX(640) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t228485 = x_88694; invoke(t228485, NM(61), SITE(146959), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_88701, Value(2.0), 0)) {
(void)({ const Value t228486 = self; ({ const Value t228487[] = {x_88694, (truthy(get(f3_88700, NM(263), SITE(146962))) ? Value(((2.0 * num(get(get(self, NM(794), SITE(146960)), NM(0), SITE(146961)))) + 40.0)) : w_88695), Value((truthy(get(f3_88700, NM(263), SITE(146965))) ? (num(get(get(self, NM(794), SITE(146963)), NM(33), SITE(146964))) - 12.0) : (y_88714 - 44.0)))}; invoke(t228486, NM(3558), SITE(146966), t228487, uint32_t(3)); }); });
}
(void)({ const Value t228489 = ({ const Value t228488[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t228488, uint32_t(2)); }); set(x_88694, NM(48), t228489, SITE(146967)); t228489; });
(void)({ const Value t228490 = TX(35); set(x_88694, NM(52), t228490, SITE(146968)); t228490; });
Value l_88717 = get(f3_88700, NM(156), SITE(146969)); double e_88718 = (num(w_88695) - num(get(f3_88700, NM(97), SITE(146970)))); double m3_88719 = (e_88718 - num(l_88717));


Value peak3_88722 = Value(function(w15757, "peak3", 2, {x_88694}, 2));
if ((std::fabs(num(up6_88715)) > 0.4)) {
(void)({ const bool t228491 = less(up6_88715, Value(0.0), 0); set(self, NM(1165), Value(t228491), SITE(146971)); t228491; });
}
Value wedge2_88723 = Value(function(w15758, "wedge2", 2, {x_88694, self}, 2));
bool narrow2_88724 = (m3_88719 < 380.0);
if (narrow2_88724) {
(void)({ const Value t228493 = ({ const Value t228492[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t228492, uint32_t(2)); }); set(x_88694, NM(48), t228493, SITE(146972)); t228493; });
}
Value ft_88725 = (mph_88699 ? TX(13748) : TX(1377)); Value len_88726 = (mph_88699 ? TX(13749) : TX(2549)); Value limit_88727 = (truthy(get(o_88711, NM(443), SITE(146975))) ? glue({TX(13750), (mph_88699 ? Value((Jround(((num(get(o_88711, NM(443), SITE(146973))) / 1.609) / 5.0)) * 5.0)) : get(o_88711, NM(443), SITE(146974)))}) : TX(13751)); Value dry6_88728 = (truthy(({ const Value t228495 = ({ const Value t228494 = get(t_88693, NM(2445), SITE(146977)); truthy(t228494) ? t228494 : Value(less(get(t_88693, NM(2249), SITE(146978)), Value(30.0), 0)); }); !truthy(t228495) ? t228495 : Value(less(get(t_88693, NM(2249), SITE(146979)), Value(0.0), 3)); })) ? glue({TX(13752), Value(Jround(f15749(Value((num(get(t_88693, NM(2249), SITE(146976))) * 1000.0)), mph_88699))), TX(183), len_88726}) : TX(26));
if (less(much2_88701, Value(2.0), 1)) {
return undefined;
}
if (truthy(({ const Value t228496 = get(f3_88700, NM(263), SITE(146980)); !truthy(t228496) ? t228496 : much2_88701; }))) {
{
(void)({ double t228499 = Jround(({ double t228498 = std::fabs(num(({ const Value t228497 = get(t_88693, NM(1739), SITE(146981)); truthy(t228497) ? t228497 : Value(0.0); }))); (t228498 * num(get(G.U_107, NM(107), SITE(146982)))); })); f21(x_88694, t_88693, t228499, get(G.U_107, NM(86), SITE(146983)), l_88717, Value((y_88714 + 16.0)), undefined); });
if (less(much2_88701, Value(2.0), 0)) {
{
(void)({ const Value t228501 = ({ const Value t228500[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t228500, uint32_t(2)); }); set(x_88694, NM(48), t228501, SITE(146984)); t228501; });
(void)({ const Value t228502 = TX(37); set(x_88694, NM(55), t228502, SITE(146985)); t228502; });
(void)({ const double t228503 = 5.0; set(x_88694, NM(56), Value(t228503), SITE(146986)); t228503; });
(void)({ const Value t228504 = get(G.C_113, NM(60), SITE(146987)); set(x_88694, NM(49), t228504, SITE(146988)); t228504; });
(void)({ const Value t228505 = x_88694; ({ const Value t228506[] = {limit_88727, add(add(l_88717, Value(G.BIG_137)), Value(16.0)), Value(y_88714)}; invoke(t228505, NM(53), SITE(146989), t228506, uint32_t(3)); }); });
if (truthy(dry6_88728)) {
{
(void)({ const Value t228507 = get(G.C_113, NM(58), SITE(146990)); set(x_88694, NM(49), t228507, SITE(146991)); t228507; });
(void)({ const Value t228508 = x_88694; ({ const Value t228509[] = {dry6_88728, add(add(l_88717, Value(G.BIG_137)), Value(16.0)), Value((y_88714 + 18.0))}; invoke(t228508, NM(53), SITE(146992), t228509, uint32_t(3)); }); });
}
}
(void)({ const Value t228510 = TX(2236); set(x_88694, NM(55), t228510, SITE(146993)); t228510; });
(void)({ const double t228511 = 0.0; set(x_88694, NM(56), Value(t228511), SITE(146994)); t228511; });
}
}
return undefined;
}
}
if (truthy(much2_88701)) {
{
if (less(much2_88701, Value(2.0), 0)) {
{
(void)f15751(y_88714, listed({listed({limit_88727, TX(13753), Value(1.0)}), listed({dry6_88728, glue({TX(13754), len_88726})})}), x_88694, m3_88719, l_88717, e_88718);
if (truthy(prof_88704)) {
(void)({ Value t228512 = made(SHAPE(1779), {Value(0.0), Value((num(h4_88696) - prof_88704)), w_88695, Value(prof_88704)}); Value t228513 = get(self, NM(90), SITE(146995)); f2203(x_88694, t228512, t228513, made(SHAPE(2213), {get(self, NM(1680), SITE(146996)), get(self, NM(68), SITE(146997)), Value((mph_88699 ? 16.0 : 12.0)), (mph_88699 ? TX(640) : ({ 0.0; undefined; }))})); });
}
}
}
return undefined;
}
}
if (truthy(({ const Value t228515 = ({ const Value t228514 = get(f3_88700, NM(263), SITE(146998)); !truthy(t228514) ? t228514 : get(self, NM(149), SITE(146999)); }); !truthy(t228515) ? t228515 : two6_88702; }))) {
{
(void)({ double t228518 = Jround(({ double t228517 = std::fabs(num(({ const Value t228516 = get(t_88693, NM(1739), SITE(147000)); truthy(t228516) ? t228516 : Value(0.0); }))); (t228517 * num(get(G.U_107, NM(107), SITE(147001)))); })); f21(x_88694, t_88693, t228518, get(G.U_107, NM(86), SITE(147002)), l_88717, Value((y_88714 + 16.0)), undefined); });
Value q2_88777 = ({ const Value t228519 = get(self, NM(2275), SITE(147003)); truthy(t228519) ? t228519 : Value(object()); }); double fast_88778 = (mph_88699 ? 60.0 : 100.0); bool roomy_88779 = (m3_88719 > 500.0); Value l0_88780 = add(add(l_88717, Value(G.BIG_137)), Value(16.0)); double W0_88781 = (e_88718 - num(l0_88780));
(void)({ const Value t228521 = ({ const Value t228520[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t228520, uint32_t(2)); }); set(x_88694, NM(48), t228521, SITE(147004)); t228521; });
(void)({ const Value t228522 = TX(37); set(x_88694, NM(55), t228522, SITE(147005)); t228522; });
(void)({ const double t228523 = 5.0; set(x_88694, NM(56), Value(t228523), SITE(147006)); t228523; });
(void)f15759(y_88714, ({ Arr* t228524 = array(5); t228524->push(listed({glue({Value(hh_88712), TX(102), ({ const Value t228525 = Value(toStr(Value(mm_88713))); ({ const Value t228526[] = {Value(2.0), TX(33)}; invoke(t228525, NM(955), SITE(147007), t228526, uint32_t(2)); }); })}), TX(13755)})); t228524->push(listed({({ const Value t228527 = G.U_107; ({ const Value t228528[] = {TX(4561), ({ const Value t228534 = ({ Value t228530; t228530 = ({ const Value t228531 = get(get(self, NM(90), SITE(147008)), NM(62), SITE(147009)); const Value t228532 = get(t228531, NM(3559), SITE(147010)); if (t228532.none()) goto L228529; ({ const Value t228533[] = {get(self, NM(90), SITE(147011)), get(self, NM(1680), SITE(147012)), get(self, NM(68), SITE(147013))}; call(t228532, t228531, t228533, uint32_t(3)); }); }); L228529: t228530; }); !t228534.none() ? t228534 : get(o_88711, NM(70), SITE(147014)); })}; invoke(t228527, NM(81), SITE(147015), t228528, uint32_t(2)); }); }), TX(13756), Value(0.0), Value(1.0)})); spread(t228524, (roomy_88779 ? listed({listed({glue({Value(Jround((num(get(o_88711, NM(338), SITE(147016))) * (mph_88699 ? 3.2808 : 1.0)))), TX(183), ft_88725}), (mph_88699 ? TX(13757) : TX(13758)), peak3_88722})}) : Value(array()))); t228524->push(listed({glue({(less(up6_88715, Value(0.05), 1) ? TX(4405) : (less(up6_88715, Value((-0.05)), 0) ? TX(4406) : TX(26))), ({ const Value t228535 = Value(std::fabs(num(up6_88715))); ({ const Value t228536[] = {Value(1.0)}; invoke(t228535, NM(145), SITE(147017), t228536, uint32_t(1)); }); }), TX(1728)}), TX(13759), wedge2_88723})); t228524->push(listed({(truthy(get(o_88711, NM(443), SITE(147020))) ? glue({TX(13750), (mph_88699 ? Value((Jround(((num(get(o_88711, NM(443), SITE(147018))) / 1.609) / 5.0)) * 5.0)) : get(o_88711, NM(443), SITE(147019)))}) : TX(13751)), TX(13753)})); Value{t228524}; }), x_88694, W0_88781, l0_88780, H5_88705);
if ((W0_88781 < 150.0)) {
(void)f15759((y_88714 + 18.0), listed({listed({(less(get(t_88693, NM(2249), SITE(147022)), Value(0.0), 1) ? glue({TX(13752), Value(Jround(f15749(Value((num(get(t_88693, NM(2249), SITE(147021))) * 1000.0)), mph_88699))), TX(183), len_88726}) : TX(26)), glue({TX(13754), len_88726})}), listed({TX(26), TX(26)})}), x_88694, W0_88781, l0_88780, H5_88705);
} else {
(void)f15759((y_88714 + 18.0), ({ Arr* t228537 = array(3); t228537->push(listed({({ const Value t228541 = ({ Value t228539; t228539 = ({ const Value t228540 = get(self, NM(3538), SITE(147023)); if (t228540.none()) goto L228538; get(t228540, NM(60), SITE(147024)); }); L228538: t228539; }); truthy(t228541) ? t228541 : TX(26); }), ({ const Value t228544 = ({ const Value t228542 = G.U_107; ({ const Value t228543[] = {Value(88.8)}; invoke(t228542, NM(414), SITE(147025), t228543, uint32_t(1)); }); }); ({ const Value t228545[] = {regex(TX(13760), ""), TX(13761)}; invoke(t228544, NM(1497), SITE(147026), t228545, uint32_t(2)); }); })})); spread(t228537, (roomy_88779 ? listed({listed({glue({TX(13762), ({ const Value t228546 = Value(f15749(get(self, NM(3140), SITE(147027)), mph_88699)); ({ const Value t228547[] = {Value(1.0)}; invoke(t228546, NM(145), SITE(147028), t228547, uint32_t(1)); }); }), TX(183), len_88726}), glue({TX(13763), len_88726})}), listed({(!looseEqual(get(q2_88777, NM(907), SITE(147032)), null) ? glue({TX(13764), Value(fast_88778), TX(183), ({ const Value t228548 = get(q2_88777, NM(907), SITE(147029)); ({ const Value t228549[] = {Value((less(get(q2_88777, NM(907), SITE(147030)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t228548, NM(145), SITE(147031), t228549, uint32_t(1)); }); }), TX(2638)}) : TX(26)), glue({TX(13764), Value(fast_88778), TX(13765)})})}) : Value(array()))); t228537->push(listed({(less(get(t_88693, NM(2249), SITE(147034)), Value(0.0), 1) ? glue({TX(13752), Value(Jround(f15749(Value((num(get(t_88693, NM(2249), SITE(147033))) * 1000.0)), mph_88699))), TX(183), len_88726}) : TX(26)), glue({TX(13754), len_88726})})); Value{t228537}; }), x_88694, W0_88781, l0_88780, H5_88705);
}
(void)({ const Value t228550 = TX(2236); set(x_88694, NM(55), t228550, SITE(147035)); t228550; });
(void)({ const double t228551 = 0.0; set(x_88694, NM(56), Value(t228551), SITE(147036)); t228551; });
return undefined;
}
}
(void)f15751(y_88714, listed({listed({glue({Value(hh_88712), TX(102), ({ const Value t228552 = Value(toStr(Value(mm_88713))); ({ const Value t228553[] = {Value(2.0), TX(33)}; invoke(t228552, NM(955), SITE(147037), t228553, uint32_t(2)); }); })}), TX(13755), Value(1.0)}), listed({({ const Value t228554 = G.U_107; ({ const Value t228555[] = {TX(4561), ({ const Value t228561 = ({ Value t228557; t228557 = ({ const Value t228558 = get(get(self, NM(90), SITE(147038)), NM(62), SITE(147039)); const Value t228559 = get(t228558, NM(3559), SITE(147040)); if (t228559.none()) goto L228556; ({ const Value t228560[] = {get(self, NM(90), SITE(147041)), get(self, NM(1680), SITE(147042)), get(self, NM(68), SITE(147043))}; call(t228559, t228558, t228560, uint32_t(3)); }); }); L228556: t228557; }); !t228561.none() ? t228561 : get(o_88711, NM(70), SITE(147044)); })}; invoke(t228554, NM(81), SITE(147045), t228555, uint32_t(2)); }); }), TX(13756)}), listed({glue({Value(Jround((num(get(o_88711, NM(338), SITE(147046))) * (mph_88699 ? 3.2808 : 1.0)))), TX(183), ft_88725}), (mph_88699 ? TX(13757) : TX(13758)), Value(0.0), peak3_88722}), listed({glue({(less(up6_88715, Value(0.05), 1) ? TX(4405) : (less(up6_88715, Value((-0.05)), 0) ? TX(4406) : TX(26))), ({ const Value t228562 = Value(std::fabs(num(up6_88715))); ({ const Value t228563[] = {Value(1.0)}; invoke(t228562, NM(145), SITE(147047), t228563, uint32_t(1)); }); }), TX(1728)}), TX(13759), Value(0.0), wedge2_88723}), listed({(truthy(get(o_88711, NM(443), SITE(147050))) ? glue({TX(13750), (mph_88699 ? Value((Jround(((num(get(o_88711, NM(443), SITE(147048))) / 1.609) / 5.0)) * 5.0)) : get(o_88711, NM(443), SITE(147049)))}) : TX(13751)), TX(13753)}), listed({glue({TX(13762), ({ const Value t228564 = Value(f15749(get(self, NM(3140), SITE(147051)), mph_88699)); ({ const Value t228565[] = {Value(1.0)}; invoke(t228564, NM(145), SITE(147052), t228565, uint32_t(1)); }); }), TX(183), len_88726}), glue({TX(13763), len_88726})})}), x_88694, m3_88719, l_88717, e_88718);
if (truthy(two6_88702)) {
{
Value q2_88800 = ({ const Value t228566 = get(self, NM(2275), SITE(147053)); truthy(t228566) ? t228566 : Value(object()); }); double fast_88801 = (mph_88699 ? 60.0 : 100.0);
(void)f15751((y_88714 + 18.0), listed({listed({glue({TX(13766), ({ const Value t228567 = G.U_107; ({ const Value t228568[] = {TX(4683), get(t_88693, NM(2243), SITE(147054)), Value(1.0)}; invoke(t228567, NM(81), SITE(147055), t228568, uint32_t(3)); }); })}), glue({TX(13766), ({ const Value t228569 = G.U_107; ({ const Value t228570[] = {TX(4683), Value(88.8), Value(1.0)}; invoke(t228569, NM(81), SITE(147056), t228570, uint32_t(3)); }); })})}), listed({({ const Value t228574 = ({ Value t228572; t228572 = ({ const Value t228573 = get(self, NM(3538), SITE(147057)); if (t228573.none()) goto L228571; get(t228573, NM(60), SITE(147058)); }); L228571: t228572; }); truthy(t228574) ? t228574 : TX(26); }), ({ const Value t228577 = ({ const Value t228575 = G.U_107; ({ const Value t228576[] = {Value(88.8)}; invoke(t228575, NM(414), SITE(147059), t228576, uint32_t(1)); }); }); ({ const Value t228578[] = {regex(TX(13760), ""), TX(13761)}; invoke(t228577, NM(1497), SITE(147060), t228578, uint32_t(2)); }); })}), listed({(!looseEqual(get(q2_88800, NM(907), SITE(147064)), null) ? glue({TX(13764), Value(fast_88801), TX(183), ({ const Value t228579 = get(q2_88800, NM(907), SITE(147061)); ({ const Value t228580[] = {Value((less(get(q2_88800, NM(907), SITE(147062)), Value(99.9), 0) ? (1.0 + double((m3_88719 > 400.0))) : 0.0))}; invoke(t228579, NM(145), SITE(147063), t228580, uint32_t(1)); }); }), TX(2638)}) : TX(26)), glue({TX(13764), Value(fast_88801), TX(13767), ((m3_88719 > 400.0) ? Value(8.0) : TX(26)), TX(2638)})}), listed({(less(get(q2_88800, NM(38), SITE(147067)), Value(1.0), 1) ? glue({TX(4524), ({ const Value t228581 = G.U_107; ({ const Value t228582[] = {get(q2_88800, NM(38), SITE(147065))}; invoke(t228581, NM(141), SITE(147066), t228582, uint32_t(1)); }); })}) : TX(26)), TX(13768)}), listed({(less(get(t_88693, NM(2249), SITE(147069)), Value(0.0), 1) ? glue({TX(13752), Value(Jround(f15749(Value((num(get(t_88693, NM(2249), SITE(147068))) * 1000.0)), mph_88699))), (narrow2_88724 ? TX(26) : add(TX(183), len_88726))}) : TX(26)), glue({TX(13769), (narrow2_88724 ? TX(26) : add(TX(183), len_88726))})})}), x_88694, m3_88719, l_88717, e_88718);
}
}
if (truthy(prof_88704)) {
(void)({ Value t228583 = made(SHAPE(1779), {Value(0.0), Value((num(h4_88696) - prof_88704)), w_88695, Value(prof_88704)}); Value t228584 = get(self, NM(90), SITE(147070)); f2203(x_88694, t228583, t228584, made(SHAPE(2213), {get(self, NM(1680), SITE(147071)), get(self, NM(68), SITE(147072)), Value((mph_88699 ? 16.0 : 12.0)), (mph_88699 ? TX(640) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// has6 139803
Value w15870(const Call& c) { (void)c;     Value car3_89019 = c[0]; Value f3_89020 = c[1]; 
return ({ const Value t229276 = get(car3_89019, NM(1801), SITE(147651)); ({ const Value t229277[] = {Value(function(w15871, "", 1, {f3_89020}, 2))}; invoke(t229276, NM(8), SITE(147652), t229277, uint32_t(1)); }); });
}
// road 142393
Value w16221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89709 = c[0]; Value id_89710 = c[1]; 
Value cars6_89711 = ({ const Value t231431 = get(s2_89709, NM(1363), SITE(149551)); ({ const Value t231432[] = {Value(function(w16222, "", 1, {}, 2))}; invoke(t231431, NM(4), SITE(149552), t231432, uint32_t(1)); }); }); Value c2_89712 = ({ const Value t231440 = ({ const Value t231439 = ({ const Value t231433 = cars6_89711; ({ const Value t231434[] = {Value(function(w16223, "", 1, {id_89710}, 2))}; invoke(t231433, NM(326), SITE(149553), t231434, uint32_t(1)); }); }); truthy(t231439) ? t231439 : element(({ const Value t231437 = ({ const Value t231435 = cars6_89711; ({ const Value t231436[] = {Value(function(w16224, "", 1, {s2_89709}, 2))}; invoke(t231435, NM(4), SITE(149554), t231436, uint32_t(1)); }); }); ({ const Value t231438[] = {Value(function(w16225, "", 2, {}, 2))}; invoke(t231437, NM(21), SITE(149555), t231438, uint32_t(1)); }); }), 0.0); }); truthy(t231440) ? t231440 : element(cars6_89711, 0.0); }); Value g_89713 = Value(array()); Value no_89714 = (truthy(get(s2_89709, NM(1849), SITE(149556))) ? TX(26) : TX(2749)); Value stand7_89715 = (!truthy(c2_89712) ? TX(14266) : (({ Value t231443 = get(c2_89712, NM(892), SITE(149558)); less(t231443, ({ const Value t231442[] = {s2_89709}; call(G.stamp2_4225, undefined, t231442, uint32_t(1)); }), 1); }) ? TX(2687) : (truthy(get(c2_89712, NM(1804), SITE(149557))) ? TX(3042) : (truthy(({ const Value t231441[] = {s2_89709, c2_89712}; call(G.ready5_4223, undefined, t231441, uint32_t(2)); })) ? TX(26) : TX(2769)))));
for (Walk t231444(get(s2_89709, NM(385), SITE(149559))); t231444.next();) { Value j_89724 = t231444.now();
{
Value bulky_89725 = ({ const Value t231450 = ({ const Value t231447 = ({ const bool t231445 = equal(get(j_89724, NM(107), SITE(149560)), TX(2290)); !t231445 ? Value(t231445) : c2_89712; }); !truthy(t231447) ? t231447 : Value(equal(get(({ Value t231446 = G.CARS3_4143; element(t231446, get(c2_89712, NM(78), SITE(149561))); }), NM(9), SITE(149562)), TX(1209))); }); !truthy(t231450) ? t231450 : ({ const Value t231448 = G.LOADS2_4265; ({ const Value t231449[] = {get(j_89724, NM(140), SITE(149563))}; invoke(t231448, NM(241), SITE(149564), t231449, uint32_t(1)); }); }); });
(void)({ const Value t231451 = g_89713; ({ const Value t231452[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(2277), {({ const Value t231453[] = {j_89724}; call(G.jobName_4270, undefined, t231453, uint32_t(1)); }), (equal(get(j_89724, NM(107), SITE(149566)), TX(2311)) ? Value(0.0) : ({ Value t231455; t231455 = ({ const Value t231456 = c2_89712; if (t231456.none()) goto L231454; get(t231456, NM(1), SITE(149565)); }); L231454: t231455; })), get(j_89724, NM(1), SITE(149567)), get(j_89724, NM(828), SITE(149568)), Value(1.0), Value(false), glue({({ const Value t231457[] = {get(j_89724, NM(1927), SITE(149569))}; call(G.kms_4339, undefined, t231457, uint32_t(1)); }), TX(14267), ({ const Value t231458[] = {get(j_89724, NM(1463), SITE(149570))}; call(G.kms_4339, undefined, t231458, uint32_t(1)); }), TX(14268), (equal(get(j_89724, NM(107), SITE(149573)), TX(2311)) ? glue({TX(14269), ({ const Value t231459[] = {get(get(j_89724, NM(898), SITE(149571)), NM(1891), SITE(149572))}; call(G.money_4132, undefined, t231459, uint32_t(1)); }), TX(14270)}) : TX(14271))}), ({ const Value t231461 = no_89714; truthy(t231461) ? t231461 : (equal(get(j_89724, NM(107), SITE(149574)), TX(2311)) ? TX(26) : ({ const Value t231460 = stand7_89715; truthy(t231460) ? t231460 : (truthy(bulky_89725) ? TX(14272) : TX(26)); })); })})})})}; invoke(t231451, NM(5), SITE(149575), t231452, uint32_t(1)); }); });
}
}
Value doit_89716 = ({ const Value t231464 = ({ const Value t231462 = g_89713; ({ const Value t231463[] = {Value(function(w16226, "", 1, {}, 2))}; invoke(t231462, NM(41), SITE(149576), t231463, uint32_t(1)); }); }); ({ const Value t231465[] = {Value(function(w16227, "", 1, {}, 2))}; invoke(t231464, NM(326), SITE(149577), t231465, uint32_t(1)); }); });
if (truthy(doit_89716)) {
(void)({ const bool t231466 = true; set(doit_89716, NM(1852), Value(t231466), SITE(149578)); t231466; });
}
Value look7_89717 = (truthy(c2_89712) ? ({ const Value t231467 = get(c2_89712, NM(1801), SITE(149579)); ({ const Value t231468[] = {Value(function(w16228, "", 1, {}, 2))}; invoke(t231467, NM(4), SITE(149580), t231468, uint32_t(1)); }); }) : Value(array())); Value how_89718 = ({ const Value t231473 = ({ Arr* t231469 = array(1); spread(t231469, ({ const Value t231470[] = {({ const Value t231471 = look7_89717; ({ const Value t231472[] = {Value(function(w16229, "", 1, {}, 2))}; invoke(t231471, NM(447), SITE(149581), t231472, uint32_t(1)); }); })}; construct(global(NM(428), SITE(149582)), t231470, uint32_t(1)); })); Value{t231469}; }); ({ const Value t231474[] = {Value(function(w16230, "", 1, {}, 2))}; invoke(t231473, NM(41), SITE(149583), t231474, uint32_t(1)); }); });
if (truthy(lengthOf(look7_89717, SITE(149584)))) {
(void)({ const Value t231475 = g_89713; ({ const Value t231476[] = {made(SHAPE(634), {TX(14273), ({ Value t231483 = ({ const Value t231479 = ({ const Value t231477 = look7_89717; ({ const Value t231478[] = {Value(function(w16232, "", 1, {s2_89709, c2_89712}, 2))}; invoke(t231477, NM(41), SITE(149585), t231478, uint32_t(1)); }); }); ({ const Value t231480[] = {TX(183)}; invoke(t231479, NM(42), SITE(149586), t231480, uint32_t(1)); }); }); add(t231483, (truthy(lengthOf(how_89718, SITE(149588))) ? glue({TX(14274), ({ const Value t231481 = how_89718; ({ const Value t231482[] = {TX(2677)}; invoke(t231481, NM(42), SITE(149587), t231482, uint32_t(1)); }); }), TX(2621)}) : TX(26))); }), Value(array())})}; invoke(t231475, NM(5), SITE(149589), t231476, uint32_t(1)); }); });
}
if (truthy(({ const Value t231484 = c2_89712; !truthy(t231484) ? t231484 : Value(less(get(c2_89712, NM(1463), SITE(149590)), Value(800.0), 0)); }))) {
(void)({ const Value t231485 = g_89713; ({ const Value t231486[] = {made(SHAPE(634), {TX(14275), glue({({ const Value t231487[] = {Value((800.0 - num(get(c2_89712, NM(1463), SITE(149591)))))}; call(G.kms_4339, undefined, t231487, uint32_t(1)); }), TX(14276)}), Value(array())})}; invoke(t231485, NM(5), SITE(149592), t231486, uint32_t(1)); }); });
}
(void)({ const Value t231488 = g_89713; ({ const Value t231489[] = {made(SHAPE(631), {TX(26), ({ Arr* t231490 = array(2); t231490->push(made(SHAPE(2278), {(truthy(doit_89716) ? TX(14277) : TX(14278)), ({ Value t231492; t231492 = ({ const Value t231493 = c2_89712; if (t231493.none()) goto L231491; get(t231493, NM(1), SITE(149593)); }); L231491: t231492; }), Value(!truthy(doit_89716)), Value(1.0), (truthy(({ const Value t231497 = c2_89712; !truthy(t231497) ? t231497 : Value(!truthy(stand7_89715)); })) ? glue({TX(14279), Value(G.STAND3_4261), TX(14280), ({ const Value t231494[] = {Value(250.0)}; call(G.kms_4339, undefined, t231494, uint32_t(1)); }), TX(14281), ({ const Value t231495[] = {({ const Value t231496[] = {s2_89709, c2_89712, Value(250.0), G.here_4274}; call(G.fuelBill_4264, undefined, t231496, uint32_t(4)); })}; call(G.money_4132, undefined, t231495, uint32_t(1)); }), TX(14282)}) : TX(26)), ({ const Value t231498 = no_89714; truthy(t231498) ? t231498 : stand7_89715; })})); spread(t231490, ({ const Value t231501 = ({ const Value t231499 = cars6_89711; ({ const Value t231500[] = {Value(function(w16233, "", 1, {c2_89712}, 2))}; invoke(t231499, NM(4), SITE(149594), t231500, uint32_t(1)); }); }); ({ const Value t231502[] = {Value(function(w16234, "", 1, {}, 2))}; invoke(t231501, NM(41), SITE(149595), t231502, uint32_t(1)); }); })); Value{t231490}; })})}; invoke(t231488, NM(5), SITE(149596), t231489, uint32_t(1)); }); });
return made(SHAPE(2279), {TX(2607), ({ Value t231504; t231504 = ({ const Value t231505 = c2_89712; if (t231505.none()) goto L231503; get(t231505, NM(78), SITE(149597)); }); L231503: t231504; }), (truthy(c2_89712) ? ({ const Value t231506[] = {c2_89712}; call(G.coatOf_4212, undefined, t231506, uint32_t(1)); }) : Value(0.0)), (truthy(c2_89712) ? made(SHAPE(55), {({ const Value t231507 = get(c2_89712, NM(1863), SITE(149598)); truthy(t231507) ? t231507 : Value(0.0); })}) : null), TX(2723), (truthy(c2_89712) ? ({ const Value t231508[] = {get(c2_89712, NM(78), SITE(149599))}; call(G.ours2_4152, undefined, t231508, uint32_t(1)); }) : TX(26)), (truthy(c2_89712) ? glue({TX(14283), Value(G.STAND3_4261), TX(2621)}) : TX(14284)), ({ Arr* t231509 = array(2); t231509->push(listed({TX(14285), glue({TX(13785), ({ const Value t231511 = ({ const Value t231510[] = {s2_89709, G.here_4274}; call(G.fuelPrice_4258, undefined, t231510, uint32_t(2)); }); ({ const Value t231512[] = {Value(2.0)}; invoke(t231511, NM(145), SITE(149600), t231512, uint32_t(1)); }); }), TX(14286)})})); spread(t231509, (truthy(c2_89712) ? listed({listed({TX(14287), ({ const Value t231513[] = {({ const Value t231514 = get(c2_89712, NM(1822), SITE(149601)); truthy(t231514) ? t231514 : Value(0.0); })}; call(G.kms_4339, undefined, t231513, uint32_t(1)); })}), listed({TX(14194), add(Value(Jround(num(get(get(c2_89712, NM(1824), SITE(149602)), NM(37), SITE(149603))))), TX(4424))}), listed({TX(14288), (truthy(get(c2_89712, NM(1025), SITE(149605))) ? glue({get(c2_89712, NM(1025), SITE(149604)), TX(14289)}) : TX(14290))})}) : Value(array()))); Value{t231509}; }), g_89713, (truthy(c2_89712) ? ({ const Value t231515 = G.ROADDO_4252; ({ const Value t231516[] = {Value(function(w16235, "", 1, {look7_89717}, 2))}; invoke(t231515, NM(41), SITE(149606), t231516, uint32_t(1)); }); }) : Value(array())), listed({TX(2713)})});
}
// one7 142463
Value f16286(Value v_89822, Value n3_89823, Value c2_89819, Value now3_89820, Value s2_89817) { Globals& G = *now_; 
return ({ const Value t231974[] = {n3_89823, listed({TX(747), get(c2_89819, NM(1), SITE(150047)), v_89822}), made(SHAPE(2299), {({ const Value t231975[] = {get(c2_89819, NM(78), SITE(150048)), v_89822}; call(G.sprayPrice_4213, undefined, t231975, uint32_t(2)); }), v_89822, (equal(v_89822, now3_89820) ? TX(13889) : (truthy(({ const Value t231978 = get(c2_89819, NM(1804), SITE(150049)); truthy(t231978) ? t231978 : Value(({ Value t231977 = get(c2_89819, NM(892), SITE(150050)); less(t231977, ({ const Value t231976[] = {s2_89817}; call(G.stamp2_4225, undefined, t231976, uint32_t(1)); }), 1); })); })) ? TX(2631) : TX(26)))})}; call(G.ch_4341, undefined, t231974, uint32_t(3)); });
}
// function 142643
Value w16351(const Call& c) { (void)c;   const Value k_89954 = c.fn->held_()[0];  Value x2_89956 = c[0]; 
return ({ const bool t232446 = !truthy(get(x2_89956, NM(2201), SITE(150621))); !t232446 ? Value(t232446) : ({ const Value t232444 = get(x2_89956, NM(32), SITE(150622)); ({ const Value t232445[] = {k_89954}; invoke(t232444, NM(241), SITE(150623), t232445, uint32_t(1)); }); }); });
}
// function 143081
Value w16393(const Call& c) { (void)c;   Box* s2_90049 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90049->v = Value(Jmod((num(s2_90049->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 143440
Value w16430(const Call& c) { (void)c;   const Value c2_90118 = c.fn->held_()[0];  Value p_90124 = c[0]; 
double f3_90125 = std::fabs(std::sin((num(get(c2_90118, NM(93), SITE(151160))) * 31.0)));
(void)({ const Value t232847 = p_90124; ({ const Value t232848[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_90125) + 0.003)), TX(3749), Value(0.0)}; invoke(t232847, NM(586), SITE(151161), t232848, uint32_t(6)); }); });
(void)({ const Value t232849 = p_90124; ({ const Value t232850[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_90125) + 0.003)), TX(3749), Value(0.0)}; invoke(t232849, NM(586), SITE(151162), t232850, uint32_t(6)); }); });
(void)({ const Value t232851 = p_90124; ({ const Value t232852[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(14559), Value(0.0)}; invoke(t232851, NM(97), SITE(151163), t232852, uint32_t(6)); }); });
return undefined;
}
// LIVE 143464
Value w16435(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4391;
}
// function 143852
Value w16468(const Call& c) { (void)c;     Value c2_90273 = c[0]; 
return ({ const Value t233259 = get(c2_90273, NM(1459), SITE(151529)); ({ const Value t233260[] = {get(c2_90273, NM(0), SITE(151530))}; invoke(t233259, NM(2457), SITE(151531), t233260, uint32_t(1)); }); });
}
// stands 144062
Value w16536(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4464;
}
// function 144899
Value w16631(const Call& c) { (void)c;     Value c2_90607 = c[0]; 
double u_90608 = (0.5 + (0.5 * std::sin((num(get(c2_90607, NM(93), SITE(152161))) * 0.23)))); Value q2_90609 = get(get(get(c2_90607, NM(601), SITE(152162)), NM(6), SITE(152163)), NM(3667), SITE(152164));
(void)({ const Value t234099 = get(c2_90607, NM(571), SITE(152165)); ({ const Value t234100[] = {({ const Value t234101 = c2_90607; ({ const Value t234102[] = {add(get(q2_90609, NM(0), SITE(152166)), Value(0.93))}; invoke(t234101, NM(76), SITE(152167), t234102, uint32_t(1)); }); }), Value(({ Value t234103 = get(get(c2_90607, NM(2067), SITE(152168)), NM(799), SITE(152169)); (num(t234103) - (2.95 * num(get(get(c2_90607, NM(2067), SITE(152170)), NM(107), SITE(152171))))); })), Value(function(w16632, "", 1, {Value(u_90608)}, 2))}; invoke(t234099, NM(6), SITE(152172), t234100, uint32_t(3)); }); });
return undefined;
}
// function 145154
Value w16674(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90739 = c[0]; 
const Value t234373 = c2_90739; needObject(t234373); Value P14_90740 = get(t234373, NM(601), SITE(152365)); double x_90741 = (num(get(get(get(P14_90740, NM(6), SITE(152366)), NM(3674), SITE(152367)), NM(0), SITE(152368))) - 0.16); Value w_90742 = ({ const Value t234374[] = {TX(2706), get(P14_90740, NM(420), SITE(152369)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t234374, uint32_t(3)); });
(void)({ const Value t234377 = ({ const Value t234375 = w_90742; ({ const Value t234376[] = {Value(x_90741), Value(1.0)}; invoke(t234375, NM(886), SITE(152370), t234376, uint32_t(2)); }); }); ({ const Value t234378[] = {Value(1.0)}; invoke(t234377, NM(613), SITE(152371), t234378, uint32_t(1)); }); });
Value t0_90743 = get(w_90742, NM(93), SITE(152372));
(void)({ const Value t234385 = ({ const Value t234383 = ({ const Value t234381 = ({ const Value t234379 = w_90742; ({ const Value t234380[] = {TX(3792), Value(3.2), made(SHAPE(793), {made(SHAPE(1244), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t234379, NM(890), SITE(152373), t234380, uint32_t(3)); }); }); ({ const Value t234382[] = {TX(743), Value(1.6)}; invoke(t234381, NM(890), SITE(152374), t234382, uint32_t(2)); }); }); ({ const Value t234384[] = {get(P14_90740, NM(420), SITE(152375)), Value(1.0)}; invoke(t234383, NM(886), SITE(152376), t234384, uint32_t(2)); }); }); invoke(t234385, NM(82), SITE(152377), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90742, NM(93), SITE(152378)), listed({listed({add(t0_90743, Value(2.4)), TX(2706), TX(14723)})}), Value(array()), Value(function(w16675, "at", 1, {t0_90743, w_90742, P14_90740}, 2))});
}
// function 145760
Value w16780(const Call& c) { (void)c;   const Value n3_90887 = c.fn->held_()[0]; const double pk_90891 = num(c.fn->held_()[1]); const double u_90889 = num(c.fn->held_()[2]); const Value z_90888 = c.fn->held_()[3];  Value p_90892 = c[0]; 
return ({ const Value t234792 = p_90892; ({ const Value t234793[] = {Value(0.0), Value(0.0), Value(function(w16781, "", 1, {n3_90887, Value(pk_90891)}, 2)), Value(0.0), ((std::cos(u_90889) > 0.0) ? z_90888 : Value((-num(z_90888)))), z_90888}; invoke(t234792, NM(404), SITE(152727), t234793, uint32_t(6)); }); });
}
// function 146424
Value w16840(const Call& c) { (void)c;     Value c2_91049 = c[0]; 
return ({ const Value t235312 = c2_91049; ({ const Value t235313[] = {TX(3495), Value(function(w16841, "", 1, {c2_91049}, 2))}; invoke(t235312, NM(2073), SITE(153033), t235313, uint32_t(2)); }); });
}
// things 146800
Value w16939(const Call& c) { (void)c;      
return Value(array());
}
// shed 147336
Value w17018(const Call& c) { Globals& G = *now_; (void)c;     Value d_91519 = c[0]; 
return made(SHAPE(2372), {TX(2590), listed({({ Obj* t236648 = object(6); copyInto(t236648, d_91519); t236648->put(NM(392), TX(4168)); t236648->put(NM(78), Value(19.0)); t236648->put(NM(1818), get(d_91519, NM(107), SITE(153920))); t236648->put(NM(68), Value((truthy(({ const Value t236649[] = {d_91519}; call(G.kin2_4568, undefined, t236649, uint32_t(1)); })) ? 17.0 : 19.6))); t236648->put(NM(857), ({ Value t236650 = made(SHAPE(802), {G.shedV10_6063, G.shedTruck_6064, G.shedStar_6065, G.shedBlown_6066}); element(t236650, get(d_91519, NM(107), SITE(153921))); })); Value{t236648}; })})});
}
// function 148790
Value w17096(const Call& c) { (void)c;   const Value who4_91716 = c.fn->held_()[0]; const Value when_91717 = c.fn->held_()[1];  Value l_91718 = c[0]; 
return Value((equal(element(l_91718, 1.0), who4_91716) && equal(element(l_91718, 2.0), when_91717)));
}
// S23 148803
Value w17098(const Call& c) { Globals& G = *now_; (void)c;     Value t_91720 = c[0]; Value a2_91721 = c[1]; Value b_91722 = c[2]; 
return ({ const Value t236946[] = {Value(({ double t236947 = (num(t_91720) - num(a2_91721)); (t236947 / (num(b_91722) - num(a2_91721))); }))}; call(G.ease18_4647, undefined, t236946, uint32_t(1)); });
}
// at 149088
Value w17183(const Call& c) { (void)c;   const Value h4_91954 = c.fn->held_()[0]; const Value g_91953 = c.fn->held_()[1];  Value t_91957 = c[0]; 
return made(SHAPE(2351), {({ const Value t237554 = h4_91954; ({ const Value t237555[] = {t_91957}; invoke(t237554, NM(6), SITE(154593), t237555, uint32_t(1)); }); }), listed({({ const Value t237556 = g_91953; ({ const Value t237557[] = {t_91957}; invoke(t237556, NM(6), SITE(154594), t237557, uint32_t(1)); }); })})});
}
// readable 149926
Value w17306(const Call& c) { (void)c;     Value x_92275 = c[0]; 
Value f3_92276 = get(x_92275, NM(53), SITE(155445));
(void)({ const Value t238493 = Value(function(w17307, "", 4, {x_92275, f3_92276}, 2)); set(x_92275, NM(53), t238493, SITE(155446)); t238493; });
return Value(function(w17308, "", 0, {x_92275}, 2));
}
// speak 149996
Value w17313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92293 = c[0]; Value id_92294 = c[1]; Value t238589 = c[2]; if (t238589.undef()) t238589 = Value(0.0); Value wait_92295 = t238589; 
(void)({ const Value t238598 = made(SHAPE(2419), {who4_92293, id_92294, ({ const Value t238593 = ({ Value t238591; t238591 = ({ const Value t238592 = element(G.BY_4643, id_92294); if (t238592.none()) goto L238590; element(t238592, 3.0); }); L238590: t238591; }); truthy(t238593) ? t238593 : TX(26); }), Value((-num(wait_92295))), Value((1.5 + (num(lengthOf(({ const Value t238597 = ({ Value t238595; t238595 = ({ const Value t238596 = element(G.BY_4643, id_92294); if (t238596.none()) goto L238594; element(t238596, 3.0); }); L238594: t238595; }); truthy(t238597) ? t238597 : TX(26); }), SITE(155553))) * 0.055)))}); set(self, NM(1904), t238598, SITE(155554)); t238598; });
(void)({ Value t238600; t238600 = ({ const Value t238601 = self; const Value t238602 = get(t238601, NM(3711), SITE(155555)); if (t238602.none()) goto L238599; ({ const Value t238603[] = {id_92294}; call(t238602, t238601, t238603, uint32_t(1)); }); }); L238599: t238600; });
return undefined;
}
// job 150641
Value w17437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92640 = c[0]; Value was_92641 = c[1]; Value next3_92642 = c[2]; 
Value gone2_92643 = ({ const Value t239892 = get(was_92641, NM(1363), SITE(156859)); ({ const Value t239893[] = {Value(function(w17438, "", 1, {next3_92642}, 2))}; invoke(t239892, NM(326), SITE(156860), t239893, uint32_t(1)); }); }); Value m3_92644 = get(get(self, NM(331), SITE(156861)), NM(2341), SITE(156862));
if (truthy(({ const Value t239894 = gone2_92643; !truthy(t239894) ? t239894 : Value(!truthy(get(m3_92644, NM(431), SITE(156863)))); }))) {
{
(void)({ const Value t239896 = made(SHAPE(2441), {get(gone2_92643, NM(78), SITE(156864)), ({ const Value t239895[] = {gone2_92643}; call(G.coatOf_4212, undefined, t239895, uint32_t(1)); })}); set(m3_92644, NM(431), t239896, SITE(156865)); t239896; });
(void)({ const Value t239897 = get(self, NM(331), SITE(156866)); invoke(t239897, NM(54), SITE(156867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t239904 = ({ const Value t239899 = ({ const bool t239898 = equal(element(a2_92640, 0.0), TX(2241)); !t239898 ? Value(t239898) : get(was_92641, NM(1900), SITE(156868)); }); !truthy(t239899) ? t239899 : Value(!truthy(get(get(was_92641, NM(1900), SITE(156869)), NM(385), SITE(156870)))); }); !truthy(t239904) ? t239904 : ({ Value t239901; t239901 = ({ const Value t239902 = get(get(was_92641, NM(1900), SITE(156871)), NM(1802), SITE(156872)); if (t239902.none()) goto L239900; ({ const Value t239903[] = {Value(function(w17440, "", 1, {}, 2))}; invoke(t239902, NM(8), SITE(156873), t239903, uint32_t(1)); }); }); L239900: t239901; }); }))) {
{
(void)({ const Value t239905 = (truthy(get(get(was_92641, NM(1900), SITE(156880)), NM(1989), SITE(156881))) ? TX(15122) : (truthy(get(get(was_92641, NM(1900), SITE(156878)), NM(1905), SITE(156879))) ? glue({get(get(was_92641, NM(1900), SITE(156874)), NM(1905), SITE(156875)), TX(15123), (less(get(get(was_92641, NM(1900), SITE(156876)), NM(1905), SITE(156877)), Value(1.0), 1) ? TX(7118) : TX(26))}) : TX(15124))); set(m3_92644, NM(1276), t239905, SITE(156882)); t239905; });
(void)({ const Value t239906 = get(self, NM(331), SITE(156883)); invoke(t239906, NM(54), SITE(156884), nullptr, uint32_t(0)); });
}
}
Value own8_92645 = ({ const Value t239907 = self; ({ const Value t239908[] = {a2_92640, was_92641, next3_92642}; invoke(t239907, NM(2059), SITE(156885), t239908, uint32_t(3)); }); });
if (!equal(own8_92645, ({ 0.0; undefined; }))) {
return own8_92645;
}
Value id_92646 = (equal(element(a2_92640, 0.0), TX(2520)) ? element(a2_92640, 2.0) : element(a2_92640, 1.0)); Value b_92647 = ({ const Value t239909 = get(was_92641, NM(1363), SITE(156886)); ({ const Value t239910[] = {Value(function(w17441, "", 1, {id_92646}, 2))}; invoke(t239909, NM(326), SITE(156887), t239910, uint32_t(1)); }); }); Value c2_92648 = ({ const Value t239911 = get(next3_92642, NM(1363), SITE(156888)); ({ const Value t239912[] = {Value(function(w17442, "", 1, {id_92646}, 2))}; invoke(t239911, NM(326), SITE(156889), t239912, uint32_t(1)); }); }); Value spare4_92649 = ({ const bool t239916 = equal(element(a2_92640, 0.0), TX(2686)); !t239916 ? Value(t239916) : ({ Value t239914; t239914 = ({ const Value t239915 = b_92647; if (t239915.none()) goto L239913; get(t239915, NM(1804), SITE(156890)); }); L239913: t239914; }); }); Value act5_92650 = (truthy(spare4_92649) ? f5236(listed({TX(608), id_92646, get(get(b_92647, NM(1804), SITE(156891)), NM(140), SITE(156892))})) : f5236(a2_92640));
if ((!truthy(act5_92650) || !truthy(c2_92648))) {
return null;
}
Value who4_92651 = (truthy(spare4_92649) ? TX(2701) : ({ const Value t239918 = ({ const Value t239917[] = {a2_92640}; call(G.whoFor_4641, undefined, t239917, uint32_t(1)); }); truthy(t239918) ? t239918 : null; })); Value room7_92652 = ({ const Value t239919 = self; ({ const Value t239920[] = {who4_92651}; invoke(t239919, NM(6), SITE(156893), t239920, uint32_t(1)); }); });
return ({ const Value t239921 = self; ({ const Value t239922[] = {next3_92642, id_92646, room7_92652, act5_92650, made(SHAPE(2442), {(equal(element(a2_92640, 0.0), TX(2520)) ? element(a2_92640, 1.0) : element(a2_92640, 2.0)), (equal(element(a2_92640, 0.0), TX(747)) ? ({ const Value t239923[] = {b_92647}; call(G.coatOf_4212, undefined, t239923, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_92640, 0.0), TX(4248)) ? Value(num(element(a2_92640, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_92651, TX(2701)) && !equal(({ const Value t239924[] = {room7_92652}; call(G.HOST_4695, undefined, t239924, uint32_t(1)); }), who4_92651)) ? who4_92651 : null), Value((equal(who4_92651, TX(2705)) && ({ Value t239927 = ({ const Value t239925[] = {c2_92648}; call(G.loose2_4701, undefined, t239925, uint32_t(1)); }); less(t239927, ({ const Value t239926[] = {b_92647}; call(G.loose2_4701, undefined, t239926, uint32_t(1)); }), 1); }))), Value(function(w17443, "engine", 1, {next3_92642, c2_92648, self}, 2))})}; invoke(t239921, NM(857), SITE(156894), t239922, uint32_t(5)); }); });
}
// trophy 151075
Value w17516(const Call& c) { Globals& G = *now_; (void)c;     Value p_92847 = c[0]; Value h4_92848 = c[1]; Value t240293 = c[2]; if (t240293.undef()) t240293 = Value(object()); Value o_92849 = t240293; 
(void)({ const Value t240294 = p_92847; ({ const Value t240295[] = {Value(((-0.2) * num(h4_92848))), Value(0.0), Value((0.4 * num(h4_92848))), Value((0.16 * num(h4_92848))), TX(3973), G.INK16_4733, Value(0.006)}; invoke(t240294, NM(97), SITE(157222), t240295, uint32_t(7)); }); });
(void)({ const Value t240296 = p_92847; ({ const Value t240297[] = {Value(((-0.13) * num(h4_92848))), Value((0.05 * num(h4_92848))), Value((0.26 * num(h4_92848))), Value((0.07 * num(h4_92848))), TX(3561), Value(0.0)}; invoke(t240296, NM(97), SITE(157223), t240297, uint32_t(6)); }); });
(void)({ const Value t240298 = p_92847; ({ const Value t240299[] = {Value(((-0.045) * num(h4_92848))), Value((0.16 * num(h4_92848))), Value((0.09 * num(h4_92848))), Value((0.16 * num(h4_92848))), TX(14817), G.INK16_4733, Value(0.005)}; invoke(t240298, NM(97), SITE(157224), t240299, uint32_t(7)); }); });
for (Walk t240300(listed({Value((-1.0)), Value(1.0)})); t240300.next();) { Value d_92850 = t240300.now();
(void)({ const Value t240301 = p_92847; ({ const Value t240302[] = {Value(((num(d_92850) * 0.25) * num(h4_92848))), Value((0.62 * num(h4_92848))), Value((0.11 * num(h4_92848))), Value(0.0), G.TAU77_4729, TX(3561), Value((0.035 * num(h4_92848)))}; invoke(t240301, NM(146), SITE(157225), t240302, uint32_t(7)); }); });
}
(void)({ const Value t240303 = p_92847; ({ const Value t240304[] = {glue({TX(2295), Value(((-0.27) * num(h4_92848))), TX(183), Value((0.86 * num(h4_92848))), TX(1501), Value(((-0.26) * num(h4_92848))), TX(183), Value((0.34 * num(h4_92848))), TX(14896), Value((0.31 * num(h4_92848))), TX(1501), Value((0.26 * num(h4_92848))), TX(183), Value((0.34 * num(h4_92848))), TX(183), Value((0.27 * num(h4_92848))), TX(183), Value((0.86 * num(h4_92848))), TX(3404)}), ({ const Value t240305 = p_92847; ({ const Value t240306[] = {Value(((-0.27) * num(h4_92848))), Value(0.0), Value((0.27 * num(h4_92848))), Value(0.0), listed({Value(0.0), TX(14815)}), listed({Value(0.35), TX(15169)}), listed({Value(0.6), TX(15168)}), listed({Value(1.0), TX(14815)})}; invoke(t240305, NM(192), SITE(157226), t240306, uint32_t(8)); }); })}; invoke(t240303, NM(755), SITE(157227), t240304, uint32_t(2)); }); });
(void)({ const Value t240307 = p_92847; ({ const Value t240308[] = {({ const Value t240309 = get(o_92849, NM(60), SITE(157228)); truthy(t240309) ? t240309 : TX(4313); }), Value(0.0), Value((0.52 * num(h4_92848))), Value((0.17 * num(h4_92848))), TX(14818), TX(34), Value(600.0)}; invoke(t240307, NM(93), SITE(157229), t240308, uint32_t(7)); }); });
if (!truthy(get(o_92849, NM(425), SITE(157230)))) {
(void)({ const Value t240310 = p_92847; ({ const Value t240311[] = {Value(0.0), Value((0.86 * num(h4_92848))), Value(function(w17517, "", 1, {h4_92848}, 2))}; invoke(t240310, NM(404), SITE(157231), t240311, uint32_t(3)); }); });
}
return undefined;
}
// spot5 151085
Value w17518(const Call& c) { (void)c;     Value P14_92852 = c[0]; Value m3_92853 = c[1]; 
return Value(({ Value t240313 = add(get(P14_92852, NM(97), SITE(157232)), Value(0.3)); Jmin(num(t240313), (num(get(P14_92852, NM(264), SITE(157233))) - num(m3_92853))); }));
}
// play 151247
Value w17539(const Call& c) { (void)c;   const Value d_92900 = c.fn->held_()[0];  Value c2_92901 = c[0]; 
return f5330(c2_92901, d_92900);
}
// tick 151361
Value w17553(const Call& c) { (void)c;   const Value snd_92931 = c.fn->held_()[0];  Value l_92935 = c[0]; 
return ({ Value t240530; t240530 = ({ const Value t240531 = snd_92931; if (t240531.none()) goto L240529; ({ const Value t240532[] = {l_92935}; invoke(t240531, NM(2270), SITE(157398), t240532, uint32_t(1)); }); }); L240529: t240530; });
}
// planks2 151493
Value w17581(const Call& c) { (void)c;     Value p_92991 = c[0]; Value a2_92992 = c[1]; Value b_92993 = c[2]; Value w_92994 = c[3]; Value h4_92995 = c[4]; Value step3_92996 = c[5]; Value col_92997 = c[6]; Value R3_92998 = c[7]; Value t240722 = c[8]; if (t240722.undef()) t240722 = Value(0.22); Value dark4_92999 = t240722; 
(void)({ const Value t240723 = p_92991; ({ const Value t240724[] = {a2_92992, b_92993, w_92994, h4_92995, col_92997, Value(0.0)}; invoke(t240723, NM(97), SITE(157557), t240724, uint32_t(6)); }); });
{ Value q2_93000 = a2_92992;
for (; ({ Value t240726 = q2_93000; less(t240726, Value((num(add(a2_92992, w_92994)) - 0.01)), 0); }); (void)(q2_93000 = add(q2_93000, step3_92996))) {
{
double e_93001 = Jmin(num(step3_92996), ({ Value t240727 = add(a2_92992, w_92994); (num(t240727) - num(q2_93000)); }));
(void)({ const Value t240728 = p_92991; ({ const Value t240729[] = {q2_93000, b_92993, Value(e_93001), h4_92995, glue({TX(15197), ({ const Value t240730 = Value((num(call(R3_92998, undefined, nullptr, uint32_t(0))) * num(dark4_92999))); ({ const Value t240731[] = {Value(3.0)}; invoke(t240730, NM(145), SITE(157558), t240731, uint32_t(1)); }); }), TX(74)}), Value(0.0)}; invoke(t240728, NM(97), SITE(157559), t240729, uint32_t(6)); }); });
(void)({ const Value t240732 = p_92991; ({ const Value t240733[] = {listed({listed({q2_93000, b_92993}), listed({q2_93000, add(b_92993, h4_92995)})}), TX(15198), Value(0.014)}; invoke(t240732, NM(156), SITE(157560), t240733, uint32_t(3)); }); });
if (less(call(R3_92998, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t240734 = p_92991; ({ const Value t240735[] = {listed({listed({add(q2_93000, Value((e_93001 * 0.5))), add(b_92993, Value((num(h4_92995) * num(call(R3_92998, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t240736 = q2_93000; add(t240736, Value((e_93001 * (0.45 + (0.1 * num(call(R3_92998, undefined, nullptr, uint32_t(0)))))))); }), add(b_92993, Value((num(h4_92995) * num(call(R3_92998, undefined, nullptr, uint32_t(0))))))})}), TX(15199), Value(0.01)}; invoke(t240734, NM(156), SITE(157561), t240735, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// arm3 151523
Value w17587(const Call& c) { (void)c;   const Value p_93022 = c.fn->held_()[0]; Box* arm3_93027 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_93026 = c.fn->held_()[2];  Value a2_93028 = c[0]; Value b_93029 = c[1]; Value l_93030 = c[2]; Value d_93031 = c[3]; Value w_93032 = c[4]; 
if (less(l_93030, Value(0.16), 0)) {
return undefined;
}
Value e_93033 = listed({add(a2_93028, Value((std::cos(num(d_93031)) * num(l_93030)))), add(b_93029, Value((std::sin(num(d_93031)) * num(l_93030))))});
(void)({ const Value t240770 = p_93022; ({ const Value t240771[] = {listed({listed({a2_93028, b_93029}), e_93033}), TX(15206), w_93032}; invoke(t240770, NM(156), SITE(157578), t240771, uint32_t(3)); }); });
double n3_93034 = (less(l_93030, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_93035 = 0.0;
for (; (i_93035 < n3_93034); (i_93035 = (i_93035 + 1.0))) {
(void)({ Arr* t240773 = array(4); spread(t240773, e_93033); t240773->push(Value((num(l_93030) * (0.62 + (0.16 * num(call(R3_93026, undefined, nullptr, uint32_t(0)))))))); t240773->push(({ Value t240775 = ({ Value t240774 = add(d_93031, Value(((i_93035 - ((n3_93034 - 1.0) / 2.0)) * 0.62))); add(t240774, Value(((num(call(R3_93026, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t240775, Value((((M_PI / 2.0) - num(d_93031)) * 0.08))); })); t240773->push(Value((num(w_93032) * 0.62))); const Value t240773r = call(arm3_93027->v, undefined, t240773->a, uint32_t(t240773->n)); keep(t240773); t240773r; });
} }
return undefined;
}
// hens 151654
Value w17599(const Call& c) { Globals& G = *now_; (void)c;     Value p_93097 = c[0]; Value c2_93098 = c[1]; Value front5_93099 = c[2]; 
const Value t240939 = c2_93098; needObject(t240939); Value t_93100 = get(t240939, NM(93), SITE(157641)); Value T4_93101 = get(t240939, NM(798), SITE(157642));
(void)({ const Value t240940 = G.HENS_4792; ({ const Value t240941[] = {Value(function(w17600, "", 2, {T4_93101, t_93100, front5_93099, p_93097, c2_93098}, 2))}; invoke(t240940, NM(12), SITE(157643), t240941, uint32_t(1)); }); });
return undefined;
}
// function 152948
Value w17744(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_93806 = c.fn->held_()[0]; const double H5_93813 = num(c.fn->held_()[1]);  Value p2_93814 = c[0]; 
Value A3_93815 = (truthy(low9_93806) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t242926 = p2_93814; ({ Arr* t242927 = array(6); t242927->push(Value((0.05 * H5_93813))); t242927->push(Value(0.05)); t242927->push(Value(0.026)); spread(t242927, A3_93815); t242927->push(G.INK18_4814); t242927->push(Value(0.016)); const Value t242927r = invoke(t242926, NM(146), SITE(159211), t242927->a, uint32_t(t242927->n)); keep(t242927); t242927r; }); });
(void)({ const Value t242928 = p2_93814; ({ Arr* t242929 = array(6); t242929->push(Value((0.05 * H5_93813))); t242929->push(Value(0.05)); t242929->push(Value(0.026)); spread(t242929, A3_93815); t242929->push(TX(15466)); t242929->push(Value(0.01)); const Value t242929r = invoke(t242928, NM(146), SITE(159212), t242929->a, uint32_t(t242929->n)); keep(t242929); t242929r; }); });
(void)({ const Value t242930 = p2_93814; ({ const Value t242931[] = {TX(15467), ({ const Value t242932 = p2_93814; ({ const Value t242933[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(15468)}), listed({Value(0.45), TX(15469)}), listed({Value(1.0), TX(15470)})}; invoke(t242932, NM(192), SITE(159213), t242933, uint32_t(7)); }); })}; invoke(t242930, NM(755), SITE(159214), t242931, uint32_t(2)); }); });
(void)({ const Value t242934 = p2_93814; ({ const Value t242935[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(15471)}; invoke(t242934, NM(586), SITE(159215), t242935, uint32_t(5)); }); });
(void)({ const Value t242936 = p2_93814; ({ const Value t242937[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(15472), Value(0.0)}; invoke(t242936, NM(586), SITE(159216), t242937, uint32_t(6)); }); });
return undefined;
}
// slips 153488
Value w17831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94091 = c[0]; 
Value l_94092 = (truthy(lengthOf(get(get(self, NM(601), SITE(159696)), NM(1900), SITE(159697)), SITE(159698))) ? get(get(self, NM(601), SITE(159690)), NM(1900), SITE(159691)) : (truthy(get(get(self, NM(755), SITE(159694)), NM(3547), SITE(159695))) ? listed({listed({Value((-9.0)), TX(15555), Value((-num(get(get(self, NM(755), SITE(159692)), NM(3547), SITE(159693)))))})}) : Value(array()))); Value n3_94093 = lengthOf(l_94092, SITE(159699)); double gap3_94094 = Jmin(0.185, ((G.WIDE11_4845 - 0.03) / Jmax(1.0, num(n3_94093)))); Value size2_94095 = ({ const Value t243621[] = {Value(({ double t243623 = (14.0 * Jmin(2.0, num(({ const Value t243622 = get(self, NM(2306), SITE(159700)); truthy(t243622) ? t243622 : Value(1.0); })))); (t243623 / num(get(self, NM(107), SITE(159701)))); })), Value(0.03), Value(0.042)}; call(G.clamp47_4840, undefined, t243621, uint32_t(3)); });
(void)({ const Value t243624 = l_94092; ({ const Value t243625[] = {Value(function(w17832, "", 2, {n3_94093, Value(gap3_94094), p_94091, size2_94095, self}, 2))}; invoke(t243624, NM(12), SITE(159702), t243625, uint32_t(1)); }); });
return undefined;
}
// cup 153938
Value w17893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94373 = c[0]; Value a2_94374 = c[1]; Value b_94375 = c[2]; Value lit6_94376 = c[3]; 
(void)({ const Value t244298 = p_94373; ({ const Value t244299[] = {a2_94374, b_94375, Value(function(w17894, "", 1, {b_94375, lit6_94376, self}, 2))}; invoke(t244298, NM(404), SITE(160134), t244299, uint32_t(3)); }); });
return undefined;
}
// him2 154462
Value f17973(bool back4_94673, Value p_94667, Value t_94668, double r_94672, double l_94671) { Globals& G = *now_; 
if (back4_94673) {
(void)({ const Value t244983 = p_94667; ({ const Value t244984[] = {Value(0.0), Value(0.12), Value(function(w17974, "", 1, {t_94668, Value(r_94672), Value(l_94671)}, 2))}; invoke(t244983, NM(404), SITE(160408), t244984, uint32_t(3)); }); });
} else {
(void)({ const Value t244985[] = {p_94667, t_94668, TX(4289), listed({listed({Value(0.0), Value(l_94671)}), listed({Value(2.6), Value(r_94672)}), listed({Value(2.7), Value(r_94672)})}), Value(object())}; call(G.walk3_4897, undefined, t244985, uint32_t(5)); });
}
return undefined;
}
// back 154569
Value w17991(const Call& c) { Globals& G = *now_; (void)c;     Value p_94719 = c[0]; Value w_94720 = c[1]; Value h4_94721 = c[2]; 
(void)({ const Value t245089[] = {p_94719, Value((-0.1)), add(w_94720, Value(0.2)), h4_94721, TX(15734)}; call(G.block5_4908, undefined, t245089, uint32_t(5)); });
(void)({ const Value t245090 = p_94719; ({ const Value t245091[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(15735), G.INK21_4886}; invoke(t245090, NM(97), SITE(160452), t245091, uint32_t(6)); }); });
(void)({ const Value t245092 = p_94719; ({ const Value t245093[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(3820), G.INK21_4886}; invoke(t245092, NM(97), SITE(160453), t245093, uint32_t(6)); }); });
(void)({ const Value t245094 = p_94719; ({ const Value t245095[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(2428)}; invoke(t245094, NM(97), SITE(160454), t245095, uint32_t(5)); }); });
(void)({ const Value t245096 = p_94719; ({ const Value t245097[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(15736), G.INK21_4886, Value(0.02)}; invoke(t245096, NM(97), SITE(160455), t245097, uint32_t(7)); }); });
for (Walk t245098(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t245098.next();) { const Value t245099 = listOf(t245098.now()); Value a2_94722 = element(t245099, 0.0); Value y_94723 = element(t245099, 1.0);
{
(void)({ const Value t245100 = p_94719; ({ const Value t245101[] = {a2_94722, y_94723, Value(0.38), Value(0.27), TX(15737), G.INK21_4886, Value(0.01)}; invoke(t245100, NM(97), SITE(160456), t245101, uint32_t(7)); }); });
(void)({ const Value t245102 = p_94719; ({ const Value t245103[] = {add(a2_94722, Value(0.04)), add(y_94723, Value(0.05)), Value(0.3), Value(0.05), TX(3864), Value(0.0)}; invoke(t245102, NM(97), SITE(160457), t245103, uint32_t(6)); }); });
(void)({ const Value t245104 = p_94719; ({ const Value t245105[] = {add(a2_94722, Value(0.04)), add(y_94723, Value(0.15)), Value(0.3), Value(0.05), TX(3864), Value(0.0)}; invoke(t245104, NM(97), SITE(160458), t245105, uint32_t(6)); }); });
}
}
(void)({ const Value t245106[] = {p_94719, w_94720, TX(15738)}; call(G.tarmac2_4907, undefined, t245106, uint32_t(3)); });
{ double i_94724 = 0.0;
for (; (i_94724 < 26.0); (i_94724 = (i_94724 + 1.0))) {
{
double a2_94725 = (num(({ const Value t245108[] = {Value(9.0), Value(i_94724)}; call(G.hash_29, undefined, t245108, uint32_t(2)); })) * num(w_94720));
(void)({ const Value t245109 = p_94719; ({ const Value t245110[] = {listed({listed({Value(a2_94725), Value(G.BACK5_4890)}), listed({Value((a2_94725 + (0.04 * (num(({ const Value t245111[] = {Value(8.0), Value(i_94724)}; call(G.hash_29, undefined, t245111, uint32_t(2)); })) - 0.5)))), Value(({ double t245113 = (G.BACK5_4890 + 0.08); (t245113 + (0.1 * num(({ const Value t245112[] = {Value(7.0), Value(i_94724)}; call(G.hash_29, undefined, t245112, uint32_t(2)); })))); }))})}), TX(15739), Value(0.014)}; invoke(t245109, NM(156), SITE(160459), t245110, uint32_t(3)); }); });
}
} }
return undefined;
}
// constructor 155258
Value w18106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_95011 = c[0]; 
(void)({ const Value t245992[] = {app_95011, TX(15870), Value(array())}; superCall(self, c.fn, t245992, uint32_t(3), fresh); });
(void)({ const Value t245993 = get(self, NM(204), SITE(160784)); ({ const Value t245994[] = {TX(15389), TX(15590)}; invoke(t245993, NM(2217), SITE(160785), t245994, uint32_t(2)); }); });
(void)({ const Value t245995 = self; invoke(t245995, NM(2147), SITE(160786), nullptr, uint32_t(0)); });
return self;
}
// frame 155739
Value w18181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95157 = c[0]; 
if (truthy(get(get(self, NM(290), SITE(161510)), NM(919), SITE(161511)))) {
return undefined;
}
if (truthy(get(get(self, NM(484), SITE(161512)), NM(171), SITE(161513)))) {
(void)({ const Value t246644 = get(self, NM(484), SITE(161514)); ({ const Value t246645[] = {dt_95157}; invoke(t246644, NM(230), SITE(161515), t246645, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(81), SITE(161516)))) {
(void)({ const Value t246646 = get(self, NM(3757), SITE(161517)); ({ const Value t246647[] = {dt_95157}; invoke(t246646, NM(230), SITE(161518), t246647, uint32_t(1)); }); });
} else {
{
(void)({ const Value t246648 = get(self, NM(3755), SITE(161519)); ({ const Value t246649[] = {dt_95157}; invoke(t246648, NM(230), SITE(161520), t246649, uint32_t(1)); }); });
(void)({ const Value t246650 = get(self, NM(82), SITE(161521)); ({ const Value t246651[] = {dt_95157}; invoke(t246650, NM(230), SITE(161522), t246651, uint32_t(1)); }); });
if (truthy(({ const Value t246652 = get(get(self, NM(3755), SITE(161523)), NM(891), SITE(161524)); !truthy(t246652) ? t246652 : get(get(get(self, NM(3755), SITE(161525)), NM(204), SITE(161526)), NM(1746), SITE(161527)); }))) {
(void)({ const Value t246653 = get(self, NM(907), SITE(161528)); invoke(t246653, NM(474), SITE(161529), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t246654 = get(self, NM(907), SITE(161530)); ({ const Value t246655[] = {dt_95157}; invoke(t246654, NM(230), SITE(161531), t246655, uint32_t(1)); }); });
}
(void)({ const Value t246656 = get(self, NM(331), SITE(161532)); ({ const Value t246657[] = {dt_95157}; invoke(t246656, NM(230), SITE(161533), t246657, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 155899
Value w18260(const Call& c) { (void)c;      
return TX(26);
}
// function 156205
Value w18325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247587 = G.fresh3_4980; invoke(t247587, NM(492), SITE(162496), nullptr, uint32_t(0)); });
}
// padPut 157297
Value w18503(const Call& c) { Globals& G = *now_; (void)c;     Value o_95644 = c[0]; 
(void)({ const Value t248580 = G.store4_3934; ({ const Value t248581[] = {TX(82), ({ Obj* t248582 = object(2); copyInto(t248582, ({ const Value t248583 = G.store4_3934; ({ const Value t248584[] = {TX(82), Value(object())}; invoke(t248583, NM(147), SITE(163442), t248584, uint32_t(2)); }); })); copyInto(t248582, o_95644); Value{t248582}; })}; invoke(t248580, NM(150), SITE(163443), t248581, uint32_t(2)); }); });
(void)f5424();
return undefined;
}
// lower 158150
Value w18668(const Call& c) { Globals& G = *now_; (void)c;     Value t_95774 = c[0]; Value am_95775 = c[1]; 
return (truthy(am_95775) ? (less(get(t_95774, NM(57), SITE(164013)), Value(0.0), 1) ? TX(16638) : TX(16639)) : (equal(get(t_95774, NM(57), SITE(164017)), Value(1.0)) ? TX(16638) : ((less(get(t_95774, NM(57), SITE(164014)), Value(1.0), 0) && !truthy(({ const Value t249264 = G.BIKE_5014; ({ const Value t249265[] = {get(G.S36_4966, NM(78), SITE(164015))}; invoke(t249264, NM(241), SITE(164016), t249265, uint32_t(1)); }); }))) ? TX(16639) : TX(16534))));
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f89, "germanykit.js:6 art"}, {(const void*)w89, "germanykit.js:6 art"},
{(const void*)f109, "germanykit.js:26 l"},
{(const void*)w336, "road.js:43 function"},
{(const void*)w392, "road.js:211 wires"},
{(const void*)w466, "figure.js:142 function"},
{(const void*)f492, "figure.js:176 head"},
{(const void*)w525, "figure.js:195 hose"},
{(const void*)w530, "figure.js:196 book"},
{(const void*)w561, "figure.js:198 fiddle"},
{(const void*)w573, "figure.js:200 gongs"},
{(const void*)f632, "fauna.js:276 R3"},
{(const void*)f765, "roadstop.js:189 tint4"}, {(const void*)w765, "roadstop.js:189 tint4"},
{(const void*)w798, "restplace.js:49 function"},
{(const void*)w824, "stationlocal.js:52 function"},
{(const void*)w836, "stationlocal.js:57 function"},
{(const void*)g839, "stationlocal.js:59 function"}, {(const void*)w839, "stationlocal.js:59 function"},
{(const void*)w855, "stationlocal.js:68 n"},
{(const void*)g1020, "stationwild.js:10 function"}, {(const void*)w1020, "stationwild.js:10 function"},
{(const void*)w1080, "stationwild.js:39 function"},
{(const void*)w1158, "stationwild.js:64 function"},
{(const void*)f1172, "stationrest.js:39 resting"},
{(const void*)w1330, "stationmoon.js:17 function"},
{(const void*)f1404, "stationway.js:56 clear"},
{(const void*)w1437, "africabeasts.js:107 function"},
{(const void*)w1497, "carart.js:1183 function"},
{(const void*)w1554, "carart.js:1300 function"},
{(const void*)w1557, "carart.js:1304 function"},
{(const void*)w1663, "groundwork.js:25 function"},
{(const void*)w1685, "roadpaint.js:36 function"},
{(const void*)f1706, "roadpaint.js:61 solid3"},
{(const void*)f1887, "roadview.js:233 ocean"},
{(const void*)f1972, "roadview.js:440 sag"},
{(const void*)f1983, "roadview.js:464 little"},
{(const void*)w2079, "roadview.js:644 function"},
{(const void*)w2178, "roadview.js:531 function"},
{(const void*)f2232, "alpsland.js:42 long3"},
{(const void*)w2472, "africalittles.js:106 function"},
{(const void*)f2600, "asiaview.js:155 wave"},
{(const void*)f2747, "floridaview.js:86 out7"},
{(const void*)f2798, "floridaplaces.js:50 ring5"},
{(const void*)f2799, "floridaplaces.js:54 blackwater"},
{(const void*)f2830, "floridaplaces.js:122 p"},
{(const void*)w2866, "moonlock.js:59 function"},
{(const void*)f3015, "mooncity.js:177 r"},
{(const void*)f3025, "mooncity.js:184 pools2"},
{(const void*)w3145, "moonlockview.js:108 tone"},
{(const void*)w3153, "moonlockview.js:127 function"},
{(const void*)f3184, "dreamview.js:41 el2"},
{(const void*)w3188, "dreamview.js:49 function"},
{(const void*)f3273, "japantokyo.js:46 seen2"},
{(const void*)f3321, "japantokyo.js:141 r"},
{(const void*)f3381, "japantokyo.js:226 landmark2"},
{(const void*)w3503, "mould.js:20 fillText"},
{(const void*)w3550, "stop.js:20 function"},
{(const void*)f3557, "stop.js:46 h4"},
{(const void*)w3611, "form3.js:130 hull32"},
{(const void*)w3643, "form3.js:114 function"},
{(const void*)f3800, "meet.js:66 on13"},
{(const void*)f4149, "shopwrecks.js:34 starSide"}, {(const void*)w4149, "shopwrecks.js:34 starSide"},
{(const void*)f4224, "radio.js:22 order3"},
{(const void*)w4225, "radio.js:22 function"},
{(const void*)w4350, "builder.js:69 ok"},
{(const void*)w4419, "career.js:339 phorn"},
{(const void*)w4435, "career.js:384 function"},
{(const void*)f4453, "career.js:466 situation"},
{(const void*)f4601, "shopcal.js:10 under9"},
{(const void*)w4796, "shopollie.js:132 function"},
{(const void*)f4804, "shopollie.js:152 engine2"}, {(const void*)w4804, "shopollie.js:152 engine2"},
{(const void*)w4837, "shopdrive.js:41 function"},
{(const void*)w4962, "shopshed.js:138 function"},
{(const void*)f5035, "shopshed.js:236 loses"}, {(const void*)w5035, "shopshed.js:236 loses"},
{(const void*)w5181, "shopacts.js:76 function"},
{(const void*)w5207, "shopacts.js:113 fx"},
{(const void*)w5231, "shopacts.js:174 function"},
{(const void*)w5248, "shopvoice.js:22 function"},
{(const void*)w5275, "shopdeal.js:77 function"},
{(const void*)w5282, "shopdeal.js:91 function"},
{(const void*)w5285, "shopdeal.js:100 function"},
{(const void*)w5329, "shopbig.js:43 function"},
{(const void*)f5377, "main.js:91 endTrial"},
{(const void*)w5390, "main.js:172 function"},
{(const void*)f5394, "main.js:189 at11"},
{(const void*)f5403, "main.js:269 setLevel"}, {(const void*)w5403, "main.js:269 setLevel"},
{(const void*)f5419, "main.js:398 sitIn"},
{(const void*)f5431, "main.js:542 frame4"}, {(const void*)w5431, "main.js:542 frame4"},
{(const void*)w5498, "beat.js:12 tick"},
{(const void*)w5499, "ready.js:6 span"},
{(const void*)w5665, "draw.js:208 draw"},
{(const void*)w5734, "dials2.js:98 back"},
{(const void*)w5763, "dials2.js:186 live"},
{(const void*)w5782, "dials2.js:231 live"},
{(const void*)w5812, "dials2.js:312 back"},
{(const void*)w5839, "dials2.js:368 function"},
{(const void*)w5873, "swaps.js:9 alias"},
{(const void*)w5881, "dials.js:23 constructor"},
{(const void*)w5938, "dials.js:135 back"},
{(const void*)w6017, "dials.js:332 function"},
{(const void*)w6018, "dials.js:332 function"},
{(const void*)w6054, "dials.js:369 function"},
{(const void*)w6123, "townfolk.js:27 function"},
{(const void*)w6207, "water.js:64 function"},
{(const void*)w6247, "germanyview.js:82 wake"},
{(const void*)w6309, "germanydom.js:7 bank"},
{(const void*)w6400, "alpsview.js:70 chairlift"},
{(const void*)w6401, "alpsview.js:71 skislope"},
{(const void*)w6416, "alpsview.js:79 function"},
{(const void*)w6476, "germanysights.js:6 function"},
{(const void*)w6528, "germanysights.js:112 boathouses"},
{(const void*)w6659, "germanyregions.js:53 species"},
{(const void*)w6699, "germanylittles.js:67 storknest"},
{(const void*)w6799, "roadcars.js:86 bags"},
{(const void*)w6867, "roadfast.js:60 function"},
{(const void*)w6897, "roadclose.js:18 gate"},
{(const void*)w6901, "roadclose.js:43 same"},
{(const void*)w7009, "traffic.js:24 function"},
{(const void*)w7091, "figure.js:55 twist"},
{(const void*)w7149, "figure.js:113 swat"},
{(const void*)w7198, "fauna.js:272 curveTo"},
{(const void*)w7220, "roadbeasts.js:5 P6"},
{(const void*)w7237, "roadside.js:28 constructor"},
{(const void*)w7320, "stationroom.js:24 function"},
{(const void*)w7392, "roadstop.js:159 function"},
{(const void*)g7521, "stationplays.js:98 function"}, {(const void*)w7521, "stationplays.js:98 function"},
{(const void*)g7526, "stationplays.js:100 function"}, {(const void*)w7526, "stationplays.js:100 function"},
{(const void*)g7544, "stationplays.js:106 function"}, {(const void*)w7544, "stationplays.js:106 function"},
{(const void*)g7558, "stationplays.js:117 function"}, {(const void*)w7558, "stationplays.js:117 function"},
{(const void*)w7582, "stationlife.js:17 function"},
{(const void*)w7660, "stationlife.js:139 trip"},
{(const void*)w7811, "stationlife.js:260 horn"},
{(const void*)w7837, "africabeasts.js:8 net"},
{(const void*)w7966, "carart.js:1319 function"},
{(const void*)w8022, "roadage.js:58 function"},
{(const void*)f8102, "roadpaint.js:9 g"},
{(const void*)w8119, "cloudpaint.js:24 dice4"},
{(const void*)w8131, "cloudpaint.js:94 calm"},
{(const void*)w8204, "clouds.js:160 ink"},
{(const void*)w8266, "wild.js:65 paper"},
{(const void*)f8318, "wild.js:145 wide3"},
{(const void*)w8432, "stills.js:10 under2"},
{(const void*)w8501, "roadview.js:141 edgeOf"},
{(const void*)w8538, "alpssights.js:55 palewall"},
{(const void*)w8635, "alpsland.js:15 glacier"},
{(const void*)w8689, "alpsregions.js:36 species"},
{(const void*)w8690, "alpsregions.js:37 function"},
{(const void*)w8705, "alpslittles.js:7 stall2"},
{(const void*)w8715, "alpslittles.js:25 function"},
{(const void*)w8837, "nevadaview.js:149 people2"},
{(const void*)w8843, "nevadaview.js:164 function"},
{(const void*)w9016, "nevadaland.js:151 atSign"},
{(const void*)w9075, "nevadasights.js:7 people3"},
{(const void*)w9086, "nevadasights.js:21 liner"},
{(const void*)w9216, "nevadalittles.js:9 chair"},
{(const void*)w9283, "nevadalittles.js:92 dogwalk"},
{(const void*)f9424, "nevadacity.js:114 raft"},
{(const void*)w9540, "africalittles.js:27 van"},
{(const void*)w9620, "africalittles.js:88 safaristop"},
{(const void*)w9673, "africaview.js:42 farm"},
{(const void*)w9741, "stalls.js:18 function"},
{(const void*)f9748, "stalls.js:22 up6"},
{(const void*)f9771, "africamarket.js:12 hand5"},
{(const void*)w9788, "africamarket.js:25 function"},
{(const void*)w9867, "asiaview.js:49 fern"},
{(const void*)w10002, "asiaplaces.js:7 P0"},
{(const void*)f10050, "asiaplaces.js:181 q2"},
{(const void*)f10150, "africaplaces.js:130 w"},
{(const void*)w10230, "africaplaces.js:225 cococlimb"},
{(const void*)w10309, "asiabazaar.js:9 buyers2"},
{(const void*)f10351, "asiabazaar.js:52 r"},
{(const void*)w10377, "asiabazaar.js:81 function"},
{(const void*)w10393, "asia.js:20 beach2"},
{(const void*)w10427, "floridaview.js:9 P26"},
{(const void*)w10603, "floridaview.js:290 function"},
{(const void*)w10692, "floridaplaces.js:185 oysterdock"},
{(const void*)w10761, "floridaplaces.js:247 boardwalk"},
{(const void*)w10771, "floridaplaces.js:260 manateesign"},
{(const void*)w10859, "florida.js:50 species"},
{(const void*)w10883, "florida.js:89 function"},
{(const void*)f10894, "florida.js:152 clear"},
{(const void*)w10923, "moonplace.js:14 function"},
{(const void*)w10942, "moonplace.js:48 massifAt"},
{(const void*)w10956, "moonstamp.js:23 windows"},
{(const void*)w10958, "moonstamp.js:30 text"},
{(const void*)w10962, "moonstamp.js:50 roofing"},
{(const void*)w11007, "moontown.js:19 nameAt"},
{(const void*)w11024, "moontown.js:45 sport"},
{(const void*)w11046, "moontown.js:68 parasol"},
{(const void*)w11078, "moontown.js:110 shed"},
{(const void*)w11085, "moontown.js:133 landmark"},
{(const void*)w11086, "moontown.js:133 function"},
{(const void*)w11117, "mooncity.js:27 up2"},
{(const void*)w11203, "moonlockview.js:64 ROOF2"},
{(const void*)w11249, "moonsights.js:60 icecart"},
{(const void*)w11319, "dreamview.js:111 shuttlepad"},
{(const void*)w11393, "japankit.js:16 yukata"},
{(const void*)f11484, "japantokyo.js:35 W6"},
{(const void*)w11490, "japantokyo.js:140 oldshop"},
{(const void*)w11604, "japanplaces.js:76 zengarden"},
{(const void*)w11665, "japanlittles.js:60 dogwalk"},
{(const void*)w11707, "japanlittles.js:98 potplants"},
{(const void*)w11762, "japanlittles.js:154 bloom2"},
{(const void*)f11770, "japancars.js:35 mat5"},
{(const void*)w11943, "mend.js:8 function"},
{(const void*)w12005, "moon.js:23 function"},
{(const void*)w12008, "moon.js:25 function"},
{(const void*)w12049, "moon.js:67 function"},
{(const void*)w12087, "moon.js:96 own"},
{(const void*)f12207, "moon.js:155 at11"}, {(const void*)w12207, "moon.js:155 at11"},
{(const void*)w12208, "moon.js:155 function"},
{(const void*)w12211, "moon.js:155 function"},
{(const void*)f12413, "scene.js:71 stopAt"},
{(const void*)w12437, "scene.js:91 function"},
{(const void*)w12441, "scene.js:91 function"},
{(const void*)w12497, "scene.js:152 free4"},
{(const void*)w12717, "traffic.js:143 nose"},
{(const void*)w12727, "traffic.js:173 back"},
{(const void*)w12788, "traffic.js:278 face"},
{(const void*)w12832, "traffic.js:351 deck2"},
{(const void*)w12868, "traffic.js:421 nose"},
{(const void*)w13050, "eight.js:15 hull4"},
{(const void*)w13195, "young.js:461 front"},
{(const void*)w13316, "icons.js:15 function"},
{(const void*)w13375, "icons.js:617 front"},
{(const void*)w13435, "cars3.js:424 front"},
{(const void*)w13522, "hoods.js:27 draw"},
{(const void*)w13607, "maker.js:33 function"},
{(const void*)w13771, "fall.js:8 function"},
{(const void*)w13774, "fall.js:15 function"},
{(const void*)w13786, "view.js:6 constructor"},
{(const void*)w13979, "room.js:25 p"},
{(const void*)f14037, "street.js:12 c2"},
{(const void*)w14101, "cars2.js:38 door"},
{(const void*)w14167, "shopwrecks.js:1 field"},
{(const void*)w14273, "shopthings.js:54 function"},
{(const void*)w14293, "shopthings.js:96 vice"},
{(const void*)w14360, "shopwrecks.js:66 aero"},
{(const void*)w14388, "shopwrecks.js:99 function"},
{(const void*)w14404, "scene.js:15 clamp18"},
{(const void*)w14438, "scene.js:144 gap"},
{(const void*)w14616, "crash.js:95 function"},
{(const void*)f14833, "crowd.js:203 ease25"},
{(const void*)w15104, "surroundlife.js:209 function"},
{(const void*)w15160, "surround.js:68 function"},
{(const void*)w15205, "surround.js:116 function"},
{(const void*)w15233, "surround.js:146 function"},
{(const void*)w15332, "surround.js:262 function"},
{(const void*)w15399, "station.js:127 function"},
{(const void*)w15461, "station.js:227 function"},
{(const void*)w15549, "announcer.js:87 function"},
{(const void*)w15550, "announcer.js:87 function"},
{(const void*)w15600, "stage.js:124 drums"},
{(const void*)w15618, "stage.js:164 paint"},
{(const void*)w15657, "roaddock.js:20 function"},
{(const void*)w15701, "tour.js:50 waits"},
{(const void*)w15743, "tour.js:150 paint"},
{(const void*)w15870, "career.js:192 has6"},
{(const void*)w16221, "career.js:907 road"},
{(const void*)f16286, "career.js:938 one7"},
{(const void*)w16351, "careerrun.js:52 function"},
{(const void*)w16393, "shoprudy.js:6 function"},
{(const void*)w16430, "shoprudy.js:73 function"},
{(const void*)w16435, "shopmarta.js:1 LIVE"},
{(const void*)w16468, "shopmarta.js:34 function"},
{(const void*)w16536, "shopollie.js:1 stands"},
{(const void*)w16631, "shopollie.js:112 function"},
{(const void*)w16674, "shopollie.js:181 function"},
{(const void*)w16780, "shopdrive.js:64 function"},
{(const void*)w16840, "shophome.js:88 function"},
{(const void*)w16939, "shopshed.js:5 things"},
{(const void*)w17018, "shopshed.js:112 shed"},
{(const void*)w17096, "shoplines.js:37 function"},
{(const void*)w17098, "shoplife.js:4 S23"},
{(const void*)w17183, "shoplife.js:42 at"},
{(const void*)w17306, "shop.js:14 readable"},
{(const void*)w17313, "shop.js:25 speak"},
{(const void*)w17437, "shopview.js:33 job"},
{(const void*)w17516, "shopbig.js:8 trophy"},
{(const void*)w17518, "shopbig.js:9 spot5"},
{(const void*)w17539, "shopbig.js:63 play"},
{(const void*)w17553, "shopfilm.js:37 tick"},
{(const void*)w17581, "firstplaces.js:14 planks2"},
{(const void*)w17587, "firstplaces.js:18 arm3"},
{(const void*)w17599, "firstplaces.js:55 hens"},
{(const void*)w17744, "firstevening.js:161 function"},
{(const void*)w17831, "tin.js:94 slips"},
{(const void*)w17893, "lastweek.js:92 cup"},
{(const void*)f17973, "weekcard.js:104 him2"},
{(const void*)w17991, "weekcard.js:115 back"},
{(const void*)w18106, "weekcard.js:192 constructor"},
{(const void*)w18181, "careerview.js:133 frame"},
{(const void*)w18260, "careerview.js:207 function"},
{(const void*)w18325, "main.js:79 function"},
{(const void*)w18503, "main.js:325 padPut"},
{(const void*)w18668, "main.js:466 lower"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
