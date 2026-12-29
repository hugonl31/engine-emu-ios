#include "game.hpp"
// function 7497
Value w44(const Call& c) { (void)c;   const Value c2_6450 = c.fn->held_()[0];  const Value t405 = listOf(c[0]); Value x_6512 = element(t405, 0.0); Value y_6513 = element(t405, 1.0); Value i_6514 = c[1]; 
return (truthy(i_6514) ? ({ const Value t406 = c2_6450; ({ const Value t407[] = {x_6512, y_6513}; invoke(t406, NM(138), SITE(338), t407, uint32_t(2)); }); }) : ({ const Value t408 = c2_6450; ({ const Value t409[] = {x_6512, y_6513}; invoke(t408, NM(139), SITE(339), t409, uint32_t(2)); }); }));
}
// lie 7795
Value f61(Value D9_6614, Value ground4_6615, Value X_6616, Value H5_6617, Value z_6618, double T4_6619, Value prof_6620, double near11_6621, double reach5_6622, Value memo2_6623, double k_6624, double soft9_6625, double foot7_6626) { Globals& G = *now_; if (missing(reach5_6622)) reach5_6622 = 1000000000.0; if (missing(memo2_6623)) memo2_6623 = Value(object()); if (missing(k_6624)) k_6624 = 1.0; if (missing(soft9_6625)) soft9_6625 = 0.0; if (missing(foot7_6626)) foot7_6626 = 0.0; 
double ex_6627 = (num(get(D9_6614, NM(0), SITE(419))) * T4_6619); double ez_6628 = (num(get(D9_6614, NM(74), SITE(420))) * T4_6619);
double tl_6629 = 1.0;
if (less(add(z_6618, Value(ez_6628)), Value(near11_6621), 0)) {
(void)(tl_6629 = Jmax(0.02, ((num(z_6618) - near11_6621) / (-ez_6628))));
}
if (((std::fabs(ez_6628) * tl_6629) > reach5_6622)) {
(void)(tl_6629 = (reach5_6622 / std::fabs(ez_6628)));
}
if ((({ Value t528 = get(memo2_6623, NM(167), SITE(421)); !equal(t528, get(D9_6614, NM(167), SITE(422))); }) || (std::fabs(({ Value t529 = get(memo2_6623, NM(168), SITE(423)); (num(t529) - tl_6629); })) > 0.08))) {
{
(void)({ const Value t530 = get(D9_6614, NM(167), SITE(424)); set(memo2_6623, NM(167), t530, SITE(425)); t530; });
(void)({ const double t531 = tl_6629; set(memo2_6623, NM(168), Value(t531), SITE(426)); t531; });
(void)({ const Value t533 = ({ const Value t532[] = {add(X_6616, Value(((ex_6627 * tl_6629) / 2.0))), add(z_6618, Value(((ez_6628 * tl_6629) / 2.0)))}; call(ground4_6615, undefined, t532, uint32_t(2)); }); set(memo2_6623, NM(100), t533, SITE(427)); t533; });
(void)({ const Value t535 = ({ const Value t534[] = {add(X_6616, Value((ex_6627 * tl_6629))), add(z_6618, Value((ez_6628 * tl_6629)))}; call(ground4_6615, undefined, t534, uint32_t(2)); }); set(memo2_6623, NM(169), t535, SITE(428)); t535; });
}
}
double t0_6630 = tl_6629; double ray_6631 = (T4_6619 * Jhypot(1.0, num(get(D9_6614, NM(156), SITE(429)))));
(void)(tl_6629 = Jmax(0.05, ({ double t537 = tl_6629; (t537 + Jmax((-0.3), ({ double t536 = f62(tl_6629, foot7_6626, soft9_6625, ray_6631); (t536 / Jmax(0.3, (num(get(D9_6614, NM(156), SITE(430))) * T4_6619))); }))); })));
if ((less(add(z_6618, Value((ez_6628 * tl_6629))), Value(near11_6621), 0) && (ez_6628 < 0.0))) {
(void)(tl_6629 = Jmax(0.02, ((num(z_6618) - near11_6621) / (-ez_6628))));
}
Value L2_6634 = Value(array()); Value R3_6635 = Value(array());
double last3_6636 = 0.0;
{ double i_6640 = 0.0;
for (; ({ double t539 = i_6640; less(Value(t539), lengthOf(G.LEVELS_241, SITE(431)), 0); }); (i_6640 = (i_6640 + 1.0))) {
{
double u_6641 = ({ Value t541 = ({ Value t540 = G.LEVELS_241; element(t540, i_6640); }); Jmin(num(t541), tl_6629); }); double w_6642 = Jmax(0.0, ({ double t542 = ((num(element(prof_6620, i_6640)) * T4_6619) * k_6624); (t542 + f62(u_6641, foot7_6626, soft9_6625, ray_6631)); })); Value y_6643 = f63(u_6641, t0_6630, H5_6617, memo2_6623);
(void)({ const Value t543 = L2_6634; ({ const Value t544[] = {Value(({ Value t545 = add(X_6616, Value((ex_6627 * u_6641))); (num(t545) - (num(get(D9_6614, NM(165), SITE(432))) * w_6642)); })), y_6643, Value(Jmax(near11_6621, ({ Value t546 = add(z_6618, Value((ez_6628 * u_6641))); (num(t546) - (num(get(D9_6614, NM(166), SITE(433))) * w_6642)); })))}; invoke(t543, NM(5), SITE(434), t544, uint32_t(3)); }); });
(void)({ const Value t547 = R3_6635; ({ const Value t548[] = {listed({({ Value t549 = add(X_6616, Value((ex_6627 * u_6641))); add(t549, Value((num(get(D9_6614, NM(165), SITE(435))) * w_6642))); }), y_6643, Value(Jmax(near11_6621, num(({ Value t550 = add(z_6618, Value((ez_6628 * u_6641))); add(t550, Value((num(get(D9_6614, NM(166), SITE(436))) * w_6642))); }))))})}; invoke(t547, NM(5), SITE(437), t548, uint32_t(1)); }); });
(void)(last3_6636 = u_6641);
if (({ Value t552 = ({ Value t551 = G.LEVELS_241; element(t551, i_6640); }); less(t552, Value(tl_6629), 3); })) {
break;
}
}
} }
if (({ double t553 = last3_6636; (t553 < tl_6629); })) {
(void)({ const Value t554 = L2_6634; ({ const Value t555[] = {add(X_6616, Value((ex_6627 * tl_6629))), f63(tl_6629, t0_6630, H5_6617, memo2_6623), add(z_6618, Value((ez_6628 * tl_6629)))}; invoke(t554, NM(5), SITE(438), t555, uint32_t(3)); }); });
}
{ double i_6644 = (num(lengthOf(R3_6635, SITE(439))) - 1.0);
for (; (i_6644 >= 0.0); (i_6644 = (i_6644 - 1.0))) {
(void)({ const Value t557 = L2_6634; ({ Arr* t558 = array(1); spread(t558, element(R3_6635, i_6644)); const Value t558r = invoke(t557, NM(5), SITE(440), t558->a, uint32_t(t558->n)); keep(t558); t558r; }); });
} }
(void)({ const Value t559 = add(z_6618, Value(Jmin(0.0, (ez_6628 * tl_6629)))); set(L2_6634, NM(82), t559, SITE(441)); t559; });
return L2_6634;
}
// function 7956
Value w73(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_6700 = c.fn->held_()[0]; const Value sh2_6698 = c.fn->held_()[1]; const Value all6_6702 = c.fn->held_()[2]; const Value name_6697 = c.fn->held_()[3];  Value l_6717 = c[0]; 
return Value(((less(lengthOf(l_6717, SITE(555)), Value(4.0), 1) && !f72(l_6717, sh2_6698, all6_6702, name_6697, kind3_6700)) && ({ Value t772 = ({ const Value t771[] = {l_6717}; call(G.round_254, undefined, t771, uint32_t(1)); }); less(t772, Value((equal(kind3_6700, TX(82)) ? 0.014 : 0.034)), 1); })));
}
// function 7960
Value w76(const Call& c) { Globals& G = *now_; (void)c;   const Value x_6719 = c.fn->held_()[0]; const Value y_6720 = c.fn->held_()[1];  Value l_6721 = c[0]; 
return ({ const Value t777[] = {l_6721, x_6719, y_6720}; call(G.inside_255, undefined, t777, uint32_t(3)); });
}
// function 8011
Value w80(const Call& c) { Globals& G = *now_; (void)c;   const double r_6732 = num(c.fn->held_()[0]); Box* y02_6709 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H5_6712 = num(c.fn->held_()[2]); const Value wood4_6706 = c.fn->held_()[3]; const Value out7_6701 = c.fn->held_()[4]; const double s2_6699 = num(c.fn->held_()[5]); const Value leafy_6705 = c.fn->held_()[6];  Value l_6767 = c[0]; Value n3_6768 = c[1]; 
double left_6769 = 0.0;
{ double e_6770 = 0.0; double j_6771 = (num(lengthOf(l_6767, SITE(558))) - 1.0);
for (; ({ double t787 = e_6770; less(Value(t787), lengthOf(l_6767, SITE(559)), 0); }); (void)(j_6771 = ({ const double t785 = e_6770; e_6770 = (t785 + 1.0); t785; }))) {
{
Value p_6772 = element(l_6767, j_6771); Value q2_6773 = element(l_6767, e_6770); double d_6774 = ({ const double t791 = ({ double t790 = ({ Value t788 = element(q2_6773, 0.0); (num(t788) - num(element(p_6772, 0.0))); }); Jhypot(t790, ({ Value t789 = element(q2_6773, 1.0); (num(t789) - num(element(p_6772, 1.0))); })); }); truthy(t791) ? t791 : 0.000001; });
double u_6775 = left_6769;
{ for (; (u_6775 < d_6774); ) {
{
Value x_6776 = ({ const Value t793[] = {element(p_6772, 0.0), element(q2_6773, 0.0), Value((u_6775 / d_6774))}; call(G.mix_26, undefined, t793, uint32_t(3)); }); Value y_6777 = ({ const Value t794[] = {element(p_6772, 1.0), element(q2_6773, 1.0), Value((u_6775 / d_6774))}; call(G.mix_26, undefined, t794, uint32_t(3)); }); double k_6778 = ({ double t796 = ({ double t795 = (num(n3_6768) * 97.0); (t795 + (e_6770 * 13.0)); }); (t796 + double(i32(((u_6775 / r_6732) * 5.0)) | i32(0.0))); }); double z_6779 = (r_6732 * (0.1 + (0.15 * num(f77(Value(k_6778), 31.0, s2_6699))))); double w_6780 = (r_6732 * (0.26 + (0.22 * num(f77(Value(k_6778), 32.0, s2_6699)))));
(void)(u_6775 = ({ double t797 = u_6775; (t797 + (w_6780 * (1.3 + (1.6 * num(f77(Value(k_6778), 33.0, s2_6699)))))); }));
if (less(y_6777, add(y02_6709->v, Value((0.06 * H5_6712))), 0)) {
continue;
}
double ax2_6781 = (({ Value t798 = element(q2_6773, 0.0); (num(t798) - num(element(p_6772, 0.0))); }) / d_6774); double ay2_6782 = (({ Value t799 = element(q2_6773, 1.0); (num(t799) - num(element(p_6772, 1.0))); }) / d_6774);
Box* nx_6783 = box(Value(ay2_6782)); Box* ny_6784 = box(Value((-ax2_6781)));
if (truthy(({ Value t800 = add(x_6776, Value((num(nx_6783->v) * 0.02))); f75(t800, add(y_6777, Value((num(ny_6784->v) * 0.02))), y02_6709, leafy_6705); }))) {
{
(void)(nx_6783->v = Value((-num(nx_6783->v))));
(void)(ny_6784->v = Value((-num(ny_6784->v))));
if (truthy(({ Value t801 = add(x_6776, Value((num(nx_6783->v) * 0.02))); f75(t801, add(y_6777, Value((num(ny_6784->v) * 0.02))), y02_6709, leafy_6705); }))) {
continue;
}
}
}
if (truthy(({ const Value t802 = wood4_6706; ({ const Value t803[] = {Value(function(w81, "", 1, {x_6776, Value(reinterpret_cast<uint64_t>(nx_6783), 0), y_6777, Value(reinterpret_cast<uint64_t>(ny_6784), 0)}, 2))}; invoke(t802, NM(8), SITE(560), t803, uint32_t(1)); }); }))) {
continue;
}
double t_6785 = ((num(f77(Value(k_6778), 30.0, s2_6699)) - 0.5) * 0.8);
(void)({ const Value t804 = get(out7_6701, NM(182), SITE(561)); ({ const Value t805[] = {listed({f82((-1.0), (-0.6), x_6776, ax2_6781, w_6780, nx_6783, z_6779, y_6777, ay2_6782, ny_6784), f82(((-0.6) + (t_6785 * 0.3)), 0.8, x_6776, ax2_6781, w_6780, nx_6783, z_6779, y_6777, ay2_6782, ny_6784), f82((0.0 + (t_6785 * 0.4)), 0.72, x_6776, ax2_6781, w_6780, nx_6783, z_6779, y_6777, ay2_6782, ny_6784), f82((0.5 + (t_6785 * 0.4)), 0.95, x_6776, ax2_6781, w_6780, nx_6783, z_6779, y_6777, ay2_6782, ny_6784), f82(1.0, (-0.6), x_6776, ax2_6781, w_6780, nx_6783, z_6779, y_6777, ay2_6782, ny_6784)})}; invoke(t804, NM(5), SITE(562), t805, uint32_t(1)); }); });
}
} }
(void)(left_6769 = (u_6775 - d_6774));
}
} }
return undefined;
}
// function 14583
Value w233(const Call& c) { (void)c;     Value v_8155 = c[0]; 
return Value((num(v_8155) * 0.78));
}
// r 18110
double f437(double q2_9275, double t_9273) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_9273 + q2_9275) * G.TAU12_561))), 2.0);
}
// officer 18257
Value f442(Value c2_9342, Value X_9343, Value win3_9344, double w_9345, Value line8_9346, Value tone3_9347, Value look7_9348, Value time_9349) { Globals& G = *now_; 
Value vest_9350 = ((equal(look7_9348, TX(269)) || equal(look7_9348, TX(272))) ? TX(287) : TX(288)); double nod_9351 = (0.02 * std::sin((num(time_9349) * 1.3))); double top2_9352 = 1.46;
(void)({ const Value t5805 = line8_9346; set(c2_9342, NM(131), t5805, SITE(3959)); t5805; });
(void)({ const double t5806 = w_9345; set(c2_9342, NM(135), Value(t5806), SITE(3960)); t5806; });

(void)f443(listed({listed({add(X_9343, Value(0.12)), Value((-0.06))}), listed({add(X_9343, Value(0.1)), Value(0.42)}), listed({add(X_9343, Value(0.06)), Value(0.84)})}), 0.13, TX(289), c2_9342, line8_9346, w_9345, tone3_9347);
(void)f443(listed({listed({Value((num(X_9343) - 0.1)), Value((-0.06))}), listed({Value((num(X_9343) - 0.06)), Value(0.42)}), listed({X_9343, Value(0.84)})}), 0.13, TX(289), c2_9342, line8_9346, w_9345, tone3_9347);
(void)({ const Value t5807 = c2_9342; invoke(t5807, NM(132), SITE(3961), nullptr, uint32_t(0)); });
(void)({ const Value t5808 = c2_9342; ({ const Value t5809[] = {Value((num(X_9343) - 0.13)), Value(0.82)}; invoke(t5808, NM(139), SITE(3962), t5809, uint32_t(2)); }); });
(void)({ const Value t5810 = c2_9342; ({ const Value t5811[] = {add(X_9343, Value(0.16)), Value(0.82)}; invoke(t5810, NM(138), SITE(3963), t5811, uint32_t(2)); }); });
(void)({ const Value t5812 = c2_9342; ({ const Value t5813[] = {add(X_9343, Value(0.08)), Value(top2_9352)}; invoke(t5812, NM(138), SITE(3964), t5813, uint32_t(2)); }); });
(void)({ const Value t5814 = c2_9342; ({ const Value t5815[] = {Value((num(X_9343) - 0.16)), Value((top2_9352 - 0.02))}; invoke(t5814, NM(138), SITE(3965), t5815, uint32_t(2)); }); });
(void)({ const Value t5816 = c2_9342; invoke(t5816, NM(137), SITE(3966), nullptr, uint32_t(0)); });
(void)({ const Value t5818 = ({ const Value t5817[] = {vest_9350}; call(tone3_9347, undefined, t5817, uint32_t(1)); }); set(c2_9342, NM(49), t5818, SITE(3967)); t5818; });
(void)({ const Value t5819 = c2_9342; invoke(t5819, NM(134), SITE(3968), nullptr, uint32_t(0)); });
(void)({ const Value t5820 = line8_9346; set(c2_9342, NM(131), t5820, SITE(3969)); t5820; });
(void)({ const double t5821 = w_9345; set(c2_9342, NM(135), Value(t5821), SITE(3970)); t5821; });
(void)({ const Value t5822 = c2_9342; invoke(t5822, NM(136), SITE(3971), nullptr, uint32_t(0)); });
if (equal(vest_9350, TX(288))) {
{
(void)({ const Value t5824 = ({ const Value t5823[] = {TX(285)}; call(tone3_9347, undefined, t5823, uint32_t(1)); }); set(c2_9342, NM(49), t5824, SITE(3972)); t5824; });
(void)({ const Value t5825 = c2_9342; ({ const Value t5826[] = {Value((num(X_9343) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t5825, NM(235), SITE(3973), t5826, uint32_t(4)); }); });
}
}
(void)f443(listed({listed({Value((num(X_9343) - 0.04)), Value((top2_9352 - 0.09))}), listed({Value((num(X_9343) - 0.2)), Value(1.14)}), listed({Value((num(X_9343) - 0.4)), Value((1.18 + nod_9351))})}), 0.08, vest_9350, c2_9342, line8_9346, w_9345, tone3_9347);
(void)({ const Value t5828 = ({ const Value t5827[] = {TX(285)}; call(tone3_9347, undefined, t5827, uint32_t(1)); }); set(c2_9342, NM(49), t5828, SITE(3974)); t5828; });
(void)({ const Value t5829 = c2_9342; ({ const Value t5830[] = {Value((num(X_9343) - 0.5)), Value((1.17 + nod_9351)), Value(0.15), Value(0.1)}; invoke(t5829, NM(235), SITE(3975), t5830, uint32_t(4)); }); });
double hx7_9354 = (num(X_9343) - 0.12); double hy2_9355 = ((top2_9352 + 0.15) + nod_9351);
(void)({ const Value t5831 = c2_9342; invoke(t5831, NM(132), SITE(3976), nullptr, uint32_t(0)); });
(void)({ const Value t5832 = c2_9342; ({ const Value t5833[] = {Value(hx7_9354), Value(hy2_9355), Value(0.115), Value(0.0), Value(G.TAU12_561)}; invoke(t5832, NM(146), SITE(3977), t5833, uint32_t(5)); }); });
(void)({ const Value t5835 = ({ const Value t5834[] = {TX(290)}; call(tone3_9347, undefined, t5834, uint32_t(1)); }); set(c2_9342, NM(49), t5835, SITE(3978)); t5835; });
(void)({ const Value t5836 = c2_9342; invoke(t5836, NM(134), SITE(3979), nullptr, uint32_t(0)); });
(void)({ const double t5837 = (w_9345 * 0.8); set(c2_9342, NM(135), Value(t5837), SITE(3980)); t5837; });
(void)({ const Value t5838 = c2_9342; invoke(t5838, NM(136), SITE(3981), nullptr, uint32_t(0)); });
(void)({ const Value t5839 = c2_9342; invoke(t5839, NM(132), SITE(3982), nullptr, uint32_t(0)); });
if (equal(look7_9348, TX(269))) {
{
(void)({ const Value t5840 = c2_9342; ({ const Value t5841[] = {Value((hx7_9354 - 0.24)), Value((hy2_9355 + 0.05)), Value(0.46), Value(0.035)}; invoke(t5840, NM(227), SITE(3983), t5841, uint32_t(4)); }); });
(void)({ const Value t5842 = c2_9342; ({ const Value t5843[] = {Value((hx7_9354 + 0.1)), Value((hy2_9355 + 0.08))}; invoke(t5842, NM(139), SITE(3984), t5843, uint32_t(2)); }); });
(void)({ const Value t5844 = c2_9342; ({ const Value t5845[] = {Value((hx7_9354 + 0.07)), Value((hy2_9355 + 0.2))}; invoke(t5844, NM(138), SITE(3985), t5845, uint32_t(2)); }); });
(void)({ const Value t5846 = c2_9342; ({ const Value t5847[] = {Value((hx7_9354 - 0.1)), Value((hy2_9355 + 0.2))}; invoke(t5846, NM(138), SITE(3986), t5847, uint32_t(2)); }); });
(void)({ const Value t5848 = c2_9342; ({ const Value t5849[] = {Value((hx7_9354 - 0.12)), Value((hy2_9355 + 0.08))}; invoke(t5848, NM(138), SITE(3987), t5849, uint32_t(2)); }); });
(void)({ const Value t5850 = c2_9342; invoke(t5850, NM(137), SITE(3988), nullptr, uint32_t(0)); });
(void)({ const Value t5852 = ({ const Value t5851[] = {TX(291)}; call(tone3_9347, undefined, t5851, uint32_t(1)); }); set(c2_9342, NM(49), t5852, SITE(3989)); t5852; });
}
} else {
{
(void)({ const Value t5853 = c2_9342; ({ const Value t5854[] = {Value((hx7_9354 - 0.19)), Value((hy2_9355 + 0.04))}; invoke(t5853, NM(139), SITE(3990), t5854, uint32_t(2)); }); });
(void)({ const Value t5855 = c2_9342; ({ const Value t5856[] = {Value((hx7_9354 + 0.12)), Value((hy2_9355 + 0.05))}; invoke(t5855, NM(138), SITE(3991), t5856, uint32_t(2)); }); });
(void)({ const Value t5857 = c2_9342; ({ const Value t5858[] = {Value((hx7_9354 + 0.14)), Value((hy2_9355 + 0.15))}; invoke(t5857, NM(138), SITE(3992), t5858, uint32_t(2)); }); });
(void)({ const Value t5859 = c2_9342; ({ const Value t5860[] = {Value((hx7_9354 - 0.13)), Value((hy2_9355 + 0.17))}; invoke(t5859, NM(138), SITE(3993), t5860, uint32_t(2)); }); });
(void)({ const Value t5861 = c2_9342; invoke(t5861, NM(137), SITE(3994), nullptr, uint32_t(0)); });
(void)({ const Value t5863 = ({ const Value t5862[] = {(equal(look7_9348, TX(261)) ? TX(270) : TX(292))}; call(tone3_9347, undefined, t5862, uint32_t(1)); }); set(c2_9342, NM(49), t5863, SITE(3995)); t5863; });
}
}
(void)({ const Value t5864 = c2_9342; invoke(t5864, NM(134), SITE(3996), nullptr, uint32_t(0)); });
(void)({ const Value t5865 = c2_9342; invoke(t5865, NM(136), SITE(3997), nullptr, uint32_t(0)); });
(void)({ win3_9344; undefined; });
return undefined;
}
// limb6 18261
Value f443(Value l_9356, double t_9357, Value col_9358, Value c2_9342, Value line8_9346, double w_9345, Value tone3_9347) { 
(void)({ const Value t5866 = TX(70); set(c2_9342, NM(130), t5866, SITE(3998)); t5866; });
(void)({ const Value t5867 = c2_9342; invoke(t5867, NM(132), SITE(3999), nullptr, uint32_t(0)); });
(void)({ const Value t5868 = l_9356; ({ const Value t5869[] = {Value(function(w444, "", 2, {c2_9342}, 2))}; invoke(t5868, NM(12), SITE(4000), t5869, uint32_t(1)); }); });
(void)({ const Value t5870 = line8_9346; set(c2_9342, NM(131), t5870, SITE(4001)); t5870; });
(void)({ const double t5871 = (t_9357 + (1.6 * w_9345)); set(c2_9342, NM(135), Value(t5871), SITE(4002)); t5871; });
(void)({ const Value t5872 = c2_9342; invoke(t5872, NM(136), SITE(4003), nullptr, uint32_t(0)); });
(void)({ const Value t5874 = ({ const Value t5873[] = {col_9358}; call(tone3_9347, undefined, t5873, uint32_t(1)); }); set(c2_9342, NM(131), t5874, SITE(4004)); t5874; });
(void)({ const double t5875 = t_9357; set(c2_9342, NM(135), Value(t5875), SITE(4005)); t5875; });
(void)({ const Value t5876 = c2_9342; invoke(t5876, NM(136), SITE(4006), nullptr, uint32_t(0)); });
return undefined;
}
// F6 26447
Value f700(Value v_10928, Value a2_10929, Value css11_10903, Value I2_10918, Value T4_10896, Value n3_10908) { 
return ({ const Value t11698[] = {f698(v_10928, T4_10896, n3_10908), a2_10929}; call(css11_10903, undefined, t11698, uint32_t(2)); });
}
// function 26624
Value w721(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10901 = c.fn->held_()[0]; const Value p_10906 = c.fn->held_()[1]; const Value css11_10903 = c.fn->held_()[2]; const Value I2_10918 = c.fn->held_()[3]; const Value T4_10896 = c.fn->held_()[4]; const Value n3_10908 = c.fn->held_()[5];   
Value V3_11043 = ({ const Value t11786[] = {add(get(G.IN_865, NM(330), SITE(7545)), Value(0.28))}; call(box10_10901, undefined, t11786, uint32_t(1)); });
(void)({ const Value t11787 = V3_11043; ({ const Value t11788[] = {Value((num(get(p_10906, NM(798), SITE(7546))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f700(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11787, NM(227), SITE(7547), t11788, uint32_t(5)); }); });
(void)({ const Value t11789 = V3_11043; ({ const Value t11790[] = {Value((num(get(p_10906, NM(798), SITE(7548))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f700(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11789, NM(227), SITE(7549), t11790, uint32_t(6)); }); });
(void)({ const Value t11791 = V3_11043; ({ const Value t11792[] = {Value((num(get(p_10906, NM(798), SITE(7550))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f700(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11791, NM(227), SITE(7551), t11792, uint32_t(6)); }); });
return undefined;
}
// P14 26866
Value f751(Value q2_11238, Value mixc12_11226, Value L2_11227) { Globals& G = *now_; 
Value o_11239 = ({ const Value t12061[] = {({ const Value t12062 = L2_11227; ({ const Value t12063[] = {q2_11238}; invoke(t12062, NM(229), SITE(7747), t12063, uint32_t(1)); }); }), get(L2_11227, NM(62), SITE(7748)), Value(0.12)}; call(mixc12_11226, undefined, t12061, uint32_t(3)); });
return (less(get(L2_11227, NM(179), SITE(7750)), Value(0.01), 1) ? ({ const Value t12064[] = {o_11239, ({ const Value t12065[] = {q2_11238}; call(G.lampOn_873, undefined, t12065, uint32_t(1)); }), Value((0.42 * num(get(L2_11227, NM(179), SITE(7749)))))}; call(mixc12_11226, undefined, t12064, uint32_t(3)); }) : o_11239);
}
Value w751(const Call& c) { (void)c; const Value mixc12_11226 = c.fn->held_()[0]; const Value L2_11227 = c.fn->held_()[1]; return Value(f751(c[0], mixc12_11226, L2_11227)); }
// function 28044
Value w825(const Call& c) { (void)c;   const Value S37_11583 = c.fn->held_()[0];  Value a2_11589 = c[0]; Value i_11590 = c[1]; 
return ({ const Value t13133 = a2_11589; ({ const Value t13134[] = {Value(({ Value t13135 = add(get(S37_11583, NM(0), SITE(8343)), Value(2.4)); (num(t13135) - (num(i_11590) * 1.5)); })), get(a2_11589, NM(74), SITE(8344)), made(SHAPE(169), {Value(0.95)})}; invoke(t13133, NM(886), SITE(8345), t13134, uint32_t(3)); }); });
}
// function 28137
static Sleeper g839(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11617 = c[0]; 
Value a2_11618 = ({ const Value t13324 = S37_11617; ({ const Value t13325[] = {TX(653)}; invoke(t13324, NM(888), SITE(8459), t13325, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13326 = a2_11618; ({ const Value t13327[] = {get(S37_11617, NM(0), SITE(8460)), get(S37_11617, NM(74), SITE(8461))}; invoke(t13326, NM(886), SITE(8462), t13327, uint32_t(2)); }); })});
Value l_11619 = ({ const Value t13328 = S37_11617; ({ const Value t13329[] = {TX(918), get(S37_11617, NM(0), SITE(8463)), Value((num(get(S37_11617, NM(74), SITE(8464))) - 0.02)), made(SHAPE(177), {TX(919)})}; invoke(t13328, NM(895), SITE(8465), t13329, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13330 = a2_11618; ({ const Value t13331[] = {TX(747), Value(2.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t13330, NM(890), SITE(8466), t13331, uint32_t(3)); }); })});
Value t_11620 = ({ const Value t13332 = S37_11617; ({ const Value t13333[] = {TX(920), add(get(S37_11617, NM(0), SITE(8467)), Value(0.3)), Value((num(get(S37_11617, NM(74), SITE(8468))) - 0.06)), made(SHAPE(178), {TX(921), Value(0.8), Value(0.28)})}; invoke(t13332, NM(895), SITE(8469), t13333, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13334 = a2_11618; ({ const Value t13335[] = {TX(797), Value(1.6)}; invoke(t13334, NM(890), SITE(8470), t13335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13336 = a2_11618; ({ const Value t13337[] = {Value((num(element(get(S37_11617, NM(288), SITE(8471)), 0.0)) - 1.0)), get(S37_11617, NM(74), SITE(8472))}; invoke(t13336, NM(886), SITE(8473), t13337, uint32_t(2)); }); })});
Value b_11621 = ({ const Value t13338 = S37_11617; ({ const Value t13339[] = {TX(652), TX(32)}; invoke(t13338, NM(888), SITE(8474), t13339, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13340 = b_11621; ({ const Value t13341[] = {add(get(S37_11617, NM(0), SITE(8475)), Value(1.0)), get(S37_11617, NM(74), SITE(8476))}; invoke(t13340, NM(886), SITE(8477), t13341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13342 = b_11621; ({ const Value t13343[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t13342, NM(890), SITE(8478), t13343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13344 = b_11621; ({ const Value t13345[] = {TX(922), Value(3.0)}; invoke(t13344, NM(890), SITE(8479), t13345, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13346 = a2_11618; ({ const Value t13347[] = {Value((num(get(S37_11617, NM(0), SITE(8480))) - 1.2)), get(S37_11617, NM(74), SITE(8481))}; invoke(t13346, NM(886), SITE(8482), t13347, uint32_t(2)); }); })});
(void)({ const double t13348 = 1.0; set(a2_11618, NM(85), Value(t13348), SITE(8483)); t13348; });
(void)(co_await Each{({ const Value t13349 = S37_11617; ({ const Value t13350[] = {({ const Value t13351 = a2_11618; ({ const Value t13352[] = {TX(904), Value(3.0)}; invoke(t13351, NM(890), SITE(8484), t13352, uint32_t(2)); }); }), ({ const Value t13353 = b_11621; ({ const Value t13354[] = {TX(904), Value(3.0)}; invoke(t13353, NM(890), SITE(8485), t13354, uint32_t(2)); }); })}; invoke(t13349, NM(232), SITE(8486), t13350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13355 = a2_11618; ({ const Value t13356[] = {TX(452), Value(2.0)}; invoke(t13355, NM(890), SITE(8487), t13356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13357 = S37_11617; ({ const Value t13358[] = {({ const Value t13359 = b_11621; ({ const Value t13360[] = {Value(1.0)}; invoke(t13359, NM(892), SITE(8488), t13360, uint32_t(1)); }); }), ({ const Value t13361 = a2_11618; ({ const Value t13362[] = {TX(923), Value(12.0)}; invoke(t13361, NM(890), SITE(8489), t13362, uint32_t(2)); }); })}; invoke(t13357, NM(232), SITE(8490), t13358, uint32_t(2)); }); })});
(void)({ const bool t13364 = ({ const bool t13363 = true; set(t_11620, NM(896), Value(t13363), SITE(8491)); t13363; }); set(l_11619, NM(896), Value(t13364), SITE(8492)); t13364; });
(void)(co_await Each{({ const Value t13365 = a2_11618; ({ const Value t13366[] = {Value((-1.0))}; invoke(t13365, NM(892), SITE(8493), t13366, uint32_t(1)); }); })});
co_return undefined;
}
Value w839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28563
Value w917(const Call& c) { (void)c;     Value q2_11776 = c[0]; 
return Value(({ const bool t14231 = true; set(q2_11776, NM(896), Value(t14231), SITE(9080)); t14231; }));
}
// function 28702
static Sleeper g939(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11820 = c[0]; 
Value l_11821 = ({ const Value t14523[] = {S37_11820, listed({TX(699), TX(867), TX(653)}), Value(3.0)}; call(G.group_920, undefined, t14523, uint32_t(3)); });
(void)(co_await Each{({ const Value t14524 = S37_11820; ({ Arr* t14525 = array(1); spread(t14525, ({ const Value t14526 = l_11821; ({ const Value t14527[] = {Value(function(w940, "", 2, {S37_11820}, 2))}; invoke(t14526, NM(41), SITE(9294), t14527, uint32_t(1)); }); })); const Value t14525r = invoke(t14524, NM(232), SITE(9295), t14525->a, uint32_t(t14525->n)); keep(t14525); t14525r; }); })});
(void)({ const double t14528 = (-1.0); set(element(l_11821, 0.0), NM(85), Value(t14528), SITE(9296)); t14528; });
(void)({ const double t14529 = 1.0; set(element(l_11821, 1.0), NM(85), Value(t14529), SITE(9297)); t14529; });
{ double r_11824 = 0.0;
for (; (r_11824 < 4.0); (r_11824 = (r_11824 + 1.0))) {
{
Value s2_11825 = element(l_11821, Jmod(r_11824, 3.0));
(void)(co_await Each{({ const Value t14531 = S37_11820; ({ Arr* t14532 = array(1); spread(t14532, ({ const Value t14533 = l_11821; ({ const Value t14534[] = {Value(function(w941, "", 1, {s2_11825, S37_11820}, 2))}; invoke(t14533, NM(41), SITE(9298), t14534, uint32_t(1)); }); })); const Value t14532r = invoke(t14531, NM(232), SITE(9299), t14532->a, uint32_t(t14532->n)); keep(t14532); t14532r; }); })});
if (truthy(({ const Value t14535 = S37_11820; ({ const Value t14536[] = {Value(0.6)}; invoke(t14535, NM(571), SITE(9300), t14536, uint32_t(1)); }); }))) {
(void)({ const Value t14537 = S37_11820; ({ const Value t14538[] = {({ const Value t14539 = S37_11820; ({ const Value t14540[] = {TX(914), TX(1015)}; invoke(t14539, NM(887), SITE(9301), t14540, uint32_t(2)); }); }), Value((-18.0)), element(l_11821, Jmod((r_11824 + 1.0), 3.0))}; invoke(t14537, NM(870), SITE(9302), t14538, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14541 = S37_11820; ({ const Value t14542[] = {TX(946), Value((-16.0)), element(l_11821, 1.0)}; invoke(t14541, NM(870), SITE(9303), t14542, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14543 = S37_11820; ({ Arr* t14544 = array(1); spread(t14544, ({ const Value t14545 = l_11821; ({ const Value t14546[] = {Value(function(w942, "", 1, {}, 2))}; invoke(t14545, NM(41), SITE(9304), t14546, uint32_t(1)); }); })); const Value t14544r = invoke(t14543, NM(232), SITE(9305), t14544->a, uint32_t(t14544->n)); keep(t14544); t14544r; }); })});
(void)(co_await Each{({ const Value t14547 = S37_11820; ({ Arr* t14548 = array(1); spread(t14548, ({ const Value t14549 = l_11821; ({ const Value t14550[] = {Value(function(w943, "", 1, {}, 2))}; invoke(t14549, NM(41), SITE(9306), t14550, uint32_t(1)); }); })); const Value t14548r = invoke(t14547, NM(232), SITE(9307), t14548->a, uint32_t(t14548->n)); keep(t14548); t14548r; }); })});
co_return undefined;
}
Value w939(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g939(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28871
Value w970(const Call& c) { (void)c;     Value S38_11884 = c[0]; 
return ({ Obj* t14929 = object(4); copyInto(t14929, ({ const Value t14930 = S38_11884; ({ const Value t14931[] = {({ const Value t14932 = S38_11884; ({ const Value t14933[] = {TX(867), TX(653), TX(867)}; invoke(t14932, NM(887), SITE(9575), t14933, uint32_t(3)); }); })}; invoke(t14930, NM(877), SITE(9576), t14931, uint32_t(1)); }); })); t14929->put(NM(102), TX(412)); t14929->put(NM(110), Value(1.0)); t14929->put(NM(103), TX(818)); Value{t14929}; });
}
// function 29021
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_11571 = c.fn->held_()[0]; Value S37_11936 = c[0]; 
Value a2_11937 = ({ const Value t15222 = S37_11936; ({ const Value t15223[] = {({ const Value t15224 = S37_11936; ({ const Value t15225[] = {TX(660), ({ Obj* t15226 = object(2); copyInto(t15226, CREW_11571); t15226->put(NM(623), ({ 0.0; undefined; })); Value{t15226}; })}; invoke(t15224, NM(877), SITE(9780), t15225, uint32_t(2)); }); }), TX(668)}; invoke(t15222, NM(888), SITE(9781), t15223, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15227 = a2_11937; ({ const Value t15228[] = {get(S37_11936, NM(0), SITE(9782)), get(S37_11936, NM(74), SITE(9783)), made(SHAPE(179), {Value(true)})}; invoke(t15227, NM(886), SITE(9784), t15228, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15229 = a2_11937; ({ const Value t15230[] = {TX(889), Value(1.7)}; invoke(t15229, NM(890), SITE(9785), t15230, uint32_t(2)); }); })});
(void)({ const Value t15231 = S37_11936; ({ const Value t15232[] = {TX(688), Value((-24.0)), a2_11937, Value(0.6)}; invoke(t15231, NM(870), SITE(9786), t15232, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15233 = a2_11937; ({ const Value t15234[] = {TX(673), ({ const Value t15235 = S37_11936; ({ const Value t15236[] = {Value(5.0), Value(8.0)}; invoke(t15235, NM(86), SITE(9787), t15236, uint32_t(2)); }); }), made(SHAPE(92), {TX(762)})}; invoke(t15233, NM(890), SITE(9788), t15234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15237 = a2_11937; ({ const Value t15238[] = {TX(452), Value(1.6)}; invoke(t15237, NM(890), SITE(9789), t15238, uint32_t(2)); }); })});
if (truthy(({ const Value t15239 = S37_11936; ({ const Value t15240[] = {Value(0.5)}; invoke(t15239, NM(571), SITE(9790), t15240, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15241 = a2_11937; ({ const Value t15242[] = {TX(900), Value(3.0), made(SHAPE(92), {TX(674)})}; invoke(t15241, NM(890), SITE(9791), t15242, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t15243 = a2_11937; ({ const Value t15244[] = {TX(889), Value(1.7)}; invoke(t15243, NM(890), SITE(9792), t15244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15245 = a2_11937; ({ const Value t15246[] = {TX(889), Value(1.7)}; invoke(t15245, NM(890), SITE(9793), t15246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15247 = a2_11937; ({ const Value t15248[] = {TX(668), made(SHAPE(179), {Value(true)})}; invoke(t15247, NM(892), SITE(9794), t15248, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30123
static Sleeper g1126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12232 = c.fn->held_()[0]; const Value S37_12231 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17661 = e_12232; ({ const Value t17662[] = {add(element(get(S37_12231, NM(288), SITE(11420)), 1.0), Value(6.0)), get(S37_12231, NM(74), SITE(11421)), made(SHAPE(169), {Value(1.2)})}; invoke(t17661, NM(886), SITE(11422), t17662, uint32_t(3)); }); })});
(void)({ const bool t17663 = true; set(e_12232, NM(896), Value(t17663), SITE(11423)); t17663; });
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back4 30428
Value f1168(Value S37_12311) { 
return get(S37_12311, NM(508), SITE(11893));
}
Value w1168(const Call& c) { (void)c; const Value S37_12311 = c.fn->held_()[0]; return Value(f1168(S37_12311)); }
// function 30592
static Sleeper g1180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12358 = c[0]; 
Value g_12359 = ({ const Value t18503[] = {S37_12358}; call(G.truck_930, undefined, t18503, uint32_t(1)); }); Value a2_12360 = ({ const Value t18504 = S37_12358; ({ const Value t18505[] = {TX(670), TX(32)}; invoke(t18504, NM(888), SITE(11975), t18505, uint32_t(2)); }); });
if (!truthy(g_12359)) {
{
(void)(co_await Each{({ const Value t18506 = a2_12360; ({ const Value t18507[] = {get(S37_12358, NM(0), SITE(11976)), get(G.Z_938, NM(79), SITE(11977))}; invoke(t18506, NM(886), SITE(11978), t18507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18508[] = {S37_12358, a2_12360, Value(14.0)}; call(G.idle_5369, undefined, t18508, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18509 = a2_12360; ({ const Value t18510[] = {Value(1.0)}; invoke(t18509, NM(892), SITE(11979), t18510, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t18512 = listOf(({ const Value t18511[] = {S37_12358, g_12359}; call(G.ends_931, undefined, t18511, uint32_t(2)); })); Value b_12361 = element(t18512, 0.0); Value f3_12362 = element(t18512, 1.0);
for (Walk t18513(listed({Value(0.82), Value(0.4), Value(0.18)})); t18513.next();) { Value u_12363 = t18513.now();
{
(void)(co_await Each{({ const Value t18514 = a2_12360; ({ const Value t18515[] = {add(b_12361, Value(((num(f3_12362) - num(b_12361)) * num(u_12363)))), Value(21.0)}; invoke(t18514, NM(886), SITE(11980), t18515, uint32_t(2)); }); })});
(void)({ const double t18518 = (truthy(({ const Value t18516 = S37_12358; ({ const Value t18517[] = {Value(0.5)}; invoke(t18516, NM(571), SITE(11981), t18517, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12360, NM(85), Value(t18518), SITE(11982)); t18518; });
(void)(co_await Each{({ const Value t18519 = a2_12360; ({ const Value t18520[] = {TX(746), Value(1.6)}; invoke(t18519, NM(890), SITE(11983), t18520, uint32_t(2)); }); })});
(void)({ const Value t18521 = S37_12358; ({ const Value t18522[] = {TX(965), Value((-24.0)), a2_12360, Value(0.1)}; invoke(t18521, NM(870), SITE(11984), t18522, uint32_t(4)); }); });
if (truthy(({ const Value t18523 = S37_12358; ({ const Value t18524[] = {Value(0.5)}; invoke(t18523, NM(571), SITE(11985), t18524, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18525 = a2_12360; ({ const Value t18526[] = {TX(770), Value(2.4)}; invoke(t18525, NM(890), SITE(11986), t18526, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t18527 = a2_12360; ({ const Value t18528[] = {TX(743), Value(2.0)}; invoke(t18527, NM(890), SITE(11987), t18528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18529 = a2_12360; ({ const Value t18530[] = {Value(1.0)}; invoke(t18529, NM(892), SITE(11988), t18530, uint32_t(1)); }); })});
co_return undefined;
}
Value w1180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 31175
Value f1250(Value P14_12564) { Globals& G = *now_; 

(void)({ Value t19727 = made(SHAPE(248), {listed({TX(650), TX(659), TX(49)}), Value(1.0)}); f1251(TX(1219), 0.0, t19727, Value(function(w1254, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19728 = made(SHAPE(249), {listed({TX(650), TX(659), TX(643)}), Value(6.0)}); f1251(TX(1220), 0.0, t19728, Value(function(w1255, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19729 = made(SHAPE(249), {listed({TX(650), TX(659), TX(643)}), Value(8.0)}); f1251(TX(1221), 1.0, t19729, Value(function(w1256, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19730 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(4.0)}); f1251(TX(1222), 1.0, t19730, Value(function(w1257, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19732 = made(SHAPE(250), {TX(644)}); f1252(TX(1223), 0.0, t19732, ({ const Value t19731[] = {made(SHAPE(240), {listed({TX(653), TX(867), TX(925), TX(702), TX(699)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1149), TX(657), TX(1224)}), listed({TX(990), TX(606), TX(1225)}), listed({TX(990), TX(795), TX(1226)})})})}; call(G.meal_928, undefined, t19731, uint32_t(1)); }), P14_12564); });
(void)({ Value t19734 = made(SHAPE(250), {TX(644)}); f1252(TX(1227), 0.0, t19734, ({ const Value t19733[] = {made(SHAPE(251), {listed({TX(16), TX(652), TX(653), TX(867)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(990), TX(795), TX(1228)}), listed({TX(1149), TX(657), TX(390)})})})}; call(G.meal_928, undefined, t19733, uint32_t(1)); }), P14_12564); });
(void)({ Value t19736 = made(SHAPE(250), {TX(644)}); f1252(TX(1229), 0.0, t19736, ({ const Value t19735[] = {made(SHAPE(251), {listed({TX(660), TX(968), TX(670)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1149), TX(813), TX(1230)}), listed({TX(990), TX(675), TX(818)})})})}; call(G.meal_928, undefined, t19735, uint32_t(1)); }), P14_12564); });
(void)({ Value t19738 = made(SHAPE(250), {TX(644)}); f1252(TX(1231), 1.0, t19738, ({ const Value t19737[] = {made(SHAPE(251), {listed({TX(16), TX(652), TX(653)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(991), TX(674)}), listed({TX(847), TX(674)}), listed({TX(990), TX(675), TX(1226)})})})}; call(G.meal_928, undefined, t19737, uint32_t(1)); }), P14_12564); });
(void)({ Value t19739 = made(SHAPE(250), {TX(644)}); f1252(TX(1232), 0.0, t19739, Value(function(w1258, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19740 = made(SHAPE(250), {TX(644)}); f1252(TX(1233), 0.0, t19740, Value(function(w1259, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19741 = made(SHAPE(250), {TX(644)}); f1252(TX(1234), 2.0, t19741, Value(function(w1260, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19742 = made(SHAPE(252), {TX(49), Value(1.0), TX(1236)}); f1252(TX(1235), 1.0, t19742, Value(function(w1261, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19743 = made(SHAPE(253), {get(G.WC_898, NM(826), SITE(12779)), TX(49), Value(1.0)}); f1252(TX(1237), 0.0, t19743, Value(function(w1262, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19744 = made(SHAPE(253), {Value((num(get(G.WC_898, NM(826), SITE(12780))) - 2.0)), TX(49), Value(1.0)}); f1252(TX(1238), 0.0, t19744, Value(function(w1263, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19745 = made(SHAPE(253), {get(G.WC_898, NM(169), SITE(12781)), TX(49), Value(1.0)}); f1252(TX(1239), 0.0, t19745, Value(function(w1267, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19746 = made(SHAPE(253), {Value(G.BOARD_901), TX(49), Value(1.0)}); f1252(TX(1240), 0.0, t19746, Value(function(w1268, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19747 = made(SHAPE(253), {Value(G.SCOPE_902), TX(643), Value(1.0)}); f1252(TX(1241), 0.0, t19747, Value(function(w1273, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19748 = made(SHAPE(249), {TX(643), Value(3.0)}); f1252(TX(1242), 0.0, t19748, Value(function(w1274, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19749 = made(SHAPE(249), {listed({TX(49), TX(680), TX(659)}), Value(2.4)}); f1252(TX(1243), 0.0, t19749, Value(function(w1277, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19750 = made(SHAPE(249), {listed({TX(643), TX(650)}), Value(3.4)}); f1252(TX(1244), 0.0, t19750, Value(function(w1278, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19751 = made(SHAPE(249), {TX(643), Value(8.0)}); f1252(TX(1245), 0.0, t19751, Value(function(w1279, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19752 = made(SHAPE(249), {TX(643), Value(4.0)}); f1252(TX(1246), 1.0, t19752, Value(function(w1283, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19753 = made(SHAPE(249), {TX(643), Value(4.6)}); f1252(TX(1247), 1.0, t19753, Value(function(w1288, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19754 = made(SHAPE(249), {TX(643), Value(4.0)}); f1252(TX(1248), 1.0, t19754, Value(function(w1294, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19755 = made(SHAPE(253), {get(G.WC_898, NM(826), SITE(12782)), TX(49), Value(1.0)}); f1252(TX(1249), 2.0, t19755, Value(function(w1295, "", 1, {}, 0)), P14_12564); });
(void)({ Value t19756 = made(SHAPE(254), {TX(644), Value(true), TX(1251)}); f1252(TX(1250), 3.0, t19756, Value(function(w1296, "", 1, {}, 0)), P14_12564); });
return undefined;
}
// function 31193
static Sleeper g1255(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12581 = c[0]; 
Value a2_12582 = ({ const Value t19800 = S37_12581; ({ const Value t19801[] = {({ const Value t19802 = S37_12581; ({ const Value t19803[] = {TX(867), TX(653)}; invoke(t19802, NM(887), SITE(12809), t19803, uint32_t(2)); }); }), TX(35)}; invoke(t19800, NM(888), SITE(12810), t19801, uint32_t(2)); }); }); Value b_12583 = ({ const Value t19804 = S37_12581; ({ const Value t19805[] = {({ const Value t19806 = S37_12581; ({ const Value t19807[] = {TX(16), TX(652), TX(699)}; invoke(t19806, NM(887), SITE(12811), t19807, uint32_t(3)); }); }), TX(32)}; invoke(t19804, NM(888), SITE(12812), t19805, uint32_t(2)); }); }); Value p_12584 = ({ const Value t19808 = S37_12581; ({ const Value t19809[] = {({ const Value t19810 = S37_12581; ({ const Value t19811[] = {G.DOGS_933}; invoke(t19810, NM(887), SITE(12813), t19811, uint32_t(1)); }); }), a2_12582}; invoke(t19808, NM(889), SITE(12814), t19809, uint32_t(2)); }); }); Value q2_12585 = ({ const Value t19812 = S37_12581; ({ const Value t19813[] = {({ const Value t19814 = S37_12581; ({ const Value t19815[] = {G.DOGS_933}; invoke(t19814, NM(887), SITE(12815), t19815, uint32_t(1)); }); }), b_12583}; invoke(t19812, NM(889), SITE(12816), t19813, uint32_t(2)); }); });
(void)({ const Value t19817 = ({ const Value t19816 = ({ 0.0; undefined; }); set(b_12583, NM(10), t19816, SITE(12817)); t19816; }); set(a2_12582, NM(10), t19817, SITE(12818)); t19817; });
(void)(co_await Each{({ const Value t19818 = S37_12581; ({ const Value t19819[] = {({ const Value t19820 = a2_12582; ({ const Value t19821[] = {Value((num(get(S37_12581, NM(0), SITE(12819))) - 1.2)), get(S37_12581, NM(74), SITE(12820)), G.slow_932}; invoke(t19820, NM(886), SITE(12821), t19821, uint32_t(3)); }); }), ({ const Value t19822 = b_12583; ({ const Value t19823[] = {add(get(S37_12581, NM(0), SITE(12822)), Value(1.2)), get(S37_12581, NM(74), SITE(12823)), G.slow_932}; invoke(t19822, NM(886), SITE(12824), t19823, uint32_t(3)); }); })}; invoke(t19818, NM(232), SITE(12825), t19819, uint32_t(2)); }); })});
(void)({ const bool t19825 = ({ const bool t19824 = true; set(q2_12585, NM(891), Value(t19824), SITE(12826)); t19824; }); set(p_12584, NM(891), Value(t19825), SITE(12827)); t19825; });
(void)(co_await Each{({ const Value t19826 = S37_12581; ({ const Value t19827[] = {({ const Value t19828 = p_12584; ({ const Value t19829[] = {Value((num(get(S37_12581, NM(0), SITE(12828))) - 0.45)), Value((num(get(S37_12581, NM(74), SITE(12829))) - 0.1)), made(SHAPE(169), {Value(0.7)})}; invoke(t19828, NM(886), SITE(12830), t19829, uint32_t(3)); }); }), ({ const Value t19830 = q2_12585; ({ const Value t19831[] = {add(get(S37_12581, NM(0), SITE(12831)), Value(0.45)), Value((num(get(S37_12581, NM(74), SITE(12832))) - 0.1)), made(SHAPE(169), {Value(0.7)})}; invoke(t19830, NM(886), SITE(12833), t19831, uint32_t(3)); }); })}; invoke(t19826, NM(232), SITE(12834), t19827, uint32_t(2)); }); })});
(void)({ const double t19832 = 1.0; set(p_12584, NM(85), Value(t19832), SITE(12835)); t19832; });
(void)({ const double t19833 = (-1.0); set(q2_12585, NM(85), Value(t19833), SITE(12836)); t19833; });
(void)({ const double t19835 = ({ const double t19834 = 9.0; set(q2_12585, NM(720), Value(t19834), SITE(12837)); t19834; }); set(p_12584, NM(720), Value(t19835), SITE(12838)); t19835; });
(void)(co_await Each{({ const Value t19836[] = {S37_12581, a2_12582, b_12583, ({ const Value t19837 = S37_12581; ({ const Value t19838[] = {Value(9.0), Value(18.0)}; invoke(t19837, NM(86), SITE(12839), t19838, uint32_t(2)); }); })}; call(G.chat_5370, undefined, t19836, uint32_t(4)); })});
(void)({ const bool t19840 = ({ const bool t19839 = false; set(q2_12585, NM(891), Value(t19839), SITE(12840)); t19839; }); set(p_12584, NM(891), Value(t19840), SITE(12841)); t19840; });
(void)({ const double t19842 = ({ const double t19841 = 5.0; set(q2_12585, NM(720), Value(t19841), SITE(12842)); t19841; }); set(p_12584, NM(720), Value(t19842), SITE(12843)); t19842; });
(void)(co_await Each{({ const Value t19843 = S37_12581; ({ const Value t19844[] = {({ const Value t19845 = a2_12582; ({ const Value t19846[] = {Value(1.0), G.slow_932}; invoke(t19845, NM(892), SITE(12844), t19846, uint32_t(2)); }); }), ({ const Value t19847 = b_12583; ({ const Value t19848[] = {Value((-1.0)), G.slow_932}; invoke(t19847, NM(892), SITE(12845), t19848, uint32_t(2)); }); })}; invoke(t19843, NM(232), SITE(12846), t19844, uint32_t(2)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31337
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12621 = c[0]; 
Value a2_12622 = ({ const Value t20113 = S37_12621; ({ const Value t20114[] = {TX(665), ({ const Value t20115 = S37_12621; ({ const Value t20116[] = {TX(35), TX(32)}; invoke(t20115, NM(887), SITE(13021), t20116, uint32_t(2)); }); })}; invoke(t20113, NM(888), SITE(13022), t20114, uint32_t(2)); }); });
(void)({ const Value t20117 = ({ 0.0; undefined; }); set(a2_12622, NM(10), t20117, SITE(13023)); t20117; });
(void)(co_await Each{({ const Value t20118 = a2_12622; ({ const Value t20119[] = {({ Value t20122 = get(G.WC_898, NM(826), SITE(13024)); add(t20122, Value((num(({ const Value t20120 = S37_12621; ({ const Value t20121[] = {Value((-1.0)), Value(1.0)}; invoke(t20120, NM(887), SITE(13025), t20121, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow_932}; invoke(t20118, NM(886), SITE(13026), t20119, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20123[] = {S37_12621, a2_12622}; call(G.toilet_5359, undefined, t20123, uint32_t(2)); })});
if (truthy(({ const Value t20124 = S37_12621; ({ const Value t20125[] = {Value(0.4)}; invoke(t20124, NM(571), SITE(13027), t20125, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20126 = a2_12622; ({ const Value t20127[] = {TX(711), Value(3.0)}; invoke(t20126, NM(890), SITE(13028), t20127, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20128 = a2_12622; ({ const Value t20129[] = {Value(0.0), G.slow_932}; invoke(t20128, NM(892), SITE(13029), t20129, uint32_t(2)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 31608
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12710 = c[0]; Value d_12711 = c[1]; Value t20748 = c[2]; if (t20748.undef()) t20748 = Value(1.0); Value big3_12712 = t20748; 
(void)({ const bool t20749 = true; set(d_12711, NM(891), Value(t20749), SITE(13410)); t20749; });
(void)({ const double t20750 = 1.0; set(d_12711, NM(728), Value(t20750), SITE(13411)); t20750; });
(void)(co_await Each{({ const Value t20751 = S37_12710; ({ const Value t20752[] = {({ const Value t20753 = S37_12710; ({ const Value t20754[] = {Value(3.0), Value(5.5)}; invoke(t20753, NM(86), SITE(13412), t20754, uint32_t(2)); }); })}; invoke(t20751, NM(822), SITE(13413), t20752, uint32_t(1)); }); })});
Value p_12713 = ({ const Value t20755 = S37_12710; ({ const Value t20756[] = {TX(5), Value(({ Value t20757 = get(d_12711, NM(0), SITE(13414)); (num(t20757) - ((num(get(d_12711, NM(85), SITE(13415))) * 0.28) * num(big3_12712))); })), add(get(d_12711, NM(74), SITE(13416)), Value(0.05)), Value(150.0), made(SHAPE(184), {big3_12712})}; invoke(t20755, NM(901), SITE(13417), t20756, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20758 = S37_12710; ({ const Value t20759[] = {Value(1.0)}; invoke(t20758, NM(822), SITE(13418), t20759, uint32_t(1)); }); })});
(void)({ const double t20760 = 0.0; set(d_12711, NM(728), Value(t20760), SITE(13419)); t20760; });
(void)(co_await Each{({ const Value t20761 = d_12711; ({ const Value t20762[] = {({ Value t20763 = get(d_12711, NM(0), SITE(13420)); add(t20763, Value((num(get(d_12711, NM(85), SITE(13421))) * 0.5))); })}; invoke(t20761, NM(886), SITE(13422), t20762, uint32_t(1)); }); })});
(void)({ const bool t20764 = false; set(d_12711, NM(891), Value(t20764), SITE(13423)); t20764; });
co_return p_12713;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// patch2 37342
Value f1451(Value f3_13419, double W6_13420, double H5_13421, double s2_13422, double x02_13423, Value high4_13424, Value to_13425) { 
Value P14_13426 = ({ const Value t23388 = ({ const Value t23386 = get(f3_13419, NM(205), SITE(15463)); ({ const Value t23387[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t23386, NM(4), SITE(15464), t23387, uint32_t(1)); }); }); ({ const Value t23389[] = {Value(function(w1453, "", 1, {Value(x02_13423), Value(s2_13422), high4_13424}, 2))}; invoke(t23388, NM(41), SITE(15465), t23389, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_13426, SITE(15466)))) {
return undefined;
}
double r_13427 = Jmax(0.0, Jround(((num(get(f3_13419, NM(59), SITE(15467))) * s2_13422) / 2.0))); double m3_13428 = ((3.0 * r_13427) + 2.0); Value xs_13429 = ({ const Value t23391 = ({ const Value t23390 = P14_13426; invoke(t23390, NM(605), SITE(15468), nullptr, uint32_t(0)); }); ({ const Value t23392[] = {Value(function(w1455, "", 1, {}, 2))}; invoke(t23391, NM(41), SITE(15469), t23392, uint32_t(1)); }); }); Value ys_13430 = ({ const Value t23394 = ({ const Value t23393 = P14_13426; invoke(t23393, NM(605), SITE(15470), nullptr, uint32_t(0)); }); ({ const Value t23395[] = {Value(function(w1456, "", 1, {}, 2))}; invoke(t23394, NM(41), SITE(15471), t23395, uint32_t(1)); }); }); double X02_13431 = (std::floor(num(({ const Value t23396 = global(NM(39), SITE(15472)); ({ Arr* t23397 = array(1); spread(t23397, xs_13429); const Value t23397r = invoke(t23396, NM(251), SITE(15473), t23397->a, uint32_t(t23397->n)); keep(t23397); t23397r; }); }))) - m3_13428); double Y02_13432 = (std::floor(num(({ const Value t23398 = global(NM(39), SITE(15474)); ({ Arr* t23399 = array(1); spread(t23399, ys_13430); const Value t23399r = invoke(t23398, NM(251), SITE(15475), t23399->a, uint32_t(t23399->n)); keep(t23399); t23399r; }); }))) - m3_13428); double w_13433 = ((std::ceil(num(({ const Value t23400 = global(NM(39), SITE(15476)); ({ Arr* t23401 = array(1); spread(t23401, xs_13429); const Value t23401r = invoke(t23400, NM(252), SITE(15477), t23401->a, uint32_t(t23401->n)); keep(t23401); t23401r; }); }))) + m3_13428) - X02_13431); double h4_13434 = ((std::ceil(num(({ const Value t23402 = global(NM(39), SITE(15478)); ({ Arr* t23403 = array(1); spread(t23403, ys_13430); const Value t23403r = invoke(t23402, NM(252), SITE(15479), t23403->a, uint32_t(t23403->n)); keep(t23403); t23403r; }); }))) + m3_13428) - Y02_13432);
Value A3_13435 = ({ const Value t23404[] = {Value((w_13433 * h4_13434))}; construct(global(NM(485), SITE(15480)), t23404, uint32_t(1)); }); Value B8_13436 = ({ const Value t23405[] = {Value((w_13433 * h4_13434))}; construct(global(NM(485), SITE(15481)), t23405, uint32_t(1)); });
{ double y_13443 = 0.0;
for (; (y_13443 < h4_13434); (y_13443 = (y_13443 + 1.0))) {
{ double e_13444 = 0.0;
for (; (e_13444 < 4.0); (e_13444 = (e_13444 + 1.0))) {
{
double Y_13445 = ({ double t23408 = (Y02_13432 + y_13443); (t23408 + ((e_13444 + 0.5) / 4.0)); }); Value c2_13446 = Value(array());
for (Walk t23409(P14_13426); t23409.next();) { Value l_13447 = t23409.now();
{ double n3_13448 = 0.0;
for (; ({ double t23411 = n3_13448; less(Value(t23411), lengthOf(l_13447, SITE(15482)), 0); }); (n3_13448 = (n3_13448 + 1.0))) {
{
const Value t23412 = listOf(element(l_13447, n3_13448)); Value a2_13449 = element(t23412, 0.0); Value b_13450 = element(t23412, 1.0); const Value t23414 = listOf(element(l_13447, ({ double t23413 = (n3_13448 + 1.0); Jmod(t23413, num(lengthOf(l_13447, SITE(15483)))); }))); Value u_13451 = element(t23414, 0.0); Value v_13452 = element(t23414, 1.0);
if (({ bool t23415 = less(b_13450, Value(Y_13445), 1); !(t23415 == less(v_13452, Value(Y_13445), 1)); })) {
(void)({ const Value t23416 = c2_13446; ({ const Value t23417[] = {add(a2_13449, Value(({ double t23419 = ({ double t23418 = (num(u_13451) - num(a2_13449)); (t23418 * (Y_13445 - num(b_13450))); }); (t23419 / (num(v_13452) - num(b_13450))); })))}; invoke(t23416, NM(5), SITE(15484), t23417, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t23420 = c2_13446; ({ const Value t23421[] = {Value(function(w1457, "", 2, {}, 2))}; invoke(t23420, NM(21), SITE(15485), t23421, uint32_t(1)); }); });
{ double n3_13455 = 0.0;
for (; ({ double t23423 = (n3_13455 + 1.0); less(Value(t23423), lengthOf(c2_13446, SITE(15486)), 0); }); (void)(n3_13455 = (n3_13455 + 2.0))) {
{
double a2_13456 = (num(element(c2_13446, n3_13455)) - X02_13431); double b_13457 = (num(element(c2_13446, (n3_13455 + 1.0))) - X02_13431);
{ double x_13458 = std::floor(a2_13456);
for (; ((x_13458 <= b_13457) && (x_13458 < w_13433)); (x_13458 = (x_13458 + 1.0))) {
if ((x_13458 >= 0.0)) {
(void)({ const Value t23425 = A3_13435; const Value t23426 = Value(({ double t23429 = (y_13443 * w_13433); (t23429 + x_13458); })); const Value t23427 = element(t23425, t23426); const Value t23428 = add(t23427, Value((0.25 * Jmax(0.0, ({ double t23430 = Jmin(b_13457, (x_13458 + 1.0)); (t23430 - Jmax(a2_13456, x_13458)); }))))); put(t23425, t23426, t23428); t23428; });
}
} }
}
} }
}
} }
} }
if (truthy(r_13427)) {
{ double p_13459 = 0.0;
for (; (p_13459 < 3.0); (p_13459 = (p_13459 + 1.0))) {
{
double q2_13460 = (1.0 / ((2.0 * r_13427) + 1.0));
{ double y_13462 = 0.0;
for (; (y_13462 < h4_13434); (y_13462 = (y_13462 + 1.0))) {
{
Value t2_13463 = Value(0.0);
{ double x_13464 = (-r_13427);
for (; (x_13464 < w_13433); (x_13464 = (x_13464 + 1.0))) {
{
if (((x_13464 + r_13427) < w_13433)) {
(void)(t2_13463 = ({ Value t23435 = t2_13463; add(t23435, element(A3_13435, (({ double t23434 = (y_13462 * w_13433); (t23434 + x_13464); }) + r_13427))); }));
}
if ((((x_13464 - r_13427) - 1.0) >= 0.0)) {
(void)(t2_13463 = Value(({ Value t23437 = t2_13463; (num(t23437) - num(element(A3_13435, ((({ double t23436 = (y_13462 * w_13433); (t23436 + x_13464); }) - r_13427) - 1.0)))); })));
}
if ((x_13464 >= 0.0)) {
(void)({ double t23440 = ({ double t23438 = (y_13462 * w_13433); (t23438 + x_13464); }); ({ const double t23439 = (num(t2_13463) * q2_13460); put(B8_13436, Value(t23440), Value(t23439)); t23439; }); });
}
}
} }
}
} }
Value t_13461 = ({ const Value t23441[] = {Value(w_13433)}; construct(global(NM(397), SITE(15487)), t23441, uint32_t(1)); });
{ double y_13465 = (-r_13427);
for (; (y_13465 < h4_13434); (y_13465 = (y_13465 + 1.0))) {
{
double a2_13466 = ((y_13465 + r_13427) * w_13433); double b_13467 = (((y_13465 - r_13427) - 1.0) * w_13433); double o_13468 = (y_13465 * w_13433);
if (((y_13465 + r_13427) < h4_13434)) {
{ double x_13469 = 0.0;
for (; (x_13469 < w_13433); (x_13469 = (x_13469 + 1.0))) {
(void)({ const Value t23444 = t_13461; const Value t23445 = Value(x_13469); const Value t23446 = element(t23444, t23445); const Value t23447 = add(t23446, element(B8_13436, (a2_13466 + x_13469))); put(t23444, t23445, t23447); t23447; });
} }
}
if ((((y_13465 - r_13427) - 1.0) >= 0.0)) {
{ double x_13470 = 0.0;
for (; (x_13470 < w_13433); (x_13470 = (x_13470 + 1.0))) {
(void)({ const Value t23449 = t_13461; const Value t23450 = Value(x_13470); const Value t23451 = element(t23449, t23450); const double t23452 = (num(t23451) - num(element(B8_13436, (b_13467 + x_13470)))); put(t23449, t23450, Value(t23452)); t23452; });
} }
}
if ((y_13465 >= 0.0)) {
{ double x_13471 = 0.0;
for (; (x_13471 < w_13433); (x_13471 = (x_13471 + 1.0))) {
(void)({ double t23455 = (o_13468 + x_13471); ({ const double t23454 = (num(element(t_13461, x_13471)) * q2_13460); put(A3_13435, Value(t23455), Value(t23454)); t23454; }); });
} }
}
}
} }
}
} }
}
{ double y_13472 = Jmax(0.0, (-Y02_13432));
for (; ((y_13472 < h4_13434) && ((y_13472 + Y02_13432) < H5_13421)); (y_13472 = (y_13472 + 1.0))) {
{ double x_13473 = Jmax(0.0, (-X02_13431));
for (; ((x_13473 < w_13433) && ((x_13473 + X02_13431) < W6_13420)); (x_13473 = (x_13473 + 1.0))) {
{
Value v_13474 = element(A3_13435, ({ double t23458 = (y_13472 * w_13433); (t23458 + x_13473); }));
if (less(v_13474, Value(0.002), 1)) {
{
double o_13475 = (({ double t23459 = ((y_13472 + Y02_13432) * W6_13420); (t23459 + x_13473); }) + X02_13431);
(void)({ const double t23461 = (1.0 - ({ double t23460 = (1.0 - num(element(to_13425, o_13475))); (t23460 * (1.0 - (num(get(f3_13419, NM(107), SITE(15488))) * num(v_13474)))); })); put(to_13425, Value(o_13475), Value(t23461)); t23461; });
}
}
}
} }
} }
return undefined;
}
// make6 37487
Value f1462(Value at11_13543, Value d_13534, Value p_13535, Value foot7_13536, double s2_13537, Value gloss_13539, Value key7_13540) { Globals& G = *now_; 
Value q2_13544 = null;
{ try {
(void)(q2_13544 = f1465(d_13534, p_13535, foot7_13536, s2_13537, gloss_13539));
}
 catch (Thrown& t23546) { (void)t23546; 
(void)(q2_13544 = null);
} }
if (truthy(q2_13544)) {
{
(void)({ Value t23549 = q2_13544; ({ const Value t23548 = (truthy(at11_13543) ? ({ const Value t23547 = global(NM(997), SITE(15547)); invoke(t23547, NM(907), SITE(15548), nullptr, uint32_t(0)); }) : Value(0.0)); set(t23549, NM(6), t23548, SITE(15549)); t23548; }); });
(void)({ Value t23551 = q2_13544; ({ const double t23550 = (truthy(at11_13543) ? 0.0 : 1.0); set(t23551, NM(171), Value(t23550), SITE(15550)); t23550; }); });
}
}
(void)({ const Value t23552 = G.kept3_1052; ({ const Value t23553[] = {key7_13540, q2_13544}; invoke(t23552, NM(150), SITE(15551), t23553, uint32_t(2)); }); });
(void)call(G.room_1055, undefined, nullptr, uint32_t(0));
return q2_13544;
}
Value w1462(const Call& c) { (void)c; const Value d_13534 = c.fn->held_()[0]; const Value p_13535 = c.fn->held_()[1]; const Value foot7_13536 = c.fn->held_()[2]; const double s2_13537 = num(c.fn->held_()[3]); const Value gloss_13539 = c.fn->held_()[4]; const Value key7_13540 = c.fn->held_()[5]; return Value(f1462(c[0], d_13534, p_13535, foot7_13536, s2_13537, gloss_13539, key7_13540)); }
// put5 41311
Value f1561(Value q2_14351, Value f3_14352, Value w_14353, Value al_14354, Value base9_14308, Value ctx_14280, Value P14_14297, Value grey_14319, Value edge5_14313, Value ink_14299, double u_14306) { Globals& G = *now_; 
if (!truthy(q2_14351)) {
return undefined;
}
if (truthy(f3_14352)) {
{
(void)({ const Value t25253 = base9_14308; set(ctx_14280, NM(151), t25253, SITE(16666)); t25253; });
(void)({ const Value t25254 = f3_14352; set(ctx_14280, NM(49), t25254, SITE(16667)); t25254; });
(void)({ const Value t25255 = ctx_14280; ({ const Value t25256[] = {q2_14351}; invoke(t25255, NM(134), SITE(16668), t25256, uint32_t(1)); }); });
}
}
if (truthy(w_14353)) {
{
(void)f1560(w_14353, al_14354, u_14306, ctx_14280, base9_14308);
(void)({ const Value t25257 = (truthy(P14_14297) ? (((equal(q2_14351, G.hat_1109) || equal(q2_14351, G.visor_1110)) || equal(q2_14351, G.peak2_1111)) ? grey_14319 : edge5_14313) : ink_14299); set(ctx_14280, NM(131), t25257, SITE(16669)); t25257; });
(void)({ const Value t25258 = ctx_14280; ({ const Value t25259[] = {q2_14351}; invoke(t25258, NM(136), SITE(16670), t25259, uint32_t(1)); }); });
}
}
return undefined;
}
// function 42704
Value w1640(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14710 = c.fn->held_()[0]; const Value m3_14700 = c.fn->held_()[1]; const Value lit6_14827 = c.fn->held_()[2]; const Value dip2_14712 = c.fn->held_()[3]; const Value c2_14689 = c.fn->held_()[4]; const Value PX_14693 = c.fn->held_()[5]; const Value z_14699 = c.fn->held_()[6]; const Value PY_14694 = c.fn->held_()[7]; const Value world_14695 = c.fn->held_()[8];  Value X_14828 = c[0]; Value t_14829 = c[1]; Value i_14830 = c[2]; 
Value u_14831 = ({ const Value t26909[] = {sd_14710, Value(1022.0), i_14830}; call(G.hash_29, undefined, t26909, uint32_t(3)); }); Value g_14832 = ({ const Value t26910[] = {sd_14710, Value(1023.0), i_14830}; call(G.hash_29, undefined, t26910, uint32_t(3)); }); double l_14833 = (0.7 + (1.9 * num(g_14832))); const Value t26911 = listOf(f1638(X_14828, Value((num(t_14829) * (0.25 + (0.65 * num(u_14831))))), PX_14693, z_14699, m3_14700, PY_14694, world_14695)); Value x_14834 = element(t26911, 0.0); Value y_14835 = element(t26911, 1.0); double wd_14836 = ({ double t26912 = ((0.05 + (0.16 * num(u_14831))) * num(m3_14700)); (t26912 * (truthy(lit6_14827) ? (-0.8) : 1.0)); }); double lean5_14837 = ((({ double t26913 = (-num(dip2_14712)); (t26913 + ((num(g_14832) - 0.5) * 0.35)); }) * l_14833) * num(m3_14700));
(void)({ const Value t26914 = c2_14689; ({ const Value t26915[] = {x_14834, y_14835}; invoke(t26914, NM(139), SITE(17773), t26915, uint32_t(2)); }); });
(void)({ const Value t26916 = c2_14689; ({ const Value t26917[] = {add(add(x_14834, Value(wd_14836)), Value((lean5_14837 * 0.4))), add(y_14835, Value(((l_14833 * 0.42) * num(m3_14700))))}; invoke(t26916, NM(138), SITE(17774), t26917, uint32_t(2)); }); });
(void)({ const Value t26918 = c2_14689; ({ const Value t26919[] = {add(x_14834, Value(lean5_14837)), add(y_14835, Value((l_14833 * num(m3_14700))))}; invoke(t26918, NM(138), SITE(17775), t26919, uint32_t(2)); }); });
(void)({ const Value t26920 = c2_14689; ({ const Value t26921[] = {add(x_14834, Value((lean5_14837 * 0.4))), add(y_14835, Value(((l_14833 * 0.45) * num(m3_14700))))}; invoke(t26920, NM(138), SITE(17776), t26921, uint32_t(2)); }); });
(void)({ const Value t26922 = c2_14689; invoke(t26922, NM(137), SITE(17777), nullptr, uint32_t(0)); });
return undefined;
}
// function 43924
Value w1728(const Call& c) { (void)c;   const Value blind_15314 = c.fn->held_()[0]; const Value K0_15394 = c.fn->held_()[1]; const Value S37_15294 = c.fn->held_()[2];  Value q2_15398 = c[0]; Value i_15399 = c[1]; 
return Value(((f1727(q2_15398, K0_15394, S37_15294) && !f1725(q2_15398)) && !truthy(element(blind_15314, i_15399))));
}
// forget 46465
Value f1810() { Globals& G = *now_; 
for (Keys t29533(G.TOLD_1280); t29533.next();) { Value k_16510 = t29533.now();
(void)eraseAt(G.TOLD_1280, k_16510);
}
return undefined;
}
// function 47557
Value w1829(const Call& c) { (void)c;   const double top2_16591 = num(c.fn->held_()[0]);  Value p_16596 = c[0]; 
return Value(less(element(p_16596, 1.0), Value((top2_16591 - 0.14)), 1));
}
// function 49795
Value w1869(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17105 = c.fn->held_()[0];  Value q2_17107 = c[0]; 
return ({ const Value t30617 = ({ const Value t30614 = G.DOGGY_1421; ({ const Value t30615[] = {get(q2_17107, NM(18), SITE(19793))}; invoke(t30614, NM(10), SITE(19794), t30615, uint32_t(1)); }); }); !truthy(t30617) ? t30617 : Value((std::fabs(({ Value t30616 = get(q2_17107, NM(81), SITE(19795)); (num(t30616) - num(get(get(l_17105, NM(555), SITE(19796)), NM(81), SITE(19797)))); })) < 130.0)); });
}
// homes 50970
Value f1918(double n3_17749, Value z_17750, double dx_17751, double i0_17752, double N8_17753, Value x02_17754, Box* f3_17139, Box* dz_17131, Value world_17120, Box* B8_17271, Box* Y_17270, Box* PY_17151, Box* land_17136, Box* win3_17191, Box* airy2_17209, Box* SP_17213, Box* keep4_17222, Box* c2_17118, Box* tone3_17211, Box* L2_17171, Box* white2_17165, Box* line8_17207, Box* yh_17147, Box* H0_17144, Value st4_17121, Box* here3_17142, Value STILL_17220, Value still__17221, Value box10_17119, Box* ground4_17204, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Box* right_17149, Box* s2_17141, Box* v_17128, Box* vel_17127, Box* k_17138, Box* PX_17150, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* pale2_17206, Box* time_17133, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* frost_17201, Box* dry6_17202, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; 
double every_17755 = 6.0; double m3_17756 = (num(f3_17139->v) / num(add(z_17750, dz_17131->v))); bool solid3_17757 = less(z_17750, Value(1000.0), 0); double wide4_17758 = (solid3_17757 ? std::ceil((42.0 / (every_17755 * dx_17751))) : 0.0);
{ Box* i_17759 = box(Value((std::floor((i0_17752 / every_17755)) - wide4_17758)));
for (bool t32849 = false;; t32849 = true) { if (t32849) { i_17759 = box(i_17759->v); (i_17759->v = Value((num(i_17759->v) + 1.0)));
 } if (!((num(i_17759->v) * every_17755) < (i0_17752 + N8_17753))) break;
{
double X_17760 = ((num(i_17759->v) * every_17755) * dx_17751); Value r_17761 = ({ const Value t32850[] = {get(world_17120, NM(72), SITE(21273)), Value((760.0 + n3_17749)), i_17759->v}; call(G.hash_29, undefined, t32850, uint32_t(3)); });
if (less(r_17761, Value(0.85), 1)) {
continue;
}
double p_17762 = ({ Value t32853 = ({ const Value t32851 = world_17120; ({ const Value t32852[] = {Value(X_17760), Value(function(w1919, "", 1, {}, 2))}; invoke(t32851, NM(266), SITE(21274), t32852, uint32_t(2)); }); }); (num(t32853) * (less(z_17750, Value(3000.0), 1) ? 1.7 : (solid3_17757 ? 0.8 : 1.0))); });
if (less(r_17761, Value(p_17762), 1)) {
continue;
}
double j_17763 = ((num(i_17759->v) * every_17755) - i0_17752);
if ((((j_17763 >= N8_17753) || ((j_17763 < 0.0) && !solid3_17757)) || ((j_17763 >= 0.0) && (({ Value t32854 = element(B8_17271->v, j_17763); (num(t32854) - num(element(Y_17270->v, j_17763))); }) < 1.0)))) {
continue;
}
Value yj_17764 = ((j_17763 < 0.0) ? Value(f2095(({ Value t32857 = get(element(get(land_17136->v, NM(573), SITE(21275)), n3_17749), NM(155), SITE(21276)); element(t32857, ({ const Value t32855 = land_17136->v; ({ const Value t32856[] = {Value(n3_17749), f3_17139->v, Value((num(i_17759->v) * every_17755))}; invoke(t32855, NM(1345), SITE(21277), t32856, uint32_t(3)); }); })); }), z_17750, yh_17147, H0_17144, f3_17139, dz_17131)) : element(Y_17270->v, j_17763));
if (truthy(({ const Value t32858 = get(land_17136->v, NM(302), SITE(21278)); ({ const Value t32859[] = {Value(X_17760), z_17750}; invoke(t32858, NM(463), SITE(21279), t32859, uint32_t(2)); }); }))) {
continue;
}
double on13_17765 = ({ double t32864 = ({ Value t32863 = ({ const Value t32860[] = {({ const Value t32861[] = {get(world_17120, NM(72), SITE(21280)), Value(761.0), i_17759->v, Value(n3_17749)}; call(G.hash_29, undefined, t32861, uint32_t(4)); }), ({ const Value t32862[] = {get(world_17120, NM(72), SITE(21281)), Value(759.0), i_17759->v, Value(n3_17749)}; call(G.hash_29, undefined, t32862, uint32_t(4)); })}; call(win3_17191->v, undefined, t32860, uint32_t(2)); }); (num(t32863) * (0.9 - (0.6 * f2112(z_17750, st4_17121, here3_17142)))); }); (t32864 * (0.55 + ((0.45 * num(r_17761)) / p_17762))); }); bool awake_17766 = (on13_17765 > 0.01); Value sz_17767 = ({ const Value t32865[] = {Value((1.6 * m3_17756)), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t32865, uint32_t(3)); }); Value x12_17768 = ({ Value t32866 = add(x02_17754, Value((j_17763 * num(SP_17213->v)))); add(t32866, Value((num(r_17761) * 40.0))); });
if (solid3_17757) {
{
if (less(({ const Value t32867 = land_17136->v; ({ const Value t32868[] = {Value(X_17760), z_17750}; invoke(t32867, NM(270), SITE(21282), t32868, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
if (truthy(get(get(world_17120, NM(62), SITE(21283)), NM(1385), SITE(21284)))) {
{
(void)({ Value t32869 = add(Value((n3_17749 * 1000000.0)), i_17759->v); Value t32870 = add(yj_17764, Value(1.5)); Value t32871 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2127(t32869, x12_17768, t32870, Value(m3_17756), t32871, Value(function(w1920, "", 1, {world_17120, x12_17768, yj_17764, Value(m3_17756), Value(reinterpret_cast<uint64_t>(i_17759), 0), Value(n3_17749), z_17750, Value(X_17760), Value(awake_17766), Value(on13_17765), r_17761, Value(p_17762)}, 2)), undefined, STILL_17220, c2_17118, still__17221, box10_17119, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); });
continue;
}
}
double W6_17771 = ((9.0 + (5.0 * num(({ const Value t32872[] = {get(world_17120, NM(72), SITE(21285)), Value(763.0), i_17759->v}; call(G.hash_29, undefined, t32872, uint32_t(3)); })))) * m3_17756); double H5_17772 = (5.0 * m3_17756); Value y_17773 = add(yj_17764, Value(1.5));
(void)({ const Value t32873 = c2_17118->v; invoke(t32873, NM(132), SITE(21286), nullptr, uint32_t(0)); });
(void)({ const Value t32874 = c2_17118->v; ({ const Value t32875[] = {x12_17768, y_17773}; invoke(t32874, NM(139), SITE(21287), t32875, uint32_t(2)); }); });
(void)({ const Value t32876 = c2_17118->v; ({ const Value t32877[] = {x12_17768, Value((num(y_17773) - H5_17772))}; invoke(t32876, NM(138), SITE(21288), t32877, uint32_t(2)); }); });
(void)({ const Value t32878 = c2_17118->v; ({ const Value t32879[] = {add(x12_17768, Value((W6_17771 * 0.5))), Value(((num(y_17773) - H5_17772) - (3.4 * m3_17756)))}; invoke(t32878, NM(138), SITE(21289), t32879, uint32_t(2)); }); });
(void)({ const Value t32880 = c2_17118->v; ({ const Value t32881[] = {add(x12_17768, Value(W6_17771)), Value((num(y_17773) - H5_17772))}; invoke(t32880, NM(138), SITE(21290), t32881, uint32_t(2)); }); });
(void)({ const Value t32882 = c2_17118->v; ({ const Value t32883[] = {add(x12_17768, Value(W6_17771)), y_17773}; invoke(t32882, NM(138), SITE(21291), t32883, uint32_t(2)); }); });
if (less(r_17761, Value((p_17762 * 0.5)), 0)) {
{
(void)({ const Value t32884 = c2_17118->v; ({ const Value t32885[] = {add(x12_17768, Value((W6_17771 * 1.12))), y_17773}; invoke(t32884, NM(138), SITE(21292), t32885, uint32_t(2)); }); });
(void)({ const Value t32886 = c2_17118->v; ({ const Value t32887[] = {add(x12_17768, Value((W6_17771 * 1.12))), Value((num(y_17773) - (H5_17772 * 0.8)))}; invoke(t32886, NM(138), SITE(21293), t32887, uint32_t(2)); }); });
(void)({ const Value t32888 = c2_17118->v; ({ const Value t32889[] = {add(x12_17768, Value((W6_17771 * 2.4))), Value((num(y_17773) - (H5_17772 * 0.8)))}; invoke(t32888, NM(138), SITE(21294), t32889, uint32_t(2)); }); });
(void)({ const Value t32890 = c2_17118->v; ({ const Value t32891[] = {add(x12_17768, Value((W6_17771 * 2.4))), y_17773}; invoke(t32890, NM(138), SITE(21295), t32891, uint32_t(2)); }); });
}
}
(void)({ const Value t32892 = c2_17118->v; invoke(t32892, NM(137), SITE(21296), nullptr, uint32_t(0)); });
Value q2_17774 = ({ const Value t32893[] = {get(world_17120, NM(72), SITE(21297)), Value(764.0), i_17759->v}; call(G.hash_29, undefined, t32893, uint32_t(3)); }); Value wall4_17775 = (less(q2_17774, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_17774, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t32895 = c2_17118->v; ({ const Value t32894 = f1921(wall4_17775, tone3_17211, z_17750, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t32895, NM(49), t32894, SITE(21298)); t32894; }); });
(void)({ const Value t32896 = c2_17118->v; invoke(t32896, NM(134), SITE(21299), nullptr, uint32_t(0)); });
if (less(get(L2_17171->v, NM(223), SITE(21300)), Value(0.1), 1)) {
{
(void)({ const Value t32897 = c2_17118->v; invoke(t32897, NM(132), SITE(21301), nullptr, uint32_t(0)); });
(void)({ const Value t32898 = c2_17118->v; ({ const Value t32899[] = {x12_17768, Value((num(y_17773) - H5_17772))}; invoke(t32898, NM(139), SITE(21302), t32899, uint32_t(2)); }); });
(void)({ const Value t32900 = c2_17118->v; ({ const Value t32901[] = {add(x12_17768, Value((W6_17771 * 0.5))), Value(((num(y_17773) - H5_17772) - (3.4 * m3_17756)))}; invoke(t32900, NM(138), SITE(21303), t32901, uint32_t(2)); }); });
(void)({ const Value t32902 = c2_17118->v; ({ const Value t32903[] = {add(x12_17768, Value(W6_17771)), Value((num(y_17773) - H5_17772))}; invoke(t32902, NM(138), SITE(21304), t32903, uint32_t(2)); }); });
(void)({ const Value t32904 = c2_17118->v; invoke(t32904, NM(137), SITE(21305), nullptr, uint32_t(0)); });
if (less(r_17761, Value((p_17762 * 0.5)), 0)) {
{
(void)({ const Value t32905 = c2_17118->v; ({ const Value t32906[] = {add(x12_17768, Value((W6_17771 * 1.12))), Value((num(y_17773) - (H5_17772 * 0.8))), Value((W6_17771 * 1.28)), Value((H5_17772 * 0.3))}; invoke(t32905, NM(227), SITE(21306), t32906, uint32_t(4)); }); });
}
}
(void)({ Value t32915 = c2_17118->v; ({ const Value t32914 = (less(white2_17165->v, Value(0.3), 1) ? ({ const Value t32907[] = {({ const Value t32908[] = {f2114(z_17750, ({ const Value t32909[] = {get(L2_17171->v, NM(62), SITE(21307)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L2_17171->v, NM(223), SITE(21308))))))}; call(G.mixc_1313, undefined, t32909, uint32_t(3)); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(21309)), Value((0.3 * (1.0 - num(get(L2_17171->v, NM(223), SITE(21310))))))}; call(G.mixc_1313, undefined, t32908, uint32_t(3)); })}; call(G.css_1312, undefined, t32907, uint32_t(1)); }) : ({ const Value t32910[] = {({ const Value t32911[] = {f2114(z_17750, ({ const Value t32912 = L2_17171->v; ({ const Value t32913[] = {(less(q2_17774, Value(0.7), 0) ? G.ROOF_1391 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t32912, NM(350), SITE(21311), t32913, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(21312)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(21313)))))))}; call(G.mixc_1313, undefined, t32911, uint32_t(3)); })}; call(G.css_1312, undefined, t32910, uint32_t(1)); })); set(t32915, NM(49), t32914, SITE(21314)); t32914; }); });
(void)({ const Value t32916 = c2_17118->v; invoke(t32916, NM(134), SITE(21315), nullptr, uint32_t(0)); });
(void)({ const Value t32917 = c2_17118->v; invoke(t32917, NM(132), SITE(21316), nullptr, uint32_t(0)); });
(void)({ const Value t32918 = c2_17118->v; ({ const Value t32919[] = {x12_17768, y_17773}; invoke(t32918, NM(139), SITE(21317), t32919, uint32_t(2)); }); });
(void)({ const Value t32920 = c2_17118->v; ({ const Value t32921[] = {x12_17768, Value((num(y_17773) - H5_17772))}; invoke(t32920, NM(138), SITE(21318), t32921, uint32_t(2)); }); });
(void)({ const Value t32922 = c2_17118->v; ({ const Value t32923[] = {add(x12_17768, Value((W6_17771 * 0.5))), Value(((num(y_17773) - H5_17772) - (3.4 * m3_17756)))}; invoke(t32922, NM(138), SITE(21319), t32923, uint32_t(2)); }); });
(void)({ const Value t32924 = c2_17118->v; ({ const Value t32925[] = {add(x12_17768, Value(W6_17771)), Value((num(y_17773) - H5_17772))}; invoke(t32924, NM(138), SITE(21320), t32925, uint32_t(2)); }); });
(void)({ const Value t32926 = c2_17118->v; ({ const Value t32927[] = {add(x12_17768, Value(W6_17771)), y_17773}; invoke(t32926, NM(138), SITE(21321), t32927, uint32_t(2)); }); });
}
}
(void)({ Value t32931 = c2_17118->v; ({ const Value t32930 = ({ const Value t32928[] = {({ const Value t32929[] = {line8_17207->v, get(L2_17171->v, NM(238), SITE(21322)), Value(f2112(z_17750, st4_17121, here3_17142))}; call(G.mixc_1313, undefined, t32929, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t32928, uint32_t(2)); }); set(t32931, NM(131), t32930, SITE(21323)); t32930; }); });
(void)({ const double t32932 = 0.8; set(c2_17118->v, NM(135), Value(t32932), SITE(21324)); t32932; });
(void)({ const Value t32933 = c2_17118->v; invoke(t32933, NM(136), SITE(21325), nullptr, uint32_t(0)); });
if (awake_17766) {
{
(void)({ Value t32936 = c2_17118->v; ({ const Value t32935 = ({ const Value t32934[] = {G.WARM7_1385, Value(on13_17765)}; call(G.css_1312, undefined, t32934, uint32_t(2)); }); set(t32936, NM(49), t32935, SITE(21326)); t32935; }); });
(void)({ const Value t32937 = c2_17118->v; ({ const Value t32938[] = {add(x12_17768, Value((W6_17771 * 0.22))), Value((num(y_17773) - (H5_17772 * 0.62))), sz_17767, Value((num(sz_17767) * 1.1))}; invoke(t32937, NM(235), SITE(21327), t32938, uint32_t(4)); }); });
if (less(r_17761, Value((p_17762 * 0.6)), 0)) {
(void)({ const Value t32939 = c2_17118->v; ({ const Value t32940[] = {add(x12_17768, Value((W6_17771 * 0.6))), Value((num(y_17773) - (H5_17772 * 0.62))), sz_17767, Value((num(sz_17767) * 1.1))}; invoke(t32939, NM(235), SITE(21328), t32940, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_17766) {
continue;
}
(void)({ Value t32943 = c2_17118->v; ({ const Value t32942 = ({ const Value t32941[] = {G.WARM7_1385, Value(on13_17765)}; call(G.css_1312, undefined, t32941, uint32_t(2)); }); set(t32943, NM(49), t32942, SITE(21329)); t32942; }); });
Value y12_17769 = ({ Value t32947 = add(element(Y_17270->v, j_17763), Value(1.0)); add(t32947, Value(({ double t32946 = Jmin(14.0, (({ Value t32944 = element(B8_17271->v, j_17763); (num(t32944) - num(element(Y_17270->v, j_17763))); }) * 0.3)); (t32946 * num(({ const Value t32945[] = {get(world_17120, NM(72), SITE(21330)), Value(762.0), i_17759->v}; call(G.hash_29, undefined, t32945, uint32_t(3)); }))); }))); });
(void)({ const Value t32948 = c2_17118->v; ({ const Value t32949[] = {x12_17768, y12_17769, sz_17767, sz_17767}; invoke(t32948, NM(235), SITE(21331), t32949, uint32_t(4)); }); });
if (less(r_17761, Value((p_17762 * 0.35)), 0)) {
(void)({ const Value t32950 = c2_17118->v; ({ const Value t32951[] = {add(x12_17768, Value((num(sz_17767) * 2.4))), add(y12_17769, Value(0.4)), sz_17767, sz_17767}; invoke(t32950, NM(235), SITE(21332), t32951, uint32_t(4)); }); });
}
if (less(r_17761, Value((p_17762 * 0.15)), 0)) {
(void)({ const Value t32952 = c2_17118->v; ({ const Value t32953[] = {add(x12_17768, Value((num(sz_17767) * 6.0))), add(y12_17769, sz_17767), sz_17767, sz_17767}; invoke(t32952, NM(235), SITE(21333), t32953, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// mountain 52732
Value f2037(Value t_18622, Value world_17120, Box* X02_17246, Box* X12_17247, Box* L2_17171, Box* PX_17150, Box* PY_17151, Box* c2_17118, Box* bot_17148, Box* ground4_17204, Box* s2_17141, Box* pale2_17206, Box* v_17128, Box* k_17138, Box* smear_17212, Box* now3_17193, Box* RG_17132, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* carX_17145, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144, Box* doy_17160) { Globals& G = *now_; 
double TZ2_18623 = 29.0;
Value a2_18624 = get(t_18622, NM(81), SITE(22757)); Value b_18625 = get(t_18622, NM(82), SITE(22758)); double xa_18628 = Jmax(num(X02_17246->v), (num(a2_18624) - 8.0)); double xb_18629 = Jmin(num(X12_17247->v), num(add(b_18625, Value(8.0))));
if ((xb_18629 <= xa_18628)) {
return undefined;
}
double n3_18630 = Jmax(2.0, std::ceil(((xb_18629 - xa_18628) / 2.5)));
Value top2_18631 = Value(array()); Value stone2_18632 = ({ const Value t35403[] = {({ const Value t35404 = L2_17171->v; ({ const Value t35405[] = {f2107(TX(1617), now3_17193, RG_17132, ra_17166, rb_17167, rt_17168, doy_17160)}; invoke(t35404, NM(229), SITE(22759), t35405, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.62)}; call(G.mixc_1313, undefined, t35403, uint32_t(3)); }); Value rock3_18633 = ({ const Value t35406[] = {stone2_18632}; call(G.css_1312, undefined, t35406, uint32_t(1)); });
{ double i_18646 = 0.0;
for (; (i_18646 <= n3_18630); (i_18646 = (i_18646 + 1.0))) {
{
double X_18647 = (xa_18628 + (((xb_18629 - xa_18628) * i_18646) / n3_18630)); double q3_18648 = (less(Value(X_18647), a2_18624, 0) ? ((X_18647 - num(a2_18624)) + 8.0) : (less(Value(X_18647), b_18625, 1) ? (num(add(b_18625, Value(8.0))) - X_18647) : 0.0));
(void)({ const Value t35408 = top2_18631; ({ const Value t35409[] = {listed({f2094(Value(X_18647), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(({ Value t35410 = f2039(Value(X_18647), world_17120); add(t35410, Value(((less(Value(X_18647), a2_18624, 0) || less(Value(X_18647), b_18625, 1)) ? (q3_18648 * 0.95) : f2038(X_18647, a2_18624, b_18625, world_17120)))); }), Value(TZ2_18623), yh_17147, H0_17144, f3_17139, dz_17131))})}; invoke(t35408, NM(5), SITE(22760), t35409, uint32_t(1)); }); });
}
} }
(void)({ const Value t35411 = c2_17118->v; invoke(t35411, NM(132), SITE(22761), nullptr, uint32_t(0)); });
(void)({ const Value t35412 = top2_18631; ({ const Value t35413[] = {Value(function(w2040, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; invoke(t35412, NM(12), SITE(22762), t35413, uint32_t(1)); }); });
(void)({ const Value t35414 = c2_17118->v; ({ const Value t35415[] = {f2094(Value(xb_18629), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131), add(bot_17148->v, Value(2.0))}; invoke(t35414, NM(138), SITE(22763), t35415, uint32_t(2)); }); });
(void)({ const Value t35416 = c2_17118->v; ({ const Value t35417[] = {f2094(Value(xa_18628), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131), add(bot_17148->v, Value(2.0))}; invoke(t35416, NM(138), SITE(22764), t35417, uint32_t(2)); }); });
(void)({ const Value t35418 = c2_17118->v; invoke(t35418, NM(137), SITE(22765), nullptr, uint32_t(0)); });
(void)({ const Value t35419 = rock3_18633; set(c2_17118->v, NM(49), t35419, SITE(22766)); t35419; });
(void)({ const Value t35420[] = {Value(function(w2041, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.row_305, undefined, t35420, uint32_t(1)); });
(void)({ Value t35424 = c2_17118->v; ({ const Value t35423 = ({ const Value t35421[] = {({ const Value t35422[] = {stone2_18632, ground4_17204->v, Value(0.35)}; call(G.mixc_1313, undefined, t35422, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t35421, uint32_t(2)); }); set(t35424, NM(131), t35423, SITE(22767)); t35423; }); });
(void)({ const double t35425 = 1.2; set(c2_17118->v, NM(135), Value(t35425), SITE(22768)); t35425; });
(void)({ const Value t35426 = c2_17118->v; invoke(t35426, NM(132), SITE(22769), nullptr, uint32_t(0)); });
(void)({ const Value t35427 = top2_18631; ({ const Value t35428[] = {Value(function(w2042, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; invoke(t35427, NM(12), SITE(22770), t35428, uint32_t(1)); }); });
(void)({ const Value t35429 = c2_17118->v; invoke(t35429, NM(136), SITE(22771), nullptr, uint32_t(0)); });
(void)({ const Value t35430 = c2_17118->v; invoke(t35430, NM(54), SITE(22772), nullptr, uint32_t(0)); });
(void)({ const Value t35431 = c2_17118->v; invoke(t35431, NM(132), SITE(22773), nullptr, uint32_t(0)); });
(void)({ const Value t35432 = top2_18631; ({ const Value t35433[] = {Value(function(w2043, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; invoke(t35432, NM(12), SITE(22774), t35433, uint32_t(1)); }); });
(void)({ const Value t35434 = c2_17118->v; ({ const Value t35435[] = {f2094(Value(xb_18629), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131), add(bot_17148->v, Value(2.0))}; invoke(t35434, NM(138), SITE(22775), t35435, uint32_t(2)); }); });
(void)({ const Value t35436 = c2_17118->v; ({ const Value t35437[] = {f2094(Value(xa_18628), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131), add(bot_17148->v, Value(2.0))}; invoke(t35436, NM(138), SITE(22776), t35437, uint32_t(2)); }); });
(void)({ const Value t35438 = c2_17118->v; invoke(t35438, NM(137), SITE(22777), nullptr, uint32_t(0)); });
(void)({ const Value t35439 = c2_17118->v; invoke(t35439, NM(254), SITE(22778), nullptr, uint32_t(0)); });

double y02_18636 = (std::floor(((({ double t35440 = (num(f2039(s2_17141->v, world_17120)) - 4.0); (t35440 - f2045(s2_17141->v, world_17120, a2_18624)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t35441 = c2_17118->v; invoke(t35441, NM(132), SITE(22779), nullptr, uint32_t(0)); });
{ double y_18658 = (y02_18636 - 1.0);
for (; (y_18658 < (y02_18636 + 22.0)); (y_18658 = (y_18658 + 1.0))) {
{
if (less(({ const Value t35443[] = {get(world_17120, NM(72), SITE(22780)), Value(688.0), Value(y_18658)}; call(G.hash_29, undefined, t35443, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_18659 = 0.0;
for (; (i_18659 <= n3_18630); (i_18659 = (i_18659 + 1.0))) {
{
double X_18660 = (xa_18628 + (((xb_18629 - xa_18628) * i_18659) / n3_18630));
(void)({ const Value t35445 = c2_17118->v; const Value t35446 = element(t35445, (truthy(i_18659) ? TX(87) : TX(88))); ({ const Value t35447[] = {f2094(Value(X_18660), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2044(y_18658, X_18660, PY_17151, world_17120, TZ2_18623, a2_18624, yh_17147, H0_17144, f3_17139, dz_17131))}; call(t35446, t35445, t35447, uint32_t(2)); }); });
}
} }
{ double i_18661 = n3_18630;
for (; (i_18661 >= 0.0); (i_18661 = (i_18661 - 1.0))) {
{
double X_18662 = (xa_18628 + (((xb_18629 - xa_18628) * i_18661) / n3_18630));
(void)({ const Value t35449 = c2_17118->v; ({ const Value t35450[] = {f2094(Value(X_18662), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2044(({ double t35452 = (y_18658 + 0.35); (t35452 + (0.6 * num(({ const Value t35451[] = {get(world_17120, NM(72), SITE(22781)), Value(689.0), Value(y_18658)}; call(G.hash_29, undefined, t35451, uint32_t(3)); })))); }), X_18662, PY_17151, world_17120, TZ2_18623, a2_18624, yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t35449, NM(138), SITE(22782), t35450, uint32_t(2)); }); });
}
} }
(void)({ const Value t35453 = c2_17118->v; invoke(t35453, NM(137), SITE(22783), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t35457 = c2_17118->v; ({ const Value t35456 = ({ const Value t35454[] = {({ const Value t35455[] = {stone2_18632, pale2_17206->v, Value(0.17)}; call(G.mixc_1313, undefined, t35455, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t35454, uint32_t(2)); }); set(t35457, NM(49), t35456, SITE(22784)); t35456; }); });
(void)({ const Value t35458 = c2_17118->v; invoke(t35458, NM(134), SITE(22785), nullptr, uint32_t(0)); });
(void)({ Value t35463 = c2_17118->v; ({ const Value t35462 = ({ const Value t35459[] = {({ const Value t35460[] = {get(L2_17171->v, NM(195), SITE(22786)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t35460, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t35461[] = {Value((num(v_17128->v) / 90.0))}; call(G.clamp_25, undefined, t35461, uint32_t(1)); }))))))}; call(G.css_1312, undefined, t35459, uint32_t(2)); }); set(t35463, NM(131), t35462, SITE(22787)); t35462; }); });
(void)({ const double t35464 = 0.7; set(c2_17118->v, NM(135), Value(t35464), SITE(22788)); t35464; });
(void)({ const Value t35465 = c2_17118->v; invoke(t35465, NM(132), SITE(22789), nullptr, uint32_t(0)); });
{ double y_18663 = (-3.0);
for (; (y_18663 < 8.0); (y_18663 = (y_18663 + 1.0))) {
{
bool pen7_18664 = false;
{ double i_18665 = 0.0;
for (; (i_18665 <= n3_18630); (i_18665 = (i_18665 + 1.0))) {
{
double X_18666 = (xa_18628 + (((xb_18629 - xa_18628) * i_18665) / n3_18630)); Value H5_18667 = ({ Value t35471 = ({ Value t35470 = ({ Value t35468 = add(f2039(s2_17141->v, world_17120), Value(9.0)); add(t35468, Value((y_18663 * 4.6))); }); add(t35470, Value((3.4 * num(({ const Value t35469[] = {get(world_17120, NM(72), SITE(22790)), Value((680.0 + y_18663)), Value((X_18666 / 46.0))}; call(G.noise_30, undefined, t35469, uint32_t(3)); }))))); }); add(t35471, Value((0.06 * (X_18666 - num(s2_17141->v))))); });
if (less(({ const Value t35472[] = {get(world_17120, NM(72), SITE(22791)), Value((690.0 + y_18663)), Value((X_18666 / 26.0))}; call(G.noise_30, undefined, t35472, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_18664 = false);
continue;
}
}
Value p_18668 = listed({f2094(Value(X_18666), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(H5_18667, Value(TZ2_18623), yh_17147, H0_17144, f3_17139, dz_17131))});
if (pen7_18664) { (void)({ const Value t35473 = c2_17118->v; ({ Arr* t35474 = array(1); spread(t35474, p_18668); const Value t35474r = invoke(t35473, NM(138), SITE(22792), t35474->a, uint32_t(t35474->n)); keep(t35474); t35474r; }); });
 } else { (void)({ const Value t35475 = c2_17118->v; ({ Arr* t35476 = array(1); spread(t35476, p_18668); const Value t35476r = invoke(t35475, NM(139), SITE(22793), t35476->a, uint32_t(t35476->n)); keep(t35476); t35476r; }); });
 }
(void)(pen7_18664 = true);
}
} }
}
} }
(void)({ const Value t35477 = c2_17118->v; invoke(t35477, NM(136), SITE(22794), nullptr, uint32_t(0)); });
(void)({ const Value t35478 = c2_17118->v; invoke(t35478, NM(61), SITE(22795), nullptr, uint32_t(0)); });
double ia_18637 = Jmax(num(a2_18624), num(X02_17246->v)); double ib_18638 = Jmin(num(b_18625), num(X12_17247->v));
if ((ib_18638 <= ia_18637)) {
return undefined;
}
double q2_18639 = Jmax(2.0, std::ceil(((ib_18638 - ia_18637) / 4.0))); double roof4_18640 = 6.2;
(void)({ const Value t35479 = c2_17118->v; invoke(t35479, NM(132), SITE(22796), nullptr, uint32_t(0)); });
{ double i_18669 = 0.0;
for (; (i_18669 <= q2_18639); (i_18669 = (i_18669 + 1.0))) {
{
double X_18670 = (ia_18637 + (((ib_18638 - ia_18637) * i_18669) / q2_18639));
(void)({ const Value t35481 = c2_17118->v; ({ const Value t35482[] = {f2094(Value(X_18670), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(add(({ const Value t35483 = world_17120; ({ const Value t35484[] = {Value(X_18670)}; invoke(t35483, NM(338), SITE(22797), t35484, uint32_t(1)); }); }), Value(roof4_18640)), Value(TZ2_18623), yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t35481, NM(138), SITE(22798), t35482, uint32_t(2)); }); });
}
} }
{ double i_18671 = q2_18639;
for (; (i_18671 >= 0.0); (i_18671 = (i_18671 - 1.0))) {
{
double X_18672 = (ia_18637 + (((ib_18638 - ia_18637) * i_18671) / q2_18639));
(void)({ const Value t35486 = c2_17118->v; ({ const Value t35487[] = {f2094(Value(X_18672), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(Value((num(({ const Value t35488 = world_17120; ({ const Value t35489[] = {Value(X_18672)}; invoke(t35488, NM(338), SITE(22799), t35489, uint32_t(1)); }); })) - 0.4)), Value(TZ2_18623), yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t35486, NM(138), SITE(22800), t35487, uint32_t(2)); }); });
}
} }
(void)({ const Value t35490 = c2_17118->v; invoke(t35490, NM(137), SITE(22801), nullptr, uint32_t(0)); });
Value warm14_18641 = ((Jmod(num(get(t_18622, NM(11), SITE(22802))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t35494 = c2_17118->v; ({ const Value t35493 = ({ const Value t35491[] = {({ const Value t35492[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm14_18641, Value(0.13)}; call(G.mixc_1313, undefined, t35492, uint32_t(3)); })}; call(G.css_1312, undefined, t35491, uint32_t(1)); }); set(t35494, NM(49), t35493, SITE(22803)); t35493; }); });
(void)({ const Value t35495 = c2_17118->v; invoke(t35495, NM(134), SITE(22804), nullptr, uint32_t(0)); });
(void)({ Value t35499 = c2_17118->v; ({ const Value t35498 = ({ const Value t35496[] = {({ const Value t35497[] = {get(L2_17171->v, NM(195), SITE(22805)), warm14_18641, Value(0.3)}; call(G.mixc_1313, undefined, t35497, uint32_t(3)); }), Value(0.9)}; call(G.css_1312, undefined, t35496, uint32_t(2)); }); set(t35499, NM(131), t35498, SITE(22806)); t35498; }); });
(void)({ const double t35500 = 1.0; set(c2_17118->v, NM(135), Value(t35500), SITE(22807)); t35500; });
(void)({ const Value t35501 = c2_17118->v; invoke(t35501, NM(136), SITE(22808), nullptr, uint32_t(0)); });
double calm2_18642 = (1.0 / (1.0 + Jpow((num(v_17128->v) / 14.0), 2.0))); double gap3_18643 = 12.0;
(void)({ Value t35504 = c2_17118->v; ({ const Value t35503 = ({ const Value t35502[] = {warm14_18641, Value((0.9 - (0.35 * (1.0 - calm2_18642))))}; call(G.css_1312, undefined, t35502, uint32_t(2)); }); set(t35504, NM(49), t35503, SITE(22809)); t35503; }); });
(void)({ Value t35507 = c2_17118->v; ({ const Value t35506 = ({ const Value t35505[] = {warm14_18641, Value(((0.16 * calm2_18642) + 0.02))}; call(G.css_1312, undefined, t35505, uint32_t(2)); }); set(t35507, NM(131), t35506, SITE(22810)); t35506; }); });
{ double X_18673 = (std::ceil((ia_18637 / gap3_18643)) * gap3_18643);
for (; (X_18673 < ib_18638); (void)(X_18673 = (X_18673 + gap3_18643))) {
{
Value x_18674 = f2094(Value(X_18673), Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131); double y_18675 = f2095(Value((num(add(({ const Value t35509 = world_17120; ({ const Value t35510[] = {Value(X_18673)}; invoke(t35509, NM(338), SITE(22811), t35510, uint32_t(1)); }); }), Value(roof4_18640))) - 0.7)), Value(TZ2_18623), yh_17147, H0_17144, f3_17139, dz_17131); double W6_18676 = ({ double t35512 = (gap3_18643 * num(k_17138->v)); Jmin(t35512, ({ double t35511 = ((2.2 * num(k_17138->v)) * 0.5); (t35511 + ((num(smear_17212->v) * num(k_17138->v)) * 2.2)); })); });
(void)({ Value t35514 = c2_17118->v; ({ const double t35513 = (1.0 / (1.0 + ((W6_18676 / ((9.0 * num(k_17138->v)) / 6.0)) * 0.35))); set(t35514, NM(151), Value(t35513), SITE(22812)); t35513; }); });
(void)({ const Value t35515 = c2_17118->v; ({ const Value t35516[] = {Value((num(x_18674) - (W6_18676 / 2.0))), Value(y_18675), Value(W6_18676), Value(1.4)}; invoke(t35515, NM(235), SITE(22813), t35516, uint32_t(4)); }); });
(void)({ const double t35517 = calm2_18642; set(c2_17118->v, NM(151), Value(t35517), SITE(22814)); t35517; });
Value g_18677 = ({ const Value t35518 = c2_17118->v; ({ const Value t35519[] = {x_18674, Value(y_18675), Value(0.0), x_18674, Value(y_18675), Value((5.6 * num(k_17138->v)))}; invoke(t35518, NM(236), SITE(22815), t35519, uint32_t(6)); }); });
(void)({ const Value t35520 = g_18677; ({ const Value t35521[] = {Value(0.0), ({ const Value t35522[] = {warm14_18641, Value(0.2)}; call(G.css_1312, undefined, t35522, uint32_t(2)); })}; invoke(t35520, NM(226), SITE(22816), t35521, uint32_t(2)); }); });
(void)({ const Value t35523 = g_18677; ({ const Value t35524[] = {Value(1.0), ({ const Value t35525[] = {warm14_18641, Value(0.0)}; call(G.css_1312, undefined, t35525, uint32_t(2)); })}; invoke(t35523, NM(226), SITE(22817), t35524, uint32_t(2)); }); });
Value old2_18678 = get(c2_17118->v, NM(49), SITE(22818));
(void)({ const Value t35526 = g_18677; set(c2_17118->v, NM(49), t35526, SITE(22819)); t35526; });
(void)({ const Value t35527 = c2_17118->v; ({ const Value t35528[] = {Value((num(x_18674) - (5.6 * num(k_17138->v)))), Value(y_18675), Value((11.2 * num(k_17138->v))), Value(((roof4_18640 - 0.7) * num(k_17138->v)))}; invoke(t35527, NM(235), SITE(22820), t35528, uint32_t(4)); }); });
(void)({ const Value t35529 = old2_18678; set(c2_17118->v, NM(49), t35529, SITE(22821)); t35529; });
}
} }
(void)({ const double t35530 = 1.0; set(c2_17118->v, NM(151), Value(t35530), SITE(22822)); t35530; });
for (Walk t35531(listed({listed({a2_18624, Value(1.0)}), listed({b_18625, Value((-1.0))})})); t35531.next();) { const Value t35532 = listOf(t35531.now()); Value X_18679 = element(t35532, 0.0); Value d_18680 = element(t35532, 1.0);
if ((less(X_18679, X02_17246->v, 1) && less(X_18679, X12_17247->v, 0))) {
{
Value x_18681 = f2094(X_18679, Value(TZ2_18623), carX_17145, s2_17141, f3_17139, dz_17131); double y_18682 = f2095(({ const Value t35533 = world_17120; ({ const Value t35534[] = {X_18679}; invoke(t35533, NM(338), SITE(22823), t35534, uint32_t(1)); }); }), Value(TZ2_18623), yh_17147, H0_17144, f3_17139, dz_17131);
(void)({ Value t35538 = c2_17118->v; ({ const Value t35537 = ({ const Value t35535[] = {({ const Value t35536[] = {get(L2_17171->v, NM(62), SITE(22824)), get(L2_17171->v, NM(195), SITE(22825)), Value(0.45)}; call(G.mixc_1313, undefined, t35536, uint32_t(3)); })}; call(G.css_1312, undefined, t35535, uint32_t(1)); }); set(t35538, NM(49), t35537, SITE(22826)); t35537; }); });
(void)({ const Value t35539 = c2_17118->v; ({ const Value t35540[] = {(less(d_18680, Value(0.0), 1) ? Value((num(x_18681) - (0.9 * num(k_17138->v)))) : x_18681), Value((y_18682 - ((roof4_18640 + 1.6) * num(k_17138->v)))), Value((0.9 * num(k_17138->v))), Value(((roof4_18640 + 1.6) * num(k_17138->v)))}; invoke(t35539, NM(235), SITE(22827), t35540, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 53086
Value w2062(const Call& c) { (void)c;     Value a2_18816 = c[0]; Value q2_18817 = c[1]; 
return Value(Jmax(num(a2_18816), num(element(q2_18817, 1.0))));
}
// more7 53169
Value f2072(Value art2_18878, Box* c2_17118, Value o_18856, Box* PX_17150, Value z_18857, Box* PY_17151, Value H5_18858, double m3_18860, Box* L2_17171, Box* time_17133, Value ink_18864, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144, Box* tone3_17211, Box* ground4_17204, Box* airy2_17209, Value st4_17121, Box* here3_17142) { 
return ({ Value t36216 = c2_17118->v; Value t36217 = f2094(get(o_18856, NM(81), SITE(23276)), z_18857, carX_17145, s2_17141, f3_17139, dz_17131); double t36218 = f2095(({ const Value t36212[] = {get(o_18856, NM(81), SITE(23277))}; call(H5_18858, undefined, t36212, uint32_t(1)); }), z_18857, yh_17147, H0_17144, f3_17139, dz_17131); double t36219 = std::atan((({ Value t36215 = ({ const Value t36213[] = {add(get(o_18856, NM(81), SITE(23278)), Value(1.0))}; call(H5_18858, undefined, t36213, uint32_t(1)); }); (num(t36215) - num(({ const Value t36214[] = {Value((num(get(o_18856, NM(81), SITE(23279))) - 1.0))}; call(H5_18858, undefined, t36214, uint32_t(1)); }))); }) / 2.0)); Value t36220 = get(L2_17171->v, NM(179), SITE(23280)); f440(t36216, o_18856, t36217, t36218, m3_18860, t36219, t36220, time_17133->v, art2_18878, ink_18864, Value(function(w2073, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17211), 0), z_18857, Value(reinterpret_cast<uint64_t>(L2_17171), 0), o_18856, Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2))); });
}
// end 53668
Value f2205(Value s2_19606, double D9_19577, Value H5_19582, double i0_19579, double R3_19578) { 
double q2_19607 = std::floor((num(s2_19606) / D9_19577)); double f3_19608 = ((num(s2_19606) / D9_19577) - q2_19607);
return ({ Value t37387 = f2204(q2_19607, H5_19582, i0_19579, R3_19578); add(t37387, Value((({ Value t37386 = f2204((q2_19607 + 1.0), H5_19582, i0_19579, R3_19578); (num(t37386) - num(f2204(q2_19607, H5_19582, i0_19579, R3_19578))); }) * f3_19608))); });
}
// fire2 64522
Value f2457(Value K_21232, Value P14_21233, double x_21234, double k_21235) { Globals& G = *now_; if (missing(k_21235)) k_21235 = 1.0; 
const Value t40844 = K_21232; needObject(t40844); Value c2_21236 = get(t40844, NM(99), SITE(26151)); Value L2_21237 = get(t40844, NM(190), SITE(26152)); Value time_21238 = get(t40844, NM(94), SITE(26153)); double t_21239 = ((num(time_21238) * 7.0) + (x_21234 * 3.0));
{
double a2_21240 = ((0.14 + (0.3 * num(get(L2_21237, NM(179), SITE(26154))))) * (0.85 + (0.15 * std::sin(t_21239))));
(void)({ const Value t40845 = c2_21236; invoke(t40845, NM(54), SITE(26155), nullptr, uint32_t(0)); });
(void)({ const Value t40846 = c2_21236; ({ const Value t40847[] = {({ const Value t40848 = P14_21233; ({ const Value t40849[] = {Value(x_21234)}; invoke(t40848, NM(76), SITE(26156), t40849, uint32_t(1)); }); }), ({ const Value t40850 = P14_21233; ({ const Value t40851[] = {Value(0.05)}; invoke(t40850, NM(198), SITE(26157), t40851, uint32_t(1)); }); })}; invoke(t40846, NM(153), SITE(26158), t40847, uint32_t(2)); }); });
(void)({ const Value t40852 = c2_21236; ({ const Value t40853[] = {Value(1.0), Value(0.13)}; invoke(t40852, NM(128), SITE(26159), t40853, uint32_t(2)); }); });
(void)({ const Value t40854[] = {K_21232, Value(0.0), Value(0.0), Value(((5.5 * k_21235) * num(get(P14_21233, NM(191), SITE(26160))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_21240)}; call(G.glow_1570, undefined, t40854, uint32_t(6)); });
(void)({ const Value t40855 = c2_21236; invoke(t40855, NM(61), SITE(26161), nullptr, uint32_t(0)); });
(void)({ const Value t40856[] = {K_21232, ({ const Value t40857 = P14_21233; ({ const Value t40858[] = {Value(x_21234)}; invoke(t40857, NM(76), SITE(26162), t40858, uint32_t(1)); }); }), ({ const Value t40859 = P14_21233; ({ const Value t40860[] = {Value((0.9 * k_21235))}; invoke(t40859, NM(198), SITE(26163), t40860, uint32_t(1)); }); }), Value(((1.5 * k_21235) * num(get(P14_21233, NM(191), SITE(26164))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_21240 * 0.8))}; call(G.glow_1570, undefined, t40856, uint32_t(6)); });
}
(void)({ const Value t40861 = P14_21233; ({ const Value t40862[] = {listed({listed({listed({Value((x_21234 - (0.5 * k_21235))), Value(0.02)}), listed({Value((x_21234 + (0.4 * k_21235))), Value(0.2)})}), listed({listed({Value((x_21234 + (0.5 * k_21235))), Value(0.02)}), listed({Value((x_21234 - (0.35 * k_21235))), Value(0.2)})})}), ({ const Value t40863 = K_21232; ({ const Value t40864[] = {({ const Value t40865 = K_21232; ({ const Value t40866[] = {({ const Value t40867 = get(K_21232, NM(190), SITE(26165)); ({ const Value t40868[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t40867, NM(229), SITE(26166), t40868, uint32_t(1)); }); }), get(get(K_21232, NM(190), SITE(26167)), NM(62), SITE(26168)), Value(0.2)}; invoke(t40865, NM(189), SITE(26169), t40866, uint32_t(3)); }); })}; invoke(t40863, NM(188), SITE(26170), t40864, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_21233, NM(191), SITE(26171))))))}; invoke(t40861, NM(205), SITE(26172), t40862, uint32_t(3)); }); });
for (Walk t40869(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t40869.next();) { const Value t40870 = listOf(t40869.now()); Value a2_21241 = element(t40870, 0.0); Value h4_21242 = element(t40870, 1.0); Value w_21243 = element(t40870, 2.0); Value col_21244 = element(t40870, 3.0);
{
double H5_21245 = ({ double t40871 = (num(h4_21242) * k_21235); (t40871 * (0.8 + (0.25 * std::sin((t_21239 + (num(a2_21241) * 30.0)))))); }); double W6_21246 = (num(w_21243) * k_21235);
(void)({ const Value t40872 = P14_21233; ({ const Value t40873[] = {listed({listed({Value((num(add(Value(x_21234), a2_21241)) - W6_21246)), Value(0.1)}), listed({Value((num(add(Value(x_21234), a2_21241)) - (W6_21246 * 0.7))), Value((H5_21245 * 0.5))}), listed({({ Value t40874 = add(Value(x_21234), a2_21241); add(t40874, Value((0.05 * std::sin(((t_21239 * 1.3) + (num(a2_21241) * 9.0)))))); }), Value((H5_21245 + 0.1))}), listed({add(add(Value(x_21234), a2_21241), Value((W6_21246 * 0.8))), Value((H5_21245 * 0.45))}), listed({add(add(Value(x_21234), a2_21241), Value(W6_21246)), Value(0.1)})}), ({ const Value t40875 = K_21232; ({ const Value t40876[] = {col_21244, Value(0.9)}; invoke(t40875, NM(188), SITE(26173), t40876, uint32_t(2)); }); }), Value(false)}; invoke(t40872, NM(203), SITE(26174), t40873, uint32_t(3)); }); });
}
}
if (less(get(L2_21237, NM(179), SITE(26175)), Value(0.01), 1)) {
{ double j_21247 = 0.0;
for (; (j_21247 < 5.0); (j_21247 = (j_21247 + 1.0))) {
{
Value u_21248 = f45(time_21238, 0.5, j_21247, Value(5.0), undefined);
(void)({ const Value t40881 = ({ const Value t40878 = K_21232; ({ const Value t40879[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t40880 = ((1.0 - num(u_21248)) * 0.8); (t40880 * num(get(L2_21237, NM(179), SITE(26176)))); }))}; invoke(t40878, NM(188), SITE(26177), t40879, uint32_t(2)); }); }); set(c2_21236, NM(49), t40881, SITE(26178)); t40881; });
(void)({ const Value t40882 = c2_21236; ({ const Value t40883[] = {({ const Value t40884 = P14_21233; ({ const Value t40885[] = {Value((x_21234 + (0.3 * std::sin(({ double t40886 = (j_21247 * 5.0); (t40886 + (num(u_21248) * 4.0)); })))))}; invoke(t40884, NM(76), SITE(26179), t40885, uint32_t(1)); }); }), ({ const Value t40887 = P14_21233; ({ const Value t40888[] = {Value((0.5 + ((num(u_21248) * 2.4) * k_21235)))}; invoke(t40887, NM(198), SITE(26180), t40888, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t40882, NM(235), SITE(26181), t40883, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 67584
Value w2554(const Call& c) { (void)c;     Value q2_22003 = c[0]; 
return Value((truthy(get(q2_22003, NM(1513), SITE(27152))) ? 1.0 : 0.0));
}
// path4 67852
Value f2581(Value c2_22175, Value top2_22188, Value y12_22191) { 
(void)({ const Value t42795 = c2_22175; invoke(t42795, NM(132), SITE(27403), nullptr, uint32_t(0)); });
(void)({ const Value t42796 = c2_22175; ({ const Value t42797[] = {element(element(top2_22188, 0.0), 0.0), y12_22191}; invoke(t42796, NM(139), SITE(27404), t42797, uint32_t(2)); }); });
for (Walk t42798(top2_22188); t42798.next();) { const Value t42799 = listOf(t42798.now()); Value x_22204 = element(t42799, 0.0); Value y_22205 = element(t42799, 1.0);
(void)({ const Value t42800 = c2_22175; ({ const Value t42801[] = {x_22204, y_22205}; invoke(t42800, NM(138), SITE(27405), t42801, uint32_t(2)); }); });
}
(void)({ const Value t42802 = c2_22175; ({ const Value t42803[] = {element(({ const Value t42804 = top2_22188; ({ const Value t42805[] = {Value((-1.0))}; invoke(t42804, NM(6), SITE(27406), t42805, uint32_t(1)); }); }), 0.0), y12_22191}; invoke(t42802, NM(138), SITE(27407), t42803, uint32_t(2)); }); });
(void)({ const Value t42806 = c2_22175; invoke(t42806, NM(137), SITE(27408), nullptr, uint32_t(0)); });
return undefined;
}
// stupas 70013
Value f2636(Value K_22709, Value z_22710, Value i0_22711, Value N8_22712, Value x02_22713, Value dx_22714, Value SP_22715, Value Y_22716) { Globals& G = *now_; 
const Value t43932 = listOf(element(G.FIELD2_2002, z_22710)); Value G14_22717 = element(t43932, 0.0); Value p_22718 = element(t43932, 1.0); Value lo_22719 = element(t43932, 2.0); Value hi_22720 = element(t43932, 3.0); Value pw_22721 = element(t43932, 4.0); Value sd_22722 = get(get(K_22709, NM(90), SITE(28060)), NM(72), SITE(28061)); double m3_22723 = ({ Value t43933 = get(K_22709, NM(154), SITE(28062)); (num(t43933) / num(add(z_22710, get(K_22709, NM(249), SITE(28063))))); }); const Value t43934 = K_22709; needObject(t43934); Value c2_22724 = get(t43934, NM(99), SITE(28064)); Value L2_22725 = get(t43934, NM(190), SITE(28065)); Value tone3_22726 = get(t43934, NM(248), SITE(28066)); Value mixc12_22727 = get(t43934, NM(189), SITE(28067)); Value css11_22728 = get(t43934, NM(188), SITE(28068)); Value air_22729 = ({ const Value t43935 = K_22709; ({ const Value t43936[] = {z_22710}; invoke(t43935, NM(256), SITE(28069), t43936, uint32_t(1)); }); }); Value mat5_22730 = Value(function(w2637, "mat5", 1, {css11_22728, mixc12_22727, tone3_22726, z_22710, L2_22725}, 2)); Value block6_22731 = ({ const Value t43937 = get(K_22709, NM(173), SITE(28070)); ({ const Value t43938[] = {Value(function(w2638, "", 1, {z_22710}, 2))}; invoke(t43937, NM(4), SITE(28071), t43938, uint32_t(1)); }); });
{ Box* i_22734 = box(Value((std::floor(((num(i0_22711) * num(dx_22714)) / num(G14_22717))) - 1.0)));
for (bool t43939 = false;; t43939 = true) { if (t43939) { i_22734 = box(i_22734->v); (i_22734->v = Value((num(i_22734->v) + 1.0)));
 } if (!({ Value t43940 = i_22734->v; less(t43940, Value((std::ceil(((num(add(i0_22711, N8_22712)) * num(dx_22714)) / num(G14_22717))) + 1.0)), 2); })) break;
{
Value r_22735 = Value(function(w2639, "r", 1, {sd_22722, z_22710, Value(reinterpret_cast<uint64_t>(i_22734), 0)}, 2)); double X_22736 = (num(({ Value t43941 = add(i_22734->v, Value(0.15)); add(t43941, Value((0.7 * num(f2639(Value(1.0), sd_22722, z_22710, i_22734))))); })) * num(G14_22717)); Value on13_22737 = ({ const Value t43942 = get(K_22709, NM(90), SITE(28072)); ({ const Value t43943[] = {Value(X_22736), Value(function(w2640, "", 1, {}, 2))}; invoke(t43942, NM(266), SITE(28073), t43943, uint32_t(2)); }); });
if (({ Value t43947 = f2639(Value(0.0), sd_22722, z_22710, i_22734); less(t43947, Value(({ double t43946 = (num(p_22718) * num(on13_22737)); (t43946 * (0.45 + (1.1 * num(({ const Value t43944[] = {({ const Value t43945[] = {sd_22722, Value(2311.0), Value((X_22736 / 1500.0))}; call(G.noise_30, undefined, t43945, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_28, undefined, t43944, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_22738 = ({ const Value t43948[] = {lo_22719, hi_22720, Value(Jpow(num(f2639(Value(2.0), sd_22722, z_22710, i_22734)), num(pw_22721)))}; call(G.mix_26, undefined, t43948, uint32_t(3)); }); Value x_22739 = ({ const Value t43949 = K_22709; ({ const Value t43950[] = {Value(X_22736), z_22710}; invoke(t43949, NM(260), SITE(28074), t43950, uint32_t(2)); }); }); double big3_22740 = (num(h4_22738) * m3_22723);
if (truthy(({ const Value t43959 = ({ const Value t43956 = ({ const bool t43953 = (less(x_22739, Value((num(get(get(K_22709, NM(204), SITE(28075)), NM(0), SITE(28076))) - big3_22740)), 0) || less(x_22739, add(get(K_22709, NM(264), SITE(28077)), Value(big3_22740)), 1)); t43953 ? Value(t43953) : ({ const Value t43951 = block6_22731; ({ const Value t43952[] = {Value(function(w2641, "", 1, {Value(X_22736), z_22710}, 2))}; invoke(t43951, NM(8), SITE(28078), t43952, uint32_t(1)); }); }); }); truthy(t43956) ? t43956 : Value(!truthy(({ const Value t43954 = K_22709; ({ const Value t43955[] = {Value(X_22736), Value((less(z_22710, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t43954, NM(269), SITE(28079), t43955, uint32_t(2)); }); }))); }); truthy(t43959) ? t43959 : Value(less(({ const Value t43957 = get(K_22709, NM(62), SITE(28080)); ({ const Value t43958[] = {Value(X_22736), z_22710}; invoke(t43957, NM(270), SITE(28081), t43958, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_22741 = (less(h4_22738, Value((num(hi_22720) * 0.55)), 1) ? (less(f2639(Value(3.0), sd_22722, z_22710, i_22734), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2639(Value(3.0), sd_22722, z_22710, i_22734), Value(0.34), 0) ? 0.0 : (less(f2639(Value(3.0), sd_22722, z_22710, i_22734), Value(0.62), 0) ? 1.0 : (less(f2639(Value(3.0), sd_22722, z_22710, i_22734), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_22742 = ({ const Value t43960[] = {K_22709, x_22739, add(element(Y_22716, ({ const Value t43961[] = {Value(Jround(((num(x_22739) - num(x02_22713)) / num(SP_22715)))), Value(0.0), Value((num(N8_22712) - 1.0))}; call(G.clamp_25, undefined, t43961, uint32_t(3)); })), Value(1.0)), Value(m3_22723), ({ const Value t43962[] = {get(K_22709, NM(195), SITE(28082)), Value((0.62 * (1.0 - num(air_22729))))}; call(css11_22728, undefined, t43962, uint32_t(2)); }), Value((less(f2639(Value(4.0), sd_22722, z_22710, i_22734), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t43960, uint32_t(6)); });
(void)({ const double t43963 = 0.8; set(c2_22724, NM(135), Value(t43963), SITE(28083)); t43963; });
(void)f2633(K_22709, P14_22742, 0.0, h4_22738, Value(kind3_22741), mat5_22730, r_22735, 10.0, (big3_22740 > 17.0));
if ((less(get(L2_22725, NM(179), SITE(28084)), Value(0.05), 1) && ((kind3_22741 == 3.0) || less(f2639(Value(5.0), sd_22722, z_22710, i_22734), Value(0.12), 0)))) {
(void)({ const Value t43964[] = {K_22709, x_22739, ({ const Value t43965 = P14_22742; ({ const Value t43966[] = {Value((num(h4_22738) * 0.4))}; invoke(t43965, NM(198), SITE(28085), t43966, uint32_t(1)); }); }), Value(((big3_22740 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t43967 = (0.42 * num(get(L2_22725, NM(179), SITE(28086)))); (t43967 * (1.0 - num(air_22729))); }))}; call(G.glow2_1917, undefined, t43964, uint32_t(6)); });
}
}
} }
return undefined;
}
// tiled 70218
Value f2656(Value K_22882, Value P14_22883, double a2_22884, double w_22885, double y_22886, double h4_22887, double over__22888, Value col_22889, bool big3_22890) { Globals& G = *now_; 
(void)({ const Value t44257 = P14_22883; ({ const Value t44258[] = {listed({listed({Value((a2_22884 - over__22888)), Value(y_22886)}), listed({Value((a2_22884 + 0.25)), Value((y_22886 + h4_22887))}), listed({Value(((a2_22884 + w_22885) - 0.25)), Value((y_22886 + h4_22887))}), listed({Value(((a2_22884 + w_22885) + over__22888)), Value(y_22886)})}), col_22889}; invoke(t44257, NM(203), SITE(28272), t44258, uint32_t(2)); }); });
if (!big3_22890) {
return undefined;
}
Value l_22891 = Value(array());
{ double e_22892 = 1.0;
for (; (e_22892 < 15.0); (e_22892 = (e_22892 + 1.0))) {
{
double u_22893 = (e_22892 / 15.0);
(void)({ const Value t44260 = l_22891; ({ const Value t44261[] = {listed({listed({({ const Value t44262[] = {Value((a2_22884 - over__22888)), Value(((a2_22884 + w_22885) + over__22888)), Value(u_22893)}; call(G.mix_26, undefined, t44262, uint32_t(3)); }), Value(y_22886)}), listed({({ const Value t44263[] = {Value((a2_22884 + 0.25)), Value(((a2_22884 + w_22885) - 0.25)), Value(u_22893)}; call(G.mix_26, undefined, t44263, uint32_t(3)); }), Value((y_22886 + h4_22887))})})}; invoke(t44260, NM(5), SITE(28273), t44261, uint32_t(1)); }); });
}
} }
(void)({ const Value t44264 = P14_22883; ({ const Value t44265[] = {l_22891, ({ const Value t44266[] = {K_22882, Value(0.15)}; call(G.shade5_1987, undefined, t44266, uint32_t(2)); }), Value(0.6)}; invoke(t44264, NM(205), SITE(28274), t44265, uint32_t(3)); }); });
(void)({ const Value t44267 = P14_22883; ({ const Value t44268[] = {listed({listed({listed({Value((a2_22884 + 0.25)), Value((y_22886 + h4_22887))}), listed({Value(((a2_22884 + w_22885) - 0.25)), Value((y_22886 + h4_22887))})})}), ({ const Value t44269[] = {K_22882, Value(0.35)}; call(G.shade5_1987, undefined, t44269, uint32_t(2)); }), Value(1.3)}; invoke(t44267, NM(205), SITE(28275), t44268, uint32_t(3)); }); });
return undefined;
}
// function 70386
Value w2670(const Call& c) { (void)c;   const double a2_23032 = num(c.fn->held_()[0]); const double w_23031 = num(c.fn->held_()[1]); const double top2_23030 = num(c.fn->held_()[2]);  Value __23035 = c[0]; Value e_23036 = c[1]; 
return listed({listed({Value((a2_23032 + ((w_23031 * num(add(e_23036, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_23032 + ((w_23031 * num(add(e_23036, Value(1.0)))) / 6.0))), Value(top2_23030)})});
}
// mudhouse 71875
Value f2703(Value K_23329, Value P14_23330, Value mat5_23331, Value r_23332, Value w_23333, Value h4_23334, Value col_23335, bool big3_23336) { Globals& G = *now_; 
Value c1_23337 = ({ const Value t45172[] = {col_23335}; call(mat5_23331, undefined, t45172, uint32_t(1)); });
(void)({ const Value t45173 = P14_23330; ({ const Value t45174[] = {listed({listed({Value((((-num(w_23333)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_23333)) / 2.0)), h4_23334}), listed({Value((num(w_23333) / 2.0)), h4_23334}), listed({Value(((num(w_23333) / 2.0) + 0.2)), Value(0.0)})}), c1_23337}; invoke(t45173, NM(203), SITE(28755), t45174, uint32_t(2)); }); });
if (big3_23336) {
{
{ double e_23338 = 0.0;
for (; ({ double t45176 = e_23338; (t45176 < (num(w_23333) / 1.1)); }); (e_23338 = (e_23338 + 1.0))) {
(void)({ const Value t45177 = P14_23330; ({ const Value t45178[] = {Value((({ double t45179 = ((-num(w_23333)) / 2.0); (t45179 + (e_23338 * 1.1)); }) + 0.1)), h4_23334, Value(0.55), Value(0.45), c1_23337}; invoke(t45177, NM(204), SITE(28756), t45178, uint32_t(5)); }); });
} }
(void)({ const Value t45180 = P14_23330; ({ const Value t45181[] = {listed({listed({listed({Value(((-num(w_23333)) / 2.0)), Value((num(h4_23334) - 0.3))}), listed({Value((num(w_23333) / 2.0)), Value((num(h4_23334) - 0.3))})})}), ({ const Value t45182[] = {K_23329, Value(0.2)}; call(G.shade6_2026, undefined, t45182, uint32_t(2)); }), Value(0.8)}; invoke(t45180, NM(205), SITE(28757), t45181, uint32_t(3)); }); });
}
}
(void)({ const Value t45183 = P14_23330; ({ const Value t45184[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t45185[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_23331, undefined, t45185, uint32_t(1)); })}; invoke(t45183, NM(456), SITE(28758), t45184, uint32_t(2)); }); });
for (Walk t45186(listed({Value((-1.0)), Value(1.0)})); t45186.next();) { Value d_23339 = t45186.now();
if (less(w_23333, Value(5.0), 1)) {
(void)({ const Value t45187 = P14_23330; ({ const Value t45188[] = {Value((((num(d_23339) * num(w_23333)) * 0.32) - 0.3)), Value((num(h4_23334) * 0.6)), Value(0.6), Value(0.7), ({ const Value t45189[] = {K_23329, ({ const Value t45190[] = {add(Value(30.0), d_23339)}; call(r_23332, undefined, t45190, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45189, uint32_t(2)); })}; invoke(t45187, NM(204), SITE(28759), t45188, uint32_t(5)); }); });
}
}
return undefined;
}
// r 75949
Value f2739(double n3_23608, Value sd_23593, Box* e_23596, Box* i_23601) { Globals& G = *now_; 
return ({ const Value t45874[] = {sd_23593, add(Value((1630.0 + (n3_23608 * 9.0))), e_23596->v), i_23601->v}; call(G.hash_29, undefined, t45874, uint32_t(3)); });
}
// canal 76081
Value f2748(Value K_23731) { Globals& G = *now_; 
const Value t46090 = K_23731; needObject(t46090); Value c2_23732 = get(t46090, NM(99), SITE(29243)); Value css11_23733 = get(t46090, NM(188), SITE(29244)); Value mixc12_23734 = get(t46090, NM(189), SITE(29245)); Value L2_23735 = get(t46090, NM(190), SITE(29246)); Value PX_23736 = get(t46090, NM(260), SITE(29247)); Value PY_23737 = get(t46090, NM(261), SITE(29248)); Value world_23738 = get(t46090, NM(90), SITE(29249)); Value box10_23739 = get(t46090, NM(204), SITE(29250)); Value right_23740 = get(t46090, NM(264), SITE(29251)); Value f3_23741 = get(t46090, NM(154), SITE(29252)); Value dz_23742 = get(t46090, NM(249), SITE(29253)); double st4_23743 = 8.0; double z1_23744 = 79.0; double z0_23745 = 56.5; double m3_23746 = (num(f3_23741) / num(add(Value(z1_23744), dz_23742))); double a2_23747 = (std::floor((({ Value t46093 = get(K_23731, NM(81), SITE(29254)); (num(t46093) - (({ Value t46092 = ({ const Value t46091[] = {get(K_23731, NM(81), SITE(29255)), Value(z1_23744)}; call(PX_23736, undefined, t46091, uint32_t(2)); }); (num(t46092) - num(get(box10_23739, NM(0), SITE(29256)))); }) / m3_23746)); }) / st4_23743)) - 2.0); double b_23748 = (std::ceil((num(({ Value t46095 = get(K_23731, NM(81), SITE(29257)); add(t46095, Value(((num(right_23740) - num(({ const Value t46094[] = {get(K_23731, NM(81), SITE(29258)), Value(z1_23744)}; call(PX_23736, undefined, t46094, uint32_t(2)); }))) / m3_23746))); })) / st4_23743)) + 2.0);
Box* l_23751 = box(Value(array()));
Value water5_23752 = (truthy(get(L2_23735, NM(287), SITE(29262))) ? ({ const Value t46096[] = {get(L2_23735, NM(238), SITE(29259)), get(L2_23735, NM(38), SITE(29260)), Value(0.35)}; call(mixc12_23734, undefined, t46096, uint32_t(3)); }) : get(L2_23735, NM(238), SITE(29261)));

{ double i_23761 = a2_23747;
for (; (i_23761 <= b_23748); (i_23761 = (i_23761 + 1.0))) {
{
double X_23762 = (i_23761 * st4_23743);
if (f2750(X_23762, K_23731)) {
(void)({ const Value t46098 = l_23751->v; ({ const Value t46099[] = {Value(X_23762)}; invoke(t46098, NM(5), SITE(29263), t46099, uint32_t(1)); }); });
} else {
(void)f2751(l_23751, c2_23732, PX_23736, z1_23744, PY_23737, z0_23745, css11_23733, mixc12_23734, water5_23752, L2_23735, K_23731, world_23738);
}
}
} }
(void)f2751(l_23751, c2_23732, PX_23736, z1_23744, PY_23737, z0_23745, css11_23733, mixc12_23734, water5_23752, L2_23735, K_23731, world_23738);
(void)({ const Value t46100 = c2_23732; invoke(t46100, NM(132), SITE(29264), nullptr, uint32_t(0)); });
{ double e_23763 = 0.0;
for (; (e_23763 < 3.0); (e_23763 = (e_23763 + 1.0))) {
{
double z_23764 = (75.0 - (e_23763 * 6.0)); double m22_23765 = (num(f3_23741) / num(add(Value(z_23764), dz_23742)));
{ double i_23766 = (a2_23747 * 3.0);
for (; (i_23766 <= (b_23748 * 3.0)); (i_23766 = (i_23766 + 1.0))) {
{
double X_23767 = ((num(({ double t46104 = i_23766; add(Value(t46104), ({ const Value t46103[] = {get(world_23738, NM(72), SITE(29265)), Value((1680.0 + e_23763)), Value(i_23766)}; call(G.hash_29, undefined, t46103, uint32_t(3)); })); })) * st4_23743) / 3.0); Value n3_23768 = ({ const Value t46105[] = {get(world_23738, NM(72), SITE(29266)), Value((1683.0 + e_23763)), Value((X_23767 / 26.0))}; call(G.noise_30, undefined, t46105, uint32_t(3)); });
if ((less(n3_23768, Value(0.12), 0) || !f2750(X_23767, K_23731))) {
continue;
}
Value x_23769 = ({ const Value t46106[] = {Value(X_23767), Value(z_23764)}; call(PX_23736, undefined, t46106, uint32_t(2)); }); Value y_23770 = ({ const Value t46107[] = {f2749(Value(X_23767), K_23731, world_23738), Value(z_23764)}; call(PY_23737, undefined, t46107, uint32_t(2)); }); double w_23771 = ((0.3 + (0.3 * num(({ const Value t46108[] = {get(world_23738, NM(72), SITE(29267)), Value(1686.0), Value(i_23766), Value(e_23763)}; call(G.hash_29, undefined, t46108, uint32_t(4)); })))) * m22_23765);
(void)({ const Value t46109 = c2_23732; ({ const Value t46110[] = {add(x_23769, Value(w_23771)), y_23770}; invoke(t46109, NM(139), SITE(29268), t46110, uint32_t(2)); }); });
(void)({ const Value t46111 = c2_23732; ({ const Value t46112[] = {x_23769, y_23770, Value(w_23771), Value(Jmax(0.7, (w_23771 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46111, NM(133), SITE(29269), t46112, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t46117 = ({ const Value t46113[] = {({ const Value t46114[] = {({ const Value t46115 = L2_23735; ({ const Value t46116[] = {listed({Value(104.0), Value(136.0), Value(74.0)})}; invoke(t46115, NM(229), SITE(29270), t46116, uint32_t(1)); }); }), get(L2_23735, NM(62), SITE(29271)), Value(0.15)}; call(mixc12_23734, undefined, t46114, uint32_t(3)); })}; call(css11_23733, undefined, t46113, uint32_t(1)); }); set(c2_23732, NM(49), t46117, SITE(29272)); t46117; });
(void)({ const Value t46118 = c2_23732; invoke(t46118, NM(134), SITE(29273), nullptr, uint32_t(0)); });
return undefined;
}
// function 77796
Value w2772(const Call& c) { Globals& G = *now_; (void)c;   const Value o_23957 = c.fn->held_()[0]; const double id_23961 = num(c.fn->held_()[1]); const Value L2_23960 = c.fn->held_()[2]; const Value z_23958 = c.fn->held_()[3]; const Value K_23956 = c.fn->held_()[4];  Value c2_23979 = c[0]; Value dim6_23980 = c[1]; Value put5_23981 = c[2]; 
if (equal(get(o_23957, NM(107), SITE(29548)), TX(1910))) {
(void)({ const Value t46540[] = {G.SWOOSH_2198, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_23961, 3.0)), Value(false)}; call(put5_23981, undefined, t46540, uint32_t(3)); });
} else {
if (equal(get(o_23957, NM(107), SITE(29549)), TX(696))) {
{
(void)({ const Value t46541[] = {G.CONE_2200, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put5_23981, undefined, t46541, uint32_t(2)); });
(void)({ const Value t46542 = c2_23979; invoke(t46542, NM(132), SITE(29550), nullptr, uint32_t(0)); });
(void)({ const Value t46543 = c2_23979; ({ const Value t46544[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU39_2141)}; invoke(t46543, NM(146), SITE(29551), t46544, uint32_t(5)); }); });
(void)({ const Value t46546 = ({ const Value t46545[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim6_23980, undefined, t46545, uint32_t(1)); }); set(c2_23979, NM(49), t46546, SITE(29552)); t46546; });
(void)({ const Value t46547 = c2_23979; invoke(t46547, NM(134), SITE(29553), nullptr, uint32_t(0)); });
(void)({ const Value t46548 = c2_23979; invoke(t46548, NM(136), SITE(29554), nullptr, uint32_t(0)); });
(void)({ const Value t46549[] = {G.AWNING_2199, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put5_23981, undefined, t46549, uint32_t(2)); });
}
}
}
if ((less(get(L2_23960, NM(179), SITE(29555)), Value(0.01), 1) && equal(get(o_23957, NM(107), SITE(29556)), TX(1911)))) {
{
double px3_23982 = ({ double t46550 = (1.6 * num(add(z_23958, get(K_23956, NM(249), SITE(29557))))); (t46550 / num(get(K_23956, NM(154), SITE(29558)))); });
(void)({ const Value t46553 = ({ const Value t46551 = K_23956; ({ const Value t46552[] = {G.WARM14_2143, Value((0.9 * num(get(L2_23960, NM(179), SITE(29559)))))}; invoke(t46551, NM(188), SITE(29560), t46552, uint32_t(2)); }); }); set(c2_23979, NM(49), t46553, SITE(29561)); t46553; });
{ double x_23983 = (-4.0);
for (; (x_23983 <= 4.0); (void)(x_23983 = (x_23983 + 0.8))) {
(void)({ const Value t46555 = c2_23979; ({ const Value t46556[] = {Value(x_23983), Value(2.62), Value(px3_23982), Value(px3_23982)}; invoke(t46555, NM(235), SITE(29562), t46556, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// cane 78370
Value f2806(Value K_24252, Value n3_24253, Value z_24254, Value i0_24255, Value N8_24256, Value x02_24257, Value dx_24258, Value SP_24259, Value Y_24260) { Globals& G = *now_; 
const Value t47086 = K_24252; needObject(t47086); Value c2_24261 = get(t47086, NM(99), SITE(29860)); Value css11_24262 = get(t47086, NM(188), SITE(29861)); Value mixc12_24263 = get(t47086, NM(189), SITE(29862)); Value L2_24264 = get(t47086, NM(190), SITE(29863)); Value world_24265 = get(t47086, NM(90), SITE(29864)); Value tone3_24266 = get(t47086, NM(248), SITE(29865)); Value f3_24267 = get(t47086, NM(154), SITE(29866)); Value dz_24268 = get(t47086, NM(249), SITE(29867)); double m3_24269 = (num(f3_24267) / num(add(z_24254, dz_24268))); Value F6_24270 = element(G.CANE_2249, z_24254); Value sd_24271 = get(world_24265, NM(72), SITE(29868)); Value ripe_24272 = ({ const Value t47087[] = {K_24252}; call(G.season2_2221, undefined, t47087, uint32_t(1)); }); double wind_24273 = (std::sin((num(get(K_24252, NM(94), SITE(29869))) * 0.8)) * 0.12);

Value green4_24276 = ({ const Value t47088[] = {z_24254, ({ const Value t47089 = L2_24264; ({ const Value t47090[] = {({ const Value t47091[] = {listed({Value(98.0), Value(134.0), Value(62.0)}), listed({Value(146.0), Value(146.0), Value(78.0)}), Value((num(ripe_24272) * 0.4))}; call(mixc12_24263, undefined, t47091, uint32_t(3)); })}; invoke(t47089, NM(229), SITE(29870), t47090, uint32_t(1)); }); })}; call(tone3_24266, undefined, t47088, uint32_t(2)); }); Value soil_24277 = ({ const Value t47092[] = {z_24254, ({ const Value t47093 = L2_24264; ({ const Value t47094[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t47093, NM(229), SITE(29871), t47094, uint32_t(1)); }); })}; call(tone3_24266, undefined, t47092, uint32_t(2)); }); Value run9_24278 = Value(array());
Box* l_24279 = box(Value(array())); Box* what_24280 = box(Value(0.0));

{ double i_24285 = 0.0;
for (; less(Value(i_24285), N8_24256, 0); (i_24285 = (i_24285 + 1.0))) {
{
double X_24286 = (num(add(i0_24255, Value(i_24285))) * num(dx_24258)); double u_24287 = ({ double t47096 = (X_24286 / num(F6_24270)); (t47096 - std::floor((X_24286 / num(F6_24270)))); }); Value on13_24288 = ({ const Value t47104 = ({ const bool t47101 = ((less(({ const Value t47097[] = {K_24252, Value(X_24286), TX(1919)}; call(G.share4_2247, undefined, t47097, uint32_t(3)); }), Value(0.55), 1) && (u_24287 > 0.05)) && (u_24287 < 0.95)); !t47101 ? Value(t47101) : ({ const bool t47100 = less(z_24254, Value(130.0), 1); t47100 ? Value(t47100) : ({ const Value t47098 = K_24252; ({ const Value t47099[] = {Value(X_24286), Value(26.0)}; invoke(t47098, NM(269), SITE(29872), t47099, uint32_t(2)); }); }); }); }); !truthy(t47104) ? t47104 : Value(less(({ const Value t47102 = get(K_24252, NM(62), SITE(29873)); ({ const Value t47103[] = {Value(X_24286), z_24254}; invoke(t47102, NM(270), SITE(29874), t47103, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_24289 = (truthy(on13_24288) ? f2808(X_24286, sd_24271, F6_24270, n3_24253) : (-1.0)); double w_24290 = ((h4_24289 < 0.0) ? 0.0 : ((h4_24289 == 0.0) ? 1.0 : ((h4_24289 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_24290), what_24280->v)) {
{
(void)f2809(l_24279, run9_24278, what_24280);
(void)(what_24280->v = Value(w_24290));
}
}
if (truthy(w_24290)) {
(void)({ const Value t47105 = l_24279->v; ({ const Value t47106[] = {listed({add(x02_24257, Value((i_24285 * num(SP_24259)))), element(Y_24260, i_24285), Value(h4_24289), add(i0_24255, Value(i_24285))})}; invoke(t47105, NM(5), SITE(29875), t47106, uint32_t(1)); }); });
}
}
} }
(void)f2809(l_24279, run9_24278, what_24280);
for (Walk t47107(run9_24278); t47107.next();) { const Value t47108 = listOf(t47107.now()); Value w_24291 = element(t47108, 0.0); Value q2_24292 = element(t47108, 1.0);
{
(void)({ const Value t47109 = c2_24261; invoke(t47109, NM(132), SITE(29876), nullptr, uint32_t(0)); });
if (equal(w_24291, Value(1.0))) {
{
double d_24293 = Jmax(1.4, (({ Value t47114 = ({ const Value t47110 = K_24252; ({ const Value t47111[] = {Value(0.0), Value((num(z_24254) * 0.84))}; invoke(t47110, NM(261), SITE(29877), t47111, uint32_t(2)); }); }); (num(t47114) - num(({ const Value t47112 = K_24252; ({ const Value t47113[] = {Value(0.0), z_24254}; invoke(t47112, NM(261), SITE(29878), t47113, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t47115 = c2_24261; ({ const Value t47116[] = {element(element(q2_24292, 0.0), 0.0), element(element(q2_24292, 0.0), 1.0)}; invoke(t47115, NM(139), SITE(29879), t47116, uint32_t(2)); }); });
for (Walk t47117(q2_24292); t47117.next();) { Value p_24294 = t47117.now();
(void)({ const Value t47118 = c2_24261; ({ const Value t47119[] = {element(p_24294, 0.0), element(p_24294, 1.0)}; invoke(t47118, NM(138), SITE(29880), t47119, uint32_t(2)); }); });
}
for (Walk t47120(({ const Value t47122 = ({ const Value t47121 = q2_24292; invoke(t47121, NM(187), SITE(29881), nullptr, uint32_t(0)); }); invoke(t47122, NM(177), SITE(29882), nullptr, uint32_t(0)); })); t47120.next();) { Value p_24295 = t47120.now();
(void)({ const Value t47123 = c2_24261; ({ const Value t47124[] = {element(p_24295, 0.0), add(element(p_24295, 1.0), Value(d_24293))}; invoke(t47123, NM(138), SITE(29883), t47124, uint32_t(2)); }); });
}
(void)({ const Value t47125 = c2_24261; invoke(t47125, NM(137), SITE(29884), nullptr, uint32_t(0)); });
(void)({ const Value t47127 = ({ const Value t47126[] = {soil_24277, Value(0.9)}; call(css11_24262, undefined, t47126, uint32_t(2)); }); set(c2_24261, NM(49), t47127, SITE(29885)); t47127; });
(void)({ const Value t47128[] = {Value(function(w2810, "", 0, {c2_24261}, 2))}; call(G.plain_308, undefined, t47128, uint32_t(1)); });
continue;
}
}
(void)({ const Value t47129 = c2_24261; ({ const Value t47130[] = {element(element(q2_24292, 0.0), 0.0), add(element(element(q2_24292, 0.0), 1.0), Value(2.0))}; invoke(t47129, NM(139), SITE(29886), t47130, uint32_t(2)); }); });
for (Walk t47131(q2_24292); t47131.next();) { Value p_24296 = t47131.now();
{
Value j_24297 = ({ const Value t47132[] = {element(p_24296, 3.0), n3_24253}; call(G.hash_29, undefined, t47132, uint32_t(2)); }); double k_24298 = (equal(w_24291, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t47133 = c2_24261; ({ const Value t47134[] = {Value((({ Value t47135 = element(p_24296, 0.0); (num(t47135) - (num(SP_24259) * 0.3)); }) + ((wind_24273 * m3_24269) * k_24298))), Value(({ Value t47137 = element(p_24296, 1.0); (num(t47137) - (num(({ Value t47136 = element(p_24296, 2.0); add(t47136, Value((k_24298 * ((0.7 * num(j_24297)) - 0.2)))); })) * m3_24269)); }))}; invoke(t47133, NM(138), SITE(29887), t47134, uint32_t(2)); }); });
(void)({ const Value t47138 = c2_24261; ({ const Value t47139[] = {({ Value t47140 = element(p_24296, 0.0); add(t47140, Value((num(SP_24259) * 0.2))); }), Value(({ Value t47142 = element(p_24296, 1.0); (num(t47142) - (({ Value t47141 = element(p_24296, 2.0); (num(t47141) - (k_24298 * (0.2 + (0.3 * num(j_24297))))); }) * m3_24269)); }))}; invoke(t47138, NM(138), SITE(29888), t47139, uint32_t(2)); }); });
}
}
(void)({ const Value t47143 = c2_24261; ({ const Value t47144[] = {element(({ const Value t47145 = q2_24292; ({ const Value t47146[] = {Value((-1.0))}; invoke(t47145, NM(6), SITE(29889), t47146, uint32_t(1)); }); }), 0.0), add(element(({ const Value t47147 = q2_24292; ({ const Value t47148[] = {Value((-1.0))}; invoke(t47147, NM(6), SITE(29890), t47148, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t47143, NM(138), SITE(29891), t47144, uint32_t(2)); }); });
(void)({ const Value t47149 = c2_24261; invoke(t47149, NM(137), SITE(29892), nullptr, uint32_t(0)); });
(void)({ const Value t47154 = ({ const Value t47150[] = {(equal(w_24291, Value(3.0)) ? green4_24276 : ({ const Value t47151[] = {z_24254, ({ const Value t47152 = L2_24264; ({ const Value t47153[] = {listed({Value(150.0), Value(156.0), Value(84.0)})}; invoke(t47152, NM(229), SITE(29893), t47153, uint32_t(1)); }); })}; call(tone3_24266, undefined, t47151, uint32_t(2)); }))}; call(css11_24262, undefined, t47150, uint32_t(1)); }); set(c2_24261, NM(49), t47154, SITE(29894)); t47154; });
(void)({ const Value t47155[] = {Value(function(w2811, "", 0, {c2_24261}, 2))}; call(G.row_305, undefined, t47155, uint32_t(1)); });
if (less(z_24254, Value(300.0), 0)) {
{
(void)({ const Value t47157 = ({ const Value t47156[] = {get(K_24252, NM(195), SITE(29895)), Value(0.3)}; call(css11_24262, undefined, t47156, uint32_t(2)); }); set(c2_24261, NM(131), t47157, SITE(29896)); t47157; });
(void)({ const double t47158 = 0.7; set(c2_24261, NM(135), Value(t47158), SITE(29897)); t47158; });
(void)({ const Value t47159 = c2_24261; invoke(t47159, NM(136), SITE(29898), nullptr, uint32_t(0)); });
}
}
if ((equal(w_24291, Value(3.0)) && less(z_24254, Value(300.0), 0))) {
{
(void)({ const Value t47160 = c2_24261; invoke(t47160, NM(132), SITE(29899), nullptr, uint32_t(0)); });
for (Walk t47161(q2_24292); t47161.next();) { Value p_24299 = t47161.now();
{ double e_24300 = 0.0;
for (; ({ double t47163 = e_24300; (t47163 < (less(z_24254, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_24300 = (e_24300 + 1.0))) {
{
Value x_24301 = ({ Value t47165 = element(p_24299, 0.0); add(t47165, Value((num(SP_24259) * num(({ const Value t47164[] = {element(p_24299, 3.0), Value(e_24300), Value(7.0)}; call(G.hash_29, undefined, t47164, uint32_t(3)); }))))); }); double t_24302 = (({ double t47167 = (0.5 + (0.45 * num(({ const Value t47166[] = {element(p_24299, 3.0), Value(e_24300), Value(8.0)}; call(G.hash_29, undefined, t47166, uint32_t(3)); })))); (t47167 * num(element(p_24299, 2.0))); }) * m3_24269);
(void)({ const Value t47168 = c2_24261; ({ const Value t47169[] = {x_24301, add(element(p_24299, 1.0), Value(1.0))}; invoke(t47168, NM(139), SITE(29900), t47169, uint32_t(2)); }); });
(void)({ const Value t47170 = c2_24261; ({ const Value t47171[] = {add(x_24301, Value(((wind_24273 * m3_24269) * 0.4))), Value((num(element(p_24299, 1.0)) - t_24302))}; invoke(t47170, NM(138), SITE(29901), t47171, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t47174 = ({ const Value t47172[] = {({ const Value t47173[] = {green4_24276, G.BLACK14_2211, Value(0.3)}; call(mixc12_24263, undefined, t47173, uint32_t(3)); }), Value(0.5)}; call(css11_24262, undefined, t47172, uint32_t(2)); }); set(c2_24261, NM(131), t47174, SITE(29902)); t47174; });
(void)({ const double t47175 = 0.8; set(c2_24261, NM(135), Value(t47175), SITE(29903)); t47175; });
(void)({ const Value t47176 = c2_24261; invoke(t47176, NM(136), SITE(29904), nullptr, uint32_t(0)); });
if (less(ripe_24272, Value(0.4), 1)) {
{
(void)({ const Value t47177 = c2_24261; invoke(t47177, NM(132), SITE(29905), nullptr, uint32_t(0)); });
for (Walk t47178(q2_24292); t47178.next();) { Value p_24303 = t47178.now();
if (less(({ const Value t47179[] = {element(p_24303, 3.0), Value(9.0)}; call(G.hash_29, undefined, t47179, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_24304 = ({ Value t47180 = element(p_24303, 1.0); (num(t47180) - (num(add(element(p_24303, 2.0), Value(0.5))) * m3_24269)); });
(void)({ const Value t47181 = c2_24261; ({ const Value t47182[] = {element(p_24303, 0.0), Value((y_24304 + (0.6 * m3_24269)))}; invoke(t47181, NM(139), SITE(29906), t47182, uint32_t(2)); }); });
(void)({ const Value t47183 = c2_24261; ({ const Value t47184[] = {add(add(element(p_24303, 0.0), Value((wind_24273 * m3_24269))), Value((0.3 * m3_24269))), Value((y_24304 - (0.3 * m3_24269)))}; invoke(t47183, NM(138), SITE(29907), t47184, uint32_t(2)); }); });
}
}
}
(void)({ const Value t47189 = ({ const Value t47185[] = {({ const Value t47186[] = {z_24254, ({ const Value t47187 = L2_24264; ({ const Value t47188[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t47187, NM(229), SITE(29908), t47188, uint32_t(1)); }); })}; call(tone3_24266, undefined, t47186, uint32_t(2)); }), Value((0.75 * num(ripe_24272)))}; call(css11_24262, undefined, t47185, uint32_t(2)); }); set(c2_24261, NM(131), t47189, SITE(29909)); t47189; });
(void)({ const double t47190 = Jmax(0.9, (0.2 * m3_24269)); set(c2_24261, NM(135), Value(t47190), SITE(29910)); t47190; });
(void)({ const Value t47191 = c2_24261; invoke(t47191, NM(136), SITE(29911), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 78540
Value w2819(const Call& c) { (void)c;   const double a2_24404 = num(c.fn->held_()[0]); const double b_24405 = num(c.fn->held_()[1]); Box* v_24413 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __24414 = c[0]; Value e_24415 = c[1]; 
return listed({Value(((a2_24404 + 0.5) + ((num(e_24415) * (b_24405 - 1.0)) / 24.0))), Value(({ double t47468 = (7.0 + (num(v_24413->v) * 3.0)); (t47468 + (1.1 * std::sin(num(({ double t47467 = (num(e_24415) * 0.8); add(Value(t47467), v_24413->v); }))))); }))});
}
// function 83244
Value w2889(const Call& c) { (void)c;     Value v2_24985 = c[0]; 
return Value((num(v2_24985) * 0.7));
}
// street4 83765
Value f2932(Value K_25320, Value Q_25321) { Globals& G = *now_; 
Value st4_25322 = ({ const Value t49621[] = {K_25320, Q_25321}; call(G.lookOf4_2444, undefined, t49621, uint32_t(2)); });
const Value t49622 = K_25320; needObject(t49622); Value c2_25323 = get(t49622, NM(99), SITE(31386)); Value L2_25324 = get(t49622, NM(190), SITE(31387)); Value time_25325 = get(t49622, NM(94), SITE(31388)); double late_25326 = ({ double t49625 = (1.0 - (0.7 * (1.0 - num(({ const Value t49623[] = {get(K_25320, NM(68), SITE(31389)), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t49623, uint32_t(3)); }))))); (t49625 - (0.5 * num(({ const Value t49624[] = {get(K_25320, NM(68), SITE(31390)), Value(21.5), Value(24.0)}; call(G.ease_28, undefined, t49624, uint32_t(3)); })))); }); Value busy3_25327 = ({ const Value t49626[] = {Value(late_25326), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t49626, uint32_t(3)); }); Value P14_25328 = Value(function(w2933, "P14", 1, {K_25320, L2_25324}, 2)); bool rock2_25329 = !!truthy(get(Q_25321, NM(308), SITE(31391))); Value seen2_25330 = Value(function(w2934, "seen2", 2, {K_25320, Q_25321}, 2)); Value cells3_25331 = Value(function(w2935, "cells3", 3, {K_25320, Q_25321}, 2)); Value thing2_25332 = Value(function(w2937, "thing2", 7, {seen2_25330, K_25320, Q_25321}, 2));
if (((!truthy(get(K_25320, NM(1557), SITE(31392))) && !truthy(get(K_25320, NM(1569), SITE(31393)))) && (equal(get(Q_25321, NM(9), SITE(31394)), TX(138)) || equal(get(Q_25321, NM(9), SITE(31395)), TX(1394))))) {
(void)f2887(K_25320, Q_25321, 82.0);
}
if (truthy(({ const Value t49627 = get(st4_25322, NM(1332), SITE(31396)); !truthy(t49627) ? t49627 : Value(!truthy(get(K_25320, NM(1557), SITE(31397)))); }))) {
{
double z_25357 = 60.0;
(void)f2935(Value(z_25357), Value(15.0), Value(function(w2939, "", 2, {seen2_25330, Value(z_25357), thing2_25332, Value(rock2_25329), Q_25321, K_25320, busy3_25327, time_25325}, 2)), K_25320, Q_25321);
}
}
if (truthy(get(K_25320, NM(1569), SITE(31398)))) {
return undefined;
}
(void)f2903(K_25320, Q_25321, Value(58.5), f2933(({ const Value t49628 = get(st4_25322, NM(854), SITE(31399)); truthy(t49628) ? t49628 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_25320, L2_25324), MISSING);
if (truthy(get(st4_25322, NM(1570), SITE(31400)))) {
(void)f2903(K_25320, Q_25321, Value(53.0), f2933(get(st4_25322, NM(1570), SITE(31401)), K_25320, L2_25324), MISSING);
}
(void)f2903(K_25320, Q_25321, Value(50.5), f2933(get(st4_25322, NM(1571), SITE(31402)), K_25320, L2_25324), MISSING);
{
double z_25381 = 50.4; const Value t49630 = listOf(({ const Value t49629[] = {K_25320, Value(z_25381), Value(4.0)}; call(G.span3_2414, undefined, t49629, uint32_t(3)); })); Value x02_25382 = element(t49630, 0.0); Value x12_25383 = element(t49630, 1.0); double a2_25384 = Jmax(num(x02_25382), num(({ const Value t49631 = Q_25321; ({ const Value t49632[] = {Value(z_25381)}; invoke(t49631, NM(100), SITE(31403), t49632, uint32_t(1)); }); }))); double b_25385 = Jmin(num(x12_25383), num(({ const Value t49633 = Q_25321; ({ const Value t49634[] = {Value(z_25381)}; invoke(t49633, NM(169), SITE(31404), t49634, uint32_t(1)); }); })));
if ((b_25385 > a2_25384)) {
{
(void)({ const Value t49635 = c2_25323; invoke(t49635, NM(132), SITE(31405), nullptr, uint32_t(0)); });
double J4_25386 = (truthy(get(st4_25322, NM(1572), SITE(31406))) ? 1.6 : 4.0);
{ double X_25387 = (std::ceil((a2_25384 / J4_25386)) * J4_25386);
for (; (X_25387 < b_25385); (void)(X_25387 = (X_25387 + J4_25386))) {
{
(void)({ const Value t49637 = c2_25323; ({ const Value t49638[] = {({ const Value t49639 = K_25320; ({ const Value t49640[] = {Value(X_25387), Value(50.4)}; invoke(t49639, NM(260), SITE(31407), t49640, uint32_t(2)); }); }), ({ const Value t49641 = K_25320; ({ const Value t49642[] = {add(({ const Value t49643 = Q_25321; ({ const Value t49644[] = {Value(X_25387)}; invoke(t49643, NM(336), SITE(31408), t49644, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t49641, NM(261), SITE(31409), t49642, uint32_t(2)); }); })}; invoke(t49637, NM(139), SITE(31410), t49638, uint32_t(2)); }); });
(void)({ const Value t49645 = c2_25323; ({ const Value t49646[] = {({ const Value t49647 = K_25320; ({ const Value t49648[] = {Value(X_25387), Value(38.6)}; invoke(t49647, NM(260), SITE(31411), t49648, uint32_t(2)); }); }), ({ const Value t49649 = K_25320; ({ const Value t49650[] = {add(({ const Value t49651 = Q_25321; ({ const Value t49652[] = {Value(X_25387)}; invoke(t49651, NM(336), SITE(31412), t49652, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t49649, NM(261), SITE(31413), t49650, uint32_t(2)); }); })}; invoke(t49645, NM(138), SITE(31414), t49646, uint32_t(2)); }); });
}
} }
(void)({ const Value t49658 = ({ const Value t49653 = K_25320; ({ const Value t49654[] = {({ const Value t49655 = K_25320; ({ const Value t49656[] = {f2933(get(st4_25322, NM(1571), SITE(31415)), K_25320, L2_25324), get(L2_25324, NM(195), SITE(31416)), Value(0.4)}; invoke(t49655, NM(189), SITE(31417), t49656, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t49657[] = {Value((num(get(K_25320, NM(343), SITE(31418))) / 1.4))}; call(G.clamp_25, undefined, t49657, uint32_t(1)); }))))))}; invoke(t49653, NM(188), SITE(31419), t49654, uint32_t(2)); }); }); set(c2_25323, NM(131), t49658, SITE(31420)); t49658; });
(void)({ const double t49659 = 0.8; set(c2_25323, NM(135), Value(t49659), SITE(31421)); t49659; });
(void)({ const Value t49660 = c2_25323; invoke(t49660, NM(136), SITE(31422), nullptr, uint32_t(0)); });
}
}
}
Value row7_25333 = Value(array());
Value at11_25334 = Value(function(w2943, "at11", 2, {row7_25333}, 2)); Value U2_25335 = made(SHAPE(454), {at11_25334, seen2_25330, cells3_25331, thing2_25332, busy3_25327, P14_25328});
if (truthy(get(K_25320, NM(1557), SITE(31423)))) {
{
if (truthy(get(st4_25322, NM(1574), SITE(31424)))) {
(void)({ const Value t49661 = K_25320; ({ const Value t49662[] = {TX(1648), made(SHAPE(455), {Value(47.6)})}; invoke(t49661, NM(1557), SITE(31425), t49662, uint32_t(2)); }); });
}
if (truthy(get(st4_25322, NM(1575), SITE(31426)))) {
(void)({ const Value t49663 = K_25320; ({ const Value t49664[] = {TX(1981), made(SHAPE(455), {Value(46.3)})}; invoke(t49663, NM(1557), SITE(31427), t49664, uint32_t(2)); }); });
}
(void)({ const Value t49665 = K_25320; ({ const Value t49666[] = {TX(1278), st4_25322}; invoke(t49665, NM(1557), SITE(31428), t49666, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_25322, NM(1574), SITE(31429)))) {
{
double z_25390 = 47.6; Value a2_25391 = ({ const Value t49667 = Q_25321; ({ const Value t49668[] = {Value(z_25390)}; invoke(t49667, NM(100), SITE(31430), t49668, uint32_t(1)); }); }); double m3_25392 = ({ Value t49669 = get(K_25320, NM(154), SITE(31431)); (num(t49669) / num(add(Value(z_25390), get(K_25320, NM(249), SITE(31432))))); });
(void)({ const Value t49670 = c2_25323; invoke(t49670, NM(132), SITE(31433), nullptr, uint32_t(0)); });
for (Walk t49671(listed({Value((-0.7)), Value(0.7)})); t49671.next();) { Value e_25393 = t49671.now();
{
const Value t49673 = listOf(({ const Value t49672[] = {K_25320, add(Value(z_25390), e_25393), Value(4.0)}; call(G.span3_2414, undefined, t49672, uint32_t(3)); })); Value x02_25394 = element(t49673, 0.0); Value x12_25395 = element(t49673, 1.0); double p_25396 = Jmax(num(x02_25394), num(a2_25391)); double q2_25397 = Jmin(num(x12_25395), num(({ const Value t49674 = Q_25321; ({ const Value t49675[] = {Value(z_25390)}; invoke(t49674, NM(169), SITE(31434), t49675, uint32_t(1)); }); })));
if ((q2_25397 > p_25396)) {
{
(void)({ const Value t49676 = c2_25323; ({ const Value t49677[] = {({ const Value t49678 = K_25320; ({ const Value t49679[] = {Value(p_25396), add(Value(z_25390), e_25393)}; invoke(t49678, NM(260), SITE(31435), t49679, uint32_t(2)); }); }), ({ const Value t49680 = K_25320; ({ const Value t49681[] = {add(({ const Value t49682 = Q_25321; ({ const Value t49683[] = {Value(p_25396)}; invoke(t49682, NM(336), SITE(31436), t49683, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25390), e_25393)}; invoke(t49680, NM(261), SITE(31437), t49681, uint32_t(2)); }); })}; invoke(t49676, NM(139), SITE(31438), t49677, uint32_t(2)); }); });
{ double X_25398 = (std::ceil((p_25396 / 20.0)) * 20.0);
for (; (X_25398 < q2_25397); (void)(X_25398 = (X_25398 + 20.0))) {
(void)({ const Value t49685 = c2_25323; ({ const Value t49686[] = {({ const Value t49687 = K_25320; ({ const Value t49688[] = {Value(X_25398), add(Value(z_25390), e_25393)}; invoke(t49687, NM(260), SITE(31439), t49688, uint32_t(2)); }); }), ({ const Value t49689 = K_25320; ({ const Value t49690[] = {add(({ const Value t49691 = Q_25321; ({ const Value t49692[] = {Value(X_25398)}; invoke(t49691, NM(336), SITE(31440), t49692, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25390), e_25393)}; invoke(t49689, NM(261), SITE(31441), t49690, uint32_t(2)); }); })}; invoke(t49685, NM(138), SITE(31442), t49686, uint32_t(2)); }); });
} }
(void)({ const Value t49693 = c2_25323; ({ const Value t49694[] = {({ const Value t49695 = K_25320; ({ const Value t49696[] = {Value(q2_25397), add(Value(z_25390), e_25393)}; invoke(t49695, NM(260), SITE(31443), t49696, uint32_t(2)); }); }), ({ const Value t49697 = K_25320; ({ const Value t49698[] = {add(({ const Value t49699 = Q_25321; ({ const Value t49700[] = {Value(q2_25397)}; invoke(t49699, NM(336), SITE(31444), t49700, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25390), e_25393)}; invoke(t49697, NM(261), SITE(31445), t49698, uint32_t(2)); }); })}; invoke(t49693, NM(138), SITE(31446), t49694, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t49703 = ({ const Value t49701 = K_25320; ({ const Value t49702[] = {f2933(listed({Value(176.0), Value(184.0), Value(188.0)}), K_25320, L2_25324), Value(0.8)}; invoke(t49701, NM(188), SITE(31447), t49702, uint32_t(2)); }); }); set(c2_25323, NM(131), t49703, SITE(31448)); t49703; });
(void)({ const double t49704 = 1.0; set(c2_25323, NM(135), Value(t49704), SITE(31449)); t49704; });
(void)({ const Value t49705 = c2_25323; invoke(t49705, NM(136), SITE(31450), nullptr, uint32_t(0)); });
for (Walk t49706(({ const Value t49708[] = {Q_25321, Value(z_25390), time_25325}; call(G.tramsAt_2417, undefined, t49708, uint32_t(3)); })); t49706.next();) { const Value t49707 = t49706.now(); needObject(t49707); Value X_25399 = get(t49707, NM(76), SITE(31451)); Value d_25400 = get(t49707, NM(755), SITE(31452)); Value j_25401 = get(t49707, NM(327), SITE(31453));
{
double zz_25402 = (z_25390 + (truthy(j_25401) ? 1.3 : (-1.3)));
(void)f2943(Value(zz_25402), Value(function(w2944, "", 0, {X_25399, d_25400, a2_25391, Q_25321, Value(z_25390), K_25320, j_25401, Value(zz_25402), L2_25324, Value(m3_25392)}, 2)), row7_25333);
}
}
}
}
}
(void)f2935(Value(54.0), Value(9.0), Value(function(w2946, "", 2, {st4_25322, seen2_25330, at11_25334, K_25320, Q_25321, U2_25335, thing2_25332, busy3_25327, time_25325, c2_25323, row7_25333}, 2)), K_25320, Q_25321);
double S37_25336 = (num(get(st4_25322, NM(101), SITE(31454))) * num(busy3_25327));
if (!equal(get(Q_25321, NM(9), SITE(31455)), TX(1639))) {
(void)f2943(Value(51.0), Value(function(w2956, "", 0, {K_25320, Q_25321, Value(S37_25336), st4_25322}, 2)), row7_25333);
}
(void)f2943(Value(45.2), Value(function(w2957, "", 0, {K_25320, Q_25321, Value(S37_25336), st4_25322}, 2)), row7_25333);
(void)f2943(Value(41.4), Value(function(w2958, "", 0, {K_25320, Q_25321, Value(S37_25336), st4_25322}, 2)), row7_25333);
(void)f2943(Value(39.7), Value(function(w2959, "", 0, {K_25320, Q_25321, Value(S37_25336), st4_25322}, 2)), row7_25333);
if (truthy(get(st4_25322, NM(1576), SITE(31456)))) {
(void)f2943(Value(40.4), Value(function(w2960, "", 0, {K_25320, Q_25321, st4_25322}, 2)), row7_25333);
}
for (Walk t49709(({ const Value t49715 = ({ Value t49711; t49711 = ({ const Value t49712 = st4_25322; const Value t49713 = get(t49712, NM(1577), SITE(31457)); if (t49713.none()) goto L49710; ({ const Value t49714[] = {K_25320, Q_25321, U2_25335}; call(t49713, t49712, t49714, uint32_t(3)); }); }); L49710: t49711; }); truthy(t49715) ? t49715 : Value(array()); })); t49709.next();) { Value q2_25427 = t49709.now();
(void)({ const Value t49716 = row7_25333; ({ const Value t49717[] = {q2_25427}; invoke(t49716, NM(5), SITE(31458), t49717, uint32_t(1)); }); });
}
if (truthy(get(st4_25322, NM(1578), SITE(31459)))) {
for (Walk t49718(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t49718.next();) { const Value t49719 = listOf(t49718.now()); Value v_25428 = element(t49719, 0.0); Value G14_25429 = element(t49719, 1.0); Value k_25430 = element(t49719, 2.0);
(void)({ double t49720 = (less(v_25428, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25322, NM(1574), SITE(31460))) ? 1.0 : 0.0))); f2943(Value(t49720), Value(function(w2961, "", 0, {K_25320, Q_25321, v_25428, st4_25322, G14_25429, busy3_25327, k_25430}, 2)), row7_25333); });
}
}
if (truthy(get(st4_25322, NM(1579), SITE(31461)))) {
{ Box* e_25431 = box(Value(0.0));
for (bool t49721 = false;; t49721 = true) { if (t49721) { e_25431 = box(e_25431->v); (e_25431->v = Value((num(e_25431->v) + 1.0)));
 } if (!({ Value t49722 = e_25431->v; less(t49722, get(st4_25322, NM(1579), SITE(31462)), 0); })) break;
(void)({ double t49723 = (40.0 + (num(e_25431->v) * 0.7)); f2943(Value(t49723), Value(function(w2962, "", 0, {K_25320, Q_25321, Value(reinterpret_cast<uint64_t>(e_25431), 0), busy3_25327}, 2)), row7_25333); });
} }
}
if (truthy(({ const Value t49724 = get(st4_25322, NM(1575), SITE(31463)); !truthy(t49724) ? t49724 : Value(!truthy(get(K_25320, NM(1557), SITE(31464)))); }))) {
(void)f2943(Value(46.3), Value(function(w2964, "", 0, {K_25320, Q_25321}, 2)), row7_25333);
}
(void)({ const Value t49725 = row7_25333; ({ const Value t49726[] = {Value(function(w2965, "", 2, {}, 2))}; invoke(t49725, NM(21), SITE(31465), t49726, uint32_t(1)); }); });
for (Walk t49727(row7_25333); t49727.next();) { Value q2_25435 = t49727.now();
(void)({ const Value t49728 = q2_25435; const Value t49729 = element(t49728, Value(1.0)); call(t49729, t49728, nullptr, uint32_t(0)); });
}
return undefined;
}
// warmUp 84650
Value f3039() { Globals& G = *now_; 
(void)({ G.queue2_2452; undefined; });
(void)(G.queue2_2452 = Value(array()));
return undefined;
}
// function 84997
Value w3089(const Call& c) { (void)c;   const Value cl_26190 = c.fn->held_()[0];  Value x_26200 = c[0]; Value e_26201 = c[1]; Value y_26202 = c[2]; 
return ({ const Value t51820 = ({ const Value t51819[] = {x_26200, e_26201, y_26202}; call(cl_26190, undefined, t51819, uint32_t(3)); }); ({ const Value t51821[] = {Value(function(w3090, "", 0, {e_26201}, 2))}; invoke(t51820, NM(41), SITE(32723), t51821, uint32_t(1)); }); });
}
// dress3 87302
Value f3194(Value K_27107, Value o_27108, Value z_27109, Value H5_27110) { 
(void)f3157(K_27107, o_27108, z_27109, H5_27110);
if ((equal(get(o_27108, NM(107), SITE(33906)), TX(2057)) && !truthy(get(o_27108, NM(514), SITE(33907))))) {
{
double id2_27114 = ((std::fabs(num(({ const Value t53748 = get(o_27108, NM(1), SITE(33908)); truthy(t53748) ? t53748 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t53753 = ({ Value t53750 = get(o_27108, NM(81), SITE(33909)); (num(t53750) - (0.52 * num(({ const Value t53749 = get(o_27108, NM(85), SITE(33910)); truthy(t53749) ? t53749 : Value(1.0); })))); }); f2919(K_27107, Value(t53753), z_27109, ({ Obj* t53751 = object(8); copyInto(t53751, f2916(Value(id2_27114))); t53751->put(NM(107), Value(0.97)); t53751->put(NM(84), TX(2058)); t53751->put(NM(85), ({ const Value t53752 = get(o_27108, NM(85), SITE(33911)); truthy(t53752) ? t53752 : Value(1.0); })); t53751->put(NM(117), Value(0.0)); t53751->put(NM(119), Value(0.0)); t53751->put(NM(110), Value(0.0)); t53751->put(NM(1), Value(Jmod(id2_27114, 97.0))); Value{t53751}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_27108, NM(107), SITE(33912)), TX(2059))) {
return undefined;
}
double id_27111 = Jmod(std::fabs(num(({ const Value t53754 = get(o_27108, NM(1), SITE(33913)); truthy(t53754) ? t53754 : Value(0.0); }))), 97.0);
Value d_27112 = ({ const Value t53755 = get(o_27108, NM(85), SITE(33914)); truthy(t53755) ? t53755 : Value(1.0); }); double m3_27113 = ({ Value t53756 = get(K_27107, NM(154), SITE(33915)); (num(t53756) / num(add(z_27109, get(K_27107, NM(249), SITE(33916))))); });
if (!truthy(get(o_27108, NM(514), SITE(33917)))) {
for (Walk t53757(listed({Value((-0.42)), Value(0.4)})); t53757.next();) { Value x_27115 = t53757.now();
{
if ((less(x_27115, Value(0.0), 1) && (Jmod(id_27111, 3.0) == 0.0))) {
continue;
}
Value X_27116 = ({ Value t53758 = get(o_27108, NM(81), SITE(33918)); add(t53758, Value((num(d_27112) * (num(x_27115) - 0.1)))); });
(void)({ Value t53766 = ({ const Value t53759 = K_27107; ({ const Value t53760[] = {X_27116, z_27109}; invoke(t53759, NM(260), SITE(33919), t53760, uint32_t(2)); }); }); Value t53767 = ({ const Value t53761 = K_27107; ({ const Value t53762[] = {({ const Value t53763[] = {X_27116}; call(H5_27110, undefined, t53763, uint32_t(1)); }), z_27109}; invoke(t53761, NM(261), SITE(33920), t53762, uint32_t(2)); }); }); f3172(K_27107, t53766, t53767, m3_27113, made(SHAPE(498), {Value(({ double t53765 = (num(({ const Value t53764 = get(o_27108, NM(1), SITE(33921)); truthy(t53764) ? t53764 : Value(0.0); })) * 3.0); (t53765 + (less(x_27115, Value(0.0), 1) ? 1.0 : 0.0)); })), d_27112, TX(2058), Value(0.5)})); });
}
}
}
(void)f2250(K_27107, o_27108, z_27109, H5_27110, 0.0, Value(function(w3195, "", 2, {K_27107, o_27108}, 2)));
return undefined;
}
Value w3194(const Call& c) { (void)c;  return Value(f3194(c[0], c[1], c[2], c[3])); }
// function 89694
Value w3305(const Call& c) { (void)c;   const Value a2_27952 = c.fn->held_()[0]; const Value w_27953 = c.fn->held_()[1]; const double top2_27964 = num(c.fn->held_()[2]);  Value v_28005 = c[0]; 
return listed({listed({add(a2_27952, Value((num(w_27953) * num(v_28005)))), Value(top2_27964)}), listed({add(a2_27952, Value((num(w_27953) * num(v_28005)))), Value((top2_27964 + 1.3))})});
}
// ledwall 91320
Value f3447(Value K_29073, Value i_29074, Value T4_29075) { Globals& G = *now_; 
Value P14_29076 = ({ const Value t58796[] = {K_29073, T4_29075}; call(G.at6_2743, undefined, t58796, uint32_t(2)); }); Value f3_29077 = ({ const Value t58797[] = {K_29073}; call(G.near6_1913, undefined, t58797, uint32_t(1)); }); Value s2_29078 = get(i_29074, NM(72), SITE(36480));
(void)({ const Value t58798 = P14_29076; ({ const Value t58799[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t58800[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_29077, undefined, t58800, uint32_t(1)); })}; invoke(t58798, NM(204), SITE(36481), t58799, uint32_t(5)); }); });
(void)({ const Value t58801[] = {K_29073, P14_29076, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_29078, made(SHAPE(512), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2646, undefined, t58801, uint32_t(10)); });
(void)({ const Value t58802[] = {K_29073, P14_29076, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_29078}; call(G.face2_2752, undefined, t58802, uint32_t(8)); });
(void)({ const Value t58803[] = {K_29073, P14_29076, Value((-12.0)), Value(40.6), Value(24.0), Value(4.6), ({ const Value t58804[] = {get(G.WORD_2636, NM(1605), SITE(36482)), ({ const Value t58805 = T4_29075; ({ const Value t58806[] = {Value(1.0)}; invoke(t58805, NM(97), SITE(36483), t58806, uint32_t(1)); }); })}; call(G.pickOf2_2694, undefined, t58804, uint32_t(2)); }), ({ Value t58808 = G.BAND_2626; element(t58808, ({ const Value t58807[] = {s2_29078, Value(8.0)}; call(G.mod2_2693, undefined, t58807, uint32_t(2)); })); }), Value(object())}; call(G.plate2_2645, undefined, t58803, uint32_t(9)); });
return undefined;
}
Value w3447(const Call& c) { (void)c;  return Value(f3447(c[0], c[1], c[2])); }
// apart2 97961
Value f3577(Value l_30052) { 
Value box10_30053 = ({ const Value t60860 = l_30052; ({ const Value t60861[] = {Value(function(w3578, "", 1, {}, 2))}; invoke(t60860, NM(41), SITE(37823), t60861, uint32_t(1)); }); }); double G14_30055 = 0.05;
Value by2_30057 = ({ const Value t60866 = ({ const Value t60864 = ({ const Value t60862 = l_30052; ({ const Value t60863[] = {Value(function(w3582, "", 2, {}, 2))}; invoke(t60862, NM(41), SITE(37824), t60863, uint32_t(1)); }); }); ({ const Value t60865[] = {Value(function(w3583, "", 1, {l_30052}, 2))}; invoke(t60864, NM(4), SITE(37825), t60865, uint32_t(1)); }); }); ({ const Value t60867[] = {Value(function(w3584, "", 2, {l_30052}, 2))}; invoke(t60866, NM(21), SITE(37826), t60867, uint32_t(1)); }); });
(void)({ const Value t60868 = by2_30057; ({ const Value t60869[] = {Value(function(w3585, "", 2, {l_30052, by2_30057, Value(G14_30055), box10_30053}, 2))}; invoke(t60868, NM(12), SITE(37827), t60869, uint32_t(1)); }); });
return undefined;
}
// rest2 98013
Value f3587(Value s2_30080) { Globals& G = *now_; 
Value u_30081 = get(s2_30080, NM(1108), SITE(37887));
if ((equal(get(u_30081, NM(1640), SITE(37888)), TX(2241)) && !truthy(get(u_30081, NM(150), SITE(37889))))) {
(void)f3587(u_30081);
}
(void)({ const bool t60927 = true; set(s2_30080, NM(150), Value(t60927), SITE(37890)); t60927; });
bool small9_30082 = (less(get(s2_30080, NM(32), SITE(37891)), Value(1.7), 0) && !truthy(get(s2_30080, NM(209), SITE(37892)))); Value mid6_30083 = ({ Value t60928 = get(u_30081, NM(169), SITE(37893)); add(t60928, Value((num(get(u_30081, NM(827), SITE(37894))) / 2.0))); });
if (small9_30082) {
{
(void)({ const double t60929 = Jmin(num(get(s2_30080, NM(32), SITE(37895))), 1.2); set(s2_30080, NM(827), Value(t60929), SITE(37896)); t60929; });
(void)({ const Value t60935 = ({ const Value t60930[] = {({ const Value t60931[] = {u_30081, Value(({ Value t60932 = add(get(s2_30080, NM(598), SITE(37897)), Value(0.3)); Jmin(num(t60932), num((truthy(get(u_30081, NM(209), SITE(37900))) ? get(get(u_30081, NM(209), SITE(37898)), NM(599), SITE(37899)) : Value(0.0)))); }))}; call(G.lean2_2992, undefined, t60931, uint32_t(2)); }), get(u_30081, NM(169), SITE(37901)), Value(({ Value t60934 = ({ Value t60933 = get(u_30081, NM(169), SITE(37902)); add(t60933, get(u_30081, NM(827), SITE(37903))); }); (num(t60934) - num(get(s2_30080, NM(827), SITE(37904)))); }))}; call(G.clamp_25, undefined, t60930, uint32_t(3)); }); set(s2_30080, NM(169), t60935, SITE(37905)); t60935; });
if (truthy(({ const Value t60937 = get(u_30081, NM(209), SITE(37906)); !truthy(t60937) ? t60937 : Value(({ Value t60936 = get(s2_30080, NM(598), SITE(37907)); less(t60936, Value((num(get(get(u_30081, NM(209), SITE(37908)), NM(599), SITE(37909))) - 0.8)), 1); })); }))) {
(void)({ const double t60938 = (num(mid6_30083) - (num(get(s2_30080, NM(827), SITE(37910))) / 2.0)); set(s2_30080, NM(169), Value(t60938), SITE(37911)); t60938; });
}
if (!truthy(get(u_30081, NM(209), SITE(37912)))) {
(void)({ const double t60939 = (num(mid6_30083) - (num(get(s2_30080, NM(827), SITE(37913))) / 2.0)); set(s2_30080, NM(169), Value(t60939), SITE(37914)); t60939; });
}
return undefined;
}
}
if (truthy(({ const Value t60944 = ({ const Value t60943 = ({ const Value t60941 = get(u_30081, NM(209), SITE(37915)); !truthy(t60941) ? t60941 : Value(({ Value t60940 = get(s2_30080, NM(598), SITE(37916)); less(t60940, Value((num(get(get(u_30081, NM(209), SITE(37917)), NM(599), SITE(37918))) - 0.3)), 0); })); }); !truthy(t60943) ? t60943 : Value(({ Value t60942 = get(s2_30080, NM(32), SITE(37919)); less(t60942, Value((0.7 * num(get(u_30081, NM(32), SITE(37920))))), 0); })); }); !truthy(t60944) ? t60944 : Value(!equal(get(get(u_30081, NM(209), SITE(37921)), NM(9), SITE(37922)), TX(1711))); }))) {
{
(void)({ const double t60947 = ({ Value t60946 = get(u_30081, NM(169), SITE(37923)); Jmax(num(t60946), num(({ const Value t60945[] = {u_30081, get(s2_30080, NM(598), SITE(37924))}; call(G.lean2_2992, undefined, t60945, uint32_t(2)); }))); }); set(s2_30080, NM(169), Value(t60947), SITE(37925)); t60947; });
(void)({ const double t60948 = Jmax(0.5, (num(mid6_30083) - num(get(s2_30080, NM(169), SITE(37926))))); set(s2_30080, NM(827), Value(t60948), SITE(37927)); t60948; });
(void)({ const bool t60949 = true; set(s2_30080, NM(1646), Value(t60949), SITE(37928)); t60949; });
return undefined;
}
}
if (({ Value t60950 = get(s2_30080, NM(32), SITE(37929)); less(t60950, Value((0.82 * num(get(u_30081, NM(32), SITE(37930))))), 0); })) {
{
(void)({ const double t60953 = ({ Value t60952 = get(s2_30080, NM(827), SITE(37931)); Jmin(num(t60952), ({ Value t60951 = get(u_30081, NM(827), SITE(37932)); (num(t60951) * (less(get(s2_30080, NM(32), SITE(37933)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_30080, NM(827), Value(t60953), SITE(37934)); t60953; });
(void)({ const double t60954 = (num(mid6_30083) - (num(get(s2_30080, NM(827), SITE(37935))) / 2.0)); set(s2_30080, NM(169), Value(t60954), SITE(37936)); t60954; });
}
} else {
{
(void)({ const Value t60955 = get(u_30081, NM(827), SITE(37937)); set(s2_30080, NM(827), t60955, SITE(37938)); t60955; });
(void)({ const Value t60956 = get(u_30081, NM(169), SITE(37939)); set(s2_30080, NM(169), t60956, SITE(37940)); t60956; });
}
}
return undefined;
}
// uv 98214
Value f3604(Value x_30179, Value y_30180, Value r4_30158, double g_30170, Value rise_30165) { 
return listed({x_30179, Value((((num(y_30180) - num(get(r4_30158, NM(598), SITE(38232)))) * g_30170) / num(rise_30165)))});
}
Value w3604(const Call& c) { (void)c; const Value r4_30158 = c.fn->held_()[0]; const double g_30170 = num(c.fn->held_()[1]); const Value rise_30165 = c.fn->held_()[2]; return Value(f3604(c[0], c[1], r4_30158, g_30170, rise_30165)); }
// up6 98806
Value f3718(Value s2_30787, Value lots_30766, Value drawn_30758, Value ground4_30757, Value off3_30756, Value sg_30760, Value M6_30761, Value cols_30762, Value sc_30752, Value out7_30754) { 
Value u_30788 = s2_30787;
while (truthy(get(u_30788, NM(1108), SITE(38809)))) {
(void)(u_30788 = get(u_30788, NM(1108), SITE(38810)));
}
return f3717(Value((num(({ Value t61992 = get(u_30788, NM(297), SITE(38811)); add(t61992, get(u_30788, NM(597), SITE(38812))); })) / 2.0)), lots_30766, drawn_30758, ground4_30757, off3_30756, sg_30760, M6_30761, cols_30762, sc_30752, out7_30754);
}
// function 98823
Value w3725(const Call& c) { (void)c;   const double n3_30804 = num(c.fn->held_()[0]); const double more7_30816 = num(c.fn->held_()[1]); const double cx_30805 = num(c.fn->held_()[2]); const Value at11_30801 = c.fn->held_()[3]; const Value f3_30800 = c.fn->held_()[4]; const double y_30817 = num(c.fn->held_()[5]); const double cb_30806 = num(c.fn->held_()[6]);  Value __30818 = c[0]; Value e_30819 = c[1]; 
double a2_30820 = (((num(e_30819) / n3_30804) * M_PI) * 2.0); double c2_30821 = std::cos(a2_30820); double s2_30822 = std::sin(a2_30820); double w_30823 = ((more7_30816 + (2.6 * std::sin(((a2_30820 * 3.0) + cx_30805)))) + (1.5 * std::sin(((a2_30820 * 7.0) + 1.0))));
return ({ const Value t62016[] = {Value((cx_30805 + ((Jsign(c2_30821) * Jpow(std::fabs(c2_30821), 0.6)) * ((({ Value t62017 = get(f3_30800, NM(597), SITE(38839)); (num(t62017) - num(get(f3_30800, NM(297), SITE(38840)))); }) / 2.0) + w_30823)))), Value(y_30817), Value((cb_30806 + ((Jsign(s2_30822) * Jpow(std::fabs(s2_30822), 0.6)) * ((({ Value t62018 = get(f3_30800, NM(1642), SITE(38841)); (num(t62018) - num(get(f3_30800, NM(1641), SITE(38842)))); }) / 2.0) + w_30823))))}; call(at11_30801, undefined, t62016, uint32_t(3)); });
}
// function 99003
Value w3745(const Call& c) { (void)c;   const Value c2_30868 = c.fn->held_()[0];  const Value t62149 = listOf(c[0]); Value x_30950 = element(t62149, 0.0); Value y_30951 = element(t62149, 1.0); Value i_30952 = c[1]; 
return (truthy(i_30952) ? ({ const Value t62150 = c2_30868; ({ const Value t62151[] = {x_30950, y_30951}; invoke(t62150, NM(138), SITE(38918), t62151, uint32_t(2)); }); }) : ({ const Value t62152 = c2_30868; ({ const Value t62153[] = {x_30950, y_30951}; invoke(t62152, NM(139), SITE(38919), t62153, uint32_t(2)); }); }));
}
// dim6 99659
Value f3782(Value c2_31158, double f3_31159) { 
return listed({Value((num(element(c2_31158, 0.0)) * f3_31159)), Value((num(element(c2_31158, 1.0)) * f3_31159)), Value((num(element(c2_31158, 2.0)) * f3_31159))});
}
// P14 99874
Value f3799(Value e_31330, double i_31331, Value A3_31315, double X_31320) { Globals& G = *now_; 
return ({ const Value t62863 = get(A3_31315, NM(1405), SITE(39293)); ({ const Value t62864[] = {Value(X_31320), add(Value(G.MID2_3077), e_31330), ({ const Value t62865[] = {Value(i_31331)}; call(G.ROW5_3074, undefined, t62865, uint32_t(1)); })}; invoke(t62863, NM(794), SITE(39294), t62864, uint32_t(3)); }); });
}
// sy 101802
double f3830(Value y_31497, Value A3_31465) { 
return ({ Value t63281 = get(A3_31465, NM(33), SITE(39548)); (num(t63281) - (num(y_31497) * num(get(A3_31465, NM(107), SITE(39549))))); });
}
// function 102006
Value w3865(const Call& c) { (void)c;   const Value K_31685 = c.fn->held_()[0]; const double back4_31687 = num(c.fn->held_()[1]);  Value p2_31704 = c[0]; Value n3_31705 = c[1]; 
return ({ const Value t63380 = get(p2_31704, NM(32), SITE(39616)); ({ const Value t63381[] = {Value(function(w3866, "", 1, {n3_31705, K_31685, Value(back4_31687)}, 2))}; invoke(t63380, NM(41), SITE(39617), t63381, uint32_t(1)); }); });
}
// X_ 102390
Value f3944(Value y_32117, Value z_32118, Value W6_31996, Value E2_31780, Value len_31791) { Globals& G = *now_; 
return f3923(({ Value t64381 = f3920(y_32117, E2_31780); (num(t64381) * num(({ const Value t64380[] = {get(E2_31780, NM(418), SITE(40139)), Value((num(z_32118) / num(len_31791)))}; call(G.line4_3155, undefined, t64380, uint32_t(2)); }))); }), y_32117, z_32118, E2_31780);
}
Value w3944(const Call& c) { (void)c; const Value W6_31996 = c.fn->held_()[0]; const Value E2_31780 = c.fn->held_()[1]; const Value len_31791 = c.fn->held_()[2]; return Value(f3944(c[0], c[1], W6_31996, E2_31780, len_31791)); }
// function 102492
Value w3971(const Call& c) { (void)c;   const Value q2_32207 = c.fn->held_()[0]; const Value ring5_32006 = c.fn->held_()[1];  const Value t64472 = listOf(c[0]); Value a2_32214 = element(t64472, 0.0); Value b_32215 = element(t64472, 1.0); 
return ({ const Value t64473[] = {element(element(ring5_32006, a2_32214), b_32215)}; call(q2_32207, undefined, t64473, uint32_t(1)); });
}
// S37 106880
double f4085(double v_32838, double s2_32833) { 
return (v_32838 * s2_32833);
}
// function 127064
Value w4154(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_33258 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t66496 = listOf(c[0]); Value a2_33259 = element(t66496, 0.0); Value b_33260 = element(t66496, 1.0); 
return listed({add(a2_33259, Value((std::cos((({ Value t66497 = n3_33258->v; (num(t66497) * num(G.TAU59_3778)); }) / 18.0)) * 0.205))), add(b_33260, Value((std::sin((({ Value t66498 = n3_33258->v; (num(t66498) * num(G.TAU59_3778)); }) / 18.0)) * 0.205)))});
}
// cog 128323
Value f4181(Value c2_33472, Value x_33473, double y_33474, double r_33475, double a2_33476) { Globals& G = *now_; 
{ double n3_33477 = 0.0;
for (; (n3_33477 < 10.0); (n3_33477 = (n3_33477 + 1.0))) {
for (Walk t67009(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t67009.next();) { const Value t67010 = listOf(t67009.now()); Value u_33478 = element(t67010, 0.0); Value q2_33479 = element(t67010, 1.0);
{
double e_33480 = (a2_33476 + (({ double t67012 = ({ double t67011 = n3_33477; (t67011 + (num(u_33478) * 1.6)); }); (t67012 * G.TAU60_3810); }) / 10.0));
(void)({ const Value t67013 = c2_33472; ({ const Value t67014[] = {add(x_33473, Value(((std::cos(e_33480) * r_33475) * num(q2_33479)))), Value((y_33474 + ((std::sin(e_33480) * r_33475) * num(q2_33479))))}; invoke(t67013, NM(138), SITE(41440), t67014, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t67015 = c2_33472; invoke(t67015, NM(137), SITE(41441), nullptr, uint32_t(0)); });
(void)({ const Value t67016 = c2_33472; ({ const Value t67017[] = {add(x_33473, Value((r_33475 * 0.3))), Value(y_33474)}; invoke(t67016, NM(139), SITE(41442), t67017, uint32_t(2)); }); });
(void)({ const Value t67018 = c2_33472; ({ const Value t67019[] = {x_33473, Value(y_33474), Value((r_33475 * 0.3)), Value(0.0), Value(G.TAU60_3810), Value(true)}; invoke(t67018, NM(146), SITE(41443), t67019, uint32_t(6)); }); });
return undefined;
}
// voice 132198
Value f4230(Value car3_33736, Value opt_33737, Value launch_33738, Value pos_33739, Value finish2_33740) { Globals& G = *now_; 
double n3_33741 = ((num(lengthOf(pos_33739, SITE(41755))) - 1.0) * 2.0); Value rpm_33742 = Value(array()); Value gas_33743 = Value(array()); double K_33744 = (30.0 / M_PI); Value start3_33745 = ({ Value t67568 = get(car3_33736, NM(1748), SITE(41756)); add(t67568, Value((num(launch_33738) * ({ Value t67567 = get(car3_33736, NM(1749), SITE(41757)); (num(t67567) - num(get(car3_33736, NM(1748), SITE(41758)))); })))); });
double g_33746 = 0.0; double swap3_33747 = 0.0; double from3_33748 = 0.0;

{ double k_33751 = 0.0;
for (; (k_33751 <= n3_33741); (k_33751 = (k_33751 + 1.0))) {
{
double v_33752 = Jmax(0.0, f4231(k_33751, pos_33739)); Value gone2_33753 = ({ const Value t67570[] = {pos_33739, Value((k_33751 / 2.0))}; call(G.at8_3955, undefined, t67570, uint32_t(2)); }); bool past_33754 = less(gone2_33753, finish2_33740, 3);
double r_33755 = ((v_33752 * num(({ Value t67571 = get(car3_33736, NM(1750), SITE(41759)); element(t67571, g_33746); }))) * K_33744);
if ((((!past_33754 && ({ double t67572 = g_33746; (t67572 < (num(lengthOf(get(car3_33736, NM(1750), SITE(41760)), SITE(41761))) - 1.0)); })) && ({ double t67574 = r_33755; less(Value(t67574), ({ const Value t67573 = element(opt_33737, g_33746); truthy(t67573) ? t67573 : Value((num(get(car3_33736, NM(1749), SITE(41762))) * 0.97)); }), 1); })) && !truthy(swap3_33747))) {
{
(void)(from3_33748 = r_33755);
(g_33746 = (g_33746 + 1.0));
(void)(swap3_33747 = Jmax(2.0, Jround((num(add(get(car3_33736, NM(200), SITE(41763)), Value(0.1))) * 20.0))));
(void)(r_33755 = ((v_33752 * num(({ Value t67575 = get(car3_33736, NM(1750), SITE(41764)); element(t67575, g_33746); }))) * K_33744));
}
}
if (((past_33754 && (g_33746 > 0.0)) && ({ double t67576 = r_33755; (t67576 < (num(get(car3_33736, NM(1749), SITE(41765))) * 0.35)); }))) {
{
(g_33746 = (g_33746 - 1.0));
(void)(r_33755 = ((v_33752 * num(({ Value t67577 = get(car3_33736, NM(1750), SITE(41766)); element(t67577, g_33746); }))) * K_33744));
}
}
if (truthy(swap3_33747)) {
{
double left_33756 = ({ double t67578 = swap3_33747; (t67578 / Jmax(2.0, Jround((num(add(get(car3_33736, NM(200), SITE(41767)), Value(0.1))) * 20.0)))); });
(void)(r_33755 = ({ double t67580 = r_33755; (t67580 + ((({ double t67579 = from3_33748; (t67579 - r_33755); }) * left_33756) * 0.8)); }));
(swap3_33747 = (swap3_33747 - 1.0));
(void)({ const Value t67581 = gas_33743; ({ const Value t67582[] = {Value(0.05)}; invoke(t67581, NM(5), SITE(41768), t67582, uint32_t(1)); }); });
}
} else {
(void)({ const Value t67583 = gas_33743; ({ const Value t67584[] = {Value((past_33754 ? 0.0 : 1.0))}; invoke(t67583, NM(5), SITE(41769), t67584, uint32_t(1)); }); });
}
if (((g_33746 == 0.0) && !past_33754)) {
(void)(r_33755 = ({ double t67585 = r_33755; Jmax(t67585, (num(start3_33745) * Jmax(0.8, (1.0 - (k_33751 * 0.01))))); }));
}
(void)({ const Value t67586 = rpm_33742; ({ const Value t67587[] = {Value(({ Value t67588 = get(car3_33736, NM(1748), SITE(41770)); Jmax(num(t67588), r_33755); }))}; invoke(t67586, NM(5), SITE(41771), t67587, uint32_t(1)); }); });
}
} }
return made(SHAPE(613), {rpm_33742, gas_33743});
}
// put6 139750
Value f4281(Value t2_34044, Value R3_34038, Box* he2_33905, Box* his2_33906) { 
return (truthy(R3_34038) ? ({ const Value t68076 = ({ const Value t68073 = ({ const Value t68071 = t2_34044; ({ const Value t68072[] = {TX(2631), get(R3_34038, NM(86), SITE(42288))}; invoke(t68071, NM(1497), SITE(42289), t68072, uint32_t(2)); }); }); ({ const Value t68074[] = {TX(2632), ({ const Value t68075[] = {R3_34038}; call(he2_33905->v, undefined, t68075, uint32_t(1)); })}; invoke(t68073, NM(1497), SITE(42290), t68074, uint32_t(2)); }); }); ({ const Value t68077[] = {TX(2633), ({ const Value t68078[] = {R3_34038}; call(his2_33906->v, undefined, t68078, uint32_t(1)); })}; invoke(t68076, NM(1497), SITE(42291), t68077, uint32_t(2)); }); }) : t2_34044);
}
// door4 139772
Value f4282(Value s2_34045, Value c2_34046, Box* cap3_33907, Box* stamp3_33889, Box* die2_33895) { Globals& G = *now_; 
if (truthy(({ const Value t68086 = get(c2_34046, NM(1842), SITE(42292)); truthy(t68086) ? t68086 : Value((less(get(c2_34046, NM(78), SITE(42293)), Value((-10.0)), 1) && !truthy(({ const Value t68084 = ({ Arr* t68079 = array(2); spread(t68079, ({ const Value t68080 = global(NM(2), SITE(42294)); ({ const Value t68081[] = {G.KITS_161}; invoke(t68080, NM(1114), SITE(42295), t68081, uint32_t(1)); }); })); spread(t68079, ({ const Value t68082 = global(NM(2), SITE(42296)); ({ const Value t68083[] = {G.DOOMED_162}; invoke(t68082, NM(1114), SITE(42297), t68083, uint32_t(1)); }); })); Value{t68079}; }); ({ const Value t68085[] = {Value(function(w4283, "", 1, {c2_34046}, 2))}; invoke(t68084, NM(8), SITE(42298), t68085, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_34047 = ({ const Value t68087[] = {get(c2_34046, NM(78), SITE(42299))}; call(G.kitOf_163, undefined, t68087, uint32_t(1)); }); Value off3_34048 = (!truthy(f4308(s2_34045, c2_34046, stamp3_33889)) ? TX(2634) : TX(26));
if (truthy(k_34047)) {
return listed({made(SHAPE(633), {TX(26), listed({made(SHAPE(634), {TX(2635), listed({TX(1091), Value(toStr(get(c2_34046, NM(1), SITE(42300))))}), glue({({ const Value t68088[] = {get(element(G.KITS_161, k_34047), NM(1205), SITE(42301))}; call(cap3_33907->v, undefined, t68088, uint32_t(1)); }), TX(2636)}), off3_34048})})})});
}
Value l_34049 = ({ const Value t68091 = ({ const Value t68089 = global(NM(2), SITE(42302)); ({ const Value t68090[] = {G.KITS_161}; invoke(t68089, NM(415), SITE(42303), t68090, uint32_t(1)); }); }); ({ const Value t68092[] = {Value(function(w4284, "", 1, {c2_34046, s2_34045}, 2))}; invoke(t68091, NM(4), SITE(42304), t68092, uint32_t(1)); }); }); Value d_34050 = f4319(s2_34045, c2_34046, die2_33895); Value more7_34051 = ({ const Value t68095 = ({ const Value t68093 = global(NM(2), SITE(42305)); ({ const Value t68094[] = {G.KITS_161}; invoke(t68093, NM(415), SITE(42306), t68094, uint32_t(1)); }); }); ({ const Value t68096[] = {Value(function(w4285, "", 1, {c2_34046, s2_34045}, 2))}; invoke(t68095, NM(8), SITE(42307), t68096, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_34049, SITE(42308))) && !truthy(d_34050)) && !truthy(more7_34051))) {
return Value(array());
}
return listed({made(SHAPE(633), {TX(26), listed({made(SHAPE(634), {TX(2635), listed({TX(1091), Value(toStr(get(c2_34046, NM(1), SITE(42309))))}), ({ const Value t68102 = ({ const Value t68100 = ({ Arr* t68097 = array(2); spread(t68097, ({ const Value t68098 = l_34049; ({ const Value t68099[] = {Value(function(w4286, "", 1, {}, 2))}; invoke(t68098, NM(41), SITE(42310), t68099, uint32_t(1)); }); })); spread(t68097, (truthy(d_34050) ? listed({get(element(G.DOOMED_162, d_34050), NM(18), SITE(42311))}) : Value(array()))); Value{t68097}; }); ({ const Value t68101[] = {TX(2585)}; invoke(t68100, NM(42), SITE(42312), t68101, uint32_t(1)); }); }); truthy(t68102) ? t68102 : TX(2637); }), off3_34048})})})});
}
Value w4282(const Call& c) { (void)c; Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_33895 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4282(c[0], c[1], cap3_33907, stamp3_33889, die2_33895)); }
// ev 139767
Value f4366(Value n3_34264) { 
return glue({n3_34264, TX(2775), (less(n3_34264, Value(1.0), 1) ? TX(476) : TX(26))});
}
// prace 140405
Value w4426(const Call& c) { Globals& G = *now_; (void)c;   const Value r_34451 = c.fn->held_()[0]; const Value q2_34450 = c.fn->held_()[1];   
return glue({({ const Value t69300[] = {({ const Value t69301[] = {r_34451}; call(G.he_4212, undefined, t69301, uint32_t(1)); })}; call(G.cap2_4214, undefined, t69300, uint32_t(1)); }), TX(2849), ({ const Value t69302[] = {r_34451}; call(G.his_4213, undefined, t69302, uint32_t(1)); }), TX(2850), ({ const Value t69303[] = {r_34451}; call(G.he_4212, undefined, t69303, uint32_t(1)); }), TX(2851), ({ const Value t69304[] = {get(get(q2_34450, NM(192), SITE(43366)), NM(1934), SITE(43367))}; call(G.money_4150, undefined, t69304, uint32_t(1)); }), TX(2852)});
}
// function 143218
Value w4614(const Call& c) { (void)c;     Value p3_35100 = c[0]; 
(void)({ const Value t71876 = p3_35100; ({ const Value t71877[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(2402)}; invoke(t71876, NM(97), SITE(45894), t71877, uint32_t(5)); }); });
(void)({ const Value t71878 = p3_35100; ({ const Value t71879[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(2467)}; invoke(t71878, NM(97), SITE(45895), t71879, uint32_t(5)); }); });
return undefined;
}
// function 144452
Value w4720(const Call& c) { (void)c;   const Value X_35504 = c.fn->held_()[0]; const Value G14_35503 = c.fn->held_()[1]; const Value mx_35506 = c.fn->held_()[2]; const bool clu_35505 = truthy(c.fn->held_()[3]); const Value t_35507 = c.fn->held_()[4];  Value p_35510 = c[0]; 
(void)({ const Value t72698 = p_35510; ({ const Value t72699[] = {X_35504, Value(0.0), Value(function(w4721, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t72698, NM(404), SITE(46421), t72699, uint32_t(6)); }); });
(void)({ const Value t72700 = p_35510; ({ const Value t72701[] = {X_35504, Value(0.195), Value(function(w4722, "", 1, {G14_35503}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t72700, NM(404), SITE(46422), t72701, uint32_t(6)); }); });
(void)({ const Value t72702 = p_35510; ({ const Value t72703[] = {Value((num(mx_35506) - 0.44)), Value(0.76), Value(function(w4723, "", 1, {Value(clu_35505), t_35507}, 2)), Value((clu_35505 ? 0.0 : (0.1 * std::sin((num(t_35507) * 2.0))))), Value(1.4)}; invoke(t72702, NM(404), SITE(46423), t72703, uint32_t(5)); }); });
return undefined;
}
// pipe3 144480
Value f4730(Value c2_35534) { Globals& G = *now_; 
const Value t72743 = c2_35534; needObject(t72743); Value G14_35535 = get(t72743, NM(398), SITE(46445)); Value up6_35536 = ({ const Value t72744[] = {G14_35535}; call(G.heightFor_4434, undefined, t72744, uint32_t(1)); }); double X_35537 = ({ Value t72746 = add(get(G14_35535, NM(509), SITE(46446)), Value(0.5)); Jmax(num(t72746), (({ Value t72745 = get(get(G14_35535, NM(508), SITE(46447)), NM(0), SITE(46448)); (num(t72745) - num(get(get(G14_35535, NM(508), SITE(46449)), NM(97), SITE(46450)))); }) - 0.02)); }); double y02_35538 = (num(add(up6_35536, get(G14_35535, NM(503), SITE(46451)))) - 0.08); double d_35539 = 1.0; double x_35540 = (X_35537 + 0.86); double fl_35541 = (num(get(G14_35535, NM(509), SITE(46452))) - 0.5); Value HITS_35542 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(760), {TX(3644), listed({Value((X_35537 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t72747 = get(c2_35534, NM(1322), SITE(46453)); truthy(t72747) ? t72747 : get(c2_35534, NM(877), SITE(46454)); }), TX(3644)})}), ({ Arr* t72748 = array(3); spread(t72748, ({ const Value t72749[] = {HITS_35542, TX(3649)}; call(G.cue_4422, undefined, t72749, uint32_t(2)); })); t72748->push(listed({Value(1.08), TX(3650)})); spread(t72748, ({ const Value t72750[] = {({ const Value t72751[] = {Value(2.95), Value(4.8)}; call(G.backs2_4418, undefined, t72751, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t72750, uint32_t(2)); })); Value{t72748}; }), Value(function(w4731, "at", 1, {c2_35534, Value(x_35540), Value(d_35539), Value(y02_35538), Value(X_35537), HITS_35542, up6_35536, Value(fl_35541)}, 0))});
}
// function 144514
Value w4744(const Call& c) { (void)c;     Value q2_35585 = c[0]; 
return Value((less(element(q2_35585, 0.0), Value(7.94), 0) || less(element(q2_35585, 0.0), Value(8.5), 1)));
}
// extras 145304
Value f4797(Value c2_35766, Value where_35767, Value at11_35768) { 
const Value t73322 = c2_35766; needObject(t73322); Value p_35769 = get(t73322, NM(571), SITE(46724)); Value P14_35770 = get(t73322, NM(601), SITE(46725)); Value V3_35771 = get(t73322, NM(2067), SITE(46726)); Value X_35772 = get(t73322, NM(76), SITE(46727)); Value s2_35773 = get(t73322, NM(81), SITE(46728)); Value t_35774 = get(t73322, NM(93), SITE(46729)); Value k_35775 = get(V3_35771, NM(107), SITE(46730)); Value G14_35776 = get(c2_35766, NM(398), SITE(46731));
if (equal(where_35767, TX(1059))) {
{
if (truthy(get(s2_35773, NM(2068), SITE(46732)))) {
(void)({ const Value t73323[] = {add(get(get(get(P14_35770, NM(6), SITE(46733)), NM(2069), SITE(46734)), NM(0), SITE(46735)), Value(0.1)), Value((num(get(get(get(P14_35770, NM(6), SITE(46736)), NM(2069), SITE(46737)), NM(33), SITE(46738))) - 0.2)), Value(function(w4798, "", 1, {}, 2))}; call(at11_35768, undefined, t73323, uint32_t(3)); });
}
if (truthy(get(s2_35773, NM(2030), SITE(46739)))) {
(void)({ const Value t73324[] = {add(add(add(get(get(get(P14_35770, NM(6), SITE(46740)), NM(2070), SITE(46741)), NM(0), SITE(46742)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_35770, NM(6), SITE(46743)), NM(2070), SITE(46744)), NM(33), SITE(46745)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w4799, "", 1, {}, 2))}; call(at11_35768, undefined, t73324, uint32_t(3)); });
}
}
}
if (equal(where_35767, TX(645))) {
{
if (truthy(({ const bool t73325 = equal(get(s2_35773, NM(2071), SITE(46746)), TX(1090)); !t73325 ? Value(t73325) : get(s2_35773, NM(1703), SITE(46747)); }))) {
{
const Value t73326 = listOf(get(s2_35773, NM(1703), SITE(46748))); Value x_35780 = element(t73326, 0.0); Value y_35781 = element(t73326, 1.0); Value r_35782 = element(t73326, 2.0);
(void)({ const Value t73327 = p_35769; ({ const Value t73328[] = {({ const Value t73329[] = {x_35780}; call(X_35772, undefined, t73329, uint32_t(1)); }), Value(({ Value t73331 = get(V3_35771, NM(33), SITE(46749)); (num(t73331) - (num(add(y_35781, ({ const Value t73330 = get(c2_35766, NM(603), SITE(46750)); truthy(t73330) ? t73330 : Value(0.0); }))) * num(k_35775))); })), Value(function(w4801, "", 1, {t_35774, s2_35773, r_35782}, 2))}; invoke(t73327, NM(6), SITE(46751), t73328, uint32_t(3)); }); });
}
}
if (truthy(get(s2_35773, NM(2072), SITE(46752)))) {
(void)({ const Value t73332 = c2_35766; ({ const Value t73333[] = {TX(3663), Value(function(w4803, "", 1, {}, 2))}; invoke(t73332, NM(2073), SITE(46753), t73333, uint32_t(2)); }); });
}
if (truthy(get(s2_35773, NM(2074), SITE(46754)))) {
(void)({ const Value t73334 = c2_35766; ({ const Value t73335[] = {TX(3653), Value(function(w4805, "", 1, {}, 2))}; invoke(t73334, NM(2073), SITE(46755), t73335, uint32_t(2)); }); });
}
if (truthy(({ const Value t73336 = get(s2_35773, NM(292), SITE(46756)); !truthy(t73336) ? t73336 : Value(!truthy(get(c2_35766, NM(304), SITE(46757)))); }))) {
(void)({ const Value t73337 = c2_35766; ({ const Value t73338[] = {TX(3653), Value(function(w4807, "", 1, {t_35774}, 2))}; invoke(t73337, NM(2073), SITE(46758), t73338, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w4797(const Call& c) { (void)c;  return Value(f4797(c[0], c[1], c[2])); }
// function 145711
Value w4835(const Call& c) { Globals& G = *now_; (void)c;   const double W6_35910 = num(c.fn->held_()[0]); const Value dim6_35898 = c.fn->held_()[1]; const Value D9_35896 = c.fn->held_()[2]; const Value R3_35895 = c.fn->held_()[3]; const bool sn_35902 = truthy(c.fn->held_()[4]); const Value d_35897 = c.fn->held_()[5];  Value p2_35933 = c[0]; 
double E2_35934 = 2.62; double top2_35935 = (E2_35934 + (W6_35910 * 0.36));
(void)({ const Value t73678 = p2_35933; ({ const Value t73679[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W6_35910), Value(0.0)}), listed({Value(W6_35910), Value(E2_35934)}), listed({Value((W6_35910 / 2.0)), Value(top2_35935)}), listed({Value(0.0), Value(E2_35934)})}), ({ const Value t73680[] = {get(D9_35896, NM(310), SITE(46947))}; call(dim6_35898, undefined, t73680, uint32_t(1)); })}; invoke(t73678, NM(571), SITE(46948), t73679, uint32_t(2)); }); });
(void)({ const Value t73681 = get(p2_35933, NM(0), SITE(46949)); invoke(t73681, NM(54), SITE(46950), nullptr, uint32_t(0)); });
(void)({ const Value t73682 = get(p2_35933, NM(0), SITE(46951)); invoke(t73682, NM(132), SITE(46952), nullptr, uint32_t(0)); });
(void)({ const Value t73683 = get(p2_35933, NM(0), SITE(46953)); ({ const Value t73684[] = {Value(0.0), Value(0.0)}; invoke(t73683, NM(139), SITE(46954), t73684, uint32_t(2)); }); });
(void)({ const Value t73685 = get(p2_35933, NM(0), SITE(46955)); ({ const Value t73686[] = {Value(W6_35910), Value(0.0)}; invoke(t73685, NM(138), SITE(46956), t73686, uint32_t(2)); }); });
(void)({ const Value t73687 = get(p2_35933, NM(0), SITE(46957)); ({ const Value t73688[] = {Value(W6_35910), Value(E2_35934)}; invoke(t73687, NM(138), SITE(46958), t73688, uint32_t(2)); }); });
(void)({ const Value t73689 = get(p2_35933, NM(0), SITE(46959)); ({ const Value t73690[] = {Value((W6_35910 / 2.0)), Value(top2_35935)}; invoke(t73689, NM(138), SITE(46960), t73690, uint32_t(2)); }); });
(void)({ const Value t73691 = get(p2_35933, NM(0), SITE(46961)); ({ const Value t73692[] = {Value(0.0), Value(E2_35934)}; invoke(t73691, NM(138), SITE(46962), t73692, uint32_t(2)); }); });
(void)({ const Value t73693 = get(p2_35933, NM(0), SITE(46963)); invoke(t73693, NM(137), SITE(46964), nullptr, uint32_t(0)); });
(void)({ const Value t73694 = get(p2_35933, NM(0), SITE(46965)); invoke(t73694, NM(254), SITE(46966), nullptr, uint32_t(0)); });
if (truthy(get(D9_35896, NM(2080), SITE(46967)))) {
{
{ double r_35939 = 0.0;
for (; (r_35939 < 58.0); (r_35939 = (r_35939 + 1.0))) {
{ double c2_35940 = (-1.0);
for (; (c2_35940 < (W6_35910 / 0.22)); (c2_35940 = (c2_35940 + 1.0))) {
if (less(call(R3_35895, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_35941 = ({ double t73697 = (c2_35940 * 0.22); (t73697 + (truthy(double(i32(r_35939) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_35942 = ({ const Value t73698[] = {Value(q2_35941), Value(0.0), Value(W6_35910)}; call(G.clamp35_4509, undefined, t73698, uint32_t(3)); }); Value e_35943 = ({ const Value t73699[] = {Value((q2_35941 + 0.21)), Value(0.0), Value(W6_35910)}; call(G.clamp35_4509, undefined, t73699, uint32_t(3)); });
if (less(e_35943, l_35942, 1)) {
(void)({ const Value t73700 = p2_35933; ({ const Value t73701[] = {l_35942, Value((r_35939 * 0.075)), Value((num(e_35943) - num(l_35942))), Value(0.068), ({ const Value t73702[] = {({ const Value t73703[] = {({ const Value t73704[] = {get(D9_35896, NM(310), SITE(46968))}; call(G.hex11_4519, undefined, t73704, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc11_4517, undefined, t73703, uint32_t(3)); })}; call(dim6_35898, undefined, t73702, uint32_t(1)); }), Value(0.0)}; invoke(t73700, NM(97), SITE(46969), t73701, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_35944 = 0.0;
for (; (n3_35944 < (W6_35910 * 300.0)); (n3_35944 = (n3_35944 + 1.0))) {
(void)({ const Value t73706 = p2_35933; ({ const Value t73707[] = {Value((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * W6_35910)), Value((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t73708[] = {({ const Value t73709[] = {({ const Value t73710[] = {get(D9_35896, NM(310), SITE(46970))}; call(G.hex11_4519, undefined, t73710, uint32_t(1)); }), (less(call(R3_35895, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc11_4517, undefined, t73709, uint32_t(3)); }), Value(0.6)}; call(dim6_35898, undefined, t73708, uint32_t(2)); }), Value(0.0)}; invoke(t73706, NM(97), SITE(46971), t73707, uint32_t(6)); }); });
} }
}
(void)({ const Value t73711 = p2_35933; ({ const Value t73712[] = {Value(0.0), Value(0.0), Value(W6_35910), Value(0.26), ({ const Value t73713[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim6_35898, undefined, t73713, uint32_t(1)); })}; invoke(t73711, NM(97), SITE(46972), t73712, uint32_t(5)); }); });
(void)({ const Value t73714 = get(p2_35933, NM(0), SITE(46973)); invoke(t73714, NM(61), SITE(46974), nullptr, uint32_t(0)); });
(void)({ const Value t73715 = p2_35933; ({ const Value t73716[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_35934), ({ const Value t73717[] = {get(D9_35896, NM(1025), SITE(46975))}; call(dim6_35898, undefined, t73717, uint32_t(1)); }), Value(0.0)}; invoke(t73715, NM(97), SITE(46976), t73716, uint32_t(6)); }); });
(void)({ const Value t73718 = p2_35933; ({ const Value t73719[] = {Value((W6_35910 - 0.05)), Value(0.0), Value(0.08), Value(E2_35934), ({ const Value t73720[] = {get(D9_35896, NM(1025), SITE(46977))}; call(dim6_35898, undefined, t73720, uint32_t(1)); }), Value(0.0)}; invoke(t73718, NM(97), SITE(46978), t73719, uint32_t(6)); }); });
for (Walk t73721(listed({Value(0.0), Value(1.0)})); t73721.next();) { Value u_35945 = t73721.now();
{

(void)({ const Value t73722 = p2_35933; ({ const Value t73723[] = {listed({listed({Value(f4837((-0.32), u_35945, W6_35910)), Value((E2_35934 - 0.26))}), listed({Value(f4837((W6_35910 / 2.0), u_35945, W6_35910)), Value((top2_35935 + 0.06))}), listed({Value(f4837((W6_35910 / 2.0), u_35945, W6_35910)), Value((top2_35935 + 0.3))}), listed({Value(f4837((-0.32), u_35945, W6_35910)), Value((E2_35934 - 0.02))})}), ({ const Value t73724[] = {get(D9_35896, NM(1025), SITE(46979))}; call(dim6_35898, undefined, t73724, uint32_t(1)); })}; invoke(t73722, NM(571), SITE(46980), t73723, uint32_t(2)); }); });
(void)({ const Value t73725 = p2_35933; ({ const Value t73726[] = {listed({listed({Value(f4837((-0.36), u_35945, W6_35910)), Value((E2_35934 - 0.03))}), listed({Value(f4837((W6_35910 / 2.0), u_35945, W6_35910)), Value((top2_35935 + 0.29))}), listed({Value(f4837((W6_35910 / 2.0), u_35945, W6_35910)), Value((top2_35935 + 0.4))}), listed({Value(f4837((-0.4), u_35945, W6_35910)), Value((E2_35934 + 0.05))})}), ({ const Value t73727[] = {(sn_35902 ? TX(3784) : ({ const Value t73728 = get(D9_35896, NM(209), SITE(46981)); truthy(t73728) ? t73728 : TX(3820); }))}; call(dim6_35898, undefined, t73727, uint32_t(1)); })}; invoke(t73725, NM(571), SITE(46982), t73726, uint32_t(2)); }); });
}
}
(void)({ const Value t73729 = p2_35933; ({ const Value t73730[] = {listed({listed({Value((W6_35910 - 0.26)), Value(0.1)}), listed({Value((W6_35910 - 0.26)), Value((E2_35934 - 0.1))}), listed({Value((W6_35910 + 0.16)), Value((E2_35934 - 0.02))})}), ({ const Value t73731[] = {TX(3821)}; call(dim6_35898, undefined, t73731, uint32_t(1)); }), Value(0.07)}; invoke(t73729, NM(215), SITE(46983), t73730, uint32_t(3)); }); });
(void)({ const Value t73732 = p2_35933; ({ const Value t73733[] = {listed({listed({Value((W6_35910 - 0.26)), Value(0.12)}), listed({Value((W6_35910 - 0.1)), Value(0.04)})}), ({ const Value t73734[] = {TX(3821)}; call(dim6_35898, undefined, t73734, uint32_t(1)); }), Value(0.07)}; invoke(t73732, NM(215), SITE(46984), t73733, uint32_t(3)); }); });
for (Walk t73735(listed({Value(0.8), Value(2.0)})); t73735.next();) { Value y_35948 = t73735.now();
(void)({ const Value t73736 = p2_35933; ({ const Value t73737[] = {Value((W6_35910 - 0.31)), y_35948, Value(0.1), Value(0.04), ({ const Value t73738[] = {TX(3822)}; call(dim6_35898, undefined, t73738, uint32_t(1)); }), Value(0.0)}; invoke(t73736, NM(97), SITE(46985), t73737, uint32_t(6)); }); });
}
(void)({ const Value t73739 = p2_35933; ({ const Value t73740[] = {Value((W6_35910 / 2.0)), Value(3.05), Value(function(w4838, "", 1, {dim6_35898, D9_35896, d_35897}, 2))}; invoke(t73739, NM(404), SITE(46986), t73740, uint32_t(3)); }); });
return undefined;
}
// function 146653
Value w4917(const Call& c) { (void)c;     Value p3_36153 = c[0]; 
(void)({ const Value t74603 = p3_36153; ({ const Value t74604[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(3788), Value(0.005)}; invoke(t74603, NM(156), SITE(47406), t74604, uint32_t(3)); }); });
(void)({ const Value t74605 = p3_36153; ({ const Value t74606[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3711)}; invoke(t74605, NM(97), SITE(47407), t74606, uint32_t(5)); }); });
(void)({ const Value t74607 = p3_36153; ({ const Value t74608[] = {TX(4012), Value(0.005), Value(0.01), Value(0.035), TX(4013)}; invoke(t74607, NM(93), SITE(47408), t74608, uint32_t(5)); }); });
(void)({ const Value t74609 = p3_36153; ({ const Value t74610[] = {TX(4014), Value(0.005), Value((-0.032)), Value(0.035), TX(3781)}; invoke(t74609, NM(93), SITE(47409), t74610, uint32_t(5)); }); });
return undefined;
}
// function 147695
Value w4967(const Call& c) { (void)c;   const Value t_36297 = c.fn->held_()[0]; const Value X_36293 = c.fn->held_()[1]; const Value u_36298 = c.fn->held_()[2];  Value p_36302 = c[0]; 
if (less(t_36297, Value(10.6), 1)) {
(void)({ const Value t75017 = p_36302; ({ const Value t75018[] = {add(X_36293, Value(1.62)), Value(0.0), Value(function(w4968, "", 1, {}, 2))}; invoke(t75017, NM(404), SITE(47615), t75018, uint32_t(3)); }); });
} else {
(void)({ const Value t75019 = p_36302; ({ const Value t75020[] = {X_36293, Value(0.12), Value(function(w4969, "", 1, {u_36298, t_36297}, 2))}; invoke(t75019, NM(404), SITE(47616), t75020, uint32_t(3)); }); });
}
return undefined;
}
// x 148003
double f5048(Value t_36553) { Globals& G = *now_; 
return ((-9.0) * ({ double t75462 = (1.0 - (num(({ const Value t75460[] = {Value(Jmin(1.0, (num(t_36553) / 4.4)))}; call(G.ease17_4579, undefined, t75460, uint32_t(1)); })) * 0.2)); (t75462 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75461[] = {Value((num(t_36553) / 4.4))}; call(G.clamp37_4578, undefined, t75461, uint32_t(1)); }))), 2.0)))); }));
}
// scene3 148326
Value f5136(Value x_36844, Value V3_36845, Value X_36846, Value w_36847, Value h4_36848, Value t_36849, Value look8_36850, Value G14_36832, double high4_36840, double wx_36839, Value host4_36842) { Globals& G = *now_; 
return ({ const Value t75991[] = {x_36844, V3_36845, X_36846, w_36847, h4_36848, made(SHAPE(869), {G14_36832, Value(high4_36840), Value(wx_36839), host4_36842, t_36849, look8_36850})}; call(G.room5_6116, undefined, t75991, uint32_t(6)); });
}
Value w5136(const Call& c) { (void)c; const Value G14_36832 = c.fn->held_()[0]; const double high4_36840 = num(c.fn->held_()[1]); const double wx_36839 = num(c.fn->held_()[2]); const Value host4_36842 = c.fn->held_()[3]; return Value(f5136(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G14_36832, high4_36840, wx_36839, host4_36842)); }
// function 148409
Value w5146(const Call& c) { (void)c;   const Value wx_36883 = c.fn->held_()[0]; const Value h4_36880 = c.fn->held_()[1]; const Value y_36888 = c.fn->held_()[2]; const Value k_36887 = c.fn->held_()[3]; const double l_36890 = num(c.fn->held_()[4]); const double W6_36892 = num(c.fn->held_()[5]); const double r_36891 = num(c.fn->held_()[6]); const Value t_36885 = c.fn->held_()[7];  Value p2_36902 = c[0]; 
(void)({ const Value t76140 = p2_36902; ({ const Value t76141[] = {wx_36883, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t76140, NM(97), SITE(48391), t76141, uint32_t(8)); }); });
double deep4_36903 = (((num(h4_36880) - num(y_36888)) / num(k_36887)) + 0.1);
(void)({ const Value t76142 = p2_36902; ({ const Value t76143[] = {Value(l_36890), Value((-deep4_36903)), Value(W6_36892), Value(deep4_36903), TX(4209), Value(0.0)}; invoke(t76142, NM(97), SITE(48392), t76143, uint32_t(6)); }); });
(void)({ const Value t76144 = p2_36902; ({ const Value t76145[] = {Value(l_36890), Value((-0.42)), Value(W6_36892), Value(0.13), ({ const Value t76146 = p2_36902; ({ const Value t76147[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3540)}), listed({Value(1.0), TX(4210)})}; invoke(t76146, NM(192), SITE(48393), t76147, uint32_t(6)); }); }), Value(1.0)}; invoke(t76144, NM(97), SITE(48394), t76145, uint32_t(6)); }); });
{ double a2_36905 = (std::floor((l_36890 / 0.09)) * 0.09);
for (; (a2_36905 < r_36891); (void)(a2_36905 = (a2_36905 + 0.09))) {
(void)({ const Value t76149 = p2_36902; ({ const Value t76150[] = {listed({listed({Value(a2_36905), Value((-0.41))}), listed({Value((a2_36905 + 0.045)), Value((-0.3))})}), TX(4211), Value(0.008)}; invoke(t76149, NM(156), SITE(48395), t76150, uint32_t(3)); }); });
} }
(void)({ const Value t76151 = p2_36902; ({ const Value t76152[] = {Value(l_36890), Value((-0.1)), Value(W6_36892), Value(0.1), TX(2407), Value(1.0)}; invoke(t76151, NM(97), SITE(48396), t76152, uint32_t(6)); }); });
{ double a2_36906 = (std::floor((l_36890 / 0.075)) * 0.075);
for (; (a2_36906 < r_36891); (void)(a2_36906 = (a2_36906 + 0.075))) {
(void)({ const Value t76154 = p2_36902; ({ const Value t76155[] = {Value((a2_36906 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4209), Value(0.0)}; invoke(t76154, NM(97), SITE(48397), t76155, uint32_t(6)); }); });
} }
(void)({ const Value t76156 = p2_36902; ({ const Value t76157[] = {listed({listed({Value(l_36890), Value(0.0)}), listed({Value(r_36891), Value(0.0)})}), TX(2431), Value(0.014)}; invoke(t76156, NM(156), SITE(48398), t76157, uint32_t(3)); }); });
{ double a2_36907 = ((std::floor((l_36890 / 1.5)) * 1.5) + 0.4);
for (; (a2_36907 < r_36891); (void)(a2_36907 = (a2_36907 + 1.5))) {
(void)({ const Value t76159 = p2_36902; ({ const Value t76160[] = {Value(a2_36907), Value((-0.29)), Value(0.07), Value(0.19), TX(2371), Value(1.0)}; invoke(t76159, NM(97), SITE(48399), t76160, uint32_t(6)); }); });
} }
double f3_36904 = Jmod((num(t_36885) * 0.9), 1.0);
{ double a2_36908 = (std::floor((l_36890 / 0.8)) * 0.8); double n3_36909 = 0.0;
for (; (a2_36908 < r_36891); (void)(a2_36908 = (a2_36908 + 0.8)), (n3_36909 = (n3_36909 + 1.0))) {
{
double u_36910 = Jmod((f3_36904 + (n3_36909 * 0.37)), 1.0);
(void)({ const Value t76162 = p2_36902; ({ const Value t76163[] = {listed({listed({Value((a2_36908 + 0.3)), Value(((-0.14) - (u_36910 * 0.1)))}), listed({Value((a2_36908 + 0.3)), Value(((-0.2) - (u_36910 * 0.1)))})}), glue({TX(4212), Value((0.28 * std::sin((u_36910 * M_PI)))), TX(74)}), Value(0.01)}; invoke(t76162, NM(156), SITE(48400), t76163, uint32_t(3)); }); });
}
} }
return undefined;
}
// pads 148479
Value f5157(Value c2_36952) { Globals& G = *now_; 
Value w_36953 = get(get(c2_36952, NM(398), SITE(48429)), NM(330), SITE(48430)); Value cx_36954 = ({ Value t76227 = get(w_36953, NM(0), SITE(48431)); add(t76227, Value((equal(get(get(c2_36952, NM(398), SITE(48432)), NM(9), SITE(48433)), TX(1209)) ? 0.1 : (-0.06)))); }); Value cy_36955 = add(get(w_36953, NM(97), SITE(48434)), Value(0.1)); Value mx_36956 = add(({ Value t76228 = get(w_36953, NM(0), SITE(48435)); add(t76228, get(w_36953, NM(97), SITE(48436))); }), Value(0.26));
return made(SHAPE(760), {TX(3798), listed({Value((num(get(w_36953, NM(0), SITE(48437))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_36952, NM(877), SITE(48438)), TX(3798)})}), ({ Arr* t76229 = array(3); spread(t76229, ({ const Value t76230[] = {({ const Value t76231[] = {Value(0.02), Value(0.7)}; call(G.backs2_4418, undefined, t76231, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76230, uint32_t(2)); })); t76229->push(listed({Value(1.72), TX(4217)})); spread(t76229, ({ const Value t76232[] = {({ const Value t76233[] = {Value(3.12), Value(3.9)}; call(G.backs2_4418, undefined, t76233, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76232, uint32_t(2)); })); Value{t76229}; }), Value(function(w5158, "at", 1, {cx_36954, cy_36955, c2_36952, mx_36956}, 0))});
}
// small8 148548
Value f5176(Value c2_37019, Value what_37020) { Globals& G = *now_; 
const Value t76355 = c2_37019; needObject(t76355); Value G14_37021 = get(t76355, NM(398), SITE(48495)); Value ex_37022 = get(G14_37021, NM(1805), SITE(48496)); double y_37023 = 0.42; Value mx_37024 = add(ex_37022, Value(0.62)); bool big3_37025 = equal(what_37020, TX(1091)); Value part_37026 = element(made(SHAPE(883), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_37020);
return made(SHAPE(760), {what_37020, listed({add(ex_37022, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_37019, NM(877), SITE(48497)), ((big3_37025 && equal(get(c2_37019, NM(877), SITE(48498)), TX(2708))) ? TX(4227) : what_37020)})}), ({ Arr* t76356 = array(3); spread(t76356, ({ const Value t76357[] = {({ const Value t76358[] = {Value(0.02), Value(0.9)}; call(G.backs2_4418, undefined, t76358, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76357, uint32_t(2)); })); spread(t76356, (equal(what_37020, TX(3643)) ? listed({listed({Value(1.0), TX(4221), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t76356, (big3_37025 ? listed({listed({Value(2.13), TX(3652), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t76359[] = {({ const Value t76360[] = {Value(3.62), Value(4.6)}; call(G.backs2_4418, undefined, t76360, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76359, uint32_t(2)); }))); Value{t76356}; }), Value(function(w5177, "at", 1, {Value(big3_37025), c2_37019, mx_37024, ex_37022, Value(y_37023), what_37020, G14_37021}, 0))});
}
// function 151104
Value w5273(const Call& c) { (void)c;   const Value L2_37419 = c.fn->held_()[0];  Value q2_37425 = c[0]; 
return Value((({ Value t77058 = element(q2_37425, 0.0); less(t77058, get(L2_37419, NM(297), SITE(48944)), 1); }) && ({ Value t77059 = element(q2_37425, 0.0); less(t77059, get(L2_37419, NM(597), SITE(48945)), 0); })));
}
// function 151110
Value w5278(const Call& c) { (void)c;     Value q2_37440 = c[0]; 
return element(q2_37440, 1.0);
}
// function 151784
Value w5365(const Call& c) { (void)c;   const Value f3_37774 = c.fn->held_()[0];  Value o_37780 = c[0]; 
return Value(({ Value t77657 = get(o_37780, NM(1), SITE(49426)); equal(t77657, get(f3_37774, NM(1), SITE(49427))); }));
}
// begin3 158993
static Sleeper g5451(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t79311 = c[0]; if (t79311.undef()) t79311 = Value(true); Value sound_38092 = t79311; 
if (truthy(get(G.S36_4984, NM(2198), SITE(51294)))) {
co_return undefined;
}
(void)({ const bool t79312 = true; set(G.S36_4984, NM(2198), Value(t79312), SITE(51295)); t79312; });
(void)({ const bool t79314 = true; set(({ const Value t79313[] = {TX(4619)}; call(G.__4957, undefined, t79313, uint32_t(1)); }), NM(919), Value(t79314), SITE(51296)); t79314; });
(void)({ const Value t79315 = get(G.body2_4958, NM(43), SITE(51297)); ({ const Value t79316[] = {TX(2987)}; invoke(t79315, NM(2239), SITE(51298), t79316, uint32_t(1)); }); });
(void)({ const Value t79317 = G.host3_4965; ({ const Value t79318[] = {TX(4620), made(SHAPE(55), {Value(false)})}; invoke(t79317, NM(2174), SITE(51299), t79318, uint32_t(2)); }); });
if (truthy(sound_38092)) {
{
(void)(co_await Wait{({ const Value t79319 = G.host3_4965; invoke(t79319, NM(2284), SITE(51300), nullptr, uint32_t(0)); })});
(void)({ const bool t79320 = true; set(G.pa_4966, NM(1560), Value(t79320), SITE(51301)); t79320; });
(void)({ const Value t79322 = ({ const Value t79321 = G.stand6_4967; invoke(t79321, NM(539), SITE(51302), nullptr, uint32_t(0)); }); ({ const Value t79323[] = {G.sets_6172}; invoke(t79322, NM(1224), SITE(51303), t79323, uint32_t(1)); }); });
}
}
{ bool t79326 = false; Value t79325; try {
(void)({ Value t79332 = G.S36_4984; ({ const Value t79331 = (co_await Wait{({ Value t79328; t79328 = ({ const Value t79329 = get(global(NM(2285), SITE(51304)), NM(2286), SITE(51305)); if (t79329.none()) goto L79327; ({ const Value t79330[] = {TX(1503)}; invoke(t79329, NM(2287), SITE(51306), t79330, uint32_t(1)); }); }); L79327: t79328; })}); set(t79332, NM(945), t79331, SITE(51307)); t79331; }); });
}
 catch (Thrown& t79324) { t79326 = true; t79325 = t79324.v; } if (t79326) { 
} }
co_return undefined;
}
Value w5451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g5451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// off 371
Value w5519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t79800 = 0.0; set(self, NM(93), Value(t79800), SITE(51760)); t79800; });
(void)({ const double t79801 = 0.0; set(self, NM(107), Value(t79801), SITE(51761)); t79801; });
(void)({ const double t79802 = 0.0; set(self, NM(1476), Value(t79802), SITE(51762)); t79802; });
(void)({ const bool t79803 = false; set(self, NM(1003), Value(t79803), SITE(51763)); t79803; });
(void)({ const double t79804 = 0.0; set(self, NM(497), Value(t79804), SITE(51764)); t79804; });
(void)({ const Value t79805 = TX(26); set(self, NM(60), t79805, SITE(51765)); t79805; });
return undefined;
}
// fields 928
Value w5575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38502 = c[0]; 
Value q2_38503 = ({ const Value t80391[] = {Value(std::fabs(num(get(K_38502, NM(141), SITE(52220))))), Value(9.0), Value(40.0)}; call(G.ease_28, undefined, t80391, uint32_t(3)); });
if ((!truthy(get(self, NM(1427), SITE(52221))) || less(q2_38503, Value(0.02), 0))) {
return undefined;
}
const Value t80392 = K_38502; needObject(t80392); Value c2_38504 = get(t80392, NM(99), SITE(52222)); Value f3_38505 = get(t80392, NM(154), SITE(52223)); Value dz_38506 = get(t80392, NM(249), SITE(52224)); Value PX_38507 = get(t80392, NM(260), SITE(52225)); Value PY_38508 = get(t80392, NM(261), SITE(52226)); Value world_38509 = get(t80392, NM(90), SITE(52227)); Value s2_38510 = get(t80392, NM(81), SITE(52228)); Value L2_38511 = get(t80392, NM(190), SITE(52229)); Value css11_38512 = get(t80392, NM(188), SITE(52230)); Value mixc12_38513 = get(t80392, NM(189), SITE(52231)); Value right_38514 = get(t80392, NM(264), SITE(52232)); Value box10_38515 = get(t80392, NM(204), SITE(52233)); Value here3_38516 = get(t80392, NM(91), SITE(52234)); Value R3_38517 = ({ Value t80393 = get(K_38502, NM(344), SITE(52235)); element(t80393, get(here3_38516, NM(348), SITE(52236))); });
if (truthy(({ const Value t80395 = get(R3_38517, NM(66), SITE(52237)); truthy(t80395) ? t80395 : ({ const Value t80394 = get(K_38502, NM(1439), SITE(52238)); !truthy(t80394) ? t80394 : Value(less(get(L2_38511, NM(223), SITE(52239)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_38518 = ({ const Value t80396 = K_38502; ({ const Value t80397[] = {({ const Value t80398 = L2_38511; ({ const Value t80399[] = {({ const Value t80400 = K_38502; ({ const Value t80401[] = {({ const Value t80404 = ({ const Value t80402 = K_38502; ({ const Value t80403[] = {get(R3_38517, NM(1378), SITE(52240))}; invoke(t80402, NM(907), SITE(52241), t80403, uint32_t(1)); }); }); truthy(t80404) ? t80404 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80400, NM(319), SITE(52242), t80401, uint32_t(1)); }); })}; invoke(t80398, NM(229), SITE(52243), t80399, uint32_t(1)); }); })}; invoke(t80396, NM(245), SITE(52244), t80397, uint32_t(1)); }); }); double sm_38519 = (std::fabs(num(get(K_38502, NM(141), SITE(52245)))) * 0.034); Value z0_38520 = add(get(K_38502, NM(1359), SITE(52246)), Value(2.2)); Value cx_38521 = ({ const Value t80405[] = {s2_38510, Value(1000000000.0)}; call(PX_38507, undefined, t80405, uint32_t(2)); });
for (Walk t80406(listed({Value(0.0), Value(1.0)})); t80406.next();) { Value two6_38522 = t80406.now();
{
(void)({ const Value t80407 = c2_38504; invoke(t80407, NM(132), SITE(52247), nullptr, uint32_t(0)); });
{ Value e_38523 = two6_38522;
for (; less(e_38523, Value(8.0), 0); (void)(e_38523 = add(e_38523, Value(2.0)))) {
{
Value z_38524 = ({ Value t80410 = add(z0_38520, Value((num(e_38523) * 1.9))); add(t80410, Value((({ Value t80409 = e_38523; (num(t80409) * num(e_38523)); }) * 0.12))); }); double gap3_38525 = (5.3 + (num(e_38523) * 0.9)); double k_38526 = (num(add(z_38524, dz_38506)) / num(f3_38505)); double a2_38527 = (num(s2_38510) - ((num(cx_38521) - num(get(box10_38515, NM(0), SITE(52248)))) * k_38526)); Value b_38528 = add(s2_38510, Value(((num(right_38514) - num(cx_38521)) * k_38526)));
{ double i_38529 = (std::floor(((a2_38527 - sm_38519) / gap3_38525)) - 1.0);
for (; ({ double t80412 = (i_38529 * gap3_38525); less(Value(t80412), add(b_38528, Value(sm_38519)), 0); }); (i_38529 = (i_38529 + 1.0))) {
{
Value r_38530 = ({ const Value t80413[] = {get(world_38509, NM(72), SITE(52249)), add(Value(1580.0), e_38523), Value(i_38529)}; call(G.hash_29, undefined, t80413, uint32_t(3)); });
if (less(r_38530, Value(0.66), 1)) {
continue;
}
double X_38531 = (({ double t80414 = i_38529; (t80414 + (num(r_38530) / 0.66)); }) * gap3_38525); double l_38532 = (0.3 + (sm_38519 * (0.5 + (0.8 * num(({ const Value t80415[] = {get(world_38509, NM(72), SITE(52250)), add(Value(1590.0), e_38523), Value(i_38529)}; call(G.hash_29, undefined, t80415, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_38529, 5.0)) && !truthy(({ const Value t80416 = self; ({ const Value t80417[] = {K_38502, Value(X_38531)}; invoke(t80416, NM(425), SITE(52251), t80417, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t80418 = c2_38504; ({ const Value t80419[] = {({ const Value t80420[] = {Value((X_38531 - l_38532)), z_38524}; call(PX_38507, undefined, t80420, uint32_t(2)); }), ({ const Value t80421[] = {({ const Value t80422 = world_38509; ({ const Value t80423[] = {Value((X_38531 - l_38532))}; invoke(t80422, NM(338), SITE(52252), t80423, uint32_t(1)); }); }), z_38524}; call(PY_38508, undefined, t80421, uint32_t(2)); })}; invoke(t80418, NM(139), SITE(52253), t80419, uint32_t(2)); }); });
(void)({ const Value t80424 = c2_38504; ({ const Value t80425[] = {({ const Value t80426[] = {Value((X_38531 + l_38532)), z_38524}; call(PX_38507, undefined, t80426, uint32_t(2)); }), ({ const Value t80427[] = {({ const Value t80428 = world_38509; ({ const Value t80429[] = {Value((X_38531 + l_38532))}; invoke(t80428, NM(338), SITE(52254), t80429, uint32_t(1)); }); }), z_38524}; call(PY_38508, undefined, t80427, uint32_t(2)); })}; invoke(t80424, NM(138), SITE(52255), t80425, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80434 = ({ const Value t80430[] = {(truthy(two6_38522) ? ({ const Value t80431[] = {leaf4_38518, G.WHITE_66, Value((0.16 * num(get(L2_38511, NM(223), SITE(52256)))))}; call(mixc12_38513, undefined, t80431, uint32_t(3)); }) : ({ const Value t80432[] = {leaf4_38518, G.BLACK_65, Value(0.45)}; call(mixc12_38513, undefined, t80432, uint32_t(3)); })), Value(({ double t80433 = ((truthy(two6_38522) ? 0.34 : 0.5) * num(q2_38503)); (t80433 * (0.35 + (0.65 * num(get(L2_38511, NM(223), SITE(52257)))))); }))}; call(css11_38512, undefined, t80430, uint32_t(2)); }); set(c2_38504, NM(131), t80434, SITE(52258)); t80434; });
(void)({ const double t80435 = 1.2; set(c2_38504, NM(135), Value(t80435), SITE(52259)); t80435; });
(void)({ const Value t80436 = c2_38504; invoke(t80436, NM(136), SITE(52260), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tail 1081
Value w5582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38669 = c[0]; Value x_38670 = c[1]; Value y_38671 = c[2]; Value k_38672 = c[3]; Value len_38673 = c[4]; Value dark4_38674 = c[5]; 
if (!truthy(get(self, NM(956), SITE(52435)))) {
return undefined;
}
const Value t80667 = get(self, NM(956), SITE(52436)); needObject(t80667); Value css11_38675 = get(t80667, NM(188), SITE(52437)); Value RED18_38676 = get(t80667, NM(1295), SITE(52438));
double n3_38677 = ({ double t80668 = (num(get(self, NM(5), SITE(52439))) * 0.6); (t80668 + (num(get(get(self, NM(296), SITE(52440)), NM(0), SITE(52441))) * 0.7)); }); double l_38678 = ({ double t80672 = ({ double t80671 = (({ Value t80669 = get(self, NM(1427), SITE(52442)); (num(t80669) * std::fabs(num(get(self, NM(141), SITE(52443))))); }) * num(k_38672)); (t80671 * ((0.1 * num(({ const Value t80670[] = {Value(std::fabs(num(get(self, NM(141), SITE(52444))))), Value(40.0), Value(80.0)}; call(G.ease_28, undefined, t80670, uint32_t(3)); }))) + (0.55 * n3_38677))); }); (t80672 * (truthy(dark4_38674) ? 1.0 : 0.55)); });
if (((l_38678 < 4.0) || less(get(self, NM(141), SITE(52445)), Value(1.0), 0))) {
return undefined;
}
Value g_38679 = ({ const Value t80673 = c2_38669; ({ const Value t80674[] = {Value((num(x_38670) - ((num(len_38673) * 0.49) * num(k_38672)))), Value(0.0), Value(((num(x_38670) - ((num(len_38673) * 0.49) * num(k_38672))) - l_38678)), Value(0.0)}; invoke(t80673, NM(225), SITE(52446), t80674, uint32_t(4)); }); });
(void)({ const Value t80675 = g_38679; ({ const Value t80676[] = {Value(0.0), ({ const Value t80677[] = {RED18_38676, Value((truthy(dark4_38674) ? 0.7 : 0.38))}; call(css11_38675, undefined, t80677, uint32_t(2)); })}; invoke(t80675, NM(226), SITE(52447), t80676, uint32_t(2)); }); });
(void)({ const Value t80678 = g_38679; ({ const Value t80679[] = {Value(1.0), ({ const Value t80680[] = {RED18_38676, Value(0.0)}; call(css11_38675, undefined, t80680, uint32_t(2)); })}; invoke(t80678, NM(226), SITE(52448), t80679, uint32_t(2)); }); });
(void)({ const Value t80681 = g_38679; set(c2_38669, NM(49), t80681, SITE(52449)); t80681; });
(void)({ const Value t80682 = c2_38669; ({ const Value t80683[] = {Value(((num(x_38670) - ((num(len_38673) * 0.49) * num(k_38672))) - l_38678)), Value((num(y_38671) - (0.8 * num(k_38672)))), Value(l_38678), Value(1.8)}; invoke(t80682, NM(235), SITE(52450), t80683, uint32_t(4)); }); });
return undefined;
}
// function 1697
Value w5653(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38907 = c.fn->held_()[0]; const Value all6_38908 = c.fn->held_()[1];  Value k_38915 = c[0]; 
bool na_38916 = (equal(k_38915, TX(2281)) && equal(get(car3_38907, NM(1884), SITE(53092)), TX(2801))); Value c2_38917 = element(all6_38908, (equal(k_38915, TX(2281)) ? (na_38916 ? TX(1194) : TX(4510)) : k_38915));
if (!truthy(c2_38917)) {
return null;
}
Value o_38918 = ({ Arr* t81329 = array(1); spread(t81329, c2_38917); Value{t81329}; });
(void)({ const Value t81330 = (na_38916 ? TX(4684) : element(G.SIDE_147, k_38915)); put(o_38918, Value(1.0), t81330); t81330; });
return o_38918;
}
// X 1945
Value w5689(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_39097 = c.fn->held_()[0];  Value r_39105 = c[0]; 
return Value(((num(r_39105) / num(get(self, NM(2419), SITE(53429)))) * num(w_39097)));
}
// function 1990
Value w5698(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_39134 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_39101 = c.fn->held_()[1]; const double y02_39135 = num(c.fn->held_()[2]); const double H5_39100 = num(c.fn->held_()[3]); Box* on13_39136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_39096 = c.fn->held_()[5];  Value q2_39137 = c[0]; Value n3_39138 = c[1]; 
if (!less(n3_39138, Value(3.0), 1)) {
return undefined;
}
Value v_39139 = (truthy(k_39134->v) ? Value(({ double t81778 = ((num(q2_39137) * 30000.0) / M_PI); (t81778 / (num(n3_39138) * 100.0)); })) : q2_39137); Value p_39140 = listed({({ const Value t81779[] = {Value((num(n3_39138) * 100.0))}; call(X_39101, undefined, t81779, uint32_t(1)); }), Value((y02_39135 - (num(({ const Value t81780[] = {Value((num(v_39139) / num(({ Value t81781 = get(self, NM(38), SITE(53474)); element(t81781, k_39134->v); }))))}; call(G.clamp2_117, undefined, t81780, uint32_t(1)); })) * (H5_39100 - 20.0))))});
if (truthy(on13_39136->v)) { (void)({ const Value t81782 = x_39096; ({ Arr* t81783 = array(1); spread(t81783, p_39140); const Value t81783r = invoke(t81782, NM(138), SITE(53475), t81783->a, uint32_t(t81783->n)); keep(t81783); t81783r; }); });
 } else { (void)({ const Value t81784 = x_39096; ({ Arr* t81785 = array(1); spread(t81785, p_39140); const Value t81785r = invoke(t81784, NM(139), SITE(53476), t81785->a, uint32_t(t81785->n)); keep(t81785); t81785r; }); });
 }
(void)(on13_39136->v = Value(true));
return undefined;
}
// Y 2020
double f5704(Value r_39166, Value h4_39153, double foot7_39155, Value red_39156) { 
return ({ double t81821 = (num(h4_39153) - foot7_39155); (t81821 - ({ double t81820 = (num(r_39166) / (num(red_39156) * 1.08)); (t81820 * ((num(h4_39153) - foot7_39155) - 6.0)); })); });
}
// max 2227
Value w5726(const Call& c) { (void)c;     Value r_39316 = c[0]; 
return Value(((std::ceil(((num(r_39316) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 6496
Value w6051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41391 = c[0]; Value S37_41392 = c[1]; 
(void)({ const Value t87604 = p_41391; ({ const Value t87605[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(4868), TX(5153), Value(1.4)}; invoke(t87604, NM(242), SITE(57013), t87605, uint32_t(5)); }); });
(void)({ const Value t87606 = p_41391; ({ const Value t87607[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(5812), TX(5813)}; invoke(t87606, NM(204), SITE(57014), t87607, uint32_t(7)); }); });
(void)({ const Value t87608[] = {Value(46.0), Value(function(w6052, "", 2, {p_41391, S37_41392, self}, 2))}; call(G.rowOf_198, undefined, t87608, uint32_t(2)); });
Value x_41393 = get(p_41391, NM(0), SITE(57015));
(void)({ const Value t87609 = TX(4768); set(x_41393, NM(131), t87609, SITE(57016)); t87609; });
(void)({ const double t87610 = 1.8; set(x_41393, NM(135), Value(t87610), SITE(57017)); t87610; });
(void)({ const Value t87611 = x_41393; invoke(t87611, NM(132), SITE(57018), nullptr, uint32_t(0)); });
double R3_41394 = ({ Value t87612 = get(S37_41392, NM(1067), SITE(57019)); (num(t87612) / num(get(S37_41392, NM(252), SITE(57020)))); });
(void)({ const Value t87613 = x_41393; ({ const Value t87614[] = {({ const Value t87615 = self; ({ const Value t87616[] = {Value(R3_41394)}; invoke(t87615, NM(76), SITE(57021), t87616, uint32_t(1)); }); }), Value(20.0)}; invoke(t87613, NM(139), SITE(57022), t87614, uint32_t(2)); }); });
{ double i_41399 = 0.0;
for (; (i_41399 <= 12.0); (i_41399 = (i_41399 + 1.0))) {
{
Value f3_41400 = ({ const Value t87618[] = {Value(R3_41394), Value(1.0), Value((i_41399 / 12.0))}; call(G.mix2_169, undefined, t87618, uint32_t(3)); });
(void)({ const Value t87619 = x_41393; ({ const Value t87620[] = {({ const Value t87621 = self; ({ const Value t87622[] = {f3_41400}; invoke(t87621, NM(76), SITE(57023), t87622, uint32_t(1)); }); }), Value((num(({ const Value t87623 = self; ({ const Value t87624[] = {f3_41400}; invoke(t87623, NM(798), SITE(57024), t87624, uint32_t(1)); }); })) - 3.0))}; invoke(t87619, NM(138), SITE(57025), t87620, uint32_t(2)); }); });
}
} }
(void)({ const Value t87625 = x_41393; ({ const Value t87626[] = {({ const Value t87627 = self; ({ const Value t87628[] = {Value(1.0)}; invoke(t87627, NM(76), SITE(57026), t87628, uint32_t(1)); }); }), Value(20.0)}; invoke(t87625, NM(138), SITE(57027), t87626, uint32_t(2)); }); });
(void)({ const Value t87629 = x_41393; invoke(t87629, NM(136), SITE(57028), nullptr, uint32_t(0)); });
double n3_41395 = ({ Value t87630 = get(S37_41392, NM(252), SITE(57029)); (num(t87630) / num(get(S37_41392, NM(2454), SITE(57030)))); }); Value e_41396 = ({ const Value t87631 = p_41391; ({ const Value t87632[] = {S37_41392, Value((260.0 / n3_41395)), Value(10.5)}; invoke(t87631, NM(268), SITE(57031), t87632, uint32_t(3)); }); });
{ Value i_41401 = Value(0.0);
for (; less(i_41401, Value(n3_41395), 2); (void)(i_41401 = add(i_41401, e_41396))) {
(void)({ const Value t87634 = p_41391; ({ const Value t87635[] = {Value(({ double t87637 = ({ Value t87636 = i_41401; (num(t87636) * num(get(S37_41392, NM(2454), SITE(57032)))); }); (t87637 / num(get(S37_41392, NM(2435), SITE(57033)))); })), ({ const Value t87638[] = {({ const Value t87639 = self; ({ const Value t87640[] = {Value((num(i_41401) / n3_41395))}; invoke(t87639, NM(76), SITE(57034), t87640, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp3_167, undefined, t87638, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t87642 = ({ Value t87641 = i_41401; (num(t87641) * num(get(S37_41392, NM(2454), SITE(57035)))); }); less(Value(t87642), get(S37_41392, NM(1067), SITE(57036)), 3); }) ? TX(5814) : TX(5815)), ({ Obj* t87643 = object(2); copyInto(t87643, G.SQUARE_192); t87643->put(NM(93), Value(0.12)); Value{t87643}; })}; invoke(t87634, NM(2432), SITE(57037), t87635, uint32_t(6)); }); });
} }
(void)({ const Value t87644 = p_41391; ({ const Value t87645[] = {add(add(TX(4805), get(S37_41392, NM(2435), SITE(57038))), TX(4819)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(5816)}; invoke(t87644, NM(565), SITE(57039), t87645, uint32_t(5)); }); });
(void)({ const Value t87646 = p_41391; ({ const Value t87647[] = {TX(4762), Value(116.0), Value(48.0), Value(7.4), TX(5816), made(SHAPE(1034), {Value(6.0), Value(26.0)})}; invoke(t87646, NM(565), SITE(57040), t87647, uint32_t(6)); }); });
(void)({ const Value t87648 = p_41391; ({ const Value t87649[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(5817), Value(1.4)}; invoke(t87648, NM(204), SITE(57041), t87649, uint32_t(8)); }); });
(void)({ const Value t87650 = p_41391; ({ const Value t87651[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(5817), Value(1.4)}; invoke(t87650, NM(204), SITE(57042), t87651, uint32_t(8)); }); });
return undefined;
}
// function 6529
Value w6058(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41413 = c.fn->held_()[0]; const Value S37_41411 = c.fn->held_()[1]; const Value p_41410 = c.fn->held_()[2];  Value i_41415 = c[0]; Value f4_41416 = c[1]; 
if (truthy(({ const Value t87681 = v_41413; ({ const Value t87682[] = {Value((num(f4_41416) * num(get(S37_41411, NM(252), SITE(57062)))))}; invoke(t87681, NM(180), SITE(57063), t87682, uint32_t(1)); }); }))) {
(void)({ const Value t87683 = self; ({ const Value t87684[] = {p_41410, f4_41416, (({ double t87685 = (num(f4_41416) * num(get(S37_41411, NM(252), SITE(57064)))); less(Value(t87685), get(S37_41411, NM(1067), SITE(57065)), 3); }) ? TX(5814) : TX(5822))}; invoke(t87683, NM(1564), SITE(57066), t87684, uint32_t(3)); }); });
}
return undefined;
}
// col 6880
Value f6104(double x_41593, Value l_41594, Value p_41584, Value g_41589, Value G14_41588) { 
return ({ const Value t88200 = l_41594; ({ const Value t88201[] = {Value(function(w6105, "", 2, {p_41584, Value(x_41593), g_41589, G14_41588}, 2))}; invoke(t88200, NM(12), SITE(57428), t88201, uint32_t(1)); }); });
}
// stadium 10794
Value w6369(const Call& c) { Globals& G = *now_; (void)c;     Value K_43021 = c[0]; Value i_43022 = c[1]; Value T4_43023 = c[2]; 
Value P14_43024 = f89(K_43021, T4_43023, made(SHAPE(1115), {Value(1.0)})); double W6_43025 = 104.0; bool day62_43026 = (Jmod(num(({ Value t91485 = get(get(K_43021, NM(90), SITE(59708)), NM(320), SITE(59709)); add(t91485, Value(double(i32((num(get(get(K_43021, NM(92), SITE(59710)), NM(93), SITE(59711))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_43027 = (((day62_43026 && less(get(K_43021, NM(68), SITE(59712)), Value(13.0), 1)) && less(get(K_43021, NM(68), SITE(59713)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_43021, NM(90), SITE(59714)), NM(320), SITE(59715)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_43021, NM(68), SITE(59716)), Value(18.0), 1)) && less(get(K_43021, NM(68), SITE(59717)), Value(23.0), 0))); double on13_43028 = ({ double t91488 = (0.5 * num(get(get(K_43021, NM(190), SITE(59718)), NM(179), SITE(59719)))); Jmax(t91488, num((game_43027 ? ({ const Value t91486 = get(K_43021, NM(190), SITE(59720)); ({ const Value t91487[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t91486, NM(171), SITE(59721), t91487, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t91489(listed({Value(((-W6_43025) + 14.0)), Value((W6_43025 - 14.0))})); t91489.next();) { Value a2_43030 = t91489.now();
(void)f192(K_43021, P14_43024, a2_43030, 66.0, (on13_43028 * 0.9));
}
(void)({ const Value t91490 = P14_43024; ({ const Value t91491[] = {Value((-W6_43025)), Value((-2.0)), Value((2.0 * W6_43025)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t91490, NM(204), SITE(59722), t91491, uint32_t(5)); }); });
(void)({ const Value t91492 = P14_43024; ({ const Value t91493[] = {listed({listed({Value((-W6_43025)), Value(12.0)}), listed({Value(((-W6_43025) - 3.0)), Value(27.0)}), listed({Value((W6_43025 + 3.0)), Value(27.0)}), listed({Value(W6_43025), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t91492, NM(203), SITE(59723), t91493, uint32_t(2)); }); });
(void)({ const Value t91494 = P14_43024; ({ const Value t91495[] = {listed({listed({Value((-W6_43025)), Value(12.0)}), listed({Value(((-W6_43025) - 3.0)), Value(27.0)}), listed({Value((W6_43025 + 3.0)), Value(27.0)}), listed({Value(W6_43025), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t91494, NM(212), SITE(59724), t91495, uint32_t(3)); }); });
Value l_43029 = Value(array());
{ double e_43031 = 1.0;
for (; (e_43031 < 26.0); (e_43031 = (e_43031 + 1.0))) {
(void)({ const Value t91497 = l_43029; ({ const Value t91498[] = {listed({listed({Value(((-W6_43025) + (e_43031 * 8.0))), Value(0.0)}), listed({({ Value t91500 = ({ const Value t91499[] = {Value((-W6_43025)), Value(((-W6_43025) - 3.0)), Value(0.9)}; call(G.mix_26, undefined, t91499, uint32_t(3)); }); add(t91500, Value((e_43031 * 8.24))); }), Value(26.0)})})}; invoke(t91497, NM(5), SITE(59725), t91498, uint32_t(1)); }); });
} }
(void)({ const Value t91501 = P14_43024; ({ const Value t91502[] = {l_43029, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_43023, NM(191), SITE(59726))))))}; invoke(t91501, NM(205), SITE(59727), t91502, uint32_t(3)); }); });
(void)({ const Value t91503 = P14_43024; ({ const Value t91504[] = {Value(((-W6_43025) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_43022, NM(72), SITE(59728)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t91503, NM(214), SITE(59729), t91504, uint32_t(10)); }); });
(void)({ const Value t91505 = P14_43024; ({ const Value t91506[] = {listed({listed({Value(((-W6_43025) - 9.0)), Value(27.0)}), listed({Value(((-W6_43025) - 7.0)), Value(30.6)}), listed({Value((W6_43025 + 7.0)), Value(30.6)}), listed({Value((W6_43025 + 9.0)), Value(27.0)})}), ({ const Value t91507 = P14_43024; ({ const Value t91508[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t91507, NM(209), SITE(59730), t91508, uint32_t(1)); }); })}; invoke(t91505, NM(203), SITE(59731), t91506, uint32_t(2)); }); });
(void)({ const Value t91509 = P14_43024; ({ const Value t91510[] = {Value(((-W6_43025) - 9.0)), Value(26.2), Value(((2.0 * W6_43025) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t91509, NM(204), SITE(59732), t91510, uint32_t(6)); }); });
for (Walk t91511(listed({Value(((-W6_43025) - 4.0)), Value((W6_43025 + 4.0))})); t91511.next();) { Value a2_43032 = t91511.now();
(void)f192(K_43021, P14_43024, a2_43032, 72.0, on13_43028);
}
if ((on13_43028 > 0.02)) {
(void)({ const Value t91512 = P14_43024; ({ const Value t91513[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_43028))}; invoke(t91512, NM(219), SITE(59733), t91513, uint32_t(5)); }); });
}
{ double e_43033 = 0.0;
for (; (e_43033 < 7.0); (e_43033 = (e_43033 + 1.0))) {
{
double a2_43034 = ((-84.0) + (e_43033 * 28.0)); double u_43035 = std::sin(({ double t91515 = (num(get(K_43021, NM(94), SITE(59734))) * 2.4); (t91515 + e_43033); }));
(void)({ const Value t91516 = P14_43024; ({ const Value t91517[] = {listed({listed({listed({Value(a2_43034), Value(30.6)}), listed({Value(a2_43034), Value(39.0)})})}), get(P14_43024, NM(196), SITE(59735)), Value(0.9)}; invoke(t91516, NM(205), SITE(59736), t91517, uint32_t(3)); }); });
(void)({ const Value t91518 = P14_43024; ({ const Value t91519[] = {listed({listed({Value(a2_43034), Value(38.8)}), listed({Value((a2_43034 + 2.6)), Value((38.6 + (0.3 * u_43035)))}), listed({Value((a2_43034 + 5.0)), Value((38.8 - (0.3 * u_43035)))}), listed({Value((a2_43034 + 5.0)), Value((35.8 - (0.3 * u_43035)))}), listed({Value((a2_43034 + 2.6)), Value((35.6 + (0.3 * u_43035)))}), listed({Value(a2_43034), Value(35.8)})}), (truthy(double(i32(e_43033) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t91518, NM(203), SITE(59737), t91519, uint32_t(2)); }); });
}
} }
(void)({ const Value t91520 = P14_43024; ({ const Value t91521[] = {TX(5987), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t91520, NM(60), SITE(59738), t91521, uint32_t(5)); }); });
if ((game_43027 || day62_43026)) {
{ double e_43036 = 0.0;
for (; (e_43036 < 30.0); (e_43036 = (e_43036 + 1.0))) {
(void)({ const Value t91523 = K_43021; ({ const Value t91524[] = {Value(({ double t91526 = ({ double t91525 = (num(get(i_43022, NM(81), SITE(59739))) - 80.0); (t91525 + (e_43036 * 5.4)); }); (t91526 + (3.0 * std::sin((e_43036 * 7.0)))); })), Value(({ double t91527 = (num(get(i_43022, NM(74), SITE(59740))) - 5.0); (t91527 - (Jmod(e_43036, 4.0) * 2.0)); })), ({ Obj* t91528 = object(4); copyInto(t91528, ({ const Value t91529 = K_43021; ({ const Value t91530[] = {Value(double(i32(num(({ Value t91531 = get(i_43022, NM(72), SITE(59741)); add(t91531, Value(e_43036)); }))) & i32(4095.0)))}; invoke(t91529, NM(323), SITE(59742), t91530, uint32_t(1)); }); })); t91528->put(NM(102), (truthy(Jmod(e_43036, 3.0)) ? TX(5988) : TX(1954))); t91528->put(NM(85), Value((truthy(double(i32(e_43036) & i32(1.0))) ? 1.0 : (-1.0)))); t91528->put(NM(79), Value(({ double t91532 = (num(get(K_43021, NM(94), SITE(59743))) * 4.6); (t91532 + e_43036); }))); Value{t91528}; })}; invoke(t91523, NM(96), SITE(59744), t91524, uint32_t(3)); }); });
} }
}
for (Walk t91533(listed({Value(((-W6_43025) - 22.0)), Value(((-W6_43025) - 32.0)), Value((W6_43025 + 24.0)), Value((W6_43025 + 34.0))})); t91533.next();) { Value a2_43037 = t91533.now();
(void)({ const Value t91534 = P14_43024; ({ const Value t91535[] = {a2_43037, Value(0.0), Value((13.0 + double(i32(num(a2_43037)) & i32(3.0)))), TX(70), Value(double(i32(num(a2_43037)) & i32(7.0)))}; invoke(t91534, NM(221), SITE(59745), t91535, uint32_t(5)); }); });
}
return undefined;
}
// function 11422
Value w6408(const Call& c) { (void)c;   const double peak3_43242 = num(c.fn->held_()[0]);  Value q2_43261 = c[0]; 
return Value(less(element(q2_43261, 0.0), Value(peak3_43242), 1));
}
// foot7 11524
double f6426(Value a2_43361, Value i_43335, Value K_43334, double w_43345) { Globals& G = *now_; 
return (({ double t92433 = f6425(a2_43361, K_43334, i_43335, w_43345); (t92433 + (1.5 * num(({ const Value t92432[] = {get(i_43335, NM(72), SITE(60399)), Value(7.0), Value((num(a2_43361) * 6.0))}; call(G.noise_30, undefined, t92432, uint32_t(3)); })))); }) - 1.0);
}
Value w6426(const Call& c) { (void)c; const Value i_43335 = c.fn->held_()[0]; const Value K_43334 = c.fn->held_()[1]; const double w_43345 = num(c.fn->held_()[2]); return Value(f6426(c[0], i_43335, K_43334, w_43345)); }
// stadel 12000
Value w6450(const Call& c) { Globals& G = *now_; (void)c;     Value K_43517 = c[0]; Value q2_43518 = c[1]; Value T4_43519 = c[2]; 
Value w_43520 = ({ const Value t92811[] = {K_43517, get(T4_43519, NM(0), SITE(60683)), get(T4_43519, NM(33), SITE(60684)), get(T4_43519, NM(191), SITE(60685)), get(q2_43518, NM(78), SITE(60686)), Value(function(w6451, "", 1, {T4_43519}, 2))}; call(G.hut_419, undefined, t92811, uint32_t(6)); });
(void)({ const Value t92812 = T4_43519; ({ const Value t92813[] = {({ Value t92815 = get(T4_43519, NM(0), SITE(60687)); add(t92815, Value(({ double t92814 = (num(w_43520) / 2.0); (t92814 * num(get(T4_43519, NM(191), SITE(60688)))); }))); }), get(T4_43519, NM(33), SITE(60689)), Value((num(w_43520) * 0.55))}; invoke(t92812, NM(281), SITE(60690), t92813, uint32_t(3)); }); });
return undefined;
}
// storehouses 12991
Value w6505(const Call& c) { Globals& G = *now_; (void)c;     Value K_43996 = c[0]; Value i_43997 = c[1]; Value T4_43998 = c[2]; 
Value R3_43999 = ({ const Value t94418[] = {K_43996}; call(G.river2_428, undefined, t94418, uint32_t(1)); }); Value y_44000 = (truthy(R3_43999) ? ({ const Value t94419 = K_43996; ({ const Value t94420[] = {get(R3_43999, NM(395), SITE(61871)), get(i_43997, NM(74), SITE(61872))}; invoke(t94419, NM(261), SITE(61873), t94420, uint32_t(2)); }); }) : get(T4_43998, NM(33), SITE(61874))); double n3_44001 = 7.0;
{ double e_44002 = 0.0;
for (; (e_44002 < n3_44001); (e_44002 = (e_44002 + 1.0))) {
{
double w_44003 = 23.0; Value P14_44004 = ({ Value t94423 = ({ Obj* t94422 = object(2); copyInto(t94422, T4_43998); t94422->put(NM(33), y_44000); Value{t94422}; }); f89(K_43996, t94423, made(SHAPE(839), {Value(((e_44002 - (n3_44001 / 2.0)) * w_44003))})); }); Value s2_44005 = ({ Value t94424 = get(i_43997, NM(72), SITE(61875)); add(t94424, Value((e_44002 * 5.0))); }); double h4_44006 = (23.0 + (5.0 * num(({ const Value t94425 = T4_43998; ({ const Value t94426[] = {Value(2.0), Value(e_44002)}; invoke(t94425, NM(97), SITE(61876), t94426, uint32_t(2)); }); })))); Value wall4_44007 = ({ Value t94429 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t94429, double(i32((num(({ const Value t94427 = T4_43998; ({ const Value t94428[] = {Value(3.0), Value(e_44002)}; invoke(t94427, NM(97), SITE(61877), t94428, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t94430 = P14_44004; ({ const Value t94431[] = {Value(0.0), Value((-1.0)), Value(w_44003), Value(h4_44006), wall4_44007}; invoke(t94430, NM(204), SITE(61878), t94431, uint32_t(5)); }); });
(void)({ const Value t94432 = P14_44004; ({ const Value t94433[] = {Value(0.0), Value((-1.0)), Value(w_44003), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t94432, NM(204), SITE(61879), t94433, uint32_t(6)); }); });
(void)({ const Value t94434 = P14_44004; ({ const Value t94435[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_44005, made(SHAPE(1144), {Value(0.92), Value(0.75)})}; invoke(t94434, NM(214), SITE(61880), t94435, uint32_t(10)); }); });
bool gab_44008 = less(({ const Value t94436 = T4_43998; ({ const Value t94437[] = {Value(4.0), Value(e_44002)}; invoke(t94436, NM(97), SITE(61881), t94437, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_44008) {
(void)({ const Value t94438 = P14_44004; ({ const Value t94439[] = {listed({listed({Value((w_44003 * 0.3)), Value((h4_44006 - 1.0))}), listed({Value((w_44003 * 0.3)), Value((h4_44006 + 3.0))}), listed({Value((w_44003 * 0.37)), Value((h4_44006 + 3.0))}), listed({Value((w_44003 * 0.37)), Value((h4_44006 + 6.0))}), listed({Value((w_44003 * 0.44)), Value((h4_44006 + 6.0))}), listed({Value((w_44003 * 0.5)), Value((h4_44006 + 9.6))}), listed({Value((w_44003 * 0.56)), Value((h4_44006 + 6.0))}), listed({Value((w_44003 * 0.63)), Value((h4_44006 + 6.0))}), listed({Value((w_44003 * 0.63)), Value((h4_44006 + 3.0))}), listed({Value((w_44003 * 0.7)), Value((h4_44006 + 3.0))}), listed({Value((w_44003 * 0.7)), Value((h4_44006 - 1.0))})}), wall4_44007}; invoke(t94438, NM(203), SITE(61882), t94439, uint32_t(2)); }); });
}
(void)({ const Value t94440 = P14_44004; ({ const Value t94441[] = {({ Arr* t94442 = array(4); t94442->push(listed({Value((-0.2)), Value((h4_44006 - 1.0))})); t94442->push(listed({Value(2.4), Value((h4_44006 + 4.4))})); t94442->push(listed({Value((gab_44008 ? (w_44003 * 0.3) : (w_44003 - 2.4))), Value((h4_44006 + 4.4))})); spread(t94442, (gab_44008 ? listed({listed({Value((w_44003 * 0.3)), Value((h4_44006 - 1.0))})}) : listed({listed({Value((w_44003 + 0.2)), Value((h4_44006 - 1.0))})}))); Value{t94442}; }), ({ const Value t94443 = P14_44004; ({ const Value t94444[] = {G.COPPER2_434}; invoke(t94443, NM(209), SITE(61883), t94444, uint32_t(1)); }); })}; invoke(t94440, NM(203), SITE(61884), t94441, uint32_t(2)); }); });
if (gab_44008) {
(void)({ const Value t94445 = P14_44004; ({ const Value t94446[] = {listed({listed({Value((w_44003 * 0.7)), Value((h4_44006 - 1.0))}), listed({Value((w_44003 * 0.7)), Value((h4_44006 + 4.4))}), listed({Value((w_44003 - 2.4)), Value((h4_44006 + 4.4))}), listed({Value((w_44003 + 0.2)), Value((h4_44006 - 1.0))})}), ({ const Value t94447 = P14_44004; ({ const Value t94448[] = {G.COPPER2_434}; invoke(t94447, NM(209), SITE(61885), t94448, uint32_t(1)); }); })}; invoke(t94445, NM(203), SITE(61886), t94446, uint32_t(2)); }); });
}
if ((Jmod(e_44002, 3.0) == 1.0)) {
{
(void)({ const Value t94449 = P14_44004; ({ const Value t94450[] = {Value((w_44003 - 3.4)), Value(0.0), Value(5.4), Value((h4_44006 + 8.0)), wall4_44007}; invoke(t94449, NM(204), SITE(61887), t94450, uint32_t(5)); }); });
(void)({ const Value t94451 = P14_44004; ({ const Value t94452[] = {listed({listed({Value((w_44003 - 4.0)), Value((h4_44006 + 8.0))}), listed({Value((w_44003 - 0.7)), Value((h4_44006 + 17.0))}), listed({Value((w_44003 + 2.6)), Value((h4_44006 + 8.0))})}), G.COPPER2_434}; invoke(t94451, NM(203), SITE(61888), t94452, uint32_t(2)); }); });
}
}
if (less(get(T4_43998, NM(191), SITE(61889)), Value(0.9), 1)) {
{
Value l_44009 = Value(array());
{ double q2_44010 = 0.0;
for (; (q2_44010 < 5.0); (q2_44010 = (q2_44010 + 1.0))) {
(void)({ const Value t94454 = l_44009; ({ const Value t94455[] = {listed({listed({Value(((w_44003 * 0.5) - 1.4)), Value((3.5 + (q2_44010 * 4.2)))}), listed({Value(((w_44003 * 0.5) + 1.4)), Value((3.5 + (q2_44010 * 4.2)))})})}; invoke(t94454, NM(5), SITE(61890), t94455, uint32_t(1)); }); });
} }
(void)({ const Value t94456 = P14_44004; ({ const Value t94457[] = {l_44009, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t94456, NM(205), SITE(61891), t94457, uint32_t(3)); }); });
}
}
(void)({ const Value t94458 = P14_44004; ({ const Value t94459[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_44006)}), listed({Value(w_44003), Value(h4_44006)}), listed({Value(w_44003), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t94458, NM(212), SITE(61892), t94459, uint32_t(3)); }); });
}
} }
(void)({ const Value t94460[] = {K_43996, f89(K_43996, ({ Obj* t94461 = object(2); copyInto(t94461, T4_43998); t94461->put(NM(33), y_44000); Value{t94461}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_273, undefined, t94460, uint32_t(5)); });
return undefined;
}
// viewtower 13815
Value w6555(const Call& c) { (void)c;     Value K_44461 = c[0]; Value i_44462 = c[1]; Value T4_44463 = c[2]; 
Value P14_44464 = f89(K_44461, T4_44463, made(SHAPE(1115), {Value(1.0)})); double h4_44465 = (30.0 + (12.0 * num(({ const Value t95894 = T4_44463; ({ const Value t95895[] = {Value(1.0)}; invoke(t95894, NM(97), SITE(62742), t95895, uint32_t(1)); }); })))); Value q2_44466 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t95896 = P14_44464; ({ const Value t95897[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_44465)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_44465)})}), Value(8.0), q2_44466, Value(Jmax(1.0, (0.3 * num(get(T4_44463, NM(191), SITE(62743))))))}; invoke(t95896, NM(216), SITE(62744), t95897, uint32_t(5)); }); });
(void)({ const Value t95898 = P14_44464; ({ const Value t95899[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_44465)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_44465)})})}), q2_44466, Value(Jmax(1.2, (0.5 * num(get(T4_44463, NM(191), SITE(62745))))))}; invoke(t95898, NM(205), SITE(62746), t95899, uint32_t(3)); }); });
Value l_44467 = Value(array());
{ double e_44468 = 0.0;
for (; (e_44468 < 9.0); (e_44468 = (e_44468 + 1.0))) {
(void)({ const Value t95901 = l_44467; ({ const Value t95902[] = {listed({listed({Value(((-3.0) + (double(i32(e_44468) & i32(1.0)) * 6.0))), Value(((h4_44465 * e_44468) / 9.0))}), listed({Value((3.0 - (double(i32(e_44468) & i32(1.0)) * 6.0))), Value(((h4_44465 * (e_44468 + 1.0)) / 9.0))})})}; invoke(t95901, NM(5), SITE(62747), t95902, uint32_t(1)); }); });
} }
(void)({ const Value t95903 = P14_44464; ({ const Value t95904[] = {l_44467, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t95903, NM(205), SITE(62748), t95904, uint32_t(3)); }); });
(void)({ const Value t95905 = P14_44464; ({ const Value t95906[] = {Value((-3.6)), Value(h4_44465), Value(7.2), Value(1.2), q2_44466}; invoke(t95905, NM(204), SITE(62749), t95906, uint32_t(5)); }); });
(void)({ const Value t95907 = P14_44464; ({ const Value t95908[] = {listed({listed({Value((-4.4)), Value((h4_44465 + 3.8))}), listed({Value(0.0), Value((h4_44465 + 6.4))}), listed({Value(4.4), Value((h4_44465 + 3.8))})}), ({ const Value t95909 = P14_44464; ({ const Value t95910[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t95909, NM(209), SITE(62750), t95910, uint32_t(1)); }); })}; invoke(t95907, NM(203), SITE(62751), t95908, uint32_t(2)); }); });
(void)({ const Value t95911 = P14_44464; ({ const Value t95912[] = {listed({listed({listed({Value((-3.2)), Value((h4_44465 + 1.0))}), listed({Value((-3.2)), Value((h4_44465 + 3.8))})}), listed({listed({Value(3.2), Value((h4_44465 + 1.0))}), listed({Value(3.2), Value((h4_44465 + 3.8))})})}), q2_44466, Value(1.0)}; invoke(t95911, NM(205), SITE(62752), t95912, uint32_t(3)); }); });
if (less(get(get(K_44461, NM(190), SITE(62753)), NM(321), SITE(62754)), Value((-2.0)), 1)) {
for (Walk t95913(listed({Value((-1.6)), Value(0.8)})); t95913.next();) { Value a2_44469 = t95913.now();
(void)({ const Value t95914 = P14_44464; ({ const Value t95915[] = {a2_44469, Value((h4_44465 + 0.6)), Value(0.6), Value(1.5), ({ Value t95916 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t95916, (less(a2_44469, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t95914, NM(204), SITE(62755), t95915, uint32_t(6)); }); });
}
}
return undefined;
}
// house7 13906
Value w6562(const Call& c) { (void)c;   const Value K_44499 = c.fn->held_()[0]; const Value T4_44501 = c.fn->held_()[1]; const double m3_44503 = num(c.fn->held_()[2]); const Value i_44500 = c.fn->held_()[3];  const Value t96072 = listOf(c[0]); Value a2_44515 = element(t96072, 0.0); Value up6_44516 = element(t96072, 1.0); Value e_44517 = element(t96072, 2.0); 
return ({ const Value t96073 = get(get(K_44499, NM(90), SITE(62856)), NM(62), SITE(62857)); ({ const Value t96074[] = {K_44499, ({ Value t96075 = get(T4_44501, NM(76), SITE(62858)); add(t96075, Value((num(a2_44515) * m3_44503))); }), Value((({ Value t96076 = get(T4_44501, NM(33), SITE(62859)); (num(t96076) - (num(up6_44516) * m3_44503)); }) + 1.0)), Value((m3_44503 * (0.94 + (0.12 * num(({ const Value t96077 = T4_44501; ({ const Value t96078[] = {Value(3.0), e_44517}; invoke(t96077, NM(97), SITE(62860), t96078, uint32_t(2)); }); })))))), made(SHAPE(370), {({ Value t96079 = get(i_44500, NM(72), SITE(62861)); add(t96079, Value((num(e_44517) * 7.0))); }), Value((21.0 + Jmod(num(e_44517), 3.0))), get(i_44500, NM(74), SITE(62862)), get(i_44500, NM(81), SITE(62863)), ({ const Value t96080 = get(K_44499, NM(190), SITE(62864)); ({ const Value t96081[] = {({ const Value t96082 = T4_44501; ({ const Value t96083[] = {Value(4.0), e_44517}; invoke(t96082, NM(97), SITE(62865), t96083, uint32_t(2)); }); }), ({ const Value t96084 = T4_44501; ({ const Value t96085[] = {Value(5.0), e_44517}; invoke(t96084, NM(97), SITE(62866), t96085, uint32_t(2)); }); })}; invoke(t96080, NM(231), SITE(62867), t96081, uint32_t(2)); }); }), Value((less(({ const Value t96086 = T4_44501; ({ const Value t96087[] = {Value(6.0), e_44517}; invoke(t96086, NM(97), SITE(62868), t96087, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_44516)))})}; invoke(t96073, NM(1385), SITE(62869), t96074, uint32_t(5)); }); });
}
// dusk 14890
Value w6658(const Call& c) { (void)c;     Value e_45047 = c[0]; 
return Value(less(get(e_45047, NM(179), SITE(63603)), Value(0.25), 1));
}
// canoes 15678
Value w6711(const Call& c) { Globals& G = *now_; (void)c;     Value K_45278 = c[0]; Value q2_45279 = c[1]; Value T4_45280 = c[2]; 
Value P14_45281 = f89(K_45278, T4_45280, undefined);
{ double e_45282 = 0.0;
for (; (e_45282 < 4.0); (e_45282 = (e_45282 + 1.0))) {
{
double b_45283 = (0.5 + (e_45282 * 0.55));
(void)({ const Value t97825 = P14_45281; ({ const Value t97826[] = {listed({listed({Value((-3.6)), Value((b_45283 + 0.15))}), listed({Value((-3.0)), Value(b_45283)}), listed({Value(2.8), Value(b_45283)}), listed({Value(3.4), Value((b_45283 + 0.15))}), listed({Value(2.8), Value((b_45283 + 0.34))}), listed({Value((-3.0)), Value((b_45283 + 0.34))})}), ({ Value t97827 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t97827, e_45282); })}; invoke(t97825, NM(203), SITE(63937), t97826, uint32_t(2)); }); });
}
} }
(void)({ const Value t97828 = P14_45281; ({ const Value t97829[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_45281, NM(196), SITE(63938)), Value(1.3)}; invoke(t97828, NM(205), SITE(63939), t97829, uint32_t(3)); }); });
if (truthy(({ const Value t97832 = ({ const Value t97830[] = {K_45278}; call(G.out_496, undefined, t97830, uint32_t(1)); }); !truthy(t97832) ? t97832 : ({ const Value t97831[] = {K_45278}; call(G.warm2_497, undefined, t97831, uint32_t(1)); }); }))) {
{ double e_45284 = 0.0;
for (; (e_45284 < 3.0); (e_45284 = (e_45284 + 1.0))) {
(void)({ const Value t97834 = K_45278; ({ const Value t97835[] = {({ Value t97836 = add(get(q2_45279, NM(81), SITE(63940)), Value(4.6)); add(t97836, Value((e_45284 * 1.3))); }), get(q2_45279, NM(74), SITE(63941)), ({ Obj* t97837 = object(5); copyInto(t97837, ({ const Value t97838 = K_45278; ({ const Value t97839[] = {({ Value t97840 = get(q2_45279, NM(78), SITE(63942)); add(t97840, Value(e_45284)); })}; invoke(t97838, NM(323), SITE(63943), t97839, uint32_t(1)); }); })); t97837->put(NM(102), TX(6113)); t97837->put(NM(10), TX(915)); t97837->put(NM(85), Value((truthy(double(i32(e_45284) & i32(1.0))) ? (-1.0) : 1.0))); t97837->put(NM(107), Value(((e_45284 == 2.0) ? 0.7 : 1.0))); Value{t97837}; })}; invoke(t97834, NM(96), SITE(63944), t97835, uint32_t(3)); }); });
} }
}
return undefined;
}
// rvtow 17730
Value w6805(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_574, NM(2204), SITE(64532)), get(G.TOW_575, NM(2496), SITE(64533))});
}
// skis 17759
Value w6807(const Call& c) { (void)c;     Value c2_45691 = c[0]; Value a2_45692 = c[1]; Value b_45693 = c[2]; Value y_45694 = c[3]; 
for (Walk t98838(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t98838.next();) { const Value t98839 = listOf(t98838.now()); Value u_45695 = element(t98839, 0.0); Value d_45696 = element(t98839, 1.0);
{
(void)({ const Value t98840 = c2_45691; ({ const Value t98841[] = {add(Value((num(a2_45692) - 0.1)), d_45696), add(add(y_45694, Value(0.1)), u_45695)}; invoke(t98840, NM(139), SITE(64534), t98841, uint32_t(2)); }); });
(void)({ const Value t98842 = c2_45691; ({ const Value t98843[] = {Value((num(add(b_45693, Value(0.25))) - num(d_45696))), add(add(y_45694, Value(0.1)), u_45695)}; invoke(t98842, NM(138), SITE(64535), t98843, uint32_t(2)); }); });
(void)({ const Value t98844 = c2_45691; ({ const Value t98845[] = {Value((num(add(b_45693, Value(0.4))) - num(d_45696))), add(add(y_45694, Value(0.1)), u_45695), Value((num(add(b_45693, Value(0.46))) - num(d_45696))), add(add(y_45694, Value(0.2)), u_45695)}; invoke(t98844, NM(322), SITE(64536), t98845, uint32_t(4)); }); });
}
}
(void)({ const Value t98846 = c2_45691; ({ const Value t98847[] = {add(a2_45692, Value(0.3)), y_45694}; invoke(t98846, NM(139), SITE(64537), t98847, uint32_t(2)); }); });
(void)({ const Value t98848 = c2_45691; ({ const Value t98849[] = {add(a2_45692, Value(0.3)), add(y_45694, Value(0.26))}; invoke(t98848, NM(138), SITE(64538), t98849, uint32_t(2)); }); });
(void)({ const Value t98850 = c2_45691; ({ const Value t98851[] = {Value((num(b_45693) - 0.2)), y_45694}; invoke(t98850, NM(139), SITE(64539), t98851, uint32_t(2)); }); });
(void)({ const Value t98852 = c2_45691; ({ const Value t98853[] = {Value((num(b_45693) - 0.2)), add(y_45694, Value(0.26))}; invoke(t98852, NM(138), SITE(64540), t98853, uint32_t(2)); }); });
return undefined;
}
// classOf 18336
Value w6821(const Call& c) { Globals& G = *now_; (void)c;     Value o_45745 = c[0]; 
return ({ const Value t98953 = ({ Value t98952 = G.CLASS_593; element(t98952, get(o_45745, NM(107), SITE(64590))); }); truthy(t98953) ? t98953 : (less(get(o_45745, NM(11), SITE(64592)), Value(9.0), 1) ? TX(1268) : (less(get(o_45745, NM(11), SITE(64591)), Value(2.6), 0) ? TX(1209) : TX(2311))); });
}
// edge 19752
Value w6958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46388 = c[0]; Value side7_46389 = c[1]; 
Value T4_46390 = get(self, NM(798), SITE(66422)); Value h4_46391 = ({ const Value t100665[] = {o_46388}; call(G.halfOf_635, undefined, t100665, uint32_t(1)); });
double free4_46392 = 9.0;
{ double k_46394 = 0.0;
for (; (k_46394 < 5.0); (k_46394 = (k_46394 + 1.0))) {
(void)(free4_46392 = ({ double t100672 = free4_46392; Jmin(t100672, num((truthy(get(T4_46390, NM(253), SITE(66428))) ? ({ const Value t100667 = get(T4_46390, NM(253), SITE(66423)); ({ const Value t100668[] = {({ Value t100671 = get(o_46388, NM(81), SITE(66424)); add(t100671, Value((({ double t100670 = ({ double t100669 = k_46394; (t100669 * num(get(o_46388, NM(141), SITE(66425)))); }); (t100670 * num(get(o_46388, NM(85), SITE(66426)))); }) * 0.7))); }), side7_46389}; invoke(t100667, NM(1109), SITE(66427), t100668, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_46393 = ({ const Value t100673 = get(T4_46390, NM(32), SITE(66429)); ({ const Value t100674[] = {get(o_46388, NM(81), SITE(66430))}; invoke(t100673, NM(87), SITE(66431), t100674, uint32_t(1)); }); });
return (less(side7_46389, Value(0.0), 1) ? add(Value(({ Value t100676 = ({ const Value t100675[] = {q2_46393}; call(G.nearOf_42, undefined, t100675, uint32_t(1)); }); (num(t100676) - free4_46392); })), h4_46391) : Value((num(({ Value t100678 = ({ const Value t100677[] = {q2_46393}; call(G.farOf_43, undefined, t100677, uint32_t(1)); }); add(t100678, Value(free4_46392)); })) - num(h4_46391))));
}
// pace 20480
Value w7018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46742 = c[0]; 
return (truthy(get(p_46742, NM(66), SITE(67529))) ? get(get(get(self, NM(798), SITE(67517)), NM(867), SITE(67518)), NM(66), SITE(67519)) : ({ const Value t101741 = ({ const Value t101740 = ({ const bool t101738 = !equal(get(p_46742, NM(385), SITE(67520)), TX(161)); !t101738 ? Value(t101738) : get(({ Value t101737 = get(get(get(self, NM(32), SITE(67521)), NM(62), SITE(67522)), NM(365), SITE(67523)); element(t101737, get(p_46742, NM(348), SITE(67524))); }), NM(455), SITE(67525)); }); truthy(t101740) ? t101740 : ({ Value t101739 = get(get(self, NM(798), SITE(67526)), NM(867), SITE(67527)); element(t101739, get(p_46742, NM(385), SITE(67528))); }); }); truthy(t101741) ? t101741 : Value(25.0); }));
}
// function 22664
Value w7192(const Call& c) { (void)c;   const Value q2_47303 = c.fn->held_()[0]; const Value k_47298 = c.fn->held_()[1];  Value v_47305 = c[0]; Value i_47306 = c[1]; 
return Value(Jround(num(add(v_47305, Value(((num(element(q2_47303, i_47306)) - num(v_47305)) * num(k_47298)))))));
}
// much 25701
Value w7249(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47565 = c[0]; 
return Value(({ Value t103726 = element(q2_47565, 1.0); (num(t103726) * (truthy(({ const Value t103724 = G.LAW_804; ({ const Value t103725[] = {element(q2_47565, 0.0)}; invoke(t103724, NM(10), SITE(69376), t103725, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// function 25911
Value w7288(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_47752 = c.fn->held_()[0]; const Value side7_47753 = c.fn->held_()[1];   
return ({ const Value t104108 = self; ({ const Value t104109[] = {Value(((std::floor((num(s2_47752) / 10.0)) * 10.0) + 5.0)), side7_47753}; invoke(t104108, NM(2613), SITE(69656), t104109, uint32_t(2)); }); });
}
// keep 26343
static Sleeper g7349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47920 = c[0]; Value k_47921 = c[1]; 
Value p_47922 = get(self, NM(571), SITE(70063));
{ for (; ; ) {
{
if (truthy(get(self, NM(2616), SITE(70064)))) {
{
(void)({ const double t104567 = (-num(get(p_47922, NM(81), SITE(70065)))); set(k_47921, NM(85), Value(t104567), SITE(70066)); t104567; });
(void)({ const Value t104569 = ({ const Value t104568 = TX(771); set(k_47921, NM(433), t104568, SITE(70067)); t104568; }); set(k_47921, NM(84), t104569, SITE(70068)); t104569; });
(void)(co_await Each{({ const Value t104570 = S37_47920; ({ const Value t104571[] = {Value(function(w7350, "", 0, {self}, 2)), Value(60.0)}; invoke(t104570, NM(903), SITE(70069), t104571, uint32_t(2)); }); })});
(void)({ const double t104572 = 0.0; set(k_47921, NM(433), Value(t104572), SITE(70070)); t104572; });
(void)(co_await Each{({ const Value t104573 = k_47921; ({ const Value t104574[] = {TX(907), Value(2.4)}; invoke(t104573, NM(890), SITE(70071), t104574, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104575 = k_47921; ({ const Value t104576[] = {TX(716), Value(8.0), made(SHAPE(92), {TX(46)})}; invoke(t104575, NM(890), SITE(70072), t104576, uint32_t(3)); }); })});
continue;
}
}
Value a2_47923 = element(get(self, NM(524), SITE(70073)), 0.0);
if (truthy(({ const Value t104582 = ({ const Value t104580 = ({ const Value t104577 = a2_47923; !truthy(t104577) ? t104577 : get(a2_47923, NM(404), SITE(70074)); }); !truthy(t104580) ? t104580 : Value(less(({ const Value t104578[] = {Value(({ Value t104579 = get(a2_47923, NM(0), SITE(70075)); (num(t104579) - num(get(p_47922, NM(828), SITE(70076)))); }))}; call(G.abs5_858, undefined, t104578, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t104582) ? t104582 : Value(({ Value t104581 = get(a2_47923, NM(79), SITE(70077)); equal(t104581, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t104583 = (-num(get(p_47922, NM(81), SITE(70078)))); set(k_47921, NM(85), Value(t104583), SITE(70079)); t104583; });
(void)(co_await Each{({ const Value t104584 = k_47921; ({ const Value t104585[] = {(truthy(get(self, NM(2615), SITE(70081))) ? ({ const Value t104586 = S37_47920; ({ const Value t104587[] = {TX(166), TX(45)}; invoke(t104586, NM(887), SITE(70080), t104587, uint32_t(2)); }); }) : TX(47)), ({ const Value t104588 = S37_47920; ({ const Value t104589[] = {Value(0.8), Value(1.8)}; invoke(t104588, NM(86), SITE(70082), t104589, uint32_t(2)); }); })}; invoke(t104584, NM(890), SITE(70083), t104585, uint32_t(2)); }); })});
if (truthy(({ const bool t104592 = !truthy(get(self, NM(2615), SITE(70084))); !t104592 ? Value(t104592) : ({ const Value t104590 = S37_47920; ({ const Value t104591[] = {Value(0.5)}; invoke(t104590, NM(571), SITE(70085), t104591, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t104593 = k_47921; ({ const Value t104594[] = {TX(940), Value(1.0)}; invoke(t104593, NM(890), SITE(70086), t104594, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_47924 = Value(function(w7351, "busy3", 0, {self}, 2)); Value r_47925 = ({ const Value t104595 = S37_47920; invoke(t104595, NM(97), SITE(70087), nullptr, uint32_t(0)); });
if (less(r_47925, Value(0.22), 0)) {
{
(void)({ const Value t104596 = get(p_47922, NM(81), SITE(70088)); set(k_47921, NM(85), t104596, SITE(70089)); t104596; });
(void)(co_await Each{({ const Value t104597 = k_47921; ({ const Value t104598[] = {TX(452), ({ const Value t104599 = S37_47920; ({ const Value t104600[] = {Value(1.0), Value(3.0)}; invoke(t104599, NM(86), SITE(70090), t104600, uint32_t(2)); }); })}; invoke(t104597, NM(890), SITE(70091), t104598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104601 = k_47921; ({ const Value t104602[] = {TX(166), ({ const Value t104603 = S37_47920; ({ const Value t104604[] = {Value(1.0), Value(4.0)}; invoke(t104603, NM(86), SITE(70092), t104604, uint32_t(2)); }); }), made(SHAPE(171), {get(p_47922, NM(81), SITE(70093))})}; invoke(t104601, NM(890), SITE(70094), t104602, uint32_t(3)); }); })});
(void)({ const double t104605 = (-num(get(p_47922, NM(81), SITE(70095)))); set(k_47921, NM(85), Value(t104605), SITE(70096)); t104605; });
}
} else {
if (less(r_47925, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t104606 = k_47921; ({ const Value t104607[] = {TX(1200), Value(3.4)}; invoke(t104606, NM(890), SITE(70097), t104607, uint32_t(2)); }); })});
}
} else {
{
Value T4_47926 = ({ Value t104610 = get(S37_47920, NM(93), SITE(70098)); add(t104610, ({ const Value t104608 = S37_47920; ({ const Value t104609[] = {Value(3.0), Value(9.0)}; invoke(t104608, NM(86), SITE(70099), t104609, uint32_t(2)); }); })); }); Value o_47927 = ({ const Value t104611 = S37_47920; ({ const Value t104612[] = {TX(47), TX(922), TX(46), TX(673), TX(166), TX(47), TX(743), TX(906)}; invoke(t104611, NM(887), SITE(70100), t104612, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t104613 = k_47921; ({ const Value t104614[] = {o_47927, Value(function(w7352, "", 0, {busy3_47924, S37_47920, T4_47926}, 2)), made(SHAPE(92), {(equal(o_47927, TX(46)) ? TX(46) : (equal(o_47927, TX(906)) ? TX(674) : (equal(o_47927, TX(673)) ? TX(762) : ({ 0.0; undefined; }))))})}; invoke(t104613, NM(890), SITE(70101), t104614, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w7349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27033
Value w7373(const Call& c) { (void)c;     Value y_48013 = c[0]; 
return listed({listed({Value((-5.2)), y_48013}), listed({Value((-1.8)), y_48013})});
}
// function 32389
Value w7529(const Call& c) { (void)c;     Value a2_48532 = c[0]; 
return ({ const Value t107514 = a2_48532; ({ const Value t107515[] = {Value(1.0)}; invoke(t107514, NM(892), SITE(72430), t107515, uint32_t(1)); }); });
}
// q2 33899
Value w7625(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_48848 = c[0]; 
return element(l_48848, double(i32(({ Value t109116 = ({ const Value t109115 = self; invoke(t109115, NM(97), SITE(73621), nullptr, uint32_t(0)); }); (num(t109116) * num(lengthOf(l_48848, SITE(73622)))); })) | i32(0.0)));
}
// function 34257
Value w7671(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_48982 = c.fn->held_()[0];  Value g_48985 = c[0]; 
return ({ const Value t109589 = ({ const bool t109585 = less(get(g_48985, NM(93), SITE(74066)), Value(0.0), 0); t109585 ? Value(t109585) : get(g_48985, NM(896), SITE(74067)); }); !truthy(t109589) ? t109589 : ({ const Value t109586[] = {g_48985, ({ Value t109587 = get(a2_48982, NM(0), SITE(74068)); add(t109587, get(get(self, NM(897), SITE(74069)), NM(81), SITE(74070))); }), get(a2_48982, NM(74), SITE(74071)), Value(((num(({ const Value t109588[] = {g_48985}; call(G.width_827, undefined, t109588, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_991, undefined, t109586, uint32_t(5)); }); });
}
// function 34483
Value w7726(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49147 = c.fn->held_()[0]; const Value P14_49139 = c.fn->held_()[1]; const Value b_49148 = c.fn->held_()[2];  const Value t109996 = c[0]; needObject(t109996); Value e_49149 = get(t109996, NM(204), SITE(74490)); 
double X_49150 = ({ Value t109997 = add(a2_49147, P14_49139); (num(t109997) - num(get(e_49149, NM(0), SITE(74491)))); }); double Y_49151 = ({ double t109998 = (30.0 - num(b_49148)); (t109998 - num(get(e_49149, NM(33), SITE(74492)))); });
return Value((({ Value t110001 = ({ const Value t109999[] = {Value(({ double t110000 = (X_49150 * num(get(e_49149, NM(99), SITE(74493)))); (t110000 + (Y_49151 * num(get(e_49149, NM(81), SITE(74494))))); }))}; call(G.abs7_975, undefined, t109999, uint32_t(1)); }); less(t110001, add(get(e_49149, NM(100), SITE(74495)), Value(0.25)), 0); }) && ({ Value t110004 = ({ const Value t110002[] = {Value(({ double t110003 = (Y_49151 * num(get(e_49149, NM(99), SITE(74496)))); (t110003 - (X_49150 * num(get(e_49149, NM(81), SITE(74497))))); }))}; call(G.abs7_975, undefined, t110002, uint32_t(1)); }); less(t110004, add(get(e_49149, NM(169), SITE(74498)), Value(0.25)), 0); })));
}
// pick3 43151
Value w8013(const Call& c) { Globals& G = *now_; (void)c;     Value l_50649 = c[0]; Value u_50650 = c[1]; 
return element(l_50649, ({ const Value t113070[] = {Value((num(lengthOf(l_50649, SITE(76594))) - 1.0)), Value(double(i32((num(u_50650) * num(lengthOf(l_50649, SITE(76595))))) | i32(0.0)))}; call(G.min9_1151, undefined, t113070, uint32_t(2)); }));
}
// things 43205
Value w8025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50686 = c[0]; 
Value k_50687 = ({ const Value t113131[] = {Value((num(s2_50686) / 1000.0))}; call(G.floor4_1149, undefined, t113131, uint32_t(1)); });
return ({ const Value t113132 = self; ({ const Value t113133[] = {get(self, NM(2430), SITE(76638)), k_50687, Value(function(w8026, "", 0, {k_50687, self}, 2)), Value(40.0)}; invoke(t113132, NM(606), SITE(76639), t113133, uint32_t(4)); }); });
}
// section 43216
Value w8034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50697 = c[0]; 
Value i_50698 = add(({ const Value t113146[] = {Value((num(s2_50697) / G.G3_1148))}; call(G.floor4_1149, undefined, t113146, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t113147 = self; ({ const Value t113148[] = {i_50698}; invoke(t113147, NM(82), SITE(76651), t113148, uint32_t(1)); }); }), s2_50697, 1) || less(({ const Value t113149 = self; ({ const Value t113150[] = {Value(1.0), i_50698}; invoke(t113149, NM(155), SITE(76652), t113150, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_50698 = Value((num(i_50698) - 1.0)));
}
return i_50698;
}
// look 43221
Value w8035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50699 = c[0]; Value t113151 = c[1]; if (t113151.undef()) t113151 = Value(1.0); Value side7_50700 = t113151; 
Value n3_50701 = ({ const Value t113152[] = {Value((num(s2_50699) / G.STEP5_1146))}; call(G.floor4_1149, undefined, t113152, uint32_t(1)); }); double k_50702 = ({ double t113153 = (num(n3_50701) * 2.0); (t113153 + (less(side7_50700, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t113154 = self; ({ const Value t113155[] = {get(self, NM(190), SITE(76653)), Value(k_50702), Value(function(w8036, "", 0, {n3_50701, side7_50700, self}, 2)), Value(1500.0)}; invoke(t113154, NM(606), SITE(76654), t113155, uint32_t(4)); }); });
}
// paper 45608
Value w8216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51903 = c[0]; 
Value id_51904 = ({ double t115148 = (num(get(q2_51903, NM(581), SITE(77474))) * 1000.0); add(Value(t115148), get(q2_51903, NM(1160), SITE(77475))); });
Value m3_51905 = ({ const Value t115149 = get(self, NM(1629), SITE(77476)); ({ const Value t115150[] = {id_51904}; invoke(t115149, NM(147), SITE(77477), t115150, uint32_t(1)); }); });
if (!truthy(get(q2_51903, NM(642), SITE(77478)))) {
{
Value e_51906 = ({ Value t115151 = get(q2_51903, NM(581), SITE(77479)); f1780(t115151, get(q2_51903, NM(1160), SITE(77480)), undefined, undefined); });
(void)({ const Value t115152 = get(e_51906, NM(642), SITE(77481)); set(q2_51903, NM(642), t115152, SITE(77482)); t115152; });
(void)({ const Value t115153 = get(e_51906, NM(192), SITE(77483)); set(q2_51903, NM(192), t115153, SITE(77484)); t115153; });
(void)({ const bool t115154 = true; set(q2_51903, NM(1313), Value(t115154), SITE(77485)); t115154; });
}
}
if (!truthy(m3_51905)) {
{
if (less(get(get(self, NM(1629), SITE(77486)), NM(148), SITE(77487)), Value(8.0), 1)) {
(void)({ const Value t115155 = get(self, NM(1629), SITE(77488)); invoke(t115155, NM(149), SITE(77489), nullptr, uint32_t(0)); });
}
(void)(m3_51905 = ({ Value t115157; t115157 = ({ const Value t115158 = get(q2_51903, NM(192), SITE(77490)); const Value t115159 = get(t115158, NM(593), SITE(77491)); if (t115159.none()) goto L115156; ({ const Value t115160[] = {get(q2_51903, NM(581), SITE(77492)), get(q2_51903, NM(1160), SITE(77493))}; call(t115159, t115158, t115160, uint32_t(2)); }); }); L115156: t115157; }));
if (!truthy(({ Value t115162; t115162 = ({ const Value t115163 = m3_51905; if (t115163.none()) goto L115161; get(t115163, NM(594), SITE(77494)); }); L115161: t115162; }))) {
return null;
}
(void)({ const Value t115164 = get(self, NM(1629), SITE(77495)); ({ const Value t115165[] = {id_51904, m3_51905}; invoke(t115164, NM(150), SITE(77496), t115165, uint32_t(2)); }); });
}
}
return m3_51905;
}
// winter 46442
Value w8247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t116004 = c[0]; if (t116004.undef()) t116004 = get(self, NM(93), SITE(78281)); Value t_52124 = t116004; 
double d_52125 = Jmod(num(({ Value t116005 = get(get(self, NM(90), SITE(78282)), NM(320), SITE(78283)); add(t116005, Value((num(t_52124) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t116010 = ({ const Value t116009 = ({ const Value t116008 = ({ const Value t116007 = get(get(self, NM(62), SITE(78284)), NM(2707), SITE(78285)); !t116007.none() ? t116007 : ({ Value t116006 = G.WINTER_1273; element(t116006, get(get(self, NM(62), SITE(78286)), NM(1), SITE(78287))); }); }); !truthy(t116008) ? t116008 : Value(((d_52125 > 288.0) || (d_52125 < 105.0))); }); truthy(t116009) ? t116009 : Value(equal(get(self, NM(907), SITE(78288)), TX(6439))); }); truthy(t116010) ? t116010 : Value(equal(get(self, NM(907), SITE(78289)), TX(6441))); })) ? 1.0 : 0.0));
}
// dry 46458
Value w8249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_52136 = get(self, NM(1276), SITE(78319));
return Value((!truthy(o_52136) || !(((((less(get(o_52136, NM(69), SITE(78320)), Value(0.02), 1) || less(get(o_52136, NM(463), SITE(78321)), Value(0.05), 1)) || less(get(o_52136, NM(2700), SITE(78322)), Value(0.02), 1)) || less(get(o_52136, NM(2680), SITE(78323)), Value(0.02), 1)) || less(get(o_52136, NM(1260), SITE(78324)), Value(0.02), 1)) || less(get(o_52136, NM(1187), SITE(78325)), Value(0.1), 1))));
}
// cone 46861
Value w8286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52284 = c[0]; Value e_52285 = c[1]; Value c2_52286 = c[2]; Value P14_52287 = c[3]; Value t_52288 = c[4]; 
(void)({ const Value t116534 = c2_52286; ({ const Value t116535[] = {Value(0.0), Value(0.28)}; invoke(t116534, NM(153), SITE(78706), t116535, uint32_t(2)); }); });
(void)({ const Value t116536 = c2_52286; ({ const Value t116537[] = {Value(({ double t116538 = ((-num(t_52288)) * 5.0); (t116538 * Jsign(num(get(e_52285, NM(2713), SITE(78707))))); }))}; invoke(t116536, NM(526), SITE(78708), t116537, uint32_t(1)); }); });
(void)({ const Value t116540 = ({ const Value t116539[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_52287, undefined, t116539, uint32_t(1)); }); set(c2_52286, NM(49), t116540, SITE(78709)); t116540; });
(void)({ const Value t116541 = c2_52286; invoke(t116541, NM(132), SITE(78710), nullptr, uint32_t(0)); });
(void)({ const Value t116542 = c2_52286; ({ const Value t116543[] = {Value((-0.3)), Value((-0.35))}; invoke(t116542, NM(139), SITE(78711), t116543, uint32_t(2)); }); });
(void)({ const Value t116544 = c2_52286; ({ const Value t116545[] = {Value(0.3), Value((-0.35))}; invoke(t116544, NM(138), SITE(78712), t116545, uint32_t(2)); }); });
(void)({ const Value t116546 = c2_52286; ({ const Value t116547[] = {Value(0.3), Value((-0.28))}; invoke(t116546, NM(138), SITE(78713), t116547, uint32_t(2)); }); });
(void)({ const Value t116548 = c2_52286; ({ const Value t116549[] = {Value(0.2), Value((-0.28))}; invoke(t116548, NM(138), SITE(78714), t116549, uint32_t(2)); }); });
(void)({ const Value t116550 = c2_52286; ({ const Value t116551[] = {Value(0.05), Value(0.4)}; invoke(t116550, NM(138), SITE(78715), t116551, uint32_t(2)); }); });
(void)({ const Value t116552 = c2_52286; ({ const Value t116553[] = {Value((-0.05)), Value(0.4)}; invoke(t116552, NM(138), SITE(78716), t116553, uint32_t(2)); }); });
(void)({ const Value t116554 = c2_52286; ({ const Value t116555[] = {Value((-0.2)), Value((-0.28))}; invoke(t116554, NM(138), SITE(78717), t116555, uint32_t(2)); }); });
(void)({ const Value t116556 = c2_52286; ({ const Value t116557[] = {Value((-0.3)), Value((-0.28))}; invoke(t116556, NM(138), SITE(78718), t116557, uint32_t(2)); }); });
(void)({ const Value t116558 = c2_52286; invoke(t116558, NM(137), SITE(78719), nullptr, uint32_t(0)); });
(void)({ const Value t116559 = c2_52286; invoke(t116559, NM(134), SITE(78720), nullptr, uint32_t(0)); });
(void)({ const Value t116561 = ({ const Value t116560[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_52287, undefined, t116560, uint32_t(1)); }); set(c2_52286, NM(49), t116561, SITE(78721)); t116561; });
(void)({ const Value t116562 = c2_52286; ({ const Value t116563[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t116562, NM(235), SITE(78722), t116563, uint32_t(4)); }); });
return undefined;
}
// frac_ 49860
Value w8516(const Call& c) { (void)c;     Value x_54000 = c[0]; 
return Value((num(x_54000) - std::floor(num(x_54000))));
}
// warm4 55399
Value w8685(const Call& c) { (void)c;     Value e_55024 = c[0]; 
return Value(less(get(e_55024, NM(300), SITE(83028)), Value(0.25), 0));
}
// Pk 55691
Value w8721(const Call& c) { (void)c;     Value K_55098 = c[0]; Value T4_55099 = c[1]; 
return ({ const Value t122827 = global(NM(2), SITE(83106)); ({ const Value t122828[] = {f89(K_55098, T4_55099, undefined), made(SHAPE(399), {K_55098})}; invoke(t122827, NM(400), SITE(83107), t122828, uint32_t(2)); }); });
}
// oldstation 57272
Value w8858(const Call& c) { Globals& G = *now_; (void)c;     Value K_55716 = c[0]; Value i_55717 = c[1]; Value T4_55718 = c[2]; 
const Value t124149 = T4_55718; needObject(t124149); Value r_55719 = get(t124149, NM(97), SITE(83858)); double dir_55720 = (less(({ const Value t124150[] = {Value(1.0)}; call(r_55719, undefined, t124150, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_55721 = ({ const Value t124151[] = {K_55716, get(T4_55718, NM(76), SITE(83859)), add(get(T4_55718, NM(33), SITE(83860)), Value(1.0)), get(T4_55718, NM(191), SITE(83861)), get(T4_55718, NM(195), SITE(83862)), Value(dir_55720)}; call(G.pen3_1569, undefined, t124151, uint32_t(6)); }); Value mat5_55722 = ({ const Value t124152[] = {K_55716}; call(G.near5_1567, undefined, t124152, uint32_t(1)); }); Value wall4_55723 = ({ const Value t124153[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_55722, undefined, t124153, uint32_t(1)); }); Value rust2_55724 = ({ const Value t124154[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_55722, undefined, t124154, uint32_t(1)); }); Value dark4_55725 = ({ const Value t124155[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_55722, undefined, t124155, uint32_t(1)); }); const Value t124156 = K_55716; needObject(t124156); Value c2_55726 = get(t124156, NM(99), SITE(83863));
(void)({ const double t124157 = 1.0; set(c2_55726, NM(135), Value(t124157), SITE(83864)); t124157; });
(void)({ const Value t124158 = P14_55721; ({ const Value t124159[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_55723}; invoke(t124158, NM(204), SITE(83865), t124159, uint32_t(5)); }); });
(void)({ const Value t124160 = P14_55721; ({ const Value t124161[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t124162[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_55722, undefined, t124162, uint32_t(1)); })}; invoke(t124160, NM(203), SITE(83866), t124161, uint32_t(2)); }); });
(void)({ const Value t124163 = P14_55721; ({ const Value t124164[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark4_55725}; invoke(t124163, NM(204), SITE(83867), t124164, uint32_t(5)); }); });
(void)({ const Value t124165 = P14_55721; ({ const Value t124166[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark4_55725}; invoke(t124165, NM(204), SITE(83868), t124166, uint32_t(5)); }); });
(void)({ const Value t124167 = P14_55721; ({ const Value t124168[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t124169[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_55722, undefined, t124169, uint32_t(1)); }), Value(1.6)}; invoke(t124167, NM(205), SITE(83869), t124168, uint32_t(3)); }); });
(void)({ const Value t124170 = P14_55721; ({ const Value t124171[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark4_55725}; invoke(t124170, NM(204), SITE(83870), t124171, uint32_t(5)); }); });
if (less(get(T4_55718, NM(191), SITE(83871)), Value(3.4), 1)) {
{
(void)({ const Value t124172 = P14_55721; ({ const Value t124173[] = {TX(3828), Value(6.2), Value(3.35), Value(0.72), ({ const Value t124174 = K_55716; ({ const Value t124175[] = {G.WHITE9_1562, Value(0.42)}; invoke(t124174, NM(188), SITE(83872), t124175, uint32_t(2)); }); })}; invoke(t124172, NM(60), SITE(83873), t124173, uint32_t(5)); }); });
(void)({ const Value t124176 = P14_55721; ({ const Value t124177[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t124178 = K_55716; ({ const Value t124179[] = {G.BLACK7_1564, Value(0.35)}; invoke(t124178, NM(188), SITE(83874), t124179, uint32_t(2)); }); }), Value(0.8)}; invoke(t124176, NM(205), SITE(83875), t124177, uint32_t(3)); }); });
}
}
(void)({ const Value t124180 = P14_55721; ({ const Value t124181[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_55724}; invoke(t124180, NM(203), SITE(83876), t124181, uint32_t(2)); }); });
(void)({ const Value t124182 = P14_55721; ({ const Value t124183[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t124184[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_55722, undefined, t124184, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_55718, NM(191), SITE(83877))))))}; invoke(t124182, NM(205), SITE(83878), t124183, uint32_t(3)); }); });
for (Walk t124185(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t124185.next();) { const Value t124186 = listOf(t124185.now()); Value a2_55728 = element(t124186, 0.0); Value col_55729 = element(t124186, 1.0);
{
(void)({ const Value t124187 = P14_55721; ({ const Value t124188[] = {Value((num(a2_55728) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t124189[] = {col_55729}; call(mat5_55722, undefined, t124189, uint32_t(1)); })}; invoke(t124187, NM(204), SITE(83879), t124188, uint32_t(5)); }); });
(void)({ const Value t124190 = P14_55721; ({ const Value t124191[] = {Value((num(a2_55728) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t124192[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_55722, undefined, t124192, uint32_t(1)); })}; invoke(t124190, NM(204), SITE(83880), t124191, uint32_t(5)); }); });
(void)({ const Value t124193 = P14_55721; ({ const Value t124194[] = {a2_55728, Value(2.22), Value(0.28), ({ const Value t124195[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_55722, undefined, t124195, uint32_t(1)); }), Value(true)}; invoke(t124193, NM(207), SITE(83881), t124194, uint32_t(5)); }); });
(void)({ const Value t124196 = P14_55721; ({ const Value t124197[] = {listed({listed({listed({add(a2_55728, Value(0.3)), Value(1.3)}), listed({add(a2_55728, Value(0.62)), Value(0.8)}), listed({add(a2_55728, Value(0.5)), Value(0.25)})})}), dark4_55725, Value(1.0)}; invoke(t124196, NM(205), SITE(83882), t124197, uint32_t(3)); }); });
}
}
Value Q_55727 = ({ const Value t124198[] = {K_55716, ({ const Value t124199 = P14_55721; ({ const Value t124200[] = {Value((-13.5))}; invoke(t124199, NM(76), SITE(83883), t124200, uint32_t(1)); }); }), ({ const Value t124201 = P14_55721; ({ const Value t124202[] = {Value(0.0)}; invoke(t124201, NM(198), SITE(83884), t124202, uint32_t(1)); }); }), get(T4_55718, NM(191), SITE(83885)), get(T4_55718, NM(195), SITE(83886)), Value(dir_55720)}; call(G.pen3_1569, undefined, t124198, uint32_t(6)); });
(void)({ const Value t124203 = Q_55727; ({ const Value t124204[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_55724}; invoke(t124203, NM(203), SITE(83887), t124204, uint32_t(2)); }); });
(void)({ const Value t124205 = Q_55727; ({ const Value t124206[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark4_55725}; invoke(t124205, NM(203), SITE(83888), t124206, uint32_t(2)); }); });
(void)({ const Value t124207 = Q_55727; ({ const Value t124208[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t124209[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_55722, undefined, t124209, uint32_t(1)); })}; invoke(t124207, NM(204), SITE(83889), t124208, uint32_t(5)); }); });
(void)({ const Value t124210 = Q_55727; ({ const Value t124211[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t124212[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_55722, undefined, t124212, uint32_t(1)); })}; invoke(t124210, NM(204), SITE(83890), t124211, uint32_t(5)); }); });
(void)({ const Value t124213 = P14_55721; ({ const Value t124214[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t124215[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_55722, undefined, t124215, uint32_t(1)); })}; invoke(t124213, NM(204), SITE(83891), t124214, uint32_t(5)); }); });
(void)({ const Value t124216 = P14_55721; ({ const Value t124217[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t124218[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_55722, undefined, t124218, uint32_t(1)); })}; invoke(t124216, NM(203), SITE(83892), t124217, uint32_t(2)); }); });
return undefined;
}
// regions5 59216
Value w9042(const Call& c) { Globals& G = *now_; (void)c;     Value old2_56661 = c[0]; Value plain11_56662 = c[1]; 
const Value t126694 = old2_56661; needObject(t126694); Value basin2_56663 = get(t126694, NM(2779), SITE(85483)); Value mojave_56664 = get(t126694, NM(2780), SITE(85484)); Value buttes2_56665 = get(t126694, NM(1475), SITE(85485)); Value town2_56666 = get(t126694, NM(66), SITE(85486)); Value wild3_56667 = get(mojave_56664, NM(1140), SITE(85487)); Value water5_56668 = made(SHAPE(1487), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_56669 = Value(function(w9043, "only2", 1, {}, 2));
return made(SHAPE(1488), {({ Obj* t126695 = object(36); copyInto(t126695, basin2_56663); t126695->put(NM(18), TX(6751)); t126695->put(NM(395), Value(1284.0)); t126695->put(NM(24), Value(14000.0)); t126695->put(NM(449), Value(1.4)); t126695->put(NM(370), listed({Value(1300.0), Value(2100.0)})); t126695->put(NM(450), Value(0.3)); t126695->put(NM(252), Value(3.0)); t126695->put(NM(97), listed({Value(6000.0), Value(20000.0)})); t126695->put(NM(410), Value(0.92)); t126695->put(NM(414), Value(30.0)); t126695->put(NM(237), Value(5.6)); t126695->put(NM(2789), Value(true)); t126695->put(NM(1380), Value(true)); t126695->put(NM(307), Value(false)); t126695->put(NM(1435), Value(0.0)); t126695->put(NM(1724), get(G.SHAPE3_1630, NM(2781), SITE(85488))); t126695->put(NM(267), Value(2300.0)); t126695->put(NM(430), Value(3400.0)); t126695->put(NM(1310), listed({Value(124.0), Value(112.0), Value(112.0)})); t126695->put(NM(422), Value(array())); t126695->put(NM(336), listed({Value(244.0), Value(242.0), Value(236.0)})); t126695->put(NM(1347), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t126695->put(NM(1381), Value(0.1)); t126695->put(NM(308), listed({Value(198.0), Value(190.0), Value(180.0)})); t126695->put(NM(173), Value(array())); t126695->put(NM(859), Value(0.02)); t126695->put(NM(1386), Value(0.0)); t126695->put(NM(1321), Value(0.0)); t126695->put(NM(1378), listed({Value(190.0), Value(178.0), Value(136.0)})); t126695->put(NM(860), Value(function(w9045, "species", 1, {}, 2))); t126695->put(NM(429), listed({listed({TX(6752), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(6753), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(6754), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(6755), Value(259.0), Value(259.0)}), listed({TX(6752), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1634), Value(1400.0), Value(2600.0)}), listed({TX(6756), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(6757), Value(1700.0), Value(2700.0)})})); t126695->put(NM(1037), Value(true)); t126695->put(NM(465), listed({listed({TX(6003), Value(1.0)}), listed({TX(6006), Value(1.0)}), listed({TX(6326), Value(1.4)}), listed({TX(6758), Value(0.8)}), listed({TX(6499), Value(0.6)})})); t126695->put(NM(1140), listed({listed({TX(6759), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6760), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6761), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_1679}), listed({TX(6762), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(6763), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(6764), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(6765), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w9046, "", 1, {}, 2))}), listed({TX(1649), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1679}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6486), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6766), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_1677}), listed({TX(6767), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6732), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t126695->put(NM(1403), listed({listed({TX(182), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(6768), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(6769), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6770), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_1676})})); Value{t126695}; }), ({ Obj* t126696 = object(29); copyInto(t126696, mojave_56664); t126696->put(NM(18), TX(6771)); t126696->put(NM(395), Value(1180.0)); t126696->put(NM(24), Value(7000.0)); t126696->put(NM(449), Value(44.0)); t126696->put(NM(370), listed({Value(600.0), Value(980.0)})); t126696->put(NM(450), Value(6.0)); t126696->put(NM(97), listed({Value(1100.0), Value(5200.0)})); t126696->put(NM(410), Value(0.52)); t126696->put(NM(414), Value(24.0)); t126696->put(NM(237), Value(4.0)); t126696->put(NM(1037), Value(false)); t126696->put(NM(307), Value(false)); t126696->put(NM(2790), Value(true)); t126696->put(NM(1724), ({ const Value t126697[] = {made(SHAPE(1489), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_56662, undefined, t126697, uint32_t(1)); })); t126696->put(NM(267), Value(1700.0)); t126696->put(NM(430), Value(2600.0)); t126696->put(NM(1310), listed({Value(150.0), Value(120.0), Value(98.0)})); t126696->put(NM(336), listed({Value(180.0), Value(152.0), Value(114.0)})); t126696->put(NM(1347), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t126696->put(NM(308), listed({Value(186.0), Value(154.0), Value(124.0)})); t126696->put(NM(173), listed({listed({TX(6772), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(6773), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(6774), Value(0.3), Value(0.7), Value(0.05)})})); t126696->put(NM(859), Value(1.5)); t126696->put(NM(1321), Value(0.12)); t126696->put(NM(14), Value(0.5)); t126696->put(NM(860), Value(function(w9047, "species", 1, {}, 2))); t126696->put(NM(429), listed({listed({TX(6775), Value(130.0), Value(230.0)}), listed({TX(6776), Value(300.0), Value(560.0)}), listed({TX(6775), Value(160.0), Value(300.0)}), listed({TX(6777), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(6776), Value(340.0), Value(620.0)}), listed({TX(6778), Value(130.0), Value(240.0)}), listed({TX(6779), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(6780), Value(260.0), Value(460.0)})})); t126696->put(NM(1140), ({ Arr* t126698 = array(10); t126698->push(listed({TX(6781), Value(4.0), Value(54.0), Value(72.0)})); t126698->push(listed({TX(6782), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})); t126698->push(listed({TX(6783), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_1679})); t126698->push(listed({TX(6784), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678})); t126698->push(listed({TX(6766), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_1677})); t126698->push(listed({TX(1002), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680})); t126698->push(listed({TX(6785), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_1676})); t126698->push(listed({TX(6786), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_1676})); spread(t126698, ({ const Value t126699[] = {wild3_56667, TX(757), TX(758), TX(6236), TX(6787), TX(603), TX(1664), TX(6486), TX(6788), TX(922), TX(1667)}; call(only2_56669, undefined, t126699, uint32_t(11)); })); t126698->push(listed({TX(1280), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680})); Value{t126698}; })); t126696->put(NM(1403), listed({listed({TX(6789), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(182), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(734), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1679})})); Value{t126696}; }), ({ Obj* t126700 = object(35); copyInto(t126700, buttes2_56665); t126700->put(NM(18), TX(6790)); t126700->put(NM(474), Value(0.06)); t126700->put(NM(395), Value(1480.0)); t126700->put(NM(24), Value(5200.0)); t126700->put(NM(449), Value(60.0)); t126700->put(NM(370), listed({Value(420.0), Value(700.0)})); t126700->put(NM(450), Value(7.0)); t126700->put(NM(252), Value(7.6)); t126700->put(NM(388), Value(44.0)); t126700->put(NM(389), Value(24.0)); t126700->put(NM(97), listed({Value(280.0), Value(2200.0)})); t126700->put(NM(410), Value(0.34)); t126700->put(NM(414), Value(24.0)); t126700->put(NM(237), Value(3.2)); t126700->put(NM(1475), Value(0.0)); t126700->put(NM(2473), Value(true)); t126700->put(NM(443), Value(90.0)); t126700->put(NM(1724), get(G.SHAPE3_1630, NM(2783), SITE(85489))); t126700->put(NM(267), Value(1500.0)); t126700->put(NM(430), Value(2400.0)); t126700->put(NM(1310), listed({Value(172.0), Value(104.0), Value(78.0)})); t126700->put(NM(1395), Value(true)); t126700->put(NM(1435), Value(0.1)); t126700->put(NM(336), listed({Value(184.0), Value(116.0), Value(80.0)})); t126700->put(NM(1347), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t126700->put(NM(308), listed({Value(190.0), Value(104.0), Value(70.0)})); t126700->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(6773), Value(0.4), Value(0.8), Value(0.08)})})); t126700->put(NM(859), Value(0.72)); t126700->put(NM(1321), Value(0.5)); t126700->put(NM(860), Value(function(w9048, "species", 1, {}, 2))); t126700->put(NM(422), listed({listed({TX(41), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(42), Value(0.5), Value(120.0), Value(420.0)})})); t126700->put(NM(429), listed({listed({TX(6791), Value(300.0), Value(520.0)}), listed({TX(6792), Value(150.0), Value(260.0)}), listed({TX(6793), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(6794), Value(330.0), Value(560.0)}), listed({TX(6795), Value(151.0), Value(168.0)}), listed({TX(6796), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(6792), Value(180.0), Value(320.0)}), listed({TX(6797), Value(420.0), Value(760.0)}), listed({TX(6794), Value(330.0), Value(560.0)}), listed({TX(6791), Value(340.0), Value(600.0)})})); t126700->put(NM(1140), listed({listed({TX(6798), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6799), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(6800), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6801), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_1679}), listed({TX(6802), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6781), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(6803), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6804), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_1679}), listed({TX(6785), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_1676}), listed({TX(6805), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_1676}), listed({TX(603), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6806), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(740), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_1679}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6236), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(6486), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6784), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678}), listed({TX(6766), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_1677})})); t126700->put(NM(1403), listed({listed({TX(6807), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_1679}), listed({TX(6769), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6808), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126700}; }), ({ Obj* t126701 = object(28); copyInto(t126701, town2_56666); t126701->put(NM(18), TX(6809)); t126701->put(NM(419), TX(15)); t126701->put(NM(1037), Value(false)); t126701->put(NM(546), Value(true)); t126701->put(NM(395), Value(620.0)); t126701->put(NM(410), Value(0.84)); t126701->put(NM(97), listed({Value(1600.0), Value(5000.0)})); t126701->put(NM(414), Value(5.0)); t126701->put(NM(237), Value(2.2)); t126701->put(NM(436), Value(false)); t126701->put(NM(848), TX(189)); t126701->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85490))); t126701->put(NM(431), listed({Value(500.0), Value(900.0)})); t126701->put(NM(336), listed({Value(150.0), Value(136.0), Value(118.0)})); t126701->put(NM(1347), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t126701->put(NM(1381), Value(0.0)); t126701->put(NM(859), Value(0.02)); t126701->put(NM(1386), Value(0.0)); t126701->put(NM(173), Value(array())); t126701->put(NM(14), Value(1.6)); t126701->put(NM(557), TX(15)); t126701->put(NM(455), Value(13.0)); t126701->put(NM(429), listed({listed({TX(6810), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(6811), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(149), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(6812), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(6810), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(6813), Value(210.0), Value(260.0), Value(1.0)})})); t126701->put(NM(860), Value(function(w9049, "species", 1, {}, 2))); t126701->put(NM(465), listed({listed({TX(6004), Value(2.0)}), listed({TX(6327), Value(1.6)}), listed({TX(6326), Value(1.0)}), listed({TX(6006), Value(0.6)})})); t126701->put(NM(1140), listed({listed({TX(4310), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(6814), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6815), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6816), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6817), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6818), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6819), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6014), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1664), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6732), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0)})})); t126701->put(NM(1403), listed({listed({TX(6820), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6821), Value(1.6), Value(0.0), Value(0.0)})})); Value{t126701}; }), ({ Obj* t126702 = object(30); copyInto(t126702, town2_56666); t126702->put(NM(18), TX(6822)); t126702->put(NM(419), TX(1763)); t126702->put(NM(1037), Value(false)); t126702->put(NM(2021), Value(true)); t126702->put(NM(1500), Value(1800.0)); t126702->put(NM(395), Value(690.0)); t126702->put(NM(370), listed({Value(460.0), Value(620.0)})); t126702->put(NM(410), Value(0.5)); t126702->put(NM(97), listed({Value(600.0), Value(2400.0)})); t126702->put(NM(414), Value(5.0)); t126702->put(NM(237), Value(2.6)); t126702->put(NM(436), Value(false)); t126702->put(NM(848), TX(189)); t126702->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85491))); t126702->put(NM(431), listed({Value(500.0), Value(1000.0)})); t126702->put(NM(336), listed({Value(166.0), Value(142.0), Value(112.0)})); t126702->put(NM(1347), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t126702->put(NM(1381), Value(0.22)); t126702->put(NM(859), Value(0.3)); t126702->put(NM(1386), Value(0.62)); t126702->put(NM(173), Value(array())); t126702->put(NM(14), Value(1.2)); t126702->put(NM(557), TX(97)); t126702->put(NM(455), Value(15.0)); t126702->put(NM(429), listed({listed({TX(6823), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(6824), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(6825), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6826), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(6827), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(6828), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(6824), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(6823), Value(90.0), Value(130.0), Value(1.0)})})); t126702->put(NM(860), Value(function(w9050, "species", 1, {}, 2))); t126702->put(NM(465), listed({listed({TX(6004), Value(2.0)}), listed({TX(1914), Value(2.0)}), listed({TX(6006), Value(1.0)}), listed({TX(6327), Value(0.6)}), listed({TX(6326), Value(0.8)})})); t126702->put(NM(1140), listed({listed({TX(6829), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6830), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6831), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6832), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6833), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6834), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6835), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6836), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6837), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6786), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6838), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1676})})); t126702->put(NM(1403), listed({listed({TX(757), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6820), Value(1.0), Value(0.0), Value(0.0)})})); Value{t126702}; }), ({ Obj* t126703 = object(38); copyInto(t126703, mojave_56664); copyInto(t126703, water5_56668); t126703->put(NM(18), TX(6839)); t126703->put(NM(395), add(get(G.LEVEL4_1621, NM(2777), SITE(85492)), Value(10.0))); t126703->put(NM(24), Value(2600.0)); t126703->put(NM(449), Value(5.0)); t126703->put(NM(370), listed({Value(340.0), Value(480.0)})); t126703->put(NM(450), Value(2.6)); t126703->put(NM(252), Value(7.0)); t126703->put(NM(388), Value(55.0)); t126703->put(NM(389), Value(26.0)); t126703->put(NM(97), listed({Value(260.0), Value(1700.0)})); t126703->put(NM(410), Value(0.24)); t126703->put(NM(414), Value(13.0)); t126703->put(NM(237), Value(4.0)); t126703->put(NM(396), add(get(G.LEVEL4_1621, NM(2777), SITE(85493)), Value(6.0))); t126703->put(NM(319), Value((-0.5))); t126703->put(NM(394), made(SHAPE(963), {get(G.LEVEL4_1621, NM(2777), SITE(85494))})); t126703->put(NM(309), get(G.BANK3_1622, NM(2777), SITE(85495))); t126703->put(NM(306), Value(true)); t126703->put(NM(1724), get(G.SHAPE3_1630, NM(2777), SITE(85496))); t126703->put(NM(1310), listed({Value(146.0), Value(98.0), Value(78.0)})); t126703->put(NM(267), Value(900.0)); t126703->put(NM(430), Value(1700.0)); t126703->put(NM(1435), Value(0.0)); t126703->put(NM(443), Value(90.0)); t126703->put(NM(336), listed({Value(172.0), Value(128.0), Value(96.0)})); t126703->put(NM(1347), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t126703->put(NM(1381), Value(0.2)); t126703->put(NM(308), listed({Value(152.0), Value(98.0), Value(76.0)})); t126703->put(NM(859), Value(0.34)); t126703->put(NM(1386), Value(0.0)); t126703->put(NM(173), listed({listed({TX(6772), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1684), Value(0.3), Value(0.5), Value(0.08)})})); t126703->put(NM(860), Value(function(w9051, "species", 1, {}, 2))); t126703->put(NM(429), listed({listed({TX(6840), Value(260.0), Value(300.0)}), listed({TX(6841), Value(160.0), Value(235.0)}), listed({TX(6842), Value(130.0), Value(170.0)}), listed({TX(6843), Value(108.0), Value(126.0)}), listed({TX(6844), Value(152.0), Value(210.0)}), listed({TX(6845), Value(108.0), Value(124.0)}), listed({TX(6841), Value(160.0), Value(252.0)}), listed({TX(6842), Value(130.0), Value(170.0)})})); t126703->put(NM(465), listed({listed({TX(6003), Value(2.4)}), listed({TX(6499), Value(1.6)}), listed({TX(6787), Value(1.4)}), listed({TX(6327), Value(0.6)})})); t126703->put(NM(1140), listed({listed({TX(6846), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6847), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(1950), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6848), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(751), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6785), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6486), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680}), listed({TX(6849), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w9052, "", 1, {}, 2))}), listed({TX(6784), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1678}), listed({TX(6732), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t126703->put(NM(1403), listed({listed({TX(6850), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(182), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_1677})})); Value{t126703}; }), ({ Obj* t126704 = object(46); copyInto(t126704, basin2_56663); t126704->put(NM(18), TX(6851)); t126704->put(NM(474), Value(0.15)); t126704->put(NM(453), Value(false)); t126704->put(NM(439), Value(true)); t126704->put(NM(395), Value(2360.0)); t126704->put(NM(24), Value(4200.0)); t126704->put(NM(449), Value(46.0)); t126704->put(NM(370), listed({Value(360.0), Value(540.0)})); t126704->put(NM(450), Value(7.0)); t126704->put(NM(252), Value(7.4)); t126704->put(NM(388), Value(44.0)); t126704->put(NM(389), Value(24.0)); t126704->put(NM(97), listed({Value(220.0), Value(1700.0)})); t126704->put(NM(410), Value(0.3)); t126704->put(NM(414), Value(22.0)); t126704->put(NM(237), Value(4.0)); t126704->put(NM(319), Value(0.1)); t126704->put(NM(443), Value(90.0)); t126704->put(NM(1724), get(G.SHAPE3_1630, NM(2791), SITE(85497))); t126704->put(NM(267), Value(1500.0)); t126704->put(NM(430), Value(2400.0)); t126704->put(NM(1310), listed({Value(112.0), Value(118.0), Value(92.0)})); t126704->put(NM(1435), Value(0.4)); t126704->put(NM(1395), Value(true)); t126704->put(NM(396), Value(1200.0)); t126704->put(NM(557), TX(6749)); t126704->put(NM(848), TX(1583)); t126704->put(NM(1379), Value(false)); t126704->put(NM(625), listed({Value(2000.0), Value(3050.0), ({ const Value t126705[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1623, undefined, t126705, uint32_t(2)); })})); t126704->put(NM(336), ({ const Value t126706[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1623, undefined, t126706, uint32_t(2)); })); t126704->put(NM(1347), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t126704->put(NM(1381), Value(0.2)); t126704->put(NM(308), listed({Value(150.0), Value(132.0), Value(116.0)})); t126704->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.1)})})); t126704->put(NM(859), Value(0.74)); t126704->put(NM(1386), Value(0.01)); t126704->put(NM(1321), Value(0.24)); t126704->put(NM(1378), listed({Value(156.0), Value(158.0), Value(92.0)})); t126704->put(NM(1394), Value(3000.0)); t126704->put(NM(860), Value(function(w9053, "species", 3, {}, 2))); t126704->put(NM(429), listed({listed({TX(6852), Value(151.0), Value(164.0)}), listed({TX(6853), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(6854), Value(300.0), Value(460.0)}), listed({TX(6855), Value(151.0), Value(164.0)}), listed({TX(6856), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(6857), Value(151.0), Value(170.0)}), listed({TX(6852), Value(151.0), Value(164.0)}), listed({TX(6858), Value(420.0), Value(760.0)})})); t126704->put(NM(465), listed({listed({TX(6859), Value(2.4)}), listed({TX(6499), Value(1.8)}), listed({TX(6006), Value(1.4)}), listed({TX(1914), Value(2.0)})})); t126704->put(NM(422), listed({listed({TX(41), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t126704->put(NM(1140), listed({listed({TX(6860), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6861), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(6862), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm7_1680}), listed({TX(6863), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_1682}), listed({TX(6864), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(6865), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_1681}), listed({TX(6866), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_1681}), listed({TX(6867), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_1683}), listed({TX(6868), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(6784), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678}), listed({TX(740), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(6869), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6870), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6802), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})})); t126704->put(NM(1403), listed({listed({TX(734), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_1679}), listed({TX(6871), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_1676}), listed({TX(6808), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126704}; }), ({ Obj* t126707 = object(47); copyInto(t126707, basin2_56663); copyInto(t126707, water5_56668); t126707->put(NM(18), TX(6872)); t126707->put(NM(474), Value(1.01)); t126707->put(NM(453), Value(false)); t126707->put(NM(439), Value(false)); t126707->put(NM(395), add(get(G.LEVEL4_1621, NM(1489), SITE(85498)), Value(9.0))); t126707->put(NM(24), Value(2600.0)); t126707->put(NM(449), Value(5.0)); t126707->put(NM(370), listed({Value(340.0), Value(470.0)})); t126707->put(NM(450), Value(2.6)); t126707->put(NM(252), Value(6.0)); t126707->put(NM(388), Value(55.0)); t126707->put(NM(389), Value(26.0)); t126707->put(NM(97), listed({Value(240.0), Value(1600.0)})); t126707->put(NM(410), Value(0.24)); t126707->put(NM(414), Value(14.0)); t126707->put(NM(237), Value(3.0)); t126707->put(NM(396), add(get(G.LEVEL4_1621, NM(1489), SITE(85499)), Value(5.0))); t126707->put(NM(319), Value(0.1)); t126707->put(NM(443), Value(80.0)); t126707->put(NM(394), made(SHAPE(963), {get(G.LEVEL4_1621, NM(1489), SITE(85500))})); t126707->put(NM(309), get(G.BANK3_1622, NM(1489), SITE(85501))); t126707->put(NM(2792), Value(true)); t126707->put(NM(1724), get(G.SHAPE3_1630, NM(1489), SITE(85502))); t126707->put(NM(1310), listed({Value(122.0), Value(122.0), Value(116.0)})); t126707->put(NM(267), Value(900.0)); t126707->put(NM(430), Value(1700.0)); t126707->put(NM(1435), Value(0.1)); t126707->put(NM(557), TX(6749)); t126707->put(NM(1379), Value(false)); t126707->put(NM(848), TX(1583)); t126707->put(NM(336), listed({Value(128.0), Value(118.0), Value(86.0)})); t126707->put(NM(1347), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t126707->put(NM(1381), Value(0.16)); t126707->put(NM(308), listed({Value(168.0), Value(162.0), Value(152.0)})); t126707->put(NM(625), listed({add(get(G.LEVEL4_1621, NM(1489), SITE(85503)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t126707->put(NM(859), Value(0.52)); t126707->put(NM(1386), Value(0.05)); t126707->put(NM(173), Value(array())); t126707->put(NM(1378), listed({Value(150.0), Value(148.0), Value(92.0)})); t126707->put(NM(1394), Value(2700.0)); t126707->put(NM(860), Value(function(w9054, "species", 1, {}, 2))); t126707->put(NM(429), listed({listed({TX(6873), Value(500.0), Value(900.0)}), listed({TX(6874), Value(175.0), Value(250.0)}), listed({TX(6875), Value(151.0), Value(170.0)}), listed({TX(6876), Value(160.0), Value(250.0)}), listed({TX(6877), Value(500.0), Value(900.0)}), listed({TX(6874), Value(170.0), Value(252.0)}), listed({TX(6878), Value(500.0), Value(900.0)}), listed({TX(6873), Value(500.0), Value(900.0)}), listed({TX(6858), Value(700.0), Value(1200.0)})})); t126707->put(NM(465), listed({listed({TX(6003), Value(1.6)}), listed({TX(6859), Value(1.8)}), listed({TX(6499), Value(1.2)}), listed({TX(6006), Value(1.4)}), listed({TX(1914), Value(1.4)})})); t126707->put(NM(1140), listed({listed({TX(6879), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6880), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(1083), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6881), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6781), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6882), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1681}), listed({TX(6865), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1681}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6486), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6861), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6847), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6849), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w9055, "", 1, {}, 2))}), listed({TX(6883), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6784), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1678})})); t126707->put(NM(1403), listed({listed({TX(6816), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(734), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679})})); Value{t126707}; }), ({ Obj* t126708 = object(32); copyInto(t126708, mojave_56664); t126708->put(NM(18), TX(6884)); t126708->put(NM(395), Value(700.0)); t126708->put(NM(24), Value(12000.0)); t126708->put(NM(449), Value(8.0)); t126708->put(NM(370), listed({Value(900.0), Value(1500.0)})); t126708->put(NM(450), Value(1.4)); t126708->put(NM(252), Value(3.4)); t126708->put(NM(97), listed({Value(3500.0), Value(12000.0)})); t126708->put(NM(410), Value(0.8)); t126708->put(NM(414), Value(24.0)); t126708->put(NM(237), Value(5.0)); t126708->put(NM(1037), Value(false)); t126708->put(NM(307), Value(true)); t126708->put(NM(1435), Value(1.0)); t126708->put(NM(1724), get(G.SHAPE3_1630, NM(2793), SITE(85504))); t126708->put(NM(267), Value(1500.0)); t126708->put(NM(430), Value(2300.0)); t126708->put(NM(848), TX(1583)); t126708->put(NM(1310), listed({Value(142.0), Value(112.0), Value(94.0)})); t126708->put(NM(422), Value(array())); t126708->put(NM(336), listed({Value(192.0), Value(168.0), Value(132.0)})); t126708->put(NM(1347), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t126708->put(NM(859), Value(0.26)); t126708->put(NM(1386), Value(0.0)); t126708->put(NM(1321), Value(0.0)); t126708->put(NM(173), listed({listed({TX(6772), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1684), Value(0.3), Value(0.5), Value(0.08)})})); t126708->put(NM(860), Value(function(w9056, "species", 1, {}, 2))); t126708->put(NM(429), listed({listed({TX(6885), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(6886), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(6887), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(6888), Value(420.0), Value(760.0)}), listed({TX(6885), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(6889), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(6890), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(6757), Value(1700.0), Value(2700.0)})})); t126708->put(NM(465), listed({listed({TX(6326), Value(2.4)}), listed({TX(6758), Value(1.4)}), listed({TX(6499), Value(1.0)}), listed({TX(6787), Value(1.4)}), listed({TX(6327), Value(1.0)})})); t126708->put(NM(1140), listed({listed({TX(6891), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6892), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6770), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_1676}), listed({TX(6893), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(6894), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(6895), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(948), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680}), listed({TX(757), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(6732), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1667), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1649), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1679}), listed({TX(6765), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w9057, "", 1, {}, 2))}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6236), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(6766), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_1677})})); t126708->put(NM(1403), listed({listed({TX(182), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(6896), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_1676}), listed({TX(6897), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_1679})})); Value{t126708}; }), ({ Obj* t126709 = object(35); copyInto(t126709, get(old2_56661, NM(2794), SITE(85505))); t126709->put(NM(18), TX(6898)); t126709->put(NM(474), Value(0.15)); t126709->put(NM(395), Value(1420.0)); t126709->put(NM(24), Value(5000.0)); t126709->put(NM(449), Value(60.0)); t126709->put(NM(370), listed({Value(420.0), Value(680.0)})); t126709->put(NM(450), Value(7.0)); t126709->put(NM(252), Value(7.4)); t126709->put(NM(388), Value(44.0)); t126709->put(NM(389), Value(24.0)); t126709->put(NM(97), listed({Value(300.0), Value(2400.0)})); t126709->put(NM(410), Value(0.36)); t126709->put(NM(414), Value(20.0)); t126709->put(NM(237), Value(4.0)); t126709->put(NM(2795), Value(true)); t126709->put(NM(443), Value(90.0)); t126709->put(NM(1724), ({ const Value t126710[] = {made(SHAPE(1489), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_56662, undefined, t126710, uint32_t(1)); })); t126709->put(NM(267), Value(1300.0)); t126709->put(NM(430), Value(2100.0)); t126709->put(NM(1310), listed({Value(148.0), Value(104.0), Value(84.0)})); t126709->put(NM(1395), Value(true)); t126709->put(NM(848), TX(1583)); t126709->put(NM(319), Value((-0.44))); t126709->put(NM(336), listed({Value(162.0), Value(120.0), Value(90.0)})); t126709->put(NM(1347), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t126709->put(NM(308), listed({Value(166.0), Value(104.0), Value(78.0)})); t126709->put(NM(859), Value(0.6)); t126709->put(NM(1386), Value(0.03)); t126709->put(NM(1321), Value(0.42)); t126709->put(NM(860), Value(function(w9058, "species", 1, {}, 2))); t126709->put(NM(429), listed({listed({TX(6899), Value(1810.0), Value(1900.0)}), listed({TX(6900), Value(520.0), Value(900.0)}), listed({TX(6901), Value(260.0), Value(460.0)}), listed({TX(6902), Value(151.0), Value(164.0)}), listed({TX(6903), Value(700.0), Value(1200.0)}), listed({TX(6780), Value(170.0), Value(340.0)}), listed({TX(6899), Value(1810.0), Value(1900.0)}), listed({TX(6900), Value(560.0), Value(900.0)}), listed({TX(6901), Value(280.0), Value(480.0)}), listed({TX(6904), Value(100.0), Value(180.0), Value(1.0)})})); t126709->put(NM(422), listed({listed({TX(41), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(42), Value(0.5), Value(120.0), Value(340.0)})})); t126709->put(NM(1140), listed({listed({TX(6905), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_1676}), listed({TX(6906), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(6907), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6908), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6909), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(6910), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(751), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(922), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1667), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1662), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(6911), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6787), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_1676}), listed({TX(6732), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6912), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1679}), listed({TX(603), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})})); t126709->put(NM(1403), listed({listed({TX(6913), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_1679}), listed({TX(6914), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6915), Value(1.0), Value(54.0), Value(60.0)})})); Value{t126709}; }), ({ Obj* t126711 = object(32); copyInto(t126711, buttes2_56665); t126711->put(NM(18), TX(6916)); t126711->put(NM(395), Value(1660.0)); t126711->put(NM(24), Value(6000.0)); t126711->put(NM(449), Value(36.0)); t126711->put(NM(370), listed({Value(480.0), Value(800.0)})); t126711->put(NM(450), Value(5.0)); t126711->put(NM(97), listed({Value(700.0), Value(3600.0)})); t126711->put(NM(410), Value(0.46)); t126711->put(NM(414), Value(25.0)); t126711->put(NM(237), Value(5.0)); t126711->put(NM(1475), Value(0.0)); t126711->put(NM(1164), Value(true)); t126711->put(NM(1724), get(G.SHAPE3_1630, NM(2787), SITE(85506))); t126711->put(NM(267), Value(1700.0)); t126711->put(NM(430), Value(2700.0)); t126711->put(NM(1310), listed({Value(156.0), Value(108.0), Value(100.0)})); t126711->put(NM(1435), Value(0.1)); t126711->put(NM(336), listed({Value(186.0), Value(162.0), Value(140.0)})); t126711->put(NM(1347), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t126711->put(NM(308), listed({Value(172.0), Value(128.0), Value(116.0)})); t126711->put(NM(173), listed({listed({TX(1684), Value(0.2), Value(0.5), Value(0.07)})})); t126711->put(NM(859), Value(0.16)); t126711->put(NM(1321), Value(0.0)); t126711->put(NM(1386), Value(0.0)); t126711->put(NM(1378), listed({Value(176.0), Value(156.0), Value(104.0)})); t126711->put(NM(860), Value(function(w9059, "species", 1, {}, 2))); t126711->put(NM(422), listed({listed({TX(41), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t126711->put(NM(429), listed({listed({TX(6917), Value(130.0), Value(220.0)}), listed({TX(6918), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(6919), Value(96.0), Value(103.0)}), listed({TX(6920), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(6917), Value(150.0), Value(260.0)}), listed({TX(6921), Value(151.0), Value(166.0)}), listed({TX(6795), Value(151.0), Value(168.0)})})); t126711->put(NM(465), listed({listed({TX(6499), Value(2.0)}), listed({TX(6787), Value(1.6)}), listed({TX(6859), Value(1.4)}), listed({TX(6006), Value(1.6)})})); t126711->put(NM(1140), listed({listed({TX(6922), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(6923), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_1679}), listed({TX(6924), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6925), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6926), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm7_1680}), listed({TX(458), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6697), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_1676}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6806), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6870), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6914), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6236), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(948), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6486), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1676})})); t126711->put(NM(1403), listed({listed({TX(6789), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(6769), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6808), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126711}; }), ({ Obj* t126712 = object(38); copyInto(t126712, basin2_56663); t126712->put(NM(18), TX(6927)); t126712->put(NM(453), Value(false)); t126712->put(NM(319), Value(0.1)); t126712->put(NM(395), Value(1500.0)); t126712->put(NM(24), Value(9000.0)); t126712->put(NM(449), Value(10.0)); t126712->put(NM(370), listed({Value(760.0), Value(1200.0)})); t126712->put(NM(450), Value(1.6)); t126712->put(NM(252), Value(4.0)); t126712->put(NM(97), listed({Value(1800.0), Value(8000.0)})); t126712->put(NM(410), Value(0.74)); t126712->put(NM(414), Value(18.0)); t126712->put(NM(237), Value(3.4)); t126712->put(NM(14), Value(0.6)); t126712->put(NM(1435), Value(0.8)); t126712->put(NM(2796), Value(true)); t126712->put(NM(1724), get(G.SHAPE3_1630, NM(2793), SITE(85507))); t126712->put(NM(267), Value(1200.0)); t126712->put(NM(430), Value(2000.0)); t126712->put(NM(848), TX(1583)); t126712->put(NM(1379), Value(false)); t126712->put(NM(1310), listed({Value(128.0), Value(108.0), Value(94.0)})); t126712->put(NM(557), TX(1654)); t126712->put(NM(443), Value(100.0)); t126712->put(NM(336), listed({Value(146.0), Value(138.0), Value(96.0)})); t126712->put(NM(1347), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t126712->put(NM(1381), Value(0.72)); t126712->put(NM(859), Value(0.22)); t126712->put(NM(1386), Value(0.1)); t126712->put(NM(1321), Value(0.0)); t126712->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.05)})})); t126712->put(NM(1378), listed({Value(146.0), Value(156.0), Value(84.0)})); t126712->put(NM(860), Value(function(w9060, "species", 1, {}, 2))); t126712->put(NM(429), listed({listed({TX(6928), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6929), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(6930), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(6931), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(6932), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(6928), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(6933), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(6934), Value(92.0), Value(150.0), Value(1.0)})})); t126712->put(NM(465), listed({listed({TX(6006), Value(2.0)}), listed({TX(6499), Value(2.0)}), listed({TX(6005), Value(1.6)}), listed({TX(6935), Value(1.4)}), listed({TX(6528), Value(1.4)})})); t126712->put(NM(1140), listed({listed({TX(6936), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_1679}), listed({TX(6937), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_1683}), listed({TX(6938), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_1683}), listed({TX(6939), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(6940), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_1676}), listed({TX(6941), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6942), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6943), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6944), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(6945), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6837), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1664), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6946), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6947), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_1676}), listed({TX(1660), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(6948), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm7_1680})})); t126712->put(NM(1403), listed({listed({TX(1647), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_1679}), listed({TX(6949), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_1676}), listed({TX(6950), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1679})})); Value{t126712}; })});
}
// function 59564
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value e_56687 = c[0]; 
return ({ const Value t126724 = ({ const Value t126723[] = {e_56687}; call(G.dry_1679, undefined, t126723, uint32_t(1)); }); !truthy(t126724) ? t126724 : Value(less(get(get(e_56687, NM(91), SITE(85516)), NM(70), SITE(85517)), Value(17.0), 1)); });
}
// species 59675
Value w9060(const Call& c) { (void)c;     Value r_56690 = c[0]; 
return (less(r_56690, Value(0.62), 0) ? listed({TX(6953), Value(9.0), Value(18.0)}) : (less(r_56690, Value(0.82), 0) ? listed({TX(1628), Value(12.0), Value(20.0)}) : listed({TX(1684), Value(0.5), Value(1.2)})));
}
// hidden 60191
Value w9093(const Call& c) { (void)c;     Value K_56806 = c[0]; Value X_56807 = c[1]; Value z_56808 = c[2]; Value H5_56809 = c[3]; 
Value eye3_56810 = (truthy(({ Value t126869 = ({ const Value t126865 = K_56806; ({ const Value t126866[] = {Value(0.0), Value(100.0)}; invoke(t126865, NM(261), SITE(85572), t126866, uint32_t(2)); }); }); (num(t126869) - num(({ const Value t126867 = K_56806; ({ const Value t126868[] = {Value(1.0), Value(100.0)}; invoke(t126867, NM(261), SITE(85573), t126868, uint32_t(2)); }); }))); })) ? ({ Value t126864 = ({ const Value t126851 = get(K_56806, NM(90), SITE(85563)); ({ const Value t126852[] = {X_56807}; invoke(t126851, NM(338), SITE(85564), t126852, uint32_t(1)); }); }); add(t126864, Value(({ double t126863 = ({ Value t126857 = get(K_56806, NM(574), SITE(85565)); (num(t126857) - num(({ const Value t126853 = K_56806; ({ const Value t126854[] = {({ const Value t126855 = get(K_56806, NM(90), SITE(85566)); ({ const Value t126856[] = {get(K_56806, NM(81), SITE(85567))}; invoke(t126855, NM(338), SITE(85568), t126856, uint32_t(1)); }); }), Value(100.0)}; invoke(t126853, NM(261), SITE(85569), t126854, uint32_t(2)); }); }))); }); (t126863 / ({ Value t126862 = ({ const Value t126858 = K_56806; ({ const Value t126859[] = {Value(1.0), Value(100.0)}; invoke(t126858, NM(261), SITE(85570), t126859, uint32_t(2)); }); }); (num(t126862) - num(({ const Value t126860 = K_56806; ({ const Value t126861[] = {Value(0.0), Value(100.0)}; invoke(t126860, NM(261), SITE(85571), t126861, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_56811 = 0.0;
{ double e_56812 = 56.0;
for (; ({ double t126871 = e_56812; (t126871 < (num(z_56808) - 20.0)); }); (void)(e_56812 = (e_56812 * 1.12))) {
{
double r_56813 = ({ Value t126873 = ({ double t126872 = e_56812; add(Value(t126872), get(K_56806, NM(249), SITE(85574))); }); (num(t126873) / num(add(z_56808, get(K_56806, NM(249), SITE(85575))))); });
(void)(up6_56811 = ({ double t126876 = up6_56811; Jmax(t126876, (num(add(Value(((num(({ const Value t126874 = get(K_56806, NM(62), SITE(85576)); ({ const Value t126875[] = {X_56807, Value(e_56812)}; invoke(t126874, NM(6), SITE(85577), t126875, uint32_t(2)); }); })) - num(eye3_56810)) / r_56813)), eye3_56810)) - num(H5_56809))); }));
}
} }
return Value(up6_56811);
}
// function 60374
Value w9115(const Call& c) { (void)c;     Value p_56957 = c[0]; Value q2_56958 = c[1]; 
return Value(({ Value t127209 = element(q2_56958, 1.0); (num(t127209) - num(element(p_56957, 1.0))); }));
}
// byWater 61664
Value w9233(const Call& c) { Globals& G = *now_; (void)c;     Value K_57723 = c[0]; Value q2_57724 = c[1]; 
return ({ const Value t129491[] = {K_57723, made(SHAPE(1504), {get(q2_57724, NM(81), SITE(87131)), Value(118.0)})}; call(G.wet3_1513, undefined, t129491, uint32_t(2)); });
}
// function 61706
Value w9244(const Call& c) { (void)c;   const Value q2_57775 = c.fn->held_()[0]; const Value K_57774 = c.fn->held_()[1];  Value X_57782 = c[0]; 
return (less(get(q2_57775, NM(74), SITE(87227)), Value(52.0), 0) ? ({ const Value t129586 = get(K_57774, NM(90), SITE(87222)); ({ const Value t129587[] = {X_57782}; invoke(t129586, NM(338), SITE(87223), t129587, uint32_t(1)); }); }) : ({ const Value t129588 = get(K_57774, NM(62), SITE(87224)); ({ const Value t129589[] = {X_57782, get(q2_57775, NM(74), SITE(87225))}; invoke(t129588, NM(6), SITE(87226), t129589, uint32_t(2)); }); }));
}
// yoga 61905
Value w9270(const Call& c) { Globals& G = *now_; (void)c;     Value K_57924 = c[0]; Value q2_57925 = c[1]; Value T4_57926 = c[2]; 
if ((less(get(get(K_57924, NM(91), SITE(87452)), NM(69), SITE(87453)), Value(0.1), 1) || !truthy(({ const Value t129913[] = {K_57924}; call(G.day7_1742, undefined, t129913, uint32_t(1)); })))) {
return undefined;
}
Value P14_57927 = f89(K_57924, T4_57926, undefined);
{ double e_57928 = 0.0;
for (; (e_57928 < 3.0); (e_57928 = (e_57928 + 1.0))) {
{
(void)({ const Value t129915 = P14_57927; ({ const Value t129916[] = {Value(((-3.6) + (e_57928 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t129917 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t129917, e_57928); }), Value(false)}; invoke(t129915, NM(204), SITE(87454), t129916, uint32_t(6)); }); });
(void)({ const Value t129918[] = {K_57924, q2_57925, Value(((-2.7) + (e_57928 * 2.6))), made(SHAPE(2), {({ Value t129920 = listed({TX(1016), TX(243), TX(7034)}); element(t129920, Jmod(({ double t129919 = e_57928; (t129919 + std::fabs(num(get(q2_57925, NM(78), SITE(87455))))); }), 3.0)); }), Value(1.0)}), Value(e_57928)}; call(G.doer_1745, undefined, t129918, uint32_t(5)); });
}
} }
return undefined;
}
// minerstatue 62568
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value K_58321 = c[0]; Value q2_58322 = c[1]; Value T4_58323 = c[2]; 
Value P14_58324 = f89(K_58321, T4_58323, undefined); Value c2_58325 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t130865 = P14_58324; ({ const Value t130866[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t130865, NM(204), SITE(88022), t130866, uint32_t(5)); }); });
(void)({ const Value t130867 = P14_58324; ({ const Value t130868[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t130867, NM(204), SITE(88023), t130868, uint32_t(5)); }); });
{
Value b_58326 = TX(7098);
(void)({ const Value t130869[] = {K_58321, get(q2_58322, NM(74), SITE(88024)), ({ const Value t130870 = P14_58324; ({ const Value t130871[] = {Value((-0.2))}; invoke(t130870, NM(76), SITE(88025), t130871, uint32_t(1)); }); }), ({ const Value t130872 = P14_58324; ({ const Value t130873[] = {Value(1.4)}; invoke(t130872, NM(198), SITE(88026), t130873, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1547), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_58326, b_58326, b_58326, b_58326, Value(4.0), b_58326, made(SHAPE(1239), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_1744, undefined, t130869, uint32_t(6)); });
}
(void)({ const Value t130874 = P14_58324; ({ const Value t130875[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_58325, Value(Jmax(1.6, (0.11 * num(get(T4_58323, NM(191), SITE(88027))))))}; invoke(t130874, NM(205), SITE(88028), t130875, uint32_t(3)); }); });
(void)({ const Value t130876 = P14_58324; ({ const Value t130877[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_58325, Value(Jmax(1.8, (0.13 * num(get(T4_58323, NM(191), SITE(88029))))))}; invoke(t130876, NM(205), SITE(88030), t130877, uint32_t(3)); }); });
return undefined;
}
// rvbreak 62850
Value w9378(const Call& c) { Globals& G = *now_; (void)c;     Value K_58514 = c[0]; Value q2_58515 = c[1]; Value T4_58516 = c[2]; 
Value P14_58517 = f89(K_58514, T4_58516, undefined);
(void)({ const Value t131388 = T4_58516; ({ const Value t131389[] = {get(T4_58516, NM(0), SITE(88355)), get(T4_58516, NM(33), SITE(88356)), Value(5.4)}; invoke(t131388, NM(281), SITE(88357), t131389, uint32_t(3)); }); });
(void)({ const Value t131390 = P14_58517; ({ const Value t131391[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t131390, NM(203), SITE(88358), t131391, uint32_t(2)); }); });
(void)({ const Value t131392 = P14_58517; ({ const Value t131393[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t131394 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t131394, Jmod(std::fabs(num(get(q2_58515, NM(78), SITE(88359)))), 3.0)); }), Value(false)}; invoke(t131392, NM(203), SITE(88360), t131393, uint32_t(3)); }); });
(void)({ const Value t131395 = P14_58517; ({ const Value t131396[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_58515, NM(78), SITE(88361)), made(SHAPE(408), {Value(1.0)})}; invoke(t131395, NM(214), SITE(88362), t131396, uint32_t(10)); }); });
(void)({ const Value t131397 = P14_58517; ({ const Value t131398[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t131397, NM(203), SITE(88363), t131398, uint32_t(2)); }); });
for (Walk t131399(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t131399.next();) { Value a2_58518 = t131399.now();
{
(void)({ const Value t131400 = P14_58517; ({ const Value t131401[] = {a2_58518, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131400, NM(207), SITE(88364), t131401, uint32_t(4)); }); });
(void)({ const Value t131402 = P14_58517; ({ const Value t131403[] = {a2_58518, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t131402, NM(207), SITE(88365), t131403, uint32_t(4)); }); });
}
}
(void)({ const Value t131404 = P14_58517; ({ const Value t131405[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t131404, NM(203), SITE(88366), t131405, uint32_t(2)); }); });
if (less(get(get(K_58514, NM(91), SITE(88367)), NM(69), SITE(88368)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t131406[] = {K_58514, q2_58515, Value((-3.6)), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.one4_1743, undefined, t131406, uint32_t(4)); });
(void)({ const Value t131407[] = {K_58514, q2_58515, Value((-1.6)), made(SHAPE(1451), {TX(847), Value((-1.0)), TX(606)}), Value(1.0)}; call(G.one4_1743, undefined, t131407, uint32_t(5)); });
(void)({ const Value t131408 = K_58514; ({ const Value t131409[] = {TX(495), add(get(q2_58515, NM(81), SITE(88369)), Value(0.6)), Value((num(get(q2_58515, NM(74), SITE(88370))) - 0.5)), made(SHAPE(1556), {Value((-1.0)), Value(0.6), TX(998), Value((num(get(K_58514, NM(94), SITE(88371))) * 8.0))})}; invoke(t131408, NM(914), SITE(88372), t131409, uint32_t(4)); }); });
return undefined;
}
// ring 62942
Value w9395(const Call& c) { (void)c;     Value n3_58598 = c[0]; Value f3_58599 = c[1]; 
return ({ const Value t131503 = global(NM(126), SITE(88439)); ({ const Value t131504[] = {made(SHAPE(9), {add(n3_58598, Value(1.0))}), Value(function(w9396, "", 2, {f3_58599, n3_58598}, 2))}; invoke(t131503, NM(127), SITE(88440), t131504, uint32_t(2)); }); });
}
// oryxes 64876
Value w9590(const Call& c) { Globals& G = *now_; (void)c;     Value K_59531 = c[0]; Value q2_59532 = c[1]; Value T4_59533 = c[2]; 
if (less(({ const Value t133386 = T4_59533; ({ const Value t133387[] = {Value(2.0)}; invoke(t133386, NM(97), SITE(89440), t133387, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2461(K_59531, q2_59532, T4_59533, TX(7192), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t133389 = ({ const Value t133388[] = {T4_59533, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_1837, undefined, t133388, uint32_t(4)); }); f2459(K_59531, q2_59532, T4_59533, TX(7192), t133389, 22.0, made(SHAPE(1585), {Value(0.1)})); });
}
return undefined;
}
// function 65264
Value w9645(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59832 = c.fn->held_()[0]; const Value q2_59833 = c.fn->held_()[1]; const Value T4_59834 = c.fn->held_()[2];   
{ double j_59839 = 0.0;
for (; (j_59839 < 2.0); (j_59839 = (j_59839 + 1.0))) {
(void)({ const Value t134355 = K_59832; ({ const Value t134356[] = {Value(({ double t134357 = (num(get(q2_59833, NM(81), SITE(90040))) - 1.5); (t134357 + (j_59839 * 3.0)); })), get(q2_59833, NM(74), SITE(90041)), ({ Obj* t134358 = object(3); copyInto(t134358, ({ const Value t134359 = K_59832; ({ const Value t134360[] = {({ Value t134361 = get(q2_59833, NM(78), SITE(90042)); add(t134361, Value(j_59839)); })}; invoke(t134359, NM(323), SITE(90043), t134360, uint32_t(1)); }); })); t134358->put(NM(84), TX(847)); t134358->put(NM(85), Value((truthy(j_59839) ? (-1.0) : 1.0))); Value{t134358}; })}; invoke(t134355, NM(96), SITE(90044), t134356, uint32_t(3)); }); });
} }
(void)({ const Value t134362[] = {K_59832, q2_59833, made(SHAPE(1590), {({ Value t134365 = listed({TX(1816), TX(1913), TX(1267)}); element(t134365, double(i32((num(({ const Value t134363 = T4_59834; ({ const Value t134364[] = {Value(3.0)}; invoke(t134363, NM(97), SITE(90045), t134364, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_59833, NM(81), SITE(90046)), Value(6.0)), Value(4.8), TX(7222)})}; call(G.van_1850, undefined, t134362, uint32_t(3)); });
return undefined;
}
// dome3 65939
Value f9716(double x_60252, double y_60253, double r_60254, Value P14_60245, Value g_60247) { 
Value l_60255 = Value(array());
{ double e_60256 = 0.0;
for (; (e_60256 <= 12.0); (e_60256 = (e_60256 + 1.0))) {
{
double a2_60257 = (M_PI * (1.0 - (e_60256 / 12.0)));
(void)({ const Value t135704 = l_60255; ({ const Value t135705[] = {listed({Value((x_60252 + ((std::cos(a2_60257) * r_60254) * (1.0 + ((0.12 * std::sin((a2_60257 * 2.0))) * Jsign(std::cos(a2_60257))))))), Value(((y_60253 + ((std::sin(a2_60257) * r_60254) * 1.1)) + ((e_60256 == 6.0) ? (r_60254 * 0.3) : 0.0)))})}; invoke(t135704, NM(5), SITE(91007), t135705, uint32_t(1)); }); });
}
} }
(void)({ const Value t135706 = P14_60245; ({ const Value t135707[] = {l_60255, g_60247}; invoke(t135706, NM(203), SITE(91008), t135707, uint32_t(2)); }); });
return undefined;
}
// function 66057
Value w9728(const Call& c) { (void)c;     Value a2_60337 = c[0]; 
return listed({listed({a2_60337, Value(0.4)}), listed({add(a2_60337, Value(0.4)), Value(4.6)})});
}
// function 66604
Value w9764(const Call& c) { (void)c;   const Value X_60483 = c.fn->held_()[0]; const Value z_60484 = c.fn->held_()[1]; const Value o_60485 = c.fn->held_()[2];  Value K2_60486 = c[0]; 
return f9762(K2_60486, X_60483, z_60484, Value(function(w9765, "", 0, {K2_60486, X_60483, z_60484, o_60485}, 2)));
}
// buyers 66739
Value w9777(const Call& c) { (void)c;     Value S37_60521 = c[0]; Value l_60522 = c[1]; 
return ({ const Value t136424 = S37_60521; ({ const Value t136425[] = {Value(function(w9778, "", 0, {l_60522, S37_60521}, 2))}; invoke(t136424, NM(1003), SITE(91458), t136425, uint32_t(1)); }); });
}
// coconuts 66999
Value w9819(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60652 = c[0]; 
const Value t136848 = S37_60652; needObject(t136848); Value P14_60653 = get(t136848, NM(601), SITE(91706)); Value mat5_60654 = get(t136848, NM(197), SITE(91707)); Value K_60655 = get(t136848, NM(956), SITE(91708));
(void)({ const Value t136849[] = {S37_60652, Value((-0.5)), ({ const Value t136850 = S37_60652; ({ const Value t136851[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136850, NM(887), SITE(91709), t136851, uint32_t(2)); }); })}; call(G.sunshade_5547, undefined, t136849, uint32_t(3)); });
(void)({ const Value t136852 = P14_60653; ({ const Value t136853[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t136854[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_60654, undefined, t136854, uint32_t(1)); })}; invoke(t136852, NM(204), SITE(91710), t136853, uint32_t(5)); }); });
(void)({ const Value t136855 = P14_60653; ({ const Value t136856[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t136857[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_60654, undefined, t136857, uint32_t(1)); })}; invoke(t136855, NM(207), SITE(91711), t136856, uint32_t(4)); }); });
(void)({ const Value t136858 = P14_60653; ({ const Value t136859[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t136860[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_60654, undefined, t136860, uint32_t(1)); })}; invoke(t136858, NM(207), SITE(91712), t136859, uint32_t(4)); }); });
(void)({ const Value t136861 = S37_60652; ({ const Value t136862[] = {Value(function(w9820, "", 0, {S37_60652}, 2))}; invoke(t136861, NM(1003), SITE(91713), t136862, uint32_t(1)); }); });
(void)({ const Value t136863[] = {S37_60652, listed({Value(0.0)})}; call(G.buyers_1894, undefined, t136863, uint32_t(2)); });
(void)({ K_60655; undefined; });
return undefined;
}
// function 68411
Value w9919(const Call& c) { Globals& G = *now_; (void)c;   const double a2_61167 = num(c.fn->held_()[0]); const double w_61168 = num(c.fn->held_()[1]); const double y_61170 = num(c.fn->held_()[2]); const double up6_61169 = num(c.fn->held_()[3]);  Value u_61174 = c[0]; 
return listed({listed({({ const Value t138052[] = {Value((a2_61167 - 1.4)), Value(((a2_61167 + w_61168) + 1.4)), u_61174}; call(G.mix_26, undefined, t138052, uint32_t(3)); }), Value(((y_61170 + up6_61169) + 1.4))}), listed({({ const Value t138053[] = {Value((a2_61167 + 1.1)), Value(((a2_61167 + w_61168) - 1.1)), u_61174}; call(G.mix_26, undefined, t138053, uint32_t(3)); }), Value(((y_61170 + up6_61169) + 4.8))})});
}
// function 69017
Value w9963(const Call& c) { (void)c;     Value a2_61613 = c[0]; 
return listed({listed({a2_61613, Value(0.0)}), listed({a2_61613, Value(2.3)})});
}
// species 74054
Value w10309(const Call& c) { (void)c;     Value r_63917 = c[0]; 
return (less(r_63917, Value(0.66), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63917, Value(0.78), 0) ? listed({TX(7340), Value(5.0), Value(11.0)}) : (less(r_63917, Value(0.92), 0) ? listed({TX(1894), Value(2.0), Value(4.0)}) : listed({TX(95), Value(0.5), Value(1.6)}))));
}
// mailbox 77503
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_65374 = c[0]; Value q2_65375 = c[1]; Value T4_65376 = c[2]; 
Value P14_65377 = ({ const Value t149863[] = {K_65374, T4_65376}; call(G.small5_2154, undefined, t149863, uint32_t(2)); }); Value f3_65378 = get(T4_65376, NM(134), SITE(99608)); double k_65379 = (truthy(({ const Value t149870 = get(({ Value t149868 = get(K_65374, NM(344), SITE(99611)); element(t149868, get(K_65374, NM(345), SITE(99612))); }), NM(434), SITE(99613)); truthy(t149870) ? t149870 : get(({ Value t149869 = get(K_65374, NM(344), SITE(99614)); element(t149869, get(K_65374, NM(345), SITE(99615))); }), NM(2823), SITE(99616)); })) ? double(i32((num(({ const Value t149864 = T4_65376; ({ const Value t149865[] = {Value(1.0)}; invoke(t149864, NM(97), SITE(99609), t149865, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t149866 = T4_65376; ({ const Value t149867[] = {Value(1.0)}; invoke(t149866, NM(97), SITE(99610), t149867, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t149871 = P14_65377; ({ const Value t149872[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t149873[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_65378, undefined, t149873, uint32_t(1)); }), Value(1.8)}; invoke(t149871, NM(205), SITE(99617), t149872, uint32_t(3)); }); });
if ((k_65379 == 0.0)) {
{
Value g_65380 = ({ const Value t149874[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_65378, undefined, t149874, uint32_t(1)); });
(void)({ const Value t149875 = P14_65377; ({ const Value t149876[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_65380}; invoke(t149875, NM(203), SITE(99618), t149876, uint32_t(2)); }); });
(void)({ const Value t149877 = P14_65377; ({ const Value t149878[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_65380}; invoke(t149877, NM(456), SITE(99619), t149878, uint32_t(2)); }); });
(void)({ const Value t149879 = P14_65377; ({ const Value t149880[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t149881 = K_65374; ({ const Value t149882[] = {G.BLACK13_2144}; invoke(t149881, NM(188), SITE(99620), t149882, uint32_t(1)); }); }), Value(false)}; invoke(t149879, NM(207), SITE(99621), t149880, uint32_t(5)); }); });
}
} else {
if ((k_65379 == 1.0)) {
{
(void)({ const Value t149883 = P14_65377; ({ const Value t149884[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t149885[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_65378, undefined, t149885, uint32_t(1)); })}; invoke(t149883, NM(207), SITE(99622), t149884, uint32_t(4)); }); });
(void)({ const Value t149886 = P14_65377; ({ const Value t149887[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t149888[] = {listed({Value(92.0), Value(134.0), Value(70.0)})}; call(f3_65378, undefined, t149888, uint32_t(1)); })}; invoke(t149886, NM(203), SITE(99623), t149887, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t149889 = P14_65377; ({ const Value t149890[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t149891[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_65378, undefined, t149891, uint32_t(1)); })}; invoke(t149889, NM(456), SITE(99624), t149890, uint32_t(2)); }); });
(void)({ const Value t149892 = P14_65377; ({ const Value t149893[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t149894[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_65378, undefined, t149894, uint32_t(1)); }), Value(false)}; invoke(t149892, NM(204), SITE(99625), t149893, uint32_t(6)); }); });
}
}
}
return undefined;
}
// deerherd 77597
Value w10601(const Call& c) { (void)c;     Value K_65453 = c[0]; Value q2_65454 = c[1]; Value T4_65455 = c[2]; 
{ double j_65456 = 0.0;
for (; (j_65456 < 3.0); (j_65456 = (j_65456 + 1.0))) {
(void)({ const Value t150091 = K_65453; ({ const Value t150092[] = {TX(1682), ({ Value t150093 = get(q2_65454, NM(81), SITE(99765)); add(t150093, Value((j_65456 * 4.0))); }), ({ Value t150094 = get(q2_65454, NM(74), SITE(99766)); add(t150094, Value((j_65456 * 2.0))); }), made(SHAPE(1673), {Value((less(({ const Value t150095 = T4_65455; ({ const Value t150096[] = {Value((4.0 + j_65456))}; invoke(t150095, NM(97), SITE(99767), t150096, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t150097 = (num(get(K_65453, NM(94), SITE(99768))) * 0.3); (t150097 + (j_65456 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(7552)})}; invoke(t150091, NM(914), SITE(99769), t150092, uint32_t(4)); }); });
} }
return undefined;
}
// fireflies 77695
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value K_65536 = c[0]; Value q2_65537 = c[1]; Value T4_65538 = c[2]; 
const Value t150363 = K_65536; needObject(t150363); Value c2_65539 = get(t150363, NM(99), SITE(99959)); Value css11_65540 = get(t150363, NM(188), SITE(99960)); Value L2_65541 = get(t150363, NM(190), SITE(99961)); Value time_65542 = get(t150363, NM(94), SITE(99962));
if (less(get(get(K_65536, NM(91), SITE(99963)), NM(69), SITE(99964)), Value(0.3), 1)) {
return undefined;
}
{ double j_65543 = 0.0;
for (; (j_65543 < 20.0); (j_65543 = (j_65543 + 1.0))) {
{
double p_65544 = ({ double t150369 = Jpow(Jmax(0.0, std::sin(({ double t150367 = (num(time_65542) * (0.7 + (0.5 * num(({ const Value t150365 = T4_65538; ({ const Value t150366[] = {Value(j_65543)}; invoke(t150365, NM(97), SITE(99965), t150366, uint32_t(1)); }); }))))); (t150367 + (j_65543 * 2.4)); }))), 6.0); (t150369 * num(({ const Value t150368[] = {get(L2_65541, NM(179), SITE(99966)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t150368, uint32_t(3)); }))); });
if ((p_65544 < 0.03)) {
continue;
}
Value X_65545 = ({ Value t150374 = ({ Value t150372 = get(q2_65537, NM(81), SITE(99967)); add(t150372, Value(((num(({ const Value t150370 = T4_65538; ({ const Value t150371[] = {Value((20.0 + j_65543))}; invoke(t150370, NM(97), SITE(99968), t150371, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t150374, Value((0.8 * std::sin(({ double t150373 = (num(time_65542) * 0.5); (t150373 + j_65543); }))))); }); double z_65546 = ({ Value t150377 = get(q2_65537, NM(74), SITE(99969)); (num(t150377) - (5.0 * num(({ const Value t150375 = T4_65538; ({ const Value t150376[] = {Value((40.0 + j_65543))}; invoke(t150375, NM(97), SITE(99970), t150376, uint32_t(1)); }); })))); }); double m3_65547 = ({ Value t150378 = get(K_65536, NM(154), SITE(99971)); (num(t150378) / num(add(Value(z_65546), get(K_65536, NM(249), SITE(99972))))); }); Value x_65548 = ({ const Value t150379 = K_65536; ({ const Value t150380[] = {X_65545, Value(z_65546)}; invoke(t150379, NM(260), SITE(99973), t150380, uint32_t(2)); }); }); Value y_65549 = ({ const Value t150381 = K_65536; ({ const Value t150382[] = {({ Value t150387 = add(({ const Value t150383 = get(K_65536, NM(62), SITE(99974)); ({ const Value t150384[] = {X_65545, Value(z_65546)}; invoke(t150383, NM(6), SITE(99975), t150384, uint32_t(2)); }); }), Value(0.5)); add(t150387, Value((2.0 * num(({ const Value t150385 = T4_65538; ({ const Value t150386[] = {Value((60.0 + j_65543))}; invoke(t150385, NM(97), SITE(99976), t150386, uint32_t(1)); }); }))))); }), Value(z_65546)}; invoke(t150381, NM(261), SITE(99977), t150382, uint32_t(2)); }); });
(void)({ const Value t150388[] = {K_65536, x_65548, y_65549, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_65544))}; call(G.glow2_1917, undefined, t150388, uint32_t(6)); });
(void)({ const Value t150390 = ({ const Value t150389[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_65544)}; call(css11_65540, undefined, t150389, uint32_t(2)); }); set(c2_65539, NM(49), t150390, SITE(99978)); t150390; });
(void)({ const Value t150391 = c2_65539; ({ const Value t150392[] = {Value((num(x_65548) - 0.8)), Value((num(y_65549) - 0.8)), Value(1.6), Value(1.6)}; invoke(t150391, NM(235), SITE(99979), t150392, uint32_t(4)); }); });
(void)({ m3_65547; undefined; });
}
} }
return undefined;
}
// slough 78229
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65755 = c[0]; Value X_65756 = c[1]; 
Value q2_65757 = ({ const Value t150863[] = {sd_65755, Value(std::floor((num(X_65756) / G.POOL2_2240)))}; call(G.pool3_2241, undefined, t150863, uint32_t(2)); });
return Value((truthy(q2_65757) ? Jmax(0.0, (1.0 - (({ double t150864 = std::fabs((num(X_65756) - num(element(q2_65757, 0.0)))); (t150864 / num(element(q2_65757, 1.0))); }) / 0.9))) : 0.0));
}
// dunewalk 79180
Value w10702(const Call& c) { Globals& G = *now_; (void)c;     Value K_66066 = c[0]; Value i_66067 = c[1]; Value T4_66068 = c[2]; 
Value P14_66069 = ({ const Value t151832[] = {K_66066, T4_66068}; call(G.P04_2217, undefined, t151832, uint32_t(2)); }); const Value t151833 = T4_66068; needObject(t151833); Value mat5_66070 = get(t151833, NM(197), SITE(100773)); Value r_66071 = get(t151833, NM(97), SITE(100774)); Value w_66072 = ({ const Value t151834[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_66070, undefined, t151834, uint32_t(1)); }); Value w2_66073 = ({ const Value t151835[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_66070, undefined, t151835, uint32_t(1)); });
(void)({ const Value t151836 = P14_66069; ({ const Value t151837[] = {({ const Value t151838[] = {P14_66069, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2257, undefined, t151838, uint32_t(6)); }), w2_66073, Value(Jmax(1.3, (0.2 * num(get(P14_66069, NM(191), SITE(100775))))))}; invoke(t151836, NM(205), SITE(100776), t151837, uint32_t(3)); }); });
(void)({ const Value t151839 = P14_66069; ({ const Value t151840[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_66072}; invoke(t151839, NM(204), SITE(100777), t151840, uint32_t(5)); }); });
(void)({ const Value t151841 = P14_66069; ({ const Value t151842[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_66072, Value(1.2)}; invoke(t151841, NM(205), SITE(100778), t151842, uint32_t(3)); }); });
(void)({ const Value t151843 = P14_66069; ({ const Value t151844[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_66072, Value(1.3)}; invoke(t151843, NM(205), SITE(100779), t151844, uint32_t(3)); }); });
(void)({ const Value t151845 = P14_66069; ({ const Value t151846[] = {({ const Value t151847 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t151848[] = {Value(function(w10703, "", 1, {}, 2))}; invoke(t151847, NM(41), SITE(100780), t151848, uint32_t(1)); }); }), w_66072, Value(Jmax(1.5, (0.26 * num(get(P14_66069, NM(191), SITE(100781))))))}; invoke(t151845, NM(205), SITE(100782), t151846, uint32_t(3)); }); });
(void)({ const Value t151849 = P14_66069; ({ const Value t151850[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t151851[] = {({ Value t151852 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t151852, Jmod(num(get(i_66067, NM(72), SITE(100783))), 3.0)); })}; call(mat5_66070, undefined, t151851, uint32_t(1)); })}; invoke(t151849, NM(203), SITE(100784), t151850, uint32_t(2)); }); });
(void)({ const Value t151853 = P14_66069; ({ const Value t151854[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_66073}; invoke(t151853, NM(204), SITE(100785), t151854, uint32_t(5)); }); });
if (truthy(({ const Value t151855[] = {K_66066}; call(G.day13_2222, undefined, t151855, uint32_t(1)); }))) {
{

(void)({ const Value t151856[] = {K_66066, P14_66069, Value((-2.8)), Value(2.2), f10704(({ Value t151857 = G.SHADE_2149; element(t151857, Jmod(num(get(i_66067, NM(72), SITE(100786))), 6.0)); }), mat5_66070), f10704(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_66070)}; call(G.body_2227, undefined, t151856, uint32_t(6)); });
(void)({ const Value t151858[] = {K_66066, P14_66069, Value((-1.6)), Value(2.2), f10704(({ Value t151859 = G.SHADE_2149; element(t151859, Jmod(num(add(get(i_66067, NM(72), SITE(100787)), Value(2.0))), 6.0)); }), mat5_66070), f10704(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_66070)}; call(G.body_2227, undefined, t151858, uint32_t(6)); });
const Value t151863 = listOf(({ const Value t151860[] = {({ Value t151862 = get(K_66066, NM(94), SITE(100788)); add(t151862, Value((num(({ const Value t151861[] = {Value(1.0)}; call(r_66071, undefined, t151861, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2186, undefined, t151860, uint32_t(3)); })); Value a2_66076 = element(t151863, 0.0);
(void)({ const Value t151864 = P14_66069; ({ const Value t151865[] = {Value((num(a2_66076) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f10704(({ Value t151866 = G.SHADE_2149; element(t151866, Jmod(num(add(get(i_66067, NM(72), SITE(100789)), Value(3.0))), 6.0)); }), mat5_66070), Value(false)}; invoke(t151864, NM(204), SITE(100790), t151865, uint32_t(6)); }); });
(void)({ const Value t151867 = P14_66069; ({ const Value t151868[] = {a2_66076, Value(3.4), Value(0.15), f10704(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_66070), Value(false)}; invoke(t151867, NM(207), SITE(100791), t151868, uint32_t(5)); }); });
(void)({ const Value t151869 = P14_66069; ({ const Value t151870[] = {listed({listed({listed({Value((num(a2_66076) - 0.08)), Value(1.75)}), listed({a2_66076, Value(2.35)})}), listed({listed({add(a2_66076, Value(0.12)), Value(1.75)}), listed({a2_66076, Value(2.35)})})}), f10704(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_66070), Value(1.6)}; invoke(t151869, NM(205), SITE(100792), t151870, uint32_t(3)); }); });
(void)({ const Value t151871 = P14_66069; ({ const Value t151872[] = {listed({listed({Value((num(a2_66076) - 0.9)), Value(2.7)}), listed({a2_66076, Value(3.0), add(a2_66076, Value(1.2)), Value(2.8)}), listed({a2_66076, Value(2.56), Value((num(a2_66076) - 0.9)), Value(2.7)})}), f10704(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_66070)}; invoke(t151871, NM(456), SITE(100793), t151872, uint32_t(2)); }); });
}
}
(void)({ const Value t151873 = P14_66069; ({ const Value t151874[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t151875[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_66070, undefined, t151875, uint32_t(1)); })}; invoke(t151873, NM(204), SITE(100794), t151874, uint32_t(5)); }); });
(void)({ const Value t151876 = P14_66069; ({ const Value t151877[] = {TX(7587), Value(10.25), Value(3.3), Value(0.3), ({ const Value t151878 = K_66066; ({ const Value t151879[] = {G.WHITE16_2209, Value(0.95)}; invoke(t151878, NM(188), SITE(100795), t151879, uint32_t(2)); }); })}; invoke(t151876, NM(60), SITE(100796), t151877, uint32_t(5)); }); });
(void)({ const Value t151880 = P14_66069; ({ const Value t151881[] = {TX(7461), Value(10.25), Value(2.86), Value(0.3), ({ const Value t151882 = K_66066; ({ const Value t151883[] = {G.WHITE16_2209, Value(0.95)}; invoke(t151882, NM(188), SITE(100797), t151883, uint32_t(2)); }); })}; invoke(t151880, NM(60), SITE(100798), t151881, uint32_t(5)); }); });
return undefined;
}
// yellowbridge 79452
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value K_66268 = c[0]; Value i_66269 = c[1]; Value T4_66270 = c[2]; 
Value z_66271 = get(i_66269, NM(74), SITE(101113)); double m3_66272 = ({ Value t152473 = get(K_66268, NM(154), SITE(101114)); (num(t152473) / num(add(z_66271, get(K_66268, NM(249), SITE(101115))))); }); Value P14_66273 = ({ const Value t152474[] = {K_66268, ({ const Value t152475 = K_66268; ({ const Value t152476[] = {get(i_66269, NM(81), SITE(101116)), z_66271}; invoke(t152475, NM(260), SITE(101117), t152476, uint32_t(2)); }); }), ({ const Value t152477 = K_66268; ({ const Value t152478[] = {Value(0.0), z_66271}; invoke(t152477, NM(261), SITE(101118), t152478, uint32_t(2)); }); }), Value(m3_66272), get(T4_66270, NM(195), SITE(101119))}; call(G.pen4_1916, undefined, t152474, uint32_t(5)); }); const Value t152479 = T4_66270; needObject(t152479); Value mat5_66274 = get(t152479, NM(197), SITE(101120)); Value con_66275 = ({ const Value t152480[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_66274, undefined, t152480, uint32_t(1)); }); double E2_66277 = 3400.0; double x02_66278 = Jmax((-E2_66277), ((({ Value t152483 = get(get(K_66268, NM(204), SITE(101121)), NM(0), SITE(101122)); (num(t152483) - num(({ const Value t152481 = P14_66273; ({ const Value t152482[] = {Value(0.0)}; invoke(t152481, NM(76), SITE(101123), t152482, uint32_t(1)); }); }))); }) / m3_66272) - 60.0)); double x12_66279 = Jmin(E2_66277, ((({ Value t152486 = get(K_66268, NM(264), SITE(101124)); (num(t152486) - num(({ const Value t152484 = P14_66273; ({ const Value t152485[] = {Value(0.0)}; invoke(t152484, NM(76), SITE(101125), t152485, uint32_t(1)); }); }))); }) / m3_66272) + 60.0));
if ((x12_66279 <= x02_66278)) {
return undefined;
}
(void)({ const double t152487 = 0.7; set(get(K_66268, NM(99), SITE(101126)), NM(135), Value(t152487), SITE(101127)); t152487; });
Value l_66280 = Value(array());
{ double e_66283 = 0.0;
for (; (e_66283 <= 60.0); (e_66283 = (e_66283 + 1.0))) {
{
Value x_66284 = ({ const Value t152489[] = {Value(x02_66278), Value(x12_66279), Value((e_66283 / 60.0))}; call(G.mix_26, undefined, t152489, uint32_t(3)); });
(void)({ const Value t152490 = l_66280; ({ const Value t152491[] = {listed({x_66284, Value(f10729(x_66284))})}; invoke(t152490, NM(5), SITE(101128), t152491, uint32_t(1)); }); });
}
} }
(void)({ const Value t152492 = P14_66273; ({ const Value t152493[] = {({ const Value t152498 = ({ const Value t152496 = ({ const Value t152494 = global(NM(126), SITE(101129)); ({ const Value t152495[] = {made(SHAPE(9), {Value((std::floor(((x12_66279 - x02_66278) / 42.0)) + 1.0))}), Value(function(w10730, "", 2, {Value(x02_66278)}, 2))}; invoke(t152494, NM(127), SITE(101130), t152495, uint32_t(2)); }); }); ({ const Value t152497[] = {Value(function(w10731, "", 1, {Value(x12_66279)}, 2))}; invoke(t152496, NM(4), SITE(101131), t152497, uint32_t(1)); }); }); ({ const Value t152499[] = {Value(function(w10732, "", 1, {}, 2))}; invoke(t152498, NM(41), SITE(101132), t152499, uint32_t(1)); }); }), con_66275, Value(Jmax(1.0, (4.0 * m3_66272)))}; invoke(t152492, NM(205), SITE(101133), t152493, uint32_t(3)); }); });
(void)({ const Value t152500 = P14_66273; ({ const Value t152501[] = {({ Arr* t152502 = array(2); spread(t152502, ({ const Value t152503 = l_66280; ({ const Value t152504[] = {Value(function(w10733, "", 1, {}, 2))}; invoke(t152503, NM(41), SITE(101134), t152504, uint32_t(1)); }); })); spread(t152502, ({ const Value t152507 = ({ const Value t152506 = ({ const Value t152505 = l_66280; invoke(t152505, NM(187), SITE(101135), nullptr, uint32_t(0)); }); invoke(t152506, NM(177), SITE(101136), nullptr, uint32_t(0)); }); ({ const Value t152508[] = {Value(function(w10734, "", 1, {}, 2))}; invoke(t152507, NM(41), SITE(101137), t152508, uint32_t(1)); }); })); Value{t152502}; }), con_66275, Value(false)}; invoke(t152500, NM(203), SITE(101138), t152501, uint32_t(3)); }); });
(void)({ const Value t152509 = P14_66273; ({ const Value t152510[] = {listed({({ const Value t152511 = l_66280; ({ const Value t152512[] = {Value(function(w10735, "", 1, {}, 2))}; invoke(t152511, NM(41), SITE(101139), t152512, uint32_t(1)); }); })}), ({ const Value t152513[] = {K_66268, Value(0.25)}; call(G.dark2_2219, undefined, t152513, uint32_t(2)); }), Value(1.0)}; invoke(t152509, NM(205), SITE(101140), t152510, uint32_t(3)); }); });
for (Walk t152514(listed({Value((-1.0)), Value(1.0)})); t152514.next();) { Value d_66295 = t152514.now();
{
double x_66296 = (num(d_66295) * 183.0);
(void)({ const Value t152515 = P14_66273; ({ const Value t152516[] = {Value((x_66296 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_66275, Value(false)}; invoke(t152515, NM(204), SITE(101141), t152516, uint32_t(6)); }); });
(void)({ const Value t152517 = P14_66273; ({ const Value t152518[] = {listed({listed({Value((x_66296 - 3.6)), Value(0.0)}), listed({Value((x_66296 - 2.0)), Value(131.0)}), listed({Value((x_66296 + 2.0)), Value(131.0)}), listed({Value((x_66296 + 3.6)), Value(0.0)})}), con_66275, Value((m3_66272 > 0.5))}; invoke(t152517, NM(203), SITE(101142), t152518, uint32_t(3)); }); });
Value f3_66297 = Value(array());
{ double e_66298 = 1.0;
for (; (e_66298 <= 21.0); (e_66298 = (e_66298 + 1.0))) {
(void)({ const Value t152520 = f3_66297; ({ const Value t152521[] = {listed({listed({Value(x_66296), Value((76.0 + (e_66298 * 2.3)))}), listed({Value((x_66296 - (e_66298 * 8.2))), Value(59.0)})}), listed({listed({Value(x_66296), Value((76.0 + (e_66298 * 2.3)))}), listed({Value((x_66296 + (e_66298 * 8.2))), Value(59.0)})})}; invoke(t152520, NM(5), SITE(101143), t152521, uint32_t(2)); }); });
} }
(void)({ const Value t152522 = P14_66273; ({ const Value t152523[] = {f3_66297, ({ const Value t152524 = K_66268; ({ const Value t152525[] = {({ const Value t152526 = K_66268; ({ const Value t152527[] = {({ const Value t152528 = K_66268; ({ const Value t152529[] = {({ const Value t152530 = K_66268; ({ const Value t152531[] = {z_66271, ({ const Value t152532 = get(K_66268, NM(190), SITE(101144)); ({ const Value t152533[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t152532, NM(229), SITE(101145), t152533, uint32_t(1)); }); })}; invoke(t152530, NM(248), SITE(101146), t152531, uint32_t(2)); }); }), get(get(K_66268, NM(190), SITE(101147)), NM(62), SITE(101148)), Value((0.4 * (1.0 - num(get(get(K_66268, NM(190), SITE(101149)), NM(223), SITE(101150))))))}; invoke(t152528, NM(189), SITE(101151), t152529, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_66268, NM(190), SITE(101152)), NM(179), SITE(101153)))))}; invoke(t152526, NM(189), SITE(101154), t152527, uint32_t(3)); }); })}; invoke(t152524, NM(188), SITE(101155), t152525, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_66272)))}; invoke(t152522, NM(205), SITE(101156), t152523, uint32_t(3)); }); });
if (less(get(get(K_66268, NM(190), SITE(101157)), NM(179), SITE(101158)), Value(0.01), 1)) {
(void)({ const Value t152534[] = {K_66268, ({ const Value t152535 = P14_66273; ({ const Value t152536[] = {Value(x_66296)}; invoke(t152535, NM(76), SITE(101159), t152536, uint32_t(1)); }); }), ({ const Value t152537 = P14_66273; ({ const Value t152538[] = {Value(96.0)}; invoke(t152537, NM(198), SITE(101160), t152538, uint32_t(1)); }); }), Value((60.0 * m3_66272)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_66268, NM(190), SITE(101161)), NM(179), SITE(101162)))))}; call(G.glow2_1917, undefined, t152534, uint32_t(6)); });
}
for (Walk t152539(listed({Value((-34.0)), Value(34.0)})); t152539.next();) { Value e_66299 = t152539.now();
(void)({ const Value t152540 = P14_66273; ({ const Value t152541[] = {Value((num(add(Value(x_66296), e_66299)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_66275, Value(false)}; invoke(t152540, NM(204), SITE(101163), t152541, uint32_t(6)); }); });
}
}
}
(void)({ const Value t152542[] = {K_66268, P14_66273, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t152542, uint32_t(4)); });
(void)({ const Value t152543[] = {K_66268, P14_66273, ({ const Value t152546 = ({ const Value t152544 = global(NM(126), SITE(101164)); ({ const Value t152545[] = {made(SHAPE(9), {Value(Jmin(90.0, std::floor(((x12_66279 - x02_66278) / 45.0))))}), Value(function(w10736, "", 2, {Value(x02_66278)}, 2))}; invoke(t152544, NM(127), SITE(101165), t152545, uint32_t(2)); }); }); ({ const Value t152547[] = {Value(function(w10737, "", 1, {}, 2))}; invoke(t152546, NM(41), SITE(101166), t152547, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_1966, undefined, t152543, uint32_t(6)); });
{ double e_66303 = 0.0;
for (; (e_66303 < 7.0); (e_66303 = (e_66303 + 1.0))) {
{
double u_66304 = (Jmod((Jmod(({ double t152550 = ({ Value t152549 = get(K_66268, NM(94), SITE(101167)); (num(t152549) * (truthy(double(i32(e_66303) & i32(1.0))) ? 26.0 : (-26.0))); }); (t152550 + (e_66303 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_66304 > x02_66278) && (u_66304 < x12_66279))) {
{
(void)({ Value t152556 = get(K_66268, NM(99), SITE(101171)); ({ const Value t152555 = (less(get(get(K_66268, NM(190), SITE(101169)), NM(179), SITE(101170)), Value(0.4), 1) ? ({ const Value t152551 = K_66268; ({ const Value t152552[] = {(truthy(double(i32(e_66303) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t152551, NM(188), SITE(101168), t152552, uint32_t(2)); }); }) : ({ const Value t152553[] = {({ Value t152554 = G.SHADE_2149; element(t152554, Jmod(e_66303, 6.0)); })}; call(mat5_66274, undefined, t152553, uint32_t(1)); })); set(t152556, NM(49), t152555, SITE(101172)); t152555; }); });
(void)({ const Value t152557 = get(K_66268, NM(99), SITE(101173)); ({ const Value t152558[] = {({ const Value t152559 = P14_66273; ({ const Value t152560[] = {Value(u_66304)}; invoke(t152559, NM(76), SITE(101174), t152560, uint32_t(1)); }); }), ({ const Value t152561 = P14_66273; ({ const Value t152562[] = {Value((f10729(Value(u_66304)) + 4.6))}; invoke(t152561, NM(198), SITE(101175), t152562, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_66272))), Value(Jmax(1.2, (2.4 * m3_66272)))}; invoke(t152557, NM(235), SITE(101176), t152558, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// x 80054
double f10793(double u2_66716, double d_66711) { 
return (u2_66716 * d_66711);
}
// at 80422
Value w10833(const Call& c) { (void)c;   const Value K_66906 = c.fn->held_()[0]; const Value z_66909 = c.fn->held_()[1];  Value Q_66917 = c[0]; 
return listed({({ const Value t154458 = K_66906; ({ const Value t154459[] = {Q_66917, z_66909}; invoke(t154458, NM(260), SITE(102200), t154459, uint32_t(2)); }); }), ({ const Value t154460 = K_66906; ({ const Value t154461[] = {({ const Value t154462 = get(K_66906, NM(62), SITE(102201)); ({ const Value t154463[] = {Q_66917, z_66909}; invoke(t154462, NM(6), SITE(102202), t154463, uint32_t(2)); }); }), z_66909}; invoke(t154460, NM(261), SITE(102203), t154461, uint32_t(2)); }); })});
}
// function 80833
Value w10872(const Call& c) { (void)c;     Value e_67040 = c[0]; 
return Value(less(get(e_67040, NM(179), SITE(102344)), Value(0.3), 1));
}
// species 80943
Value w10877(const Call& c) { (void)c;     Value r_67045 = c[0]; 
return (less(r_67045, Value(0.6), 0) ? listed({TX(7640), Value(13.0), Value(23.0)}) : (less(r_67045, Value(0.8), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_67045, Value(0.92), 0) ? listed({TX(1907), Value(8.0), Value(13.0)}) : listed({TX(7604), Value(9.0), Value(16.0)}))));
}
// levelled 81924
Value w10955(const Call& c) { Globals& G = *now_; (void)c;     Value w_67245 = c[0]; Value X_67246 = c[1]; Value z_67247 = c[2]; 
double q2_67248 = 0.0;
for (Walk t154996(listed({X_67246, Value((num(X_67246) - 1200.0)), add(X_67246, Value(1200.0))})); t154996.next();) { Value s2_67249 = t154996.now();
{
Value d_67250 = get(({ const Value t154997[] = {w_67245, s2_67249}; call(G.chapter_2338, undefined, t154997, uint32_t(2)); }), NM(813), SITE(102600));
if (truthy(d_67250)) {
(void)(q2_67248 = ({ double t155000 = q2_67248; Jmax(t155000, (1.0 - num(({ const Value t154998[] = {Value(({ double t154999 = (num(X_67246) - num(get(d_67250, NM(1027), SITE(102601)))); Jhypot(t154999, (num(z_67247) - num(get(d_67250, NM(1584), SITE(102602))))); })), add(get(d_67250, NM(65), SITE(102603)), Value(10.0)), add(get(d_67250, NM(65), SITE(102604)), Value(260.0))}; call(G.ease_28, undefined, t154998, uint32_t(3)); })))); }));
}
}
}
return Value(q2_67248);
}
// sport 82673
Value w11038(const Call& c) { (void)c;     Value r_67740 = c[0]; 
return Value((8.0 + (2.4 * num(r_67740))));
}
// begin2 87078
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value K_68858 = c[0]; Value i_68859 = c[1]; Value T4_68860 = c[2]; 
(void)({ const double t158828 = 0.9; set(get(K_68858, NM(99), SITE(104735)), NM(135), Value(t158828), SITE(104736)); t158828; });
return ({ const Value t158829[] = {K_68858, get(T4_68860, NM(76), SITE(104737)), add(get(T4_68860, NM(33), SITE(104738)), Value(1.0)), get(T4_68860, NM(191), SITE(104739)), get(T4_68860, NM(195), SITE(104740))}; call(G.pen4_1916, undefined, t158829, uint32_t(5)); });
}
// matOf 87388
Value w11317(const Call& c) { (void)c;     Value K_68899 = c[0]; Value T4_68900 = c[1]; 
Value f3_68901 = Value(function(w11318, "f3", 1, {T4_68900}, 2));
(void)({ const Value t158877 = Value(function(w11319, "", 1, {K_68899}, 2)); set(f3_68901, NM(1593), t158877, SITE(104782)); t158877; });
return f3_68901;
}
// footprints 87797
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value K_69177 = c[0]; Value q2_69178 = c[1]; Value T4_69179 = c[2]; 
const Value t159631 = K_69177; needObject(t159631); Value c2_69180 = get(t159631, NM(99), SITE(105224)); Value ink_69181 = ({ const Value t159632 = K_69177; ({ const Value t159633[] = {G.BLACK18_2565, Value((0.34 + (0.2 * num(get(get(K_69177, NM(190), SITE(105225)), NM(223), SITE(105226))))))}; invoke(t159632, NM(188), SITE(105227), t159633, uint32_t(2)); }); }); Value rim4_69182 = ({ const Value t159634 = K_69177; ({ const Value t159635[] = {G.WHITE22_2564, Value((0.1 + (0.1 * num(get(get(K_69177, NM(190), SITE(105228)), NM(223), SITE(105229))))))}; invoke(t159634, NM(188), SITE(105230), t159635, uint32_t(2)); }); });
{ double e_69183 = 0.0;
for (; (e_69183 < 17.0); (e_69183 = (e_69183 + 1.0))) {
{
double X_69184 = ({ double t159638 = ({ double t159637 = (num(get(q2_69178, NM(81), SITE(105231))) - 8.0); (t159637 + (e_69183 * 1.12)); }); (t159638 + (truthy(double(i32(e_69183) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_69185 = ({ Value t159640 = ({ Value t159639 = get(q2_69178, NM(74), SITE(105232)); add(t159639, Value((truthy(double(i32(e_69183) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t159640, Value((0.12 * std::sin((e_69183 * 0.7))))); }); Value y_69186 = ({ const Value t159641 = K_69177; ({ const Value t159642[] = {({ const Value t159643 = get(K_69177, NM(90), SITE(105233)); ({ const Value t159644[] = {Value(X_69184)}; invoke(t159643, NM(338), SITE(105234), t159644, uint32_t(1)); }); }), z_69185}; invoke(t159641, NM(261), SITE(105235), t159642, uint32_t(2)); }); }); double m3_69187 = ({ Value t159645 = get(K_69177, NM(154), SITE(105236)); (num(t159645) / num(add(z_69185, get(K_69177, NM(249), SITE(105237))))); }); Value x_69188 = ({ const Value t159646 = K_69177; ({ const Value t159647[] = {Value(X_69184), z_69185}; invoke(t159646, NM(260), SITE(105238), t159647, uint32_t(2)); }); }); double L2_69189 = (0.36 * m3_69187); double h4_69190 = Jmax(1.0, ((0.15 * m3_69187) * 0.42));
(void)({ const Value t159648 = rim4_69182; set(c2_69180, NM(49), t159648, SITE(105239)); t159648; });
(void)({ const Value t159649 = c2_69180; invoke(t159649, NM(132), SITE(105240), nullptr, uint32_t(0)); });
(void)({ const Value t159650 = c2_69180; ({ const Value t159651[] = {x_69188, add(y_69186, Value((h4_69190 * 0.28))), Value((L2_69189 * 0.54)), Value((h4_69190 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159650, NM(133), SITE(105241), t159651, uint32_t(7)); }); });
(void)({ const Value t159652 = c2_69180; invoke(t159652, NM(134), SITE(105242), nullptr, uint32_t(0)); });
(void)({ const Value t159653 = ink_69181; set(c2_69180, NM(49), t159653, SITE(105243)); t159653; });
(void)({ const Value t159654 = c2_69180; invoke(t159654, NM(132), SITE(105244), nullptr, uint32_t(0)); });
(void)({ const Value t159655 = c2_69180; ({ const Value t159656[] = {add(x_69188, Value((L2_69189 * 0.14))), y_69186, Value((L2_69189 * 0.36)), Value((h4_69190 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159655, NM(133), SITE(105245), t159656, uint32_t(7)); }); });
(void)({ const Value t159657 = c2_69180; invoke(t159657, NM(134), SITE(105246), nullptr, uint32_t(0)); });
(void)({ const Value t159658 = c2_69180; invoke(t159658, NM(132), SITE(105247), nullptr, uint32_t(0)); });
(void)({ const Value t159659 = c2_69180; ({ const Value t159660[] = {Value((num(x_69188) - (L2_69189 * 0.32))), y_69186, Value((L2_69189 * 0.18)), Value((h4_69190 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159659, NM(133), SITE(105248), t159660, uint32_t(7)); }); });
(void)({ const Value t159661 = c2_69180; invoke(t159661, NM(134), SITE(105249), nullptr, uint32_t(0)); });
if ((L2_69189 > 13.0)) {
{
(void)({ const Value t159662 = rim4_69182; set(c2_69180, NM(131), t159662, SITE(105250)); t159662; });
(void)({ const double t159663 = Jmax(0.6, (L2_69189 * 0.03)); set(c2_69180, NM(135), Value(t159663), SITE(105251)); t159663; });
(void)({ const Value t159664 = c2_69180; invoke(t159664, NM(132), SITE(105252), nullptr, uint32_t(0)); });
{ double r_69191 = (-1.0);
for (; (r_69191 < 4.0); (r_69191 = (r_69191 + 1.0))) {
{
Value u_69192 = add(x_69188, Value((L2_69189 * (0.02 + (r_69191 * 0.1)))));
(void)({ const Value t159666 = c2_69180; ({ const Value t159667[] = {u_69192, Value((num(y_69186) - (h4_69190 * 0.34)))}; invoke(t159666, NM(139), SITE(105253), t159667, uint32_t(2)); }); });
(void)({ const Value t159668 = c2_69180; ({ const Value t159669[] = {u_69192, add(y_69186, Value((h4_69190 * 0.34)))}; invoke(t159668, NM(138), SITE(105254), t159669, uint32_t(2)); }); });
}
} }
(void)({ const Value t159670 = c2_69180; invoke(t159670, NM(136), SITE(105255), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t159671 = q2_69178; ({ const Value t159672[] = {Value(1.0)}; invoke(t159671, NM(97), SITE(105256), t159672, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t159673[] = {K_69177, add(get(q2_69178, NM(81), SITE(105257)), Value(12.0)), get(q2_69178, NM(74), SITE(105258)), made(SHAPE(1163), {Value(1.0), (less(({ const Value t159674 = q2_69178; ({ const Value t159675[] = {Value(2.0)}; invoke(t159674, NM(97), SITE(105259), t159675, uint32_t(1)); }); }), Value(0.5), 0) ? TX(940) : ({ 0.0; undefined; }))})}; call(G.who_2584, undefined, t159673, uint32_t(4)); });
}
(void)({ T4_69179; undefined; });
return undefined;
}
// samples 87858
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value K_69219 = c[0]; Value q2_69220 = c[1]; Value T4_69221 = c[2]; 
Value P14_69222 = ({ const Value t159747[] = {K_69219, T4_69221}; call(G.small7_2575, undefined, t159747, uint32_t(2)); }); Value f3_69223 = get(T4_69221, NM(134), SITE(105313));
(void)({ const Value t159748 = T4_69221; ({ const Value t159749[] = {get(T4_69221, NM(0), SITE(105314)), get(T4_69221, NM(33), SITE(105315)), Value(1.0)}; invoke(t159748, NM(281), SITE(105316), t159749, uint32_t(3)); }); });
(void)({ const Value t159750 = P14_69222; ({ const Value t159751[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t159752[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_69223, undefined, t159752, uint32_t(1)); })}; invoke(t159750, NM(204), SITE(105317), t159751, uint32_t(5)); }); });
(void)({ const Value t159753 = P14_69222; ({ const Value t159754[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t159753, NM(205), SITE(105318), t159754, uint32_t(1)); }); });
(void)({ const Value t159755 = P14_69222; ({ const Value t159756[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t159757[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_69223, undefined, t159757, uint32_t(1)); })}; invoke(t159755, NM(456), SITE(105319), t159756, uint32_t(2)); }); });
(void)({ const Value t159758[] = {K_69219, get(q2_69220, NM(81), SITE(105320)), get(q2_69220, NM(74), SITE(105321)), made(SHAPE(1748), {Value(1.0), TX(608), Value((-0.24)), ({ Value t159759 = G.HUE_2583; element(t159759, double(i32(num(get(q2_69220, NM(78), SITE(105322)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t159758, uint32_t(4)); });
if (less(({ const Value t159760 = q2_69220; ({ const Value t159761[] = {Value(2.0)}; invoke(t159760, NM(97), SITE(105323), t159761, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159762[] = {K_69219, add(get(q2_69220, NM(81), SITE(105324)), Value(5.0)), get(q2_69220, NM(74), SITE(105325)), made(SHAPE(1163), {Value((-1.0)), TX(940)})}; call(G.who_2584, undefined, t159762, uint32_t(4)); });
}
return undefined;
}
// shine2 90299
Value w11524(const Call& c) { Globals& G = *now_; (void)c;     Value K_70010 = c[0]; Value X_70011 = c[1]; Value q2_70012 = c[2]; Value k_70013 = c[3]; 
return ({ const Value t161067[] = {K_70010, null, Value(function(w11525, "", 1, {X_70011, q2_70012, k_70013}, 2))}; call(G.alive_1366, undefined, t161067, uint32_t(3)); });
}
// function 91580
Value w11570(const Call& c) { (void)c;   Box* q2_70345 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70348 = c[0]; Value e_70349 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_70349)) / 12.0))), Value(f11569((num(e_70349) / 12.0), q2_70345))});
}
// at7 92510
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K_70952 = c[0]; Value T4_70953 = c[1]; 
(void)({ const double t163595 = 0.9; set(get(K_70952, NM(99), SITE(107253)), NM(135), Value(t163595), SITE(107254)); t163595; });
return ({ const Value t163596[] = {K_70952, get(T4_70953, NM(0), SITE(107255)), get(T4_70953, NM(33), SITE(107256)), get(T4_70953, NM(191), SITE(107257)), get(T4_70953, NM(196), SITE(107258))}; call(G.pen5_2630, undefined, t163596, uint32_t(5)); });
}
// walkers3 92530
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value K_70956 = c[0]; Value q2_70957 = c[1]; Value T4_70958 = c[2]; Value n3_70959 = c[3]; Value reach5_70960 = c[4]; Value v_70961 = c[5]; Value f3_70962 = c[6]; 
double dir_70963 = (less(({ const Value t163606 = T4_70958; ({ const Value t163607[] = {Value(1.0)}; invoke(t163606, NM(97), SITE(107263), t163607, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t163611 = listOf(({ const Value t163608[] = {get(K_70956, NM(94), SITE(107264)), v_70961, reach5_70960, Value((num(({ const Value t163609 = T4_70958; ({ const Value t163610[] = {Value(2.0)}; invoke(t163609, NM(97), SITE(107265), t163610, uint32_t(1)); }); })) * num(reach5_70960))), Value(4.0)}; call(G.way_2690, undefined, t163608, uint32_t(5)); })); Value u_70964 = element(t163611, 0.0); Value a2_70965 = element(t163611, 1.0); Value c2_70966 = get(K_70956, NM(99), SITE(107266)); Value g_70967 = get(c2_70966, NM(151), SITE(107267));
if (less(a2_70965, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t163612 = (num(g_70967) * num(a2_70965)); set(c2_70966, NM(151), Value(t163612), SITE(107268)); t163612; });
{ double j_70968 = (num(n3_70959) - 1.0);
for (; (j_70968 >= 0.0); (j_70968 = (j_70968 - 1.0))) {
(void)({ const Value t163614[] = {({ Value t163615 = get(q2_70957, NM(81), SITE(107269)); add(t163615, Value((dir_70963 * (num(u_70964) - (j_70968 * 1.15))))); }), Value(j_70968), Value(dir_70963), Value((num(u_70964) - (j_70968 * 1.15)))}; call(f3_70962, undefined, t163614, uint32_t(4)); });
} }
(void)({ const Value t163616 = g_70967; set(c2_70966, NM(151), t163616, SITE(107270)); t163616; });
return undefined;
}
// busstop 92665
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K_71056 = c[0]; Value q2_71057 = c[1]; Value T4_71058 = c[2]; 
Value P14_71059 = ({ const Value t163860[] = {K_71056, T4_71058}; call(G.at7_2782, undefined, t163860, uint32_t(2)); }); Value f3_71060 = ({ const Value t163861[] = {K_71056}; call(G.near6_1913, undefined, t163861, uint32_t(1)); }); bool hut8_71061 = (less(({ const Value t163862 = T4_71058; ({ const Value t163863[] = {Value(1.0)}; invoke(t163862, NM(97), SITE(107381), t163863, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_71057, NM(74), SITE(107382)), Value(52.0), 0));
(void)({ const Value t163864 = P14_71059; ({ const Value t163865[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t163866[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_71060, undefined, t163866, uint32_t(1)); })}; invoke(t163864, NM(203), SITE(107383), t163865, uint32_t(2)); }); });
(void)({ const Value t163867 = P14_71059; ({ const Value t163868[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t163869[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_71060, undefined, t163869, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_71059, NM(191), SITE(107384))))))}; invoke(t163867, NM(205), SITE(107385), t163868, uint32_t(3)); }); });
(void)({ const Value t163870 = P14_71059; ({ const Value t163871[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t163872[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_71060, undefined, t163872, uint32_t(1)); })}; invoke(t163870, NM(207), SITE(107386), t163871, uint32_t(4)); }); });
(void)({ const Value t163873 = P14_71059; ({ const Value t163874[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t163875[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_71060, undefined, t163875, uint32_t(1)); }), Value(false)}; invoke(t163873, NM(207), SITE(107387), t163874, uint32_t(5)); }); });
(void)({ const Value t163876 = P14_71059; ({ const Value t163877[] = {TX(7862), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t163878[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_71060, undefined, t163878, uint32_t(1)); })}; invoke(t163876, NM(60), SITE(107388), t163877, uint32_t(5)); }); });
(void)({ const Value t163879 = P14_71059; ({ const Value t163880[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t163881[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_71060, undefined, t163881, uint32_t(1)); })}; invoke(t163879, NM(204), SITE(107389), t163880, uint32_t(5)); }); });
if (hut8_71061) {
{
(void)({ const Value t163882 = P14_71059; ({ const Value t163883[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t163884[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_71060, undefined, t163884, uint32_t(1)); })}; invoke(t163882, NM(204), SITE(107390), t163883, uint32_t(5)); }); });
(void)({ const Value t163885 = P14_71059; ({ const Value t163886[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t163887[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_71060, undefined, t163887, uint32_t(1)); }), Value(false)}; invoke(t163885, NM(204), SITE(107391), t163886, uint32_t(6)); }); });
(void)({ const Value t163888 = P14_71059; ({ const Value t163889[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t163890[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_71060, undefined, t163890, uint32_t(1)); })}; invoke(t163888, NM(204), SITE(107392), t163889, uint32_t(5)); }); });
(void)({ const Value t163891 = P14_71059; ({ const Value t163892[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t163893[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_71060, undefined, t163893, uint32_t(1)); })}; invoke(t163891, NM(203), SITE(107393), t163892, uint32_t(2)); }); });
}
} else {
(void)({ const Value t163894 = P14_71059; ({ const Value t163895[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t163896[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_71060, undefined, t163896, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_71059, NM(191), SITE(107394))))))}; invoke(t163894, NM(205), SITE(107395), t163895, uint32_t(3)); }); });
}
Value t_71062 = ({ const Value t163897[] = {K_71056}; call(G.hourOf_2628, undefined, t163897, uint32_t(1)); });
if (((less(t_71062, Value(5.5), 1) && less(t_71062, Value(22.0), 0)) && less(({ const Value t163898 = T4_71058; ({ const Value t163899[] = {Value(2.0)}; invoke(t163898, NM(97), SITE(107396), t163899, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t163900 = K_71056; ({ const Value t163901[] = {add(get(q2_71057, NM(81), SITE(107397)), Value(0.4)), Value((num(get(q2_71057, NM(74), SITE(107398))) - 0.1)), ({ Obj* t163902 = object(3); copyInto(t163902, ({ const Value t163903 = K_71056; ({ const Value t163904[] = {get(q2_71057, NM(78), SITE(107399))}; invoke(t163903, NM(323), SITE(107400), t163904, uint32_t(1)); }); })); t163902->put(NM(84), TX(847)); t163902->put(NM(85), Value((-1.0))); Value{t163902}; })}; invoke(t163900, NM(96), SITE(107401), t163901, uint32_t(3)); }); });
}
return undefined;
}
// S12 93797
Value w11795(const Call& c) { (void)c;     Value w_71841 = c[0]; Value d_71842 = c[1]; Value h4_71843 = c[2]; Value at11_71844 = c[3]; Value m3_71845 = restArgs(c, 4); 
return made(SHAPE(1639), {listed({w_71841, d_71842, h4_71843}), at11_71844, m3_71845});
}
// leftHand 94999
Value w11862(const Call& c) { (void)c;     Value w_72048 = c[0]; 
return Value((equal(({ Value t166453; t166453 = ({ const Value t166454 = get(w_72048, NM(62), SITE(108857)); if (t166454.none()) goto L166452; get(t166454, NM(77), SITE(108858)); }); L166452: t166453; }), TX(35)) && !truthy(get(w_72048, NM(63), SITE(108859)))));
}
// function 95175
Value w11888(const Call& c) { (void)c;      
return undefined;
}
// bare 95710
Value w11933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines2_72390 = c[0]; Value X_72391 = c[1]; Value z_72392 = c[2]; 
for (Walk t167050(lines2_72390); t167050.next();) { Value l_72393 = t167050.now();
if ((({ double t167051 = std::fabs((num(X_72391) - num(get(l_72393, NM(81), SITE(109338))))); (t167051 < (num(get(l_72393, NM(314), SITE(109339))) - 60.0)); }) && less(z_72392, Value(((num(get(l_72393, NM(74), SITE(109340))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// side7 95759
Value f11946(double u0_72473, Value u1_72474, double y02_72475, double y12_72476, double w2_72477, Value c3_72478, double k_72479, double e_72480, Value L2_72440, double near11_72448, Value m3_72445, Value U2_72443, Value V3_72444) { if (missing(k_72479)) k_72479 = 3.0; if (missing(e_72480)) e_72480 = 0.0; 
return ({ const Value t167161 = L2_72440; ({ const Value t167162[] = {f11943(Value(u0_72473), Value(y02_72475), (near11_72448 * (w2_72477 + e_72480)), m3_72445, U2_72443, V3_72444), f11943(u1_72474, Value(y02_72475), (near11_72448 * (w2_72477 + e_72480)), m3_72445, U2_72443, V3_72444), f11943(u1_72474, Value(y12_72476), (near11_72448 * (w2_72477 + e_72480)), m3_72445, U2_72443, V3_72444), f11943(Value(u0_72473), Value(y12_72476), (near11_72448 * (w2_72477 + e_72480)), m3_72445, U2_72443, V3_72444), c3_72478, Value(k_72479)}; invoke(t167161, NM(1588), SITE(109414), t167162, uint32_t(6)); }); });
}
// band5 96683
Value f12040(Value l_72945, Value oa_72946, Value ua_72947, Value ob_72948, Value ub_72949, Value col_72950, Value k_72951, Value F6_72927, Value L2_72918, Value pt_72929, Value W6_72930, Value cache2_72926, Value sc_72917, Value out7_72919, Value S03_72924) { 
{ double i_72952 = 0.0;
for (; ({ double t167904 = (i_72952 + 1.0); less(Value(t167904), lengthOf(l_72945, SITE(110015)), 0); }); (i_72952 = (i_72952 + 1.0))) {
{
Value a2_72953 = f12037(element(l_72945, i_72952), cache2_72926, sc_72917, out7_72919); Value b_72954 = f12037(element(l_72945, (i_72952 + 1.0)), cache2_72926, sc_72917, out7_72919); Value c2_72956 = (equal(Value(kindOf(col_72950)), TX(96)) ? ({ const Value t167905[] = {a2_72953, b_72954}; call(col_72950, undefined, t167905, uint32_t(2)); }) : col_72950);
if (!truthy(c2_72956)) {
continue;
}
Value va_72957 = ({ Value t167906 = f12041(oa_72946, a2_72953); add(t167906, Value((num(f12041(ua_72947, a2_72953)) * 0.7))); }); Value vb_72958 = ({ Value t167907 = f12041(ob_72948, a2_72953); add(t167907, Value((num(f12041(ub_72949, a2_72953)) * 0.7))); });
(void)({ const Value t167908 = L2_72918; ({ const Value t167909[] = {({ Value t167910 = f12041(oa_72946, a2_72953); f12038(a2_72953, t167910, f12041(ua_72947, a2_72953), out7_72919); }), ({ Value t167911 = f12041(oa_72946, b_72954); f12038(b_72954, t167911, f12041(ua_72947, b_72954), out7_72919); }), ({ Value t167912 = f12041(ob_72948, b_72954); f12038(b_72954, t167912, f12041(ub_72949, b_72954), out7_72919); }), ({ Value t167913 = f12041(ob_72948, a2_72953); f12038(a2_72953, t167913, f12041(ub_72949, a2_72953), out7_72919); }), c2_72956, k_72951, f12039(a2_72953, va_72957, S03_72924), f12039(b_72954, va_72957, S03_72924), f12039(b_72954, vb_72958, S03_72924), f12039(a2_72953, vb_72958, S03_72924)}; invoke(t167908, NM(1588), SITE(110016), t167909, uint32_t(10)); }); });
}
} }
return undefined;
}
Value w12040(const Call& c) { (void)c; const Value F6_72927 = c.fn->held_()[0]; const Value L2_72918 = c.fn->held_()[1]; const Value pt_72929 = c.fn->held_()[2]; const Value W6_72930 = c.fn->held_()[3]; const Value cache2_72926 = c.fn->held_()[4]; const Value sc_72917 = c.fn->held_()[5]; const Value out7_72919 = c.fn->held_()[6]; const Value S03_72924 = c.fn->held_()[7]; return Value(f12040(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_72927, L2_72918, pt_72929, W6_72930, cache2_72926, sc_72917, out7_72919, S03_72924)); }
// function 96759
Value w12066(const Call& c) { (void)c;   const Value fine_73029 = c.fn->held_()[0];  Value f3_73049 = c[0]; 
return f12056(f3_73049, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_73029);
}
// function 96763
Value w12075(const Call& c) { (void)c;     Value f3_73058 = c[0]; 
return add(get(f3_73058, NM(1630), SITE(110091)), Value(1.4));
}
// function 96900
Value w12107(const Call& c) { (void)c;     Value f3_73266 = c[0]; 
return get(f3_73266, NM(1630), SITE(110227));
}
// o 97128
Value w12160(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73557 = c.fn->held_()[0]; const Value z_73559 = c.fn->held_()[1];  Value f3_73573 = c[0]; 
return ({ const Value t168809 = self; ({ const Value t168810[] = {get(Q_73557, NM(77), SITE(110456)), f3_73573, z_73559}; invoke(t168809, NM(367), SITE(110457), t168810, uint32_t(3)); }); });
}
// function 97147
Value w12174(const Call& c) { (void)c;   const Value o_73609 = c.fn->held_()[0]; const double e_73613 = num(c.fn->held_()[1]);  Value f3_73622 = c[0]; 
return add(({ const Value t168854[] = {f3_73622}; call(o_73609, undefined, t168854, uint32_t(1)); }), Value(e_73613));
}
// function 97162
Value w12180(const Call& c) { (void)c;   const Value o_73644 = c.fn->held_()[0]; const Value e_73648 = c.fn->held_()[1];  Value f3_73649 = c[0]; 
return add(({ const Value t168884[] = {f3_73649}; call(o_73644, undefined, t168884, uint32_t(1)); }), e_73648);
}
// km 97340
Value w12236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73894 = c[0]; Value out7_73895 = c[1]; Value i_73896 = c[2]; 
(void)({ const bool t169156 = true; set(i_73896, NM(825), Value(t169156), SITE(110715)); t169156; });
Value c2_73897 = get(self, NM(99), SITE(110716)); double w_73898 = 96.0; double h4_73899 = 48.0;
(void)({ const double t169157 = w_73898; set(get(c2_73897, NM(1461), SITE(110717)), NM(51), Value(t169157), SITE(110718)); t169157; });
(void)({ const double t169158 = h4_73899; set(get(c2_73897, NM(1461), SITE(110719)), NM(338), Value(t169158), SITE(110720)); t169158; });
(void)({ const Value t169159 = TX(7974); set(c2_73897, NM(49), t169159, SITE(110721)); t169159; });
(void)({ const Value t169160 = c2_73897; ({ const Value t169161[] = {Value(0.0), Value(0.0), Value(w_73898), Value(h4_73899)}; invoke(t169160, NM(235), SITE(110722), t169161, uint32_t(4)); }); });
(void)({ const Value t169162 = TX(7975); set(c2_73897, NM(131), t169162, SITE(110723)); t169162; });
(void)({ const double t169163 = 3.0; set(c2_73897, NM(135), Value(t169163), SITE(110724)); t169163; });
(void)({ const Value t169164 = c2_73897; ({ const Value t169165[] = {Value(2.0), Value(2.0), Value((w_73898 - 4.0)), Value((h4_73899 - 4.0))}; invoke(t169164, NM(332), SITE(110725), t169165, uint32_t(4)); }); });
(void)({ const Value t169166 = TX(7976); set(c2_73897, NM(49), t169166, SITE(110726)); t169166; });
(void)({ const Value t169167 = TX(7977); set(c2_73897, NM(48), t169167, SITE(110727)); t169167; });
(void)({ const Value t169168 = TX(34); set(c2_73897, NM(52), t169168, SITE(110728)); t169168; });
(void)({ const Value t169169 = TX(2257); set(c2_73897, NM(1665), t169169, SITE(110729)); t169169; });
(void)({ const Value t169170 = c2_73897; ({ const Value t169171[] = {get(i_73896, NM(60), SITE(110730)), Value((w_73898 / 2.0)), Value(((h4_73899 / 2.0) + 2.0))}; invoke(t169170, NM(53), SITE(110731), t169171, uint32_t(3)); }); });
Value t_73900 = ({ const Value t169172 = get(self, NM(278), SITE(110732)); ({ const Value t169173[] = {Value(w_73898), Value(h4_73899)}; invoke(t169172, NM(1283), SITE(110733), t169173, uint32_t(2)); }); });
(void)({ const Value t169174 = get(self, NM(278), SITE(110734)); ({ const Value t169175[] = {t_73900, get(c2_73897, NM(1461), SITE(110735))}; invoke(t169174, NM(134), SITE(110736), t169175, uint32_t(2)); }); });
(void)({ const Value t169176 = made(SHAPE(1812), {t_73900, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w12237, "free", 0, {t_73900, self}, 2))}); set(i_73896, NM(1653), t169176, SITE(110737)); t169176; });
Value p_73901 = ({ const Value t169177 = sc_73894; ({ const Value t169178[] = {Value((num(get(i_73896, NM(76), SITE(110738))) - 1.4)), out7_73895}; invoke(t169177, NM(199), SITE(110739), t169178, uint32_t(2)); }); });
(void)({ const Value t169179 = sc_73894; ({ const Value t169180[] = {i_73896, out7_73895, p_73901, Value((-7.4)), get(p_73901, NM(176), SITE(110740))}; invoke(t169179, NM(600), SITE(110741), t169180, uint32_t(5)); }); });
return undefined;
}
// constructor 98149
Value w12308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169739 = c[0]; if (t169739.undef()) t169739 = Value(400.0); Value n3_74256 = t169739; 
(void)({ const Value t169741 = ({ const Value t169740[] = {Value((num(n3_74256) * 32.0))}; construct(global(NM(1669), SITE(111274)), t169740, uint32_t(1)); }); set(self, NM(169), t169741, SITE(111275)); t169741; });
(void)({ const Value t169743 = ({ const Value t169742[] = {get(self, NM(169), SITE(111276))}; construct(global(NM(485), SITE(111277)), t169742, uint32_t(1)); }); set(self, NM(154), t169743, SITE(111278)); t169743; });
(void)({ const Value t169745 = ({ const Value t169744[] = {get(self, NM(169), SITE(111279))}; construct(global(NM(1144), SITE(111280)), t169744, uint32_t(1)); }); set(self, NM(818), t169745, SITE(111281)); t169745; });
(void)({ const double t169746 = 0.0; set(self, NM(86), Value(t169746), SITE(111282)); t169746; });
return self;
}
// between3 99300
Value w12360(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74360 = c[0]; Value b_74361 = c[1]; 
return add(a2_74360, Value(({ double t169937 = (num(b_74361) - num(a2_74360)); (t169937 * num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)))); })));
}
// function 100522
Value w12479(const Call& c) { (void)c;   Box* X_74951 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74954 = c[0]; 
return Value((({ Value t171349 = X_74951->v; less(t171349, Value((num(get(i_74954, NM(81), SITE(112516))) - 5.0)), 1); }) && ({ Value t171350 = X_74951->v; less(t171350, add(get(i_74954, NM(82), SITE(112517)), Value(5.0)), 0); })));
}
// signal 100570
Value w12485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74975 = c[0]; Value i_74976 = c[1]; Value at11_74977 = c[2]; Value out7_74978 = c[3]; 
Value p_74979 = ({ const Value t171361 = self; ({ const Value t171362[] = {Value((num(get(i_74976, NM(81), SITE(112528))) - 1.0)), out7_74978}; invoke(t171361, NM(199), SITE(112529), t171362, uint32_t(2)); }); });
for (Walk t171363(listed({listed({add(({ Value t171365 = get(p_74979, NM(1655), SITE(112530)); add(t171365, Value(G.KERB_795)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t171366 = (-num(get(p_74979, NM(1628), SITE(112531)))); (t171366 - G.KERB_795); }) - 0.07)), Value((-1.0))})})); t171363.next();) { const Value t171364 = listOf(t171363.now()); Value o_74980 = element(t171364, 0.0); Value dir_74981 = element(t171364, 1.0);
{
(void)({ const Value t171367 = self; ({ const Value t171368[] = {L2_74975, p_74979, at11_74977, o_74980, Value(0.14), Value(5.4), Value(0.14), G.DARK7_3117}; invoke(t171367, NM(849), SITE(112532), t171368, uint32_t(8)); }); });
(void)({ const Value t171369 = self; ({ const Value t171370[] = {L2_74975, p_74979, at11_74977, Value((num(o_74980) - (Jsign(num(o_74980)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK7_3117, Value(5.3)}; invoke(t171369, NM(849), SITE(112533), t171370, uint32_t(9)); }); });
(void)({ const Value t171371 = self; ({ const Value t171372[] = {L2_74975, p_74979, at11_74977, Value((num(o_74980) - (Jsign(num(o_74980)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t171371, NM(849), SITE(112534), t171372, uint32_t(9)); }); });
if (less(dir_74981, Value(0.0), 1)) {
(void)({ const Value t171375 = ({ const Value t171374 = out7_74978; Value t171373 = get(t171374, NM(2947), SITE(112535)); if (!truthy(t171373)) { t171373 = Value(array()); set(t171374, NM(2947), t171373, SITE(112536)); } t171373; }); ({ const Value t171376[] = {made(SHAPE(1831), {i_74976, listed({({ const Value t171377[] = {p_74979, Value((num(o_74980) - 2.9)), add(get(p_74979, NM(176), SITE(112537)), Value(5.6))}; call(at11_74977, undefined, t171377, uint32_t(3)); }), ({ const Value t171378[] = {p_74979, Value((num(o_74980) - 2.9)), add(get(p_74979, NM(176), SITE(112538)), Value(5.27))}; call(at11_74977, undefined, t171378, uint32_t(3)); }), ({ const Value t171379[] = {p_74979, Value((num(o_74980) - 2.9)), add(get(p_74979, NM(176), SITE(112539)), Value(4.94))}; call(at11_74977, undefined, t171379, uint32_t(3)); })})})}; invoke(t171375, NM(5), SITE(112540), t171376, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 100679
Value w12507(const Call& c) { (void)c;   const Value X_75114 = c.fn->held_()[0]; const Value side7_75101 = c.fn->held_()[1]; const Value z_75104 = c.fn->held_()[2];  Value q3_75139 = c[0]; 
return Value(((((std::fabs((num(X_75114) - num(get(q3_75139, NM(81), SITE(112744))))) < 24.0) && less(side7_75101, Value(0.0), 1)) && less(z_75104, Value(110.0), 0)) && equal(get(q3_75139, NM(9), SITE(112745)), TX(17))));
}
// function 101573
Value w12616(const Call& c) { (void)c;   const Value gl_75798 = c.fn->held_()[0];   
Value l_75822 = Value(array()); double n3_75823 = 14.0;
{ double i_75824 = 0.0;
for (; (i_75824 < n3_75823); (i_75824 = (i_75824 + 1.0))) {
(void)({ const Value t173226 = l_75822; ({ const Value t173227[] = {Value((i_75824 / n3_75823)), Value(0.0), Value(((i_75824 + 1.0) / n3_75823)), Value(0.0), Value(((i_75824 + 1.0) / n3_75823)), Value(1.0), Value((i_75824 / n3_75823)), Value(0.0), Value(((i_75824 + 1.0) / n3_75823)), Value(1.0), Value((i_75824 / n3_75823)), Value(1.0)}; invoke(t173226, NM(5), SITE(114558), t173227, uint32_t(12)); }); });
} }
return ({ const Value t173228 = gl_75798; ({ const Value t173229[] = {TX(6448), ({ const Value t173230[] = {l_75822}; construct(global(NM(485), SITE(114559)), t173230, uint32_t(1)); })}; invoke(t173228, NM(1659), SITE(114560), t173229, uint32_t(2)); }); });
}
// N4 102719
Value w12666(const Call& c) { (void)c;     Value v_76011 = c[0]; 
return Value(num(({ const Value t173496 = v_76011; ({ const Value t173497[] = {Value(2.0)}; invoke(t173496, NM(145), SITE(114709), t173497, uint32_t(1)); }); })));
}
// back 104094
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76320 = c[0]; 
Value g_76321 = ({ const Value t174869[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174869, uint32_t(7)); });
(void)({ const Value t174870[] = {P14_76320, g_76321, Value(224.0), Value(326.0), Value(3.0)}; call(G.one5_3205, undefined, t174870, uint32_t(5)); });
(void)({ const Value t174871[] = {P14_76320, g_76321, Value(function(w12773, "", 0, {P14_76320}, 2))}; call(G.inside7_3169, undefined, t174871, uint32_t(3)); });
(void)({ const Value t174872 = P14_76320; ({ const Value t174873[] = {({ const Value t174874[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_3164, undefined, t174874, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.7)}; invoke(t174872, NM(156), SITE(115095), t174873, uint32_t(4)); }); });
(void)({ const Value t174875[] = {P14_76320, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_3225, undefined, t174875, uint32_t(6)); });
(void)({ const Value t174876[] = {P14_76320, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_3225, undefined, t174876, uint32_t(6)); });
(void)({ const Value t174877 = P14_76320; ({ const Value t174878[] = {TX(8115), Value(0.5), TX(2299), Value(0.4)}; invoke(t174877, NM(156), SITE(115096), t174878, uint32_t(4)); }); });
(void)({ const Value t174879 = P14_76320; ({ const Value t174880[] = {({ const Value t174881[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_3164, undefined, t174881, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t174879, NM(154), SITE(115097), t174880, uint32_t(3)); }); });
(void)({ const Value t174882[] = {P14_76320, Value(143.0), TX(1685)}; call(G.plate3_5904, undefined, t174882, uint32_t(3)); });
(void)({ const Value t174883[] = {P14_76320, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8116), Value(true), Value(4.0), TX(2304)}; call(G.lam_5900, undefined, t174883, uint32_t(6)); });
(void)({ const Value t174884[] = {P14_76320, Value(44.0), Value(72.0), TX(1430), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_5903, undefined, t174884, uint32_t(7)); });
(void)({ const Value t174885 = P14_76320; ({ const Value t174886[] = {({ const Value t174887[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3162, undefined, t174887, uint32_t(5)); }), TX(8035)}; invoke(t174885, NM(169), SITE(115098), t174886, uint32_t(2)); }); });
(void)({ const Value t174888 = P14_76320; ({ const Value t174889[] = {TX(1405), ({ const Value t174890[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3162, undefined, t174890, uint32_t(5)); })}; invoke(t174888, NM(217), SITE(115099), t174889, uint32_t(2)); }); });
(void)({ const Value t174891 = P14_76320; ({ const Value t174892[] = {({ const Value t174893[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3162, undefined, t174893, uint32_t(5)); }), TX(22)}; invoke(t174891, NM(169), SITE(115100), t174892, uint32_t(2)); }); });
(void)({ const Value t174894[] = {P14_76320, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3177, undefined, t174894, uint32_t(4)); });
(void)({ const Value t174895 = P14_76320; ({ const Value t174896[] = {({ const Value t174897[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3163, undefined, t174897, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t174895, NM(169), SITE(115101), t174896, uint32_t(3)); }); });
return undefined;
}
// lid 107069
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76863 = c[0]; 
(void)({ const Value t178191 = P14_76863; ({ const Value t178192[] = {({ const Value t178193[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3162, undefined, t178193, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178191, NM(154), SITE(116131), t178192, uint32_t(3)); }); });
return undefined;
}
// back 107255
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76908 = c[0]; 
(void)({ const Value t178351[] = {P14_76908, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3284, undefined, t178351, uint32_t(5)); });
Value d_76909 = ({ const Value t178352[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3162, undefined, t178352, uint32_t(5)); });
(void)({ const Value t178353 = P14_76908; ({ const Value t178354[] = {d_76909, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t178353, NM(154), SITE(116176), t178354, uint32_t(2)); }); });
(void)({ const Value t178355 = P14_76908; ({ const Value t178356[] = {d_76909, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178355, NM(192), SITE(116177), t178356, uint32_t(4)); }); });
(void)({ const Value t178357 = P14_76908; ({ const Value t178358[] = {d_76909, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t178357, NM(156), SITE(116178), t178358, uint32_t(4)); }); });
(void)({ const Value t178359 = P14_76908; ({ const Value t178360[] = {({ const Value t178361[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3162, undefined, t178361, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.5)}; invoke(t178359, NM(156), SITE(116179), t178360, uint32_t(4)); }); });
(void)({ const Value t178362[] = {P14_76908, ({ const Value t178363[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3163, undefined, t178363, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one5_3205, undefined, t178362, uint32_t(5)); });
(void)({ const Value t178364 = P14_76908; ({ const Value t178365[] = {({ const Value t178366[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3163, undefined, t178366, uint32_t(3)); }), Value(3.0), TX(2317), Value(1.0)}; invoke(t178364, NM(156), SITE(116180), t178365, uint32_t(4)); }); });
(void)({ const Value t178367 = P14_76908; ({ const Value t178368[] = {TX(8323), Value(2.0), TX(2317), Value(1.0)}; invoke(t178367, NM(156), SITE(116181), t178368, uint32_t(4)); }); });
(void)({ const Value t178369 = P14_76908; ({ const Value t178370[] = {({ const Value t178371[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3163, undefined, t178371, uint32_t(3)); }), TX(2317)}; invoke(t178369, NM(169), SITE(116182), t178370, uint32_t(2)); }); });
(void)({ const Value t178372 = P14_76908; ({ const Value t178373[] = {({ const Value t178374[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3163, undefined, t178374, uint32_t(3)); }), TX(2317)}; invoke(t178372, NM(169), SITE(116183), t178373, uint32_t(2)); }); });
(void)({ const Value t178375[] = {P14_76908, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3206, undefined, t178375, uint32_t(6)); });
(void)({ const Value t178376[] = {P14_76908, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(8324), Value(false), Value(2.0)}; call(G.lam_5900, undefined, t178376, uint32_t(5)); });
(void)({ const Value t178377[] = {P14_76908, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_3225, undefined, t178377, uint32_t(6)); });
(void)({ const Value t178378 = P14_76908; ({ const Value t178379[] = {({ const Value t178380[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3162, undefined, t178380, uint32_t(5)); }), TX(2318), Value(0.7)}; invoke(t178378, NM(154), SITE(116184), t178379, uint32_t(3)); }); });
(void)({ const Value t178381 = P14_76908; ({ const Value t178382[] = {({ const Value t178383[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3162, undefined, t178383, uint32_t(5)); }), Value(0.7), TX(1408), Value(0.7)}; invoke(t178381, NM(156), SITE(116185), t178382, uint32_t(4)); }); });
return undefined;
}
// bonnet 108064
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77083 = c[0]; 
Value d_77084 = ({ const Value t179507[] = {TX(8506)}; call(G.s_3291, undefined, t179507, uint32_t(1)); });
(void)({ const Value t179508 = P14_77083; ({ const Value t179509[] = {d_77084}; invoke(t179508, NM(154), SITE(116544), t179509, uint32_t(1)); }); });
(void)({ const Value t179510 = P14_77083; ({ const Value t179511[] = {d_77084, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.52)})})}; invoke(t179510, NM(192), SITE(116545), t179511, uint32_t(4)); }); });
(void)({ const Value t179512 = P14_77083; ({ const Value t179513[] = {({ const Value t179514[] = {TX(8507)}; call(G.s_3291, undefined, t179514, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179512, NM(156), SITE(116546), t179513, uint32_t(4)); }); });
(void)({ const Value t179515 = P14_77083; ({ const Value t179516[] = {({ const Value t179517[] = {TX(8508)}; call(G.s_3291, undefined, t179517, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179515, NM(156), SITE(116547), t179516, uint32_t(4)); }); });
return undefined;
}
// tread 110100
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77732 = c[0]; Value r_77733 = c[1]; Value w_77734 = c[2]; Value k_77735 = c[3]; 
Value d_77736 = ({ const Value t183670[] = {Value(((-num(w_77734)) / 2.0)), Value(0.0), w_77734, Value((2.0 * num(r_77733))), Value((num(w_77734) * 0.46))}; call(G.box5_3321, undefined, t183670, uint32_t(5)); });
(void)({ const Value t183671 = P14_77732; ({ const Value t183672[] = {d_77736, TX(2338)}; invoke(t183671, NM(154), SITE(117986), t183672, uint32_t(2)); }); });
(void)({ const Value t183673 = P14_77732; ({ const Value t183674[] = {d_77736, Value(((-num(w_77734)) / 2.0)), Value((num(w_77734) / 2.0)), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.25), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.07)}), listed({Value(0.75), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.75)})})}; invoke(t183673, NM(1708), SITE(117987), t183674, uint32_t(4)); }); });
if (truthy(k_77735)) {
{ double y_77737 = 2.4; double n3_77738 = 0.0;
for (; ({ double t183676 = y_77737; (t183676 < ((2.0 * num(r_77733)) - 2.0)); }); (void)(y_77737 = (y_77737 + 4.4)), (n3_77738 = (n3_77738 + 1.0))) {
{
double o_77739 = Jmod(n3_77738, 2.0);
(void)({ const Value t183677 = P14_77732; ({ const Value t183678[] = {({ const Value t183679[] = {Value((truthy(o_77739) ? (num(w_77734) * 0.02) : (num(w_77734) * 0.16))), ({ const Value t183680[] = {Value(y_77737)}; call(G.R_3312, undefined, t183680, uint32_t(1)); }), Value((num(w_77734) * 0.17)), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t183679, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t183677, NM(169), SITE(117988), t183678, uint32_t(2)); }); });
(void)({ const Value t183681 = P14_77732; ({ const Value t183682[] = {({ const Value t183683[] = {Value((num(w_77734) * 0.4)), ({ const Value t183684[] = {Value((y_77737 + 1.0))}; call(G.R_3312, undefined, t183684, uint32_t(1)); }), Value((num(w_77734) * 0.14)), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t183683, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t183681, NM(169), SITE(117989), t183682, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t183685 = P14_77732; ({ const Value t183686[] = {glue({TX(2295), ({ const Value t183687[] = {Value((num(w_77734) * 0.2))}; call(G.R_3312, undefined, t183687, uint32_t(1)); }), TX(25), ({ const Value t183688[] = {Value((num(w_77734) * 0.3))}; call(G.R_3312, undefined, t183688, uint32_t(1)); }), TX(8782), ({ const Value t183689[] = {Value(({ double t183690 = (2.0 * num(r_77733)); (t183690 - (num(w_77734) * 0.3)); }))}; call(G.R_3312, undefined, t183689, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.8)}; invoke(t183685, NM(1709), SITE(117990), t183686, uint32_t(4)); }); });
{ double y_77740 = 5.0;
for (; ({ double t183692 = y_77740; (t183692 < ((2.0 * num(r_77733)) - 5.0)); }); (void)(y_77740 = (y_77740 + 7.0))) {
(void)({ const Value t183693 = P14_77732; ({ const Value t183694[] = {glue({TX(2295), ({ const Value t183695[] = {Value((num(w_77734) * 0.24))}; call(G.R_3312, undefined, t183695, uint32_t(1)); }), TX(25), Value(y_77740), TX(2296), ({ const Value t183696[] = {Value((num(w_77734) * 0.4))}; call(G.R_3312, undefined, t183696, uint32_t(1)); }), TX(25), Value((y_77740 + 3.4))}), Value(0.5), TX(1408), Value(0.7)}; invoke(t183693, NM(1709), SITE(117991), t183694, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// round11 112381
Value w13255(const Call& c) { (void)c;     Value P14_78153 = c[0]; Value d_78154 = c[1]; Value w_78155 = c[2]; Value y02_78156 = c[3]; Value y12_78157 = c[4]; Value t188301 = c[5]; if (t188301.undef()) t188301 = Value(1.0); Value k_78158 = t188301; 
(void)({ const Value t188302 = P14_78153; ({ const Value t188303[] = {d_78154, y02_78156, y12_78157, listed({listed({Value(0.0), TX(1621), Value((0.7 * num(k_78158)))}), listed({Value(0.2), TX(1621), Value((0.24 * num(k_78158)))}), listed({Value(0.46), TX(1621), Value(0.0)}), listed({Value(0.74), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value((0.4 * num(k_78158)))})})}; invoke(t188302, NM(192), SITE(119519), t188303, uint32_t(4)); }); });
for (Walk t188304(listed({Value(1.0), Value((-1.0))})); t188304.next();) { Value s2_78159 = t188304.now();
(void)({ const Value t188305 = P14_78153; ({ const Value t188306[] = {d_78154, Value(((num(s2_78159) * num(w_78155)) * 0.7)), Value((num(s2_78159) * num(w_78155))), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.6), TX(1621), Value((0.16 * num(k_78158)))}), listed({Value(1.0), TX(1621), Value((0.55 * num(k_78158)))})})}; invoke(t188305, NM(1708), SITE(119520), t188306, uint32_t(4)); }); });
}
return undefined;
}
// vent3 112422
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78196 = c[0]; Value x_78197 = c[1]; Value y_78198 = c[2]; Value r_78199 = c[3]; Value t188345 = c[4]; if (t188345.undef()) t188345 = TX(2304); Value rim4_78200 = t188345; 
(void)({ const Value t188346 = P14_78196; ({ const Value t188347[] = {({ const Value t188348[] = {x_78197, y_78198, r_78199}; call(G.ell_3370, undefined, t188348, uint32_t(3)); }), TX(1408)}; invoke(t188346, NM(154), SITE(119530), t188347, uint32_t(2)); }); });
(void)({ const Value t188349 = P14_78196; ({ const Value t188350[] = {({ const Value t188351[] = {x_78197, y_78198, r_78199}; call(G.ell_3370, undefined, t188351, uint32_t(3)); }), Value(1.0), rim4_78200, Value(1.0)}; invoke(t188349, NM(156), SITE(119531), t188350, uint32_t(4)); }); });
for (Walk t188352(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t188352.next();) { Value q2_78201 = t188352.now();
(void)({ const Value t188353 = P14_78196; ({ const Value t188354[] = {glue({TX(2295), Value(((num(x_78197) - (num(r_78199) * std::sqrt((1.0 - (num(q2_78201) * num(q2_78201)))))) + 0.8)), TX(25), add(y_78198, Value((num(q2_78201) * num(r_78199)))), TX(2296), Value((num(add(x_78197, Value((num(r_78199) * std::sqrt((1.0 - (num(q2_78201) * num(q2_78201)))))))) - 0.8)), TX(25), add(y_78198, Value((num(q2_78201) * num(r_78199))))}), Value(0.6), TX(2318), Value(0.6)}; invoke(t188353, NM(156), SITE(119532), t188354, uint32_t(4)); }); });
}
(void)({ const Value t188355 = P14_78196; ({ const Value t188356[] = {glue({TX(2295), x_78197, TX(25), Value(((num(y_78198) - num(r_78199)) + 1.0)), TX(2301), Value(((2.0 * num(r_78199)) - 2.0))}), Value(0.6), TX(2318), Value(0.6)}; invoke(t188355, NM(156), SITE(119533), t188356, uint32_t(4)); }); });
return undefined;
}
// rear 113414
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78385 = c[0]; 
Value D9_78386 = ({ const Value t189984[] = {G.B22_3390}; call(G.sym_3368, undefined, t189984, uint32_t(1)); }); Value R3_78387 = ({ const Value t189985[] = {TX(10538)}; call(G.sym_3368, undefined, t189985, uint32_t(1)); });
(void)({ const Value t189986 = P14_78385; ({ const Value t189987[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t189986, NM(513), SITE(120194), t189987, uint32_t(3)); }); });
(void)({ const Value t189988[] = {P14_78385, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3374, undefined, t189988, uint32_t(4)); });
(void)({ const Value t189989 = P14_78385; ({ const Value t189990[] = {TX(10539), TX(2317)}; invoke(t189989, NM(154), SITE(120195), t189990, uint32_t(2)); }); });
(void)({ const Value t189991 = P14_78385; ({ const Value t189992[] = {({ const Value t189993[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3370, undefined, t189993, uint32_t(4)); }), TX(1408)}; invoke(t189991, NM(154), SITE(120196), t189992, uint32_t(2)); }); });
(void)({ const Value t189994 = P14_78385; ({ const Value t189995[] = {D9_78386}; invoke(t189994, NM(154), SITE(120197), t189995, uint32_t(1)); }); });
(void)({ const Value t189996[] = {P14_78385, D9_78386, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3372, undefined, t189996, uint32_t(5)); });
(void)({ const Value t189997[] = {P14_78385, D9_78386, Value(90.0), Value(112.0), Value(125.0), TX(1339), Value(0.22)}; call(G.band4_3373, undefined, t189997, uint32_t(7)); });
(void)({ const Value t189998 = P14_78385; ({ const Value t189999[] = {R3_78387, TX(2349)}; invoke(t189998, NM(154), SITE(120198), t189999, uint32_t(2)); }); });
(void)({ const Value t190000 = P14_78385; ({ const Value t190001[] = {R3_78387, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190000, NM(192), SITE(120199), t190001, uint32_t(4)); }); });
(void)({ const Value t190002 = P14_78385; ({ const Value t190003[] = {({ const Value t190004[] = {TX(10540)}; call(G.sym_3368, undefined, t190004, uint32_t(1)); })}; invoke(t190002, NM(154), SITE(120200), t190003, uint32_t(1)); }); });
(void)({ const Value t190005 = P14_78385; ({ const Value t190006[] = {({ const Value t190007[] = {TX(10540)}; call(G.sym_3368, undefined, t190007, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t190005, NM(192), SITE(120201), t190006, uint32_t(4)); }); });
Value m3_78388 = ({ const Value t190008[] = {TX(10541)}; call(G.sym_3368, undefined, t190008, uint32_t(1)); });
(void)({ const Value t190009 = P14_78385; ({ const Value t190010[] = {m3_78388, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1400), Value(0.7)}), listed({Value(0.25), TX(1400), Value(0.1)}), listed({Value(0.7), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t190009, NM(192), SITE(120202), t190010, uint32_t(4)); }); });
(void)({ const Value t190011 = P14_78385; ({ const Value t190012[] = {TX(10542), Value(0.45), TX(2299), Value(0.55)}; invoke(t190011, NM(156), SITE(120203), t190012, uint32_t(4)); }); });
(void)({ const Value t190013 = P14_78385; ({ const Value t190014[] = {TX(10543), Value(0.55), TX(2299), Value(0.85)}; invoke(t190013, NM(1709), SITE(120204), t190014, uint32_t(4)); }); });
Value W6_78389 = TX(10544);
(void)({ const Value t190015[] = {P14_78385, W6_78389, TX(10545), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t190015, uint32_t(6)); });
(void)({ const Value t190016 = P14_78385; ({ const Value t190017[] = {W6_78389, Value(0.5), TX(2299), Value(0.7)}; invoke(t190016, NM(156), SITE(120205), t190017, uint32_t(4)); }); });
(void)({ const Value t190018 = P14_78385; ({ const Value t190019[] = {({ const Value t190020[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box6_3371, undefined, t190020, uint32_t(5)); }), TX(1407)}; invoke(t190018, NM(154), SITE(120206), t190019, uint32_t(2)); }); });
(void)({ const Value t190021 = P14_78385; ({ const Value t190022[] = {({ const Value t190023[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box6_3371, undefined, t190023, uint32_t(5)); }), TX(2318), Value(0.8)}; invoke(t190021, NM(154), SITE(120207), t190022, uint32_t(3)); }); });
(void)({ const Value t190024 = P14_78385; ({ const Value t190025[] = {({ const Value t190026[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box6_3371, undefined, t190026, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t190024, NM(156), SITE(120208), t190025, uint32_t(4)); }); });
(void)({ const Value t190027 = P14_78385; ({ const Value t190028[] = {TX(10546), Value(0.5), TX(2299), Value(0.8)}; invoke(t190027, NM(1709), SITE(120209), t190028, uint32_t(4)); }); });
Value N8_78390 = ({ const Value t190029[] = {TX(10547)}; call(G.sym_3368, undefined, t190029, uint32_t(1)); });
(void)({ const Value t190030 = P14_78385; ({ const Value t190031[] = {N8_78390, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1400), Value(0.15)}), listed({Value(0.88), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t190030, NM(192), SITE(120210), t190031, uint32_t(4)); }); });
(void)({ const Value t190032 = P14_78385; ({ const Value t190033[] = {TX(10548), Value(0.4), TX(1400), Value(0.7)}; invoke(t190032, NM(156), SITE(120211), t190033, uint32_t(4)); }); });
(void)({ const Value t190034 = P14_78385; ({ const Value t190035[] = {TX(10549), Value(0.5), TX(1339), Value(0.35)}; invoke(t190034, NM(156), SITE(120212), t190035, uint32_t(4)); }); });
(void)({ const Value t190036 = P14_78385; ({ const Value t190037[] = {({ const Value t190038[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box6_3371, undefined, t190038, uint32_t(5)); }), TX(2318)}; invoke(t190036, NM(154), SITE(120213), t190037, uint32_t(2)); }); });
(void)({ const Value t190039 = P14_78385; ({ const Value t190040[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t190039, NM(542), SITE(120214), t190040, uint32_t(4)); }); });
Value T4_78391 = TX(10550); Value t_78392 = TX(10551);
(void)({ const Value t190041 = P14_78385; ({ const Value t190042[] = {T4_78391, TX(2336)}; invoke(t190041, NM(169), SITE(120215), t190042, uint32_t(2)); }); });
(void)({ const Value t190043 = P14_78385; ({ const Value t190044[] = {T4_78391, Value(0.35), TX(2299), Value(0.7)}; invoke(t190043, NM(1709), SITE(120216), t190044, uint32_t(4)); }); });
(void)({ const Value t190045 = P14_78385; ({ const Value t190046[] = {TX(23), t_78392, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t190045, NM(217), SITE(120217), t190046, uint32_t(3)); }); });
(void)({ const Value t190047 = P14_78385; ({ const Value t190048[] = {TX(1711), TX(10552), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t190047, NM(217), SITE(120218), t190048, uint32_t(3)); }); });
{ double x_78395 = 59.0;
for (; (x_78395 < 67.6); (void)(x_78395 = (x_78395 + 1.3))) {
(void)({ const Value t190050 = P14_78385; ({ const Value t190051[] = {glue({TX(2295), Value(x_78395), TX(10553), Value(x_78395), TX(25), Value((77.8 - (Jpow(std::fabs((x_78395 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8035), Value(0.7)}; invoke(t190050, NM(1709), SITE(120219), t190051, uint32_t(4)); }); });
} }
Value V3_78393 = ({ const Value t190052[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box6_3371, undefined, t190052, uint32_t(5)); });
(void)({ const Value t190053 = P14_78385; ({ const Value t190054[] = {V3_78393, TX(2336)}; invoke(t190053, NM(169), SITE(120220), t190054, uint32_t(2)); }); });
(void)({ const Value t190055 = P14_78385; ({ const Value t190056[] = {V3_78393, Value(0.35), TX(2299), Value(0.7)}; invoke(t190055, NM(1709), SITE(120221), t190056, uint32_t(4)); }); });
(void)({ const Value t190057 = P14_78385; ({ const Value t190058[] = {TX(2329), ({ const Value t190059[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box6_3371, undefined, t190059, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t190057, NM(217), SITE(120222), t190058, uint32_t(3)); }); });
{ double x_78396 = 59.6;
for (; (x_78396 < 67.0); (void)(x_78396 = (x_78396 + 1.2))) {
(void)({ const Value t190061 = P14_78385; ({ const Value t190062[] = {glue({TX(2295), Value(x_78396), TX(10554)}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190061, NM(1709), SITE(120223), t190062, uint32_t(4)); }); });
} }
Value K_78394 = ({ const Value t190063[] = {TX(10555)}; call(G.sym_3368, undefined, t190063, uint32_t(1)); });
(void)({ const Value t190064 = P14_78385; ({ const Value t190065[] = {K_78394, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t190064, NM(154), SITE(120224), t190065, uint32_t(2)); }); });
(void)({ const Value t190066 = P14_78385; ({ const Value t190067[] = {K_78394, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2299), Value(0.6)}), listed({Value(0.25), TX(2299), Value(0.22)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(0.66), TX(1551), Value(0.5)}), listed({Value(0.8), TX(2299), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t190066, NM(192), SITE(120225), t190067, uint32_t(4)); }); });
(void)({ const Value t190068 = P14_78385; ({ const Value t190069[] = {K_78394, Value(0.4), TX(2299), Value(0.7)}; invoke(t190068, NM(156), SITE(120226), t190069, uint32_t(4)); }); });
return undefined;
}
// draw 114943
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78810 = c[0]; 
Value c2_78811 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f13374(TX(11071), P14_78810, c2_78811);
(void)f13374(TX(11072), P14_78810, c2_78811);
(void)({ const Value t192689 = P14_78810; ({ const Value t192690[] = {TX(11073), Value(1.8), c2_78811, Value(1.0)}; invoke(t192689, NM(1709), SITE(121244), t192690, uint32_t(4)); }); });
(void)({ const Value t192691[] = {P14_78810, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3413, undefined, t192691, uint32_t(5)); });
(void)({ const Value t192692 = P14_78810; ({ const Value t192693[] = {({ const Value t192694[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192694, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t192692, NM(154), SITE(121245), t192693, uint32_t(2)); }); });
(void)({ const Value t192695 = P14_78810; ({ const Value t192696[] = {({ const Value t192697[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192697, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t192695, NM(192), SITE(121246), t192696, uint32_t(4)); }); });
(void)({ const Value t192698 = P14_78810; ({ const Value t192699[] = {({ const Value t192700[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192700, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192698, NM(156), SITE(121247), t192699, uint32_t(4)); }); });
{ double i_78814 = 0.0;
for (; (i_78814 < 6.0); (i_78814 = (i_78814 + 1.0))) {
{
double q2_78815 = (((30.0 + (i_78814 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t192702 = P14_78810; ({ const Value t192703[] = {({ const Value t192704[] = {Value((std::cos(q2_78815) * 5.0)), Value((std::sin(q2_78815) * 5.0)), Value(0.65)}; call(G.el_3403, undefined, t192704, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t192702, NM(154), SITE(121248), t192703, uint32_t(2)); }); });
}
} }
(void)({ const Value t192705 = P14_78810; ({ const Value t192706[] = {({ const Value t192707[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3403, undefined, t192707, uint32_t(3)); }), TX(1408)}; invoke(t192705, NM(154), SITE(121249), t192706, uint32_t(2)); }); });
(void)({ const Value t192708 = P14_78810; ({ const Value t192709[] = {({ const Value t192710[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3403, undefined, t192710, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t192708, NM(156), SITE(121250), t192709, uint32_t(4)); }); });
return undefined;
}
// dash 117249
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79445 = c[0]; 
Value T4_79446 = TX(11866);
(void)({ const Value t196667 = P14_79445; ({ const Value t196668[] = {T4_79446, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t196667, NM(154), SITE(122808), t196668, uint32_t(2)); }); });
(void)({ const Value t196669 = P14_79445; ({ const Value t196670[] = {TX(11867), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t196669, NM(192), SITE(122809), t196670, uint32_t(4)); }); });
Value B8_79447 = TX(11868);
(void)({ const Value t196671 = P14_79445; ({ const Value t196672[] = {B8_79447, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t196671, NM(192), SITE(122810), t196672, uint32_t(4)); }); });
(void)({ const Value t196673 = P14_79445; ({ const Value t196674[] = {B8_79447, Value(0.4), TX(1408), Value(0.9)}; invoke(t196673, NM(156), SITE(122811), t196674, uint32_t(4)); }); });
for (Walk t196675(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t196675.next();) { const Value t196676 = listOf(t196675.now()); Value x_79450 = element(t196676, 0.0); Value w_79451 = element(t196676, 1.0);
{
(void)({ const Value t196677 = P14_79445; ({ const Value t196678[] = {({ const Value t196679[] = {x_79450, Value((-28.0)), w_79451, Value(3.8), Value(0.8)}; call(G.box6_3371, undefined, t196679, uint32_t(5)); }), TX(1408)}; invoke(t196677, NM(154), SITE(122812), t196678, uint32_t(2)); }); });
{ double i_79452 = 1.0;
for (; (i_79452 < 6.0); (i_79452 = (i_79452 + 1.0))) {
(void)({ const Value t196681 = P14_79445; ({ const Value t196682[] = {glue({TX(2295), Value(({ double t196683 = (num(x_79450) - (num(w_79451) / 2.0)); (t196683 + ((num(w_79451) * i_79452) / 6.0)); })), TX(11869), Value(({ double t196684 = (num(x_79450) - (num(w_79451) / 2.0)); (t196684 + ((num(w_79451) * i_79452) / 6.0)); })), TX(11870)}), Value(0.3), TX(2318), Value(0.6)}; invoke(t196681, NM(156), SITE(122813), t196682, uint32_t(4)); }); });
} }
(void)({ const Value t196685 = P14_79445; ({ const Value t196686[] = {glue({TX(2295), Value(((num(x_79450) - (num(w_79451) / 2.0)) + 0.6)), TX(11871), Value((num(add(x_79450, Value((num(w_79451) / 2.0)))) - 0.6)), TX(11872)}), Value(0.35), TX(2336), Value(0.5)}; invoke(t196685, NM(156), SITE(122814), t196686, uint32_t(4)); }); });
}
}
(void)({ const Value t196687 = P14_79445; ({ const Value t196688[] = {({ const Value t196689[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3370, undefined, t196689, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t196687, NM(154), SITE(122815), t196688, uint32_t(2)); }); });
(void)({ const Value t196690 = P14_79445; ({ const Value t196691[] = {({ const Value t196692[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3370, undefined, t196692, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t196690, NM(156), SITE(122816), t196691, uint32_t(4)); }); });
(void)({ const Value t196693 = P14_79445; ({ const Value t196694[] = {({ const Value t196695[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box6_3371, undefined, t196695, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t196693, NM(154), SITE(122817), t196694, uint32_t(2)); }); });
(void)({ const Value t196696 = P14_79445; ({ const Value t196697[] = {({ const Value t196698[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box6_3371, undefined, t196698, uint32_t(5)); }), TX(1408)}; invoke(t196696, NM(154), SITE(122818), t196697, uint32_t(2)); }); });
{ double k_79453 = (-1.0);
for (; (k_79453 < 2.0); (k_79453 = (k_79453 + 1.0))) {
(void)({ const Value t196700 = P14_79445; ({ const Value t196701[] = {glue({TX(11873), Value(((-30.4) + (k_79453 * 1.7))), TX(11874), Value(((-30.4) + (k_79453 * 1.7)))}), Value(0.4), TX(2318), Value(0.7)}; invoke(t196700, NM(156), SITE(122819), t196701, uint32_t(4)); }); });
} }
(void)({ const Value t196702 = P14_79445; ({ const Value t196703[] = {TX(11875), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t196702, NM(154), SITE(122820), t196703, uint32_t(2)); }); });
(void)({ const Value t196704 = P14_79445; ({ const Value t196705[] = {TX(11875), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t196704, NM(192), SITE(122821), t196705, uint32_t(4)); }); });
(void)({ const Value t196706 = P14_79445; ({ const Value t196707[] = {TX(11876), Value(0.5), TX(1408), Value(0.8)}; invoke(t196706, NM(156), SITE(122822), t196707, uint32_t(4)); }); });
Value C3_79448 = TX(11877);
(void)({ const Value t196708 = P14_79445; ({ const Value t196709[] = {C3_79448, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t196708, NM(154), SITE(122823), t196709, uint32_t(2)); }); });
(void)({ const Value t196710 = P14_79445; ({ const Value t196711[] = {C3_79448, Value(0.4), TX(1408), Value(0.8)}; invoke(t196710, NM(156), SITE(122824), t196711, uint32_t(4)); }); });
for (Walk t196712(listed({TX(11878), TX(11879)})); t196712.next();) { Value d_79454 = t196712.now();
{
(void)({ const Value t196713 = P14_79445; ({ const Value t196714[] = {d_79454, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t196713, NM(192), SITE(122825), t196714, uint32_t(4)); }); });
(void)({ const Value t196715 = P14_79445; ({ const Value t196716[] = {d_79454, Value(0.3), TX(1408), Value(0.8)}; invoke(t196715, NM(156), SITE(122826), t196716, uint32_t(4)); }); });
}
}
for (Walk t196717(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t196717.next();) { const Value t196718 = listOf(t196717.now()); Value x_79455 = element(t196718, 0.0); Value y_79456 = element(t196718, 1.0);
{
(void)({ const Value t196719 = P14_79445; ({ const Value t196720[] = {({ const Value t196721[] = {x_79455, y_79456, Value(1.2), Value(0.95)}; call(G.ell_3370, undefined, t196721, uint32_t(4)); }), TX(1408)}; invoke(t196719, NM(154), SITE(122827), t196720, uint32_t(2)); }); });
(void)({ const Value t196722 = P14_79445; ({ const Value t196723[] = {({ const Value t196724[] = {x_79455, add(y_79456, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3370, undefined, t196724, uint32_t(4)); }), TX(1551), Value(0.7)}; invoke(t196722, NM(154), SITE(122828), t196723, uint32_t(3)); }); });
}
}
(void)({ const Value t196725 = P14_79445; ({ const Value t196726[] = {({ const Value t196727[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box6_3371, undefined, t196727, uint32_t(5)); }), TX(1408)}; invoke(t196725, NM(154), SITE(122829), t196726, uint32_t(2)); }); });
(void)({ const Value t196728 = P14_79445; ({ const Value t196729[] = {({ const Value t196730[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3371, undefined, t196730, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t196728, NM(154), SITE(122830), t196729, uint32_t(2)); }); });
(void)({ const Value t196731 = P14_79445; ({ const Value t196732[] = {({ const Value t196733[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t196733, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t196731, NM(154), SITE(122831), t196732, uint32_t(2)); }); });
(void)({ const Value t196734 = P14_79445; ({ const Value t196735[] = {({ const Value t196736[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t196736, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t196734, NM(154), SITE(122832), t196735, uint32_t(2)); }); });
(void)({ const Value t196737 = P14_79445; ({ const Value t196738[] = {({ const Value t196739[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3370, undefined, t196739, uint32_t(4)); }), TX(2336)}; invoke(t196737, NM(154), SITE(122833), t196738, uint32_t(2)); }); });
(void)({ const Value t196740 = P14_79445; ({ const Value t196741[] = {({ const Value t196742[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3370, undefined, t196742, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t196740, NM(154), SITE(122834), t196741, uint32_t(2)); }); });
(void)({ const Value t196743[] = {P14_79445, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3397, undefined, t196743, uint32_t(6)); });
Value H5_79449 = TX(11880);
(void)({ const Value t196744 = P14_79445; ({ const Value t196745[] = {H5_79449, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t196744, NM(154), SITE(122835), t196745, uint32_t(2)); }); });
(void)({ const Value t196746 = P14_79445; ({ const Value t196747[] = {H5_79449, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t196746, NM(192), SITE(122836), t196747, uint32_t(4)); }); });
(void)({ const Value t196748 = P14_79445; ({ const Value t196749[] = {TX(11881), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t196748, NM(154), SITE(122837), t196749, uint32_t(2)); }); });
(void)({ const Value t196750[] = {P14_79445, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3376, undefined, t196750, uint32_t(5)); });
(void)({ const Value t196751 = P14_79445; ({ const Value t196752[] = {({ const Value t196753[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box6_3371, undefined, t196753, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t196751, NM(154), SITE(122838), t196752, uint32_t(2)); }); });
(void)({ const Value t196754 = P14_79445; ({ const Value t196755[] = {({ const Value t196756[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box6_3371, undefined, t196756, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t196754, NM(156), SITE(122839), t196755, uint32_t(4)); }); });
{ double i_79457 = (-1.0);
for (; (i_79457 < 2.0); (i_79457 = (i_79457 + 1.0))) {
(void)({ const Value t196758 = P14_79445; ({ const Value t196759[] = {glue({TX(2295), Value((23.6 + i_79457)), TX(11882), Value((23.6 + i_79457)), TX(11661)}), Value(0.25), TX(1408), Value(0.6)}; invoke(t196758, NM(156), SITE(122840), t196759, uint32_t(4)); }); });
} }
return undefined;
}
// function 117756
Value w13468(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79540 = c.fn->held_()[0];   
Value b_79545 = ({ const Value t197664[] = {TX(12056)}; call(G.half2_3316, undefined, t197664, uint32_t(1)); });
(void)({ const Value t197665 = P14_79540; ({ const Value t197666[] = {b_79545}; invoke(t197665, NM(154), SITE(123147), t197666, uint32_t(1)); }); });
(void)({ const Value t197667 = P14_79540; ({ const Value t197668[] = {b_79545, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.12), TX(1621), Value(0.08)}), listed({Value(0.88), TX(1621), Value(0.08)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t197667, NM(1708), SITE(123148), t197668, uint32_t(4)); }); });
(void)({ const Value t197669 = P14_79540; ({ const Value t197670[] = {b_79545, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.45), TX(1400), Value(0.05)}), listed({Value(0.7), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t197669, NM(192), SITE(123149), t197670, uint32_t(4)); }); });
return undefined;
}
// dash 118994
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79832 = c[0]; 
(void)({ const Value t200059 = P14_79832; ({ const Value t200060[] = {TX(12514), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200059, NM(154), SITE(123976), t200060, uint32_t(2)); }); });
(void)({ const Value t200061 = P14_79832; ({ const Value t200062[] = {TX(12515), Value(0.8), TX(1408), Value(1.0)}; invoke(t200061, NM(156), SITE(123977), t200062, uint32_t(4)); }); });
(void)({ const Value t200063 = P14_79832; ({ const Value t200064[] = {({ const Value t200065[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(6.0), Value(1.4)}; call(G.box5_3321, undefined, t200065, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t200063, NM(154), SITE(123978), t200064, uint32_t(2)); }); });
Value tube7_79833 = TX(12516);
(void)({ const Value t200066 = P14_79832; ({ const Value t200067[] = {tube7_79833, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t200066, NM(156), SITE(123979), t200067, uint32_t(4)); }); });
(void)({ const Value t200068 = P14_79832; ({ const Value t200069[] = {TX(12517), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t200068, NM(156), SITE(123980), t200069, uint32_t(4)); }); });
(void)({ const Value t200070 = P14_79832; ({ const Value t200071[] = {TX(12518), Value(1.2), TX(1408), Value(0.9)}; invoke(t200070, NM(156), SITE(123981), t200071, uint32_t(4)); }); });
(void)({ const Value t200072 = P14_79832; ({ const Value t200073[] = {TX(12519), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t200072, NM(154), SITE(123982), t200073, uint32_t(2)); }); });
(void)({ const Value t200074 = P14_79832; ({ const Value t200075[] = {TX(12520), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t200074, NM(154), SITE(123983), t200075, uint32_t(2)); }); });
Value A3_79834 = ({ const Value t200076[] = {TX(12521)}; call(G.shut_3318, undefined, t200076, uint32_t(1)); });
(void)({ const Value t200077 = P14_79832; ({ const Value t200078[] = {A3_79834, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t200077, NM(154), SITE(123984), t200078, uint32_t(2)); }); });
(void)({ const Value t200079 = P14_79832; ({ const Value t200080[] = {A3_79834, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200079, NM(192), SITE(123985), t200080, uint32_t(4)); }); });
(void)({ const Value t200081 = P14_79832; ({ const Value t200082[] = {({ const Value t200083[] = {TX(12522)}; call(G.run4_3319, undefined, t200083, uint32_t(1)); }), Value(0.4), TX(1551), Value(0.3)}; invoke(t200081, NM(156), SITE(123986), t200082, uint32_t(4)); }); });
{ double x_79839 = (-70.0);
for (; (x_79839 < 27.0); (void)(x_79839 = (x_79839 + 5.6))) {
{
(void)({ const Value t200085 = P14_79832; ({ const Value t200086[] = {({ const Value t200087[] = {Value(x_79839), Value((-38.0)), Value(0.5)}; call(G.ov2_3320, undefined, t200087, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t200085, NM(154), SITE(123987), t200086, uint32_t(2)); }); });
(void)({ const Value t200088 = P14_79832; ({ const Value t200089[] = {({ const Value t200090[] = {Value((x_79839 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3320, undefined, t200090, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t200088, NM(154), SITE(123988), t200089, uint32_t(2)); }); });
}
} }
for (Walk t200091(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t200091.next();) { const Value t200092 = listOf(t200091.now()); Value x_79840 = element(t200092, 0.0); Value y_79841 = element(t200092, 1.0);
(void)({ const Value t200093 = P14_79832; ({ const Value t200094[] = {({ const Value t200095[] = {x_79840, y_79841, Value(0.5)}; call(G.ov2_3320, undefined, t200095, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t200093, NM(154), SITE(123989), t200094, uint32_t(2)); }); });
}
(void)({ const Value t200096 = P14_79832; ({ const Value t200097[] = {({ const Value t200098[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3320, undefined, t200098, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t200096, NM(154), SITE(123990), t200097, uint32_t(2)); }); });
(void)({ const Value t200099 = P14_79832; ({ const Value t200100[] = {({ const Value t200101[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3320, undefined, t200101, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t200099, NM(192), SITE(123991), t200100, uint32_t(4)); }); });
{ double i_79842 = 0.0;
for (; (i_79842 < 6.0); (i_79842 = (i_79842 + 1.0))) {
{
double t_79843 = ((i_79842 * M_PI) / 3.0);
(void)({ const Value t200103 = P14_79832; ({ const Value t200104[] = {({ const Value t200105[] = {Value((30.6 + (std::cos(t_79843) * 2.7))), Value(((-42.8) + (std::sin(t_79843) * 2.7))), Value(0.6)}; call(G.ov2_3320, undefined, t200105, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t200103, NM(154), SITE(123992), t200104, uint32_t(2)); }); });
}
} }
(void)({ const Value t200106 = P14_79832; ({ const Value t200107[] = {({ const Value t200108[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3320, undefined, t200108, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t200106, NM(154), SITE(123993), t200107, uint32_t(2)); }); });
Value H5_79835 = ({ const Value t200109[] = {TX(12523)}; call(G.shut_3318, undefined, t200109, uint32_t(1)); });
(void)({ const Value t200110 = P14_79832; ({ const Value t200111[] = {H5_79835, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t200110, NM(154), SITE(123994), t200111, uint32_t(2)); }); });
(void)({ const Value t200112 = P14_79832; ({ const Value t200113[] = {H5_79835, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t200112, NM(192), SITE(123995), t200113, uint32_t(4)); }); });
(void)({ const Value t200114 = P14_79832; ({ const Value t200115[] = {({ const Value t200116[] = {TX(12524)}; call(G.run4_3319, undefined, t200116, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t200114, NM(156), SITE(123996), t200115, uint32_t(4)); }); });
Value X_79836 = ({ const Value t200117[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box5_3321, undefined, t200117, uint32_t(5)); });
(void)({ const Value t200118 = P14_79832; ({ const Value t200119[] = {X_79836, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t200118, NM(154), SITE(123997), t200119, uint32_t(2)); }); });
(void)({ const Value t200120 = P14_79832; ({ const Value t200121[] = {X_79836, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t200120, NM(156), SITE(123998), t200121, uint32_t(4)); }); });
(void)({ const Value t200122 = P14_79832; ({ const Value t200123[] = {({ const Value t200124[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3320, undefined, t200124, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t200122, NM(154), SITE(123999), t200123, uint32_t(2)); }); });
(void)({ const Value t200125 = P14_79832; ({ const Value t200126[] = {({ const Value t200127[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3320, undefined, t200127, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t200125, NM(154), SITE(124000), t200126, uint32_t(2)); }); });
Value R3_79837 = ({ const Value t200128[] = {TX(12525)}; call(G.shut_3318, undefined, t200128, uint32_t(1)); });
(void)({ const Value t200129 = P14_79832; ({ const Value t200130[] = {R3_79837, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t200129, NM(154), SITE(124001), t200130, uint32_t(2)); }); });
(void)({ const Value t200131 = P14_79832; ({ const Value t200132[] = {R3_79837, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t200131, NM(192), SITE(124002), t200132, uint32_t(4)); }); });
(void)({ const Value t200133[] = {P14_79832, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t200133, uint32_t(5)); });
(void)({ const Value t200134[] = {P14_79832, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t200134, uint32_t(5)); });
(void)({ const Value t200135[] = {P14_79832, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3471, undefined, t200135, uint32_t(5)); });
(void)({ const Value t200136[] = {P14_79832, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t200136, uint32_t(5)); });
(void)({ const Value t200137[] = {P14_79832, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3471, undefined, t200137, uint32_t(5)); });
for (Walk t200138(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t200138.next();) { Value x_79844 = t200138.now();
(void)({ const Value t200139[] = {P14_79832, x_79844, Value((-33.4))}; call(G.flick2_3472, undefined, t200139, uint32_t(3)); });
}
for (Walk t200140(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t200140.next();) { const Value t200141 = listOf(t200140.now()); Value x_79845 = element(t200141, 0.0); Value y_79846 = element(t200141, 1.0); Value w_79847 = element(t200141, 2.0);
{
(void)({ const Value t200142 = P14_79832; ({ const Value t200143[] = {({ const Value t200144[] = {Value((num(x_79845) - (num(w_79847) / 2.0))), Value((num(y_79846) - 0.55)), w_79847, Value(1.1), Value(0.2)}; call(G.box5_3321, undefined, t200144, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t200142, NM(154), SITE(124003), t200143, uint32_t(3)); }); });
(void)({ const Value t200145 = P14_79832; ({ const Value t200146[] = {glue({TX(2295), Value(((num(x_79845) - (num(w_79847) / 2.0)) + 0.7)), TX(25), y_79846, TX(8438), Value((num(add(x_79845, Value((num(w_79847) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t200145, NM(156), SITE(124004), t200146, uint32_t(4)); }); });
}
}
(void)({ const Value t200147[] = {P14_79832, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3470, undefined, t200147, uint32_t(2)); });
(void)({ const Value t200148 = P14_79832; ({ const Value t200149[] = {({ const Value t200150[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3320, undefined, t200150, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t200148, NM(154), SITE(124005), t200149, uint32_t(2)); }); });
(void)({ const Value t200151 = P14_79832; ({ const Value t200152[] = {({ const Value t200153[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3320, undefined, t200153, uint32_t(3)); }), TX(1408)}; invoke(t200151, NM(154), SITE(124006), t200152, uint32_t(2)); }); });
(void)({ const Value t200154 = P14_79832; ({ const Value t200155[] = {({ const Value t200156[] = {TX(12526)}; call(G.shut_3318, undefined, t200156, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t200154, NM(154), SITE(124007), t200155, uint32_t(2)); }); });
(void)({ const Value t200157 = P14_79832; ({ const Value t200158[] = {TX(12527), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t200157, NM(156), SITE(124008), t200158, uint32_t(4)); }); });
(void)({ const Value t200159 = P14_79832; ({ const Value t200160[] = {TX(12528), Value(0.5), TX(1551), Value(0.35)}; invoke(t200159, NM(156), SITE(124009), t200160, uint32_t(4)); }); });
Value K_79838 = ({ const Value t200161[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box5_3321, undefined, t200161, uint32_t(5)); });
(void)({ const Value t200162 = P14_79832; ({ const Value t200163[] = {K_79838, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t200162, NM(154), SITE(124010), t200163, uint32_t(2)); }); });
(void)({ const Value t200164 = P14_79832; ({ const Value t200165[] = {K_79838, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t200164, NM(192), SITE(124011), t200165, uint32_t(4)); }); });
return undefined;
}
// draw 119486
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80096 = c[0]; Value L2_80097 = c[1]; Value X_80098 = c[2]; 
const Value t200998 = listOf(({ const Value t200997[] = {P14_80096, L2_80097, X_80098, made(SHAPE(1905), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3494, undefined, t200997, uint32_t(4)); })); Value x_80099 = element(t200998, 0.0); Value y_80100 = element(t200998, 1.0);
(void)({ const Value t200999[] = {P14_80096, Value(0.0), Value((num(y_80100) * 0.52)), Value((num(y_80100) * 0.7)), Value((num(x_80099) * 0.4)), Value(5.0), Value(false)}; call(G.slits_3487, undefined, t200999, uint32_t(7)); });
return undefined;
}
// draw 119712
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80250 = c[0]; Value L2_80251 = c[1]; Value X_80252 = c[2]; 
double y_80253 = (num(L2_80251) - 9.0); Value q2_80254 = ({ const Value t201419[] = {Value((num(L2_80251) - 20.0))}; call(X_80252, undefined, t201419, uint32_t(1)); }); double a2_80255 = (num(q2_80254) * 0.44); double b_80256 = (num(({ const Value t201420[] = {Value(4.0)}; call(X_80252, undefined, t201420, uint32_t(1)); })) * 0.82); double c2_80257 = (num(({ const Value t201421[] = {Value((num(L2_80251) - 36.0))}; call(X_80252, undefined, t201421, uint32_t(1)); })) * 0.84);
(void)f13584(0.0, 0.7, TX(1408), 0.85, P14_80250, b_80256, c2_80257, L2_80251, a2_80255, y_80253);
if (truthy(get(get(P14_80250, NM(80), SITE(124292)), NM(355), SITE(124293)))) {
(void)f13584(0.55, 0.3, TX(1551), (truthy(({ const Value t201422[] = {P14_80250}; call(G.pale_3484, undefined, t201422, uint32_t(1)); })) ? 0.5 : 0.26), P14_80250, b_80256, c2_80257, L2_80251, a2_80255, y_80253);
}
(void)({ const Value t201423[] = {P14_80250, ({ const Value t201424[] = {Value((b_80256 * 0.7)), Value(0.0), Value((a2_80255 * 1.02)), Value((y_80253 - 3.0)), Value(1.0)}; call(G.between4_3493, undefined, t201424, uint32_t(5)); }), Value(0.0), Value(y_80253), Value(0.06)}; call(G.raise_3486, undefined, t201423, uint32_t(5)); });
(void)({ const Value t201425[] = {P14_80250, ({ const Value t201426[] = {Value((b_80256 * 0.7)), Value(0.0), Value((a2_80255 * 1.02)), Value((y_80253 - 3.0)), Value(1.0)}; call(G.two5_3491, undefined, t201426, uint32_t(5)); }), Value(0.3)}; call(G.fold_3485, undefined, t201425, uint32_t(3)); });
(void)({ const Value t201427[] = {P14_80250, Value(a2_80255), Value((num(q2_80254) * 0.84)), Value((num(L2_80251) - 34.0)), Value((num(L2_80251) - 10.0))}; call(G.lid4_3489, undefined, t201427, uint32_t(5)); });
(void)({ const Value t201428[] = {P14_80250, Value((b_80256 * 0.34)), Value(13.0)}; call(G.jets_3490, undefined, t201428, uint32_t(3)); });
return undefined;
}
// at 120193
Value w13636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80420 = c[0]; 
(void)({ const Value t201883 = q2_80420; set(self, NM(1276), t201883, SITE(124746)); t201883; });
if (truthy(get(q2_80420, NM(2871), SITE(124747)))) {
(void)({ const Value t201884 = get(q2_80420, NM(2871), SITE(124748)); set(self, NM(1714), t201884, SITE(124749)); t201884; });
}
if (truthy(get(self, NM(107), SITE(124750)))) {
(void)({ const Value t201885 = get(self, NM(107), SITE(124751)); ({ const Value t201886[] = {made(SHAPE(236), {q2_80420})}; invoke(t201885, NM(2302), SITE(124752), t201886, uint32_t(1)); }); });
} else {
(void)({ const Value t201887 = get(self, NM(191), SITE(124753)); ({ const Value t201888[] = {q2_80420}; invoke(t201887, NM(6), SITE(124754), t201888, uint32_t(1)); }); });
}
return undefined;
}
// VS 121348
Value w13743(const Call& c) { (void)c;     Value attr_81096 = c[0]; Value out7_81097 = c[1]; Value body3_81098 = c[2]; 
return glue({TX(12627), attr_81096, TX(12628), ({ const Value t203535 = out7_81097; ({ const Value t203536[] = {regex(TX(12629), "g"), TX(2566)}; invoke(t203535, NM(1497), SITE(126116), t203536, uint32_t(2)); }); }), TX(12630), body3_81098, TX(12631)});
}
// function 121803
Value w13775(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_81282 = c.fn->held_()[0]; const Value o_81277 = c.fn->held_()[1]; const Value t_81268 = c.fn->held_()[2]; const Value s2_81265 = c.fn->held_()[3]; const Value v_81271 = c.fn->held_()[4];  Value p_81283 = c[0]; Value n3_81284 = c[1]; 
Value q2_81285 = ({ const Value t204181 = element(st4_81282, n3_81284); truthy(t204181) ? t204181 : element(st4_81282, 0.0); }); Value X_81286 = ({ Value t204183 = get(q2_81285, NM(76), SITE(126723)); add(t204183, Value((truthy(get(o_81277, NM(1365), SITE(126726))) ? 0.0 : ({ Value t204182 = get(o_81277, NM(85), SITE(126724)); (num(t204182) * num(get(p_81283, NM(523), SITE(126725)))); })))); }); Value at11_81287 = ({ const Value t204184 = t_81268; ({ const Value t204185[] = {X_81286, Value(object())}; invoke(t204184, NM(6), SITE(126727), t204185, uint32_t(2)); }); });
(void)({ const Value t204186 = get(self, NM(156), SITE(126728)); ({ const Value t204187[] = {made(SHAPE(1944), {o_81277, p_81283, n3_81284, Value((num(X_81286) - num(s2_81265))), ({ Value t204189 = get(at11_81287, NM(0), SITE(126729)); add(t204189, Value(({ double t204188 = std::cos(num(get(at11_81287, NM(100), SITE(126730)))); (t204188 * num(get(v_81271, NM(367), SITE(126731)))); }))); }), ({ Value t204191 = get(q2_81285, NM(155), SITE(126732)); add(t204191, Value(({ double t204190 = (num(X_81286) - num(get(q2_81285, NM(76), SITE(126733)))); (t204190 * std::tan(num(get(q2_81285, NM(100), SITE(126734))))); }))); }), ({ Value t204193 = get(at11_81287, NM(74), SITE(126735)); add(t204193, Value(({ double t204192 = std::sin(num(get(at11_81287, NM(100), SITE(126736)))); (t204192 * num(get(v_81271, NM(367), SITE(126737)))); }))); }), ({ Value t204194 = get(at11_81287, NM(100), SITE(126738)); add(t204194, Value((less(get(o_81277, NM(85), SITE(126739)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t204195 = get(q2_81285, NM(100), SITE(126740)); (num(t204195) * num(get(o_81277, NM(85), SITE(126741)))); })), Value(0.0)})}; invoke(t204186, NM(5), SITE(126742), t204187, uint32_t(1)); }); });
return undefined;
}
// function 122710
Value w13864(const Call& c) { (void)c;     Value l2_81862 = c[0]; 
return Value((equal(get(l2_81862, NM(9), SITE(128274)), TX(166)) || equal(get(l2_81862, NM(9), SITE(128275)), TX(1475))));
}
// box 123906
Value w14006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_82594 = c[0]; Value h0_82595 = c[1]; Value b1_82596 = c[2]; Value h1_82597 = c[3]; Value t207294 = c[4]; if (t207294.undef()) t207294 = Value(1.0); Value r_82598 = t207294; 
double x_82599 = Jmin(num(r_82598), ((num(b1_82596) - num(b0_82594)) / 2.01)); double y_82600 = Jmin(num(r_82598), ((num(h1_82597) - num(h0_82595)) / 2.01));
return ({ const Value t207295 = listed({listed({add(b0_82594, Value(x_82599)), h0_82595}), listed({Value((num(b1_82596) - x_82599)), h0_82595}), listed({b1_82596, add(h0_82595, Value(y_82600))}), listed({b1_82596, Value((num(h1_82597) - y_82600))}), listed({Value((num(b1_82596) - x_82599)), h1_82597}), listed({add(b0_82594, Value(x_82599)), h1_82597}), listed({b0_82594, Value((num(h1_82597) - y_82600))}), listed({b0_82594, add(h0_82595, Value(y_82600))})}); ({ const Value t207296[] = {Value(function(w14007, "", 2, {}, 2))}; invoke(t207295, NM(41), SITE(129514), t207296, uint32_t(1)); }); });
}
// gap 123936
Value w14014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t207358 = c[0]; if (t207358.undef()) t207358 = Value(0.5); Value deep4_82631 = t207358; Value t207359 = c[1]; if (t207359.undef()) t207359 = Value(0.9); Value w_82632 = t207359; 
Value e_82633 = ({ const Value t207360[] = {get(self, NM(730), SITE(129547))}; call(G.list2_3645, undefined, t207360, uint32_t(1)); }); Value n3_82634 = lengthOf(e_82633, SITE(129548)); Value q2_82635 = ({ Arr* t207361 = array(2); spread(t207361, e_82633); spread(t207361, ({ const Value t207364 = ({ const Value t207363 = ({ Arr* t207362 = array(1); spread(t207362, e_82633); Value{t207362}; }); invoke(t207363, NM(177), SITE(129549), nullptr, uint32_t(0)); }); ({ const Value t207365[] = {Value(function(w14015, "", 1, {}, 2))}; invoke(t207364, NM(41), SITE(129550), t207365, uint32_t(1)); }); })); Value{t207361}; });
(void)({ const Value t207366 = get(self, NM(601), SITE(129551)); ({ const Value t207367[] = {({ const Value t207368 = self; ({ const Value t207369[] = {q2_82635}; invoke(t207368, NM(571), SITE(129552), t207369, uint32_t(1)); }); }), Value(({ Value t207370 = get(self, NM(81), SITE(129553)); (num(t207370) * (num(element(element(e_82633, 0.0), 0.0)) - 5.0)); })), Value(({ Value t207371 = get(self, NM(81), SITE(129554)); (num(t207371) * num(add(element(element(e_82633, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), deep4_82631})})}; invoke(t207366, NM(1708), SITE(129555), t207367, uint32_t(4)); }); });
(void)({ const Value t207372 = get(self, NM(601), SITE(129556)); ({ const Value t207373[] = {({ const Value t207374 = self; ({ const Value t207375[] = {e_82633, Value(false)}; invoke(t207374, NM(571), SITE(129557), t207375, uint32_t(2)); }); }), w_82632, TX(1408), Value(0.95)}; invoke(t207372, NM(156), SITE(129558), t207373, uint32_t(4)); }); });
(void)({ const Value t207376 = get(self, NM(601), SITE(129559)); ({ const Value t207377[] = {({ const Value t207378 = self; ({ const Value t207379[] = {({ const Value t207380 = e_82633; ({ const Value t207381[] = {Value(function(w14016, "", 1, {w_82632}, 2))}; invoke(t207380, NM(41), SITE(129560), t207381, uint32_t(1)); }); }), Value(false)}; invoke(t207378, NM(571), SITE(129561), t207379, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t207376, NM(156), SITE(129562), t207377, uint32_t(4)); }); });
(void)({ n3_82634; undefined; });
return undefined;
}
// also 124553
Value w14067(const Call& c) { (void)c;     Value P14_82834 = c[0]; Value near11_82835 = c[1]; Value far6_82836 = c[2]; 
(void)({ const Value t208206 = P14_82834; ({ const Value t208207[] = {({ const Value t208208 = far6_82836; ({ const Value t208209[] = {TX(12845)}; invoke(t208208, NM(571), SITE(129977), t208209, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t208206, NM(154), SITE(129978), t208207, uint32_t(2)); }); });
(void)({ const Value t208210 = P14_82834; ({ const Value t208211[] = {({ const Value t208212 = far6_82836; ({ const Value t208213[] = {TX(12846)}; invoke(t208212, NM(571), SITE(129979), t208213, uint32_t(1)); }); }), TX(1408)}; invoke(t208210, NM(154), SITE(129980), t208211, uint32_t(2)); }); });
{ double y_82837 = (-26.4);
for (; (y_82837 > (-33.0)); (void)(y_82837 = (y_82837 - 1.8))) {
(void)({ const Value t208215 = P14_82834; ({ const Value t208216[] = {({ const Value t208217 = far6_82836; ({ const Value t208218[] = {listed({listed({Value(69.0), Value(y_82837)}), listed({Value(76.2), Value((y_82837 - 0.4))})}), Value(false)}; invoke(t208217, NM(571), SITE(129981), t208218, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208215, NM(156), SITE(129982), t208216, uint32_t(4)); }); });
} }
return undefined;
}
// caliper 126094
Value w14209(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_3724;
}
// wheel 126139
Value w14254(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_3722;
}
// caliper 126381
Value w14285(const Call& c) { (void)c;     Value p_83388 = c[0]; Value x_83389 = c[1]; Value y_83390 = c[2]; Value t210105 = c[3]; if (t210105.undef()) t210105 = Value(0.5); Value rot_83391 = t210105; Value t210106 = c[4]; if (t210106.undef()) t210106 = TX(1562); Value col_83392 = t210106; 
return ({ const Value t210107 = p_83388; ({ const Value t210108[] = {x_83389, y_83390, Value(function(w14286, "", 1, {col_83392}, 2)), rot_83391}; invoke(t210107, NM(404), SITE(131177), t210108, uint32_t(4)); }); });
}
// blown 127182
Value w14380(const Call& c) { (void)c;     Value p_83666 = c[0]; Value G14_83667 = c[1]; Value t211029 = c[2]; if (t211029.undef()) t211029 = Value(0.0); Value pitch_83668 = t211029; Value t211030 = c[3]; if (t211030.undef()) t211030 = Value(0.0); Value j_83669 = t211030; Value t211031 = c[4]; if (t211031.undef()) t211031 = Value(object()); Value o_83670 = t211031; 
return ({ const Value t211032 = p_83666; ({ const Value t211033[] = {Value(0.0), get(G14_83667, NM(97), SITE(131674)), Value(function(w14381, "", 1, {G14_83667, j_83669, o_83670}, 2)), pitch_83668}; invoke(t211032, NM(404), SITE(131675), t211033, uint32_t(4)); }); });
}
// function 127209
Value w14390(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83700 = c.fn->held_()[0]; const Value t_83701 = c.fn->held_()[1]; const bool late_83692 = truthy(c.fn->held_()[2]);  Value p3_83702 = c[0]; 
(void)({ const Value t211098 = p3_83702; ({ const Value t211099[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f14388(c2_83700, TX(13202), late_83692), G.INK6_3779, Value(0.008)}; invoke(t211098, NM(571), SITE(131727), t211099, uint32_t(4)); }); });
(void)({ const Value t211100 = p3_83702; ({ const Value t211101[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f14388(TX(13203), TX(13204), late_83692), G.INK6_3779, Value(0.008)}; invoke(t211100, NM(571), SITE(131728), t211101, uint32_t(4)); }); });
if (truthy(t_83701)) {
(void)({ const Value t211102 = p3_83702; ({ const Value t211103[] = {t_83701, Value(0.0), Value(0.1), Value(0.15), TX(13205)}; invoke(t211102, NM(93), SITE(131729), t211103, uint32_t(5)); }); });
}
return undefined;
}
// noise2 127439
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value u_83773 = c[0]; Value s2_83774 = c[1]; 
double i_83775 = std::floor(num(u_83773)); double f3_83776 = (num(u_83773) - i_83775); Value a2_83777 = ({ const Value t211263[] = {add(Value((i_83775 * 7919.0)), s2_83774)}; call(G.grain_3803, undefined, t211263, uint32_t(1)); }); Value b_83778 = ({ const Value t211264[] = {add(Value(((i_83775 + 1.0) * 7919.0)), s2_83774)}; call(G.grain_3803, undefined, t211264, uint32_t(1)); });
return add(a2_83777, Value(((((num(b_83778) - num(a2_83777)) * f3_83776) * f3_83776) * (3.0 - (2.0 * f3_83776)))));
}
// shrug 127759
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value o_83933 = c[0]; Value u_83934 = c[1]; 
double s2_83935 = ({ Value t211511 = ({ const Value t211509[] = {Value((num(u_83934) * 4.0))}; call(G.ease9_3818, undefined, t211509, uint32_t(1)); }); (num(t211511) * (1.0 - num(({ const Value t211510[] = {Value(((num(u_83934) * 4.0) - 4.4))}; call(G.ease9_3818, undefined, t211510, uint32_t(1)); })))); });
(void)({ const Value t211512[] = {o_83933, Value(G.STAND2_3835), Value((-2.0)), Value((6.0 - (10.0 * s2_83935))), TX(1968), TX(1968)}; call(G.pose2_3851, undefined, t211512, uint32_t(6)); });
{ double h4_83936 = 9.0;
for (; (h4_83936 < 13.0); (void)(h4_83936 = (h4_83936 + 2.0))) {
{
(void)({ double t211516 = h4_83936; ({ const Value t211515 = ({ const Value t211514[] = {element(o_83933, h4_83936), element(get(G.SPOTS_3849, NM(892), SITE(131978)), 0.0), Value(s2_83935)}; call(G.mix13_3817, undefined, t211514, uint32_t(3)); }); put(o_83933, Value(t211516), t211515); t211515; }); });
(void)({ double t211519 = (h4_83936 + 1.0); ({ const Value t211518 = ({ const Value t211517[] = {element(o_83933, (h4_83936 + 1.0)), Value((num(element(get(G.SPOTS_3849, NM(892), SITE(131979)), 1.0)) - 0.06)), Value(s2_83935)}; call(G.mix13_3817, undefined, t211517, uint32_t(3)); }); put(o_83933, Value(t211519), t211518); t211518; }); });
}
} }
(void)({ const double t211520 = (1.0 + s2_83935); put(o_83933, Value(13.0), Value(t211520)); t211520; });
return undefined;
}
// function 128726
Value w14514(const Call& c) { Globals& G = *now_; (void)c;   const double n3_84222 = num(c.fn->held_()[0]);  Value q2_84224 = c[0]; 
return ({ Value t212430 = G.SUITS2_3856; element(t212430, Jmod(num(add(Value(n3_84222), q2_84224)), 5.0)); });
}
// rest 128986
Value w14538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84357 = c[0]; 
bool fun_84358 = less(get(self, NM(395), SITE(133056)), Value(1.0), 1);
if ((less(get(t_84357, NM(1780), SITE(133057)), Value(0.0), 2) || less(get(t_84357, NM(1211), SITE(133058)), Value(0.03), 1))) {
return ({ const Value t213021 = self; ({ const Value t213022[] = {TX(1091), t_84357}; invoke(t213021, NM(2727), SITE(133059), t213022, uint32_t(2)); }); });
}
if (less(get(t_84357, NM(1800), SITE(133060)), Value(0.0), 2)) {
return ({ const Value t213023 = self; ({ const Value t213024[] = {TX(235), t_84357}; invoke(t213023, NM(2727), SITE(133061), t213024, uint32_t(2)); }); });
}
if (less(get(t_84357, NM(1939), SITE(133062)), Value(0.0), 1)) {
return ({ const Value t213025 = self; ({ const Value t213026[] = {TX(6249), t_84357}; invoke(t213025, NM(2727), SITE(133063), t213026, uint32_t(2)); }); });
}
if (truthy(({ const Value t213027 = get(self, NM(319), SITE(133064)); truthy(t213027) ? t213027 : Value(less(get(t_84357, NM(2242), SITE(133065)), Value(0.0), 2)); }))) {
return ({ const Value t213028 = self; ({ const Value t213029[] = {TX(13256), t_84357}; invoke(t213028, NM(2727), SITE(133066), t213029, uint32_t(2)); }); });
}
if (truthy(get(self, NM(1908), SITE(133067)))) {
(void)({ const Value t213030 = made(SHAPE(2001), {Value(0.0), TX(13244)}); set(self, NM(3182), t213030, SITE(133068)); t213030; });
} else {
if (((less(get(self, NM(3196), SITE(133069)), Value(2.5), 0) && fun_84358) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t213031 = self; ({ const Value t213032[] = {TX(4597), t_84357}; invoke(t213031, NM(2727), SITE(133070), t213032, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t213034 = fun_84358; !t213034 ? Value(t213034) : ({ const Value t213033 = get(self, NM(1905), SITE(133071)); truthy(t213033) ? t213033 : Value(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t213035 = made(SHAPE(2001), {Value(0.0), TX(940)}); set(self, NM(3182), t213035, SITE(133072)); t213035; });
}
}
}
return undefined;
}
// start 130300
Value w14613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84994 = c[0]; 
Value C3_84995 = get(self, NM(99), SITE(134848)); Value L2_84996 = ({ const Value t214981 = ({ const Value t214980 = construct(G.Loose_3070, nullptr, uint32_t(0)); set(self, NM(484), t214980, SITE(134849)); t214980; }); set(self, NM(1115), t214981, SITE(134850)); t214981; });
(void)({ const Value t214982 = self; invoke(t214982, NM(149), SITE(134851), nullptr, uint32_t(0)); });
(void)({ const Value t214984 = ({ const Value t214983 = L2_84996; set(self, NM(484), t214983, SITE(134852)); t214983; }); set(self, NM(1115), t214984, SITE(134853)); t214984; });
(void)({ const Value t214985 = global(NM(2), SITE(134854)); ({ const Value t214986[] = {L2_84996, made(SHAPE(2016), {made(SHAPE(2017), {get(C3_84995, NM(155), SITE(134855)), Value(({ Value t214987 = get(C3_84995, NM(330), SITE(134856)); (num(t214987) - num(get(C3_84995, NM(525), SITE(134857)))); })), Value(0.0), get(C3_84995, NM(97), SITE(134858)), Value(({ double t214988 = (num(get(C3_84995, NM(11), SITE(134859))) / 2.0); (t214988 - num(get(C3_84995, NM(525), SITE(134860)))); })), Value(({ double t214989 = ((-num(get(C3_84995, NM(11), SITE(134861)))) / 2.0); (t214989 - num(get(C3_84995, NM(525), SITE(134862)))); }))}), get(C3_84995, NM(9), SITE(134863)), Value((num(get(C3_84995, NM(11), SITE(134864))) / 2.0)), Value((-0.4))})}; invoke(t214985, NM(400), SITE(134865), t214986, uint32_t(2)); }); });
(void)({ const Value t214990 = get(q2_84994, NM(9), SITE(134866)); set(self, NM(9), t214990, SITE(134867)); t214990; });
(void)({ const double t214991 = 0.0; set(self, NM(93), Value(t214991), SITE(134868)); t214991; });
(void)({ const Value t214993 = ({ Obj* t214992 = object(4); t214992->put(NM(37), Value(1000000000.0)); t214992->put(NM(264), Value(1000000000.0)); t214992->put(NM(371), Value(1000000000.0)); copyInto(t214992, q2_84994); Value{t214992}; }); set(self, NM(524), t214993, SITE(134869)); t214993; });
Value n3_84997 = ({ const Value t214994 = get(q2_84994, NM(72), SITE(134870)); !t214994.none() ? t214994 : Value(1.0); });
(void)({ const Value t214997 = ({ const Value t214995 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t214996[] = {Value(function(w14614, "", 1, {n3_84997}, 2))}; invoke(t214995, NM(41), SITE(134871), t214996, uint32_t(1)); }); }); set(self, NM(72), t214997, SITE(134872)); t214997; });
if ((std::fabs(num(element(get(self, NM(72), SITE(134873)), 0.0))) < 0.25)) {
(void)({ Value t214999 = get(self, NM(72), SITE(134875)); ({ const double t214998 = (less(element(get(self, NM(72), SITE(134874)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t214999, Value(0.0), Value(t214998)); t214998; }); });
}
double v_84998 = (num(get(q2_84994, NM(1739), SITE(134876))) / 3.6);
(void)({ const Value t215001 = ({ const Value t215000[] = {Value((num(get(q2_84994, NM(1739), SITE(134877))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_3894, undefined, t215000, uint32_t(3)); }); set(self, NM(1127), t215001, SITE(134878)); t215001; });
(void)({ const Value t215002 = made(SHAPE(2018), {Value(0.0), Value(0.0), Value(0.0), Value(v_84998), Value(0.0), Value(0.0), Value((equal(get(q2_84994, NM(9), SITE(134879)), TX(13288)) ? 0.55 : 0.0)), Value((equal(get(q2_84994, NM(9), SITE(134880)), TX(13288)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(191), t215002, SITE(134881)); t215002; });
Value m3_84999 = get(self, NM(191), SITE(134882)); double way2_85000 = (less(element(get(self, NM(72), SITE(134883)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_84994, NM(9), SITE(134884)), TX(2526))) {
{
(void)({ const Value t215004 = ({ const Value t215003[] = {get(q2_84994, NM(1739), SITE(134885)), get(C3_84995, NM(9), SITE(134886))}; call(G.blow_3065, undefined, t215003, uint32_t(2)); }); set(self, NM(1051), t215004, SITE(134887)); t215004; });
}
}
if (equal(get(q2_84994, NM(9), SITE(134888)), TX(4592))) {
{
(void)({ const double t215006 = (way2_85000 * num(({ const Value t215005[] = {Value((1.1 + (v_84998 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_3894, undefined, t215005, uint32_t(3)); }))); set(m3_84999, NM(32), Value(t215006), SITE(134889)); t215006; });
(void)({ const double t215007 = ((way2_85000 * v_84998) * 0.05); set(m3_84999, NM(3252), Value(t215007), SITE(134890)); t215007; });
}
}
if (equal(get(q2_84994, NM(9), SITE(134891)), TX(1059))) {
{
double s2_85002 = (({ Value t215008 = get(q2_84994, NM(37), SITE(134892)); less(t215008, get(q2_84994, NM(264), SITE(134893)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t215009 = (s2_85002 * 0.1); set(m3_84999, NM(100), Value(t215009), SITE(134894)); t215009; });
(void)({ const double t215010 = ((s2_85002 * v_84998) * 0.1); set(m3_84999, NM(3252), Value(t215010), SITE(134895)); t215010; });
}
}
if (equal(get(q2_84994, NM(9), SITE(134896)), TX(1091))) {
{ double i_85003 = 0.0;
for (; (i_85003 < 16.0); (i_85003 = (i_85003 + 1.0))) {
(void)({ const Value t215012 = L2_84996; ({ const Value t215013[] = {Value(3.0), ({ Value t215015 = get(C3_84995, NM(1805), SITE(134897)); add(t215015, Value(((num(({ const Value t215014[] = {Value(i_85003)}; call(G.rand_3900, undefined, t215014, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C3_84995, NM(155), SITE(134898))) * 0.5)), Value(((v_84998 + (num(({ const Value t215016[] = {Value((i_85003 + 50.0))}; call(G.rand_3900, undefined, t215016, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t215017[] = {Value((i_85003 + 90.0))}; call(G.rand_3900, undefined, t215017, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t215018[] = {Value((i_85003 + 20.0))}; call(G.rand_3900, undefined, t215018, uint32_t(1)); })), Value(1.2)}; invoke(t215012, NM(762), SITE(134899), t215013, uint32_t(7)); }); });
} }
}
if (equal(get(q2_84994, NM(9), SITE(134900)), TX(1091))) {
{
(void)({ const Value t215019 = L2_84996; ({ const Value t215020[] = {get(G.BIT_3059, NM(681), SITE(134901)), get(C3_84995, NM(1805), SITE(134902)), Value(0.4), Value((v_84998 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t215019, NM(2930), SITE(134903), t215020, uint32_t(7)); }); });
{ double i_85004 = 0.0;
for (; (i_85004 < 6.0); (i_85004 = (i_85004 + 1.0))) {
(void)({ const Value t215022 = L2_84996; ({ const Value t215023[] = {get(G.BIT_3059, NM(2931), SITE(134904)), get(C3_84995, NM(1805), SITE(134905)), Value(0.4), Value((v_84998 * (0.6 + (0.4 * num(({ const Value t215024[] = {Value(i_85004)}; call(G.rand_3900, undefined, t215024, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t215025[] = {Value((i_85004 + 9.0))}; call(G.rand_3900, undefined, t215025, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t215022, NM(2930), SITE(134906), t215023, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_84994, NM(9), SITE(134907)), TX(6249))) {
{ double i_85005 = 0.0;
for (; (i_85005 < 9.0); (i_85005 = (i_85005 + 1.0))) {
(void)({ const Value t215027 = L2_84996; ({ const Value t215028[] = {get(G.BIT_3059, NM(1175), SITE(134908)), get(C3_84995, NM(525), SITE(134909)), Value(0.3), Value((v_84998 * (0.4 + (0.5 * num(({ const Value t215029[] = {Value(i_85005)}; call(G.rand_3900, undefined, t215029, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t215030[] = {Value((i_85005 + 5.0))}; call(G.rand_3900, undefined, t215030, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t215031[] = {Value((i_85005 + 7.0))}; call(G.rand_3900, undefined, t215031, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t215027, NM(2930), SITE(134910), t215028, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 130762
Value w14641(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W6_85386 = num(c.fn->held_()[0]); const double H5_85387 = num(c.fn->held_()[1]); const double m3_85385 = num(c.fn->held_()[2]); const Value f3_85384 = c.fn->held_()[3]; const Value time_85382 = c.fn->held_()[4];  Value c2_85388 = c[0]; 
return ({ double t215826 = (num(({ const Value t215823 = get(get(self, NM(484), SITE(135572)), NM(237), SITE(135573)); truthy(t215823) ? t215823 : Value(0.0); })) * 0.2); f3759(c2_85388, Value((W6_85386 / 2.0)), (H5_85387 - 4.0), Value(m3_85385), f3_85384, time_85382, t215826, 0.0, ({ const Value t215825 = ({ const Value t215824 = get(get(self, NM(484), SITE(135574)), NM(141), SITE(135575)); !t215824.none() ? t215824 : get(self, NM(867), SITE(135576)); }); !t215825.none() ? t215825 : Value(0.0); })); });
}
// function 131950
Value w14782(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_85855 = c.fn->held_()[0]; Box* was_85856 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now3_85857 = ({ Value t217369 = add(get(t2_85855, NM(3274), SITE(137221)), TX(2288)); add(t217369, get(t2_85855, NM(3314), SITE(137222))); });
if (truthy(({ const bool t217370 = !equal(now3_85857, was_85856->v); !t217370 ? Value(t217370) : get(t2_85855, NM(3274), SITE(137223)); }))) {
{
(void)(was_85856->v = now3_85857);
(void)({ const Value t217371 = self; invoke(t217371, NM(77), SITE(137224), nullptr, uint32_t(0)); });
(void)({ Value t217373; t217373 = ({ const Value t217376 = ({ const Value t217374 = get(self, NM(83), SITE(137225)); ({ const Value t217375[] = {TX(13352)}; invoke(t217374, NM(2231), SITE(137226), t217375, uint32_t(1)); }); }); if (t217376.none()) goto L217372; ({ const Value t217377[] = {made(SHAPE(2060), {TX(13353), TX(34)})}; invoke(t217376, NM(3311), SITE(137227), t217377, uint32_t(1)); }); }); L217372: t217373; });
}
}
return undefined;
}
// constructor 132279
Value w14815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_85949 = c[0]; Value t217614 = c[1]; if (t217614.undef()) t217614 = Value(object()); const Value t217615 = t217614; needObject(t217615); Value t217616 = get(t217615, NM(1275), SITE(137522)); if (t217616.undef()) t217616 = get(global(NM(39), SITE(137523)), NM(1275), SITE(137524)); Value random_85950 = t217616; Value t217617 = get(t217615, NM(1802), SITE(137525)); if (t217617.undef()) t217617 = null; Value log_85951 = t217617; 
(void)({ const Value t217618 = host4_85949; set(self, NM(155), t217618, SITE(137526)); t217618; });
(void)({ const Value t217619 = random_85950; set(self, NM(1274), t217619, SITE(137527)); t217619; });
(void)({ const Value t217620 = log_85951; set(self, NM(1802), t217620, SITE(137528)); t217620; });
(void)({ const Value t217621 = Value(array()); set(self, NM(3329), t217621, SITE(137529)); t217621; });
(void)({ const Value t217622 = Value(object()); set(self, NM(1752), t217622, SITE(137530)); t217622; });
(void)({ const Value t217623 = construct(global(NM(369), SITE(137531)), nullptr, uint32_t(0)); set(self, NM(2744), t217623, SITE(137532)); t217623; });
(void)({ const Value t217624 = Value(object()); set(self, NM(522), t217624, SITE(137533)); t217624; });
(void)({ const double t217625 = 0.7; set(self, NM(2188), Value(t217625), SITE(137534)); t217625; });
(void)({ const double t217626 = 0.6; set(self, NM(3330), Value(t217626), SITE(137535)); t217626; });
(void)({ const double t217627 = 0.5; set(self, NM(1010), Value(t217627), SITE(137536)); t217627; });
(void)({ const Value t217628 = TX(2987); set(self, NM(988), t217628, SITE(137537)); t217628; });
(void)({ const double t217629 = 0.0; set(self, NM(3331), Value(t217629), SITE(137538)); t217629; });
(void)({ const double t217630 = 0.0; set(self, NM(898), Value(t217630), SITE(137539)); t217630; });
(void)({ const double t217631 = 402.0; set(self, NM(1668), Value(t217631), SITE(137540)); t217631; });
(void)({ const double t217632 = 0.0; set(self, NM(692), Value(t217632), SITE(137541)); t217632; });
(void)({ const double t217633 = 0.0; set(self, NM(93), Value(t217633), SITE(137542)); t217633; });
(void)({ const double t217634 = 0.0; set(self, NM(304), Value(t217634), SITE(137543)); t217634; });
(void)({ const Value t217635 = Value(object()); set(self, NM(2677), t217635, SITE(137544)); t217635; });
(void)({ const Value t217636 = Value(object()); set(self, NM(433), t217636, SITE(137545)); t217636; });
(void)({ const Value t217637 = Value(object()); set(self, NM(3332), t217637, SITE(137546)); t217637; });
(void)({ const Value t217638 = Value(array()); set(self, NM(3333), t217638, SITE(137547)); t217638; });
(void)({ const Value t217639 = Value(object()); set(self, NM(512), t217639, SITE(137548)); t217639; });
(void)({ const Value t217640 = Value(object()); set(self, NM(1904), t217640, SITE(137549)); t217640; });
(void)({ const Value t217641 = Value(object()); set(self, NM(465), t217641, SITE(137550)); t217641; });
(void)({ const Value t217642 = Value(array()); set(self, NM(1323), t217642, SITE(137551)); t217642; });
(void)({ const Value t217643 = Value(array()); set(self, NM(418), t217643, SITE(137552)); t217643; });
(void)({ const double t217644 = 0.2; set(self, NM(3334), Value(t217644), SITE(137553)); t217644; });
(void)({ const double t217645 = 0.0; set(self, NM(3335), Value(t217645), SITE(137554)); t217645; });
(void)({ const double t217646 = 0.0; set(self, NM(1999), Value(t217646), SITE(137555)); t217646; });
(void)({ const double t217647 = 0.0; set(self, NM(3336), Value(t217647), SITE(137556)); t217647; });
(void)({ const Value t217648 = made(SHAPE(2062), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2963), t217648, SITE(137557)); t217648; });
(void)({ const Value t217649 = self; invoke(t217649, NM(1313), SITE(137558), nullptr, uint32_t(0)); });
(void)({ const double t217650 = 6.0; set(self, NM(3341), Value(t217650), SITE(137559)); t217650; });
return self;
}
// function 133061
Value w14894(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t218793 = false; set(self, NM(3384), Value(t218793), SITE(138626)); t218793; });
return undefined;
}
// function 133398
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value e_86365 = c[0]; 
return Value((({ Value t219761 = ({ Value t219758 = ({ const Value t219756[] = {e_86365, TX(1760)}; call(G.at9_3983, undefined, t219756, uint32_t(2)); }); add(t219758, Value((0.6 * num(({ const Value t219757[] = {e_86365, TX(7230), TX(13523), TX(13520), TX(7226)}; call(G.at9_3983, undefined, t219757, uint32_t(5)); }))))); }); (num(t219761) * num(({ Value t219760 = ({ Value t219759 = get(e_86365, NM(223), SITE(139275)); add(t219759, get(e_86365, NM(3417), SITE(139276))); }); add(t219760, Value((0.35 * num(get(e_86365, NM(292), SITE(139277)))))); }))); }) * 0.7));
}
// function 133417
Value w15021(const Call& c) { (void)c;     Value e_86382 = c[0]; 
return Value((({ Value t219860 = ({ const Value t219857 = e_86382; ({ const Value t219858[] = {TX(7391), TX(168), TX(13183), TX(1708)}; invoke(t219857, NM(6), SITE(139330), t219858, uint32_t(4)); }); }); (num(t219860) * num(({ Value t219859 = get(e_86382, NM(292), SITE(139331)); add(t219859, Value((0.3 * num(get(e_86382, NM(3417), SITE(139332)))))); }))); }) * 0.8));
}
// function 133497
Value w15095(const Call& c) { (void)c;     Value e_86456 = c[0]; 
return Value((equal(get(e_86456, NM(392), SITE(139593)), TX(1639)) ? 0.8 : (equal(get(e_86456, NM(392), SITE(139592)), TX(1964)) ? 0.2 : 0.0)));
}
// function 134471
Value w15381(const Call& c) { (void)c;   const Value log_86988 = c.fn->held_()[0];  Value e_87000 = c[0]; 
return ({ const Value t222892[] = {({ Obj* t222893 = object(2); t222893->put(NM(3465), Value(true)); copyInto(t222893, e_87000); Value{t222893}; })}; call(log_86988, undefined, t222892, uint32_t(1)); });
}
// bedOn 135282
static Sleeper g15461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_87335 = c[0]; 
Value id_87336 = k_87335; Value c2_87337 = get(self, NM(3377), SITE(142679)); Value b_87338 = ({ Value t224172 = get(self, NM(253), SITE(142681)); Value t224173 = k_87335; ({ const Value t224171 = made(SHAPE(2143), {k_87335, get(self, NM(93), SITE(142680))}); put(t224172, t224173, t224171); t224171; }); }); Value dr_87339 = ({ Value t224175; t224175 = ({ const Value t224177 = ({ Value t224176 = get(self, NM(1376), SITE(142682)); element(t224176, k_87335); }); if (t224177.none()) goto L224174; get(t224177, NM(755), SITE(142683)); }); L224174: t224175; });
if (truthy(dr_87339)) {
(void)(k_87335 = (equal(get(dr_87339, NM(107), SITE(142685)), TX(3494)) ? null : get(dr_87339, NM(107), SITE(142684))));
} else {
if (!truthy(({ Value t224178 = get(self, NM(3329), SITE(142686)); element(t224178, k_87335); }))) {
(void)(k_87335 = element(({ const Value t224179 = self; ({ const Value t224180[] = {k_87335}; invoke(t224179, NM(3440), SITE(142687), t224180, uint32_t(1)); }); }), 0.0));
}
}
Value tune_87340 = (equal(({ Value t224186; t224186 = ({ const Value t224187 = dr_87339; if (t224187.none()) goto L224185; get(t224187, NM(107), SITE(142692)); }); L224185: t224186; }), TX(3494)) ? ({ const Value t224183 = ({ const Value t224181 = global(NM(2), SITE(142688)); ({ const Value t224182[] = {get(self, NM(3461), SITE(142689))}; invoke(t224181, NM(415), SITE(142690), t224182, uint32_t(1)); }); }); ({ const Value t224184[] = {Value(function(w15462, "", 1, {self}, 2))}; invoke(t224183, NM(4), SITE(142691), t224184, uint32_t(1)); }); }) : null); Value m3_87341 = (truthy(tune_87340) ? made(SHAPE(2144), {listed({Value(1.0), Value(80.0)})}) : ({ Value t224188 = get(self, NM(3329), SITE(142693)); element(t224188, k_87335); }));
if (truthy(({ const bool t224190 = !truthy(m3_87341); t224190 ? Value(t224190) : ({ const Value t224189 = tune_87340; !truthy(t224189) ? t224189 : Value(!truthy(lengthOf(tune_87340, SITE(142694)))); }); }))) {
{
(void)({ const Value t224191 = add(get(self, NM(93), SITE(142695)), Value(60.0)); set(b_87338, NM(1520), t224191, SITE(142696)); t224191; });
co_return undefined;
}
}
Value buf2_87342 = (co_await Wait{({ const Value t224192 = self; ({ const Value t224193[] = {(truthy(tune_87340) ? add(TX(13615), element(tune_87340, ({ double t224194 = std::fabs(Jround(num(get(dr_87339, NM(0), SITE(142697))))); Jmod(t224194, num(lengthOf(tune_87340, SITE(142698)))); }))) : k_87335)}; invoke(t224192, NM(3400), SITE(142699), t224193, uint32_t(1)); }); })});
(void)({ id_87336; undefined; });
if (truthy(({ const Value t224195 = get(b_87338, NM(1993), SITE(142700)); truthy(t224195) ? t224195 : Value(!equal(c2_87337, get(self, NM(3377), SITE(142701)))); }))) {
co_return undefined;
}
if (!truthy(buf2_87342)) {
{
(void)({ const Value t224196 = add(get(self, NM(93), SITE(142702)), Value(20.0)); set(b_87338, NM(1520), t224196, SITE(142703)); t224196; });
co_return undefined;
}
}
if (truthy(({ const Value t224199 = dr_87339; truthy(t224199) ? t224199 : ({ const Value t224197 = get(get(self, NM(3465), SITE(142704)), NM(3421), SITE(142705)); ({ const Value t224198[] = {Value(function(w15463, "", 1, {b_87338}, 2))}; invoke(t224197, NM(8), SITE(142706), t224198, uint32_t(1)); }); }); }))) {
co_return ({ const Value t224200 = self; ({ const Value t224201[] = {b_87338, buf2_87342, ({ const Value t224202 = get(m3_87341, NM(905), SITE(142707)); truthy(t224202) ? t224202 : listed({Value(0.02), Value((num(get(buf2_87342, NM(3405), SITE(142708))) - 0.02))}); }), dr_87339}; invoke(t224200, NM(263), SITE(142709), t224201, uint32_t(4)); }); });
}
Value s2_87343 = ({ const Value t224203 = c2_87337; invoke(t224203, NM(3401), SITE(142710), nullptr, uint32_t(0)); }); Value g_87344 = ({ const Value t224204 = c2_87337; invoke(t224204, NM(3396), SITE(142711), nullptr, uint32_t(0)); }); const Value t224205 = listOf(get(m3_87341, NM(905), SITE(142712))); Value i_87345 = element(t224205, 0.0); Value o_87346 = element(t224205, 1.0);
(void)({ const Value t224206 = buf2_87342; set(s2_87343, NM(1626), t224206, SITE(142713)); t224206; });
(void)({ const bool t224207 = true; set(s2_87343, NM(905), Value(t224207), SITE(142714)); t224207; });
(void)({ const Value t224208 = i_87345; set(s2_87343, NM(3410), t224208, SITE(142715)); t224208; });
(void)({ const Value t224209 = o_87346; set(s2_87343, NM(3411), t224209, SITE(142716)); t224209; });
(void)({ const double t224210 = 0.0; set(get(g_87344, NM(590), SITE(142717)), NM(470), Value(t224210), SITE(142718)); t224210; });
Value end_87347 = s2_87343;
if (truthy(get(self, NM(885), SITE(142719)))) {
{
(void)(end_87347 = ({ const Value t224211 = c2_87337; invoke(t224211, NM(3397), SITE(142720), nullptr, uint32_t(0)); }));
(void)({ const Value t224212 = TX(13494); set(end_87347, NM(67), t224212, SITE(142721)); t224212; });
(void)({ const double t224213 = 420.0; set(get(end_87347, NM(3398), SITE(142722)), NM(470), Value(t224213), SITE(142723)); t224213; });
(void)({ const Value t224214 = s2_87343; ({ const Value t224215[] = {end_87347}; invoke(t224214, NM(3388), SITE(142724), t224215, uint32_t(1)); }); });
}
}
(void)({ const Value t224216 = end_87347; ({ const Value t224217[] = {g_87344}; invoke(t224216, NM(3388), SITE(142725), t224217, uint32_t(1)); }); });
(void)({ const Value t224218 = g_87344; ({ const Value t224219[] = {get(self, NM(2012), SITE(142726))}; invoke(t224218, NM(3388), SITE(142727), t224219, uint32_t(1)); }); });
(void)({ const Value t224220 = Value(function(w15464, "", 0, {g_87344, s2_87343}, 2)); set(s2_87343, NM(3408), t224220, SITE(142728)); t224220; });
(void)({ const Value t224221 = s2_87343; ({ const Value t224222[] = {Value(0.0), add(i_87345, Value(({ Value t224224 = ({ const Value t224223 = self; invoke(t224223, NM(1274), SITE(142729), nullptr, uint32_t(0)); }); (num(t224224) * (num(o_87346) - num(i_87345))); })))}; invoke(t224221, NM(900), SITE(142730), t224222, uint32_t(2)); }); });
(void)({ const Value t224225 = s2_87343; set(b_87338, NM(814), t224225, SITE(142731)); t224225; });
(void)({ const Value t224226 = g_87344; set(b_87338, NM(590), t224226, SITE(142732)); t224226; });
co_return undefined;
}
Value w15461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// play 135656
static Sleeper g15502(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_87506 = c[0]; 
(void)({ const Value t224707 = self; invoke(t224707, NM(912), SITE(143177), nullptr, uint32_t(0)); });
Value c2_87507 = get(get(self, NM(155), SITE(143178)), NM(3377), SITE(143179)); Value n3_87508 = ({ const Value t224708 = made(SHAPE(2151), {q2_87506, c2_87507}); set(self, NM(907), t224708, SITE(143180)); t224708; });
if (!equal(get(self, NM(3377), SITE(143181)), c2_87507)) {
(void)({ const Value t224709 = self; ({ const Value t224710[] = {c2_87507}; invoke(t224709, NM(422), SITE(143182), t224710, uint32_t(1)); }); });
}
{ bool t224713 = false; Value t224712; try {
Value r_87509 = (co_await Wait{({ const Value t224714[] = {({ const Value t224715[] = {add(TX(13616), get(q2_87506, NM(3509), SITE(143184))), TX(12613)}; construct(global(NM(3011), SITE(143185)), t224715, uint32_t(2)); })}; call(global(NM(1213), SITE(143183)), undefined, t224714, uint32_t(1)); })}); Value b_87510 = (co_await Wait{({ const Value t224716 = r_87509; invoke(t224716, NM(3383), SITE(143186), nullptr, uint32_t(0)); })}); Value buf2_87511 = (co_await Wait{({ const Value t224717[] = {Value(function(w15503, "", 2, {c2_87507, b_87510}, 2))}; construct(global(NM(1742), SITE(143187)), t224717, uint32_t(1)); })});
if (truthy(get(n3_87508, NM(1993), SITE(143188)))) {
co_return undefined;
}
Value a2_87512 = ({ const Value t224718 = self; invoke(t224718, NM(465), SITE(143189), nullptr, uint32_t(0)); });
if ((!equal(get(a2_87512, NM(524), SITE(143190)), q2_87506) || ({ Value t224719 = get(a2_87512, NM(6), SITE(143191)); less(t224719, Value((num(get(buf2_87511, NM(3405), SITE(143192))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_87513 = equal(get(q2_87506, NM(46), SITE(143193)), TX(494)); double from3_87514 = ((line8_87513 && ({ Value t224720 = get(a2_87512, NM(6), SITE(143195)); less(t224720, Value(G.LATE4_4035), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_87512, NM(6), SITE(143194)))));
Value s2_87515 = ({ const Value t224721 = c2_87507; invoke(t224721, NM(3401), SITE(143196), nullptr, uint32_t(0)); }); Value g_87516 = ({ const Value t224722 = c2_87507; invoke(t224722, NM(3396), SITE(143197), nullptr, uint32_t(0)); }); Value t_87517 = ({ Value t224723 = add(get(c2_87507, NM(3378), SITE(143198)), Value(0.03)); add(t224723, Value(Jmax(0.0, (-num(get(a2_87512, NM(6), SITE(143199))))))); });
(void)({ const Value t224724 = buf2_87511; set(s2_87515, NM(1626), t224724, SITE(143200)); t224724; });
(void)({ const Value t224725 = get(g_87516, NM(590), SITE(143201)); ({ const Value t224726[] = {Value(0.0), t_87517}; invoke(t224725, NM(3403), SITE(143202), t224726, uint32_t(2)); }); });
(void)({ const Value t224727 = get(g_87516, NM(590), SITE(143203)); ({ const Value t224728[] = {({ const Value t224729[] = {get(q2_87506, NM(871), SITE(143204))}; call(G.db3_4036, undefined, t224729, uint32_t(1)); }), add(t_87517, Value((truthy(from3_87514) ? 0.4 : 0.02)))}; invoke(t224727, NM(3404), SITE(143205), t224728, uint32_t(2)); }); });
(void)({ const Value t224730 = s2_87515; ({ const Value t224731[] = {g_87516}; invoke(t224730, NM(3388), SITE(143206), t224731, uint32_t(1)); }); });
(void)({ const Value t224732 = g_87516; ({ const Value t224733[] = {get(self, NM(404), SITE(143207))}; invoke(t224732, NM(3388), SITE(143208), t224733, uint32_t(1)); }); });
(void)({ const Value t224734 = s2_87515; ({ const Value t224735[] = {t_87517, Value(from3_87514)}; invoke(t224734, NM(900), SITE(143209), t224735, uint32_t(2)); }); });
(void)({ const Value t224736 = s2_87515; set(n3_87508, NM(814), t224736, SITE(143210)); t224736; });
}
 catch (Thrown& t224711) { t224713 = true; t224712 = t224711.v; } if (t224713) { 
if (equal(get(self, NM(907), SITE(143211)), n3_87508)) {
(void)({ const Value t224737 = null; set(self, NM(907), t224737, SITE(143212)); t224737; });
}
(void)({ const Value t224739 = add(({ const Value t224738 = self; invoke(t224738, NM(2459), SITE(143213), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1520), t224739, SITE(143214)); t224739; });
} }
co_return undefined;
}
Value w15502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135881
Value w15541(const Call& c) { (void)c;     Value w_87646 = c[0]; 
return ({ const Value t225071 = regex(TX(13627), ""); ({ const Value t225072[] = {w_87646}; invoke(t225071, NM(186), SITE(143476), t225072, uint32_t(1)); }); });
}
// function 137479
Value w15678(const Call& c) { (void)c;     Value p_88455 = c[0]; Value q2_88456 = c[1]; 
return Value(({ Value t227358 = get(p_88455, NM(81), SITE(145514)); (num(t227358) - num(get(q2_88456, NM(81), SITE(145515)))); }));
}
// function 137479
Value w15681(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88431 = c.fn->held_()[0];  Value q2_88460 = c[0]; 
return Value(({ double t227360 = std::fabs((num(s2_88431) - num(get(q2_88460, NM(81), SITE(145519))))); less(Value(t227360), add(get(G.STOP_527, NM(127), SITE(145520)), Value(5.0)), 2); }));
}
// fades 137593
Value w15684(const Call& c) { Globals& G = *now_; (void)c;     Value len_88484 = c[0]; Value wide4_88485 = c[1]; Value high4_88486 = c[2]; Value t227375 = c[3]; if (t227375.undef()) t227375 = Value(G.WALL5_4079); Value wall4_88487 = t227375; 
return Value((13.8 / ({ double t227379 = ({ double t227378 = ((({ double t227376 = G.C2_4078; (t227376 * (-std::log((1.0 - num(wall4_88487))))); }) * 2.0) / M_PI); (t227378 * ({ double t227377 = (1.0 / num(wide4_88485)); (t227377 + (1.0 / num(high4_88486))); })); }); (t227379 + (G.SPREAD_4080 * Jpow((M_PI / Jmax(20.0, num(len_88484))), 2.0))); })));
}
// function 138625
Value w15783(const Call& c) { (void)c;   const Value x_88774 = c.fn->held_()[0];  Value s2_88880 = c[0]; Value a2_88881 = c[1]; 
return add(({ Value t228836 = add(s2_88880, Value((truthy(element(a2_88881, 2.0)) ? 16.0 : 0.0))); add(t228836, get(({ const Value t228834 = x_88774; ({ const Value t228835[] = {element(a2_88881, 1.0)}; invoke(t228834, NM(50), SITE(147305), t228835, uint32_t(1)); }); }), NM(51), SITE(147306))); }), Value(9.0));
}
// constructor 138670
Value w15789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_88892 = c[0]; Value may_88893 = c[1]; 
(void)({ const Value t228851 = steer2_88892; set(self, NM(2248), t228851, SITE(147314)); t228851; });
(void)({ const Value t228852 = may_88893; set(self, NM(1560), t228852, SITE(147315)); t228852; });
(void)({ const Value t228853 = TX(26); set(self, NM(494), t228853, SITE(147316)); t228853; });
(void)({ const bool t228854 = false; set(self, NM(171), Value(t228854), SITE(147317)); t228854; });
(void)({ const Value t228855 = self; invoke(t228855, NM(2871), SITE(147318), nullptr, uint32_t(0)); });
(void)({ const Value t228856 = Value(function(w15790, "", 0, {self}, 2)); set(self, NM(3564), t228856, SITE(147319)); t228856; });
(void)({ const Value t228857 = Value(function(w15791, "", 1, {self}, 2)); set(self, NM(1859), t228857, SITE(147320)); t228857; });
return self;
}
// function 139018
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value b_89010 = c[0]; 
return ({ const Value t229329 = get(b_89010, NM(3549), SITE(147704)); truthy(t229329) ? t229329 : Value(({ Value t229328 = get(b_89010, NM(470), SITE(147705)); less(t229328, Value(G.ON_4130), 1); })); });
}
// test 139178
Value w15850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229436 = Value(array()); set(self, NM(2588), t229436, SITE(147810)); t229436; });
(void)({ const Value t229437 = self; ({ const Value t229438[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t229437, NM(823), SITE(147811), t229438, uint32_t(3)); }); });
(void)({ const Value t229439 = self; ({ const Value t229440[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t229439, NM(823), SITE(147812), t229440, uint32_t(4)); }); });
(void)({ const Value t229441 = self; ({ const Value t229442[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t229441, NM(823), SITE(147813), t229442, uint32_t(4)); }); });
(void)({ const Value t229443 = self; ({ const Value t229444[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t229443, NM(823), SITE(147814), t229444, uint32_t(4)); }); });
{ double i_89052 = 0.0;
for (; (i_89052 < 9.0); (i_89052 = (i_89052 + 1.0))) {
(void)({ const Value t229446 = self; ({ const Value t229447[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_89052 * 75.0)))}; invoke(t229446, NM(823), SITE(147815), t229447, uint32_t(4)); }); });
} }
return undefined;
}
// newPrice 140149
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89216 = c[0]; Value i_89217 = c[1]; 
return ({ const Value t229723[] = {Value((num(({ Value t229726 = ({ Value t229725 = get(element(G.CARS3_4161, i_89217), NM(1878), SITE(148002)); add(t229725, Value((0.14 * num(({ Value t229724 = get(element(G.CARS3_4161, i_89217), NM(1805), SITE(148003)); add(t229724, get(element(G.CARS3_4161, i_89217), NM(204), SITE(148004))); }))))); }); add(t229726, Value((0.2 * num(get(element(G.CARS3_4161, i_89217), NM(1879), SITE(148005)))))); })) * 1.28))}; call(G.round52_4151, undefined, t229723, uint32_t(1)); });
}
// text 140698
Value w16014(const Call& c) { (void)c;      
return TX(13877);
}
// function 142641
Value w16232(const Call& c) { (void)c;     Value c2_89806 = c[0]; 
return get(c2_89806, NM(1), SITE(149507));
}
// settled 142833
Value w16366(const Call& c) { (void)c;     Value S37_90057 = c[0]; Value r_90058 = c[1]; 
return Value((({ Value t232623 = get(S37_90057, NM(2177), SITE(150627)); equal(t232623, get(get(r_90058, NM(898), SITE(150628)), NM(78), SITE(150629))); }) && (({ Value t232625 = ({ const Value t232624 = global(NM(997), SITE(150630)); invoke(t232624, NM(907), SITE(150631), nullptr, uint32_t(0)); }); (num(t232625) - num(get(S37_90057, NM(2182), SITE(150632)))); }) > 1200.0)));
}
// function 143765
Value w16470(const Call& c) { (void)c;     Value c2_90294 = c[0]; 
double u_90295 = Jmod(num(get(c2_90294, NM(93), SITE(151484))), 3.4); Value a2_90296 = add(element(get(get(c2_90294, NM(601), SITE(151485)), NM(346), SITE(151486)), 0.0), Value((3.3 * 0.28))); Value k_90297 = get(get(c2_90294, NM(2067), SITE(151487)), NM(107), SITE(151488));
if (!truthy(({ Value t233263; t233263 = ({ const Value t233264 = get(get(c2_90294, NM(81), SITE(151489)), NM(898), SITE(151490)); if (t233264.none()) goto L233262; get(t233264, NM(3658), SITE(151491)); }); L233262: t233263; }))) {
(void)({ const Value t233265 = get(c2_90294, NM(571), SITE(151492)); ({ const Value t233266[] = {({ const Value t233267 = c2_90294; ({ const Value t233268[] = {a2_90296}; invoke(t233267, NM(76), SITE(151493), t233268, uint32_t(1)); }); }), get(get(c2_90294, NM(2067), SITE(151494)), NM(33), SITE(151495)), Value(function(w16471, "", 1, {Value(u_90295)}, 2))}; invoke(t233265, NM(6), SITE(151496), t233266, uint32_t(3)); }); });
}
return undefined;
}
// set 143798
Value w16481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90302 = c[0]; Value coat3_90303 = c[1]; Value t233278 = c[2]; if (t233278.undef()) t233278 = Value(object()); Value info_90304 = t233278; 
(void)({ const Value t233279 = i_90302; set(self, NM(78), t233279, SITE(151506)); t233279; });
(void)({ const Value t233280 = coat3_90303; set(self, NM(990), t233280, SITE(151507)); t233280; });
(void)({ const Value t233281 = get(self, NM(1153), SITE(151508)); ({ const Value t233282[] = {i_90302, ({ Obj* t233283 = object(2); copyInto(t233283, info_90304); t233283->put(NM(1405), null); Value{t233283}; })}; invoke(t233281, NM(2170), SITE(151509), t233282, uint32_t(2)); }); });
(void)({ const double t233284 = 0.0; set(get(self, NM(1153), SITE(151510)), NM(395), Value(t233284), SITE(151511)); t233284; });
(void)({ const Value t233285 = f4685(i_90302, get(self, NM(1153), SITE(151512))); set(self, NM(192), t233285, SITE(151513)); t233285; });
return self;
}
// backs2 144291
Value w16534(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90493 = c[0]; Value b_90494 = c[1]; 
Value l_90495 = Value(array());
{ Value q2_90496 = a2_90493;
for (; less(add(q2_90496, Value(0.3)), b_90494, 2); (void)(q2_90496 = ({ Value t233791 = q2_90496; add(t233791, Value(G.TICK2_4416)); }))) {
(void)({ const Value t233793 = l_90495; ({ const Value t233794[] = {q2_90496}; invoke(t233793, NM(5), SITE(151995), t233794, uint32_t(1)); }); });
} }
return l_90495;
}
// function 144306
Value w16538(const Call& c) { (void)c;   const Value t_90505 = c.fn->held_()[0];  Value q2_90508 = c[0]; 
return Value((less(t_90505, q2_90508, 0) ? ((num(q2_90508) - num(t_90505)) / 0.09) : ((num(t_90505) - num(q2_90508)) / 0.2)));
}
// function 145522
Value w16732(const Call& c) { (void)c;     Value p3_90949 = c[0]; 
return ({ const Value t234907 = p3_90949; ({ const Value t234908[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(2467), Value(0.0)}; invoke(t234907, NM(97), SITE(152773), t234908, uint32_t(6)); }); });
}
// LOW 145582
Value w16756(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_4539);
}
// host 145592
Value w16766(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_4537;
}
// function 145623
Value w16791(const Call& c) { (void)c;   Box* s2_90978 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90978->v = Value(Jmod((num(s2_90978->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 146102
Value w16826(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91077 = c[0]; 
const Value t235253 = c2_91077; needObject(t235253); Value x_91078 = get(t235253, NM(0), SITE(153087)); Value V3_91079 = get(t235253, NM(2067), SITE(153088)); Value s2_91080 = get(t235253, NM(81), SITE(153089)); Value t_91081 = get(t235253, NM(93), SITE(153090)); const Value t235254 = V3_91079; needObject(t235254); Value w_91082 = get(t235254, NM(32), SITE(153091)); Value y_91083 = get(t235254, NM(33), SITE(153092));
if (equal(get(s2_91080, NM(463), SITE(153093)), Value(1.0))) {
{
(void)({ const Value t235255 = TX(14812); set(x_91078, NM(131), t235255, SITE(153094)); t235255; });
(void)({ const double t235256 = 1.0; set(x_91078, NM(135), Value(t235256), SITE(153095)); t235256; });
(void)({ const Value t235257 = x_91078; invoke(t235257, NM(132), SITE(153096), nullptr, uint32_t(0)); });
{ double n3_91085 = 0.0;
for (; (n3_91085 < 60.0); (n3_91085 = (n3_91085 + 1.0))) {
{
double a2_91086 = ({ double t235259 = ((Jmod((n3_91085 * 61.0), 100.0) / 100.0) * num(w_91082)); (t235259 + (Jmod(n3_91085, 7.0) * 3.0)); }); double b_91087 = Jmod(({ double t235261 = ((Jmod((n3_91085 * 37.0), 100.0) / 100.0) * num(y_91083)); (t235261 + ({ double t235260 = (num(t_91081) * 6.0); (t235260 * num(get(V3_91079, NM(107), SITE(153097)))); })); }), num(y_91083));
(void)({ const Value t235262 = x_91078; ({ const Value t235263[] = {Value(a2_91086), Value(b_91087)}; invoke(t235262, NM(139), SITE(153098), t235263, uint32_t(2)); }); });
(void)({ const Value t235264 = x_91078; ({ const Value t235265[] = {Value((a2_91086 - 2.0)), Value((b_91087 + (0.16 * num(get(V3_91079, NM(107), SITE(153099))))))}; invoke(t235264, NM(138), SITE(153100), t235265, uint32_t(2)); }); });
}
} }
(void)({ const Value t235266 = x_91078; invoke(t235266, NM(136), SITE(153101), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_91080, NM(463), SITE(153102)), Value(2.0))) {
{
(void)({ const Value t235267 = TX(3487); set(x_91078, NM(49), t235267, SITE(153103)); t235267; });
{ double n3_91088 = 0.0;
for (; (n3_91088 < 50.0); (n3_91088 = (n3_91088 + 1.0))) {
{
double a2_91089 = Jmod(num(add(Value(({ double t235270 = ((Jmod((n3_91088 * 61.0), 100.0) / 100.0) * num(w_91082)); (t235270 + (9.0 * std::sin(({ double t235269 = (num(t_91081) * 0.8); (t235269 + n3_91088); })))); })), w_91082)), num(w_91082)); double b_91090 = Jmod(({ double t235273 = ((Jmod((n3_91088 * 37.0), 100.0) / 100.0) * num(y_91083)); (t235273 + ({ double t235272 = ({ double t235271 = (num(t_91081) * 0.7); (t235271 * num(get(V3_91079, NM(107), SITE(153104)))); }); (t235272 * (1.0 + (Jmod(n3_91088, 3.0) * 0.25))); })); }), num(y_91083));
(void)({ const Value t235274 = x_91078; ({ const Value t235275[] = {Value(a2_91089), Value(b_91090), Value(2.0), Value(2.0)}; invoke(t235274, NM(235), SITE(153105), t235275, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_91080, NM(463), SITE(153106)), Value(3.0))) {
{
(void)({ const Value t235276 = TX(14813); set(x_91078, NM(49), t235276, SITE(153107)); t235276; });
(void)({ const Value t235277 = x_91078; ({ const Value t235278[] = {Value(0.0), Value(0.0), w_91082, get(V3_91079, NM(155), SITE(153108))}; invoke(t235277, NM(235), SITE(153109), t235278, uint32_t(4)); }); });
}
}
Value d_91084 = ({ const Value t235279[] = {({ const Value t235280 = get(s2_91080, NM(68), SITE(153110)); !t235280.none() ? t235280 : Value(14.0); })}; call(G.dayOf4_4382, undefined, t235279, uint32_t(1)); });
if (less(d_91084, Value(0.5), 0)) {
{
(void)({ const Value t235281 = glue({TX(14814), Value((0.34 * (1.0 - (num(d_91084) * 2.0)))), TX(74)}); set(x_91078, NM(49), t235281, SITE(153111)); t235281; });
(void)({ const Value t235282 = x_91078; ({ const Value t235283[] = {Value(0.0), Value(0.0), w_91082, y_91083}; invoke(t235282, NM(235), SITE(153112), t235283, uint32_t(4)); }); });
}
}
return undefined;
}
// function 147057
Value w16948(const Call& c) { (void)c;     Value q2_91384 = c[0]; 
return Value(less(({ Value t236193 = ({ const Value t236187 = ({ Value t236185; t236185 = ({ const Value t236186 = get(q2_91384, NM(420), SITE(153740)); if (t236186.none()) goto L236184; get(t236186, NM(1902), SITE(153741)); }); L236184: t236185; }); truthy(t236187) ? t236187 : Value(0.0); }); add(t236193, ({ const Value t236192 = ({ Value t236189; t236189 = ({ const Value t236191 = ({ const Value t236190 = get(q2_91384, NM(420), SITE(153742)); if (t236190.none()) goto L236188; get(t236190, NM(1326), SITE(153743)); }); if (t236191.none()) goto L236188; lengthOf(t236191, SITE(153744)); }); L236188: t236189; }); truthy(t236192) ? t236192 : Value(0.0); })); }), Value(0.0), 1));
}
// function 147091
Value w16959(const Call& c) { (void)c;   const Value when_91414 = c.fn->held_()[0];  Value q2_91416 = c[0]; 
return ({ const bool t236311 = !equal(({ Value t236307; t236307 = ({ const Value t236308 = get(q2_91416, NM(398), SITE(153813)); if (t236308.none()) goto L236306; get(t236308, NM(9), SITE(153814)); }); L236306: t236307; }), TX(1268)); !t236311 ? Value(t236311) : ({ const bool t236310 = !truthy(when_91414); t236310 ? Value(t236310) : ({ const Value t236309[] = {q2_91416}; call(when_91414, undefined, t236309, uint32_t(1)); }); }); });
}
// tyres 147490
Value w17019(const Call& c) { Globals& G = *now_; (void)c;     Value p_91557 = c[0]; Value x02_91558 = c[1]; Value n3_91559 = c[2]; Value hit2_91560 = c[3]; Value near11_91561 = c[4]; 
{ double q2_91562 = 0.0;
for (; less(Value(q2_91562), n3_91559, 0); (q2_91562 = (q2_91562 + 1.0))) {
{
double x_91563 = ({ double t236754 = (num(x02_91558) - (0.58 * q2_91562)); (t236754 - (num((truthy(q2_91562) ? Value(0.0) : hit2_91560)) * 0.8)); });
{ double e_91564 = 0.0;
for (; (e_91564 < 4.0); (e_91564 = (e_91564 + 1.0))) {
{
double y_91565 = (e_91564 * 0.215); double j_91566 = ((q2_91562 == 0.0) ? ({ double t236756 = (num(hit2_91560) * 0.12); (t236756 * std::sin((e_91564 * 2.4))); }) : 0.0);
(void)({ const Value t236757 = p_91557; ({ const Value t236758[] = {Value(((x_91563 - 0.57) + j_91566)), Value(y_91565), Value(0.56), Value(0.21), TX(2480), G.INK14_4581, Value(0.08)}; invoke(t236757, NM(97), SITE(154078), t236758, uint32_t(7)); }); });
(void)({ const Value t236759 = p_91557; ({ const Value t236760[] = {Value(((x_91563 - 0.57) + j_91566)), Value((y_91565 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t236761 = q2_91562; (t236761 + e_91564); })) & i32(1.0))) ? TX(5087) : TX(4158)), Value(0.0)}; invoke(t236759, NM(97), SITE(154079), t236760, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t236762 = p_91557; ({ const Value t236763[] = {Value((num(x02_91558) - (0.58 * num(n3_91559)))), Value(0.24), Value(({ double t236764 = ((0.58 * num(n3_91559)) - 0.02); (t236764 - (num(hit2_91560) * 0.5)); })), Value(0.05), TX(3835), Value(0.0)}; invoke(t236762, NM(97), SITE(154080), t236763, uint32_t(6)); }); });
return undefined;
}
// function 147756
Value w17079(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91721 = c.fn->held_()[0];  Value p2_91723 = c[0]; 
return ({ const Value t237116[] = {p2_91723, o_91721}; call(G.hung2_3790, undefined, t237116, uint32_t(2)); });
}
// function 149182
Value w17150(const Call& c) { (void)c;   const Value P14_91912 = c.fn->held_()[0]; const Value c2_91911 = c.fn->held_()[1];  Value p_91919 = c[0]; 
return ({ const Value t237424 = p_91919; ({ const Value t237425[] = {Value((num(get(P14_91912, NM(99), SITE(154480))) - 0.02)), add(({ Value t237427 = get(get(c2_91911, NM(398), SITE(154481)), NM(401), SITE(154482)); add(t237427, ({ const Value t237426 = get(c2_91911, NM(603), SITE(154483)); truthy(t237426) ? t237426 : Value(0.0); })); }), Value(0.008)), Value(function(w17151, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t237424, NM(404), SITE(154484), t237425, uint32_t(4)); }); });
}
// at 149215
Value w17164(const Call& c) { (void)c;   const Value w_91951 = c.fn->held_()[0];  Value t_91952 = c[0]; 
return made(SHAPE(2348), {({ const Value t237489 = w_91951; ({ const Value t237490[] = {t_91952}; invoke(t237489, NM(6), SITE(154534), t237490, uint32_t(1)); }); })});
}
// function 149358
Value w17206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92078 = c[0]; 
const Value t237808 = c2_92078; needObject(t237808); Value P14_92079 = get(t237808, NM(601), SITE(154802)); Value w_92080 = ({ const Value t237809[] = {TX(2710), get(P14_92079, NM(420), SITE(154803))}; construct(G.Way2_4423, t237809, uint32_t(2)); });
(void)({ const Value t237818 = ({ const Value t237816 = ({ const Value t237814 = ({ const Value t237812 = ({ const Value t237810 = w_92080; ({ const Value t237811[] = {Value((-1.0))}; invoke(t237810, NM(613), SITE(154804), t237811, uint32_t(1)); }); }); ({ const Value t237813[] = {TX(48), Value(3.0)}; invoke(t237812, NM(890), SITE(154805), t237813, uint32_t(2)); }); }); ({ const Value t237815[] = {TX(48), Value(1.2), made(SHAPE(795), {made(SHAPE(819), {Value(0.5)})})}; invoke(t237814, NM(890), SITE(154806), t237815, uint32_t(3)); }); }); ({ const Value t237817[] = {TX(743), Value(2.6), made(SHAPE(795), {made(SHAPE(819), {Value(0.4)})})}; invoke(t237816, NM(890), SITE(154807), t237817, uint32_t(3)); }); }); invoke(t237818, NM(82), SITE(154808), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {Value(10.0), listed({listed({Value(4.4), TX(2710), TX(15088)})}), Value(array()), Value(function(w17207, "at", 1, {P14_92079, w_92080}, 0))});
}
// load 149638
static Sleeper g17279(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_92233 = c[0]; Value place6_92234 = c[1]; 
if (truthy(({ const Value t238171 = ctx_92233; !truthy(t238171) ? t238171 : Value(!equal(ctx_92233, get(self, NM(3377), SITE(155094)))); }))) {
{
(void)({ const Value t238172 = self; invoke(t238172, NM(912), SITE(155095), nullptr, uint32_t(0)); });
(void)({ const Value t238173 = ctx_92233; set(self, NM(3377), t238173, SITE(155096)); t238173; });
(void)({ const Value t238174 = Value(object()); set(self, NM(1548), t238174, SITE(155097)); t238174; });
(void)({ const Value t238175 = null; set(self, NM(892), t238175, SITE(155098)); t238175; });
}
}
if ((({ Value t238177 = get(self, NM(1520), SITE(155099)); less(t238177, ({ const Value t238176 = global(NM(486), SITE(155100)); invoke(t238176, NM(907), SITE(155101), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(395), SITE(155102))))) {
co_return Value(false);
}
(void)({ const Value t238179 = add(({ const Value t238178 = get(self, NM(2511), SITE(155103)); truthy(t238178) ? t238178 : Value(0.0); }), Value(1.0)); set(self, NM(2511), t238179, SITE(155104)); t238179; });
{ Finally fin_238180([&] {
({ const Value t238181 = self; const Value t238183 = get(t238181, NM(2511), SITE(155105)); const double t238184 = (num(t238183) - 1.0); set(t238181, NM(2511), Value(t238184), SITE(155106)); t238184; });
});
bool t238187 = false; Value t238186; try {
(void)({ const Value t238189 = self; Value t238188 = get(t238189, NM(83), SITE(155107)); if (!truthy(t238188)) { t238188 = ({ const Value t238192 = ({ const Value t238190[] = {({ const Value t238191[] = {TX(15106), get(self, NM(799), SITE(155110))}; construct(global(NM(3011), SITE(155111)), t238191, uint32_t(2)); })}; call(global(NM(1213), SITE(155109)), undefined, t238190, uint32_t(1)); }); ({ const Value t238193[] = {Value(function(w17280, "", 1, {}, 2))}; invoke(t238192, NM(1224), SITE(155112), t238193, uint32_t(1)); }); }); set(t238189, NM(83), t238188, SITE(155108)); } t238188; });
Value d_92235 = ({ const Value t238194 = (co_await Wait{get(self, NM(83), SITE(155113))}); set(self, NM(41), t238194, SITE(155114)); t238194; }); Value want_92236 = (truthy(({ const Value t238197 = global(NM(126), SITE(155115)); ({ const Value t238198[] = {place6_92234}; invoke(t238197, NM(1505), SITE(155116), t238198, uint32_t(1)); }); })) ? place6_92234 : ({ const Value t238196 = place6_92234; !truthy(t238196) ? t238196 : ({ const Value t238195 = element(G.HERE_4681, place6_92234); truthy(t238195) ? t238195 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t238199 = global(NM(1742), SITE(155117)); ({ const Value t238200[] = {({ const Value t238201 = get(d_92235, NM(506), SITE(155118)); ({ const Value t238202[] = {Value(function(w17281, "", 2, {want_92236, d_92235, self}, 2))}; invoke(t238201, NM(41), SITE(155119), t238202, uint32_t(1)); }); })}; invoke(t238199, NM(232), SITE(155120), t238200, uint32_t(1)); }); })});
Value p_92237 = get(self, NM(1607), SITE(155121));
(void)({ const Value t238203 = null; set(self, NM(1607), t238203, SITE(155122)); t238203; });
if (truthy(({ const Value t238206 = p_92237; !truthy(t238206) ? t238206 : Value(({ Value t238205 = get(p_92237, NM(903), SITE(155123)); less(t238205, ({ const Value t238204 = global(NM(486), SITE(155124)); invoke(t238204, NM(907), SITE(155125), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t238207 = self; ({ const Value t238208[] = {get(p_92237, NM(1), SITE(155126)), ({ Obj* t238209 = object(2); copyInto(t238209, get(p_92237, NM(80), SITE(155127))); t238209->put(NM(822), Value(Jmax(0.0, (({ Value t238211 = get(p_92237, NM(6), SITE(155128)); (num(t238211) - num(({ const Value t238210 = global(NM(486), SITE(155129)); invoke(t238210, NM(907), SITE(155130), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t238209}; })}; invoke(t238207, NM(935), SITE(155131), t238208, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t238185) { t238187 = true; t238186 = t238185.v; } if (t238187) { Value e_92241 = t238186;
(void)({ const Value t238212 = (truthy(get(self, NM(41), SITE(155133))) ? get(self, NM(83), SITE(155132)) : null); set(self, NM(83), t238212, SITE(155134)); t238212; });
for (Keys t238213(get(self, NM(891), SITE(155135))); t238213.next();) { Value k_92242 = t238213.now();
if (!truthy(element(get(self, NM(3700), SITE(155136)), k_92242))) {
(void)eraseAt(get(self, NM(891), SITE(155137)), k_92242);
}
}
(void)({ const Value t238215 = add(({ const Value t238214 = global(NM(486), SITE(155138)); invoke(t238214, NM(907), SITE(155139), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1520), t238215, SITE(155140)); t238215; });
(void)({ const Value t238216 = global(NM(2151), SITE(155141)); ({ const Value t238217[] = {TX(15107), e_92241}; invoke(t238216, NM(58), SITE(155142), t238217, uint32_t(2)); }); });
co_return Value(false);
} }
}
Value w17279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// haggle 151357
Value w17544(const Call& c) { Globals& G = *now_; (void)c;     Value d_92990 = c[0]; 
return made(SHAPE(2375), {({ Value t240679 = made(SHAPE(917), {TX(15204), TX(15205), TX(15206), TX(15207)}); element(t240679, get(d_92990, NM(82), SITE(157519))); }), listed({({ const Value t240680[] = {d_92990, Value(function(w17545, "", 1, {d_92990}, 2)), Value(15.6)}; call(G.scene2_4739, undefined, t240680, uint32_t(3)); })})});
}
// clamp44 151606
Value w17579(const Call& c) { (void)c;     Value x_93070 = c[0]; Value a2_93071 = c[1]; Value b_93072 = c[2]; 
return (less(x_93070, a2_93071, 0) ? a2_93071 : (less(x_93070, b_93072, 1) ? b_93072 : x_93070));
}
// sound 151679
Value w17590(const Call& c) { (void)c;   const Value snd_93099 = c.fn->held_()[0];  Value q2_93101 = restArgs(c, 0); 
return ({ Value t240931; t240931 = ({ const Value t240932 = snd_93099; if (t240932.none()) goto L240930; ({ Arr* t240933 = array(1); spread(t240933, q2_93101); const Value t240933r = invoke(t240932, NM(857), SITE(157716), t240933->a, uint32_t(t240933->n)); keep(t240933); t240933r; }); }); L240930: t240931; });
}
// lamps 151904
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93230 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM23_4785, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM23_4785, Value(0.55)})});
}
// over 151905
Value w17634(const Call& c) { Globals& G = *now_; (void)c;     Value p_93231 = c[0]; Value c2_93232 = c[1]; 
(void)({ const Value t241268 = p_93231; ({ const Value t241269[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15278), Value(0.0)}; invoke(t241268, NM(97), SITE(157929), t241269, uint32_t(6)); }); });
(void)({ const Value t241270 = p_93231; ({ const Value t241271[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(15279), Value(0.04)}; invoke(t241270, NM(156), SITE(157930), t241271, uint32_t(3)); }); });
if (truthy(get(c2_93232, NM(423), SITE(157931)))) {
{
(void)({ const Value t241272 = p_93231; ({ const Value t241273[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(15280), Value(0.0)}; invoke(t241272, NM(97), SITE(157932), t241273, uint32_t(6)); }); });
(void)({ const Value t241274 = p_93231; ({ const Value t241275[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(15279), Value(0.04)}; invoke(t241274, NM(156), SITE(157933), t241275, uint32_t(3)); }); });
}
}
(void)({ const Value t241276 = p_93231; ({ const Value t241277[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15281), Value(0.0)}; invoke(t241276, NM(586), SITE(157934), t241277, uint32_t(6)); }); });
(void)({ const Value t241278 = p_93231; ({ const Value t241279[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM23_4785, Value(0.42)}; invoke(t241278, NM(280), SITE(157935), t241279, uint32_t(5)); }); });
(void)({ const Value t241280 = p_93231; ({ const Value t241281[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM23_4785, Value(0.13), Value(2.2)}; invoke(t241280, NM(280), SITE(157936), t241281, uint32_t(6)); }); });
return undefined;
}
// box 152008
Value w17641(const Call& c) { (void)c;     Value v_93294 = c[0]; 
return listed({Value(((0.62 - (num(v_93294) / 2.0)) - 0.4)), Value(((0.62 + (num(v_93294) / 2.0)) + 0.4))});
}
// light 152101
Value w17649(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93339 = c[0]; 
return Value(({ Value t241527 = ({ const Value t241526[] = {get(c2_93339, NM(93), SITE(158034)), Value(0.12), Value(0.3)}; call(G.st_4780, undefined, t241526, uint32_t(3)); }); (num(t241527) * (1.0 - (0.05 * (truthy(get(c2_93339, NM(3742), SITE(158035))) ? 1.0 : 0.0)))); }));
}
// function 152167
Value w17659(const Call& c) { (void)c;   const Value t_93367 = c.fn->held_()[0]; const Value ex_93371 = c.fn->held_()[1]; const Value p_93364 = c.fn->held_()[2];  const Value t241640 = listOf(c[0]); Value b_93397 = element(t241640, 0.0); Value d_93398 = element(t241640, 1.0); Value i_93399 = c[1]; 
{ double n3_93400 = 0.0;
for (; (n3_93400 < 7.0); (n3_93400 = (n3_93400 + 1.0))) {
(void)({ Value t241644 = ({ Value t241642 = add(b_93397, Value(0.12)); add(t241642, Value(((n3_93400 * num(d_93398)) / 7.0))); }); double t241645 = ({ double t241643 = n3_93400; (t241643 + (num(i_93399) * 9.0)); }); f17657(t241644, t241645, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_93367, ex_93371, p_93364); });
} }
return undefined;
}
// function 153408
Value w17821(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_94123 = c.fn->held_()[0]; const double up6_94095 = num(c.fn->held_()[1]);  Value v_94124 = c[0]; Value i_94125 = c[1]; 
return ({ const Value t243594[] = {v_94124, element(b2_94123, i_94125), Value(up6_94095)}; call(G.mix35_4834, undefined, t243594, uint32_t(3)); });
}
// function 153920
Value w17893(const Call& c) { (void)c;   const double f3_94338 = num(c.fn->held_()[0]);  Value p2_94339 = c[0]; 
for (Walk t244222(listed({Value((-1.0)), Value(1.0)})); t244222.next();) { Value d_94340 = t244222.now();
(void)({ const Value t244223 = p2_94339; ({ const Value t244224[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_94340) * (0.006 + (0.017 * f3_94338)))), Value(0.017)}), listed({Value((num(d_94340) * (0.008 + (0.012 * f3_94338)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(15629), TX(15630), Value(0.0012)}; invoke(t244223, NM(571), SITE(160150), t244224, uint32_t(4)); }); });
}
(void)({ const Value t244225 = p2_94339; ({ const Value t244226[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(15631), Value(0.0)}; invoke(t244225, NM(586), SITE(160151), t244226, uint32_t(6)); }); });
return undefined;
}
// long2 154311
Value w17937(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94566 = c[0]; 
return lengthOf(({ Value t244729 = G.ART_1119; element(t244729, get(q2_94566, NM(78), SITE(160463))); }), SITE(160464));
}
// live 154972
Value w18041(const Call& c) { Globals& G = *now_; (void)c;     Value p_94924 = c[0]; Value t_94925 = c[1]; 
(void)({ const Value t245585[] = {p_94924, made(SHAPE(2444), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_4918, undefined, t245585, uint32_t(4)); });
(void)({ const Value t245586[] = {p_94924, Value(2.0), TX(4138), made(SHAPE(2506), {t_94925, Value((less(t_94925, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_94925, Value(2.0), 0) ? TX(638) : (less(t_94925, Value(4.4), 0) ? TX(663) : TX(797)))})}; call(G.man2_4914, undefined, t245586, uint32_t(4)); });
return undefined;
}
// X 155620
Value w18154(const Call& c) { (void)c;   const Value P14_95208 = c.fn->held_()[0]; const double M6_95197 = num(c.fn->held_()[1]);  Value a2_95209 = c[0]; 
return Value(((num(a2_95209) - num(get(P14_95208, NM(37), SITE(161198)))) * M6_95197));
}
// function 155663
Value w18173(const Call& c) { (void)c;     Value c2_95247 = c[0]; 
return glue({TX(13334), ({ const Value t246535 = c2_95247; ({ const Value t246536[] = {Value(0.0)}; invoke(t246535, NM(122), SITE(161264), t246536, uint32_t(1)); }); }), TX(1371)});
}
// w 156205
Value f18293(Value x_95483, Value y_95484, double lead_95473) { 
return (less(x_95483, y_95484, 1) ? TX(16070) : (less(x_95483, y_95484, 0) ? glue({TX(16071), ({ const Value t247556 = Value(std::fabs(lead_95473)); ({ const Value t247557[] = {Value(2.0)}; invoke(t247556, NM(145), SITE(162350), t247557, uint32_t(1)); }); }), TX(14560)}) : TX(16072)));
}
// best 156619
Value w18371(const Call& c) { Globals& G = *now_; (void)c;     Value i_95619 = c[0]; 
return (truthy(get(G.S36_4984, NM(2158), SITE(162835))) ? null : ({ const Value t247998 = G.store4_3941; ({ const Value t247999[] = {({ const Value t248000[] = {i_95619}; call(G.bestKey_4986, undefined, t248000, uint32_t(1)); }), null}; invoke(t247998, NM(147), SITE(162834), t247999, uint32_t(2)); }); }));
}
// handDown 157105
Value w18406(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_4994) {
return undefined;
}
(void)(G.handSelf_5041 = false);
(void)(G.handOff_5040 = G.handOn_5038);
(void)({ const Value t248343[] = {Value(!truthy(G.handOn_5038))}; call(G.hand4_5042, undefined, t248343, uint32_t(1)); });
(void)(G.handAt_5039 = ({ const Value t248344 = global(NM(997), SITE(163112)); invoke(t248344, NM(907), SITE(163113), nullptr, uint32_t(0)); }));
return undefined;
}
// function 157524
Value w18482(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248624 = get(G.S36_4984, NM(898), SITE(163390)); !truthy(t248624) ? t248624 : f5418(); });
}
// driver 157587
Value w18503(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16323), ({ const Value t248709 = ({ const Value t248707 = ({ const Value t248706 = G.drivers_3943; invoke(t248706, NM(83), SITE(163472), nullptr, uint32_t(0)); }); ({ const Value t248708[] = {Value(function(w18504, "", 1, {}, 2))}; invoke(t248707, NM(41), SITE(163473), t248708, uint32_t(1)); }); }); ({ const Value t248710[] = {TX(26)}; invoke(t248709, NM(42), SITE(163474), t248710, uint32_t(1)); }); }), TX(16324), (truthy(({ const Value t248713 = regex(TX(16327), ""); ({ const Value t248714[] = {get(get(G.drivers_3943, NM(907), SITE(163479)), NM(18), SITE(163480))}; invoke(t248713, NM(186), SITE(163481), t248714, uint32_t(1)); }); })) ? glue({TX(16325), ({ const Value t248711[] = {get(get(G.drivers_3943, NM(907), SITE(163475)), NM(18), SITE(163476))}; call(G.esc_5121, undefined, t248711, uint32_t(1)); }), TX(15915)}) : glue({TX(16326), ({ const Value t248712[] = {get(get(G.drivers_3943, NM(907), SITE(163477)), NM(18), SITE(163478))}; call(G.esc_5121, undefined, t248712, uint32_t(1)); }), TX(15915)})), TX(16328), (less(lengthOf(({ const Value t248715 = G.drivers_3943; invoke(t248715, NM(83), SITE(163482), nullptr, uint32_t(0)); }), SITE(163483)), Value(1.0), 1) ? glue({TX(16329), (truthy(G.sureD_5147) ? TX(16330) : TX(16331)), TX(4448)}) : TX(26)), TX(16332)});
}
// here2 158258
Value w18658(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95923 = call(G.things19_5164, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t249582 = G.focusOn_5165; !truthy(t249582) ? t249582 : ({ const Value t249580 = l_95923; ({ const Value t249581[] = {G.focusOn_5165}; invoke(t249580, NM(241), SITE(164256), t249581, uint32_t(1)); }); }); })) ? G.focusOn_5165 : null);
}
// function 158334
Value w18700(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5172, undefined, nullptr, uint32_t(0))) ? ({ const Value t249653[] = {Value((-1.0))}; call(G.next2_5080, undefined, t249653, uint32_t(1)); }) : ({ const bool t249654 = !equal(get(G.S36_4984, NM(988), SITE(164308)), TX(15)); !t249654 ? Value(t249654) : call(G.cycBox_5096, undefined, nullptr, uint32_t(0)); }));
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w44, "townfolk.js:73 function"},
{(const void*)f61, "shadows.js:24 lie"},
{(const void*)w73, "leafwork.js:17 function"},
{(const void*)w76, "leafwork.js:18 function"},
{(const void*)w80, "leafwork.js:28 function"},
{(const void*)w233, "germanyland.js:111 function"},
{(const void*)f437, "roadcars.js:131 r"},
{(const void*)f442, "roadcars.js:165 officer"},
{(const void*)f443, "roadcars.js:166 limb6"},
{(const void*)f700, "stationroom.js:73 F6"},
{(const void*)w721, "stationroom.js:99 function"},
{(const void*)f751, "roadstop.js:51 P14"}, {(const void*)w751, "roadstop.js:51 P14"},
{(const void*)w825, "stationlocal.js:52 function"},
{(const void*)g839, "stationlocal.js:59 function"}, {(const void*)w839, "stationlocal.js:59 function"},
{(const void*)w917, "stationlocal.js:109 function"},
{(const void*)g939, "stationlocal.js:122 function"}, {(const void*)w939, "stationlocal.js:122 function"},
{(const void*)w970, "stationlocal.js:137 function"},
{(const void*)g995, "stationlocal.js:155 function"}, {(const void*)w995, "stationlocal.js:155 function"},
{(const void*)g1126, "stationwild.js:56 function"}, {(const void*)w1126, "stationwild.js:56 function"},
{(const void*)f1168, "stationrest.js:14 back4"}, {(const void*)w1168, "stationrest.js:14 back4"},
{(const void*)g1180, "stationrest.js:48 function"}, {(const void*)w1180, "stationrest.js:48 function"},
{(const void*)f1250, "stationmoonrest.js:12 moonRest"},
{(const void*)g1255, "stationmoonrest.js:16 function"}, {(const void*)w1255, "stationmoonrest.js:16 function"},
{(const void*)g1262, "stationmoonrest.js:29 function"}, {(const void*)w1262, "stationmoonrest.js:29 function"},
{(const void*)g1299, "stationplays.js:19 poo"}, {(const void*)w1299, "stationplays.js:19 poo"},
{(const void*)f1451, "carforms.js:383 patch2"},
{(const void*)f1462, "bodylight.js:18 make6"}, {(const void*)w1462, "bodylight.js:18 make6"},
{(const void*)f1561, "carart.js:1338 put5"},
{(const void*)w1640, "roadcut.js:37 function"},
{(const void*)w1728, "roadpaint.js:73 function"},
{(const void*)f1810, "weather.js:155 forget"},
{(const void*)w1829, "weatherview.js:22 function"},
{(const void*)w1869, "roadview.js:126 function"},
{(const void*)f1918, "roadview.js:346 homes"},
{(const void*)f2037, "roadview.js:577 mountain"},
{(const void*)w2062, "roadview.js:623 function"},
{(const void*)f2072, "roadview.js:641 more7"},
{(const void*)f2205, "roadview.js:727 end"},
{(const void*)f2457, "africahouses.js:33 fire2"},
{(const void*)w2554, "asiaview.js:83 function"},
{(const void*)f2581, "asiaview.js:127 path4"},
{(const void*)f2636, "asiaplaces.js:50 stupas"},
{(const void*)f2656, "asiaplaces.js:86 tiled"},
{(const void*)w2670, "asiaplaces.js:117 function"},
{(const void*)f2703, "africaplaces.js:70 mudhouse"},
{(const void*)f2739, "floridaview.js:67 r"},
{(const void*)f2748, "floridaview.js:90 canal"},
{(const void*)w2772, "floridaview.js:305 function"},
{(const void*)f2806, "floridaplaces.js:69 cane"},
{(const void*)w2819, "floridaplaces.js:96 function"},
{(const void*)w2889, "moontown.js:148 function"},
{(const void*)f2932, "mooncity.js:93 street4"},
{(const void*)f3039, "mooncity.js:197 warmUp"},
{(const void*)w3089, "moonsky.js:16 function"},
{(const void*)f3194, "dreamview.js:74 dress3"}, {(const void*)w3194, "dreamview.js:74 dress3"},
{(const void*)w3305, "japantokyo.js:130 function"},
{(const void*)f3447, "japansights.js:89 ledwall"}, {(const void*)w3447, "japansights.js:89 ledwall"},
{(const void*)f3577, "form3.js:61 apart2"},
{(const void*)f3587, "form3.js:68 rest2"},
{(const void*)f3604, "form3.js:123 uv"}, {(const void*)w3604, "form3.js:123 uv"},
{(const void*)f3718, "houses.js:33 up6"},
{(const void*)w3725, "houses.js:38 function"},
{(const void*)w3745, "fans.js:23 function"},
{(const void*)f3782, "meet.js:16 dim6"},
{(const void*)f3799, "meet.js:66 P14"},
{(const void*)f3830, "skin.js:18 sy"},
{(const void*)w3865, "solid.js:10 function"},
{(const void*)f3944, "solid.js:67 X_"}, {(const void*)w3944, "solid.js:67 X_"},
{(const void*)w3971, "solid.js:76 function"},
{(const void*)f4085, "traffic.js:590 S37"},
{(const void*)w4154, "shopwrecks.js:25 function"},
{(const void*)f4181, "scene.js:236 cog"},
{(const void*)f4230, "rival.js:27 voice"},
{(const void*)f4281, "builder.js:90 put6"},
{(const void*)f4282, "builder.js:101 door4"}, {(const void*)w4282, "builder.js:101 door4"},
{(const void*)f4366, "builder.js:98 ev"},
{(const void*)w4426, "career.js:339 prace"},
{(const void*)w4614, "shopcal.js:15 function"},
{(const void*)w4720, "shopunder.js:28 function"},
{(const void*)f4730, "shopunder.js:35 pipe3"},
{(const void*)w4744, "shopunder.js:49 function"},
{(const void*)f4797, "shopollie.js:128 extras"}, {(const void*)w4797, "shopollie.js:128 extras"},
{(const void*)w4835, "shopdrive.js:35 function"},
{(const void*)w4917, "shophome.js:67 function"},
{(const void*)w4967, "shopshed.js:130 function"},
{(const void*)f5048, "shopshed.js:237 x"},
{(const void*)f5136, "shoppaint.js:43 scene3"}, {(const void*)w5136, "shoppaint.js:43 scene3"},
{(const void*)w5146, "shoppaint.js:67 function"},
{(const void*)f5157, "shopacts.js:27 pads"},
{(const void*)f5176, "shopacts.js:52 small8"},
{(const void*)w5273, "shopdeal.js:26 function"},
{(const void*)w5278, "shopdeal.js:27 function"},
{(const void*)w5365, "shopfilm.js:59 function"},
{(const void*)g5451, "main.js:583 begin3"}, {(const void*)w5451, "main.js:583 begin3"},
{(const void*)w5519, "ready.js:14 off"},
{(const void*)w5575, "motion.js:106 fields"},
{(const void*)w5582, "motion.js:138 tail"},
{(const void*)w5653, "draw.js:160 function"},
{(const void*)w5689, "draw.js:226 X"},
{(const void*)w5698, "draw.js:240 function"},
{(const void*)f5704, "draw.js:249 Y"},
{(const void*)w5726, "dials2.js:45 max"},
{(const void*)w6051, "dials.js:357 back"},
{(const void*)w6058, "dials.js:361 function"},
{(const void*)f6104, "dials.js:406 col"},
{(const void*)w6369, "germanydom.js:90 stadium"},
{(const void*)w6408, "alpsview.js:61 function"},
{(const void*)f6426, "alpsview.js:78 foot7"}, {(const void*)w6426, "alpsview.js:78 foot7"},
{(const void*)w6450, "alpsview.js:130 stadel"},
{(const void*)w6505, "germanysights.js:49 storehouses"},
{(const void*)w6555, "germanysights.js:135 viewtower"},
{(const void*)w6562, "germanysights.js:151 house7"},
{(const void*)w6658, "germanyregions.js:7 dusk"},
{(const void*)w6711, "germanylittles.js:63 canoes"},
{(const void*)w6805, "roadcars.js:68 rvtow"},
{(const void*)w6807, "roadcars.js:80 skis"},
{(const void*)w6821, "roadhorn.js:10 classOf"},
{(const void*)w6958, "roadroom.js:43 edge"},
{(const void*)w7018, "traffic.js:19 pace"},
{(const void*)w7192, "fauna.js:11 function"},
{(const void*)w7249, "roadside.js:25 much"},
{(const void*)w7288, "roadside.js:95 function"},
{(const void*)g7349, "stationroom.js:50 keep"}, {(const void*)w7349, "stationroom.js:50 keep"},
{(const void*)w7373, "roadstop.js:97 function"},
{(const void*)w7529, "stationplays.js:92 function"},
{(const void*)w7625, "stationlife.js:76 q2"},
{(const void*)w7671, "stationlife.js:134 function"},
{(const void*)w7726, "stationlife.js:194 function"},
{(const void*)w8013, "roadage.js:40 pick3"},
{(const void*)w8025, "roadage.js:53 things"},
{(const void*)w8034, "roadage.js:56 section"},
{(const void*)w8035, "roadage.js:57 look"},
{(const void*)w8216, "clouds.js:157 paper"},
{(const void*)w8247, "weather.js:147 winter"},
{(const void*)w8249, "weather.js:153 dry"},
{(const void*)w8286, "wild.js:71 cone"},
{(const void*)w8516, "roadview.js:142 frac_"},
{(const void*)w8685, "alpsregions.js:5 warm4"},
{(const void*)w8721, "alpslittles.js:9 Pk"},
{(const void*)w8858, "nevadaview.js:167 oldstation"},
{(const void*)w9042, "nevadaregions.js:7 regions5"},
{(const void*)w9057, "nevadaregions.js:52 function"},
{(const void*)w9060, "nevadaregions.js:65 species"},
{(const void*)w9093, "nevadasights.js:10 hidden"},
{(const void*)w9115, "nevadasights.js:36 function"},
{(const void*)w9233, "nevadalittles.js:10 byWater"},
{(const void*)w9244, "nevadalittles.js:19 function"},
{(const void*)w9270, "nevadalittles.js:53 yoga"},
{(const void*)w9346, "nevadalittles.js:144 minerstatue"},
{(const void*)w9378, "nevadalittles.js:186 rvbreak"},
{(const void*)w9395, "nevadacity.js:14 ring"},
{(const void*)w9590, "africalittles.js:49 oryxes"},
{(const void*)w9645, "africalittles.js:98 function"},
{(const void*)f9716, "africaview.js:66 dome3"},
{(const void*)w9728, "africaview.js:78 function"},
{(const void*)w9764, "stalls.js:22 function"},
{(const void*)w9777, "africamarket.js:6 buyers"},
{(const void*)w9819, "africamarket.js:38 coconuts"},
{(const void*)w9919, "asiaview.js:228 function"},
{(const void*)w9963, "asiaview.js:309 function"},
{(const void*)w10309, "africa.js:148 species"},
{(const void*)w10589, "floridaview.js:258 mailbox"},
{(const void*)w10601, "floridaview.js:271 deerherd"},
{(const void*)w10614, "floridaview.js:289 fireflies"},
{(const void*)w10658, "floridaplaces.js:38 slough"},
{(const void*)w10702, "floridaplaces.js:181 dunewalk"},
{(const void*)w10728, "floridaplaces.js:209 yellowbridge"},
{(const void*)f10793, "floridaplaces.js:272 x"},
{(const void*)w10833, "floridacity.js:25 at"},
{(const void*)w10872, "florida.js:46 function"},
{(const void*)w10877, "florida.js:58 species"},
{(const void*)w10955, "moonplace.js:46 levelled"},
{(const void*)w11038, "moontown.js:45 sport"},
{(const void*)w11302, "dreamview.js:8 begin2"},
{(const void*)w11317, "dreamview.js:93 matOf"},
{(const void*)w11357, "dreamview.js:145 footprints"},
{(const void*)w11361, "dreamview.js:155 samples"},
{(const void*)w11524, "japantokyo.js:216 shine2"},
{(const void*)w11570, "japanplaces.js:32 function"},
{(const void*)w11651, "japanlittles.js:19 at7"},
{(const void*)w11654, "japanlittles.js:25 walkers3"},
{(const void*)w11673, "japanlittles.js:54 busstop"},
{(const void*)w11795, "japanview.js:23 S12"},
{(const void*)w11862, "stamps.js:8 leftHand"},
{(const void*)w11888, "stamps.js:37 function"},
{(const void*)w11933, "rails.js:49 bare"},
{(const void*)f11946, "rails.js:70 side7"},
{(const void*)f12040, "moon.js:46 band5"}, {(const void*)w12040, "moon.js:46 band5"},
{(const void*)w12066, "moon.js:67 function"},
{(const void*)w12075, "moon.js:67 function"},
{(const void*)w12107, "moon.js:100 function"},
{(const void*)w12160, "moon.js:140 o"},
{(const void*)w12174, "moon.js:143 function"},
{(const void*)w12180, "moon.js:145 function"},
{(const void*)w12236, "moon.js:170 km"},
{(const void*)w12308, "form3.js:89 constructor"},
{(const void*)w12360, "loose.js:5 between3"},
{(const void*)w12479, "scene.js:111 function"},
{(const void*)w12485, "scene.js:120 signal"},
{(const void*)w12507, "scene.js:144 function"},
{(const void*)w12616, "sky.js:66 function"},
{(const void*)w12666, "traffic.js:6 N4"},
{(const void*)w12772, "traffic.js:236 back"},
{(const void*)w12992, "traffic.js:612 lid"},
{(const void*)w13011, "traffic.js:638 back"},
{(const void*)w13077, "eight.js:142 bonnet"},
{(const void*)w13173, "young.js:46 tread"},
{(const void*)w13255, "street.js:9 round11"},
{(const void*)w13261, "street.js:48 vent3"},
{(const void*)w13298, "street.js:376 rear"},
{(const void*)w13373, "icons.js:443 draw"},
{(const void*)w13451, "cars3.js:441 dash"},
{(const void*)w13468, "cars2.js:163 function"},
{(const void*)w13514, "groupc.js:123 dash"},
{(const void*)w13556, "hoods.js:59 draw"},
{(const void*)w13583, "hoods.js:93 draw"},
{(const void*)w13636, "mirror.js:17 at"},
{(const void*)w13743, "gl.js:50 VS"},
{(const void*)w13775, "others.js:53 function"},
{(const void*)w13864, "view.js:113 function"},
{(const void*)w14006, "room.js:34 box"},
{(const void*)w14014, "room.js:45 gap"},
{(const void*)w14067, "eight.js:19 also"},
{(const void*)w14209, "shopthings.js:1 caliper"},
{(const void*)w14254, "shopthings.js:1 wheel"},
{(const void*)w14285, "shopthings.js:48 caliper"},
{(const void*)w14380, "shopwrecks.js:67 blown"},
{(const void*)w14390, "shopwrecks.js:76 function"},
{(const void*)w14411, "heat.js:4 noise2"},
{(const void*)w14440, "scene.js:130 shrug"},
{(const void*)w14514, "scene.js:355 function"},
{(const void*)w14538, "scene.js:423 rest"},
{(const void*)w14613, "crash.js:32 start"},
{(const void*)w14641, "crash.js:120 function"},
{(const void*)w14782, "garage.js:64 function"},
{(const void*)w14815, "crowd.js:32 constructor"},
{(const void*)w14894, "crowd.js:264 function"},
{(const void*)w15004, "surroundlife.js:95 function"},
{(const void*)w15021, "surroundlife.js:113 function"},
{(const void*)w15095, "surroundlife.js:192 function"},
{(const void*)w15381, "station.js:37 function"},
{(const void*)g15461, "station.js:205 bedOn"}, {(const void*)w15461, "station.js:205 bedOn"},
{(const void*)g15502, "radio.js:47 play"}, {(const void*)w15502, "radio.js:47 play"},
{(const void*)w15541, "announcer.js:58 function"},
{(const void*)w15678, "roaddock.js:21 function"},
{(const void*)w15681, "roaddock.js:21 function"},
{(const void*)w15684, "echo.js:5 fades"},
{(const void*)w15783, "tour.js:186 function"},
{(const void*)w15789, "tilt.js:10 constructor"},
{(const void*)w15832, "pad.js:45 function"},
{(const void*)w15850, "rumble.js:14 test"},
{(const void*)w15920, "career.js:203 newPrice"},
{(const void*)w16014, "career.js:449 text"},
{(const void*)w16232, "career.js:873 function"},
{(const void*)w16366, "careerrun.js:16 settled"},
{(const void*)w16470, "shoprudy.js:74 function"},
{(const void*)w16481, "shopcar.js:6 set"},
{(const void*)w16534, "shopway.js:11 backs2"},
{(const void*)w16538, "shopway.js:17 function"},
{(const void*)w16732, "shopollie.js:184 function"},
{(const void*)w16756, "shophome.js:1 LOW"},
{(const void*)w16766, "shophome.js:1 host"},
{(const void*)w16791, "shopdrive.js:4 function"},
{(const void*)w16826, "shopdrive.js:67 function"},
{(const void*)w16948, "shophome.js:137 function"},
{(const void*)w16959, "shophome.js:144 function"},
{(const void*)w17019, "shopshed.js:75 tyres"},
{(const void*)w17079, "shopshed.js:160 function"},
{(const void*)w17150, "shoplife.js:21 function"},
{(const void*)w17164, "shoplife.js:24 at"},
{(const void*)w17206, "shoplife.js:37 function"},
{(const void*)g17279, "shopvoice.js:36 load"}, {(const void*)w17279, "shopvoice.js:36 load"},
{(const void*)w17544, "shopdeal.js:105 haggle"},
{(const void*)w17579, "shopfilm.js:19 clamp44"},
{(const void*)w17590, "shopfilm.js:37 sound"},
{(const void*)w17633, "firstplaces.js:36 lamps"},
{(const void*)w17634, "firstplaces.js:37 over"},
{(const void*)w17641, "firstplaces.js:61 box"},
{(const void*)w17649, "firstplaces.js:76 light"},
{(const void*)w17659, "firstplaces.js:93 function"},
{(const void*)w17821, "firstevening.js:187 function"},
{(const void*)w17893, "tin.js:117 function"},
{(const void*)w17937, "weekcard.js:27 long2"},
{(const void*)w18041, "weekcard.js:121 live"},
{(const void*)w18154, "weekcard.js:202 X"},
{(const void*)w18173, "careerview.js:14 function"},
{(const void*)f18293, "careerview.js:199 w"},
{(const void*)w18371, "main.js:102 best"},
{(const void*)w18406, "main.js:220 handDown"},
{(const void*)w18482, "main.js:278 function"},
{(const void*)w18503, "main.js:301 driver"},
{(const void*)w18658, "main.js:432 here2"},
{(const void*)w18700, "main.js:441 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
