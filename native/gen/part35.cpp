#include "game.hpp"
// function 8169
Value w83(const Call& c) { Globals& G = *now_; (void)c;   const double r_7017 = num(c.fn->held_()[0]); Box* y02_6994 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_6997 = num(c.fn->held_()[2]); const Value wood4_6991 = c.fn->held_()[3]; const Value out8_6986 = c.fn->held_()[4]; const double s2_6984 = num(c.fn->held_()[5]); const Value leafy_6990 = c.fn->held_()[6];  Value l_7052 = c[0]; Value n3_7053 = c[1]; 
double left_7054 = 0.0;
{ double e_7055 = 0.0; double j_7056 = (num(lengthOf(l_7052, SITE(605))) - 1.0);
for (; ({ double t821 = e_7055; less(Value(t821), lengthOf(l_7052, SITE(606)), 0); }); (void)(j_7056 = ({ const double t819 = e_7055; e_7055 = (t819 + 1.0); t819; }))) {
{
Value p_7057 = element(l_7052, j_7056); Value q2_7058 = element(l_7052, e_7055); double d_7059 = ({ const double t825 = ({ double t824 = ({ Value t822 = element(q2_7058, 0.0); (num(t822) - num(element(p_7057, 0.0))); }); Jhypot(t824, ({ Value t823 = element(q2_7058, 1.0); (num(t823) - num(element(p_7057, 1.0))); })); }); truthy(t825) ? t825 : 0.000001; });
double u_7060 = left_7054;
{ for (; (u_7060 < d_7059); ) {
{
Value x_7061 = ({ const Value t827[] = {element(p_7057, 0.0), element(q2_7058, 0.0), Value((u_7060 / d_7059))}; call(G.mix_26, undefined, t827, uint32_t(3)); }); Value y_7062 = ({ const Value t828[] = {element(p_7057, 1.0), element(q2_7058, 1.0), Value((u_7060 / d_7059))}; call(G.mix_26, undefined, t828, uint32_t(3)); }); double k_7063 = ({ double t830 = ({ double t829 = (num(n3_7053) * 97.0); (t829 + (e_7055 * 13.0)); }); (t830 + double(i32(((u_7060 / r_7017) * 5.0)) | i32(0.0))); }); double z_7064 = (r_7017 * (0.1 + (0.15 * num(f80(Value(k_7063), 31.0, s2_6984))))); double w_7065 = (r_7017 * (0.26 + (0.22 * num(f80(Value(k_7063), 32.0, s2_6984)))));
(void)(u_7060 = ({ double t831 = u_7060; (t831 + (w_7065 * (1.3 + (1.6 * num(f80(Value(k_7063), 33.0, s2_6984)))))); }));
if (less(y_7062, add(y02_6994->v, Value((0.06 * H6_6997))), 0)) {
continue;
}
double ax2_7066 = (({ Value t832 = element(q2_7058, 0.0); (num(t832) - num(element(p_7057, 0.0))); }) / d_7059); double ay2_7067 = (({ Value t833 = element(q2_7058, 1.0); (num(t833) - num(element(p_7057, 1.0))); }) / d_7059);
Box* nx_7068 = box(Value(ay2_7067)); Box* ny_7069 = box(Value((-ax2_7066)));
if (truthy(({ Value t834 = add(x_7061, Value((num(nx_7068->v) * 0.02))); f78(t834, add(y_7062, Value((num(ny_7069->v) * 0.02))), y02_6994, leafy_6990); }))) {
{
(void)(nx_7068->v = Value((-num(nx_7068->v))));
(void)(ny_7069->v = Value((-num(ny_7069->v))));
if (truthy(({ Value t835 = add(x_7061, Value((num(nx_7068->v) * 0.02))); f78(t835, add(y_7062, Value((num(ny_7069->v) * 0.02))), y02_6994, leafy_6990); }))) {
continue;
}
}
}
if (truthy(({ const Value t836 = wood4_6991; ({ const Value t837[] = {Value(function(w84, "", 1, {x_7061, Value(reinterpret_cast<uint64_t>(nx_7068), 0), y_7062, Value(reinterpret_cast<uint64_t>(ny_7069), 0)}, 2))}; invoke(t836, NM(8), SITE(607), t837, uint32_t(1)); }); }))) {
continue;
}
double t_7070 = ((num(f80(Value(k_7063), 30.0, s2_6984)) - 0.5) * 0.8);
(void)({ const Value t838 = get(out8_6986, NM(192), SITE(608)); ({ const Value t839[] = {listed({f85((-1.0), (-0.6), x_7061, ax2_7066, w_7065, nx_7068, z_7064, y_7062, ay2_7067, ny_7069), f85(((-0.6) + (t_7070 * 0.3)), 0.8, x_7061, ax2_7066, w_7065, nx_7068, z_7064, y_7062, ay2_7067, ny_7069), f85((0.0 + (t_7070 * 0.4)), 0.72, x_7061, ax2_7066, w_7065, nx_7068, z_7064, y_7062, ay2_7067, ny_7069), f85((0.5 + (t_7070 * 0.4)), 0.95, x_7061, ax2_7066, w_7065, nx_7068, z_7064, y_7062, ay2_7067, ny_7069), f85(1.0, (-0.6), x_7061, ax2_7066, w_7065, nx_7068, z_7064, y_7062, ay2_7067, ny_7069)})}; invoke(t838, NM(5), SITE(609), t839, uint32_t(1)); }); });
}
} }
(void)(left_7054 = (u_7060 - d_7059));
}
} }
return undefined;
}
// dimBox 8392
Value w106(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7237 = c[0]; Value b_7238 = c[1]; Value w_7239 = c[2]; Value h4_7240 = c[3]; Value t979 = c[4]; if (t979.undef()) t979 = Value(0.2); Value q2_7241 = t979; 
(void)({ const Value t980 = P14_7192->v; ({ const Value t981[] = {listed({listed({a2_7237, b_7238}), listed({add(a2_7237, w_7239), b_7238}), listed({add(a2_7237, w_7239), add(b_7238, h4_7240)}), listed({a2_7237, add(b_7238, h4_7240)})}), q2_7241}; invoke(t980, NM(218), SITE(688), t981, uint32_t(2)); }); });
return undefined;
}
// function 9974
Value w164(const Call& c) { (void)c;     Value p_7853 = c[0]; 
return element(p_7853, 4.0);
}
// vary 16966
Value f274(Value x2_8807, Box* seed2_8658, Value id_8725) { Globals& G = *now_; 
return ({ const Value t4491[] = {Value(0.35), Value(1.55), ({ const Value t4492[] = {({ const Value t4493[] = {seed2_8658->v, add(Value(51.0), id_8725), Value((num(x2_8807) / 6500.0))}; call(G.noise_30, undefined, t4493, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_28, undefined, t4492, uint32_t(3)); })}; call(G.mix_26, undefined, t4491, uint32_t(3)); });
}
// function 16921
Value w350(const Call& c) { (void)c;   Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9106 = c[0]; 
return f325(c2_9106, TX(168), REG_8661);
}
// kindOf2 18041
Value f433(Value k_9508, Value rear2_9509) { Globals& G = *now_; if (missing(rear2_9509)) rear2_9509 = TX(26); 
Value id_9510 = add(k_9508, rear2_9509);
Value q2_9511 = ({ const Value t5504 = G.kinds_605; ({ const Value t5505[] = {id_9510}; invoke(t5504, NM(159), SITE(3562), t5505, uint32_t(1)); }); });
if (!truthy(q2_9511)) {
{
Value p_9512 = (truthy(element(G.JOINT_603, k_9508)) ? ({ const Value t5506 = G.JOINT_603; const Value t5507 = element(t5506, k_9508); ({ const Value t5508[] = {({ const Value t5509 = rear2_9509; truthy(t5509) ? t5509 : TX(242); })}; call(t5507, t5506, t5508, uint32_t(1)); }); }) : listed({element(G.CARS_600, k_9508)})); Value nose_9513 = get(element(p_9512, 0.0), NM(512), SITE(3563)); Value back4_9514 = (truthy(element(p_9512, 1.0)) ? ({ Value t5510 = element(get(element(p_9512, 0.0), NM(415), SITE(3564)), 0.0); add(t5510, get(element(p_9512, 1.0), NM(513), SITE(3565))); }) : get(element(p_9512, 0.0), NM(513), SITE(3566)));
(void)({ const Value t5511 = G.kinds_605; ({ const Value t5512[] = {id_9510, (q2_9511 = made(SHAPE(70), {p_9512, Value((num(nose_9513) - num(back4_9514))), Value((num(add(nose_9513, back4_9514)) / 2.0)), ({ const Value t5513 = global(NM(39), SITE(3567)); ({ Arr* t5514 = array(1); spread(t5514, ({ const Value t5515 = p_9512; ({ const Value t5516[] = {Value(function(w434, "", 1, {}, 2))}; invoke(t5515, NM(41), SITE(3568), t5516, uint32_t(1)); }); })); const Value t5514r = invoke(t5513, NM(260), SITE(3569), t5514->a, uint32_t(t5514->n)); keep(t5514); t5514r; }); }), element(p_9512, 0.0)}))}; invoke(t5511, NM(162), SITE(3570), t5512, uint32_t(2)); }); });
}
}
return q2_9511;
}
// figure 22447
Value f486(Value c2_10045, Value x_10046, Value y_10047, Value m3_10048, Value o_10049) { Globals& G = *now_; if (missing(o_10049)) o_10049 = Value(object()); 
Value k_10050 = ({ const Value t6750 = get(o_10049, NM(117), SITE(4596)); truthy(t6750) ? t6750 : Value(1.0); }); double M7_10051 = (num(m3_10048) * num(k_10050)); double w_10052 = (1.0 / M7_10051); Value t_10053 = ({ const Value t6752 = ({ const Value t6751 = get(o_10049, NM(104), SITE(4597)); !t6751.none() ? t6751 : get(o_10049, NM(105), SITE(4598)); }); !t6752.none() ? t6752 : Value(0.0); }); Value tint4_10054 = ({ const Value t6753 = get(o_10049, NM(263), SITE(4599)); truthy(t6753) ? t6753 : Value(function(w487, "", 1, {}, 2)); }); Value line8_10055 = ({ const Value t6754 = get(o_10049, NM(204), SITE(4600)); truthy(t6754) ? t6754 : TX(65); }); bool going2_10056 = ({ Value t6755 = get(o_10049, NM(93), SITE(4601)); !equal(t6755, ({ 0.0; undefined; })); }); Value P14_10057 = ({ Obj* t6756 = object(3); copyInto(t6756, ({ const Value t6759 = ({ const Value t6758 = ({ Value t6757 = G.POSES_723; element(t6757, get(o_10049, NM(95), SITE(4602))); }); truthy(t6758) ? t6758 : get(G.POSES_723, NM(613), SITE(4603)); }); ({ const Value t6760[] = {t_10053, o_10049}; call(t6759, undefined, t6760, uint32_t(2)); }); })); copyInto(t6756, (truthy(get(o_10049, NM(479), SITE(4606))) ? made(SHAPE(79), {get(o_10049, NM(479), SITE(4604)), get(o_10049, NM(479), SITE(4605))}) : Value(0.0))); copyInto(t6756, get(o_10049, NM(614), SITE(4607))); Value{t6756}; }); bool big3_10058 = (M7_10051 > 9.0);
if (going2_10056) {
{
Value a2_10096 = get(o_10049, NM(93), SITE(4608)); Value s2_10097 = ({ const Value t6761[] = {a2_10096}; call(G.sin2_708, undefined, t6761, uint32_t(1)); }); double run9_10098 = (truthy(get(o_10049, NM(311), SITE(4609))) ? 1.0 : 0.0);

(void)({ const Value t6762 = listed({f488(a2_10096, run9_10098), f488(add(a2_10096, G.PI3_713), run9_10098)}); set(P14_10057, NM(166), t6762, SITE(4610)); t6762; });
(void)({ const double t6766 = (({ Value t6765 = ({ const Value t6763 = get(o_10049, NM(615), SITE(4611)); truthy(t6763) ? t6763 : Value(0.9); }); (num(t6765) - (0.02 * num(({ const Value t6764[] = {s2_10097}; call(G.abs_710, undefined, t6764, uint32_t(1)); })))); }) - (truthy(run9_10098) ? 0.04 : 0.0)); set(P14_10057, NM(167), Value(t6766), SITE(4612)); t6766; });
(void)({ const double t6769 = (truthy(run9_10098) ? (0.06 * num(({ const Value t6767[] = {({ const Value t6768[] = {a2_10096}; call(G.cos2_709, undefined, t6768, uint32_t(1)); })}; call(G.abs_710, undefined, t6767, uint32_t(1)); }))) : 0.0); set(P14_10057, NM(616), Value(t6769), SITE(4613)); t6769; });
(void)({ const double t6770 = 0.0; set(P14_10057, NM(617), Value(t6770), SITE(4614)); t6770; });
(void)({ const double t6771 = 0.0; set(P14_10057, NM(618), Value(t6771), SITE(4615)); t6771; });
(void)({ const double t6772 = 0.0; set(P14_10057, NM(513), Value(t6772), SITE(4616)); t6772; });
if (!truthy(get(o_10049, NM(619), SITE(4617)))) {
{
(void)({ const Value t6774 = (truthy(run9_10098) ? listed({Value((0.18 - (0.2 * num(s2_10097)))), Value(((-0.22) + (0.08 * num(s2_10097))))}) : listed({Value(((-0.02) - (num(s2_10097) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6773[] = {s2_10097}; call(G.abs_710, undefined, t6773, uint32_t(1)); })))))})); set(P14_10057, NM(69), t6774, SITE(4618)); t6774; });
(void)({ const Value t6776 = (truthy(run9_10098) ? listed({Value((0.14 + (0.2 * num(s2_10097)))), Value(((-0.22) - (0.08 * num(s2_10097))))}) : listed({Value((0.02 + (num(s2_10097) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6775[] = {s2_10097}; call(G.abs_710, undefined, t6775, uint32_t(1)); })))))})); set(P14_10057, NM(154), t6776, SITE(4619)); t6776; });
(void)({ const double t6777 = (truthy(run9_10098) ? 0.24 : 0.05); set(P14_10057, NM(620), Value(t6777), SITE(4620)); t6777; });
(void)({ const double t6778 = 0.0; set(P14_10057, NM(578), Value(t6778), SITE(4621)); t6778; });
}
} else {
(void)({ const double t6780 = ((num(({ const Value t6779 = get(P14_10057, NM(620), SITE(4622)); truthy(t6779) ? t6779 : Value(0.0); })) * 0.6) + 0.04); set(P14_10057, NM(620), Value(t6780), SITE(4623)); t6780; });
}
(void)({ const double t6781 = 0.0; set(P14_10057, NM(0), Value(t6781), SITE(4624)); t6781; });
if (truthy(get(o_10049, NM(621), SITE(4625)))) {
(void)({ const Value t6782 = P14_10057; const Value t6784 = get(t6782, NM(620), SITE(4626)); const Value t6785 = add(t6784, Value((0.1 * num(({ const Value t6786[] = {Value(0.0), s2_10097}; call(G.max2_711, undefined, t6786, uint32_t(2)); }))))); set(t6782, NM(620), t6785, SITE(4627)); t6785; });
}
if (truthy(get(o_10049, NM(622), SITE(4628)))) {
(void)({ const Value t6787 = P14_10057; const Value t6789 = get(t6787, NM(616), SITE(4629)); const Value t6790 = add(t6789, Value((((truthy(run9_10098) ? 0.2 : 0.11) * num(s2_10097)) * num(s2_10097)))); set(t6787, NM(616), t6790, SITE(4630)); t6790; });
}
}
}
if (truthy(({ const Value t6795 = ({ const Value t6794 = ({ const Value t6793 = ({ const Value t6791 = G.DRINK_725; ({ const Value t6792[] = {get(o_10049, NM(10), SITE(4631))}; invoke(t6791, NM(10), SITE(4632), t6792, uint32_t(1)); }); }); !truthy(t6793) ? t6793 : Value(!truthy(get(o_10049, NM(619), SITE(4633)))); }); !truthy(t6794) ? t6794 : Value(!truthy(get(o_10049, NM(614), SITE(4634)))); }); !truthy(t6795) ? t6795 : Value(less(element(get(P14_10057, NM(69), SITE(4635)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t6797 = listed({Value(0.27), Value(((-0.28) + (going2_10056 ? (0.02 * num(({ const Value t6796[] = {Value((num(get(o_10049, NM(93), SITE(4636))) * 2.0))}; call(G.sin2_708, undefined, t6796, uint32_t(1)); }))) : 0.0)))}); set(P14_10057, NM(69), t6797, SITE(4637)); t6797; });
}
if (truthy(get(o_10049, NM(623), SITE(4638)))) {
(void)({ const Value t6798 = get(o_10049, NM(623), SITE(4639)); set(P14_10057, NM(69), t6798, SITE(4640)); t6798; });
}
if (truthy(get(o_10049, NM(624), SITE(4641)))) {
(void)({ const Value t6799 = get(o_10049, NM(624), SITE(4642)); set(P14_10057, NM(154), t6799, SITE(4643)); t6799; });
}
Value h4_10059 = ({ const Value t6800 = get(P14_10057, NM(167), SITE(4644)); !t6800.none() ? t6800 : Value(0.9); }); Value hx7_10060 = ({ const Value t6801 = get(P14_10057, NM(0), SITE(4645)); truthy(t6801) ? t6801 : Value(0.0); }); Value lean5_10061 = ({ const Value t6802 = get(P14_10057, NM(620), SITE(4646)); truthy(t6802) ? t6802 : Value(0.0); }); Value ls_10062 = ({ const Value t6803[] = {lean5_10061}; call(G.sin2_708, undefined, t6803, uint32_t(1)); }); Value lc_10063 = ({ const Value t6804[] = {lean5_10061}; call(G.cos2_709, undefined, t6804, uint32_t(1)); }); Value hip_10064 = listed({hx7_10060, h4_10059}); Value S37_10065 = listed({add(hx7_10060, Value((num(ls_10062) * 0.52))), add(h4_10059, Value((num(lc_10063) * 0.52)))}); Value tr_10067 = ({ const Value t6805[] = {({ const Value t6806 = get(o_10049, NM(113), SITE(4647)); truthy(t6806) ? t6806 : TX(107); })}; call(tint4_10054, undefined, t6805, uint32_t(1)); }); Value tp_10068 = ({ const Value t6807[] = {({ const Value t6808 = get(o_10049, NM(112), SITE(4648)); truthy(t6808) ? t6808 : TX(312); })}; call(tint4_10054, undefined, t6807, uint32_t(1)); }); Value skin3_10069 = ({ const Value t6810 = ({ const Value t6809 = get(o_10049, NM(625), SITE(4649)); truthy(t6809) ? t6809 : tint4_10054; }); ({ const Value t6811[] = {({ const Value t6812 = get(o_10049, NM(115), SITE(4650)); truthy(t6812) ? t6812 : TX(297); })}; call(t6810, undefined, t6811, uint32_t(1)); }); }); Value shoe_10070 = ({ const Value t6813[] = {({ const Value t6814 = get(o_10049, NM(116), SITE(4651)); truthy(t6814) ? t6814 : TX(54); })}; call(tint4_10054, undefined, t6813, uint32_t(1)); });
(void)({ const Value t6815 = c2_10045; invoke(t6815, NM(54), SITE(4652), nullptr, uint32_t(0)); });
(void)({ const Value t6816 = c2_10045; ({ const Value t6817[] = {x_10046, y_10047}; invoke(t6816, NM(165), SITE(4653), t6817, uint32_t(2)); }); });
(void)({ const Value t6818 = c2_10045; ({ const Value t6819[] = {Value((num(({ const Value t6820 = get(o_10049, NM(96), SITE(4654)); truthy(t6820) ? t6820 : Value(1.0); })) * M7_10051)), Value((-M7_10051))}; invoke(t6818, NM(137), SITE(4655), t6819, uint32_t(2)); }); });
if (truthy(({ const Value t6822 = ({ const Value t6821 = get(P14_10057, NM(616), SITE(4656)); truthy(t6821) ? t6821 : get(P14_10057, NM(33), SITE(4657)); }); truthy(t6822) ? t6822 : get(o_10049, NM(626), SITE(4658)); }))) {
(void)({ const Value t6823 = c2_10045; ({ const Value t6824[] = {Value(0.0), ({ Value t6829 = ({ Value t6827 = ({ const Value t6825 = get(P14_10057, NM(616), SITE(4659)); truthy(t6825) ? t6825 : Value(0.0); }); add(t6827, ({ const Value t6826 = get(P14_10057, NM(33), SITE(4660)); truthy(t6826) ? t6826 : Value(0.0); })); }); add(t6829, Value((num(({ const Value t6828 = get(o_10049, NM(626), SITE(4661)); truthy(t6828) ? t6828 : Value(0.0); })) / num(k_10050)))); })}; invoke(t6823, NM(165), SITE(4662), t6824, uint32_t(2)); }); });
}
if (truthy(get(P14_10057, NM(617), SITE(4663)))) {
{
(void)({ const Value t6830 = c2_10045; ({ const Value t6831[] = {Value(0.0), h4_10059}; invoke(t6830, NM(165), SITE(4664), t6831, uint32_t(2)); }); });
(void)({ const Value t6832 = c2_10045; ({ const Value t6833[] = {Value((-num(get(P14_10057, NM(617), SITE(4665)))))}; invoke(t6832, NM(531), SITE(4666), t6833, uint32_t(1)); }); });
(void)({ const Value t6834 = c2_10045; ({ const Value t6835[] = {Value(0.0), Value((-num(h4_10059)))}; invoke(t6834, NM(165), SITE(4667), t6835, uint32_t(2)); }); });
}
}
(void)({ const Value t6837 = ({ const Value t6836 = TX(72); set(c2_10045, NM(138), t6836, SITE(4668)); t6836; }); set(c2_10045, NM(139), t6837, SITE(4669)); t6837; });
Box* few_10071 = box(Value(((M7_10051 < 14.0) && !truthy(get(o_10049, NM(622), SITE(4670))))));
Value got_10072 = Value(array());
Value bone2_10075 = Value(function(w497, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_10071), 0), got_10072, c2_10045, Value(big3_10058), line8_10055, Value(w_10052)}, 2));

Value area5_10077 = Value(function(w501, "area5", 2, {c2_10045, Value(big3_10058), line8_10055, Value(w_10052), got_10072}, 2)); Value disc_10078 = Value(function(w503, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_10071), 0), got_10072, c2_10045, Value(big3_10058), line8_10055, Value(w_10052)}, 2));
Value kit5_10079 = made(SHAPE(80), {c2_10045, Value(w_10052), t_10053, tint4_10054, line8_10055, bone2_10075, area5_10077, disc_10078, S37_10065, hip_10064, lean5_10061, o_10049, P14_10057, ({ const Value t6838 = get(o_10049, NM(105), SITE(4671)); truthy(t6838) ? t6838 : Value(0.0); })}); Value fat_10080 = ({ const Value t6839 = get(o_10049, NM(124), SITE(4672)); truthy(t6839) ? t6839 : Value(0.0); }); Value f3_10081 = ({ const Value t6840 = get(P14_10057, NM(166), SITE(4673)); truthy(t6840) ? t6840 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_10082 = get(o_10049, NM(123), SITE(4674));

Value R3_10084 = ({ Value t6841 = get(P14_10057, NM(69), SITE(4675)); f489(t6841, G.D2_721, S37_10065); }); Value L2_10085 = ({ Value t6842 = get(P14_10057, NM(154), SITE(4676)); f489(t6842, G.E_722, S37_10065); }); Value sleeve_10086 = (truthy(get(o_10049, NM(248), SITE(4677))) ? skin3_10069 : tp_10068);
if (truthy(({ const Value t6843 = get(o_10049, NM(129), SITE(4678)); !truthy(t6843) ? t6843 : get(o_10049, NM(622), SITE(4679)); }))) {
(void)({ Value t6846 = listed({listed({Value(({ double t6844 = (num(element(hip_10064, 0.0)) - 0.14); (t6844 + (num(ls_10062) * 0.1)); })), add(h4_10059, Value(0.17))}), listed({Value((num(element(S37_10065, 0.0)) - 0.15)), Value((num(element(S37_10065, 1.0)) - 0.07))})}); f497(t6846, Value(0.085), ({ const Value t6845[] = {get(o_10049, NM(129), SITE(4680))}; call(tint4_10054, undefined, t6845, uint32_t(1)); }), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
} else {
if (truthy(get(o_10049, NM(129), SITE(4681)))) {
(void)({ Value t6849 = listed({listed({Value(({ double t6847 = (num(element(hip_10064, 0.0)) - 0.17); (t6847 + (num(ls_10062) * 0.1)); })), add(h4_10059, Value(0.16))}), listed({Value((num(element(S37_10065, 0.0)) - 0.19)), Value((num(element(S37_10065, 1.0)) - 0.06))})}); f497(t6849, Value(0.2), ({ const Value t6848[] = {get(o_10049, NM(129), SITE(4682))}; call(tint4_10054, undefined, t6848, uint32_t(1)); }), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
}
}
if (truthy(get(o_10049, NM(628), SITE(4683)))) {
(void)({ Value t6853 = listed({listed({add(element(S37_10065, 0.0), Value(0.04)), add(element(S37_10065, 1.0), Value(0.05))}), listed({Value((num(element(S37_10065, 0.0)) - 0.12)), add(element(S37_10065, 1.0), Value(0.02))}), listed({Value(({ double t6851 = (num(element(S37_10065, 0.0)) - 0.34); (t6851 - (0.05 * num(({ const Value t6850[] = {Value((num(t_10053) * 6.0))}; call(G.sin2_708, undefined, t6850, uint32_t(1)); })))); })), Value((num(h4_10059) - 0.3))}), listed({add(hx7_10060, Value(0.02)), Value((num(h4_10059) - 0.36))})}); f501(t6853, ({ const Value t6852[] = {get(o_10049, NM(628), SITE(4684))}; call(tint4_10054, undefined, t6852, uint32_t(1)); }), undefined, c2_10045, big3_10058, line8_10055, w_10052, got_10072); });
}
(void)f504(element(f3_10081, 1.0), Value(true), hx7_10060, h4_10059, P14_10057, going2_10056, bone2_10075, shorts_10082, o_10049, skin3_10069, tr_10067, big3_10058, tint4_10054, shoe_10070, few_10071, got_10072, c2_10045, line8_10055, w_10052);
Value Lh_10088 = f505(L2_10085, Value(true), S37_10065, P14_10057, bone2_10075, o_10049, skin3_10069, sleeve_10086, tp_10068, big3_10058, tint4_10054, disc_10078, few_10071, got_10072, c2_10045, line8_10055, w_10052);
if (truthy(get(o_10049, NM(629), SITE(4685)))) {
(void)f496(Value(function(w506, "", 0, {kit5_10079, o_10049, Lh_10088}, 2)), few_10071, got_10072, c2_10045, big3_10058, w_10052, line8_10055);
}
(void)f504(element(f3_10081, 0.0), undefined, hx7_10060, h4_10059, P14_10057, going2_10056, bone2_10075, shorts_10082, o_10049, skin3_10069, tr_10067, big3_10058, tint4_10054, shoe_10070, few_10071, got_10072, c2_10045, line8_10055, w_10052);
(void)({ Value t6854 = listed({listed({hx7_10060, add(h4_10059, Value(0.02))}), listed({element(S37_10065, 0.0), Value((num(element(S37_10065, 1.0)) - 0.04))})}); f497(t6854, Value((0.21 + (num(fat_10080) * 0.16))), tp_10068, few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
if (truthy(fat_10080)) {
(void)({ Value t6855 = add(add(hx7_10060, Value((num(ls_10062) * 0.16))), Value(0.05)); Value t6856 = add(h4_10059, Value(0.16)); f503(t6855, t6856, Value((0.13 + (num(fat_10080) * 0.09))), tp_10068, Value(false), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
}
Value ts_10089 = (truthy(get(o_10049, NM(622), SITE(4687))) ? ({ const Value t6857[] = {get(o_10049, NM(630), SITE(4686))}; call(tint4_10054, undefined, t6857, uint32_t(1)); }) : tr_10067); Value U2_10090 = get(o_10049, NM(622), SITE(4688));
if (truthy(({ const Value t6858 = U2_10090; !truthy(t6858) ? t6858 : Value(big3_10058); }))) {
{
if (truthy(get(U2_10090, NM(631), SITE(4689)))) {
(void)({ Value t6862 = listed({listed({Value(({ Value t6859 = element(S37_10065, 0.0); (num(t6859) - (num(ls_10062) * 0.08)); })), Value(({ Value t6860 = element(S37_10065, 1.0); (num(t6860) - (0.1 * num(lc_10063))); }))}), listed({element(S37_10065, 0.0), Value((num(element(S37_10065, 1.0)) - 0.03))})}); double t6863 = (0.19 + (num(fat_10080) * 0.1)); f499(t6862, t6863, ({ const Value t6861[] = {get(U2_10090, NM(631), SITE(4690))}; call(tint4_10054, undefined, t6861, uint32_t(1)); }), c2_10045, w_10052); });
}
if (truthy(get(U2_10090, NM(632), SITE(4691)))) {
for (Walk t6864(listed({Value(0.16), Value(0.27), Value(0.38)})); t6864.next();) { Value e_10157 = t6864.now();
(void)f499(listed({listed({Value((num(add(hx7_10060, Value((num(ls_10062) * num(e_10157))))) - 0.09)), add(h4_10059, Value((num(lc_10063) * num(e_10157))))}), listed({add(add(hx7_10060, Value((num(ls_10062) * num(e_10157)))), Value(0.1)), add(h4_10059, Value((num(lc_10063) * num(e_10157))))})}), (0.7 * w_10052), line8_10055, c2_10045, w_10052);
}
}
if (truthy(get(U2_10090, NM(633), SITE(4692)))) {
(void)f499(listed({listed({Value((num(hx7_10060) - 0.1)), add(h4_10059, Value(0.02))}), listed({add(hx7_10060, Value(0.12)), add(h4_10059, Value(0.02))})}), 0.03, tr_10067, c2_10045, w_10052);
}
}
}
if (truthy(get(o_10049, NM(120), SITE(4693)))) {
{
double n4_10158 = (truthy(get(P14_10057, NM(618), SITE(4694))) ? 0.0 : 1.0); Value ft_10159 = ({ const Value t6865 = f3_10081; ({ const Value t6866[] = {Value(function(w507, "", 1, {}, 2))}; invoke(t6865, NM(41), SITE(4695), t6866, uint32_t(1)); }); }); Value l_10160 = get(o_10049, NM(120), SITE(4696));
if (less(h4_10059, Value(0.7), 0)) {
(void)f501(listed({listed({Value((num(hx7_10060) - 0.12)), add(h4_10059, Value(0.1))}), listed({add(hx7_10060, Value(0.1)), add(h4_10059, Value(0.1))}), listed({Value((num(({ Arr* t6867 = array(1); spread(t6867, ft_10159); const Value t6867r = call(G.max2_711, undefined, t6867->a, uint32_t(t6867->n)); keep(t6867); t6867r; })) - 0.02)), Value((num(h4_10059) - 0.02))}), listed({Value((num(({ Arr* t6868 = array(1); spread(t6868, ft_10159); const Value t6868r = call(G.max2_711, undefined, t6868->a, uint32_t(t6868->n)); keep(t6868); t6868r; })) - 0.02)), ({ const Value t6869[] = {Value(0.06), Value((num(h4_10059) - 0.34))}; call(G.max2_711, undefined, t6869, uint32_t(2)); })}), listed({Value((num(hx7_10060) - 0.06)), Value((num(h4_10059) - 0.14))})}), ts_10089, undefined, c2_10045, big3_10058, line8_10055, w_10052, got_10072);
} else {
if (truthy(n4_10158)) {
(void)f501(listed({listed({Value((num(hx7_10060) - 0.1)), add(h4_10059, Value(0.1))}), listed({add(hx7_10060, Value(0.1)), add(h4_10059, Value(0.1))}), listed({({ const Value t6870[] = {add(hx7_10060, Value(0.12)), Value(((num(({ Arr* t6871 = array(1); spread(t6871, ft_10159); const Value t6871r = call(G.max2_711, undefined, t6871->a, uint32_t(t6871->n)); keep(t6871); t6871r; })) * num(l_10160)) + 0.1))}; call(G.max2_711, undefined, t6870, uint32_t(2)); }), Value((num(h4_10059) - (0.75 * num(l_10160))))}), listed({({ const Value t6872[] = {Value((num(hx7_10060) - 0.12)), Value(((num(({ Arr* t6873 = array(1); spread(t6873, ft_10159); const Value t6873r = call(G.min2_712, undefined, t6873->a, uint32_t(t6873->n)); keep(t6873); t6873r; })) * num(l_10160)) - 0.1))}; call(G.min2_712, undefined, t6872, uint32_t(2)); }), Value((num(h4_10059) - (0.75 * num(l_10160))))})}), ts_10089, undefined, c2_10045, big3_10058, line8_10055, w_10052, got_10072);
}
}
}
}
if (truthy(get(o_10049, NM(634), SITE(4697)))) {
{
(void)({ Value t6875 = listed({listed({add(hx7_10060, Value(0.01)), add(h4_10059, Value(0.14))}), listed({element(S37_10065, 0.0), Value((num(element(S37_10065, 1.0)) - 0.06))})}); double t6876 = (0.23 + (num(fat_10080) * 0.16)); f497(t6875, Value(t6876), ({ const Value t6874[] = {get(o_10049, NM(634), SITE(4698))}; call(tint4_10054, undefined, t6874, uint32_t(1)); }), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t6878 = ({ const Value t6877[] = {TX(313)}; call(tint4_10054, undefined, t6877, uint32_t(1)); }); set(c2_10045, NM(140), t6878, SITE(4699)); t6878; });
(void)({ const double t6879 = 0.03; set(c2_10045, NM(144), Value(t6879), SITE(4700)); t6879; });
(void)({ const Value t6880 = c2_10045; invoke(t6880, NM(141), SITE(4701), nullptr, uint32_t(0)); });
(void)({ const Value t6881 = c2_10045; ({ const Value t6882[] = {Value((num(hx7_10060) - 0.1)), add(h4_10059, Value(0.26))}; invoke(t6881, NM(148), SITE(4702), t6882, uint32_t(2)); }); });
(void)({ const Value t6883 = c2_10045; ({ const Value t6884[] = {add(hx7_10060, Value(0.13)), add(h4_10059, Value(0.26))}; invoke(t6883, NM(147), SITE(4703), t6884, uint32_t(2)); }); });
(void)({ const Value t6885 = c2_10045; invoke(t6885, NM(145), SITE(4704), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6887 = ({ const Value t6886 = get(o_10049, NM(635), SITE(4705)); !truthy(t6886) ? t6886 : Value(less(h4_10059, Value(0.7), 0)); }); !truthy(t6887) ? t6887 : Value(!truthy(get(P14_10057, NM(618), SITE(4706)))); }))) {
(void)({ Value t6889 = listed({listed({add(hx7_10060, Value(0.02)), add(h4_10059, Value(0.36))}), listed({add(hx7_10060, Value(0.13)), add(h4_10059, Value(0.34))}), listed({add(hx7_10060, Value(0.15)), add(h4_10059, Value(0.09))}), listed({add(hx7_10060, Value(0.38)), add(h4_10059, Value(0.07))}), listed({add(hx7_10060, Value(0.4)), Value((num(h4_10059) - 0.12))}), listed({add(hx7_10060, Value(0.05)), Value((num(h4_10059) - 0.02))})}); f501(t6889, ({ const Value t6888[] = {get(o_10049, NM(635), SITE(4707))}; call(tint4_10054, undefined, t6888, uint32_t(1)); }), undefined, c2_10045, big3_10058, line8_10055, w_10052, got_10072); });
} else {
if (truthy(get(o_10049, NM(635), SITE(4708)))) {
(void)({ Value t6892 = listed({listed({add(hx7_10060, Value(0.02)), add(h4_10059, Value(0.36))}), listed({add(hx7_10060, Value(0.13)), add(h4_10059, Value(0.34))}), listed({({ Value t6890 = add(hx7_10060, Value(0.15)); add(t6890, Value((less(element(element(f3_10081, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_10059) - 0.26))}), listed({add(hx7_10060, Value(0.02)), Value((num(h4_10059) - 0.28))})}); f501(t6892, ({ const Value t6891[] = {get(o_10049, NM(635), SITE(4709))}; call(tint4_10054, undefined, t6891, uint32_t(1)); }), undefined, c2_10045, big3_10058, line8_10055, w_10052, got_10072); });
}
}
if (truthy(get(o_10049, NM(636), SITE(4710)))) {
{
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t6894 = ({ const Value t6893[] = {get(o_10049, NM(636), SITE(4711))}; call(tint4_10054, undefined, t6893, uint32_t(1)); }); set(c2_10045, NM(140), t6894, SITE(4712)); t6894; });
(void)({ const double t6895 = 0.045; set(c2_10045, NM(144), Value(t6895), SITE(4713)); t6895; });
(void)({ const Value t6896 = c2_10045; invoke(t6896, NM(141), SITE(4714), nullptr, uint32_t(0)); });
(void)({ const Value t6897 = c2_10045; ({ const Value t6898[] = {Value((num(hx7_10060) - 0.1)), add(h4_10059, Value(0.03))}; invoke(t6897, NM(148), SITE(4715), t6898, uint32_t(2)); }); });
(void)({ const Value t6899 = c2_10045; ({ const Value t6900[] = {add(hx7_10060, Value(0.12)), add(h4_10059, Value(0.03))}; invoke(t6899, NM(147), SITE(4716), t6900, uint32_t(2)); }); });
(void)({ const Value t6901 = c2_10045; invoke(t6901, NM(145), SITE(4717), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10049, NM(637), SITE(4718)))) {
{
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t6903 = ({ const Value t6902[] = {get(o_10049, NM(637), SITE(4719))}; call(tint4_10054, undefined, t6902, uint32_t(1)); }); set(c2_10045, NM(140), t6903, SITE(4720)); t6903; });
(void)({ const double t6904 = 0.035; set(c2_10045, NM(144), Value(t6904), SITE(4721)); t6904; });
(void)({ const Value t6905 = c2_10045; invoke(t6905, NM(141), SITE(4722), nullptr, uint32_t(0)); });
(void)({ const Value t6906 = c2_10045; ({ const Value t6907[] = {add(element(S37_10065, 0.0), Value(0.09)), Value((num(element(S37_10065, 1.0)) - 0.06))}; invoke(t6906, NM(148), SITE(4723), t6907, uint32_t(2)); }); });
(void)({ const Value t6908 = c2_10045; ({ const Value t6909[] = {add(hx7_10060, Value(0.12)), add(h4_10059, Value(0.16))}; invoke(t6908, NM(147), SITE(4724), t6909, uint32_t(2)); }); });
(void)({ const Value t6910 = c2_10045; invoke(t6910, NM(145), SITE(4725), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10049, NM(638), SITE(4726)))) {
(void)({ Value t6912 = add(element(S37_10065, 0.0), Value(0.07)); double t6913 = (num(element(S37_10065, 1.0)) - 0.16); f503(t6912, Value(t6913), Value(0.028), ({ const Value t6911[] = {TX(314)}; call(tint4_10054, undefined, t6911, uint32_t(1)); }), Value(false), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
}
double n3_10091 = ({ double t6915 = (-num(({ const Value t6914 = get(P14_10057, NM(578), SITE(4727)); truthy(t6914) ? t6914 : Value(0.0); }))); (t6915 - (num(lean5_10061) * 0.55)); }); double R02_10092 = (0.115 * (less(k_10050, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_10093 = listed({Value(({ Value t6921 = ({ Value t6919 = add(({ Value t6916 = element(S37_10065, 0.0); add(t6916, Value((num(ls_10062) * 0.06))); }), Value(0.02)); add(t6919, Value((0.1 * num(({ const Value t6917[] = {Value((num(({ const Value t6918[] = {Value((-1.0)), lean5_10061}; call(G.max2_711, undefined, t6918, uint32_t(2)); })) * 0.5))}; call(G.sin2_708, undefined, t6917, uint32_t(1)); }))))); }); (num(t6921) - (0.06 * num(({ const Value t6920[] = {Value(n3_10091)}; call(G.sin2_708, undefined, t6920, uint32_t(1)); })))); })), ({ Value t6923 = element(S37_10065, 1.0); add(t6923, Value((0.2 * num(({ const Value t6922[] = {Value(0.2), lc_10063}; call(G.max2_711, undefined, t6922, uint32_t(2)); }))))); })});
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t6924 = c2_10045; invoke(t6924, NM(54), SITE(4728), nullptr, uint32_t(0)); });
(void)({ const Value t6925 = c2_10045; ({ const Value t6926[] = {element(H6_10093, 0.0), element(H6_10093, 1.0)}; invoke(t6925, NM(165), SITE(4729), t6926, uint32_t(2)); }); });
(void)({ const Value t6927 = c2_10045; ({ const Value t6928[] = {Value(n3_10091)}; invoke(t6927, NM(531), SITE(4730), t6928, uint32_t(1)); }); });
if (!truthy(get(o_10049, NM(519), SITE(4731)))) {
(void)f496(Value(function(w508, "", 0, {kit5_10079, o_10049, Value(R02_10092), skin3_10069, tint4_10054}, 2)), few_10071, got_10072, c2_10045, big3_10058, w_10052, line8_10055);
}
(void)({ const Value t6929 = c2_10045; invoke(t6929, NM(61), SITE(4732), nullptr, uint32_t(0)); });
if (truthy(U2_10090)) {
(void)({ const Value t6930[] = {kit5_10079, listed({add(({ Value t6931 = element(S37_10065, 0.0); add(t6931, Value((num(ls_10062) * 0.07))); }), Value(0.015)), add(({ Value t6933 = element(S37_10065, 1.0); add(t6933, Value((0.2 * num(({ const Value t6932[] = {Value(0.2), lc_10063}; call(G.max2_711, undefined, t6932, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_10092 * 1.62)), tp_10068, ({ const Value t6934 = get(o_10049, NM(288), SITE(4733)); truthy(t6934) ? t6934 : Value(0.0); }), get(U2_10090, NM(189), SITE(4734))}; call(G.bubble_5516, undefined, t6930, uint32_t(6)); });
}
if (truthy(({ const Value t6937 = get(o_10049, NM(10), SITE(4735)); !truthy(t6937) ? t6937 : ({ const Value t6935 = G.BEFORE_726; ({ const Value t6936[] = {get(o_10049, NM(10), SITE(4736))}; invoke(t6935, NM(10), SITE(4737), t6936, uint32_t(1)); }); }); }))) {
(void)f496(Value(function(w509, "", 0, {kit5_10079, o_10049, R3_10084, L2_10085}, 2)), few_10071, got_10072, c2_10045, big3_10058, w_10052, line8_10055);
}
Value Rh_10094 = f505(R3_10084, undefined, S37_10065, P14_10057, bone2_10075, o_10049, skin3_10069, sleeve_10086, tp_10068, big3_10058, tint4_10054, disc_10078, few_10071, got_10072, c2_10045, line8_10055, w_10052);
if (truthy(({ const Value t6940 = get(o_10049, NM(10), SITE(4738)); !truthy(t6940) ? t6940 : Value(!truthy(({ const Value t6938 = G.BEFORE_726; ({ const Value t6939[] = {get(o_10049, NM(10), SITE(4739))}; invoke(t6938, NM(10), SITE(4740), t6939, uint32_t(1)); }); }))); }))) {
(void)f496(Value(function(w510, "", 0, {kit5_10079, o_10049, Rh_10094, L2_10085}, 2)), few_10071, got_10072, c2_10045, big3_10058, w_10052, line8_10055);
}
if (truthy(get(o_10049, NM(127), SITE(4741)))) {
(void)f496(Value(function(w511, "", 0, {kit5_10079, Rh_10094}, 2)), few_10071, got_10072, c2_10045, big3_10058, w_10052, line8_10055);
}
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t6941 = c2_10045; invoke(t6941, NM(61), SITE(4742), nullptr, uint32_t(0)); });
if (equal(get(o_10049, NM(10), SITE(4743)), TX(63))) {
{
Value d_10162 = ({ const Value t6942 = get(o_10049, NM(96), SITE(4744)); truthy(t6942) ? t6942 : Value(1.0); });
(void)({ const Value t6943 = c2_10045; invoke(t6943, NM(141), SITE(4745), nullptr, uint32_t(0)); });
(void)({ const Value t6944 = c2_10045; ({ const Value t6945[] = {add(x_10046, Value((((num(element(S37_10065, 0.0)) - 0.62) * M7_10051) * num(d_10162)))), Value((num(y_10047) - (num(add(element(S37_10065, 1.0), Value(0.5))) * M7_10051)))}; invoke(t6944, NM(148), SITE(4746), t6945, uint32_t(2)); }); });
(void)({ const Value t6946 = c2_10045; ({ const Value t6947[] = {add(x_10046, Value(((num(element(S37_10065, 0.0)) * M7_10051) * num(d_10162)))), Value((num(y_10047) - (num(add(element(S37_10065, 1.0), Value(1.12))) * M7_10051))), add(x_10046, Value(((num(add(element(S37_10065, 0.0), Value(0.74))) * M7_10051) * num(d_10162)))), Value((num(y_10047) - (num(add(element(S37_10065, 1.0), Value(0.5))) * M7_10051)))}; invoke(t6946, NM(329), SITE(4747), t6947, uint32_t(4)); }); });
(void)({ const Value t6948 = c2_10045; invoke(t6948, NM(146), SITE(4748), nullptr, uint32_t(0)); });
(void)({ const Value t6951 = ({ const Value t6949[] = {({ const Value t6950 = get(o_10049, NM(131), SITE(4749)); truthy(t6950) ? t6950 : TX(64); })}; call(tint4_10054, undefined, t6949, uint32_t(1)); }); set(c2_10045, NM(49), t6951, SITE(4750)); t6951; });
(void)({ const Value t6952 = c2_10045; invoke(t6952, NM(143), SITE(4751), nullptr, uint32_t(0)); });
if (big3_10058) {
{
(void)({ const Value t6953 = line8_10055; set(c2_10045, NM(140), t6953, SITE(4752)); t6953; });
(void)({ const double t6954 = 0.8; set(c2_10045, NM(144), Value(t6954), SITE(4753)); t6954; });
(void)({ const Value t6955 = c2_10045; invoke(t6955, NM(145), SITE(4754), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// head 22688
Value f513(Value K_10173, Value o_10174, double R3_10175, Value skin3_10176, Value tint4_10177) { Globals& G = *now_; 
const Value t7119 = K_10173; needObject(t7119); Value c2_10178 = get(t7119, NM(110), SITE(4851)); Value w_10179 = get(t7119, NM(30), SITE(4852)); Value line8_10180 = get(t7119, NM(204), SITE(4853)); Value disc_10181 = get(t7119, NM(215), SITE(4854)); Value area5_10182 = get(t7119, NM(211), SITE(4855)); Value hair_10183 = ({ const Value t7121 = ({ const Value t7120 = get(o_10174, NM(625), SITE(4856)); truthy(t7120) ? t7120 : tint4_10177; }); ({ const Value t7122[] = {({ const Value t7123 = get(o_10174, NM(114), SITE(4857)); truthy(t7123) ? t7123 : TX(69); })}; call(t7121, undefined, t7122, uint32_t(1)); }); }); Value hc_10184 = ({ const Value t7124[] = {({ const Value t7125 = get(o_10174, NM(126), SITE(4858)); truthy(t7125) ? t7125 : TX(312); })}; call(tint4_10177, undefined, t7124, uint32_t(1)); });
if (truthy(get(o_10174, NM(133), SITE(4859)))) {
{
(void)({ const Value t7126 = hair_10183; set(c2_10178, NM(49), t7126, SITE(4860)); t7126; });
(void)({ const Value t7127 = c2_10178; invoke(t7127, NM(141), SITE(4861), nullptr, uint32_t(0)); });
(void)({ const Value t7128 = c2_10178; ({ const Value t7129[] = {Value(((-R3_10175) * 0.55)), Value(((-R3_10175) * 0.75)), Value((R3_10175 * 0.62)), Value((R3_10175 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU14_707)}; invoke(t7128, NM(142), SITE(4862), t7129, uint32_t(7)); }); });
(void)({ const Value t7130 = c2_10178; invoke(t7130, NM(143), SITE(4863), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(514), SITE(4864)))) {
{
(void)({ const Value t7131 = hair_10183; set(c2_10178, NM(140), t7131, SITE(4865)); t7131; });
(void)({ const double t7132 = (R3_10175 * 0.5); set(c2_10178, NM(144), Value(t7132), SITE(4866)); t7132; });
(void)({ const Value t7133 = c2_10178; invoke(t7133, NM(141), SITE(4867), nullptr, uint32_t(0)); });
(void)({ const Value t7134 = c2_10178; ({ const Value t7135[] = {Value(((-R3_10175) * 0.8)), Value((R3_10175 * 0.3))}; invoke(t7134, NM(148), SITE(4868), t7135, uint32_t(2)); }); });
(void)({ const Value t7136 = c2_10178; ({ const Value t7137[] = {Value(((-R3_10175) * 1.9)), Value(0.0), Value(((-R3_10175) * 1.5)), Value(((-R3_10175) * 1.2))}; invoke(t7136, NM(329), SITE(4869), t7137, uint32_t(4)); }); });
(void)({ const Value t7138 = c2_10178; invoke(t7138, NM(145), SITE(4870), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(134), SITE(4871)))) {
{
(void)({ const Value t7139 = hair_10183; set(c2_10178, NM(49), t7139, SITE(4872)); t7139; });
(void)({ const Value t7140 = c2_10178; invoke(t7140, NM(141), SITE(4873), nullptr, uint32_t(0)); });
(void)({ const Value t7141 = c2_10178; ({ const Value t7142[] = {Value(((-R3_10175) * 0.5)), Value(((-R3_10175) * 0.32)), Value((R3_10175 * 0.66)), Value((R3_10175 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU14_707)}; invoke(t7141, NM(142), SITE(4874), t7142, uint32_t(7)); }); });
(void)({ const Value t7143 = c2_10178; invoke(t7143, NM(143), SITE(4875), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(135), SITE(4876)))) {
(void)({ const Value t7144[] = {Value(((-R3_10175) * 0.9)), Value((R3_10175 * 0.7)), Value((R3_10175 * 0.5)), hair_10183, Value(false)}; call(disc_10181, undefined, t7144, uint32_t(5)); });
}
(void)({ const Value t7145[] = {Value(0.0), Value(0.0), Value(R3_10175), skin3_10176}; call(disc_10181, undefined, t7145, uint32_t(4)); });
if (!truthy(get(o_10174, NM(641), SITE(4877)))) {
{
(void)({ const Value t7146 = hair_10183; set(c2_10178, NM(49), t7146, SITE(4878)); t7146; });
(void)({ const Value t7147 = c2_10178; invoke(t7147, NM(141), SITE(4879), nullptr, uint32_t(0)); });
(void)({ const Value t7148 = c2_10178; ({ const Value t7149[] = {Value((-0.01)), Value(0.01), Value((R3_10175 * 1.07)), Value(0.35), ({ Value t7153 = G.PI3_713; add(t7153, Value((truthy(({ const Value t7152 = ({ const Value t7151 = ({ const Value t7150 = get(o_10174, NM(133), SITE(4880)); truthy(t7150) ? t7150 : get(o_10174, NM(135), SITE(4881)); }); truthy(t7151) ? t7151 : get(o_10174, NM(514), SITE(4882)); }); truthy(t7152) ? t7152 : get(o_10174, NM(134), SITE(4883)); })) ? 0.75 : 0.55))); })}; invoke(t7148, NM(158), SITE(4884), t7149, uint32_t(5)); }); });
(void)({ const Value t7154 = c2_10178; invoke(t7154, NM(143), SITE(4885), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7155 = hair_10183; set(c2_10178, NM(140), t7155, SITE(4886)); t7155; });
(void)({ const double t7156 = (R3_10175 * 0.3); set(c2_10178, NM(144), Value(t7156), SITE(4887)); t7156; });
(void)({ const Value t7157 = c2_10178; invoke(t7157, NM(141), SITE(4888), nullptr, uint32_t(0)); });
(void)({ const Value t7158 = c2_10178; ({ const Value t7159[] = {Value(0.0), Value(0.0), Value((R3_10175 * 0.92)), Value((num(G.PI3_713) * 0.8)), Value((num(G.PI3_713) * 1.2))}; invoke(t7158, NM(158), SITE(4889), t7159, uint32_t(5)); }); });
(void)({ const Value t7160 = c2_10178; invoke(t7160, NM(145), SITE(4890), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(121), SITE(4891)))) {
{
(void)({ const Value t7161 = hair_10183; set(c2_10178, NM(49), t7161, SITE(4892)); t7161; });
(void)({ const Value t7162 = c2_10178; invoke(t7162, NM(141), SITE(4893), nullptr, uint32_t(0)); });
(void)({ const Value t7163 = c2_10178; ({ const Value t7164[] = {Value((R3_10175 * 0.1)), Value(((-R3_10175) * 0.1)), Value((R3_10175 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t7163, NM(158), SITE(4894), t7164, uint32_t(5)); }); });
(void)({ const Value t7165 = c2_10178; invoke(t7165, NM(143), SITE(4895), nullptr, uint32_t(0)); });
if (less(get(o_10174, NM(121), SITE(4896)), Value(1.0), 1)) {
(void)({ const Value t7166[] = {listed({listed({Value((R3_10175 * 0.9)), Value(((-R3_10175) * 0.4))}), listed({Value((R3_10175 * 0.5)), Value(((-R3_10175) * 2.4))}), listed({Value(((-R3_10175) * 0.1)), Value(((-R3_10175) * 0.9))})}), hair_10183, Value(false)}; call(area5_10182, undefined, t7166, uint32_t(3)); });
}
}
}
if (truthy(get(o_10174, NM(642), SITE(4897)))) {
{
(void)({ const Value t7167 = TX(319); set(c2_10178, NM(140), t7167, SITE(4898)); t7167; });
(void)({ const double t7168 = (R3_10175 * 0.34); set(c2_10178, NM(144), Value(t7168), SITE(4899)); t7168; });
(void)({ const Value t7169 = c2_10178; invoke(t7169, NM(141), SITE(4900), nullptr, uint32_t(0)); });
(void)({ const Value t7170 = c2_10178; ({ const Value t7171[] = {Value((R3_10175 * 0.25)), Value((R3_10175 * 0.18))}; invoke(t7170, NM(148), SITE(4901), t7171, uint32_t(2)); }); });
(void)({ const Value t7172 = c2_10178; ({ const Value t7173[] = {Value((R3_10175 * 0.95)), Value((R3_10175 * 0.18))}; invoke(t7172, NM(147), SITE(4902), t7173, uint32_t(2)); }); });
(void)({ const Value t7174 = c2_10178; invoke(t7174, NM(145), SITE(4903), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(643), SITE(4904)))) {
{
(void)({ const Value t7175 = hair_10183; set(c2_10178, NM(140), t7175, SITE(4905)); t7175; });
(void)({ const double t7176 = (R3_10175 * 0.3); set(c2_10178, NM(144), Value(t7176), SITE(4906)); t7176; });
(void)({ const Value t7177 = c2_10178; invoke(t7177, NM(141), SITE(4907), nullptr, uint32_t(0)); });
(void)({ const Value t7178 = c2_10178; ({ const Value t7179[] = {Value((R3_10175 * 0.5)), Value(((-R3_10175) * 0.35))}; invoke(t7178, NM(148), SITE(4908), t7179, uint32_t(2)); }); });
(void)({ const Value t7180 = c2_10178; ({ const Value t7181[] = {Value((R3_10175 * 1.05)), Value(((-R3_10175) * 0.42))}; invoke(t7180, NM(147), SITE(4909), t7181, uint32_t(2)); }); });
(void)({ const Value t7182 = c2_10178; invoke(t7182, NM(145), SITE(4910), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(644), SITE(4911)))) {
{
(void)({ const Value t7184 = ({ const Value t7183[] = {TX(320)}; call(tint4_10177, undefined, t7183, uint32_t(1)); }); set(c2_10178, NM(49), t7184, SITE(4912)); t7184; });
(void)({ const Value t7185 = line8_10180; set(c2_10178, NM(140), t7185, SITE(4913)); t7185; });
(void)({ const double t7186 = (0.7 * num(w_10179)); set(c2_10178, NM(144), Value(t7186), SITE(4914)); t7186; });
(void)({ const Value t7187 = c2_10178; invoke(t7187, NM(141), SITE(4915), nullptr, uint32_t(0)); });
(void)({ const Value t7188 = c2_10178; ({ const Value t7189[] = {Value(((-R3_10175) * 0.2)), Value((R3_10175 * 1.2))}; invoke(t7188, NM(148), SITE(4916), t7189, uint32_t(2)); }); });
(void)({ const Value t7190 = c2_10178; ({ const Value t7191[] = {Value((R3_10175 * 0.9)), Value((R3_10175 * 1.05))}; invoke(t7190, NM(147), SITE(4917), t7191, uint32_t(2)); }); });
(void)({ const Value t7192 = c2_10178; ({ const Value t7193[] = {Value((R3_10175 * 1.35)), Value(((-R3_10175) * 0.2))}; invoke(t7192, NM(147), SITE(4918), t7193, uint32_t(2)); }); });
(void)({ const Value t7194 = c2_10178; ({ const Value t7195[] = {Value((R3_10175 * 0.8)), Value(((-R3_10175) * 1.45))}; invoke(t7194, NM(147), SITE(4919), t7195, uint32_t(2)); }); });
(void)({ const Value t7196 = c2_10178; ({ const Value t7197[] = {Value(((-R3_10175) * 0.1)), Value(((-R3_10175) * 0.8))}; invoke(t7196, NM(147), SITE(4920), t7197, uint32_t(2)); }); });
(void)({ const Value t7198 = c2_10178; invoke(t7198, NM(146), SITE(4921), nullptr, uint32_t(0)); });
(void)({ const Value t7199 = c2_10178; invoke(t7199, NM(143), SITE(4922), nullptr, uint32_t(0)); });
(void)({ const Value t7200 = c2_10178; invoke(t7200, NM(145), SITE(4923), nullptr, uint32_t(0)); });
(void)({ const Value t7201 = TX(321); set(c2_10178, NM(49), t7201, SITE(4924)); t7201; });
(void)({ const Value t7202 = c2_10178; ({ const Value t7203[] = {Value((R3_10175 * 0.82)), Value((R3_10175 * 0.05)), Value((R3_10175 * 0.36)), Value((R3_10175 * 0.5))}; invoke(t7202, NM(243), SITE(4925), t7203, uint32_t(4)); }); });
}
}
if (truthy(get(o_10174, NM(645), SITE(4926)))) {
{
(void)({ const Value t7204[] = {listed({listed({Value((R3_10175 * 0.55)), Value((R3_10175 * 0.12))}), listed({Value((R3_10175 * 1.12)), Value(((-R3_10175) * 0.1))}), listed({Value((R3_10175 * 1.2)), Value(((-R3_10175) * 0.42))}), listed({Value((R3_10175 * 0.5)), Value(((-R3_10175) * 0.82))})}), ({ const Value t7205[] = {TX(322)}; call(tint4_10177, undefined, t7205, uint32_t(1)); })}; call(area5_10182, undefined, t7204, uint32_t(2)); });
(void)({ const Value t7207 = ({ const Value t7206[] = {TX(323)}; call(tint4_10177, undefined, t7206, uint32_t(1)); }); set(c2_10178, NM(140), t7207, SITE(4927)); t7207; });
(void)({ const double t7208 = (0.8 * num(w_10179)); set(c2_10178, NM(144), Value(t7208), SITE(4928)); t7208; });
(void)({ const Value t7209 = c2_10178; invoke(t7209, NM(141), SITE(4929), nullptr, uint32_t(0)); });
(void)({ const Value t7210 = c2_10178; ({ const Value t7211[] = {Value((R3_10175 * 0.5)), Value(((-R3_10175) * 0.3))}; invoke(t7210, NM(148), SITE(4930), t7211, uint32_t(2)); }); });
(void)({ const Value t7212 = c2_10178; ({ const Value t7213[] = {Value(((-R3_10175) * 0.85)), Value((R3_10175 * 0.1))}; invoke(t7212, NM(147), SITE(4931), t7213, uint32_t(2)); }); });
(void)({ const Value t7214 = c2_10178; invoke(t7214, NM(145), SITE(4932), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(646), SITE(4933)))) {
{
(void)({ const Value t7215[] = {listed({listed({Value((R3_10175 * 0.5)), Value((R3_10175 * 0.1))}), listed({Value((R3_10175 * 1.05)), Value((R3_10175 * 0.02))}), listed({Value((R3_10175 * 1.25)), Value(((-R3_10175) * 0.5))}), listed({Value((R3_10175 * 0.4)), Value(((-R3_10175) * 0.9))})}), ({ const Value t7216[] = {TX(324)}; call(tint4_10177, undefined, t7216, uint32_t(1)); })}; call(area5_10182, undefined, t7215, uint32_t(2)); });
(void)({ const Value t7217[] = {Value((R3_10175 * 0.72)), Value(((-R3_10175) * 0.5)), Value((R3_10175 * 0.36)), ({ const Value t7218[] = {TX(325)}; call(tint4_10177, undefined, t7218, uint32_t(1)); })}; call(disc_10181, undefined, t7217, uint32_t(4)); });
(void)({ const Value t7219[] = {Value((R3_10175 * 0.72)), Value(((-R3_10175) * 0.5)), Value((R3_10175 * 0.17)), ({ const Value t7220[] = {TX(326)}; call(tint4_10177, undefined, t7220, uint32_t(1)); }), Value(false)}; call(disc_10181, undefined, t7219, uint32_t(5)); });
}
}
if (truthy(get(o_10174, NM(647), SITE(4934)))) {
{
(void)({ const Value t7221 = TX(327); set(c2_10178, NM(49), t7221, SITE(4935)); t7221; });
(void)({ const Value t7222 = c2_10178; invoke(t7222, NM(141), SITE(4936), nullptr, uint32_t(0)); });
(void)({ const Value t7223 = c2_10178; ({ const Value t7224[] = {Value(0.0), Value(0.0), Value((R3_10175 * 1.1)), Value(0.0), Value(G.TAU14_707)}; invoke(t7223, NM(158), SITE(4937), t7224, uint32_t(5)); }); });
(void)({ const Value t7225 = c2_10178; invoke(t7225, NM(143), SITE(4938), nullptr, uint32_t(0)); });
(void)({ const Value t7226 = skin3_10176; set(c2_10178, NM(49), t7226, SITE(4939)); t7226; });
(void)({ const Value t7227 = c2_10178; ({ const Value t7228[] = {Value((R3_10175 * 0.3)), Value((R3_10175 * 0.05)), Value((R3_10175 * 0.8)), Value((R3_10175 * 0.35))}; invoke(t7227, NM(243), SITE(4940), t7228, uint32_t(4)); }); });
}
}
if (truthy(get(o_10174, NM(648), SITE(4941)))) {
{
bool u_10186 = less(get(o_10174, NM(648), SITE(4942)), Value(1.0), 1);
(void)({ const Value t7229 = TX(328); set(c2_10178, NM(140), t7229, SITE(4943)); t7229; });
(void)({ const Value t7231 = ({ const Value t7230[] = {Value((R3_10175 * 0.22)), Value((1.1 * num(w_10179)))}; call(G.max2_711, undefined, t7230, uint32_t(2)); }); set(c2_10178, NM(144), t7231, SITE(4944)); t7231; });
(void)({ const Value t7232 = c2_10178; invoke(t7232, NM(141), SITE(4945), nullptr, uint32_t(0)); });
if (u_10186) {
(void)({ const Value t7233 = c2_10178; ({ const Value t7234[] = {Value(0.0), Value(0.0), Value((R3_10175 * 1.14)), Value(0.25), Value((num(G.PI3_713) * 0.97))}; invoke(t7233, NM(158), SITE(4946), t7234, uint32_t(5)); }); });
} else {
(void)({ const Value t7235 = c2_10178; ({ const Value t7236[] = {Value((R3_10175 * 0.05)), Value(((-R3_10175) * 1.35)), Value((R3_10175 * 0.75)), Value((num(G.PI3_713) * 0.95)), Value((G.TAU14_707 * 0.99))}; invoke(t7235, NM(158), SITE(4947), t7236, uint32_t(5)); }); });
}
(void)({ const Value t7237 = c2_10178; invoke(t7237, NM(145), SITE(4948), nullptr, uint32_t(0)); });
(void)({ const Value t7238[] = {Value((u_10186 ? ((-R3_10175) * 0.22) : ((-R3_10175) * 0.55))), Value((u_10186 ? ((-R3_10175) * 0.06) : ((-R3_10175) * 1.45))), Value((R3_10175 * 0.36)), TX(328)}; call(disc_10181, undefined, t7238, uint32_t(4)); });
}
}
Value H6_10185 = get(o_10174, NM(125), SITE(4949));
if (!truthy(H6_10185)) {
return undefined;
}
(void)({ const Value t7239 = hc_10184; set(c2_10178, NM(49), t7239, SITE(4950)); t7239; });
(void)({ const Value t7240 = line8_10180; set(c2_10178, NM(140), t7240, SITE(4951)); t7240; });
(void)({ const double t7241 = (0.7 * num(w_10179)); set(c2_10178, NM(144), Value(t7241), SITE(4952)); t7241; });
(void)({ const Value t7242 = c2_10178; invoke(t7242, NM(141), SITE(4953), nullptr, uint32_t(0)); });
if ((equal(H6_10185, Value(5.0)) || equal(H6_10185, Value(9.0)))) {
{
double W8_10187 = (equal(H6_10185, Value(9.0)) ? 3.1 : 2.05); double T4_10188 = (equal(H6_10185, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t7243 = c2_10178; ({ const Value t7244[] = {Value(((-R3_10175) * W8_10187)), Value((R3_10175 * 0.75))}; invoke(t7243, NM(148), SITE(4954), t7244, uint32_t(2)); }); });
(void)({ const Value t7245 = c2_10178; ({ const Value t7246[] = {Value(((-R3_10175) * 1.2)), Value((R3_10175 * 0.35)), Value(0.0), Value((R3_10175 * 0.4))}; invoke(t7245, NM(329), SITE(4955), t7246, uint32_t(4)); }); });
(void)({ const Value t7247 = c2_10178; ({ const Value t7248[] = {Value((R3_10175 * 1.2)), Value((R3_10175 * 0.35)), Value((R3_10175 * W8_10187)), Value((R3_10175 * 0.75))}; invoke(t7247, NM(329), SITE(4956), t7248, uint32_t(4)); }); });
(void)({ const Value t7249 = c2_10178; ({ const Value t7250[] = {Value((R3_10175 * 1.2)), Value((R3_10175 * 0.7)), Value((R3_10175 * 0.8)), Value((R3_10175 * 0.75))}; invoke(t7249, NM(329), SITE(4957), t7250, uint32_t(4)); }); });
(void)({ const Value t7251 = c2_10178; ({ const Value t7252[] = {Value((R3_10175 * 0.55)), Value((R3_10175 * T4_10188))}; invoke(t7251, NM(147), SITE(4958), t7252, uint32_t(2)); }); });
(void)({ const Value t7253 = c2_10178; ({ const Value t7254[] = {Value(0.0), Value((R3_10175 * (T4_10188 - 0.25))), Value(((-R3_10175) * 0.55)), Value((R3_10175 * T4_10188))}; invoke(t7253, NM(329), SITE(4959), t7254, uint32_t(4)); }); });
(void)({ const Value t7255 = c2_10178; ({ const Value t7256[] = {Value(((-R3_10175) * 0.8)), Value((R3_10175 * 0.75))}; invoke(t7255, NM(147), SITE(4960), t7256, uint32_t(2)); }); });
(void)({ const Value t7257 = c2_10178; invoke(t7257, NM(146), SITE(4961), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10185, Value(6.0))) {
{
(void)({ const Value t7258 = c2_10178; ({ const Value t7259[] = {Value(((-R3_10175) * 2.0)), Value((R3_10175 * 0.2))}; invoke(t7258, NM(148), SITE(4962), t7259, uint32_t(2)); }); });
(void)({ const Value t7260 = c2_10178; ({ const Value t7261[] = {Value(0.0), Value((R3_10175 * 1.75))}; invoke(t7260, NM(147), SITE(4963), t7261, uint32_t(2)); }); });
(void)({ const Value t7262 = c2_10178; ({ const Value t7263[] = {Value((R3_10175 * 2.0)), Value((R3_10175 * 0.2))}; invoke(t7262, NM(147), SITE(4964), t7263, uint32_t(2)); }); });
(void)({ const Value t7264 = c2_10178; invoke(t7264, NM(146), SITE(4965), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10185, Value(7.0))) {
{
(void)({ const Value t7265 = c2_10178; ({ const Value t7266[] = {Value(0.0), Value((R3_10175 * 0.7)), Value((R3_10175 * 1.25)), Value((R3_10175 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU14_707)}; invoke(t7265, NM(142), SITE(4966), t7266, uint32_t(7)); }); });
}
} else {
if (equal(H6_10185, Value(8.0))) {
{
(void)({ const Value t7267 = c2_10178; ({ const Value t7268[] = {Value((-0.01)), Value(0.01), Value((R3_10175 * 1.13)), Value(0.3), add(G.PI3_713, Value(1.1))}; invoke(t7267, NM(158), SITE(4967), t7268, uint32_t(5)); }); });
(void)({ const Value t7269 = c2_10178; ({ const Value t7270[] = {Value(((-R3_10175) * 0.9)), Value(((-R3_10175) * 1.5))}; invoke(t7269, NM(147), SITE(4968), t7270, uint32_t(2)); }); });
(void)({ const Value t7271 = c2_10178; invoke(t7271, NM(146), SITE(4969), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10185, Value(4.0))) {
{
(void)({ const Value t7272 = c2_10178; ({ const Value t7273[] = {Value(0.0), Value((R3_10175 * 0.1)), Value((R3_10175 * 1.25)), Value((-0.35)), add(G.PI3_713, Value(0.3))}; invoke(t7272, NM(158), SITE(4970), t7273, uint32_t(5)); }); });
(void)({ const Value t7274 = c2_10178; invoke(t7274, NM(146), SITE(4971), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t7275 = c2_10178; ({ const Value t7276[] = {Value(0.0), Value(0.02), Value((R3_10175 * 1.08)), Value(0.0), G.PI3_713}; invoke(t7275, NM(158), SITE(4972), t7276, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t7277 = c2_10178; invoke(t7277, NM(143), SITE(4973), nullptr, uint32_t(0)); });
if (equal(H6_10185, Value(2.0))) {
(void)({ const Value t7278 = c2_10178; ({ const Value t7279[] = {Value(((-R3_10175) * 1.8)), Value(0.02), Value((R3_10175 * 3.6)), Value(0.035)}; invoke(t7278, NM(243), SITE(4974), t7279, uint32_t(4)); }); });
}
if (equal(H6_10185, Value(1.0))) {
(void)({ const Value t7280 = c2_10178; ({ const Value t7281[] = {Value(0.0), Value(0.02), Value((R3_10175 * 1.8)), Value(0.03)}; invoke(t7280, NM(243), SITE(4975), t7281, uint32_t(4)); }); });
}
if (equal(H6_10185, Value(3.0))) {
{
(void)({ const Value t7282 = c2_10178; invoke(t7282, NM(141), SITE(4976), nullptr, uint32_t(0)); });
(void)({ const Value t7283 = c2_10178; ({ const Value t7284[] = {Value(0.0), Value((R3_10175 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU14_707)}; invoke(t7283, NM(158), SITE(4977), t7284, uint32_t(5)); }); });
(void)({ const Value t7285 = c2_10178; invoke(t7285, NM(143), SITE(4978), nullptr, uint32_t(0)); });
}
}
if ((less(H6_10185, Value(3.0), 1) && less(w_10179, Value(0.12), 0))) {
(void)({ const Value t7286 = c2_10178; invoke(t7286, NM(145), SITE(4979), nullptr, uint32_t(0)); });
}
return undefined;
}
// bottle 22876
Value w524(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value o_10203 = c.fn->held_()[3]; const Value t_10196 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6]; const Value time_10204 = c.fn->held_()[7]; const Value S37_10202 = c.fn->held_()[8]; const Value area5_10200 = c.fn->held_()[9];   
(void)({ double t7337 = (num(x_10205) - 0.03); double t7338 = (num(y_10206) - 0.04); f515(Value(t7337), Value(t7338), 0.07, 0.17, ({ const Value t7335[] = {({ const Value t7336 = get(o_10203, NM(131), SITE(5004)); truthy(t7336) ? t7336 : TX(333); })}; call(tint4_10197, undefined, t7335, uint32_t(1)); }), undefined, area5_10200); });
(void)({ double t7340 = (num(x_10205) - 0.01); Value t7341 = add(y_10206, Value(0.13)); f515(Value(t7340), t7341, 0.03, 0.05, ({ const Value t7339[] = {TX(334)}; call(tint4_10197, undefined, t7339, uint32_t(1)); }), Value(false), area5_10200); });
if ((equal(get(o_10203, NM(95), SITE(5005)), TX(335)) && less(t_10196, Value(0.6), 1))) {
{
(void)({ const Value t7343 = ({ const Value t7342[] = {TX(336)}; call(tint4_10197, undefined, t7342, uint32_t(1)); }); set(c2_10194, NM(140), t7343, SITE(5006)); t7343; });
(void)({ const Value t7345 = ({ const Value t7344[] = {Value(0.025), Value((0.9 * num(w_10195)))}; call(G.max2_711, undefined, t7344, uint32_t(2)); }); set(c2_10194, NM(144), t7345, SITE(5007)); t7345; });
(void)({ const Value t7346 = c2_10194; invoke(t7346, NM(141), SITE(5008), nullptr, uint32_t(0)); });
{ double i_10227 = 0.0;
for (; (i_10227 < 7.0); (i_10227 = (i_10227 + 1.0))) {
{
Value u_10228 = f47(time_10204, 1.9, i_10227, Value(7.0), undefined); Value X_10229 = ({ Value t7349 = add(element(S37_10202, 0.0), Value(0.02)); add(t7349, Value((0.16 * num(({ const Value t7348[] = {Value((i_10227 * 2.4))}; call(G.sin2_708, undefined, t7348, uint32_t(1)); }))))); }); double Y_10230 = ({ Value t7350 = add(element(S37_10202, 1.0), Value(0.34)); (num(t7350) - ((num(u_10228) * num(u_10228)) * 1.5)); });
(void)({ const Value t7351 = c2_10194; ({ const Value t7352[] = {X_10229, Value(Y_10230)}; invoke(t7351, NM(148), SITE(5009), t7352, uint32_t(2)); }); });
(void)({ const Value t7353 = c2_10194; ({ const Value t7354[] = {X_10229, Value((Y_10230 - 0.09))}; invoke(t7353, NM(147), SITE(5010), t7354, uint32_t(2)); }); });
}
} }
(void)({ const Value t7355 = c2_10194; invoke(t7355, NM(145), SITE(5011), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// balls 23205
Value w608(const Call& c) { (void)c;   const Value time_10204 = c.fn->held_()[0]; const Value disc_10201 = c.fn->held_()[1]; const Value S37_10202 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
{ double i_10260 = 0.0;
for (; (i_10260 < 3.0); (i_10260 = (i_10260 + 1.0))) {
{
double u_10261 = Jmod(({ double t7740 = (num(time_10204) * 1.25); (t7740 + (i_10260 / 3.0)); }), 1.0);
(void)({ const Value t7741[] = {add(add(element(S37_10202, 0.0), Value(0.14)), Value((0.2 * u_10261))), Value(((num(element(S37_10202, 1.0)) - 0.1) + (((4.0 * u_10261) * (1.0 - u_10261)) * 0.75))), Value(0.045), ({ const Value t7742[] = {({ Value t7743 = listed({TX(377), TX(378), TX(429)}); element(t7743, i_10260); })}; call(tint4_10197, undefined, t7742, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7741, uint32_t(5)); });
}
} }
return undefined;
}
// function 23487
Value w612(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_10335 = c.fn->held_()[0]; const Value elb_10336 = c.fn->held_()[1]; const Value q2_10285 = c.fn->held_()[2]; const Value leap3_10320 = c.fn->held_()[3]; const bool step4_10293 = truthy(c.fn->held_()[4]); const double ph_10319 = num(c.fn->held_()[5]); const Value OFF5_10322 = c.fn->held_()[6]; const Value o_10284 = c.fn->held_()[7]; const Value duty_10323 = c.fn->held_()[8]; const double down5_10325 = num(c.fn->held_()[9]); const bool fine_10294 = truthy(c.fn->held_()[10]); const Value id_10291 = c.fn->held_()[11]; const double rise_10327 = num(c.fn->held_()[12]); const Value sit2_10328 = c.fn->held_()[13]; const Value itch_10311 = c.fn->held_()[14]; const Value T4_10292 = c.fn->held_()[15];  Value i_10377 = c[0]; 
bool hind_10378 = less(i_10377, Value(2.0), 0); bool far6_10379 = !truthy(double(i32(num(i_10377)) & i32(1.0)));
Value top2_10380 = (hind_10378 ? hip_10335 : elb_10336);
Value rest5_10381 = (hind_10378 ? get(q2_10285, NM(523), SITE(5285)) : get(q2_10285, NM(744), SITE(5286))); Value H6_10382 = element(rest5_10381, 1.0); Value X02_10383 = add(add(element(rest5_10381, 0.0), Value((hind_10378 ? (-0.05) : 0.01))), Value((far6_10379 ? (hind_10378 ? 0.07 : (-0.06)) : 0.0))); Value w_10384 = (hind_10378 ? get(q2_10285, NM(745), SITE(5287)) : get(q2_10285, NM(232), SITE(5288)));
Value fx2_10385 = X02_10383; Value fy2_10386 = Value(0.0);
if (truthy(leap3_10320)) {
{
double e_10393 = (far6_10379 ? 0.06 : 0.0);
if (hind_10378) {
{
(void)(fx2_10385 = ({ Value t8130 = fx2_10385; add(t8130, Value((num(({ const Value t8129[] = {Value((-0.36)), Value(0.16), leap3_10320}; call(G.mix_26, undefined, t8129, uint32_t(3)); })) - e_10393))); }));
(void)(fy2_10386 = Value((num(({ const Value t8131[] = {Value(0.04), Value(0.3), leap3_10320}; call(G.mix_26, undefined, t8131, uint32_t(3)); })) * num(H6_10382))));
}
} else {
{
(void)(fx2_10385 = ({ Value t8133 = fx2_10385; add(t8133, add(({ const Value t8132[] = {Value(0.02), Value(0.26), leap3_10320}; call(G.mix_26, undefined, t8132, uint32_t(3)); }), Value(e_10393))); }));
(void)(fy2_10386 = Value((num(({ const Value t8134[] = {Value(0.42), Value(0.06), leap3_10320}; call(G.mix_26, undefined, t8134, uint32_t(3)); })) * num(H6_10382))));
}
}
}
} else {
if (step4_10293) {
{
Value f3_10394 = ({ const Value t8135[] = {add(Value(ph_10319), element(OFF5_10322, i_10377)), ({ const Value t8136[] = {q2_10285, get(o_10284, NM(311), SITE(5289)), duty_10323}; call(G.reach__763, undefined, t8136, uint32_t(3)); }), duty_10323, Value(((hind_10378 ? 0.1 : 0.13) * (truthy(get(o_10284, NM(311), SITE(5290))) ? 1.7 : 1.0)))}; call(G.foot__766, undefined, t8135, uint32_t(4)); });
(void)(fx2_10385 = ({ Value t8137 = fx2_10385; add(t8137, element(f3_10394, 0.0)); }));
(void)(fy2_10386 = ({ Value t8138 = fy2_10386; add(t8138, element(f3_10394, 1.0)); }));
(void)(top2_10380 = listed({({ Value t8139 = element(top2_10380, 0.0); add(t8139, Value((num(element(f3_10394, 0.0)) * (hind_10378 ? 0.12 : 0.3)))); }), element(top2_10380, 1.0)}));
}
} else {
if ((!truthy(down5_10325) && fine_10294)) {
(void)(fx2_10385 = ({ Value t8141 = fx2_10385; add(t8141, Value(((num(({ const Value t8140[] = {id_10291, add(Value(60.0), i_10377)}; call(G.hash_29, undefined, t8140, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t8142 = !hind_10378; !t8142 ? Value(t8142) : Value(rise_10327); }))) {
{
(void)(fy2_10386 = add(fy2_10386, Value(rise_10327)));
(void)(fx2_10385 = add(fx2_10385, Value(0.06)));
}
}
if (truthy(({ const Value t8143 = get(o_10284, NM(739), SITE(5291)); !truthy(t8143) ? t8143 : Value(hind_10378); }))) {
(void)(fx2_10385 = ({ Value t8144 = fx2_10385; add(t8144, Value((0.16 * num(get(o_10284, NM(739), SITE(5292)))))); }));
}
if (truthy(({ const Value t8145 = sit2_10328; !truthy(t8145) ? t8145 : Value(hind_10378); }))) {
{
Value hk_10395 = listed({add(add(element(top2_10380, 0.0), Value(0.06)), Value((far6_10379 ? 0.07 : 0.0))), Value((num(element(w_10384, 2.0)) * 1.3))}); Value kn2_10396 = listed({add(({ Value t8146 = element(top2_10380, 0.0); add(t8146, Value((0.36 * num(H6_10382)))); }), Value((far6_10379 ? 0.06 : 0.0))), ({ Value t8147 = element(top2_10380, 1.0); add(t8147, Value((0.28 * num(H6_10382)))); })});
return made(SHAPE(81), {Value(far6_10379), Value(hind_10378), listed({top2_10380, kn2_10396, hk_10395, listed({({ Value t8148 = element(hk_10395, 0.0); add(t8148, Value((0.14 * num(H6_10382)))); }), element(w_10384, 2.0)}), listed({({ Value t8149 = element(hk_10395, 0.0); add(t8149, Value((0.34 * num(H6_10382)))); }), Value((num(element(w_10384, 3.0)) * 0.8))})}), listed({Value((num(element(w_10384, 0.0)) * 1.15)), Value((num(element(w_10384, 1.0)) * 1.7)), Value((num(element(w_10384, 2.0)) * 1.2)), element(w_10384, 2.0), element(w_10384, 3.0)})});
}
}
if (truthy(down5_10325)) {
{
if (hind_10378) {
{
Value hk_10398 = listed({Value((num(add(element(get(q2_10285, NM(523), SITE(5293)), 0.0), Value(0.02))) - (far6_10379 ? (-0.08) : 0.0))), add(element(w_10384, 2.0), Value(0.01))});
return made(SHAPE(81), {Value(far6_10379), Value(hind_10378), listed({top2_10380, ({ const Value t8150[] = {element(top2_10380, 0.0), element(top2_10380, 1.0), element(hk_10398, 0.0), element(hk_10398, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_760, undefined, t8150, uint32_t(7)); }), hk_10398, listed({({ Value t8151 = element(hk_10398, 0.0); add(t8151, Value((num(H6_10382) * 0.36))); }), element(w_10384, 2.0)}), listed({({ Value t8152 = element(hk_10398, 0.0); add(t8152, Value((num(H6_10382) * 0.42))); }), Value((num(element(w_10384, 3.0)) * 0.8))})}), listed({Value((num(element(w_10384, 0.0)) * 1.1)), Value((num(element(w_10384, 1.0)) * 1.2)), element(w_10384, 2.0), element(w_10384, 2.0), element(w_10384, 3.0)})});
}
}
Value kn2_10397 = listed({add(({ Value t8153 = element(get(q2_10285, NM(744), SITE(5294)), 0.0); add(t8153, Value((num(H6_10382) * 0.34))); }), Value((far6_10379 ? 0.1 : 0.0))), add(element(w_10384, 2.0), Value(0.01))});
return made(SHAPE(81), {Value(far6_10379), Value(hind_10378), listed({top2_10380, listed({({ const Value t8154[] = {element(top2_10380, 0.0), element(kn2_10397, 0.0), Value(0.55)}; call(G.mix_26, undefined, t8154, uint32_t(3)); }), ({ const Value t8155[] = {element(top2_10380, 1.0), element(kn2_10397, 1.0), Value(0.7)}; call(G.mix_26, undefined, t8155, uint32_t(3)); })}), kn2_10397, listed({Value(({ Value t8156 = element(kn2_10397, 0.0); (num(t8156) - (num(H6_10382) * 0.3)); })), Value((num(element(w_10384, 2.0)) * 0.9))}), listed({Value(({ Value t8157 = element(kn2_10397, 0.0); (num(t8157) - (num(H6_10382) * 0.36)); })), Value((num(element(w_10384, 3.0)) * 0.7))})}), listed({element(w_10384, 0.0), element(w_10384, 1.0), Value((num(element(w_10384, 1.0)) * 0.9)), element(w_10384, 2.0), element(w_10384, 3.0)})});
}
}
double turn4_10387 = 0.0;
if (truthy(({ const Value t8158 = get(o_10284, NM(626), SITE(5295)); !truthy(t8158) ? t8158 : Value(equal(i_10377, Value(1.0))); }))) {
{
(void)(fx2_10385 = Value(({ Value t8159 = element(get(q2_10285, NM(523), SITE(5296)), 0.0); (num(t8159) - (0.62 * num(H6_10382))); })));
(void)(fy2_10386 = Value((num(H6_10382) * 0.78)));
(void)(turn4_10387 = 1.35);
}
}
if (truthy(({ const Value t8160 = itch_10311; !truthy(t8160) ? t8160 : Value(equal(i_10377, Value(1.0))); }))) {
{
(void)(fx2_10385 = ({ const Value t8161[] = {fx2_10385, add(element(get(q2_10285, NM(744), SITE(5297)), 0.0), Value(0.12)), itch_10311}; call(G.mix_26, undefined, t8161, uint32_t(3)); }));
(void)(fy2_10386 = ({ const Value t8162[] = {fy2_10386, Value((0.86 + (0.05 * num(({ const Value t8163[] = {Value((num(T4_10292) * 40.0))}; call(G.sin3_728, undefined, t8163, uint32_t(1)); }))))), itch_10311}; call(G.mix_26, undefined, t8162, uint32_t(3)); }));
(void)(turn4_10387 = ((-1.2) * num(itch_10311)));
}
}
double pn_10388 = (truthy(get(q2_10285, NM(743), SITE(5298))) ? 0.085 : 0.075); double up6_10389 = ({ Value t8165 = fy2_10386; (num(t8165) - (truthy(({ const double t8164 = rise_10327; !truthy(t8164) ? Value(t8164) : Value(!hind_10378); })) ? rise_10327 : 0.0)); });
if (hind_10378) {
{
Value lean5_10399 = ({ Value t8167 = add(({ const Value t8166[] = {Value(((num(X02_10383) - num(fx2_10385)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp_25, undefined, t8166, uint32_t(3)); }), Value((up6_10389 * 1.6))); add(t8167, Value(turn4_10387)); }); double Mt_10400 = (num(H6_10382) * (truthy(get(q2_10285, NM(743), SITE(5299))) ? 0.3 : 0.33)); Value ft2_10401 = listed({Value(((num(fx2_10385) - 0.02) - (0.25 * up6_10389))), add(fy2_10386, Value(pn_10388))}); Value hk_10402 = listed({Value(({ Value t8170 = ({ Value t8169 = element(ft2_10401, 0.0); add(t8169, Value((num(({ const Value t8168[] = {lean5_10399}; call(G.sin3_728, undefined, t8168, uint32_t(1)); })) * Mt_10400))); }); (num(t8170) - (truthy(get(q2_10285, NM(743), SITE(5300))) ? 0.045 : 0.02)); })), ({ Value t8172 = element(ft2_10401, 1.0); add(t8172, Value((num(({ const Value t8171[] = {lean5_10399}; call(G.cos3_729, undefined, t8171, uint32_t(1)); })) * Mt_10400))); })}); Value d2_10403 = ({ const Value t8173[] = {Value(((num(element(get(q2_10285, NM(523), SITE(5301)), 0.0)) - num(X02_10383)) + 0.02)), Value(((num(H6_10382) - pn_10388) - Mt_10400))}; call(G.hypot3_735, undefined, t8173, uint32_t(2)); }); double la_10404 = (num(d2_10403) * 0.56); double lb_10405 = (num(d2_10403) * 0.54);
return made(SHAPE(81), {Value(far6_10379), Value(hind_10378), listed({top2_10380, ({ const Value t8174[] = {element(top2_10380, 0.0), element(top2_10380, 1.0), element(hk_10402, 0.0), element(hk_10402, 1.0), Value(la_10404), Value(lb_10405), Value(1.0)}; call(G.bend_760, undefined, t8174, uint32_t(7)); }), hk_10402, ft2_10401, listed({({ Value t8175 = fx2_10385; add(t8175, Value((truthy(get(q2_10285, NM(743), SITE(5302))) ? 0.03 : 0.012))); }), add(fy2_10386, Value(0.02))})}), listed({element(w_10384, 0.0), Value((num(element(w_10384, 1.0)) * 1.45)), Value((num(element(w_10384, 1.0)) * 0.8)), element(w_10384, 2.0), element(w_10384, 3.0)})});
}
}
Value ft_10390 = listed({Value(((num(fx2_10385) - 0.012) - (0.5 * up6_10389))), add(fy2_10386, Value(pn_10388))}); double d_10391 = (num(H6_10382) - pn_10388); Value kn_10392 = ({ const Value t8176[] = {element(top2_10380, 0.0), element(top2_10380, 1.0), element(ft_10390, 0.0), element(ft_10390, 1.0), Value((d_10391 * 0.52)), Value((d_10391 * 0.492)), Value(1.0)}; call(G.bend_760, undefined, t8176, uint32_t(7)); });
return made(SHAPE(81), {Value(far6_10379), Value(hind_10378), listed({top2_10380, listed({({ const Value t8177[] = {element(top2_10380, 0.0), element(kn_10392, 0.0), Value(0.5)}; call(G.mix_26, undefined, t8177, uint32_t(3)); }), ({ const Value t8178[] = {element(top2_10380, 1.0), element(kn_10392, 1.0), Value(0.5)}; call(G.mix_26, undefined, t8178, uint32_t(3)); })}), kn_10392, ft_10390, listed({({ Value t8179 = fx2_10385; add(t8179, Value((truthy(get(q2_10285, NM(743), SITE(5303))) ? 0.03 : 0.012))); }), add(fy2_10386, Value(0.02))})}), listed({element(w_10384, 0.0), Value((num(element(w_10384, 1.0)) * 1.12)), Value((num(element(w_10384, 1.0)) * 0.88)), element(w_10384, 2.0), element(w_10384, 3.0)})});
}
// draw 25181
Value w667(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_10823 = num(c.fn->held_()[1]);  Value col_10838 = c[0]; Value w_10839 = c[1]; 
(void)({ const Value t10095 = col_10838; set(c2_10818->v, NM(140), t10095, SITE(6503)); t10095; });
(void)({ Value t10098 = c2_10818->v; ({ const Value t10097 = ({ const Value t10096[] = {w_10839, Value((0.6 / m3_10823))}; call(G.max4_782, undefined, t10096, uint32_t(2)); }); set(t10098, NM(144), t10097, SITE(6504)); t10097; }); });
(void)({ const Value t10099 = c2_10818->v; invoke(t10099, NM(145), SITE(6505), nullptr, uint32_t(0)); });
return undefined;
}
// function 26293
Value w705(const Call& c) { (void)c;     Value q2_11218 = c[0]; 
return (less(lengthOf(q2_11218, SITE(7274)), Value(4.0), 1) ? ({ Arr* t11353 = array(3); spread(t11353, ({ const Value t11354 = q2_11218; ({ const Value t11355[] = {Value(0.0), Value(4.0)}; invoke(t11354, NM(197), SITE(7272), t11355, uint32_t(2)); }); })); t11353->push(f700(element(q2_11218, 4.0), true)); spread(t11353, ({ const Value t11356 = q2_11218; ({ const Value t11357[] = {Value(5.0)}; invoke(t11356, NM(197), SITE(7273), t11357, uint32_t(1)); }); })); Value{t11353}; }) : q2_11218);
}
// function 29095
Value w931(const Call& c) { (void)c;     Value S37_12210 = c[0]; 
return ({ Obj* t14425 = object(4); copyInto(t14425, ({ const Value t14426 = S37_12210; ({ const Value t14427[] = {({ const Value t14428 = S37_12210; ({ const Value t14429[] = {TX(662), TX(876), TX(708)}; invoke(t14428, NM(899), SITE(9162), t14429, uint32_t(3)); }); })}; invoke(t14426, NM(889), SITE(9163), t14427, uint32_t(1)); }); })); t14425->put(NM(123), Value(1.0)); t14425->put(NM(122), Value(1.0)); t14425->put(NM(642), Value(1.0)); Value{t14425}; });
}
// function 29363
Value w975(const Call& c) { (void)c;   const Value S37_12298 = c.fn->held_()[0];  Value a2_12301 = c[0]; Value i_12302 = c[1]; 
return ({ const Value t14987 = a2_12301; ({ const Value t14988[] = {Value(({ double t14989 = (num(get(S37_12298, NM(0), SITE(9563))) - 1.4); (t14989 + (num(i_12302) * 1.4)); })), get(S37_12298, NM(88), SITE(9564))}; invoke(t14987, NM(898), SITE(9565), t14988, uint32_t(2)); }); });
}
// function 29464
Value w990(const Call& c) { (void)c;   const Value S37_12333 = c.fn->held_()[0];  Value d_12337 = c[0]; Value i_12338 = c[1]; 
return ({ const Value t15200 = d_12337; ({ const Value t15201[] = {Value(({ double t15202 = (num(get(S37_12333, NM(0), SITE(9717))) - 2.0); (t15202 + (num(i_12338) * 0.42)); })), get(d_12337, NM(88), SITE(9718)), made(SHAPE(175), {Value(0.8)})}; invoke(t15200, NM(898), SITE(9719), t15201, uint32_t(3)); }); });
}
// function 29899
Value w1061(const Call& c) { (void)c;     Value a2_12485 = c[0]; 
return ({ const Value t16209 = a2_12485; ({ const Value t16210[] = {TX(963), Value(6.0)}; invoke(t16209, NM(902), SITE(10357), t16210, uint32_t(2)); }); });
}
// when 29952
Value w1074(const Call& c) { (void)c;     Value N8_12504 = c[0]; 
return Value(less(get(N8_12504, NM(245), SITE(10437)), Value(9.0), 0));
}
// function 30144
Value w1088(const Call& c) { (void)c;   const Value a2_12553 = c.fn->held_()[0];   
return Value((!truthy(get(a2_12553, NM(931), SITE(10745))) && !truthy(get(a2_12553, NM(410), SITE(10746)))));
}
// function 30909
static Sleeper g1171(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12733 = c[0]; 
Value c2_12734 = ({ const Value t18344 = S37_12733; ({ const Value t18345[] = {TX(1149), add(get(S37_12733, NM(0), SITE(11871)), Value(0.6)), add(get(S37_12733, NM(88), SITE(11872)), Value(0.06)), made(SHAPE(238), {TX(825), Value(2.0), listed({TX(827), TX(828), TX(829)})})}; invoke(t18344, NM(907), SITE(11873), t18345, uint32_t(4)); }); }); Value a2_12735 = ({ const Value t18346 = S37_12733; ({ const Value t18347[] = {TX(661), TX(35)}; invoke(t18346, NM(900), SITE(11874), t18347, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18348 = a2_12735; ({ const Value t18349[] = {Value((num(get(S37_12733, NM(0), SITE(11875))) - 0.8)), get(S37_12733, NM(88), SITE(11876))}; invoke(t18348, NM(898), SITE(11877), t18349, uint32_t(2)); }); })});
(void)({ const double t18350 = 1.0; set(a2_12735, NM(96), Value(t18350), SITE(11878)); t18350; });
(void)(co_await Each{({ const Value t18351 = a2_12735; ({ const Value t18352[] = {TX(173), Value(4.0)}; invoke(t18351, NM(902), SITE(11879), t18352, uint32_t(2)); }); })});
Value l_12736 = Value(array());
{ double i_12737 = 0.0;
for (; (i_12737 < 6.0); (i_12737 = (i_12737 + 1.0))) {
(void)({ const Value t18354 = l_12736; ({ const Value t18355[] = {({ const Value t18356 = S37_12733; ({ const Value t18357[] = {TX(1027), null, made(SHAPE(179), {({ Value t18358 = add(element(get(S37_12733, NM(296), SITE(11880)), 1.0), Value(1.0)); add(t18358, Value((i_12737 * 0.9))); }), Value(({ double t18359 = (num(get(S37_12733, NM(88), SITE(11881))) - 0.2); (t18359 + (i_12737 * 0.06)); })), ({ const Value t18360 = S37_12733; ({ const Value t18361[] = {Value(0.8), Value(1.15)}; invoke(t18360, NM(97), SITE(11882), t18361, uint32_t(2)); }); })})}; invoke(t18356, NM(901), SITE(11883), t18357, uint32_t(3)); }); })}; invoke(t18354, NM(5), SITE(11884), t18355, uint32_t(1)); }); });
} }
(void)({ const Value t18362 = S37_12733; ({ const Value t18363[] = {TX(570), Value((-6.0)), element(l_12736, 0.0)}; invoke(t18362, NM(882), SITE(11885), t18363, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18364 = S37_12733; ({ Arr* t18365 = array(1); spread(t18365, ({ const Value t18366 = l_12736; ({ const Value t18367[] = {Value(function(w1172, "", 2, {S37_12733}, 2))}; invoke(t18366, NM(41), SITE(11886), t18367, uint32_t(1)); }); })); const Value t18365r = invoke(t18364, NM(240), SITE(11887), t18365->a, uint32_t(t18365->n)); keep(t18365); t18365r; }); })});
(void)({ const Value t18368 = l_12736; ({ const Value t18369[] = {Value(function(w1173, "", 2, {S37_12733}, 2))}; invoke(t18368, NM(12), SITE(11888), t18369, uint32_t(1)); }); });
(void)({ const Value t18370 = S37_12733; ({ const Value t18371[] = {TX(976), Value((-10.0)), a2_12735}; invoke(t18370, NM(882), SITE(11889), t18371, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18372 = a2_12735; ({ const Value t18373[] = {TX(916), Value(1.5)}; invoke(t18372, NM(902), SITE(11890), t18373, uint32_t(2)); }); })});
(void)({ const Value t18374 = TX(616); set(a2_12735, NM(10), t18374, SITE(11891)); t18374; });
{ double i_12742 = 0.0;
for (; (i_12742 < 3.0); (i_12742 = (i_12742 + 1.0))) {
{
(void)(co_await Each{({ const Value t18376 = a2_12735; ({ const Value t18377[] = {Value(({ double t18378 = (num(get(S37_12733, NM(0), SITE(11892))) - 0.8); (t18378 + (i_12742 * 0.9)); })), get(S37_12733, NM(88), SITE(11893)), made(SHAPE(185), {Value(true)})}; invoke(t18376, NM(898), SITE(11894), t18377, uint32_t(3)); }); })});
(void)({ const Value t18379 = S37_12733; ({ const Value t18380[] = {TX(570), Value((-8.0)), element(l_12736, i_12742)}; invoke(t18379, NM(882), SITE(11895), t18380, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18381 = a2_12735; ({ const Value t18382[] = {TX(617), Value(1.6)}; invoke(t18381, NM(902), SITE(11896), t18382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18383 = S37_12733; ({ const Value t18384[] = {Value(1.0)}; invoke(t18383, NM(835), SITE(11897), t18384, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18385 = l_12736; ({ const Value t18386[] = {Value(function(w1174, "", 1, {}, 2))}; invoke(t18385, NM(12), SITE(11898), t18386, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18387 = S37_12733; ({ Arr* t18388 = array(1); spread(t18388, ({ const Value t18389 = l_12736; ({ const Value t18390[] = {Value(function(w1175, "", 2, {S37_12733}, 2))}; invoke(t18389, NM(41), SITE(11899), t18390, uint32_t(1)); }); })); const Value t18388r = invoke(t18387, NM(240), SITE(11900), t18388->a, uint32_t(t18388->n)); keep(t18388); t18388r; }); })});
(void)({ const Value t18391 = ({ 0.0; undefined; }); set(a2_12735, NM(10), t18391, SITE(11901)); t18391; });
(void)(co_await Each{({ const Value t18392 = a2_12735; ({ const Value t18393[] = {TX(752), Value(3.0)}; invoke(t18392, NM(902), SITE(11902), t18393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18394 = a2_12735; ({ const Value t18395[] = {TX(721), Value(2.0)}; invoke(t18394, NM(902), SITE(11903), t18395, uint32_t(2)); }); })});
(void)({ const bool t18396 = true; set(c2_12734, NM(908), Value(t18396), SITE(11904)); t18396; });
(void)(co_await Each{({ const Value t18397 = a2_12735; ({ const Value t18398[] = {Value((-1.0))}; invoke(t18397, NM(904), SITE(11905), t18398, uint32_t(1)); }); })});
co_return undefined;
}
Value w1171(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1171(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31304
static Sleeper g1218(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12852 = c[0]; 
Value a2_12853 = ({ const Value t19041 = S37_12852; ({ const Value t19042[] = {TX(674), ({ const Value t19043 = S37_12852; ({ const Value t19044[] = {TX(35), TX(32)}; invoke(t19043, NM(899), SITE(12298), t19044, uint32_t(2)); }); })}; invoke(t19041, NM(900), SITE(12299), t19042, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19045 = a2_12853; ({ const Value t19046[] = {({ Value t19049 = get(G.WC_944, NM(839), SITE(12300)); add(t19049, Value((num(({ const Value t19047 = S37_12852; ({ const Value t19048[] = {Value((-1.0)), Value(1.0)}; invoke(t19047, NM(899), SITE(12301), t19048, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_986, NM(317), SITE(12302)), made(SHAPE(185), {({ const Value t19050 = S37_12852; ({ const Value t19051[] = {Value(0.4)}; invoke(t19050, NM(584), SITE(12303), t19051, uint32_t(1)); }); })})}; invoke(t19045, NM(898), SITE(12304), t19046, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19052[] = {S37_12852, a2_12853}; call(G.toilet_5568, undefined, t19052, uint32_t(2)); })});
if (truthy(({ const Value t19053 = S37_12852; ({ const Value t19054[] = {Value(0.4)}; invoke(t19053, NM(584), SITE(12305), t19054, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19055 = a2_12853; ({ const Value t19056[] = {TX(720), Value(3.0)}; invoke(t19055, NM(902), SITE(12306), t19056, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19057 = a2_12853; invoke(t19057, NM(904), SITE(12307), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1218(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1218(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31519
static Sleeper g1253(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12935 = c[0]; 
Value a2_12936 = ({ const Value t19545 = S37_12935; ({ const Value t19546[] = {({ const Value t19547 = S37_12935; ({ const Value t19548[] = {TX(662), TX(708), TX(679)}; invoke(t19547, NM(899), SITE(12614), t19548, uint32_t(3)); }); }), TX(32)}; invoke(t19545, NM(900), SITE(12615), t19546, uint32_t(2)); }); });
(void)({ const Value t19549 = TX(139); set(a2_12936, NM(10), t19549, SITE(12616)); t19549; });
(void)(co_await Each{({ const Value t19550 = a2_12936; ({ const Value t19551[] = {get(S37_12935, NM(0), SITE(12617)), get(S37_12935, NM(88), SITE(12618))}; invoke(t19550, NM(898), SITE(12619), t19551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19552 = a2_12936; ({ const Value t19553[] = {TX(173), Value(2.0)}; invoke(t19552, NM(902), SITE(12620), t19553, uint32_t(2)); }); })});
(void)({ const Value t19554 = ({ 0.0; undefined; }); set(a2_12936, NM(10), t19554, SITE(12621)); t19554; });
Value c2_12937 = ({ const Value t19555 = S37_12935; ({ const Value t19556[] = {TX(996), get(S37_12935, NM(0), SITE(12622)), add(get(S37_12935, NM(88), SITE(12623)), Value(0.04))}; invoke(t19555, NM(907), SITE(12624), t19556, uint32_t(3)); }); }); Value g_12938 = ({ const Value t19557 = S37_12935; ({ const Value t19558[] = {TX(1217), add(get(S37_12935, NM(0), SITE(12625)), Value(1.0)), get(S37_12935, NM(88), SITE(12626))}; invoke(t19557, NM(907), SITE(12627), t19558, uint32_t(3)); }); }); Value k_12939 = ({ const Value t19559 = S37_12935; ({ const Value t19560[] = {TX(753), add(get(S37_12935, NM(0), SITE(12628)), Value(1.0)), Value((num(get(S37_12935, NM(88), SITE(12629))) - 0.04)), made(SHAPE(225), {Value(0.8), Value(0.16)})}; invoke(t19559, NM(907), SITE(12630), t19560, uint32_t(4)); }); });
(void)({ const double t19561 = 1.0; set(a2_12936, NM(96), Value(t19561), SITE(12631)); t19561; });
(void)({ const Value t19562 = TX(856); set(a2_12936, NM(438), t19562, SITE(12632)); t19562; });
{ double i_12940 = 0.0;
for (; ({ double t19566 = i_12940; less(Value(t19566), ({ const Value t19564 = S37_12935; ({ const Value t19565[] = {Value(5.0), Value(7.0)}; invoke(t19564, NM(899), SITE(12633), t19565, uint32_t(2)); }); }), 0); }); (i_12940 = (i_12940 + 1.0))) {
(void)(co_await Each{({ const Value t19567 = a2_12936; ({ const Value t19568[] = {({ const Value t19569 = S37_12935; ({ const Value t19570[] = {TX(856), TX(1156), TX(999), TX(856)}; invoke(t19569, NM(899), SITE(12634), t19570, uint32_t(4)); }); }), ({ const Value t19571 = S37_12935; ({ const Value t19572[] = {Value(5.0), Value(10.0)}; invoke(t19571, NM(97), SITE(12635), t19572, uint32_t(2)); }); }), made(SHAPE(101), {({ const Value t19573 = S37_12935; ({ const Value t19574[] = {TX(613), ({ 0.0; undefined; }), TX(666)}; invoke(t19573, NM(899), SITE(12636), t19574, uint32_t(3)); }); }), TX(1157)})}; invoke(t19567, NM(902), SITE(12637), t19568, uint32_t(3)); }); })});
} }
(void)({ const double t19575 = 0.0; set(a2_12936, NM(438), Value(t19575), SITE(12638)); t19575; });
(void)({ const bool t19576 = true; set(k_12939, NM(908), Value(t19576), SITE(12639)); t19576; });
(void)(co_await Each{({ const Value t19577 = a2_12936; ({ const Value t19578[] = {TX(173), Value(3.0)}; invoke(t19577, NM(902), SITE(12640), t19578, uint32_t(2)); }); })});
(void)({ const bool t19580 = ({ const bool t19579 = true; set(g_12938, NM(908), Value(t19579), SITE(12641)); t19579; }); set(c2_12937, NM(908), Value(t19580), SITE(12642)); t19580; });
(void)(co_await Each{({ const Value t19581 = a2_12936; ({ const Value t19582[] = {Value(1.0)}; invoke(t19581, NM(904), SITE(12643), t19582, uint32_t(1)); }); })});
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33616
static Sleeper g1349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13295 = c[0]; 
const Value t21815 = listOf(({ const Value t21814[] = {S37_13295, TX(662), Value(2.0)}; call(G.group4_997, undefined, t21814, uint32_t(3)); })); Value a2_13296 = element(t21815, 0.0); Value b_13297 = element(t21815, 1.0); Value t_13298 = ({ const Value t21816 = S37_13295; ({ const Value t21817[] = {TX(1313), Value((num(get(S37_13295, NM(0), SITE(14074))) - 1.8)), get(S37_13295, NM(88), SITE(14075))}; invoke(t21816, NM(907), SITE(14076), t21817, uint32_t(3)); }); });
(void)({ const bool t21818 = true; set(t_13298, NM(931), Value(t21818), SITE(14077)); t21818; });
(void)(co_await Each{({ const Value t21819 = a2_13296; ({ const Value t21820[] = {Value((num(get(S37_13295, NM(0), SITE(14078))) - 2.2)), get(S37_13295, NM(88), SITE(14079)), G.slow2_996}; invoke(t21819, NM(898), SITE(14080), t21820, uint32_t(3)); }); })});
(void)({ const bool t21821 = false; set(t_13298, NM(931), Value(t21821), SITE(14081)); t21821; });
(void)({ const double t21822 = 1.0; set(a2_13296, NM(96), Value(t21822), SITE(14082)); t21822; });
(void)({ const Value t21823 = TX(924); set(b_13297, NM(10), t21823, SITE(14083)); t21823; });
(void)({ const Value t21824 = S37_13295; ({ const Value t21825[] = {({ const Value t21826 = b_13297; ({ const Value t21827[] = {add(get(S37_13295, NM(0), SITE(14084)), Value(2.4)), get(S37_13295, NM(88), SITE(14085)), G.slow2_996}; invoke(t21826, NM(898), SITE(14086), t21827, uint32_t(3)); }); })}; invoke(t21824, NM(291), SITE(14087), t21825, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21828 = a2_13296; ({ const Value t21829[] = {TX(173), Value(5.0)}; invoke(t21828, NM(902), SITE(14088), t21829, uint32_t(2)); }); })});
(void)({ const double t21830 = (-1.0); set(b_13297, NM(96), Value(t21830), SITE(14089)); t21830; });
{ double i_13299 = 0.0;
for (; ({ double t21834 = i_13299; less(Value(t21834), ({ const Value t21832 = S37_13295; ({ const Value t21833[] = {Value(2.0), Value(3.0)}; invoke(t21832, NM(899), SITE(14090), t21833, uint32_t(2)); }); }), 0); }); (i_13299 = (i_13299 + 1.0))) {
{
(void)(co_await Each{({ const Value t21835 = S37_13295; ({ const Value t21836[] = {({ const Value t21837 = a2_13296; ({ const Value t21838[] = {TX(950), ({ const Value t21839 = S37_13295; ({ const Value t21840[] = {Value(3.0), Value(5.0)}; invoke(t21839, NM(97), SITE(14091), t21840, uint32_t(2)); }); })}; invoke(t21837, NM(902), SITE(14092), t21838, uint32_t(2)); }); }), ({ const Value t21841 = b_13297; ({ const Value t21842[] = {TX(909), Value(4.0), made(SHAPE(98), {TX(924)})}; invoke(t21841, NM(902), SITE(14093), t21842, uint32_t(3)); }); })}; invoke(t21835, NM(240), SITE(14094), t21836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21843 = a2_13296; ({ const Value t21844[] = {({ const Value t21845 = S37_13295; ({ const Value t21846[] = {TX(949), TX(459)}; invoke(t21845, NM(899), SITE(14095), t21846, uint32_t(2)); }); }), Value(1.4)}; invoke(t21843, NM(902), SITE(14096), t21844, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21847 = b_13297; ({ const Value t21848[] = {({ Value t21851 = get(b_13297, NM(0), SITE(14097)); add(t21851, ({ const Value t21849 = S37_13295; ({ const Value t21850[] = {Value((-0.5)), Value(0.6)}; invoke(t21849, NM(97), SITE(14098), t21850, uint32_t(2)); }); })); }), get(S37_13295, NM(88), SITE(14099)), G.slow2_996}; invoke(t21847, NM(898), SITE(14100), t21848, uint32_t(3)); }); })});
(void)({ const double t21852 = (-1.0); set(b_13297, NM(96), Value(t21852), SITE(14101)); t21852; });
}
} }
(void)(co_await Each{({ const Value t21853 = a2_13296; ({ const Value t21854[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(683)})}; invoke(t21853, NM(902), SITE(14102), t21854, uint32_t(3)); }); })});
(void)({ const bool t21855 = true; set(t_13298, NM(908), Value(t21855), SITE(14103)); t21855; });
(void)(co_await Each{({ const Value t21856 = S37_13295; ({ const Value t21857[] = {({ const Value t21858 = a2_13296; ({ const Value t21859[] = {Value(1.0), G.slow2_996}; invoke(t21858, NM(904), SITE(14104), t21859, uint32_t(2)); }); }), ({ const Value t21860 = b_13297; ({ const Value t21861[] = {Value(1.0), G.slow2_996}; invoke(t21860, NM(904), SITE(14105), t21861, uint32_t(2)); }); })}; invoke(t21856, NM(240), SITE(14106), t21857, uint32_t(2)); }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34058
Value w1425(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_13487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13489 = c.fn->held_()[1];  Value a2_13493 = c[0]; Value b_13494 = c[1]; 
return (({ Value t22762 = ({ Value t22758 = ({ const Value t22756[] = {Value((num(b_13494) - num(x2_13487->v)))}; call(G.abs6_1003, undefined, t22756, uint32_t(1)); }); add(t22758, Value((num(({ const Value t22757[] = {Value((num(b_13494) - num(X_13489)))}; call(G.abs6_1003, undefined, t22757, uint32_t(1)); })) * 0.5))); }); less(t22762, ({ Value t22761 = ({ const Value t22759[] = {Value((num(a2_13493) - num(x2_13487->v)))}; call(G.abs6_1003, undefined, t22759, uint32_t(1)); }); add(t22761, Value((num(({ const Value t22760[] = {Value((num(a2_13493) - num(X_13489)))}; call(G.abs6_1003, undefined, t22760, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_13494 : a2_13493);
}
// X 35854
Value f1449(double i_13659, Value g_13642, Value q2_13652) { Globals& G = *now_; 
return ({ Value t23225 = get(g_13642, NM(90), SITE(15136)); add(t23225, Value((truthy(get(q2_13652, NM(435), SITE(15139))) ? (({ double t23224 = (num(({ const Value t23223[] = {get(g_13642, NM(1), SITE(15137)), Value(i_13659)}; call(G.hash_29, undefined, t23223, uint32_t(2)); })) - 0.5); (t23224 * num(get(q2_13652, NM(435), SITE(15138)))); }) * 2.0) : 0.0))); });
}
// function 37987
Value w1483(const Call& c) { (void)c;   const double x02_13892 = num(c.fn->held_()[0]); const double s2_13891 = num(c.fn->held_()[1]); const Value high4_13893 = c.fn->held_()[2];  const Value t23869 = listOf(c[0]); Value x_13908 = element(t23869, 0.0); Value y_13909 = element(t23869, 1.0); 
return listed({Value(((num(x_13908) - x02_13892) * s2_13891)), Value(((num(high4_13893) - num(y_13909)) * s2_13891))});
}
// function 42062
Value w1604(const Call& c) { (void)c;     Value h4_14884 = c[0]; 
return ({ const Value t25883[] = {h4_14884, Value(16.0)}; call(global(NM(1087), SITE(17075)), undefined, t25883, uint32_t(2)); });
}
// clean 44516
Value f1665(Value w_15483, Value h4_15484, Value was_15485, Value wasg_15486) { Globals& G = *now_; 
Value t_15487 = call(G.now2_1240, undefined, nullptr, uint32_t(0));
if (truthy(was_15485)) {
(void)f1664(was_15485, wasg_15486);
}
double at14_15488 = (-1.0);
{ double i_15491 = 0.0;
for (; ({ double t27433 = i_15491; less(Value(t27433), lengthOf(G.old_1238, SITE(17938)), 0); }); (i_15491 = (i_15491 + 1.0))) {
{
Value q2_15492 = ({ Value t27434 = G.old_1238; element(t27434, i_15491); });
if (({ double t27435 = (num(t_15487) - num(get(q2_15492, NM(6), SITE(17939)))); (t27435 < G.REST_1235); })) {
break;
}
if ((((at14_15488 < 0.0) && equal(get(get(q2_15492, NM(653), SITE(17940)), NM(51), SITE(17941)), w_15483)) && equal(get(get(q2_15492, NM(653), SITE(17942)), NM(344), SITE(17943)), h4_15484))) {
(void)(at14_15488 = i_15491);
}
}
} }
Value hit2_15489 = ((at14_15488 >= 0.0) ? element(({ const Value t27436 = G.old_1238; ({ const Value t27437[] = {Value(at14_15488), Value(1.0)}; invoke(t27436, NM(292), SITE(17944), t27437, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t27441 = lengthOf(G.old_1238, SITE(17945)); !truthy(t27441) ? t27441 : Value((({ double t27438 = (num(t_15487) - num(get(element(G.old_1238, 0.0), NM(6), SITE(17946)))); (t27438 > G.LONG3_1236); }) || (({ Value t27439 = G.held3_1239; less(t27439, Value(G.MOST4_1237), 1); }) && ({ double t27440 = (num(t_15487) - num(get(element(G.old_1238, 0.0), NM(6), SITE(17947)))); (t27440 > G.REST_1235); })))); }))) {
(void)({ const Value t27442[] = {({ const Value t27443 = G.old_1238; invoke(t27443, NM(208), SITE(17948), nullptr, uint32_t(0)); })}; call(G.wipe_1242, undefined, t27442, uint32_t(1)); });
}
if (truthy(hit2_15489)) {
{
(void)(G.held3_1239 = Value(({ Value t27445 = G.held3_1239; (num(t27445) - num(({ const Value t27444[] = {hit2_15489}; call(G.size_1241, undefined, t27444, uint32_t(1)); }))); })));
return hit2_15489;
}
}
Value can5_15490 = ({ const Value t27446 = global(NM(31), SITE(17949)); ({ const Value t27447[] = {TX(310)}; invoke(t27446, NM(604), SITE(17950), t27447, uint32_t(1)); }); });
(void)({ const Value t27448 = w_15483; set(can5_15490, NM(51), t27448, SITE(17951)); t27448; });
(void)({ const Value t27449 = h4_15484; set(can5_15490, NM(344), t27449, SITE(17952)); t27449; });
return made(SHAPE(307), {can5_15490, ({ const Value t27450 = can5_15490; ({ const Value t27451[] = {TX(311)}; invoke(t27450, NM(605), SITE(17953), t27451, uint32_t(1)); }); })});
}
// level2 45343
double f1677(double q2_15819) { 
return ((q2_15819 < 0.86) ? 0.0 : ((q2_15819 < 1.2) ? 1.2 : ((q2_15819 < 1.7) ? 1.7 : 2.4)));
}
// deep4 45527
Value f1693(double i_16058, Value z_16027, Value H6_16024, Value land_16040, double G15_16045, double zz_16043) { 
Value id_16059 = glue({TX(1591), z_16027, TX(103), Value(i_16058)});
Value q2_16060 = ({ const Value t28473 = get(H6_16024, NM(1188), SITE(18601)); ({ const Value t28474[] = {id_16059}; invoke(t28473, NM(159), SITE(18602), t28474, uint32_t(1)); }); });
if (({ Value t28475 = q2_16060; equal(t28475, ({ 0.0; undefined; })); })) {
{
(void)(q2_16060 = Value(1000000000.0));
{ double e_16061 = (-2.0);
for (; (e_16061 <= 2.0); (e_16061 = (e_16061 + 1.0))) {
(void)(q2_16060 = Value(({ Value t28479 = q2_16060; Jmin(num(t28479), num(({ const Value t28477 = land_16040; ({ const Value t28478[] = {Value(((i_16058 + (e_16061 * 0.22)) * G15_16045)), Value(zz_16043)}; invoke(t28477, NM(6), SITE(18603), t28478, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t28480 = get(H6_16024, NM(1188), SITE(18604)); ({ const Value t28481[] = {id_16059, q2_16060}; invoke(t28480, NM(162), SITE(18605), t28481, uint32_t(2)); }); });
}
}
return q2_16060;
}
// function 48929
Value w1723(const Call& c) { (void)c;     Value p2_16220 = c[0]; 
(void)({ const Value t28856 = p2_16220; ({ const Value t28857[] = {Value(0.0), Value(0.0), Value(0.06), TX(1639)}; invoke(t28856, NM(94), SITE(18816), t28857, uint32_t(4)); }); });
(void)({ const Value t28858 = p2_16220; ({ const Value t28859[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1643)}; invoke(t28858, NM(584), SITE(18817), t28859, uint32_t(2)); }); });
{ double e_16221 = 0.0;
for (; (e_16221 < 4.0); (e_16221 = (e_16221 + 1.0))) {
(void)({ const Value t28861 = p2_16220; ({ const Value t28862[] = {listed({listed({Value(((-0.01) + (e_16221 * 0.014))), Value(0.02)}), listed({Value((e_16221 * 0.014)), Value(0.1)})}), TX(1660), Value(0.004)}; invoke(t28861, NM(168), SITE(18818), t28862, uint32_t(3)); }); });
} }
return undefined;
}
// function 49479
Value w1764(const Call& c) { (void)c;   const Value c2_16291 = c.fn->held_()[0];  Value p_16476 = c[0]; Value i_16477 = c[1]; 
return ({ const Value t29452 = c2_16291; const Value t29453 = element(t29452, (truthy(i_16477) ? TX(89) : TX(90))); ({ const Value t29454[] = {element(p_16476, 0.0), Value((({ Value t29455 = element(p_16476, 1.0); (num(t29455) - num(element(p_16476, 2.0))); }) - 1.0))}; call(t29453, t29452, t29454, uint32_t(2)); }); });
}
// function 49672
Value w1784(const Call& c) { (void)c;   const Value o_16521 = c.fn->held_()[0]; const Value c2_16522 = c.fn->held_()[1];  Value p_16656 = c[0]; Value x_16657 = c[1]; Value y_16658 = c[2]; Value k_16659 = c[3]; 
if (equal(get(p_16656, NM(117), SITE(19222)), TX(1724))) {
(void)f1782(p_16656, x_16657, y_16658, k_16659, true, o_16521, c2_16522);
}
return undefined;
}
// grow3 53242
Value f1984(Value i_18470, Value world_17716, Value n3_18453, Value slot_18455, Box* RG_17728, bool close3_18460, Value z_18454, Box* land_17732, Box* blocked_17860, Box* tunnels_17856, Box* stations_17857) { Globals& G = *now_; 
Value r_18471 = ({ const Value t34226[] = {get(world_17716, NM(86), SITE(22039)), add(Value(500.0), n3_18453), i_18470}; call(G.hash_29, undefined, t34226, uint32_t(3)); }); double X_18472 = (num(add(i_18470, Value((0.8 * num(({ const Value t34227[] = {get(world_17716, NM(86), SITE(22040)), add(Value(520.0), n3_18453), i_18470}; call(G.hash_29, undefined, t34227, uint32_t(3)); })))))) * num(slot_18455)); double grove_18473 = ({ double t34230 = (num(({ const Value t34228[] = {get(world_17716, NM(86), SITE(22041)), Value(540.0), Value(((X_18472 / 420.0) + (num(n3_18453) * 7.3)))}; call(G.noise_30, undefined, t34228, uint32_t(3)); })) * 0.5); (t34230 + (num(({ const Value t34229[] = {get(world_17716, NM(86), SITE(22042)), Value(541.0), Value(((X_18472 / 90.0) + (num(n3_18453) * 3.1)))}; call(G.noise_30, undefined, t34229, uint32_t(3)); })) * 0.3)); });
if (less(r_18471, Value(0.99), 1)) {
return null;
}
const Value t34233 = listOf(({ const Value t34231 = world_17716; ({ const Value t34232[] = {Value(X_18472)}; invoke(t34231, NM(379), SITE(22043), t34232, uint32_t(1)); }); })); Value ka_18474 = element(t34233, 0.0); Value kb_18475 = element(t34233, 1.0); Value t_18476 = element(t34233, 2.0); Value mixd_18477 = (truthy(({ const Value t34235 = get(element(RG_17728->v, ka_18474), NM(458), SITE(22044)); truthy(t34235) ? t34235 : get(element(RG_17728->v, kb_18475), NM(458), SITE(22045)); })) ? Value((num(({ const Value t34234[] = {t_18476, Value(0.35), Value(0.5)}; call(G.ease_28, undefined, t34234, uint32_t(3)); })) * 0.5)) : t_18476); Value kind3_18478 = (less(({ const Value t34236[] = {get(world_17716, NM(86), SITE(22046)), add(Value(560.0), n3_18453), i_18470}; call(G.hash_29, undefined, t34236, uint32_t(3)); }), mixd_18477, 0) ? kb_18475 : ka_18474);
Value p_18479 = ({ const Value t34237[] = {get(element(RG_17728->v, ka_18474), NM(871), SITE(22047)), get(element(RG_17728->v, kb_18475), NM(871), SITE(22048)), t_18476}; call(G.mix_26, undefined, t34237, uint32_t(3)); });
(void)(p_18479 = Value(({ Value t34242 = ({ const Value t34238[] = {({ Value t34239 = p_18479; add(t34239, Value((grove_18473 * (truthy(get(element(RG_17728->v, kind3_18478), NM(458), SITE(22049))) ? 0.25 : (less(p_18479, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp_25, undefined, t34238, uint32_t(1)); }); (num(t34242) * (close3_18460 ? (less(z_18454, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t34240 = get(element(RG_17728->v, kind3_18478), NM(873), SITE(22050)); truthy(t34240) ? t34240 : Value(0.0); }))))) : (truthy(({ const bool t34241 = less(z_18454, Value(200.0), 1); !t34241 ? Value(t34241) : get(element(RG_17728->v, kind3_18478), NM(1403), SITE(22051)); })) ? 0.55 : 1.0))); })));
if ((less(r_18471, p_18479, 1) || less(r_18471, Value(({ Value t34245 = p_18479; (num(t34245) * num(({ const Value t34243 = land_17732->v; ({ const Value t34244[] = {Value(X_18472), z_18454}; invoke(t34243, NM(350), SITE(22052), t34244, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t34248 = less(z_18454, add(f2197(Value(X_18472), world_17716), Value(3.0)), 0); t34248 ? Value(t34248) : ({ const Value t34246 = get(land_17732->v, NM(309), SITE(22053)); ({ const Value t34247[] = {Value(X_18472), z_18454}; invoke(t34246, NM(468), SITE(22054), t34247, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_18480 = Value(false);
Value H6_18481 = element(({ const Value t34249 = land_17732->v; ({ const Value t34250[] = {Value(X_18472), z_18454, add(Value(700.0), n3_18453)}; invoke(t34249, NM(344), SITE(22055), t34250, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t34269 = ({ const Value t34263 = ({ const Value t34260 = ({ const Value t34252 = ({ const Value t34251 = get(element(RG_17728->v, ka_18474), NM(439), SITE(22056)); truthy(t34251) ? t34251 : get(element(RG_17728->v, kb_18475), NM(439), SITE(22057)); }); !truthy(t34252) ? t34252 : Value(less(H6_18481, Value((truthy(get(element(RG_17728->v, kind3_18478), NM(1273), SITE(22058))) ? 0.8 : 4.0)), 0)); }); truthy(t34260) ? t34260 : ({ const Value t34259 = ({ Value t34254; t34254 = ({ const Value t34256 = ({ const Value t34255 = get(element(RG_17728->v, ka_18474), NM(400), SITE(22059)); truthy(t34255) ? t34255 : get(element(RG_17728->v, kb_18475), NM(400), SITE(22060)); }); if (t34256.none()) goto L34253; get(t34256, NM(401), SITE(22061)); }); L34253: t34254; }); !truthy(t34259) ? t34259 : Value(less(H6_18481, ({ Value t34258 = get(({ const Value t34257 = get(element(RG_17728->v, ka_18474), NM(400), SITE(22062)); truthy(t34257) ? t34257 : get(element(RG_17728->v, kb_18475), NM(400), SITE(22063)); }), NM(401), SITE(22064)); add(t34258, Value((truthy(get(element(RG_17728->v, kind3_18478), NM(1273), SITE(22065))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t34263) ? t34263 : ({ const Value t34262 = ({ const Value t34261 = get(element(RG_17728->v, kind3_18478), NM(161), SITE(22066)); !truthy(t34261) ? t34261 : Value(less(z_18454, element(get(element(RG_17728->v, kind3_18478), NM(161), SITE(22067)), 0.0), 3)); }); !truthy(t34262) ? t34262 : Value(less(z_18454, element(get(element(RG_17728->v, kind3_18478), NM(161), SITE(22068)), 1.0), 2)); }); }); truthy(t34269) ? t34269 : ({ const Value t34268 = ({ const Value t34266 = get(element(RG_17728->v, kind3_18478), NM(1404), SITE(22069)); !truthy(t34266) ? t34266 : Value(less(H6_18481, ({ Value t34265 = get(element(RG_17728->v, kind3_18478), NM(1404), SITE(22070)); add(t34265, Value((90.0 * num(({ const Value t34264[] = {get(world_17716, NM(86), SITE(22071)), Value(546.0), Value((X_18472 / 260.0))}; call(G.noise_30, undefined, t34264, uint32_t(3)); }))))); }), 1)); }); !truthy(t34268) ? t34268 : Value(!truthy((high4_18480 = ({ const Value t34267 = get(element(RG_17728->v, kind3_18478), NM(1405), SITE(22072)); !truthy(t34267) ? t34267 : Value(less(r_18471, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_18480) && !truthy(get(element(RG_17728->v, kind3_18478), NM(1404), SITE(22073)))) && less(H6_18481, Value(1850.0), 1)) && ({ Value t34272 = ({ const Value t34270[] = {get(world_17716, NM(86), SITE(22074)), Value(581.0), i_18470}; call(G.hash_29, undefined, t34270, uint32_t(3)); }); less(t34272, ({ const Value t34271[] = {H6_18481, Value(1800.0), Value(2150.0)}; call(G.ease_28, undefined, t34271, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t34273 = land_17732->v; ({ const Value t34274[] = {Value(X_18472), z_18454}; invoke(t34273, NM(278), SITE(22075), t34274, uint32_t(2)); }); }), Value(3.0), 1) && less(z_18454, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t34276 = less(z_18454, Value(62.0), 0); !t34276 ? Value(t34276) : ({ const Value t34275 = get(element(RG_17728->v, ka_18474), NM(79), SITE(22076)); truthy(t34275) ? t34275 : get(element(RG_17728->v, kb_18475), NM(79), SITE(22077)); }); }))) {
return null;
}
if (truthy(({ const bool t34280 = less(z_18454, Value(130.0), 0); !t34280 ? Value(t34280) : ({ const bool t34279 = f2205(Value(X_18472), tunnels_17856, stations_17857); t34279 ? Value(t34279) : lengthOf(({ const Value t34277 = world_17716; ({ const Value t34278[] = {Value((X_18472 - 6.0)), Value((X_18472 + 6.0)), TX(189)}; invoke(t34277, NM(73), SITE(22078), t34278, uint32_t(3)); }); }), SITE(22079)); }); }))) {
return null;
}
Value name3_18482 = (truthy(high4_18480) ? listed({TX(97), Value(0.6), Value(2.4)}) : ({ const Value t34281 = element(RG_17728->v, kind3_18478); ({ const Value t34282[] = {({ const Value t34283[] = {get(world_17716, NM(86), SITE(22080)), add(Value(585.0), n3_18453), i_18470}; call(G.hash_29, undefined, t34283, uint32_t(3)); }), (truthy(get(element(RG_17728->v, kind3_18478), NM(458), SITE(22082))) ? ({ const Value t34284[] = {get(world_17716, NM(86), SITE(22081)), Value(545.0), Value((X_18472 / 70000.0))}; call(G.noise_30, undefined, t34284, uint32_t(3)); }) : Value(0.0)), H6_18481}; invoke(t34281, NM(872), SITE(22083), t34282, uint32_t(3)); }); })); const Value t34285 = listOf(name3_18482); Value name_18483 = element(t34285, 0.0); Value lo_18484 = element(t34285, 1.0); Value hi__18485 = element(t34285, 2.0);
return made(SHAPE(382), {Value(X_18472), H6_18481, name_18483, Value(({ double t34288 = (num(({ const Value t34286[] = {lo_18484, hi__18485, ({ const Value t34287[] = {get(world_17716, NM(86), SITE(22084)), Value(595.0), i_18470}; call(G.hash_29, undefined, t34287, uint32_t(3)); })}; call(G.mix_26, undefined, t34286, uint32_t(3)); })) * (close3_18460 ? 0.72 : 1.0)); (t34288 * ((less(H6_18481, Value(1500.0), 1) && !equal(name_18483, TX(97))) ? 0.7 : 1.0)); })), ({ const Value t34289[] = {get(world_17716, NM(86), SITE(22085)), Value(590.0), i_18470}; call(G.hash_29, undefined, t34289, uint32_t(3)); }), Value(double(i32((num(({ const Value t34290[] = {get(world_17716, NM(86), SITE(22086)), Value(596.0), i_18470}; call(G.hash_29, undefined, t34290, uint32_t(3)); })) * 3.0)) | i32(0.0)))});
}
Value w1984(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; const Value n3_18453 = c.fn->held_()[1]; const Value slot_18455 = c.fn->held_()[2]; Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_18460 = truthy(c.fn->held_()[4]); const Value z_18454 = c.fn->held_()[5]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_17860 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_17856 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_17857 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1984(c[0], world_17716, n3_18453, slot_18455, RG_17728, close3_18460, z_18454, land_17732, blocked_17860, tunnels_17856, stations_17857)); }
// function 54973
Value w2104(const Call& c) { (void)c;   Box* X_19323 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_19334 = c[0]; 
return Value((((equal(get(i_19334, NM(9), SITE(23379)), TX(45)) || equal(get(i_19334, NM(9), SITE(23380)), TX(44))) && ({ Value t36607 = X_19323->v; less(t36607, Value((num(get(i_19334, NM(64), SITE(23381))) - 5.0)), 1); })) && ({ Value t36608 = X_19323->v; less(t36608, add(get(i_19334, NM(65), SITE(23382)), Value(5.0)), 0); })));
}
// function 52447
Value w2200(const Call& c) { (void)c;   Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19909 = c[0]; 
return Value(((equal(get(i_19909, NM(9), SITE(24199)), TX(44)) && less(get(i_19909, NM(64), SITE(24200)), X12_17847->v, 0)) && less(get(i_19909, NM(65), SITE(24201)), X02_17846->v, 1)));
}
// full 57510
Value f2310(double X_20479, Value items_20443) { 
return ({ const Value t38897 = items_20443; ({ const Value t38898[] = {Value(function(w2311, "", 1, {Value(X_20479)}, 2))}; invoke(t38897, NM(8), SITE(24940), t38898, uint32_t(1)); }); });
}
// h4 57511
Value f2312(double n3_20481, Value sd_20448, Box* g_20467) { Globals& G = *now_; 
return ({ const Value t38904[] = {sd_20448, Value((1740.0 + n3_20481)), g_20467->v}; call(G.hash_29, undefined, t38904, uint32_t(3)); });
}
// function 63804
Value w2474(const Call& c) { (void)c;   const Value x_21623 = c.fn->held_()[0]; const double d_21625 = num(c.fn->held_()[1]); const double y_21624 = num(c.fn->held_()[2]);  const Value t41254 = listOf(c[0]); Value a2_21630 = element(t41254, 0.0); Value b_21631 = element(t41254, 1.0); 
return listed({add(x_21623, Value((num(a2_21630) * d_21625))), add(Value(y_21624), b_21631)});
}
// function 67471
Value w2537(const Call& c) { (void)c;   const double x_22045 = num(c.fn->held_()[0]); const double w_22047 = num(c.fn->held_()[1]); const double y_22046 = num(c.fn->held_()[2]); const double h4_22048 = num(c.fn->held_()[3]);  Value a2_22054 = c[0]; 
return listed({listed({Value((x_22045 + (num(a2_22054) * w_22047))), Value((y_22046 + (h4_22048 * 0.1)))}), listed({Value((x_22045 + ((num(a2_22054) * w_22047) * 1.15))), Value((y_22046 + (h4_22048 * (0.7 - ((num(a2_22054) * num(a2_22054)) * 0.5)))))})});
}
// crop 69537
Value f2616(Value d_22628, Value high4_22629) { if (missing(high4_22629)) high4_22629 = Value(0.0); 
(void)(d_22628 = Value(Jmod((Jmod(num(d_22628), 365.0) + 365.0), 365.0)));
Value l_22630 = (truthy(high4_22629) ? listed({listed({Value(142.0), Value(172.0), TX(47)}), listed({Value(172.0), Value(192.0), TX(13)}), listed({Value(192.0), Value(248.0), TX(20)}), listed({Value(248.0), Value(282.0), TX(1967)})}) : listed({listed({Value(12.0), Value(28.0), TX(47)}), listed({Value(28.0), Value(48.0), TX(13)}), listed({Value(48.0), Value(108.0), TX(20)}), listed({Value(108.0), Value(138.0), TX(1967)}), listed({Value(152.0), Value(166.0), TX(47)}), listed({Value(166.0), Value(186.0), TX(13)}), listed({Value(186.0), Value(246.0), TX(20)}), listed({Value(246.0), Value(278.0), TX(1967)}), listed({Value(318.0), Value(365.0), TX(47)})}));
for (Walk t43375(l_22630); t43375.next();) { const Value t43376 = listOf(t43375.now()); Value a2_22631 = element(t43376, 0.0); Value b_22632 = element(t43376, 1.0); Value k_22633 = element(t43376, 2.0);
if ((less(d_22628, a2_22631, 3) && less(d_22628, b_22632, 0))) {
return listed({k_22633, Value(({ double t43377 = (num(d_22628) - num(a2_22631)); (t43377 / (num(b_22632) - num(a2_22631))); }))});
}
}
return listed({TX(1968), Value(0.5)});
}
Value w2616(const Call& c) { (void)c;  return Value(f2616(c[0], c[1])); }
// dome3 72148
Value f2700(double y02_23382, double y12_23383, double k_23384, Value col_23385, Value P14_23360, double a2_23361, double w_23372, Value h4_23362, bool fine_23367) { Globals& G = *now_; 
return ({ const Value t45014 = P14_23360; ({ const Value t45015[] = {listed({listed({Value((a2_23361 - (w_23372 * k_23384))), Value((num(h4_23362) * y02_23382))}), listed({Value((a2_23361 - ((w_23372 * k_23384) * 0.96))), Value((num(h4_23362) * num(({ const Value t45016[] = {Value(y02_23382), Value(y12_23383), Value(0.5)}; call(G.mix_26, undefined, t45016, uint32_t(3)); })))), Value((a2_23361 - ((w_23372 * k_23384) * 0.34))), Value((num(h4_23362) * num(({ const Value t45017[] = {Value(y02_23382), Value(y12_23383), Value(0.82)}; call(G.mix_26, undefined, t45017, uint32_t(3)); }))))}), listed({Value((a2_23361 - (w_23372 * 0.035))), Value((num(h4_23362) * y12_23383))}), listed({Value((a2_23361 + (w_23372 * 0.035))), Value((num(h4_23362) * y12_23383))}), listed({Value((a2_23361 + ((w_23372 * k_23384) * 0.34))), Value((num(h4_23362) * num(({ const Value t45018[] = {Value(y02_23382), Value(y12_23383), Value(0.82)}; call(G.mix_26, undefined, t45018, uint32_t(3)); }))))}), listed({Value((a2_23361 + ((w_23372 * k_23384) * 0.96))), Value((num(h4_23362) * num(({ const Value t45019[] = {Value(y02_23382), Value(y12_23383), Value(0.5)}; call(G.mix_26, undefined, t45019, uint32_t(3)); })))), Value((a2_23361 + (w_23372 * k_23384))), Value((num(h4_23362) * y02_23382))})}), col_23385, Value(fine_23367)}; invoke(t45014, NM(461), SITE(28665), t45015, uint32_t(3)); }); });
}
// function 72197
Value w2706(const Call& c) { (void)c;   const double X_23417 = num(c.fn->held_()[0]); const Value z_23391 = c.fn->held_()[1];  Value q2_23426 = c[0]; 
return Value(({ double t45065 = std::fabs((num(get(q2_23426, NM(64), SITE(28702))) - X_23417)); (t45065 < (45.0 + (num(z_23391) * 0.1))); }));
}
// function 73885
Value w2752(const Call& c) { (void)c;     Value q2_23851 = c[0]; 
return ({ const Value t46054 = get(q2_23851, NM(1553), SITE(29233)); truthy(t46054) ? t46054 : Value(0.0); });
}
// r 78127
Value f2801(double n3_24286, Value sd_24271, Box* e_24274, Box* i_24279) { Globals& G = *now_; 
return ({ const Value t46961[] = {sd_24271, add(Value((1630.0 + (n3_24286 * 9.0))), e_24274->v), i_24279->v}; call(G.hash_29, undefined, t46961, uint32_t(3)); });
}
// boards8 80621
Value f2872(Value K_24981, Value n3_24982, Value z_24983, Value i0_24984, Value N8_24985, Value x02_24986, Value dx_24987, Value SP_24988, Value Y_24989) { Globals& G = *now_; 
const Value t48283 = K_24981; needObject(t48283); Value c2_24990 = get(t48283, NM(110), SITE(30502)); Value css11_24991 = get(t48283, NM(198), SITE(30503)); Value mixc14_24992 = get(t48283, NM(199), SITE(30504)); Value L2_24993 = get(t48283, NM(154), SITE(30505)); Value tone3_24994 = get(t48283, NM(256), SITE(30506)); Value world_24995 = get(t48283, NM(101), SITE(30507)); Value f3_24996 = get(t48283, NM(166), SITE(30508)); Value dz_24997 = get(t48283, NM(257), SITE(30509)); Value PX_24998 = get(t48283, NM(268), SITE(30510)); Value PY_24999 = get(t48283, NM(269), SITE(30511)); double m3_25000 = (num(f3_24996) / num(add(z_24983, dz_24997))); double F6_25001 = 260.0; Value sd_25002 = get(world_24995, NM(86), SITE(30512)); double D9_25003 = (less(z_24983, Value(200.0), 1) ? 5.0 : 2.6); double a2_25005 = std::floor(((num(i0_24984) * num(dx_24987)) / D9_25003)); double b_25006 = std::ceil(((num(add(i0_24984, N8_24985)) * num(dx_24987)) / D9_25003));
for (Walk t48284(listed({Value(1.0), Value(0.0)})); t48284.next();) { Value pale2_25008 = t48284.now();
{
Value post2_25009 = Value(array()); Value rail2_25010 = Value(array());
{ double i_25012 = a2_25005;
for (; (i_25012 < b_25006); (i_25012 = (i_25012 + 1.0))) {
{
double X_25013 = (i_25012 * D9_25003); double j_25014 = std::floor((X_25013 / F6_25001));
if (((((!equal(Value((less(({ const Value t48286[] = {sd_25002, add(Value(1770.0), n3_24982), Value(j_25014)}; call(G.hash_29, undefined, t48286, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_25008) || less(({ const Value t48287[] = {sd_25002, add(Value(1773.0), n3_24982), Value(j_25014)}; call(G.hash_29, undefined, t48287, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t48288[] = {K_24981, Value(X_25013), TX(2047)}; call(G.share4_2409, undefined, t48288, uint32_t(3)); }), Value(0.6), 0)) || (less(z_24983, Value(130.0), 0) && !truthy(({ const Value t48289 = K_24981; ({ const Value t48290[] = {Value(X_25013), Value(24.0)}; invoke(t48289, NM(277), SITE(30513), t48290, uint32_t(2)); }); })))) || less(({ const Value t48291 = get(K_24981, NM(63), SITE(30514)); ({ const Value t48292[] = {Value(X_25013), z_24983}; invoke(t48291, NM(278), SITE(30515), t48292, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_25015 = ({ const Value t48293[] = {Value(X_25013), z_24983}; call(PX_24998, undefined, t48293, uint32_t(2)); }); Value y_25016 = f2873(X_25013, PY_24999, K_24981, z_24983);
if ((less(x_25015, Value((num(get(get(K_24981, NM(212), SITE(30516)), NM(0), SITE(30517))) - 20.0)), 0) || less(x_25015, add(get(K_24981, NM(272), SITE(30518)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t48294 = post2_25009; ({ const Value t48295[] = {listed({x_25015, y_25016})}; invoke(t48294, NM(5), SITE(30519), t48295, uint32_t(1)); }); });
if ((less(({ const Value t48296[] = {sd_25002, add(Value(1776.0), n3_24982), Value(double(i32(i_25012) >> (u32(5.0) & 31)))}; call(G.hash_29, undefined, t48296, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t48297 = K_24981; ({ const Value t48298[] = {Value((X_25013 + D9_25003)), Value(24.0)}; invoke(t48297, NM(277), SITE(30520), t48298, uint32_t(2)); }); })) && less(z_24983, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t48299 = rail2_25010; ({ const Value t48300[] = {listed({x_25015, y_25016, ({ const Value t48301[] = {Value((X_25013 + D9_25003)), z_24983}; call(PX_24998, undefined, t48301, uint32_t(2)); }), f2873((X_25013 + D9_25003), PY_24999, K_24981, z_24983)})}; invoke(t48299, NM(5), SITE(30521), t48300, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_25009, SITE(30522)))) {
continue;
}
Value col_25011 = ({ const Value t48302[] = {({ const Value t48303[] = {z_24983, ({ const Value t48304 = L2_24993; ({ const Value t48305[] = {(truthy(pale2_25008) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t48304, NM(237), SITE(30523), t48305, uint32_t(1)); }); })}; call(tone3_24994, undefined, t48303, uint32_t(2)); }), get(L2_24993, NM(63), SITE(30524)), Value((0.1 + (0.4 * (1.0 - num(get(L2_24993, NM(231), SITE(30525)))))))}; call(mixc14_24992, undefined, t48302, uint32_t(3)); });
(void)({ const Value t48306 = c2_24990; invoke(t48306, NM(141), SITE(30526), nullptr, uint32_t(0)); });
for (Walk t48307(rail2_25010); t48307.next();) { const Value t48308 = listOf(t48307.now()); Value x_25017 = element(t48308, 0.0); Value y_25018 = element(t48308, 1.0); Value x2_25019 = element(t48308, 2.0); Value y2_25020 = element(t48308, 3.0);
for (Walk t48309((less(z_24983, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t48309.next();) { Value h4_25021 = t48309.now();
{
(void)({ const Value t48310 = c2_24990; ({ const Value t48311[] = {x_25017, Value((num(y_25018) - (num(h4_25021) * m3_25000)))}; invoke(t48310, NM(148), SITE(30527), t48311, uint32_t(2)); }); });
(void)({ const Value t48312 = c2_24990; ({ const Value t48313[] = {x2_25019, Value((num(y2_25020) - (num(h4_25021) * m3_25000)))}; invoke(t48312, NM(147), SITE(30528), t48313, uint32_t(2)); }); });
}
}
}
(void)({ const Value t48315 = ({ const Value t48314[] = {col_25011, Value(0.95)}; call(css11_24991, undefined, t48314, uint32_t(2)); }); set(c2_24990, NM(140), t48315, SITE(30529)); t48315; });
(void)({ const double t48316 = Jmax(0.8, (0.15 * m3_25000)); set(c2_24990, NM(144), Value(t48316), SITE(30530)); t48316; });
(void)({ const Value t48317 = c2_24990; invoke(t48317, NM(145), SITE(30531), nullptr, uint32_t(0)); });
(void)({ const Value t48318 = c2_24990; invoke(t48318, NM(141), SITE(30532), nullptr, uint32_t(0)); });
for (Walk t48319(post2_25009); t48319.next();) { const Value t48320 = listOf(t48319.now()); Value x_25022 = element(t48320, 0.0); Value y_25023 = element(t48320, 1.0);
{
(void)({ const Value t48321 = c2_24990; ({ const Value t48322[] = {x_25022, y_25023}; invoke(t48321, NM(148), SITE(30533), t48322, uint32_t(2)); }); });
(void)({ const Value t48323 = c2_24990; ({ const Value t48324[] = {x_25022, Value((num(y_25023) - (1.5 * m3_25000)))}; invoke(t48323, NM(147), SITE(30534), t48324, uint32_t(2)); }); });
}
}
(void)({ const double t48325 = Jmax(0.9, (0.14 * m3_25000)); set(c2_24990, NM(144), Value(t48325), SITE(30535)); t48325; });
(void)({ const Value t48326 = c2_24990; invoke(t48326, NM(145), SITE(30536), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 86039
Value w3005(const Call& c) { (void)c;   Box* e_26079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_26077 = c.fn->held_()[1];  Value B12_26081 = c[0]; 
return f3032(B12_26081, (equal(e_26079->v, Value(0.0)) ? 1.0 : (equal(e_26079->v, Value(2.0)) ? (-1.0) : 0.0)), j_26077);
}
// rim4 90970
double f3287(Value r_28002, Value far6_27975) { Globals& G = *now_; 
return ({ double t55318 = ({ Value t55316 = ({ Value t55314 = ({ const Value t55313[] = {r_28002}; call(G.high2_2844, undefined, t55313, uint32_t(1)); }); add(t55314, Value(((less(r_28002, Value((-0.4)), 1) && less(r_28002, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_28002) * 21.0))) - 60.0) : 0.0))); }); (num(t55316) - ({ double t55315 = ((less(r_28002, Value(1.9), 1) && less(r_28002, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_28002) - 1.9) / 1.3) * M_PI))) : 0.0); (t55315 * (truthy(far6_27975) ? 0.0 : 1.0)); })); }); (t55318 + ((std::fabs(num(r_28002)) > 0.5) ? (26.0 * num(({ const Value t55317[] = {Value(5.0), Value(3.0), Value((num(r_28002) * 3.1))}; call(G.noise_30, undefined, t55317, uint32_t(3)); }))) : 0.0)); });
}
// old2 98661
Value f3678(Value sc_30954, Value L2_30955, Value out8_30956) { Globals& G = *now_; 
Value w_30957 = get(sc_30954, NM(30), SITE(38069));
if (truthy(({ const bool t61829 = !equal(get(get(w_30957, NM(63), SITE(38070)), NM(1), SITE(38071)), TX(10)); t61829 ? Value(t61829) : get(w_30957, NM(71), SITE(38072)); }))) {
return undefined;
}
double G15_30958 = 13.0; double deck4_30959 = 4.6; double O2_30960 = (-74.0); double half5_30961 = 3.0; Value col_30962 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C4_30963 = construct(global(NM(375), SITE(38073)), nullptr, uint32_t(0));
for (Walk t61830(({ const Value t61831 = w_30957; ({ const Value t61832[] = {get(out8_30956, NM(64), SITE(38074)), ({ Value t61833 = get(out8_30956, NM(64), SITE(38075)); add(t61833, get(out8_30956, NM(11), SITE(38076))); }), TX(44)}; invoke(t61831, NM(73), SITE(38077), t61832, uint32_t(3)); }); })); t61830.next();) { Value b_30976 = t61830.now();
{
if (((!truthy(get(b_30976, NM(350), SITE(38078))) || !less(get(b_30976, NM(11), SITE(38079)), Value(1450.0), 1)) || ({ Value t61834 = get(b_30976, NM(65), SITE(38080)); less(t61834, get(out8_30956, NM(64), SITE(38081)), 0); }))) {
continue;
}
Value gone2_30977 = ({ Value t61837 = get(b_30976, NM(64), SITE(38082)); add(t61837, Value(({ Value t61836 = get(b_30976, NM(11), SITE(38083)); (num(t61836) * (0.38 + (0.24 * num(({ const Value t61835[] = {Value(double(i32(num(get(b_30976, NM(64), SITE(38084)))) | i32(0.0))), Value(9.0)}; call(G.hash_29, undefined, t61835, uint32_t(2)); }))))); }))); });
{ double i_30980 = std::ceil((num(get(out8_30956, NM(64), SITE(38085))) / G15_30958));
for (; ({ double t61840 = (i_30980 * G15_30958); less(Value(t61840), ({ Value t61839 = get(out8_30956, NM(64), SITE(38086)); add(t61839, get(out8_30956, NM(11), SITE(38087))); }), 0); }); (i_30980 = (i_30980 + 1.0))) {
{
double X_30981 = (i_30980 * G15_30958);
if ((less(Value(X_30981), add(get(b_30976, NM(64), SITE(38088)), Value(40.0)), 0) || (X_30981 > (num(get(b_30976, NM(65), SITE(38089))) - 40.0)))) {
continue;
}
double top2_30982 = (f3681(X_30981, gone2_30977, G15_30958) ? 2.0 : (deck4_30959 - 0.9));
(void)({ Value t61841 = f3679(Value((X_30981 - 0.75)), Value((O2_30960 + half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61842 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 + half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61843 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); f3680(t61841, t61842, t61843, f3679(Value((X_30981 - 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956), Value(0.78), L2_30955, col_30962); });
(void)({ Value t61844 = f3679(Value((X_30981 - 0.75)), Value((O2_30960 - half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61845 = f3679(Value((X_30981 - 0.75)), Value((O2_30960 + half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61846 = f3679(Value((X_30981 - 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); f3680(t61844, t61845, t61846, f3679(Value((X_30981 - 0.75)), Value((O2_30960 - half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956), Value(0.66), L2_30955, col_30962); });
(void)({ Value t61847 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 - half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61848 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 + half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61849 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); f3680(t61847, t61848, t61849, f3679(Value((X_30981 + 0.75)), Value((O2_30960 - half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956), Value(0.66), L2_30955, col_30962); });
(void)({ Value t61850 = f3679(Value((X_30981 - 0.75)), Value((O2_30960 - half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); Value t61851 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 - half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); Value t61852 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); f3680(t61850, t61851, t61852, f3679(Value((X_30981 - 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956), Value(0.95), L2_30955, col_30962); });
double a2_30983 = X_30981; double c2_30984 = (X_30981 + G15_30958);
if (((f3681(a2_30983, gone2_30977, G15_30958) || f3681(c2_30984, gone2_30977, G15_30958)) || (c2_30984 > (num(get(b_30976, NM(65), SITE(38090))) - 40.0)))) {
continue;
}
for (Walk t61853(listed({listed({Value(((O2_30960 + half5_30961) + 0.2)), Value(0.9)}), listed({Value(((O2_30960 - half5_30961) - 0.2)), Value(0.8)})})); t61853.next();) { const Value t61854 = listOf(t61853.now()); Value o_30985 = element(t61854, 0.0); Value k_30986 = element(t61854, 1.0);
(void)({ Value t61855 = f3679(Value(a2_30983), o_30985, Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956); Value t61856 = f3679(Value(c2_30984), o_30985, Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956); Value t61857 = f3679(Value(c2_30984), o_30985, Value(deck4_30959), C4_30963, sc_30954, out8_30956); f3680(t61855, t61856, t61857, f3679(Value(a2_30983), o_30985, Value(deck4_30959), C4_30963, sc_30954, out8_30956), k_30986, L2_30955, col_30962); });
}
(void)({ Value t61858 = f3679(Value(a2_30983), Value(((O2_30960 - half5_30961) - 0.2)), Value(deck4_30959), C4_30963, sc_30954, out8_30956); Value t61859 = f3679(Value(c2_30984), Value(((O2_30960 - half5_30961) - 0.2)), Value(deck4_30959), C4_30963, sc_30954, out8_30956); Value t61860 = f3679(Value(c2_30984), Value(((O2_30960 + half5_30961) + 0.2)), Value(deck4_30959), C4_30963, sc_30954, out8_30956); f3680(t61858, t61859, t61860, f3679(Value(a2_30983), Value(((O2_30960 + half5_30961) + 0.2)), Value(deck4_30959), C4_30963, sc_30954, out8_30956), Value(1.02), L2_30955, col_30962); });
(void)({ Value t61861 = f3679(Value(a2_30983), Value((O2_30960 - half5_30961)), Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956); Value t61862 = f3679(Value(c2_30984), Value((O2_30960 - half5_30961)), Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956); Value t61863 = f3679(Value(c2_30984), Value((O2_30960 + half5_30961)), Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956); f3680(t61861, t61862, t61863, f3679(Value(a2_30983), Value((O2_30960 + half5_30961)), Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956), Value(0.5), L2_30955, col_30962); });
for (Walk t61864(listed({Value((O2_30960 + half5_30961)), Value((O2_30960 - half5_30961))})); t61864.next();) { Value o_30987 = t61864.now();
{
for (Walk t61865(listed({Value(0.55), Value(1.0)})); t61865.next();) { Value y_30988 = t61865.now();
(void)({ const Value t61866 = L2_30955; ({ const Value t61867[] = {f3679(Value(a2_30983), o_30987, Value((num(add(Value(deck4_30959), y_30988)) - 0.05)), C4_30963, sc_30954, out8_30956), f3679(Value(c2_30984), o_30987, Value((num(add(Value(deck4_30959), y_30988)) - 0.05)), C4_30963, sc_30954, out8_30956), f3679(Value(c2_30984), o_30987, add(add(Value(deck4_30959), y_30988), Value(0.04)), C4_30963, sc_30954, out8_30956), f3679(Value(a2_30983), o_30987, add(add(Value(deck4_30959), y_30988), Value(0.04)), C4_30963, sc_30954, out8_30956), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t61866, NM(1605), SITE(38091), t61867, uint32_t(6)); }); });
}
for (Walk t61868(listed({Value(a2_30983), Value((a2_30983 + (G15_30958 / 2.0)))})); t61868.next();) { Value X2_30989 = t61868.now();
(void)({ const Value t61869 = L2_30955; ({ const Value t61870[] = {f3679(Value((num(X2_30989) - 0.05)), o_30987, Value(deck4_30959), C4_30963, sc_30954, out8_30956), f3679(add(X2_30989, Value(0.05)), o_30987, Value(deck4_30959), C4_30963, sc_30954, out8_30956), f3679(add(X2_30989, Value(0.05)), o_30987, Value((deck4_30959 + 1.1)), C4_30963, sc_30954, out8_30956), f3679(Value((num(X2_30989) - 0.05)), o_30987, Value((deck4_30959 + 1.1)), C4_30963, sc_30954, out8_30956), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t61869, NM(1605), SITE(38092), t61870, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 102010
Value w3787(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_31710 = c.fn->held_()[0]; const double G15_31693 = num(c.fn->held_()[1]);  Value e_31717 = c[0]; 
return (less(({ const Value t63367[] = {Value(({ Value t63368 = element(e_31717, 1.0); (num(t63368) - num(get(s2_31710, NM(612), SITE(39143)))); }))}; call(G.abs10_3211, undefined, t63367, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_31717, 0.0), Value((num(element(e_31717, 1.0)) - G15_31693))}) : e_31717);
}
// ring5 102291
Value w3818(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_31775 = c.fn->held_()[0]; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_31782 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_31783 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_31757 = c.fn->held_()[5]; Box* at14_31781 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_31880 = c[0]; Value y02_31881 = c[1]; Value y12_31882 = c[2]; Value c2_31883 = c[3]; 
double N8_31884 = 12.0; double x_31885 = (num(({ Value t63782 = get(s2_31775, NM(304), SITE(39513)); add(t63782, get(s2_31775, NM(610), SITE(39514))); })) / 2.0); Value z_31886 = add(B12_31787->v, Value((num(D9_31788->v) / 2.0)));
{ double e_31887 = 0.0;
for (; (e_31887 < N8_31884); (e_31887 = (e_31887 + 1.0))) {
{
double a2_31888 = ((e_31887 / N8_31884) * 6.2832); double b_31889 = (((e_31887 + 1.0) / N8_31884) * 6.2832); Value n3_31891 = f3831(Value(std::sin(((a2_31888 + b_31889) / 2.0))), 0.0, (-std::cos(((a2_31888 + b_31889) / 2.0))), ex_31782, eb_31783);
(void)({ Value t63784 = listed({f3819(a2_31888, y02_31881, x_31885, w_31880, z_31886), f3819(b_31889, y02_31881, x_31885, w_31880, z_31886), f3819(b_31889, y12_31882, x_31885, w_31880, z_31886), f3819(a2_31888, y12_31882, x_31885, w_31880, z_31886)}); f3834(t63784, G.PLAIN4_3237, c2_31883, n3_31891, undefined, undefined, V3_31757, at14_31781); });
}
} }
return undefined;
}
// sheet 102799
Value w3913(const Call& c) { (void)c;   const Value at14_32383 = c.fn->held_()[0]; const Value ex_32381 = c.fn->held_()[1]; const Value eb_32382 = c.fn->held_()[2];  Value x_32388 = c[0]; Value b_32389 = c[1]; 
return f3911(x_32388, Value(0.0), b_32389, ex_32381, eb_32382);
}
// under10 103598
Value f3963(double X_32674, Value S37_32665, Value sc_32646) { 
return f3978(get(S37_32665, NM(635), SITE(40424)), sc_32646);
}
// smooth3 106413
Value f4105(Value l_33570, double r_33571) { 
Value have2_33572 = ({ const Value t66301 = ({ const Value t66299 = l_33570; ({ const Value t66300[] = {Value(function(w4106, "", 2, {}, 2))}; invoke(t66299, NM(41), SITE(41202), t66300, uint32_t(1)); }); }); ({ const Value t66302[] = {Value(function(w4107, "", 1, {}, 2))}; invoke(t66301, NM(4), SITE(41203), t66302, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_33572, SITE(41204)))) {
return null;
}
return ({ const Value t66303 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t66304[] = {Value(function(w4108, "", 1, {l_33570, have2_33572, Value(r_33571)}, 2))}; invoke(t66303, NM(41), SITE(41205), t66304, uint32_t(1)); }); });
}
// function 107102
Value w4246(const Call& c) { (void)c;   const Value a2_34286 = c.fn->held_()[0];  Value q2_34294 = c[0]; 
return Value(std::fabs(({ Value t67543 = element(q2_34294, 1.0); (num(t67543) - num(get(a2_34286, NM(108), SITE(41860)))); })));
}
// plain_ 107127
Value f4254(Value q2_34352, Value put5_33867, Value V3_33866, Value len_33829) { 
for (Walk t67572(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t67572.next();) { Value e_34353 = t67572.now();
(void)({ Value t67573 = element(element(q2_34352, e_34353), 0.0); Value t67574 = listed({Value(0.0), Value(0.0)}); f4187(t67573, t67574, Value(1.0), Value(0.0), element(element(q2_34352, e_34353), 1.0), V3_33866, len_33829); });
}
return undefined;
}
// m4 107265
Value f4278(Value p_34541, Value s2_34536) { 
return listed({Value((num(s2_34536) * num(element(p_34541, 0.0)))), element(p_34541, 1.0), element(p_34541, 2.0)});
}
Value w4278(const Call& c) { (void)c; const Value s2_34536 = c.fn->held_()[0]; return Value(f4278(c[0], s2_34536)); }
// glass2 107398
Value f4298(Value P14_34612, Value d_34613, Value y02_34614, Value y12_34615, Value f3_34616) { Globals& G = *now_; if (missing(f3_34616)) f3_34616 = Value(1.6); 
(void)({ const Value t67670 = P14_34612; ({ const Value t67671[] = {d_34613, Value((2.0 * num(f3_34616))), TX(1414), Value(1.0)}; invoke(t67670, NM(168), SITE(41921), t67671, uint32_t(4)); }); });
(void)({ const Value t67672 = P14_34612; ({ const Value t67673[] = {d_34613, y02_34614, y12_34615, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3423})})}; invoke(t67672, NM(201), SITE(41922), t67673, uint32_t(4)); }); });
return undefined;
}
// freight 109598
Value f4336(Value P14_34765, Value k_34766, double x_34767, double y_34768, double m3_34769, Value col_34770, bool front6_34771) { Globals& G = *now_; 
Value c2_34772 = get(P14_34765, NM(110), SITE(42170)); Value o_34773 = get(P14_34765, NM(94), SITE(42171)); Value b_34774 = get(P14_34765, NM(117), SITE(42172));
(void)({ const Value t68236 = c2_34772; invoke(t68236, NM(54), SITE(42173), nullptr, uint32_t(0)); });
(void)({ const Value t68237 = c2_34772; ({ const Value t68238[] = {Value(x_34767), Value(y_34768)}; invoke(t68237, NM(165), SITE(42174), t68238, uint32_t(2)); }); });
(void)({ const Value t68239 = c2_34772; ({ const Value t68240[] = {Value(m3_34769), Value(m3_34769)}; invoke(t68239, NM(137), SITE(42175), t68240, uint32_t(2)); }); });
(void)({ const Value t68241 = made(SHAPE(638), {Value(true)}); set(P14_34765, NM(94), t68241, SITE(42176)); t68241; });
(void)({ const Value t68251 = ({ Obj* t68242 = object(6); copyInto(t68242, b_34774); t68242->put(NM(32), col_34770); t68242->put(NM(109), ({ const Value t68243 = col_34770; ({ const Value t68244[] = {Value(function(w4337, "", 1, {}, 2))}; invoke(t68243, NM(41), SITE(42177), t68244, uint32_t(1)); }); })); t68242->put(NM(189), ({ const Value t68245 = col_34770; ({ const Value t68246[] = {Value(function(w4338, "", 1, {}, 2))}; invoke(t68245, NM(41), SITE(42178), t68246, uint32_t(1)); }); })); t68242->put(NM(241), ({ const Value t68247 = col_34770; ({ const Value t68248[] = {Value(function(w4339, "", 1, {}, 2))}; invoke(t68247, NM(41), SITE(42179), t68248, uint32_t(1)); }); })); t68242->put(NM(205), ({ const Value t68249 = col_34770; ({ const Value t68250[] = {Value(function(w4340, "", 1, {}, 2))}; invoke(t68249, NM(41), SITE(42180), t68250, uint32_t(1)); }); })); Value{t68242}; }); set(P14_34765, NM(117), t68251, SITE(42181)); t68251; });
(void)({ const Value t68252 = element(G.KINDS7_3439, k_34766); const Value t68253 = element(t68252, (front6_34771 ? TX(654) : TX(2451))); ({ const Value t68254[] = {P14_34765}; call(t68253, t68252, t68254, uint32_t(1)); }); });
(void)({ const Value t68255 = o_34773; set(P14_34765, NM(94), t68255, SITE(42182)); t68255; });
(void)({ const Value t68256 = b_34774; set(P14_34765, NM(117), t68256, SITE(42183)); t68256; });
(void)({ const Value t68257 = c2_34772; invoke(t68257, NM(61), SITE(42184), nullptr, uint32_t(0)); });
return undefined;
}
// function 130765
Value w4427(const Call& c) { (void)c;   const Value k_35252 = c.fn->held_()[0];  Value n3_35253 = c[0]; 
return Value((num(n3_35253) * num(k_35252)));
}
// function 141532
Value w4519(const Call& c) { (void)c;   const Value s2_35889 = c.fn->held_()[0];  Value h5_35894 = c[0]; 
return Value((less(s2_35889, get(h5_35894, NM(75), SITE(43407)), 3) && less(s2_35889, get(h5_35894, NM(76), SITE(43408)), 2)));
}
// function 143722
Value w4548(const Call& c) { Globals& G = *now_; (void)c;   const Value k_36086 = c.fn->held_()[0];  Value c2_36095 = c[0]; 
return Value((({ Value t70832 = get(c2_36095, NM(92), SITE(43791)); equal(t70832, get(element(G.KITS_163, k_36086), NM(32), SITE(43792))); }) && !truthy(get(c2_36095, NM(1841), SITE(43793)))));
}
// function 145727
Value w4760(const Call& c) { (void)c;     Value x_36752 = c[0]; 
return element(x_36752, 1.0);
}
// function 146269
Value w4804(const Call& c) { (void)c;   const Value car3_36931 = c.fn->held_()[0];  Value x_36943 = c[0]; 
return Value(!equal(x_36943, car3_36931));
}
// function 146551
Value w4837(const Call& c) { Globals& G = *now_; (void)c;     Value h4_37039 = c[0]; 
return Value(!truthy(({ const Value t74247 = G.GONE_4087; ({ const Value t74248[] = {get(h4_37039, NM(92), SITE(47080))}; invoke(t74247, NM(10), SITE(47081), t74248, uint32_t(1)); }); })));
}
// function 146604
Value w4867(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37047 = c.fn->held_()[0];  Value c2_37095 = c[0]; 
return ({ const Value t74450[] = {s2_37047, ({ Obj* t74451 = object(1); copyInto(t74451, c2_37095); Value{t74451}; })}; call(G.guard_4552, undefined, t74450, uint32_t(2)); });
}
// function 147626
Value w4935(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37349 = c[0]; 
return ({ const Value t75056 = p2_37349; ({ const Value t75057[] = {Value(0.28), Value(0.0), G.bottles_1366}; invoke(t75056, NM(410), SITE(47646), t75057, uint32_t(3)); }); });
}
// function 148090
Value w4960(const Call& c) { (void)c;     Value p2_37450 = c[0]; 
(void)({ const Value t75277 = p2_37450; ({ const Value t75278[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1538), Value(0.8), Value(0.008)}; invoke(t75277, NM(108), SITE(47805), t75278, uint32_t(7)); }); });
(void)({ const Value t75279 = p2_37450; ({ const Value t75280[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1531), Value(0.5), Value(0.005)}; invoke(t75279, NM(108), SITE(47806), t75280, uint32_t(7)); }); });
return undefined;
}
// pipe3 148534
Value f5001(Value c2_37599) { Globals& G = *now_; 
const Value t75558 = c2_37599; needObject(t75558); Value G15_37600 = get(t75558, NM(404), SITE(47991)); Value up6_37601 = ({ const Value t75559[] = {G15_37600}; call(G.heightFor_4625, undefined, t75559, uint32_t(1)); }); double X_37602 = ({ Value t75561 = add(get(G15_37600, NM(514), SITE(47992)), Value(0.5)); Jmax(num(t75561), (({ Value t75560 = get(get(G15_37600, NM(513), SITE(47993)), NM(0), SITE(47994)); (num(t75560) - num(get(get(G15_37600, NM(513), SITE(47995)), NM(108), SITE(47996)))); }) - 0.02)); }); double y02_37603 = (num(add(up6_37601, get(G15_37600, NM(508), SITE(47997)))) - 0.08); double d_37604 = 1.0; double x_37605 = (X_37602 + 0.86); double fl_37606 = (num(get(G15_37600, NM(514), SITE(47998))) - 0.5); Value HITS_37607 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(805), {TX(3676), listed({Value((X_37602 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t75562 = get(c2_37599, NM(1340), SITE(47999)); truthy(t75562) ? t75562 : get(c2_37599, NM(889), SITE(48000)); }), TX(3676)})}), ({ Arr* t75563 = array(3); spread(t75563, ({ const Value t75564[] = {HITS_37607, TX(3681)}; call(G.cue_4613, undefined, t75564, uint32_t(2)); })); t75563->push(listed({Value(1.08), TX(3682)})); spread(t75563, ({ const Value t75565[] = {({ const Value t75566[] = {Value(2.95), Value(4.8)}; call(G.backs2_4609, undefined, t75566, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t75565, uint32_t(2)); })); Value{t75563}; }), Value(function(w5002, "at", 1, {c2_37599, Value(x_37605), Value(d_37604), Value(y02_37603), Value(X_37602), HITS_37607, up6_37601, Value(fl_37606)}, 0))});
}
// function 148546
Value w5007(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37618 = c[0]; 
return ({ const Value t75594[] = {p2_37618, made(SHAPE(808), {Value(1.0)})}; call(G.silencer_1359, undefined, t75594, uint32_t(2)); });
}
// function 150009
Value w5137(const Call& c) { (void)c;   const double L2_37966 = num(c.fn->held_()[0]); const Value R3_37960 = c.fn->held_()[1]; const Value dim10_37963 = c.fn->held_()[2]; const bool sn_37967 = truthy(c.fn->held_()[3]);  Value p2_38079 = c[0]; 
{ double a2_38080 = 0.0;
for (; (a2_38080 < L2_37966); (void)(a2_38080 = (a2_38080 + 0.05))) {
if (less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t76930 = p2_38079; ({ const Value t76931[] = {listed({listed({Value(a2_38080), Value((-0.01))}), listed({Value(({ double t76932 = a2_38080; (t76932 + (0.02 * (num(call(R3_37960, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_37960, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t76933[] = {(sn_37967 ? TX(3849) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim10_37963, undefined, t76933, uint32_t(1)); }), Value(0.008)}; invoke(t76930, NM(168), SITE(48676), t76931, uint32_t(3)); }); });
}
} }
return undefined;
}
// put5 150212
Value f5139(Value id_38098, double x_38099, double y_38100, Value on13_38101, Value more7_38102, Value W8_38094) { Globals& G = *now_; 
const Value t76967 = listOf(({ const Value t76966 = ({ const Value t76965 = ({ Value t76958; t76958 = ({ const Value t76959 = more7_38102; if (t76959.none()) goto L76957; get(t76959, NM(160), SITE(48698)); }); L76957: t76958; }); truthy(t76965) ? t76965 : ({ Value t76964 = G.SIZE6_4724; element(t76964, ({ const Value t76963 = ({ Value t76961; t76961 = ({ const Value t76962 = more7_38102; if (t76962.none()) goto L76960; get(t76962, NM(2061), SITE(48699)); }); L76960: t76961; }); truthy(t76963) ? t76963 : id_38098; })); }); }); truthy(t76966) ? t76966 : listed({Value(0.3), Value(0.3)}); })); Value w_38103 = element(t76967, 0.0); Value h5_38104 = element(t76967, 1.0);
(void)({ const Value t76968 = W8_38094; ({ const Value t76969[] = {({ Obj* t76970 = object(7); t76970->put(NM(1), id_38098); t76970->put(NM(0), Value(x_38099)); t76970->put(NM(33), Value(y_38100)); t76970->put(NM(30), w_38103); t76970->put(NM(167), h5_38104); t76970->put(NM(81), on13_38101); copyInto(t76970, more7_38102); Value{t76970}; })}; invoke(t76968, NM(5), SITE(48700), t76969, uint32_t(1)); }); });
return undefined;
}
// function 150728
Value w5196(const Call& c) { (void)c;     Value p3_38230 = c[0]; 
(void)({ const Value t77453 = p3_38230; ({ const Value t77454[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(3817), Value(0.07)}; invoke(t77453, NM(223), SITE(48967), t77454, uint32_t(3)); }); });
(void)({ const Value t77455 = p3_38230; ({ const Value t77456[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(3817), Value(0.055)}; invoke(t77455, NM(223), SITE(48968), t77456, uint32_t(3)); }); });
(void)({ const Value t77457 = p3_38230; ({ const Value t77458[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4054)}; invoke(t77457, NM(108), SITE(48969), t77458, uint32_t(5)); }); });
(void)({ const Value t77459 = p3_38230; ({ const Value t77460[] = {Value(0.15), Value(0.035), Value(0.035), TX(204)}; invoke(t77459, NM(94), SITE(48970), t77460, uint32_t(4)); }); });
(void)({ const Value t77461 = p3_38230; ({ const Value t77462[] = {TX(4055), Value(0.045), Value(0.7), Value(0.05), TX(4056)}; invoke(t77461, NM(104), SITE(48971), t77462, uint32_t(5)); }); });
return undefined;
}
// fx 151940
Value w5279(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_38481 = truthy(c.fn->held_()[0]); const Value G15_38472 = c.fn->held_()[1]; const Value d_38470 = c.fn->held_()[2]; const Value t_38480 = c.fn->held_()[3]; const double t1_38475 = num(c.fn->held_()[4]);  Value x_38487 = c[0]; Value V3_38488 = c[1]; Value X__38489 = c[2]; 
if (run9_38481) {
(void)({ const Value t78105[] = {x_38487, V3_38488, G15_38472, get(d_38470, NM(92), SITE(49321)), t_38480, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_4789, undefined, t78105, uint32_t(8)); });
}
if (truthy(({ const Value t78106[] = {t_38480, Value(t1_38475), Value((t1_38475 + 0.5))}; call(G.on6_4774, undefined, t78106, uint32_t(3)); }))) {
(void)({ const Value t78107[] = {x_38487, ({ const Value t78108 = V3_38488; ({ const Value t78109[] = {Value((num(get(G15_38472, NM(512), SITE(49322))) - 0.3))}; invoke(t78108, NM(90), SITE(49323), t78109, uint32_t(1)); }); }), Value(({ Value t78110 = get(V3_38488, NM(33), SITE(49324)); (num(t78110) - (0.06 * num(get(V3_38488, NM(117), SITE(49325))))); })), get(V3_38488, NM(117), SITE(49326)), t_38480, Value(12.0), Value(0.5)}; call(G.sparks2_4593, undefined, t78107, uint32_t(7)); });
}
if (truthy(({ const Value t78111[] = {t_38480, Value((t1_38475 - 0.1)), Value((t1_38475 + 1.2))}; call(G.on6_4774, undefined, t78111, uint32_t(3)); }))) {
{
double u_38490 = (((num(t_38480) - t1_38475) + 0.1) / 1.3);
(void)({ Value t78115 = ({ const Value t78112 = V3_38488; ({ const Value t78113[] = {Value((num(get(G15_38472, NM(512), SITE(49327))) - 0.4))}; invoke(t78112, NM(90), SITE(49328), t78113, uint32_t(1)); }); }); double t78116 = ({ Value t78114 = get(V3_38488, NM(33), SITE(49329)); (num(t78114) - (0.1 * num(get(V3_38488, NM(117), SITE(49330))))); }); double t78117 = ((0.5 + u_38490) * num(get(V3_38488, NM(117), SITE(49331)))); double t78118 = ((0.12 + (0.2 * u_38490)) * num(get(V3_38488, NM(117), SITE(49332)))); f1710(x_38487, t78115, Value(t78116), Value(t78117), Value(t78118), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_38490)))); });
}
}
return undefined;
}
// at 152041
Value w5314(const Call& c) { Globals& G = *now_; (void)c;   const double t0_38588 = num(c.fn->held_()[0]); const double t1_38589 = num(c.fn->held_()[1]); const Value X_38587 = c.fn->held_()[2]; const Value d_38584 = c.fn->held_()[3]; const Value G15_38586 = c.fn->held_()[4]; const double x02_38591 = num(c.fn->held_()[5]);  Value t_38594 = c[0]; 
bool run9_38595 = less(t_38594, Value(0.6), 1); Value u_38596 = ({ const Value t78241[] = {Value(((num(t_38594) - t0_38588) / (t1_38589 - t0_38588)))}; call(G.clamp38_4769, undefined, t78241, uint32_t(1)); }); double f3_38597 = (num(u_38596) * num(u_38596)); double sag_38598 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t78242[] = {Value((((num(t_38594) - t0_38588) + 0.5) / 0.4))}; call(G.clamp38_4769, undefined, t78242, uint32_t(1)); }))), 3.0)))); double up6_38599 = ({ Value t78247 = ({ const Value t78243[] = {Value(sag_38598), Value(G.UP_4797), ({ const Value t78244[] = {t_38594, Value(t0_38588), Value((t0_38588 + 0.5))}; call(G.S19_4773, undefined, t78244, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78243, uint32_t(3)); }); (num(t78247) - ({ double t78246 = ({ double t78245 = (0.012 * std::sin(((num(t_38594) - t0_38588) * 9.0))); (t78245 * std::exp(((-Jmax(0.0, (num(t_38594) - t0_38588))) * 1.8))); }); (t78246 * (less(t_38594, Value(t0_38588), 1) ? 1.0 : 0.0)); })); }); double j_38600 = (run9_38595 ? (0.013 * std::sin((num(t_38594) * 31.0))) : 0.0); Value y_38601 = ({ Value t78248 = listed({listed({Value(0.0), X_38587, TX(752)}), listed({Value((t0_38588 + 0.2)), X_38587, TX(916)}), listed({Value(9.0), X_38587, TX(51)}), listed({Value(10.4), X_38587, TX(978)})}); f4980(t_38594, TX(2726), t78248, made(SHAPE(177), {Value((-1.0))})); }); Value z_38602 = ({ Value t78249 = listed({listed({Value(0.0), add(X_38587, Value(0.85)), TX(931)}), listed({Value((t0_38588 + 0.4)), add(X_38587, Value(0.85)), TX(672)}), listed({Value(9.0), add(X_38587, Value(0.85)), TX(752)})}); f4980(t_38594, TX(2620), t78249, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(868), {made(SHAPE(869), {Value(run9_38595), Value(up6_38599), Value((less(t_38594, Value(t0_38588), 0) ? j_38600 : 0.0))}), listed({z_38602, y_38601}), (less(t_38594, Value(t0_38588), 0) ? listed({({ const Value t78250[] = {d_38584, G15_38586, Value(sag_38598), Value(0.0), Value(j_38600), made(SHAPE(870), {Value(run9_38595), t_38594, Value(less(t_38594, Value((t0_38588 - 0.5)), 1))})}; call(G.ghost_4798, undefined, t78250, uint32_t(6)); })}) : listed({({ const Value t78251[] = {d_38584, G15_38586, Value(up6_38599), Value(0.0), Value(0.0), made(SHAPE(860), {Value(1.0)})}; call(G.ghost_4798, undefined, t78251, uint32_t(6)); })})), (less(t_38594, Value(t0_38588), 0) ? Value(array()) : listed({Value(function(w5315, "", 1, {u_38596, G15_38586, Value(x02_38591), Value(f3_38597), Value(run9_38595), t_38594, Value(j_38600)}, 2))})), made(SHAPE(871), {Value(Jmin(num(t_38594), 5.0)), ({ const Value t78252[] = {t_38594, Value(6.0), Value(8.0)}; call(G.S19_4773, undefined, t78252, uint32_t(3)); })}), Value(function(w5317, "fx", 2, {Value(run9_38595), G15_38586, d_38584, t_38594, Value(t1_38589), Value(x02_38591)}, 2))});
}
// function 155166
Value w5548(const Call& c) { (void)c;     Value l_39504 = c[0]; 
return ({ const Value t79892 = global(NM(39), SITE(50498)); ({ Arr* t79893 = array(1); spread(t79893, ({ const Value t79894 = l_39504; ({ const Value t79895[] = {Value(function(w5549, "", 1, {}, 2))}; invoke(t79894, NM(41), SITE(50499), t79895, uint32_t(1)); }); })); const Value t79893r = invoke(t79892, NM(259), SITE(50500), t79893->a, uint32_t(t79893->n)); keep(t79893); t79893r; }); });
}
// function 155421
Value w5579(const Call& c) { (void)c;   const Value q2_39643 = c.fn->held_()[0];  Value o2_39647 = c[0]; 
return Value(({ Value t80190 = get(o2_39647, NM(1), SITE(50738)); equal(t80190, get(q2_39643, NM(1), SITE(50739))); }));
}
// function 155559
Value w5617(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39766 = c.fn->held_()[0]; const Value t_39776 = c.fn->held_()[1];  Value p_39783 = c[0]; 
Value x02_39785 = add(element(get(P14_39766, NM(423), SITE(50837)), 0.0), Value(0.1)); Value x12_39786 = get(P14_39766, NM(2113), SITE(50838));
for (Walk t80326(listed({listed({x02_39785, add(get(P14_39766, NM(110), SITE(50839)), Value(0.3))}), listed({add(get(P14_39766, NM(110), SITE(50840)), Value(0.3)), x12_39786})})); t80326.next();) { const Value t80327 = listOf(t80326.now()); Value f3_39788 = element(t80327, 0.0); Value g_39789 = element(t80327, 1.0);
{
Value q2_39790 = null;
{ double n3_39791 = 0.0;
for (; (n3_39791 <= 14.0); (n3_39791 = (n3_39791 + 1.0))) {
{
Value s2_39792 = listed({({ const Value t80329[] = {f3_39788, g_39789, Value((n3_39791 / 14.0))}; call(G.mix31_4940, undefined, t80329, uint32_t(3)); }), Value(f5618((n3_39791 / 14.0)))});
if (truthy(q2_39790)) {
(void)({ const Value t80330 = p_39783; ({ const Value t80331[] = {listed({q2_39790, s2_39792}), TX(204), Value(0.012)}; invoke(t80330, NM(168), SITE(50841), t80331, uint32_t(3)); }); });
}
(void)(q2_39790 = s2_39792);
if (truthy(Jmod(n3_39791, 2.0))) {
{
(void)({ const Value t80332 = p_39783; ({ const Value t80333[] = {element(s2_39792, 0.0), Value((num(element(s2_39792, 1.0)) - 0.05)), Value(0.035), ({ Value t80334 = listed({TX(4353), TX(4354), TX(4355), TX(4356)}); element(t80334, Jmod(double(i32(n3_39791) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t80332, NM(94), SITE(50842), t80333, uint32_t(5)); }); });
(void)({ const Value t80335 = p_39783; ({ const Value t80336[] = {element(s2_39792, 0.0), Value((num(element(s2_39792, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t80337 = (num(t_39776) * 3.0); (t80337 + n3_39791); })))))}; invoke(t80335, NM(288), SITE(50843), t80336, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 161545
Value w5685(const Call& c) { Globals& G = *now_; (void)c;     Value k_40029 = c[0]; 
return listed({k_40029, element(get(G.S36_5175, NM(2217), SITE(51697)), k_40029)});
}
// keep4 75
Value f5743(Value k_40175, Value f3_40176) { 
Value o_40177 = ({ const Value t82255 = element(global(NM(2184), SITE(52968)), k_40175); ({ const Value t82256[] = {global(NM(2184), SITE(52969))}; invoke(t82255, NM(1747), SITE(52970), t82256, uint32_t(1)); }); });
(void)({ Value t82258 = global(NM(2184), SITE(52971)); ({ const Value t82257 = Value(function(w5744, "", 0, {o_40177, f3_40176}, 2)); put(t82258, k_40175, t82257); t82257; }); });
return undefined;
}
// function 1854
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const Value b_41105 = c.fn->held_()[0]; const double L2_41100 = num(c.fn->held_()[1]); const double lh_41099 = num(c.fn->held_()[2]); const Value w_41097 = c.fn->held_()[3]; const double R3_41101 = num(c.fn->held_()[4]);  const Value t84400 = listOf(c[0]); Value name_41106 = element(t84400, 1.0); Value k_41107 = c[1]; 
(void)({ const Value t84401 = get(G.C_113, NM(204), SITE(54882)); set(b_41105, NM(49), t84401, SITE(54883)); t84401; });
(void)({ const Value t84402 = b_41105; ({ const Value t84403[] = {Value(L2_41100), Value((Jround((num(add(k_41107, Value(1.0))) * lh_41099)) - 1.0)), w_41097, Value(1.0)}; invoke(t84402, NM(243), SITE(54884), t84403, uint32_t(4)); }); });
(void)({ const Value t84404[] = {b_41105, name_41106, Value(((num(w_41097) - R3_41101) + 6.0)), Value(((num(k_41107) * lh_41099) + 14.0)), Value(12.0)}; call(G.label_133, undefined, t84404, uint32_t(5)); });
return undefined;
}
// back 2917
Value w6048(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41714 = c[0]; Value S37_41715 = c[1]; Value D9_41716 = c[2]; 
Value W8_41717 = TX(5135); Value st4_41718 = made(SHAPE(1042), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t85928 = p_41714; ({ const Value t85929[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t85930 = p_41714; ({ const Value t85931[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5136), TX(5001), TX(5080)}; invoke(t85930, NM(1043), SITE(55837), t85931, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t85928, NM(250), SITE(55838), t85929, uint32_t(5)); }); });
(void)({ const Value t85932 = p_41714; ({ const Value t85933[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5056), TX(4818), Value(1.2)}; invoke(t85932, NM(250), SITE(55839), t85933, uint32_t(5)); }); });
(void)({ const Value t85934[] = {p_41714, Value((-26.0)), Value(0.0), Value(60.0), Value(f5980(D9_41716)), made(SHAPE(1092), {Value((-128.0)), Value(128.0), Value(8.4), st4_41718, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_41270, undefined, t85934, uint32_t(6)); });
(void)({ const Value t85935 = p_41714; ({ const Value t85936[] = {get(U2_41253, NM(97), SITE(55840)), Value((-26.0)), Value(20.0), Value(6.8), W8_41717}; invoke(t85935, NM(570), SITE(55841), t85936, uint32_t(5)); }); });
(void)({ const Value t85937 = p_41714; ({ const Value t85938[] = {S37_41715, Value(56.0), made(SHAPE(1067), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_41717, W8_41717, W8_41717}), TX(5137)})}; invoke(t85937, NM(2465), SITE(55842), t85938, uint32_t(3)); }); });
(void)({ const Value t85939 = p_41714; ({ const Value t85940[] = {S37_41715, get(S37_41715, NM(1079), SITE(55843)), get(S37_41715, NM(260), SITE(55844)), Value(57.0), Value(3.0), TX(5138)}; invoke(t85939, NM(881), SITE(55845), t85940, uint32_t(6)); }); });
(void)({ const Value t85941 = p_41714; ({ const Value t85942[] = {S37_41715, Value(39.0), Value(12.0), W8_41717, made(SHAPE(1068), {st4_41718, TX(5139)})}; invoke(t85941, NM(2466), SITE(55846), t85942, uint32_t(5)); }); });
(void)({ const Value t85943 = p_41714; ({ const Value t85944[] = {add(add(TX(4834), get(S37_41715, NM(2467), SITE(55847))), TX(4848)), Value(104.0), Value(26.0), Value(6.6), W8_41717, made(SHAPE(1071), {Value(46.0)})}; invoke(t85943, NM(570), SITE(55848), t85944, uint32_t(6)); }); });
for (Walk t85945(get(self, NM(1135), SITE(55849))); t85945.next();) { const Value t85946 = listOf(t85945.now()); Value X_41719 = element(t85946, 0.0); Value y_41720 = element(t85946, 1.0); Value a2_41721 = element(t85946, 2.0); Value b_41722 = element(t85946, 3.0); Value n3_41723 = element(t85946, 4.0);
{
{ double k_41724 = 0.0;
for (; (k_41724 <= 4.0); (k_41724 = (k_41724 + 1.0))) {
{
Value w_41725 = ({ const Value t85948[] = {Value((20.0 + (k_41724 * 22.5)))}; call(clk2_41242, undefined, t85948, uint32_t(1)); }); double c2_41726 = std::cos(num(w_41725)); double s2_41727 = std::sin(num(w_41725)); bool hot3_41728 = (equal(n3_41723, TX(4791)) ? (k_41724 == 4.0) : (k_41724 == 0.0));
(void)({ const Value t85949 = p_41714; ({ const Value t85950[] = {(hot3_41728 ? TX(5137) : W8_41717), Value((truthy(Jmod(k_41724, 2.0)) ? 1.1 : 2.2)), Value(((num(X_41719) - 12.0) + (c2_41726 * 38.0))), add(y_41720, Value((s2_41727 * 38.0))), Value(((num(X_41719) - 12.0) + (c2_41726 * 31.0))), add(y_41720, Value((s2_41727 * 31.0)))}; invoke(t85949, NM(204), SITE(55850), t85950, uint32_t(6)); }); });
}
} }
(void)({ const Value t85951 = p_41714; ({ const Value t85952[] = {(equal(n3_41723, TX(4791)) ? b_41722 : b_41722), add(X_41719, Value(8.0)), Value((num(y_41720) - 42.0)), Value(7.0), W8_41717, st4_41718}; invoke(t85951, NM(2464), SITE(55851), t85952, uint32_t(6)); }); });
(void)({ const Value t85953 = p_41714; ({ const Value t85954[] = {a2_41721, add(X_41719, Value(26.0)), add(y_41720, Value(24.0)), Value(7.0), W8_41717, st4_41718}; invoke(t85953, NM(2464), SITE(55852), t85954, uint32_t(6)); }); });
(void)({ const Value t85955 = p_41714; ({ const Value t85956[] = {n3_41723, Value((num(X_41719) - 6.0)), add(y_41720, Value(34.0)), Value(6.0), TX(5140), made(SHAPE(1071), {Value(34.0)})}; invoke(t85955, NM(570), SITE(55853), t85956, uint32_t(6)); }); });
}
}
(void)({ const Value t85957 = p_41714; ({ const Value t85958[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5141), TX(4844), Value(0.8)}; invoke(t85957, NM(212), SITE(55854), t85958, uint32_t(8)); }); });
return undefined;
}
// max 3339
Value w6082(const Call& c) { (void)c;     Value r_41982 = c[0]; 
return Value((std::ceil(((num(r_41982) * 1.1) / 1000.0)) * 1000.0));
}
// live 3687
Value w6113(const Call& c) { (void)c; Value self = c.self;  const Value clamp51_41244 = c.fn->held_()[0]; const Value volt2_41250 = c.fn->held_()[1]; const Value fuel2_41248 = c.fn->held_()[2]; const Value water5_41247 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value SANS3_41255 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_42211 = c[0]; Value S37_42212 = c[1]; Value D9_42213 = c[2]; Value v_42214 = c[3]; 
Value t_42215 = get(v_42214, NM(104), SITE(56523)); Value N8_42216 = TX(5335); Value H6_42217 = TX(365);
(void)({ const Value t87139 = listed({({ const Value t87130[] = {Value((num(({ const Value t87131 = get(t_42215, NM(1840), SITE(56524)); truthy(t87131) ? t87131 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp51_41244, undefined, t87130, uint32_t(3)); }), ({ const Value t87132[] = {t_42215}; call(volt2_41250, undefined, t87132, uint32_t(1)); }), ({ const Value t87133[] = {t_42215, D9_42213}; call(fuel2_41248, undefined, t87133, uint32_t(2)); }), ({ const Value t87134[] = {t_42215}; call(water5_41247, undefined, t87134, uint32_t(1)); }), ({ const Value t87135[] = {Value((num(({ const Value t87136 = get(t_42215, NM(2453), SITE(56525)); truthy(t87136) ? t87136 : Value(0.0); })) / 8.0))}; call(clamp51_41244, undefined, t87135, uint32_t(1)); }), ({ const Value t87137[] = {Value(((num(({ const Value t87138 = get(t_42215, NM(2212), SITE(56526)); !t87138.none() ? t87138 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp51_41244, undefined, t87137, uint32_t(1)); })}); ({ const Value t87140[] = {Value(function(w6114, "", 2, {p_42211, clk2_41242, clamp51_41244, N8_42216, H6_42217, self}, 2))}; invoke(t87139, NM(12), SITE(56527), t87140, uint32_t(1)); }); });
(void)({ const Value t87141 = p_42211; ({ const Value t87142[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(4920), TX(5336), Value(0.6)}; invoke(t87141, NM(212), SITE(56528), t87142, uint32_t(8)); }); });
(void)({ const Value t87143 = p_42211; ({ const Value t87144[] = {get(v_42214, NM(879), SITE(56529)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t87145 = v_42214; ({ const Value t87146[] = {TX(5337), TX(5338)}; invoke(t87145, NM(205), SITE(56530), t87146, uint32_t(2)); }); }), ({ Obj* t87147 = object(2); copyInto(t87147, SANS3_41255); t87147->put(NM(2435), Value(24.0)); Value{t87147}; })}; invoke(t87143, NM(2464), SITE(56531), t87144, uint32_t(6)); }); });
(void)({ const Value t87148 = p_42211; ({ const Value t87149[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(4920), TX(5336), Value(0.6)}; invoke(t87148, NM(212), SITE(56532), t87149, uint32_t(8)); }); });
(void)({ const Value t87150 = p_42211; ({ const Value t87151[] = {get(v_42214, NM(57), SITE(56533)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t87152 = v_42214; ({ const Value t87153[] = {TX(5337), TX(5338)}; invoke(t87152, NM(205), SITE(56534), t87153, uint32_t(2)); }); }), ({ Obj* t87154 = object(2); copyInto(t87154, SANS3_41255); t87154->put(NM(2435), Value(12.0)); Value{t87154}; })}; invoke(t87150, NM(2464), SITE(56535), t87151, uint32_t(6)); }); });
for (Walk t87155(listed({listed({Value((-74.0)), ({ const Value t87157[] = {Value(((-90.0) + (270.0 * num(f5984(v_42214, 240.0, clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87157, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t87158 = p_42211; ({ const Value t87159[] = {S37_42212, get(v_42214, NM(28), SITE(56536))}; invoke(t87158, NM(1369), SITE(56537), t87159, uint32_t(2)); }); })})})); t87155.next();) { const Value t87156 = listOf(t87155.now()); Value X_42223 = element(t87156, 0.0); Value w_42224 = element(t87156, 1.0);
{
(void)({ const Value t87160 = p_42211; ({ const Value t87161[] = {X_42223, Value(8.0), w_42224, TX(4866), Value(44.0), Value(3.0), N8_42216, Value(9.0)}; invoke(t87160, NM(527), SITE(56538), t87161, uint32_t(8)); }); });
(void)({ const Value t87162 = p_42211; ({ const Value t87163[] = {X_42223, Value(8.0), Value(6.4), H6_42217}; invoke(t87162, NM(215), SITE(56539), t87163, uint32_t(4)); }); });
(void)({ const Value t87164 = p_42211; ({ const Value t87165[] = {X_42223, Value(8.0), Value(6.4), Value(0.7), TX(5339)}; invoke(t87164, NM(313), SITE(56540), t87165, uint32_t(5)); }); });
}
}
return undefined;
}
// back 4041
Value w6150(const Call& c) { (void)c; Value self = c.self;  const Value clk2_41242 = c.fn->held_()[0]; const Value figured_41270 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2];  Value p_42456 = c[0]; Value S37_42457 = c[1]; Value D9_42458 = c[2]; 
Value W8_42459 = TX(5399); Value st4_42460 = made(SHAPE(1042), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t87675 = p_42456; ({ const Value t87676[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t87677 = p_42456; ({ const Value t87678[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5205), TX(5400), TX(238)}; invoke(t87677, NM(1043), SITE(56838), t87678, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t87675, NM(250), SITE(56839), t87676, uint32_t(5)); }); });
(void)({ const Value t87679 = p_42456; ({ const Value t87680[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5073), TX(4818), Value(1.2)}; invoke(t87679, NM(250), SITE(56840), t87680, uint32_t(5)); }); });
Value top2_42461 = f5983(Value(240.0), U2_41253); double every_42462 = (less(top2_42461, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_42463 = 0.0;
for (; ({ double t87682 = k_42463; (t87682 <= (num(top2_42461) / 2.0)); }); (k_42463 = (k_42463 + 1.0))) {
if (truthy(Jmod(k_42463, 5.0))) {
{
Value a2_42464 = ({ const Value t87683[] = {Value(((-110.0) + ((440.0 * k_42463) / num(top2_42461))))}; call(clk2_41242, undefined, t87683, uint32_t(1)); }); double c2_42465 = std::cos(num(a2_42464)); double s2_42466 = std::sin(num(a2_42464));
(void)({ const Value t87684 = p_42456; ({ const Value t87685[] = {TX(5401), Value(0.7), Value(((-62.0) + (c2_42465 * 57.0))), Value((14.0 + (s2_42466 * 57.0))), Value(((-62.0) + (c2_42465 * 53.0))), Value((14.0 + (s2_42466 * 53.0)))}; invoke(t87684, NM(204), SITE(56841), t87685, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t87686[] = {p_42456, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1103), {Value((-110.0)), Value(110.0), Value(6.4), st4_42460, Value(every_42462), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_41270, undefined, t87686, uint32_t(6)); });
(void)({ const Value t87687 = p_42456; ({ const Value t87688[] = {get(U2_41253, NM(97), SITE(56842)), Value((-62.0)), Value((-7.0)), Value(6.4), W8_42459}; invoke(t87687, NM(570), SITE(56843), t87688, uint32_t(5)); }); });
{ double r_42467 = 0.0;
for (; ({ double t87690 = r_42467; less(Value(t87690), get(S37_42457, NM(260), SITE(56844)), 2); }); (void)(r_42467 = (r_42467 + 100.0))) {
if (truthy(Jmod(r_42467, 500.0))) {
{
Value a2_42468 = ({ const Value t87691 = p_42456; ({ const Value t87692[] = {S37_42457, Value(r_42467)}; invoke(t87691, NM(1369), SITE(56845), t87692, uint32_t(2)); }); }); double c2_42469 = std::cos(num(a2_42468)); double s2_42470 = std::sin(num(a2_42468));
(void)({ const Value t87693 = p_42456; ({ const Value t87694[] = {TX(5401), Value(0.7), Value((62.0 + (c2_42469 * 57.0))), Value((14.0 + (s2_42470 * 57.0))), Value((62.0 + (c2_42469 * 53.0))), Value((14.0 + (s2_42470 * 53.0)))}; invoke(t87693, NM(204), SITE(56846), t87694, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t87695 = p_42456; ({ const Value t87696[] = {S37_42457, Value(57.0), made(SHAPE(1070), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W8_42459, W8_42459, W8_42459})})}; invoke(t87695, NM(2465), SITE(56847), t87696, uint32_t(3)); }); });
(void)({ const Value t87697 = p_42456; ({ const Value t87698[] = {S37_42457, get(S37_42457, NM(1079), SITE(56848)), get(S37_42457, NM(260), SITE(56849)), Value(47.6), Value(2.2), TX(5402)}; invoke(t87697, NM(881), SITE(56850), t87698, uint32_t(6)); }); });
(void)({ const Value t87699 = p_42456; ({ const Value t87700[] = {S37_42457, Value(40.0), Value(8.4), W8_42459, made(SHAPE(1081), {st4_42460})}; invoke(t87699, NM(2466), SITE(56851), t87700, uint32_t(5)); }); });
(void)({ const Value t87701 = p_42456; ({ const Value t87702[] = {add(add(TX(4834), get(S37_42457, NM(2467), SITE(56852))), TX(4848)), Value(62.0), Value((-7.0)), Value(6.0), W8_42459, made(SHAPE(1071), {Value(46.0)})}; invoke(t87701, NM(570), SITE(56853), t87702, uint32_t(6)); }); });
(void)({ const Value t87703 = get(self, NM(1135), SITE(56854)); ({ const Value t87704[] = {Value(function(w6151, "", 2, {clk2_41242, p_42456, W8_42459, st4_42460}, 2))}; invoke(t87703, NM(12), SITE(56855), t87704, uint32_t(1)); }); });
return undefined;
}
// star 4870
Value w6175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_42533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_42629 = c[0]; Value px3_42630 = c[1]; Value py2_42631 = c[2]; Value h4_42632 = c[3]; Value on13_42633 = c[4]; Value ghost2_42634 = c[5]; Value t88010 = c[6]; if (t88010.undef()) t88010 = Value(object()); Value o_42635 = t88010; 
Value x_42636 = get(self, NM(0), SITE(57045)); Value n3_42637 = ({ const Value t88011 = get(o_42635, NM(1590), SITE(57046)); truthy(t88011) ? t88011 : Value(0.0); });
(void)(s2_42629 = Value(toStr(s2_42629)));
if (truthy(n3_42637)) {
(void)(s2_42629 = ({ const Value t88012 = s2_42629; ({ const Value t88013[] = {n3_42637, TX(190)}; invoke(t88012, NM(967), SITE(57047), t88013, uint32_t(2)); }); }));
}
double w_42638 = (num(h4_42632) * 0.58); double g_42639 = (num(h4_42632) * 0.24); double th_42640 = (num(h4_42632) * 0.095); double W8_42641 = ((num(lengthOf(s2_42629, SITE(57048))) * (w_42638 + g_42639)) - g_42639); double sl_42642 = 0.12;
(void)({ const Value t88014 = x_42636; invoke(t88014, NM(54), SITE(57049), nullptr, uint32_t(0)); });
(void)({ const Value t88015 = x_42636; ({ const Value t88016[] = {px3_42630, py2_42631}; invoke(t88015, NM(165), SITE(57050), t88016, uint32_t(2)); }); });
if (truthy(get(o_42635, NM(2435), SITE(57051)))) {
(void)({ const Value t88017 = x_42636; ({ const Value t88018[] = {Value(Jmin(1.0, ({ Value t88019 = get(o_42635, NM(2435), SITE(57052)); (num(t88019) / (W8_42641 + (num(h4_42632) * sl_42642))); }))), Value(1.0)}; invoke(t88017, NM(137), SITE(57053), t88018, uint32_t(2)); }); });
}
(void)({ const Value t88020 = x_42636; ({ const Value t88021[] = {Value(1.0), Value(0.0), Value((-sl_42642)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t88020, NM(1477), SITE(57054), t88021, uint32_t(6)); }); });
(void)({ const double t88022 = th_42640; set(x_42636, NM(144), Value(t88022), SITE(57055)); t88022; });
(void)({ const Value t88023 = TX(656); set(x_42636, NM(139), t88023, SITE(57056)); t88023; });
for (Walk t88024(listed({Value(0.0), Value(1.0)})); t88024.next();) { Value lit6_42643 = t88024.now();
{
Value col_42644 = (truthy(lit6_42643) ? on13_42633 : ghost2_42634);
if (!truthy(col_42644)) {
continue;
}
(void)({ const Value t88025 = col_42644; set(x_42636, NM(140), t88025, SITE(57057)); t88025; });
(void)({ const Value t88026 = x_42636; invoke(t88026, NM(141), SITE(57058), nullptr, uint32_t(0)); });
double p_42645 = ((-W8_42641) / 2.0);
for (Walk t88027(s2_42629); t88027.next();) { Value ch2_42646 = t88027.now();
{
double l_42647 = (p_42645 + (th_42640 / 2.0)); double r_42648 = ((p_42645 + w_42638) - (th_42640 / 2.0)); double m3_42649 = ((l_42647 + r_42648) / 2.0); double t_42650 = (((-num(h4_42632)) / 2.0) + (th_42640 / 2.0)); double b_42651 = ((num(h4_42632) / 2.0) - (th_42640 / 2.0)); double e_42652 = (th_42640 * 0.7);
(void)f6177(TX(1423), (l_42647 + e_42652), t_42650, (r_42648 - e_42652), t_42650, lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(562), r_42648, (t_42650 + e_42652), r_42648, (-e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1579), r_42648, e_42652, r_42648, (b_42651 - e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(5423), (l_42647 + e_42652), b_42651, (r_42648 - e_42652), b_42651, lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(5424), l_42647, e_42652, l_42647, (b_42651 - e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1336), l_42647, (t_42650 + e_42652), l_42647, (-e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1346), (l_42647 + e_42652), 0.0, (m3_42649 - (e_42652 * 0.5)), 0.0, lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1346), (m3_42649 + (e_42652 * 0.5)), 0.0, (r_42648 - e_42652), 0.0, lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(2419), (l_42647 + e_42652), (t_42650 + (e_42652 * 1.4)), (m3_42649 - (e_42652 * 0.6)), (-e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(5425), (m3_42649 + (e_42652 * 0.6)), e_42652, (r_42648 - e_42652), (b_42651 - (e_42652 * 1.4)), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1381), (r_42648 - e_42652), (t_42650 + (e_42652 * 1.4)), (m3_42649 + (e_42652 * 0.6)), (-e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1381), (m3_42649 - (e_42652 * 0.6)), e_42652, (l_42647 + e_42652), (b_42651 - (e_42652 * 1.4)), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1381), m3_42649, (t_42650 + e_42652), m3_42649, (-e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1381), m3_42649, e_42652, m3_42649, (b_42651 - e_42652), lit6_42643, x_42636, ch2_42646);
(void)(p_42645 = (p_42645 + (w_42638 + g_42639)));
}
}
(void)({ const Value t88028 = x_42636; invoke(t88028, NM(145), SITE(57059), nullptr, uint32_t(0)); });
}
}
(void)({ Value t88030; t88030 = ({ const Value t88031 = _Pen_42533->v; const Value t88032 = get(t88031, NM(456), SITE(57060)); if (t88032.none()) goto L88029; ({ const Value t88033[] = {x_42636, ({ const Value t88034 = s2_42629; invoke(t88034, NM(1037), SITE(57061), nullptr, uint32_t(0)); }), Value(((W8_42641 / 2.0) - ((num(lengthOf(({ const Value t88035 = s2_42629; invoke(t88035, NM(1037), SITE(57062), nullptr, uint32_t(0)); }), SITE(57063))) * (w_42638 + g_42639)) - g_42639))), Value(((-num(h4_42632)) / 2.0)), Value(((num(lengthOf(({ const Value t88036 = s2_42629; invoke(t88036, NM(1037), SITE(57064), nullptr, uint32_t(0)); }), SITE(57065))) * (w_42638 + g_42639)) - g_42639)), h4_42632}; call(t88032, t88031, t88033, uint32_t(6)); }); }); L88029: t88030; });
(void)({ const Value t88037 = x_42636; invoke(t88037, NM(61), SITE(57066), nullptr, uint32_t(0)); });
return undefined;
}
// ticks 5151
Value w6203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_42816 = c[0]; Value r_42817 = c[1]; Value t88321 = c[2]; if (t88321.undef()) t88321 = Value(object()); const Value t88322 = t88321; needObject(t88322); Value t88323 = get(t88322, NM(2475), SITE(57252)); if (t88323.undef()) t88323 = Value(10.0); Value div_42818 = t88323; Value t88324 = get(t88322, NM(528), SITE(57253)); if (t88324.undef()) t88324 = Value(5.0); Value mid6_42819 = t88324; Value t88325 = get(t88322, NM(154), SITE(57254)); if (t88325.undef()) t88325 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L2_42820 = t88325; Value t88326 = get(t88322, NM(747), SITE(57255)); if (t88326.undef()) t88326 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W8_42821 = t88326; Value t88327 = get(t88322, NM(110), SITE(57256)); if (t88327.undef()) t88327 = listed({TX(1347), TX(1347), TX(5435)}); Value c2_42822 = t88327; Value red_42823 = get(t88322, NM(1079), SITE(57257)); Value dots2_42824 = get(t88322, NM(802), SITE(57258)); Value t88328 = get(t88322, NM(80), SITE(57259)); if (t88328.undef()) t88328 = Value(0.0); Value from3_42825 = t88328; 
Value x_42826 = get(self, NM(0), SITE(57260)); double st4_42827 = (num(get(S37_42816, NM(2485), SITE(57261))) / num(div_42818));
{ double i_42828 = 0.0;
for (; ({ double t88330 = (i_42828 * st4_42827); less(Value(t88330), add(get(S37_42816, NM(260), SITE(57262)), Value(1.0)), 2); }); (i_42828 = (i_42828 + 1.0))) {
{
double v_42829 = (i_42828 * st4_42827); double b_42830 = ((Jmod(i_42828, num(div_42818)) == 0.0) ? 0.0 : ((Jmod(i_42828, num(mid6_42819)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L2_42820, b_42830)) || less(Value(v_42829), from3_42825, 0))) {
continue;
}
Value a2_42831 = ({ const Value t88331 = self; ({ const Value t88332[] = {S37_42816, Value(v_42829)}; invoke(t88331, NM(1369), SITE(57263), t88332, uint32_t(2)); }); }); double C1_42832 = std::cos(num(a2_42831)); double S110_42833 = std::sin(num(a2_42831)); Value col_42834 = (truthy(({ const Value t88333 = red_42823; !truthy(t88333) ? t88333 : Value((v_42829 >= (num(get(S37_42816, NM(1079), SITE(57264))) - 1.0))); })) ? red_42823 : element(c2_42822, b_42830));
if (truthy(({ const Value t88334 = dots2_42824; !truthy(t88334) ? t88334 : Value(b_42830); }))) {
(void)({ const Value t88335 = self; ({ const Value t88336[] = {({ Value t88337 = get(S37_42816, NM(0), SITE(57265)); add(t88337, Value((C1_42832 * num(r_42817)))); }), ({ Value t88338 = get(S37_42816, NM(33), SITE(57266)); add(t88338, Value((S110_42833 * num(r_42817)))); }), element(W8_42821, b_42830), col_42834}; invoke(t88335, NM(215), SITE(57267), t88336, uint32_t(4)); }); });
} else {
{
(void)({ const Value t88339 = col_42834; set(x_42826, NM(140), t88339, SITE(57268)); t88339; });
(void)({ const Value t88340 = element(W8_42821, b_42830); set(x_42826, NM(144), t88340, SITE(57269)); t88340; });
(void)({ const Value t88341 = x_42826; invoke(t88341, NM(141), SITE(57270), nullptr, uint32_t(0)); });
(void)({ const Value t88342 = x_42826; ({ const Value t88343[] = {({ Value t88344 = get(S37_42816, NM(0), SITE(57271)); add(t88344, Value((C1_42832 * (num(r_42817) - num(element(L2_42820, b_42830)))))); }), ({ Value t88345 = get(S37_42816, NM(33), SITE(57272)); add(t88345, Value((S110_42833 * (num(r_42817) - num(element(L2_42820, b_42830)))))); })}; invoke(t88342, NM(148), SITE(57273), t88343, uint32_t(2)); }); });
(void)({ const Value t88346 = x_42826; ({ const Value t88347[] = {({ Value t88348 = get(S37_42816, NM(0), SITE(57274)); add(t88348, Value((C1_42832 * num(r_42817)))); }), ({ Value t88349 = get(S37_42816, NM(33), SITE(57275)); add(t88349, Value((S110_42833 * num(r_42817)))); })}; invoke(t88346, NM(147), SITE(57276), t88347, uint32_t(2)); }); });
(void)({ const Value t88350 = x_42826; invoke(t88350, NM(145), SITE(57277), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 5398
Value w6233(const Call& c) { (void)c;   const double lit6_42971 = num(c.fn->held_()[0]); const Value S37_42968 = c.fn->held_()[1]; const Value v_42970 = c.fn->held_()[2];  Value i_42972 = c[0]; Value f3_42973 = c[1]; 
return (less(add(i_42972, Value(0.3)), Value(lit6_42971), 1) ? Value(0.0) : (less(f3_42973, get(S37_42968, NM(1079), SITE(57534)), 3) ? TX(5501) : (truthy(get(v_42970, NM(1256), SITE(57533))) ? TX(5502) : (((num(i_42972) / 22.0) < 0.06) ? TX(5503) : TX(5504)))));
}
// front 6030
Value w6276(const Call& c) { (void)c;     Value p_43219 = c[0]; Value S37_43220 = c[1]; 
Value a2_43221 = ({ const Value t89707 = p_43219; ({ const Value t89708[] = {S37_43220, get(S37_43220, NM(1079), SITE(58124))}; invoke(t89707, NM(1369), SITE(58125), t89708, uint32_t(2)); }); }); double c2_43222 = std::cos(num(a2_43221)); double s2_43223 = std::sin(num(a2_43221));
(void)({ const Value t89709 = p_43219; ({ const Value t89710[] = {TX(5689), Value(3.4), Value((c2_43222 * 75.0)), Value(((-11.0) + (s2_43223 * 75.0))), Value((c2_43222 * 86.0)), Value(((-11.0) + (s2_43223 * 86.0)))}; invoke(t89709, NM(204), SITE(58126), t89710, uint32_t(6)); }); });
return undefined;
}
// back 6254
Value w6291(const Call& c) { Globals& G = *now_; (void)c;     Value p_43328 = c[0]; Value S37_43329 = c[1]; Value D9_43330 = c[2]; 
(void)({ const Value t90003 = p_43328; ({ const Value t90004[] = {Value((-117.0)), Value((-80.0)), Value(234.0), Value(160.0), Value(9.0), TX(5750), TX(5751), Value(1.4)}; invoke(t90003, NM(212), SITE(58305), t90004, uint32_t(8)); }); });
(void)({ const Value t90005 = p_43328; ({ const Value t90006[] = {Value(0.0), Value(0.0), Value(100.0), TX(5750)}; invoke(t90005, NM(215), SITE(58306), t90006, uint32_t(4)); }); });
(void)({ const Value t90007 = p_43328; ({ const Value t90008[] = {Value(0.0), Value(0.0), Value(98.6), Value(2.0), ({ const Value t90009 = p_43328; ({ const Value t90010[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5752), TX(5753), TX(4086)}; invoke(t90009, NM(1043), SITE(58307), t90010, uint32_t(7)); }); })}; invoke(t90007, NM(313), SITE(58308), t90008, uint32_t(5)); }); });
(void)({ const Value t90011 = p_43328; ({ const Value t90012[] = {Value(0.0), Value(0.0), Value(97.0), TX(3643), TX(1439)}; invoke(t90011, NM(661), SITE(58309), t90012, uint32_t(5)); }); });
(void)({ const Value t90013 = p_43328; ({ const Value t90014[] = {S37_43329, Value(95.0), made(SHAPE(1067), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.4), Value(1.2), Value(1.0)}), listed({TX(5754), TX(5755), TX(1548)}), TX(5756)})}; invoke(t90013, NM(2465), SITE(58310), t90014, uint32_t(3)); }); });
(void)({ const Value t90015 = p_43328; ({ const Value t90016[] = {S37_43329, get(S37_43329, NM(1079), SITE(58311)), get(S37_43329, NM(260), SITE(58312)), Value(94.0), Value(3.0), TX(5756)}; invoke(t90015, NM(881), SITE(58313), t90016, uint32_t(6)); }); });
(void)({ const Value t90017 = p_43328; ({ const Value t90018[] = {S37_43329, Value(74.0), Value(12.0), TX(5754), made(SHAPE(1068), {({ Obj* t90019 = object(2); copyInto(t90019, G.DIN_192); t90019->put(NM(104), Value(0.12)); Value{t90019}; }), TX(5757)})}; invoke(t90017, NM(2466), SITE(58314), t90018, uint32_t(5)); }); });
(void)({ const Value t90020 = p_43328; ({ const Value t90021[] = {Value(0.0), Value(0.0), Value(56.0), Value(1.4), TX(5758)}; invoke(t90020, NM(313), SITE(58315), t90021, uint32_t(5)); }); });
(void)({ const Value t90022 = p_43328; ({ const Value t90023[] = {add(TX(4883), get(S37_43329, NM(2467), SITE(58316))), Value(0.0), Value(78.0), Value(7.6), TX(1535)}; invoke(t90022, NM(570), SITE(58317), t90023, uint32_t(5)); }); });
(void)({ const Value t90024 = p_43328; ({ const Value t90025[] = {(equal(get(get(D9_43330, NM(910), SITE(58318)), NM(1920), SITE(58319)), TX(2822)) ? TX(5759) : TX(4805)), Value((-34.0)), Value(62.0), Value(7.6), TX(1535), made(SHAPE(102), {Value(6.8)})}; invoke(t90024, NM(570), SITE(58320), t90025, uint32_t(6)); }); });
(void)({ const Value t90026 = p_43328; ({ const Value t90027[] = {TX(3859), Value(34.0), Value(62.0), Value(7.6), TX(1535), made(SHAPE(102), {Value(6.8)})}; invoke(t90026, NM(570), SITE(58321), t90027, uint32_t(6)); }); });
return undefined;
}
// q2 6474
Value w6316(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43425 = c.fn->held_()[0];  Value i_43431 = c[0]; Value f3_43432 = c[1]; 
return ({ const Value t90334 = p_43425; ({ Arr* t90335 = array(5); spread(t90335, element(get(self, NM(186), SITE(58528)), i_43431)); t90335->push(Value((-120.0))); t90335->push(Value(120.0)); t90335->push(f3_43432); t90335->push(TX(5281)); const Value t90335r = invoke(t90334, NM(2470), SITE(58529), t90335->a, uint32_t(t90335->n)); keep(t90335); t90335r; }); });
}
// P 7009
Value w6379(const Call& c) { Globals& G = *now_; (void)c;     Value S37_43675 = c[0]; Value r_43676 = c[1]; Value now3_43677 = c[2]; 
double a2_43678 = (({ double t91105 = (num(r_43676) - num(now3_43677)); (t91105 / num(get(S37_43675, NM(2485), SITE(59047)))); }) * 1.05);
return listed({Value(a2_43678), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t91106[] = {Value(a2_43678), Value((-1.5)), Value(1.5)}; call(G.clamp3_169, undefined, t91106, uint32_t(3)); }))))))});
}
// place 7119
Value w6392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_43726 = c[0]; 
const Value t91272 = get(self, NM(64), SITE(59158)); needObject(t91272); Value w_43727 = get(t91272, NM(30), SITE(59159)); double h4_43728 = ({ Value t91274 = get(get(self, NM(64), SITE(59160)), NM(167), SITE(59161)); (num(t91274) - num(({ const Value t91273 = get(self, NM(356), SITE(59162)); truthy(t91273) ? t91273 : Value(0.0); }))); }); Value D9_43729 = get(self, NM(766), SITE(59163)); const Value t91276 = listOf((truthy(get(self, NM(356), SITE(59164))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t91275[] = {w_43727}; call(G.berth_146, undefined, t91275, uint32_t(1)); }))); Value sl_43730 = element(t91276, 0.0); Value sr_43731 = element(t91276, 1.0); double W8_43732 = ({ double t91277 = ((num(w_43727) - num(sl_43730)) - num(sr_43731)); (t91277 - (truthy(sl_43730) ? 16.0 : 8.0)); }); double small9_43733 = (truthy(({ const Value t91279 = ({ const Value t91278 = sl_43730; !truthy(t91278) ? t91278 : Value(less(w_43727, Value(380.0), 0)); }); !truthy(t91279) ? t91279 : Value((h4_43728 < 220.0)); })) ? 80.0 : 118.0); double T4_43734 = (truthy(({ const Value t91280 = sl_43730; !truthy(t91280) ? t91280 : Value((h4_43728 < 140.0)); })) ? 3.0 : 17.0); double B12_43735 = 16.0; Value ar_43736 = get(D9_43729, NM(2458), SITE(59165)); Value bar3_43737 = ({ const Value t91281 = get(D9_43729, NM(524), SITE(59166)); !t91281.none() ? t91281 : Value((less(ar_43736, Value(1.02), 2) ? 62.0 : (num(ar_43736) * 100.0))); });
double H6_43738 = Jmin((((h4_43728 - T4_43734) - B12_43735) - 2.0), (W8_43732 / num(ar_43736)));
double up6_43739 = 0.0;
if ((!truthy(row7_43726) && ({ double t91282 = H6_43738; (t91282 < (W8_43732 / num(ar_43736))); }))) {
{
double G15_43744 = Jmin(((h4_43728 - B12_43735) - 3.0), (W8_43732 / num(ar_43736)));
if (({ double t91283 = (((num(bar3_43737) * G15_43744) / 200.0) + 48.0); (t91283 < Jmin(((W8_43732 / 2.0) + 2.0), Jmax(((G15_43744 * num(ar_43736)) / 2.0), small9_43733))); })) {
{
(void)(up6_43739 = 1.0);
(void)(H6_43738 = G15_43744);
}
}
}
}
(void)(H6_43738 = std::floor(H6_43738));
double all6_43740 = ({ double t91284 = (H6_43738 + B12_43735); (t91284 + (truthy(up6_43739) ? 1.0 : T4_43734)); }); double top2_43741 = Jmax(0.0, Jround(((h4_43728 - all6_43740) / 2.0))); double k_43742 = (H6_43738 / 200.0); double half5_43743 = Jmin(((W8_43732 / 2.0) + 2.0), Jmax(((H6_43738 * num(ar_43736)) / 2.0), small9_43733));
return made(SHAPE(1144), {Value(({ double t91286 = ((num(add(sl_43730, w_43727)) - num(sr_43731)) / 2.0); (t91286 + (truthy(({ const Value t91285 = sl_43730; !truthy(t91285) ? t91285 : Value(!truthy(sr_43731)); })) ? 4.0 : 0.0)); })), Value(({ double t91287 = (top2_43741 + (truthy(up6_43739) ? 1.0 : T4_43734)); (t91287 + (H6_43738 / 2.0)); })), Value(k_43742), Value(H6_43738), Value(half5_43743), Value((truthy(up6_43739) ? Jmax(0.0, top2_43741) : top2_43741)), Value((({ double t91288 = (top2_43741 + (truthy(up6_43739) ? 1.0 : T4_43734)); (t91288 + H6_43738); }) + B12_43735)), Value(W8_43732)});
}
// lights 7315
Value w6405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43844 = c[0]; Value L2_43845 = c[1]; Value kind3_43846 = c[2]; Value D9_43847 = c[3]; Value f3_43848 = c[4]; Value now3_43849 = c[5]; Value flash4_43850 = c[6]; Value on13_43851 = c[7]; 
double W8_43852 = Jmin(((num(get(L2_43845, NM(321), SITE(59487))) * 2.0) - 112.0), 230.0); Value y_43853 = add(get(L2_43845, NM(38), SITE(59488)), Value(7.0));
if (!truthy(on13_43851)) {
{
(void)(f3_43848 = Value(0.0));
(void)(now3_43849 = Value(false));
}
}
if (equal(kind3_43846, TX(1324))) {
{
(void)({ Value t91570 = get(L2_43845, NM(1039), SITE(59489)); f6406(t91570, 5.6, TX(4797), ({ const Value t91569 = ({ const Value t91568 = now3_43849; !truthy(t91568) ? t91568 : flash4_43850; }); truthy(t91569) ? t91569 : Value(less(f3_43848, Value(1.0), 3)); }), x_43844, y_43853); });
return undefined;
}
}
if (equal(kind3_43846, TX(1950))) {
{
const Value t91572 = listOf(({ const Value t91571 = get(D9_43847, NM(26), SITE(59490)); truthy(t91571) ? t91571 : listed({TX(4797), Value(5.0)}); })); Value c2_43863 = element(t91572, 0.0); Value n4_43864 = element(t91572, 1.0); double g2_43865 = Jmin(22.0, (W8_43852 / num(n4_43864)));
{ double i_43866 = 0.0;
for (; less(Value(i_43866), n4_43864, 0); (i_43866 = (i_43866 + 1.0))) {
(void)({ Value t91577 = ({ Value t91575 = get(L2_43845, NM(1039), SITE(59491)); add(t91575, Value((({ double t91574 = i_43866; (t91574 - ((num(n4_43864) - 1.0) / 2.0)); }) * g2_43865))); }); f6406(t91577, 4.0, c2_43863, (truthy(now3_43849) ? flash4_43850 : Value(({ Value t91576 = f3_43848; less(t91576, Value(((i_43866 + 0.5) / num(n4_43864))), 1); }))), x_43844, y_43853); });
} }
return undefined;
}
}
if (equal(kind3_43846, TX(4644))) {
{
double n4_43867 = 13.0; double g2_43868 = Jmin(14.0, (W8_43852 / n4_43867));
{ double i_43869 = 0.0;
for (; (i_43869 < n4_43867); (i_43869 = (i_43869 + 1.0))) {
{
double e_43870 = (({ double t91579 = i_43869; Jmin(t91579, ((n4_43867 - 1.0) - i_43869)); }) / 6.0);
(void)({ Value t91581 = ({ Value t91580 = get(L2_43845, NM(1039), SITE(59492)); add(t91580, Value(((i_43869 - 6.0) * g2_43868))); }); Value t91582 = (truthy(now3_43849) ? TX(5987) : ((e_43870 < 0.34) ? TX(5530) : ((e_43870 < 0.67) ? TX(5988) : TX(4797)))); f6406(t91581, 3.4, t91582, (truthy(now3_43849) ? flash4_43850 : Value(less(f3_43848, Value(((e_43870 * 0.92) + 0.05)), 1))), x_43844, y_43853); });
}
} }
return undefined;
}
}
double n3_43855 = 15.0; double g_43856 = 3.0; double w_43857 = ((W8_43852 - (g_43856 * (n3_43855 - 1.0))) / n3_43855); double lit6_43858 = Jround((num(f3_43848) * n3_43855));
{ double i_43871 = 0.0;
for (; (i_43871 < n3_43855); (i_43871 = (i_43871 + 1.0))) {
{
(void)({ const Value t91584 = (truthy(now3_43849) ? (truthy(flash4_43850) ? TX(5989) : get(G.C_113, NM(879), SITE(59493))) : ((i_43871 < lit6_43858) ? ((i_43871 < 6.0) ? get(G.C_113, NM(1785), SITE(59494)) : ((i_43871 < 11.0) ? get(G.C_113, NM(58), SITE(59495)) : get(G.C_113, NM(1079), SITE(59496)))) : TX(5990))); set(x_43844, NM(49), t91584, SITE(59497)); t91584; });
(void)({ const Value t91585 = x_43844; ({ const Value t91586[] = {Value(({ double t91587 = (num(get(L2_43845, NM(1039), SITE(59498))) - (W8_43852 / 2.0)); (t91587 + (i_43871 * (w_43857 + g_43856))); })), Value((num(y_43853) - 4.0)), Value(w_43857), Value(8.0)}; invoke(t91585, NM(243), SITE(59499), t91586, uint32_t(4)); }); });
}
} }
return undefined;
}
// near 9515
Value w6513(const Call& c) { (void)c;     Value K_44265 = c[0]; 
return ({ const Value t92211 = global(NM(2), SITE(60011)); ({ const Value t92212[] = {Value(function(w6514, "", 1, {K_44265}, 2)), made(SHAPE(497), {Value(function(w6515, "sun", 1, {K_44265}, 2))})}; invoke(t92211, NM(406), SITE(60012), t92212, uint32_t(2)); }); });
}
// mat5 10533
Value f6608(Value q2_44853, Value a2_44854, Value base9_44850, Value made4_44851, Value mixc14_44848, Value K_44843, Value T4_44844, Value L2_44846, Value css11_44847, Value v_44849, Value c2_44845) { Globals& G = *now_; 
if (!truthy(get(q2_44853, NM(870), SITE(60951)))) {
return ({ const Value t93748[] = {q2_44853, a2_44854}; call(base9_44850, undefined, t93748, uint32_t(2)); });
}
Value key7_44855 = ({ const Value t93749 = q2_44853; invoke(t93749, NM(42), SITE(60952), nullptr, uint32_t(0)); });
Box* g_44856 = box(({ const Value t93750 = made4_44851; ({ const Value t93751[] = {key7_44855}; invoke(t93750, NM(159), SITE(60953), t93751, uint32_t(1)); }); }));
if (!truthy(g_44856->v)) {
{
double k_44857 = ({ Value t93752 = element(q2_44853, 0.0); (num(t93752) / num(element(G.STONE_392, 0.0))); }); Value b_44858 = ({ const Value t93753[] = {({ const Value t93754 = K_44843; ({ const Value t93755[] = {get(T4_44844, NM(88), SITE(60954)), ({ const Value t93756 = L2_44846; ({ const Value t93757[] = {q2_44853}; invoke(t93756, NM(237), SITE(60955), t93757, uint32_t(1)); }); })}; invoke(t93754, NM(256), SITE(60956), t93755, uint32_t(2)); }); }), get(L2_44846, NM(63), SITE(60957)), Value((0.5 * (1.0 - num(get(L2_44846, NM(231), SITE(60958))))))}; call(mixc14_44848, undefined, t93753, uint32_t(3)); });
(void)(g_44856->v = ({ const Value t93758 = c2_44845; ({ const Value t93759[] = {Value(0.0), get(T4_44844, NM(33), SITE(60959)), Value(0.0), Value(({ Value t93760 = get(T4_44844, NM(33), SITE(60960)); (num(t93760) - (160.0 * num(get(T4_44844, NM(200), SITE(60961))))); }))}; invoke(t93758, NM(233), SITE(60962), t93759, uint32_t(4)); }); }));
(void)f6609(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_44856, css11_44847, mixc14_44848, b_44858, k_44857, v_44849);
(void)f6609(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_44856, css11_44847, mixc14_44848, b_44858, k_44857, v_44849);
(void)f6609(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_44856, css11_44847, mixc14_44848, b_44858, k_44857, v_44849);
(void)f6609(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_44856, css11_44847, mixc14_44848, b_44858, k_44857, v_44849);
(void)f6609(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_44856, css11_44847, mixc14_44848, b_44858, k_44857, v_44849);
(void)f6609(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_44856, css11_44847, mixc14_44848, b_44858, k_44857, v_44849);
(void)({ const Value t93761 = made4_44851; ({ const Value t93762[] = {key7_44855, g_44856->v}; invoke(t93761, NM(162), SITE(60963), t93762, uint32_t(2)); }); });
}
}
return g_44856->v;
}
Value w6608(const Call& c) { (void)c; const Value base9_44850 = c.fn->held_()[0]; const Value made4_44851 = c.fn->held_()[1]; const Value mixc14_44848 = c.fn->held_()[2]; const Value K_44843 = c.fn->held_()[3]; const Value T4_44844 = c.fn->held_()[4]; const Value L2_44846 = c.fn->held_()[5]; const Value css11_44847 = c.fn->held_()[6]; const Value v_44849 = c.fn->held_()[7]; const Value c2_44845 = c.fn->held_()[8]; return Value(f6608(c[0], c[1], base9_44850, made4_44851, mixc14_44848, K_44843, T4_44844, L2_44846, css11_44847, v_44849, c2_44845)); }
// q2 11362
Value f6665(Value l_45202, Value f3_45203, Value c2_45195, Value x_45189, Value m3_45191, Value y_45190) { 
(void)({ const Value t94583 = c2_45195; invoke(t94583, NM(141), SITE(61502), nullptr, uint32_t(0)); });
(void)({ const Value t94584 = l_45202; ({ const Value t94585[] = {Value(function(w6666, "", 2, {c2_45195, x_45189, m3_45191, y_45190}, 2))}; invoke(t94584, NM(12), SITE(61503), t94585, uint32_t(1)); }); });
(void)({ const Value t94586 = c2_45195; invoke(t94586, NM(146), SITE(61504), nullptr, uint32_t(0)); });
(void)({ const Value t94587 = f3_45203; set(c2_45195, NM(49), t94587, SITE(61505)); t94587; });
(void)({ const Value t94588 = c2_45195; invoke(t94588, NM(143), SITE(61506), nullptr, uint32_t(0)); });
(void)({ const Value t94589 = c2_45195; invoke(t94589, NM(145), SITE(61507), nullptr, uint32_t(0)); });
return undefined;
}
// p 11501
Value f6682(Value X_45309, Value h4_45310, Value K_45290, Value z_45298) { 
return listed({({ const Value t94935 = K_45290; ({ const Value t94936[] = {X_45309, z_45298}; invoke(t94935, NM(268), SITE(61777), t94936, uint32_t(2)); }); }), ({ const Value t94937 = K_45290; ({ const Value t94938[] = {h4_45310, z_45298}; invoke(t94937, NM(269), SITE(61778), t94938, uint32_t(2)); }); })});
}
// maypole 12549
Value w6750(const Call& c) { Globals& G = *now_; (void)c;     Value K_45799 = c[0]; Value q2_45800 = c[1]; Value T4_45801 = c[2]; 
const Value t96449 = K_45799; needObject(t96449); Value c2_45802 = get(t96449, NM(110), SITE(62897)); const Value t96450 = T4_45801; needObject(t96450); Value x_45803 = get(t96450, NM(0), SITE(62898)); Value y_45804 = get(t96450, NM(33), SITE(62899)); Value m3_45805 = get(t96450, NM(200), SITE(62900));
(void)({ const double t96451 = Jmax(1.4, (0.2 * num(m3_45805))); set(c2_45802, NM(144), Value(t96451), SITE(62901)); t96451; });
{ double e_45806 = 0.0;
for (; (e_45806 < 12.0); (e_45806 = (e_45806 + 1.0))) {
{
(void)({ const Value t96455 = ({ const Value t96453 = T4_45801; ({ const Value t96454[] = {(truthy(double(i32(e_45806) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t96453, NM(143), SITE(62902), t96454, uint32_t(1)); }); }); set(c2_45802, NM(140), t96455, SITE(62903)); t96455; });
(void)({ const Value t96456 = c2_45802; invoke(t96456, NM(141), SITE(62904), nullptr, uint32_t(0)); });
(void)({ const Value t96457 = c2_45802; ({ const Value t96458[] = {x_45803, Value((num(y_45804) - (e_45806 * num(m3_45805))))}; invoke(t96457, NM(148), SITE(62905), t96458, uint32_t(2)); }); });
(void)({ const Value t96459 = c2_45802; ({ const Value t96460[] = {x_45803, Value((num(y_45804) - ((e_45806 + 1.0) * num(m3_45805))))}; invoke(t96459, NM(147), SITE(62906), t96460, uint32_t(2)); }); });
(void)({ const Value t96461 = c2_45802; invoke(t96461, NM(145), SITE(62907), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t96464 = ({ const Value t96462 = T4_45801; ({ const Value t96463[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t96462, NM(143), SITE(62908), t96463, uint32_t(1)); }); }); set(c2_45802, NM(140), t96464, SITE(62909)); t96464; });
(void)({ const double t96465 = Jmax(1.4, (0.24 * num(m3_45805))); set(c2_45802, NM(144), Value(t96465), SITE(62910)); t96465; });
for (Walk t96466(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t96466.next();) { const Value t96467 = listOf(t96466.now()); Value b_45807 = element(t96467, 0.0); Value r_45808 = element(t96467, 1.0);
{
(void)({ const Value t96468 = c2_45802; invoke(t96468, NM(141), SITE(62911), nullptr, uint32_t(0)); });
(void)({ const Value t96469 = c2_45802; ({ const Value t96470[] = {x_45803, Value((num(y_45804) - (num(b_45807) * num(m3_45805)))), Value((num(r_45808) * num(m3_45805))), Value((0.26 * num(m3_45805))), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96469, NM(142), SITE(62912), t96470, uint32_t(7)); }); });
(void)({ const Value t96471 = c2_45802; invoke(t96471, NM(145), SITE(62913), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96474 = ({ const Value t96472 = T4_45801; ({ const Value t96473[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t96472, NM(143), SITE(62914), t96473, uint32_t(1)); }); }); set(c2_45802, NM(49), t96474, SITE(62915)); t96474; });
{ double e_45809 = 0.0;
for (; (e_45809 < 3.0); (e_45809 = (e_45809 + 1.0))) {
for (Walk t96476(listed({Value((-1.0)), Value(1.0)})); t96476.next();) { Value d_45810 = t96476.now();
(void)({ const Value t96477 = c2_45802; ({ const Value t96478[] = {add(x_45803, Value(((num(d_45810) * (0.5 + (e_45809 * 0.1))) * num(m3_45805)))), Value((num(y_45804) - ((4.0 + (e_45809 * 1.2)) * num(m3_45805)))), Value((0.5 * num(m3_45805))), Value((0.4 * num(m3_45805)))}; invoke(t96477, NM(243), SITE(62916), t96478, uint32_t(4)); }); });
}
} }
return undefined;
}
// postbox 12604
Value w6752(const Call& c) { (void)c;     Value K_45822 = c[0]; Value q2_45823 = c[1]; Value T4_45824 = c[2]; 
const Value t96538 = K_45822; needObject(t96538); Value c2_45825 = get(t96538, NM(110), SITE(62954)); const Value t96539 = T4_45824; needObject(t96539); Value x_45826 = get(t96539, NM(0), SITE(62955)); Value y_45827 = get(t96539, NM(33), SITE(62956)); Value m3_45828 = get(t96539, NM(200), SITE(62957));
(void)({ const Value t96542 = ({ const Value t96540 = T4_45824; ({ const Value t96541[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t96540, NM(143), SITE(62958), t96541, uint32_t(1)); }); }); set(c2_45825, NM(49), t96542, SITE(62959)); t96542; });
(void)({ const Value t96543 = get(T4_45824, NM(205), SITE(62960)); set(c2_45825, NM(140), t96543, SITE(62961)); t96543; });
(void)({ const double t96544 = 0.9; set(c2_45825, NM(144), Value(t96544), SITE(62962)); t96544; });
(void)({ const Value t96545 = c2_45825; invoke(t96545, NM(141), SITE(62963), nullptr, uint32_t(0)); });
(void)({ const Value t96546 = c2_45825; ({ const Value t96547[] = {Value((num(x_45826) - (0.3 * num(m3_45828)))), Value((num(y_45827) - (1.5 * num(m3_45828)))), Value((0.6 * num(m3_45828))), Value((0.8 * num(m3_45828)))}; invoke(t96546, NM(235), SITE(62964), t96547, uint32_t(4)); }); });
(void)({ const Value t96548 = c2_45825; invoke(t96548, NM(143), SITE(62965), nullptr, uint32_t(0)); });
(void)({ const Value t96549 = c2_45825; invoke(t96549, NM(145), SITE(62966), nullptr, uint32_t(0)); });
(void)({ const Value t96550 = c2_45825; invoke(t96550, NM(141), SITE(62967), nullptr, uint32_t(0)); });
(void)({ const Value t96551 = c2_45825; ({ const Value t96552[] = {x_45826, Value((num(y_45827) - (0.7 * num(m3_45828))))}; invoke(t96551, NM(148), SITE(62968), t96552, uint32_t(2)); }); });
(void)({ const Value t96553 = c2_45825; ({ const Value t96554[] = {x_45826, y_45827}; invoke(t96553, NM(147), SITE(62969), t96554, uint32_t(2)); }); });
(void)({ const Value t96555 = c2_45825; ({ const Value t96556[] = {Value((num(x_45826) - (0.2 * num(m3_45828)))), Value((num(y_45827) - (1.32 * num(m3_45828))))}; invoke(t96555, NM(148), SITE(62970), t96556, uint32_t(2)); }); });
(void)({ const Value t96557 = c2_45825; ({ const Value t96558[] = {add(x_45826, Value((0.2 * num(m3_45828)))), Value((num(y_45827) - (1.32 * num(m3_45828))))}; invoke(t96557, NM(147), SITE(62971), t96558, uint32_t(2)); }); });
(void)({ const Value t96559 = c2_45825; invoke(t96559, NM(145), SITE(62972), nullptr, uint32_t(0)); });
if (less(m3_45828, Value(5.0), 1)) {
{
(void)({ const Value t96562 = ({ const Value t96560 = T4_45824; ({ const Value t96561[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t96560, NM(143), SITE(62973), t96561, uint32_t(1)); }); }); set(c2_45825, NM(49), t96562, SITE(62974)); t96562; });
(void)({ const Value t96563 = c2_45825; ({ const Value t96564[] = {Value((num(x_45826) - (0.16 * num(m3_45828)))), Value((num(y_45827) - (1.14 * num(m3_45828)))), Value((0.32 * num(m3_45828))), Value((0.22 * num(m3_45828)))}; invoke(t96563, NM(243), SITE(62975), t96564, uint32_t(4)); }); });
}
}
(void)({ const Value t96565 = K_45822; ({ const Value t96566[] = {add(get(q2_45823, NM(64), SITE(62976)), Value(1.1)), get(q2_45823, NM(88), SITE(62977)), ({ Obj* t96567 = object(3); copyInto(t96567, ({ const Value t96568 = K_45822; ({ const Value t96569[] = {get(q2_45823, NM(92), SITE(62978))}; invoke(t96568, NM(330), SITE(62979), t96569, uint32_t(1)); }); })); t96567->put(NM(96), Value((-1.0))); t96567->put(NM(95), TX(647)); Value{t96567}; })}; invoke(t96565, NM(107), SITE(62980), t96566, uint32_t(3)); }); });
return undefined;
}
// river2 13083
Value w6768(const Call& c) { (void)c;     Value K_45944 = c[0]; 
return ({ const Value t96967 = get(({ Value t96965 = get(K_45944, NM(351), SITE(63300)); element(t96965, get(K_45944, NM(352), SITE(63301))); }), NM(400), SITE(63302)); truthy(t96967) ? t96967 : get(({ Value t96966 = get(K_45944, NM(351), SITE(63303)); element(t96966, get(K_45944, NM(354), SITE(63304))); }), NM(400), SITE(63305)); });
}
// tvskyline 13648
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value K_46286 = c[0]; Value i_46287 = c[1]; Value T4_46288 = c[2]; 
Value g_46289 = ({ const Value t97935 = K_46286; ({ const Value t97936[] = {Value(0.2), get(T4_46288, NM(200), SITE(63879))}; invoke(t97935, NM(356), SITE(63880), t97936, uint32_t(2)); }); }); Value P14_46290 = f92(K_46286, T4_46288, made(SHAPE(765), {g_46289})); Value glass3_46291 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_46292 = 0.0;
for (; (e_46292 < 26.0); (e_46292 = (e_46292 + 1.0))) {
{
double a2_46293 = ({ double t97940 = ((e_46292 - 13.0) * 34.0); (t97940 + (14.0 * num(({ const Value t97938 = T4_46288; ({ const Value t97939[] = {Value(1.0), Value(e_46292)}; invoke(t97938, NM(108), SITE(63881), t97939, uint32_t(2)); }); })))); }); Value k_46294 = ({ const Value t97941 = T4_46288; ({ const Value t97942[] = {Value(2.0), Value(e_46292)}; invoke(t97941, NM(108), SITE(63882), t97942, uint32_t(2)); }); }); double h4_46295 = (less(k_46294, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t97943 = T4_46288; ({ const Value t97944[] = {Value(3.0), Value(e_46292)}; invoke(t97943, NM(108), SITE(63883), t97944, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t97945 = T4_46288; ({ const Value t97946[] = {Value(3.0), Value(e_46292)}; invoke(t97945, NM(108), SITE(63884), t97946, uint32_t(2)); }); }))))); double w_46296 = (less(k_46294, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t97947 = T4_46288; ({ const Value t97948[] = {Value(4.0), Value(e_46292)}; invoke(t97947, NM(108), SITE(63885), t97948, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t97949 = P14_46290; ({ const Value t97950[] = {Value(a2_46293), Value((-3.0)), Value(w_46296), Value(h4_46295), (less(k_46294, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t97949, NM(212), SITE(63886), t97950, uint32_t(5)); }); });
if (less(k_46294, Value(0.35), 3)) {
(void)({ const Value t97951 = P14_46290; ({ const Value t97952[] = {listed({listed({Value(a2_46293), Value((h4_46295 - 3.0))}), listed({Value((a2_46293 + 3.0)), Value((h4_46295 + 2.0))}), listed({Value(((a2_46293 + w_46296) - 3.0)), Value((h4_46295 + 2.0))}), listed({Value((a2_46293 + w_46296)), Value((h4_46295 - 3.0))})}), ({ const Value t97953 = P14_46290; ({ const Value t97954[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t97953, NM(217), SITE(63887), t97954, uint32_t(1)); }); })}; invoke(t97951, NM(211), SITE(63888), t97952, uint32_t(2)); }); });
}
(void)({ const Value t97955 = P14_46290; ({ const Value t97956[] = {Value((a2_46293 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_46296 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_46295 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t97957 = get(i_46287, NM(86), SITE(63889)); add(t97957, Value(e_46292)); }), made(SHAPE(1158), {Value(0.85)})}; invoke(t97955, NM(222), SITE(63890), t97956, uint32_t(10)); }); });
}
} }
(void)({ const Value t97958 = P14_46290; ({ const Value t97959[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t97958, NM(223), SITE(63891), t97959, uint32_t(6)); }); });
(void)({ const Value t97960 = P14_46290; ({ const Value t97961[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t97960, NM(215), SITE(63892), t97961, uint32_t(4)); }); });
(void)({ const Value t97962 = P14_46290; ({ const Value t97963[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t97962, NM(218), SITE(63893), t97963, uint32_t(2)); }); });
(void)({ const Value t97964 = P14_46290; ({ const Value t97965[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_46287, NM(86), SITE(63894)), made(SHAPE(423), {Value(1.0)})}; invoke(t97964, NM(222), SITE(63895), t97965, uint32_t(10)); }); });
(void)({ const Value t97966 = P14_46290; ({ const Value t97967[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t97966, NM(223), SITE(63896), t97967, uint32_t(6)); }); });
for (Walk t97968(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t97968.next();) { const Value t97969 = listOf(t97968.now()); Value b_46297 = element(t97969, 0.0); Value q2_46298 = element(t97969, 1.0);
(void)({ const Value t97970 = P14_46290; ({ const Value t97971[] = {Value((-56.4)), b_46297, Value(1.8), Value(14.0), q2_46298, Value(false)}; invoke(t97970, NM(212), SITE(63897), t97971, uint32_t(6)); }); });
}
(void)({ const Value t97972 = P14_46290; ({ const Value t97973[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97972, NM(225), SITE(63898), t97973, uint32_t(4)); }); });
(void)({ const Value t97974 = P14_46290; ({ const Value t97975[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97974, NM(225), SITE(63899), t97975, uint32_t(4)); }); });
(void)({ const Value t97976 = P14_46290; ({ const Value t97977[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t97976, NM(212), SITE(63900), t97977, uint32_t(5)); }); });
(void)({ const Value t97978 = P14_46290; ({ const Value t97979[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_46287, NM(86), SITE(63901)), Value(60.0)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t97978, NM(222), SITE(63902), t97979, uint32_t(10)); }); });
(void)({ const Value t97980 = P14_46290; ({ const Value t97981[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t97982 = K_46286; ({ const Value t97983[] = {({ const Value t97984 = K_46286; ({ const Value t97985[] = {({ const Value t97986 = get(K_46286, NM(154), SITE(63903)); ({ const Value t97987[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t97986, NM(237), SITE(63904), t97987, uint32_t(1)); }); }), G.WARM3_275, Value((0.4 * num(({ const Value t97988 = get(K_46286, NM(154), SITE(63905)); ({ const Value t97989[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t97988, NM(81), SITE(63906), t97989, uint32_t(4)); }); }))))}; invoke(t97984, NM(199), SITE(63907), t97985, uint32_t(3)); }); })}; invoke(t97982, NM(198), SITE(63908), t97983, uint32_t(1)); }); })}; invoke(t97980, NM(211), SITE(63909), t97981, uint32_t(2)); }); });
(void)({ const Value t97990 = P14_46290; ({ const Value t97991[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_46290, NM(205), SITE(63910)), Value(0.8)}; invoke(t97990, NM(213), SITE(63911), t97991, uint32_t(3)); }); });
for (Walk t97992(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t97992.next();) { Value a2_46299 = t97992.now();
{
(void)({ const Value t97993 = P14_46290; ({ const Value t97994[] = {listed({listed({Value((num(a2_46299) - 1.0)), Value(0.0)}), listed({Value((num(a2_46299) - 1.0)), Value(74.0)})}), listed({listed({add(a2_46299, Value(1.0)), Value(0.0)}), listed({add(a2_46299, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t97993, NM(224), SITE(63912), t97994, uint32_t(5)); }); });
(void)({ const Value t97995 = P14_46290; ({ const Value t97996[] = {listed({listed({listed({Value((num(a2_46299) - 16.0)), Value(74.0)}), listed({add(a2_46299, Value(50.0)), Value(74.0)})}), listed({listed({a2_46299, Value(80.0)}), listed({add(a2_46299, Value(44.0)), Value(74.0)})}), listed({listed({a2_46299, Value(80.0)}), listed({Value((num(a2_46299) - 14.0)), Value(74.0)})}), listed({listed({a2_46299, Value(74.0)}), listed({a2_46299, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t97995, NM(213), SITE(63913), t97996, uint32_t(3)); }); });
(void)({ const Value t97997 = P14_46290; ({ const Value t97998[] = {a2_46299, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97997, NM(225), SITE(63914), t97998, uint32_t(4)); }); });
}
}
(void)({ const Value t97999 = P14_46290; ({ const Value t98000[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_46291}; invoke(t97999, NM(212), SITE(63915), t98000, uint32_t(5)); }); });
(void)({ const Value t98001 = P14_46290; ({ const Value t98002[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_46287, NM(86), SITE(63916)), Value(90.0)), made(SHAPE(1158), {Value(0.9)})}; invoke(t98001, NM(222), SITE(63917), t98002, uint32_t(10)); }); });
return undefined;
}
// function 14679
Value w6892(const Call& c) { Globals& G = *now_; (void)c;   const Value name_46958 = c.fn->held_()[0];  Value K_46959 = c[0]; Value l_46960 = c[1]; Value T4_46961 = c[2]; 
Value p_46962 = element(l_46960, 0.0);
if (less(({ const Value t99830 = get(K_46959, NM(63), SITE(64966)); ({ const Value t99831[] = {get(p_46962, NM(90), SITE(64967)), get(T4_46961, NM(88), SITE(64968))}; invoke(t99830, NM(350), SITE(64969), t99831, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G15_46963 = ({ Value t99832 = G.ROWG_481; element(t99832, add(name_46958, get(T4_46961, NM(88), SITE(64970)))); }); Value church2_46964 = ({ const Value t99835 = ({ const Value t99833 = G15_46963; !truthy(t99833) ? t99833 : Value(!truthy(get(K_46959, NM(1573), SITE(64971)))); }); !truthy(t99835) ? t99835 : ({ const Value t99834[] = {K_46959, get(T4_46961, NM(88), SITE(64972)), get(T4_46961, NM(201), SITE(64973)), G15_46963}; call(G.kindAt_386, undefined, t99834, uint32_t(4)); }); });
if (truthy(church2_46964)) {
{
Value w_46967 = get(element(G.CHURCH_379, church2_46964), NM(30), SITE(64974)); Value P15_46968 = f92(K_46959, made(SHAPE(31), {Value(({ Value t99837 = get(p_46962, NM(0), SITE(64975)); (num(t99837) - ({ double t99836 = (num(w_46967) / 2.0); (t99836 * num(get(T4_46961, NM(200), SITE(64976)))); })); })), get(p_46962, NM(33), SITE(64977)), get(T4_46961, NM(200), SITE(64978)), ({ const Value t99838[] = {K_46959, get(T4_46961, NM(88), SITE(64979))}; call(G.near22_483, undefined, t99838, uint32_t(2)); }), get(T4_46961, NM(205), SITE(64980)), get(T4_46961, NM(108), SITE(64981))}), undefined);
(void)({ const Value t99839 = element(G.CHURCH_379, church2_46964); ({ const Value t99840[] = {P15_46968, get(T4_46961, NM(108), SITE(64982)), Value(double(i32(num(get(T4_46961, NM(201), SITE(64983)))) & i32(4095.0)))}; invoke(t99839, NM(279), SITE(64984), t99840, uint32_t(3)); }); });
return undefined;
}
}
Value k_46965 = ({ Value t99846 = element(G.SET_480, name_46958); element(t99846, ({ Value t99845 = ({ double t99844 = ({ double t99843 = ({ double t99842 = (num(get(T4_46961, NM(201), SITE(64985))) * 5.0); (t99842 + double(i32((num(({ const Value t99841[] = {get(get(K_46959, NM(101), SITE(64986)), NM(86), SITE(64987)), add(Value(1790.0), get(T4_46961, NM(88), SITE(64988))), Value(double(i32((num(get(T4_46961, NM(201), SITE(64989))) / 11.0)) | i32(0.0)))}; call(G.hash_29, undefined, t99841, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t99843, num(lengthOf(element(G.SET_480, name_46958), SITE(64990)))); }); add(Value(t99844), lengthOf(element(G.SET_480, name_46958), SITE(64991))); }); Jmod(num(t99845), num(lengthOf(element(G.SET_480, name_46958), SITE(64992)))); })); }); Value P14_46966 = ({ Value t99850 = made(SHAPE(31), {get(p_46962, NM(0), SITE(64993)), get(p_46962, NM(33), SITE(64994)), get(T4_46961, NM(200), SITE(64995)), ({ const Value t99847[] = {K_46959, get(T4_46961, NM(88), SITE(64996))}; call(G.near22_483, undefined, t99847, uint32_t(2)); }), get(T4_46961, NM(205), SITE(64997)), get(T4_46961, NM(108), SITE(64998))}); f92(K_46959, t99850, made(SHAPE(177), {Value((less(({ const Value t99848 = T4_46961; ({ const Value t99849[] = {Value(9.0)}; invoke(t99848, NM(108), SITE(64999), t99849, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t99851 = get(T4_46961, NM(200), SITE(65000)); set(P14_46966, NM(200), t99851, SITE(65001)); t99851; });
(void)({ const Value t99852 = G.KIND4_479; const Value t99853 = element(t99852, k_46965); ({ const Value t99854[] = {P14_46966, get(T4_46961, NM(108), SITE(65002)), Value(double(i32(num(get(T4_46961, NM(201), SITE(65003)))) & i32(4095.0)))}; call(t99853, t99852, t99854, uint32_t(3)); }); });
return undefined;
}
// day 15193
Value w6940(const Call& c) { (void)c;     Value e_47153 = c[0]; 
return Value(less(get(e_47153, NM(297), SITE(65250)), Value((-4.0)), 1));
}
// amber 15807
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value K_47284 = c[0]; Value q2_47285 = c[1]; Value T4_47286 = c[2]; 
if (!truthy(({ const Value t100468[] = {K_47284}; call(G.out_521, undefined, t100468, uint32_t(1)); }))) {
return undefined;
}
{ double e_47287 = 0.0;
for (; (e_47287 < 3.0); (e_47287 = (e_47287 + 1.0))) {
{
Value g_47288 = ({ const Value t100470[] = {K_47284, Value(14.0), Value(0.5), Value((num(({ const Value t100471 = T4_47286; ({ const Value t100472[] = {Value(e_47287)}; invoke(t100471, NM(108), SITE(65424), t100472, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100470, uint32_t(4)); });
(void)({ const Value t100473 = K_47284; ({ const Value t100474[] = {({ Value t100476 = ({ Value t100475 = get(q2_47285, NM(64), SITE(65425)); add(t100475, Value(((e_47287 - 1.0) * 7.0))); }); add(t100476, get(g_47288, NM(0), SITE(65426))); }), get(q2_47285, NM(88), SITE(65427)), ({ Obj* t100477 = object(6); copyInto(t100477, ({ const Value t100478 = K_47284; ({ const Value t100479[] = {({ Value t100480 = get(q2_47285, NM(92), SITE(65428)); add(t100480, Value(e_47287)); })}; invoke(t100478, NM(330), SITE(65429), t100479, uint32_t(1)); }); })); t100477->put(NM(95), TX(615)); t100477->put(NM(10), TX(924)); t100477->put(NM(96), get(g_47288, NM(96), SITE(65430))); t100477->put(NM(125), Value(3.0)); t100477->put(NM(126), ({ Value t100481 = listed({TX(6074), TX(6126), TX(6127)}); element(t100481, e_47287); })); Value{t100477}; })}; invoke(t100473, NM(107), SITE(65431), t100474, uint32_t(3)); }); });
}
} }
(void)({ G.art_5441; undefined; });
return undefined;
}
// function 18031
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     const Value t101733 = listOf(c[0]); Value p_47790 = element(t101733, 0.0); Value col_47791 = element(t101733, 1.0); Value back4_47792 = element(t101733, 2.0); 
return listed({({ const Value t101734[] = {p_47790}; call(G.P2_589, undefined, t101734, uint32_t(1)); }), col_47791, back4_47792});
}
// tree 18104
Value w7092(const Call& c) { (void)c;     Value c2_47815 = c[0]; Value a2_47816 = c[1]; Value b_47817 = c[2]; Value y_47818 = c[3]; 
double A3_47819 = (num(a2_47816) - 0.5); Value B12_47820 = add(b_47817, Value(0.45)); double n3_47821 = 7.0; double w_47822 = (num(B12_47820) - A3_47819);
(void)({ const Value t101796 = c2_47815; ({ const Value t101797[] = {B12_47820, add(y_47818, Value(0.1))}; invoke(t101796, NM(148), SITE(66209), t101797, uint32_t(2)); }); });
(void)({ const Value t101798 = c2_47815; ({ const Value t101799[] = {B12_47820, add(y_47818, Value(0.24))}; invoke(t101798, NM(147), SITE(66210), t101799, uint32_t(2)); }); });
{ double i_47823 = 0.0;
for (; (i_47823 < n3_47821); (i_47823 = (i_47823 + 1.0))) {
{
double x_47824 = ({ double t101801 = (num(B12_47820) - 0.12); (t101801 - ((i_47823 * w_47822) / n3_47821)); }); double t_47825 = (0.3 * (1.0 - (i_47823 / n3_47821)));
(void)({ const Value t101802 = c2_47815; ({ const Value t101803[] = {Value(x_47824), add(add(y_47818, Value(0.22)), Value(t_47825))}; invoke(t101802, NM(147), SITE(66211), t101803, uint32_t(2)); }); });
(void)({ const Value t101804 = c2_47815; ({ const Value t101805[] = {Value((x_47824 - ((w_47822 / n3_47821) * 0.5))), add(add(y_47818, Value(0.2)), Value((t_47825 * 0.62)))}; invoke(t101804, NM(147), SITE(66212), t101805, uint32_t(2)); }); });
}
} }
(void)({ const Value t101806 = c2_47815; ({ const Value t101807[] = {Value((A3_47819 - 0.1)), add(y_47818, Value(0.16))}; invoke(t101806, NM(147), SITE(66213), t101807, uint32_t(2)); }); });
(void)({ const Value t101808 = c2_47815; ({ const Value t101809[] = {Value((num(B12_47820) - 0.1)), add(y_47818, Value(0.04))}; invoke(t101808, NM(147), SITE(66214), t101809, uint32_t(2)); }); });
(void)({ const Value t101810 = c2_47815; invoke(t101810, NM(146), SITE(66215), nullptr, uint32_t(0)); });
return Value(true);
}
// rnd 18668
Value w7107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t101873 = get(self, NM(809), SITE(66256)); invoke(t101873, NM(1250), SITE(66257), nullptr, uint32_t(0)); });
}
// function 19184
Value w7151(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_48010 = c.fn->held_()[0]; const Value e_48009 = c.fn->held_()[1]; const Value S37_48008 = c.fn->held_()[2]; const Value name_48012 = c.fn->held_()[3]; Box* over21_48016 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_48017 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap3_48011 = num(c.fn->held_()[6]); const double wild3_48018 = num(c.fn->held_()[7]); const Value moto2_48015 = c.fn->held_()[8]; const bool law_48013 = truthy(c.fn->held_()[9]);  Value o2_48025 = c[0]; 
(void)({ const Value t102377 = self; ({ const Value t102378[] = {o2_48025, k0_48010, e_48009, S37_48008}; invoke(t102377, NM(1425), SITE(66794), t102378, uint32_t(4)); }); });
(void)({ const Value t102379 = name_48012; set(o2_48025, NM(504), t102379, SITE(66795)); t102379; });
(void)({ const Value t102380 = over21_48016->v; set(o2_48025, NM(459), t102380, SITE(66796)); t102380; });
(void)({ const Value t102381 = free4_48017->v; set(o2_48025, NM(450), t102381, SITE(66797)); t102381; });
(void)({ const double t102382 = cap3_48011; set(o2_48025, NM(570), Value(t102382), SITE(66798)); t102382; });
(void)({ const double t102383 = wild3_48018; set(o2_48025, NM(1022), Value(t102383), SITE(66799)); t102383; });
(void)({ const bool t102384 = (!truthy(moto2_48015) && !law_48013); set(o2_48025, NM(2565), Value(t102384), SITE(66800)); t102384; });
return undefined;
}
// lane 19495
Value w7190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48194 = c[0]; 
return (equal(o_48194, get(self, NM(809), SITE(67313))) ? Value(({ Value t102875 = get(o_48194, NM(904), SITE(67305)); Jmax(num(t102875), num((less(get(o_48194, NM(904), SITE(67307)), Value(0.0), 0) ? get(o_48194, NM(904), SITE(67306)) : Value(0.0)))); })) : (less(get(o_48194, NM(96), SITE(67312)), Value(0.0), 1) ? get(o_48194, NM(6), SITE(67308)) : ({ Value t102876 = get(o_48194, NM(6), SITE(67309)); add(t102876, get(get(o_48194, NM(529), SITE(67310)), NM(200), SITE(67311))); })));
}
// constructor 19860
Value w7219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48386 = c[0]; 
(void)({ const Value t103330 = T4_48386; set(self, NM(809), t103330, SITE(67852)); t103330; });
(void)({ const Value t103331 = Value(array()); set(self, NM(168), t103331, SITE(67853)); t103331; });
(void)({ const Value t103332 = listed({Value(0.0), Value(0.0)}); set(self, NM(2595), t103332, SITE(67854)); t103332; });
(void)({ const double t103333 = 0.0; set(self, NM(513), Value(t103333), SITE(67855)); t103333; });
return self;
}
// theirs 20415
Value w7276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48679 = c[0]; Value v_48680 = c[1]; 
Value w_48681 = get(get(self, NM(809), SITE(68480)), NM(30), SITE(68481));
double m3_48682 = 9.0;
for (Walk t103993(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t103993.next();) { Value a2_48683 = t103993.now();
(void)(m3_48682 = ({ double t103997 = m3_48682; Jmin(t103997, num(({ const Value t103994[] = {({ const Value t103995 = w_48681; ({ const Value t103996[] = {add(s2_48679, Value((num(a2_48683) * Jmax(0.0, num(v_48680)))))}; invoke(t103995, NM(98), SITE(68482), t103996, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_44, undefined, t103994, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_48682));
}
// waits 20658
Value w7294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48805 = c[0]; Value t_48806 = c[1]; 
return ({ const bool t104301 = (less(t_48806, ({ const Value t104296 = self; ({ const Value t104297[] = {o_48805}; invoke(t104296, NM(1624), SITE(68797), t104297, uint32_t(1)); }); }), 1) && less(t_48806, Value(13.0), 0)); !t104301 ? Value(t104301) : ({ const Value t104299 = o_48805; Value t104298 = get(t104299, NM(2615), SITE(68798)); if (t104298.none()) { t104298 = Value(less(({ const Value t104300 = get(self, NM(809), SITE(68800)); invoke(t104300, NM(1250), SITE(68801), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t104299, NM(2615), t104298, SITE(68799)); } t104298; }); });
}
// fits 21099
Value w7329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49020 = c[0]; 
for (Walk t105062(get(self, NM(168), SITE(69597))); t105062.next();) { Value q2_49021 = t105062.now();
if ((((({ Value t105063 = get(q2_49021, NM(96), SITE(69598)); equal(t105063, get(o_49020, NM(96), SITE(69599))); }) && !truthy(get(q2_49021, NM(502), SITE(69600)))) && ((std::fabs(({ Value t105064 = get(q2_49021, NM(6), SITE(69601)); (num(t105064) - num(get(o_49020, NM(6), SITE(69602)))); })) < 0.7) || (std::fabs(({ Value t105066 = ({ const Value t105065 = get(q2_49021, NM(484), SITE(69603)); !t105065.none() ? t105065 : get(q2_49021, NM(6), SITE(69604)); }); (num(t105066) - num(get(o_49020, NM(6), SITE(69605)))); })) < 0.3))) && !truthy(({ const Value t105068 = get(q2_49021, NM(129), SITE(69606)); !truthy(t105068) ? t105068 : Value(({ Value t105067 = get(q2_49021, NM(129), SITE(69607)); equal(t105067, get(o_49020, NM(129), SITE(69608))); })); })))) {
{
double d_49022 = ({ double t105070 = ({ Value t105069 = get(q2_49021, NM(64), SITE(69609)); (num(t105069) - num(get(o_49020, NM(64), SITE(69610)))); }); (t105070 * num(get(o_49020, NM(96), SITE(69611)))); }); double g_49023 = (std::fabs(d_49022) - (num(({ Value t105071 = get(q2_49021, NM(11), SITE(69612)); add(t105071, get(o_49020, NM(11), SITE(69613))); })) / 2.0)); double dv2_49024 = ((d_49022 > 0.0) ? ({ Value t105072 = get(o_49020, NM(150), SITE(69614)); (num(t105072) - num(get(q2_49021, NM(150), SITE(69615)))); }) : ({ Value t105073 = get(q2_49021, NM(150), SITE(69616)); (num(t105073) - num(get(o_49020, NM(150), SITE(69617)))); }));
if ((g_49023 < ((9.0 + (0.5 * ({ Value t105074 = get(o_49020, NM(150), SITE(69618)); Jmin(num(t105074), num(get(q2_49021, NM(150), SITE(69619)))); }))) + ((dv2_49024 > 0.0) ? ((dv2_49024 * dv2_49024) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// step 21182
Value w7337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49057 = c[0]; 
if (truthy(({ const Value t105147 = get(st4_49057, NM(833), SITE(69718)); truthy(t105147) ? t105147 : Value((std::fabs(({ Value t105146 = get(st4_49057, NM(64), SITE(69719)); (num(t105146) - num(get(self, NM(64), SITE(69720)))); })) > 400.0)); }))) {
(void)({ const bool t105148 = false; set(self, NM(1696), Value(t105148), SITE(69721)); t105148; });
} else {
if (truthy(({ const Value t105150 = ({ const Value t105149 = get(get(self, NM(527), SITE(69722)), NM(81), SITE(69723)); !truthy(t105149) ? t105149 : Value(!truthy(get(st4_49057, NM(527), SITE(69724)))); }); !truthy(t105150) ? t105150 : Value(!equal(get(get(self, NM(527), SITE(69725)), NM(117), SITE(69726)), null)); }))) {
(void)({ const bool t105151 = true; set(self, NM(1696), Value(t105151), SITE(69727)); t105151; });
} else {
if (truthy(({ const Value t105154 = ({ const Value t105152 = get(self, NM(1696), SITE(69728)); !truthy(t105152) ? t105152 : Value(equal(get(get(self, NM(527), SITE(69729)), NM(117), SITE(69730)), null)); }); !truthy(t105154) ? t105154 : Value(({ Value t105153 = get(self, NM(904), SITE(69731)); less(t105153, Value((num(get(self, NM(1376), SITE(69732))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t105155 = false; set(self, NM(1696), Value(t105155), SITE(69733)); t105155; });
(void)({ const bool t105156 = ((!truthy(get(self, NM(913), SITE(69734))) && less(get(get(self, NM(527), SITE(69735)), NM(168), SITE(69736)), Value(0.0), 1)) && less(get(self, NM(1376), SITE(69737)), Value(1.0), 1)); set(self, NM(37), Value(t105156), SITE(69738)); t105156; });
(void)({ const double t105157 = 0.0; set(self, NM(898), Value(t105157), SITE(69739)); t105157; });
(void)({ const double t105158 = 0.0; set(self, NM(894), Value(t105158), SITE(69740)); t105158; });
}
}
}
}
(void)({ Value t105161 = get(self, NM(527), SITE(69743)); ({ const Value t105160 = ({ const bool t105159 = !!truthy(get(st4_49057, NM(527), SITE(69741))); t105159 ? Value(t105159) : get(self, NM(1696), SITE(69742)); }); set(t105161, NM(81), t105160, SITE(69744)); t105160; }); });
const Value t105162 = st4_49057; needObject(t105162); Value s2_49058 = get(t105162, NM(64), SITE(69745)); Value v_49059 = get(t105162, NM(150), SITE(69746)); Value time_49060 = get(t105162, NM(105), SITE(69747)); Value w_49061 = get(self, NM(30), SITE(69748)); double a2_49062 = std::fabs(num(v_49059)); Value R3_49063 = add(({ const Value t105164 = ({ const Value t105163 = get(st4_49057, NM(312), SITE(69749)); truthy(t105163) ? t105163 : Value(260.0); }); set(self, NM(312), t105164, SITE(69750)); t105164; }), Value((a2_49062 * 2.5))); double back4_49064 = (170.0 + a2_49062);
double dt_49065 = (equal(get(self, NM(105), SITE(69752)), null) ? 9.0 : (num(time_49060) - num(get(self, NM(105), SITE(69751)))));
(void)({ const Value t105165 = get(st4_49057, NM(189), SITE(69753)); set(self, NM(189), t105165, SITE(69754)); t105165; });
(void)({ const Value t105167 = ({ Obj* t105166 = object(4); t105166->put(NM(307), Value(0.0)); t105166->put(NM(1381), Value(false)); copyInto(t105166, get(st4_49057, NM(919), SITE(69755))); t105166->put(NM(189), get(st4_49057, NM(189), SITE(69756))); Value{t105166}; }); set(self, NM(919), t105167, SITE(69757)); t105167; });
(void)({ const Value t105168 = get(st4_49057, NM(1377), SITE(69758)); set(self, NM(1377), t105168, SITE(69759)); t105168; });
(void)({ const Value t105170 = ({ const Value t105169 = get(st4_49057, NM(11), SITE(69760)); truthy(t105169) ? t105169 : Value(4.6); }); set(self, NM(11), t105170, SITE(69761)); t105170; });
bool jump_49066 = (std::fabs(({ double t105171 = (num(s2_49058) - num(get(self, NM(64), SITE(69762)))); (t105171 - (num(v_49059) * dt_49065)); })) > (25.0 + (a2_49062 * 0.5)));
(void)({ const Value t105172 = time_49060; set(self, NM(105), t105172, SITE(69763)); t105172; });
Value here3_49067 = ({ const Value t105173 = w_49061; ({ const Value t105174[] = {s2_49058, ({ const Value t105175 = get(st4_49057, NM(104), SITE(69764)); truthy(t105175) ? t105175 : Value(0.0); })}; invoke(t105173, NM(6), SITE(69765), t105174, uint32_t(2)); }); }); bool moto2_49068 = ({ const bool t105176 = equal(get(here3_49067, NM(391), SITE(69766)), TX(167)); set(self, NM(1053), Value(t105176), SITE(69767)); t105176; });
(void)({ const Value t105179 = ({ const Value t105177 = w_49061; ({ const Value t105178[] = {s2_49058}; invoke(t105177, NM(98), SITE(69768), t105178, uint32_t(1)); }); }); set(self, NM(447), t105179, SITE(69769)); t105179; });
(void)({ const Value t105181 = ({ const Value t105180[] = {get(self, NM(447), SITE(69770)), Value(1.0)}; call(G.lanesOf_44, undefined, t105180, uint32_t(2)); }); set(self, NM(1376), t105181, SITE(69771)); t105181; });
(void)({ const Value t105182 = get(get(self, NM(527), SITE(69772)), NM(575), SITE(69773)); ({ const Value t105183[] = {here3_49067, get(get(self, NM(919), SITE(69774)), NM(307), SITE(69775)), ({ Value t105185; t105185 = ({ const Value t105186 = w_49061; const Value t105187 = get(t105186, NM(20), SITE(69776)); if (t105187.none()) goto L105184; ({ const Value t105188[] = {s2_49058}; call(t105187, t105186, t105188, uint32_t(1)); }); }); L105184: t105185; })}; invoke(t105182, NM(1900), SITE(69777), t105183, uint32_t(3)); }); });
double busy3_49069 = ({ double t105197 = ({ Value t105192 = ({ const Value t105189 = get(st4_49057, NM(14), SITE(69778)); !t105189.none() ? t105189 : Value(1.0); }); (num(t105192) * num(({ const Value t105191 = get(({ Value t105190 = get(get(w_49061, NM(63), SITE(69779)), NM(371), SITE(69780)); element(t105190, get(here3_49067, NM(355), SITE(69781))); }), NM(14), SITE(69782)); !t105191.none() ? t105191 : Value(1.0); }))); }); (t105197 * num(({ const Value t105193[] = {Value(1.0), ({ const Value t105196 = get(get(self, NM(809), SITE(69783)), NM(300), SITE(69784)); !t105196.none() ? t105196 : Value(Jmin(0.95, (num(({ const Value t105194 = self; ({ const Value t105195[] = {get(st4_49057, NM(104), SITE(69785))}; invoke(t105194, NM(300), SITE(69786), t105195, uint32_t(1)); }); })) * (moto2_49068 ? 1.0 : 1.4)))); }), get(st4_49057, NM(189), SITE(69787))}; call(G.mix_26, undefined, t105193, uint32_t(3)); }))); }); double flow2_49070 = ((num(({ const Value t105199 = ({ Value t105198 = get(get(self, NM(809), SITE(69788)), NM(2632), SITE(69789)); element(t105198, get(here3_49067, NM(391), SITE(69790))); }); truthy(t105199) ? t105199 : Value(150.0); })) / 3600.0) * busy3_49069);
(void)({ const double t105200 = busy3_49069; set(self, NM(903), Value(t105200), SITE(69791)); t105200; });
(void)({ const double t105202 = Jmax(0.0, num(({ const Value t105201 = get(st4_49057, NM(208), SITE(69792)); truthy(t105201) ? t105201 : Value(0.0); }))); set(self, NM(208), Value(t105202), SITE(69793)); t105202; });
Value lamps3_49071 = get(st4_49057, NM(226), SITE(69794));
(void)({ const bool t105203 = (((!!truthy(lamps3_49071) && !(less(get(lamps3_49071, NM(429), SITE(69795)), Value(0.05), 1) || less(get(lamps3_49071, NM(407), SITE(69796)), Value(0.05), 1))) && (less(get(st4_49057, NM(189), SITE(69797)), Value(0.35), 1) || !!truthy(get(here3_49067, NM(432), SITE(69798))))) && !truthy(get(st4_49057, NM(833), SITE(69799)))); set(self, NM(2538), Value(t105203), SITE(69800)); t105203; });
(void)({ const bool t105204 = (equal(get(st4_49057, NM(1378), SITE(69801)), Value(false)) && !truthy(get(st4_49057, NM(833), SITE(69802)))); set(self, NM(2029), Value(t105204), SITE(69803)); t105204; });
(void)({ const Value t105206 = (((a2_49062 < 3.0) && (dt_49065 < 2.0)) ? ({ Value t105205 = get(self, NM(1782), SITE(69804)); add(t105205, Value(Jmax(0.0, dt_49065))); }) : Value(0.0)); set(self, NM(1782), t105206, SITE(69805)); t105206; });
if (truthy(lamps3_49071)) {
{
if (((less(get(lamps3_49071, NM(407), SITE(69806)), Value(0.3), 1) && less(get(self, NM(407), SITE(69807)), Value(0.3), 2)) && !truthy(get(st4_49057, NM(833), SITE(69808))))) {
(void)({ const Value t105207 = get(self, NM(1316), SITE(69809)); invoke(t105207, NM(548), SITE(69810), nullptr, uint32_t(0)); });
}
(void)({ const Value t105209 = ({ const Value t105208 = get(lamps3_49071, NM(407), SITE(69811)); truthy(t105208) ? t105208 : Value(0.0); }); set(self, NM(407), t105209, SITE(69812)); t105209; });
}
}
if ((((dt_49065 < 0.0) || (dt_49065 > 2.0)) || jump_49066)) {
{
(void)({ const double t105210 = 0.0; set(get(self, NM(168), SITE(69813)), NM(7), Value(t105210), SITE(69814)); t105210; });
(void)({ const double t105211 = Jmod(((std::fabs(Jround(num(s2_49058))) * 7.0) + Jround(num(time_49060))), 100000.0); set(self, NM(97), Value(t105211), SITE(69815)); t105211; });
(void)(dt_49065 = 0.0);
(void)({ const Value t105213 = ({ const Value t105212 = v_49059; set(self, NM(150), t105212, SITE(69816)); t105212; }); set(self, NM(1096), t105213, SITE(69817)); t105213; });
(void)({ const Value t105214 = get(self, NM(504), SITE(69818)); invoke(t105214, NM(1254), SITE(69819), nullptr, uint32_t(0)); });
(void)({ const Value t105215 = get(self, NM(812), SITE(69820)); invoke(t105215, NM(1254), SITE(69821), nullptr, uint32_t(0)); });
(void)({ const Value t105216 = get(self, NM(958), SITE(69822)); invoke(t105216, NM(1254), SITE(69823), nullptr, uint32_t(0)); });
(void)({ const Value t105217 = get(self, NM(1800), SITE(69824)); invoke(t105217, NM(1254), SITE(69825), nullptr, uint32_t(0)); });
(void)({ const Value t105218 = get(self, NM(527), SITE(69826)); invoke(t105218, NM(1254), SITE(69827), nullptr, uint32_t(0)); });
(void)({ const bool t105219 = false; set(self, NM(1696), Value(t105219), SITE(69828)); t105219; });
(void)({ Value t105221 = get(self, NM(527), SITE(69830)); ({ const bool t105220 = !!truthy(get(st4_49057, NM(527), SITE(69829))); set(t105221, NM(81), Value(t105220), SITE(69831)); t105220; }); });
(void)({ const double t105224 = ({ const double t105223 = ({ const double t105222 = 0.0; set(self, NM(1440), Value(t105222), SITE(69832)); t105222; }); set(self, NM(1441), Value(t105223), SITE(69833)); t105223; }); set(self, NM(904), Value(t105224), SITE(69834)); t105224; });
(void)({ const double t105225 = 99.0; set(self, NM(2355), Value(t105225), SITE(69835)); t105225; });
double q0_49072 = (num(v_49059) * 8.0); Value per_49073 = ({ const Value t105226 = self; ({ const Value t105227[] = {here3_49067}; invoke(t105226, NM(1870), SITE(69836), t105227, uint32_t(1)); }); });
(void)({ const double t105228 = (num(s2_49058) - q0_49072); set(self, NM(64), Value(t105228), SITE(69837)); t105228; });
(void)({ const bool t105229 = (a2_49062 < 0.5); set(self, NM(91), Value(t105229), SITE(69838)); t105229; });
if (truthy(({ const Value t105230 = get(self, NM(91), SITE(69839)); !truthy(t105230) ? t105230 : Value(!truthy(get(st4_49057, NM(833), SITE(69840)))); }))) {
(void)({ const double t105234 = ({ const double t105233 = Jmax((-1.0), num(({ const Value t105231 = self; ({ const Value t105232[] = {self}; invoke(t105231, NM(398), SITE(69841), t105232, uint32_t(1)); }); }))); set(self, NM(1441), Value(t105233), SITE(69842)); t105233; }); set(self, NM(904), Value(t105234), SITE(69843)); t105234; });
}
if (truthy(flow2_49070)) {
{
for (Walk t105235(listed({Value((-1.0)), Value(1.0)})); t105235.next();) { Value dir_49076 = t105235.now();
{ double q2_49077 = ({ double t105237 = (num(s2_49058) - 130.0); (t105237 - (less(dir_49076, Value(0.0), 0) ? 0.0 : q0_49072)); });
for (; ({ double t105239 = q2_49077; less(Value(t105239), ({ Value t105238 = add(add(s2_49058, get(self, NM(312), SITE(69844))), Value(40.0)); add(t105238, Value((less(dir_49076, Value(0.0), 0) ? (num(per_49073) * 8.0) : 0.0))); }), 0); }); (void)(q2_49077 = (q2_49077 + 14.0))) {
if (({ Value t105241 = ({ const Value t105240 = self; invoke(t105240, NM(1250), SITE(69845), nullptr, uint32_t(0)); }); less(t105241, Value(((flow2_49070 / num(per_49073)) * 14.0)), 0); })) {
(void)({ const Value t105242 = self; ({ const Value t105243[] = {Value(q2_49077), dir_49076, ({ const Value t105244 = w_49061; ({ const Value t105245[] = {Value(q2_49077), Value(0.0)}; invoke(t105244, NM(6), SITE(69846), t105245, uint32_t(2)); }); }), Value(0.0), get(st4_49057, NM(1377), SITE(69847))}; invoke(t105242, NM(437), SITE(69848), t105243, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_49078 = (num(lengthOf(get(self, NM(168), SITE(69849)), SITE(69850))) - 1.0);
for (; (i_49078 >= 0.0); (i_49078 = (i_49078 - 1.0))) {
if ((less(get(({ Value t105247 = get(self, NM(168), SITE(69851)); element(t105247, i_49078); }), NM(96), SITE(69852)), Value(0.0), 1) && (std::fabs(({ Value t105249 = get(({ Value t105248 = get(self, NM(168), SITE(69853)); element(t105248, i_49078); }), NM(64), SITE(69854)); (num(t105249) - num(get(self, NM(64), SITE(69855)))); })) < 16.0))) {
(void)({ const Value t105250 = get(self, NM(168), SITE(69856)); ({ const Value t105251[] = {Value(i_49078), Value(1.0)}; invoke(t105250, NM(292), SITE(69857), t105251, uint32_t(2)); }); });
}
} }
Value calm2_49074 = lengthOf(get(self, NM(1319), SITE(69858)), SITE(69859)); Value quiet3_49075 = get(get(self, NM(1316), SITE(69860)), NM(2006), SITE(69861));
(void)({ const double t105252 = 1000000000000.0; set(get(self, NM(1316), SITE(69862)), NM(2006), Value(t105252), SITE(69863)); t105252; });
{ double t_49079 = 8.0;
for (; (t_49079 > 0.000001); (void)(t_49079 = (t_49079 - 0.05))) {
(void)({ const Value t105254 = self; ({ const Value t105255[] = {Value(0.05), Value((num(s2_49058) - (num(v_49059) * Jmax(0.0, (t_49079 - 0.05))))), v_49059, here3_49067, Value(moto2_49068), Value(0.0), R3_49063, Value(back4_49064), st4_49057, Value(true)}; invoke(t105254, NM(2306), SITE(69864), t105255, uint32_t(10)); }); });
} }
(void)({ const Value t105256 = quiet3_49075; set(get(self, NM(1316), SITE(69865)), NM(2006), t105256, SITE(69866)); t105256; });
(void)({ Value t105258 = get(self, NM(1319), SITE(69869)); ({ const double t105257 = Jmin(num(calm2_49074), num(lengthOf(get(self, NM(1319), SITE(69867)), SITE(69868)))); set(t105258, NM(7), Value(t105257), SITE(69870)); t105257; }); });
}
}
{ double left_49080 = Jmin(dt_49065, 1.0);
for (; (left_49080 > 0.0); (void)(left_49080 = (left_49080 - 0.05))) {
(void)({ const Value t105260 = self; ({ const Value t105261[] = {Value(Jmin(0.05, left_49080)), Value((num(s2_49058) - (num(v_49059) * Jmax(0.0, (left_49080 - 0.05))))), v_49059, here3_49067, Value(moto2_49068), Value(flow2_49070), R3_49063, Value(back4_49064), st4_49057}; invoke(t105260, NM(2306), SITE(69871), t105261, uint32_t(9)); }); });
} }
(void)({ const Value t105262 = get(self, NM(1800), SITE(69872)); ({ const Value t105263[] = {Value(Jmin(dt_49065, 1.0)), s2_49058, v_49059, R3_49063, Value(back4_49064)}; invoke(t105262, NM(376), SITE(69873), t105263, uint32_t(5)); }); });
(void)({ const Value t105264 = s2_49058; set(self, NM(64), t105264, SITE(69874)); t105264; });
(void)({ const Value t105265 = v_49059; set(self, NM(150), t105265, SITE(69875)); t105265; });
(void)({ const Value t105266 = v_49059; set(self, NM(1096), t105266, SITE(69876)); t105266; });
(void)({ const Value t105267 = get(self, NM(504), SITE(69877)); ({ const Value t105268[] = {st4_49057}; invoke(t105267, NM(1896), SITE(69878), t105268, uint32_t(1)); }); });
return self;
}
// talk 22219
Value w7368(const Call& c) { Globals& G = *now_; (void)c;     Value t_49359 = c[0]; 
return made(SHAPE(1282), {listed({Value((0.3 + (0.08 * num(({ const Value t106214[] = {Value((num(t_49359) * 2.3))}; call(G.sin2_708, undefined, t106214, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t106215[] = {Value((num(t_49359) * 3.1))}; call(G.sin2_708, undefined, t106215, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t106216[] = {Value((num(t_49359) * 1.7))}; call(G.sin2_708, undefined, t106216, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t106217[] = {Value(0.0), ({ const Value t106218[] = {Value((num(t_49359) * 1.9))}; call(G.sin2_708, undefined, t106218, uint32_t(1)); })}; call(G.max2_711, undefined, t106217, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t106219[] = {Value((num(t_49359) * 2.0))}; call(G.sin2_708, undefined, t106219, uint32_t(1)); }))))});
}
// point 22221
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value t_49361 = c[0]; 
return made(SHAPE(79), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t106225[] = {Value((num(t_49361) * 3.0))}; call(G.sin2_708, undefined, t106225, uint32_t(1)); })))))}), G.E_722});
}
// stretch 22250
Value w7381(const Call& c) { Globals& G = *now_; (void)c;     Value t_49379 = c[0]; 
double a2_49380 = ({ Value t106255 = ({ const Value t106253[] = {t_49379, Value(0.1), Value(0.9)}; call(G.ease2_718, undefined, t106253, uint32_t(3)); }); (num(t106255) * (1.0 - num(({ const Value t106254[] = {t_49379, Value(2.6), Value(3.4)}; call(G.ease2_718, undefined, t106254, uint32_t(3)); })))); });
return made(SHAPE(1284), {Value(((-0.12) * a2_49380)), ({ const Value t106256[] = {G.D2_721, listed({Value(0.1), Value(0.54)}), Value(a2_49380)}; call(G.mid2_720, undefined, t106256, uint32_t(3)); }), ({ const Value t106257[] = {G.E_722, listed({Value((-0.08)), Value(0.54)}), Value(a2_49380)}; call(G.mid2_720, undefined, t106257, uint32_t(3)); }), Value(((-0.25) * a2_49380)), Value((0.03 * a2_49380))});
}
// sitguitar 22315
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value t_49419 = c[0]; 
return made(SHAPE(1290), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t106319[] = {Value((num(t_49419) * 9.0))}; call(G.sin2_708, undefined, t106319, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t106320[] = {Value((num(t_49419) * 2.0))}; call(G.sin2_708, undefined, t106320, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t106321[] = {Value(0.0), ({ const Value t106322[] = {Value((num(t_49419) * 9.0))}; call(G.sin2_708, undefined, t106322, uint32_t(1)); })}; call(G.max2_711, undefined, t106321, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t106323[] = {Value((num(t_49419) * 4.5))}; call(G.sin2_708, undefined, t106323, uint32_t(1)); })))))});
}
// swat 22397
Value w7464(const Call& c) { Globals& G = *now_; (void)c;     Value t_49478 = c[0]; 
return made(SHAPE(1283), {listed({Value((0.3 + (0.16 * num(({ const Value t106417[] = {Value((num(t_49478) * 11.0))}; call(G.sin2_708, undefined, t106417, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t106418[] = {Value((num(t_49478) * 9.0))}; call(G.cos2_709, undefined, t106418, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t106419[] = {Value((num(t_49478) * 8.0))}; call(G.sin2_708, undefined, t106419, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t106420[] = {Value((num(t_49478) * 4.0))}; call(G.sin2_708, undefined, t106420, uint32_t(1)); })))), Value((0.05 * num(({ const Value t106421[] = {Value((num(t_49478) * 6.0))}; call(G.sin2_708, undefined, t106421, uint32_t(1)); }))))});
}
// g 26394
Value w7562(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_49841 = c.fn->held_()[0]; const Value X_49833 = c.fn->held_()[1]; const Value side7_49834 = c.fn->held_()[2];  Value z_49846 = c[0]; 
return Value((num(H6_49841) - num(({ const Value t107039 = self; ({ const Value t107040[] = {X_49833, z_49846, side7_49834}; invoke(t107039, NM(342), SITE(71453), t107040, uint32_t(3)); }); }))));
}
// function 26515
Value w7588(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49967 = c[0]; 
return ({ const Value t107303 = ({ const Value t107301 = get(self, NM(1414), SITE(71622)); ({ const Value t107302[] = {element(q2_49967, 0.0)}; invoke(t107301, NM(10), SITE(71623), t107302, uint32_t(1)); }); }); !truthy(t107303) ? t107303 : Value(!truthy(element(q2_49967, 2.0))); });
}
// function 26852
Value w7635(const Call& c) { (void)c;     Value a2_50102 = c[0]; 
return get(a2_50102, NM(957), SITE(71821));
}
// front 27585
Value w7671(const Call& c) { Globals& G = *now_; (void)c;     Value B12_50207 = c[0]; Value T4_50208 = c[1]; Value L2_50209 = c[2]; 
for (Walk t108044(L2_50209); t108044.next();) { const Value t108045 = listOf(t108044.now()); Value k_50210 = element(t108045, 0.0); Value x_50211 = element(t108045, 1.0);
{
if (equal(k_50210, TX(1590))) {
{
(void)({ const Value t108046 = B12_50207; ({ const Value t108047[] = {x_50211, Value(0.0), Value(1.3), Value(1.9), ({ const Value t108048 = T4_50208; ({ const Value t108049[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t108048, NM(614), SITE(72229), t108049, uint32_t(1)); }); })}; invoke(t108046, NM(235), SITE(72230), t108047, uint32_t(5)); }); });
(void)({ const Value t108050 = B12_50207; ({ const Value t108051[] = {add(x_50211, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t108052 = T4_50208; ({ const Value t108053[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t108052, NM(614), SITE(72231), t108053, uint32_t(1)); }); }), Value(false)}; invoke(t108050, NM(235), SITE(72232), t108051, uint32_t(6)); }); });
(void)({ const Value t108054 = B12_50207; ({ const Value t108055[] = {TX(6245), add(x_50211, Value(0.65)), Value(1.48), Value(0.3), TX(6246), Value(700.0), TX(34)}; invoke(t108054, NM(60), SITE(72233), t108055, uint32_t(7)); }); });
}
} else {
if (equal(k_50210, TX(4456))) {
{
(void)({ const Value t108056 = B12_50207; ({ const Value t108057[] = {x_50211, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t108056, NM(235), SITE(72234), t108057, uint32_t(5)); }); });
{ double e_50212 = 0.0;
for (; (e_50212 < 2.0); (e_50212 = (e_50212 + 1.0))) {
{ double q2_50213 = 0.0;
for (; (q2_50213 < 4.0); (q2_50213 = (q2_50213 + 1.0))) {
(void)({ const Value t108060 = B12_50207; ({ const Value t108061[] = {({ Value t108062 = add(x_50211, Value(0.08)); add(t108062, Value((q2_50213 * 0.35))); }), Value((0.06 + (e_50212 * 0.58))), Value(0.28), Value(0.46), ({ const Value t108063 = T4_50208; ({ const Value t108064[] = {(truthy(e_50212) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t108063, NM(614), SITE(72235), t108064, uint32_t(1)); }); }), Value(false)}; invoke(t108060, NM(235), SITE(72236), t108061, uint32_t(6)); }); });
} }
} }
(void)({ const Value t108065 = B12_50207; ({ const Value t108066[] = {listed({listed({listed({x_50211, Value(0.6)}), listed({add(x_50211, Value(1.5)), Value(0.6)})})})}; invoke(t108065, NM(213), SITE(72237), t108066, uint32_t(1)); }); });
}
} else {
if (equal(k_50210, TX(631))) {
{
(void)({ const Value t108067 = B12_50207; ({ const Value t108068[] = {x_50211, Value(0.0), Value(0.8), Value(1.25), ({ const Value t108069 = T4_50208; ({ const Value t108070[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t108069, NM(614), SITE(72238), t108070, uint32_t(1)); }); })}; invoke(t108067, NM(235), SITE(72239), t108068, uint32_t(5)); }); });
{ double e_50214 = 0.0;
for (; (e_50214 < 3.0); (e_50214 = (e_50214 + 1.0))) {
(void)({ const Value t108072 = B12_50207; ({ const Value t108073[] = {add(x_50211, Value(0.08)), Value((0.18 + (e_50214 * 0.36))), Value(0.64), Value(0.28), ({ const Value t108074 = T4_50208; ({ const Value t108075[] = {(truthy(double(i32(e_50214) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t108074, NM(614), SITE(72240), t108075, uint32_t(1)); }); }), Value(false)}; invoke(t108072, NM(235), SITE(72241), t108073, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_50210, TX(6247))) {
{
(void)({ const Value t108076 = B12_50207; ({ const Value t108077[] = {x_50211, Value(0.0), Value(0.6), Value(0.38), ({ const Value t108078 = T4_50208; ({ const Value t108079[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t108078, NM(614), SITE(72242), t108079, uint32_t(1)); }); })}; invoke(t108076, NM(235), SITE(72243), t108077, uint32_t(5)); }); });
{ double q2_50215 = 0.0;
for (; (q2_50215 < 5.0); (q2_50215 = (q2_50215 + 1.0))) {
(void)({ const Value t108081 = B12_50207; ({ const Value t108082[] = {({ Value t108083 = add(x_50211, Value(0.05)); add(t108083, Value((q2_50215 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_50215) & i32(1.0))))), Value(0.1), ({ const Value t108084 = T4_50208; ({ const Value t108085[] = {(truthy(Jmod(q2_50215, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t108086 = T4_50208; ({ const Value t108087[] = {Value(80.0)}; invoke(t108086, NM(108), SITE(72244), t108087, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t108084, NM(614), SITE(72245), t108085, uint32_t(1)); }); })}; invoke(t108081, NM(215), SITE(72246), t108082, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_50210, TX(920))) {
{
(void)({ const Value t108088 = B12_50207; ({ const Value t108089[] = {x_50211, Value(0.0), Value(0.42), Value(0.85), ({ const Value t108090 = T4_50208; ({ const Value t108091[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t108090, NM(614), SITE(72247), t108091, uint32_t(1)); }); })}; invoke(t108088, NM(235), SITE(72248), t108089, uint32_t(5)); }); });
(void)({ const Value t108092 = B12_50207; ({ const Value t108093[] = {Value((num(x_50211) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t108094 = T4_50208; ({ const Value t108095[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t108094, NM(614), SITE(72249), t108095, uint32_t(1)); }); })}; invoke(t108092, NM(235), SITE(72250), t108093, uint32_t(5)); }); });
}
} else {
if (equal(k_50210, TX(6248))) {
{
(void)({ const Value t108096 = B12_50207; ({ const Value t108097[] = {x_50211, Value(0.0), Value(0.95), Value(1.85), ({ const Value t108098 = T4_50208; ({ const Value t108099[] = {get(T4_50208, NM(846), SITE(72251))}; invoke(t108098, NM(614), SITE(72252), t108099, uint32_t(1)); }); })}; invoke(t108096, NM(235), SITE(72253), t108097, uint32_t(5)); }); });
(void)({ const Value t108100 = B12_50207; ({ const Value t108101[] = {add(x_50211, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t108102 = T4_50208; ({ const Value t108103[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t108102, NM(614), SITE(72254), t108103, uint32_t(1)); }); }), Value(false)}; invoke(t108100, NM(235), SITE(72255), t108101, uint32_t(6)); }); });
{ double e_50216 = 0.0;
for (; (e_50216 < 3.0); (e_50216 = (e_50216 + 1.0))) {
{ double q2_50217 = 0.0;
for (; (q2_50217 < 3.0); (q2_50217 = (q2_50217 + 1.0))) {
(void)({ const Value t108106 = B12_50207; ({ const Value t108107[] = {({ Value t108108 = add(x_50211, Value(0.14)); add(t108108, Value((q2_50217 * 0.17))); }), Value((0.64 + (e_50216 * 0.33))), Value(0.11), Value(0.22), ({ const Value t108109 = T4_50208; ({ const Value t108110[] = {({ Value t108112 = G.GOODS2_922; element(t108112, Jmod(({ double t108111 = (e_50216 * 3.0); (t108111 + q2_50217); }), 7.0)); })}; invoke(t108109, NM(614), SITE(72256), t108110, uint32_t(1)); }); }), Value(false)}; invoke(t108106, NM(235), SITE(72257), t108107, uint32_t(6)); }); });
} }
} }
}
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
// lookOf3 28087
Value w7728(const Call& c) { Globals& G = *now_; (void)c;     Value world_50448 = c[0]; Value i_50449 = c[1]; 
return ({ const Value t108980 = ({ const Value t108979 = ({ Value t108974; t108974 = ({ const Value t108975 = get(world_50448, NM(63), SITE(73131)); const Value t108976 = get(t108975, NM(2277), SITE(73132)); if (t108976.none()) goto L108973; ({ const Value t108977[] = {world_50448, i_50449}; call(t108976, t108975, t108977, uint32_t(2)); }); }); L108973: t108974; }); truthy(t108979) ? t108979 : ({ Value t108978 = G.LOOK4_949; element(t108978, get(get(world_50448, NM(63), SITE(73133)), NM(1), SITE(73134))); }); }); truthy(t108980) ? t108980 : get(G.LOOK4_949, NM(516), SITE(73135)); });
}
// function 32550
static Sleeper g7801(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50660 = c[0]; 
Value a2_50661 = ({ const Value t109808 = S37_50660; ({ const Value t109809[] = {TX(674), TX(677)}; invoke(t109808, NM(900), SITE(73742), t109809, uint32_t(2)); }); });
(void)({ const Value t109810 = TX(613); set(a2_50661, NM(10), t109810, SITE(73743)); t109810; });
(void)(co_await Each{({ const Value t109811 = a2_50661; ({ const Value t109812[] = {get(S37_50660, NM(0), SITE(73744)), get(S37_50660, NM(88), SITE(73745))}; invoke(t109811, NM(898), SITE(73746), t109812, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109813 = a2_50661; ({ const Value t109814[] = {TX(664), ({ const Value t109815 = S37_50660; ({ const Value t109816[] = {Value(14.0), Value(40.0)}; invoke(t109815, NM(97), SITE(73747), t109816, uint32_t(2)); }); })}; invoke(t109813, NM(902), SITE(73748), t109814, uint32_t(2)); }); })});
if (truthy(({ const Value t109817 = S37_50660; ({ const Value t109818[] = {Value(0.4)}; invoke(t109817, NM(584), SITE(73749), t109818, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109819[] = {S37_50660, a2_50661, Value(8.0)}; call(G.idle_5578, undefined, t109819, uint32_t(3)); })});
}
(void)({ const Value t109820 = ({ 0.0; undefined; }); set(a2_50661, NM(10), t109820, SITE(73750)); t109820; });
if (truthy(({ const Value t109821 = S37_50660; ({ const Value t109822[] = {Value(0.5)}; invoke(t109821, NM(584), SITE(73751), t109822, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109823 = a2_50661; invoke(t109823, NM(426), SITE(73752), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t109824 = a2_50661; invoke(t109824, NM(904), SITE(73753), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w7801(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7801(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32587
static Sleeper g7804(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50668 = c[0]; 
Value a2_50669 = ({ const Value t109869 = S37_50668; ({ const Value t109870[] = {TX(897), TX(677)}; invoke(t109869, NM(900), SITE(73784), t109870, uint32_t(2)); }); });
(void)({ const Value t109871 = TX(616); set(a2_50669, NM(10), t109871, SITE(73785)); t109871; });
{ double i_50670 = 0.0;
for (; (i_50670 < 7.0); (i_50670 = (i_50670 + 1.0))) {
{
(void)(co_await Each{({ const Value t109873 = a2_50669; ({ const Value t109874[] = {({ Value t109877 = get(S37_50668, NM(0), SITE(73786)); add(t109877, ({ const Value t109875 = S37_50668; ({ const Value t109876[] = {Value((-3.0)), Value(3.0)}; invoke(t109875, NM(97), SITE(73787), t109876, uint32_t(2)); }); })); }), get(S37_50668, NM(88), SITE(73788)), made(SHAPE(175), {Value(0.7)})}; invoke(t109873, NM(898), SITE(73789), t109874, uint32_t(3)); }); })});
if (truthy(({ const Value t109878 = S37_50668; ({ const Value t109879[] = {Value(0.5)}; invoke(t109878, NM(584), SITE(73790), t109879, uint32_t(1)); }); }))) {
(void)({ const Value t109880 = S37_50668; ({ const Value t109881[] = {TX(617), Value((-26.0)), a2_50669}; invoke(t109880, NM(882), SITE(73791), t109881, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t109882 = a2_50669; ({ const Value t109883[] = {TX(617), ({ const Value t109884 = S37_50668; ({ const Value t109885[] = {Value(3.0), Value(7.0)}; invoke(t109884, NM(97), SITE(73792), t109885, uint32_t(2)); }); })}; invoke(t109882, NM(902), SITE(73793), t109883, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t109886 = a2_50669; ({ const Value t109887[] = {TX(672), Value(3.0)}; invoke(t109886, NM(902), SITE(73794), t109887, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109888 = a2_50669; invoke(t109888, NM(426), SITE(73795), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7804(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7804(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bars 36211
Value w8160(const Call& c) { (void)c;     Value l_52178 = c[0]; 
return ({ const Value t114884 = ({ const Value t114882 = l_52178; ({ const Value t114883[] = {Value(function(w8161, "", 1, {}, 2))}; invoke(t114882, NM(41), SITE(77546), t114883, uint32_t(1)); }); }); ({ const Value t114885[] = {TX(26)}; invoke(t114884, NM(42), SITE(77547), t114885, uint32_t(1)); }); });
}
// at 37249
Value w8199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t115243 = get(self, NM(529), SITE(77934)); element(t115243, (num(lengthOf(get(self, NM(529), SITE(77935)), SITE(77936))) - 1.0)); });
}
// draw 38612
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value x_52539 = c[0]; Value w_52540 = c[1]; Value h4_52541 = c[2]; Value r_52542 = c[3]; 
(void)({ const Value t115527 = TX(6425); set(x_52539, NM(49), t115527, SITE(78067)); t115527; });
(void)({ const Value t115528 = x_52539; ({ const Value t115529[] = {Value(0.0), Value(0.0), w_52540, h4_52541}; invoke(t115528, NM(243), SITE(78068), t115529, uint32_t(4)); }); });
(void)({ const Value t115530[] = {x_52539, w_52540, h4_52541, r_52542, listed({TX(6426), TX(6427), TX(6428)}), Value(46.0), Value(0.14)}; call(G.cloudy_1118, undefined, t115530, uint32_t(7)); });
{ double i_52543 = 0.0;
for (; (i_52543 < 300.0); (i_52543 = (i_52543 + 1.0))) {
{
(void)({ const Value t115533 = ({ Value t115532 = listed({TX(6429), TX(6430), TX(6431)}); element(t115532, Jmod(i_52543, 3.0)); }); set(x_52539, NM(49), t115533, SITE(78069)); t115533; });
(void)({ const double t115534 = 0.55; set(x_52539, NM(163), Value(t115534), SITE(78070)); t115534; });
(void)({ const Value t115535 = x_52539; invoke(t115535, NM(141), SITE(78071), nullptr, uint32_t(0)); });
(void)({ const Value t115536 = x_52539; ({ const Value t115537[] = {Value((num(call(r_52542, undefined, nullptr, uint32_t(0))) * num(w_52540))), Value((num(h4_52541) * (1.0 - Jpow(num(call(r_52542, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_52542, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t115536, NM(158), SITE(78072), t115537, uint32_t(5)); }); });
(void)({ const Value t115538 = x_52539; invoke(t115538, NM(143), SITE(78073), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t115539 = 1.0; set(x_52539, NM(163), Value(t115539), SITE(78074)); t115539; });
return undefined;
}
// function 41303
Value w8258(const Call& c) { (void)c;     Value p_52623 = c[0]; Value q2_52624 = c[1]; Value from3_52625 = c[2]; Value to_52626 = c[3]; Value H6_52627 = c[4]; 
double n3_52628 = (num(lengthOf(q2_52624, SITE(78166))) - 1.0); Value h4_52629 = ({ const Value t115744 = H6_52627; truthy(t115744) ? t115744 : ({ const Value t115742 = ({ const Value t115740 = q2_52624; ({ const Value t115741[] = {Value(1.0)}; invoke(t115740, NM(197), SITE(78167), t115741, uint32_t(1)); }); }); ({ const Value t115743[] = {Value(function(w8259, "", 2, {q2_52624}, 2))}; invoke(t115742, NM(41), SITE(78168), t115743, uint32_t(1)); }); }); }); Value T4_52630 = Value(object());
for (Walk t115745(listed({TX(2419), TX(5425)})); t115745.next();) { Value k_52633 = t115745.now();
{
Value s2_52634 = ({ const Value t115746 = h4_52629; ({ const Value t115747[] = {Value(function(w8260, "", 2, {q2_52624, k_52633}, 2))}; invoke(t115746, NM(41), SITE(78169), t115747, uint32_t(1)); }); }); Value A3_52635 = listed({Value(0.0)}); Value B12_52636 = listed({Value(1.0)}); Value C4_52637 = listed({Value(1.0)}); Value R3_52638 = listed({Value((2.0 * num(element(s2_52634, 0.0))))});
{ double i_52642 = 1.0;
for (; (i_52642 < n3_52628); (i_52642 = (i_52642 + 1.0))) {
{
(void)({ const Value t115749 = A3_52635; ({ const Value t115750[] = {element(h4_52629, i_52642)}; invoke(t115749, NM(5), SITE(78170), t115750, uint32_t(1)); }); });
(void)({ const Value t115751 = B12_52636; ({ const Value t115752[] = {Value((2.0 * num(({ Value t115753 = element(h4_52629, (i_52642 - 1.0)); add(t115753, element(h4_52629, i_52642)); }))))}; invoke(t115751, NM(5), SITE(78171), t115752, uint32_t(1)); }); });
(void)({ const Value t115754 = C4_52637; ({ const Value t115755[] = {element(h4_52629, (i_52642 - 1.0))}; invoke(t115754, NM(5), SITE(78172), t115755, uint32_t(1)); }); });
(void)({ const Value t115756 = R3_52638; ({ const Value t115757[] = {Value((3.0 * ({ double t115760 = ({ Value t115758 = element(h4_52629, i_52642); (num(t115758) * num(element(s2_52634, (i_52642 - 1.0)))); }); (t115760 + ({ Value t115759 = element(h4_52629, (i_52642 - 1.0)); (num(t115759) * num(element(s2_52634, i_52642))); })); })))}; invoke(t115756, NM(5), SITE(78173), t115757, uint32_t(1)); }); });
}
} }
(void)({ const Value t115761 = A3_52635; ({ const Value t115762[] = {Value(1.0)}; invoke(t115761, NM(5), SITE(78174), t115762, uint32_t(1)); }); });
(void)({ const Value t115763 = B12_52636; ({ const Value t115764[] = {Value(1.0)}; invoke(t115763, NM(5), SITE(78175), t115764, uint32_t(1)); }); });
(void)({ const Value t115765 = C4_52637; ({ const Value t115766[] = {Value(0.0)}; invoke(t115765, NM(5), SITE(78176), t115766, uint32_t(1)); }); });
(void)({ const Value t115767 = R3_52638; ({ const Value t115768[] = {Value((2.0 * num(element(s2_52634, (n3_52628 - 1.0)))))}; invoke(t115767, NM(5), SITE(78177), t115768, uint32_t(1)); }); });
if ((n3_52628 == 1.0)) {
{
(void)({ const Value t115769 = listed({element(s2_52634, 0.0), element(s2_52634, 0.0)}); put(T4_52630, k_52633, t115769); t115769; });
continue;
}
}
if ((n3_52628 > 1.0)) {
{ double i_52643 = 1.0;
for (; (i_52643 <= n3_52628); (i_52643 = (i_52643 + 1.0))) {
{
double w_52644 = ({ Value t115771 = element(A3_52635, i_52643); (num(t115771) / num(element(B12_52636, (i_52643 - 1.0)))); });
(void)({ const Value t115772 = B12_52636; const Value t115773 = Value(i_52643); const Value t115774 = element(t115772, t115773); const double t115775 = (num(t115774) - (w_52644 * num(element(C4_52637, (i_52643 - 1.0))))); put(t115772, t115773, Value(t115775)); t115775; });
(void)({ const Value t115776 = R3_52638; const Value t115777 = Value(i_52643); const Value t115778 = element(t115776, t115777); const double t115779 = (num(t115778) - (w_52644 * num(element(R3_52638, (i_52643 - 1.0))))); put(t115776, t115777, Value(t115779)); t115779; });
}
} }
}
Value t_52639 = ({ const Value t115780 = Value(array()); put(T4_52630, k_52633, t115780); t115780; });
(void)({ const double t115782 = ({ Value t115781 = element(R3_52638, n3_52628); (num(t115781) / num(element(B12_52636, n3_52628))); }); put(t_52639, Value(n3_52628), Value(t115782)); t115782; });
{ double i_52645 = (n3_52628 - 1.0);
for (; (i_52645 >= 0.0); (i_52645 = (i_52645 - 1.0))) {
(void)({ double t115788 = i_52645; ({ const double t115787 = ({ double t115786 = ({ Value t115785 = element(R3_52638, i_52645); (num(t115785) - ({ Value t115784 = element(C4_52637, i_52645); (num(t115784) * num(element(t_52639, (i_52645 + 1.0)))); })); }); (t115786 / num(element(B12_52636, i_52645))); }); put(t_52639, Value(t115788), Value(t115787)); t115787; }); });
} }
}
}
{ Value i_52646 = from3_52625;
for (; less(i_52646, to_52626, 0); (i_52646 = Value((num(i_52646) + 1.0)))) {
{
Value a2_52647 = element(q2_52624, i_52646); Value b_52648 = element(q2_52624, add(i_52646, Value(1.0))); double d_52649 = (num(element(h4_52629, i_52646)) / 3.0);
(void)({ const Value t115790 = p_52623; ({ const Value t115791[] = {({ Value t115793 = get(a2_52647, NM(0), SITE(78178)); add(t115793, Value((num(({ Value t115792 = get(T4_52630, NM(0), SITE(78179)); element(t115792, i_52646); })) * d_52649))); }), ({ Value t115795 = get(a2_52647, NM(33), SITE(78180)); add(t115795, Value((num(({ Value t115794 = get(T4_52630, NM(33), SITE(78181)); element(t115794, i_52646); })) * d_52649))); }), Value(({ Value t115797 = get(b_52648, NM(0), SITE(78182)); (num(t115797) - (num(({ Value t115796 = get(T4_52630, NM(0), SITE(78183)); element(t115796, add(i_52646, Value(1.0))); })) * d_52649)); })), Value(({ Value t115799 = get(b_52648, NM(33), SITE(78184)); (num(t115799) - (num(({ Value t115798 = get(T4_52630, NM(33), SITE(78185)); element(t115798, add(i_52646, Value(1.0))); })) * d_52649)); })), get(b_52648, NM(0), SITE(78186)), get(b_52648, NM(33), SITE(78187))}; invoke(t115790, NM(340), SITE(78188), t115791, uint32_t(6)); }); });
}
} }
return undefined;
}
// jack 43259
Value w8352(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1349;
}
// lamp 43261
Value w8354(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1395;
}
// function 43436
Value w8411(const Call& c) { (void)c;      
return Value(1.8);
}
// function 44285
Value w8518(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_53635 = c.fn->held_()[0]; const Value s2_53633 = c.fn->held_()[1]; const Value ph_53631 = c.fn->held_()[2]; const Value s22_53634 = c.fn->held_()[3]; const Value W8_53629 = c.fn->held_()[4];  Value x_53636 = c[0]; Value y_53637 = c[1]; 
double X_53638 = (num(x_53636) - (num(lean5_53635) * (num(y_53637) - 0.5))); Value m3_53639 = ({ const Value t117474[] = {add(Value((X_53638 * 0.55)), s2_53633), Value(({ double t117475 = (num(y_53637) * 0.8); (t117475 + (num(ph_53631) * 0.05)); }))}; call(G.fb_1219, undefined, t117474, uint32_t(2)); }); Value f3_53640 = ({ const Value t117476[] = {add(Value((X_53638 * 1.6)), s22_53634), Value(({ double t117477 = (num(y_53637) * 2.6); (t117477 + (num(ph_53631) * 0.08)); }))}; call(G.fb_1219, undefined, t117476, uint32_t(2)); }); Value g_53641 = ({ const Value t117478[] = {add(Value((X_53638 * 4.2)), s2_53633), Value((num(y_53637) * 5.5))}; call(G.fb_1219, undefined, t117478, uint32_t(2)); }); double u_53642 = (((num(x_53636) / num(W8_53629)) - 0.5) * 2.0); double v_53643 = ((num(y_53637) - 0.48) * 2.0);
(void)(G.A_1221 = ({ const Value t117479[] = {Value(({ double t117481 = ({ double t117480 = (((0.62 - ((0.62 * u_53642) * u_53642)) - ((0.95 * v_53643) * v_53643)) + (1.05 * num(m3_53639))); (t117480 + (0.55 * num(f3_53640))); }); (t117481 + (0.22 * num(g_53641))); })), Value(0.16), Value(0.95)}; call(G.ease_28, undefined, t117479, uint32_t(3)); }));
(void)(G.H2_1222 = Value(({ double t117482 = (0.1 * num(m3_53639)); (t117482 + (0.05 * num(f3_53640))); })));
(void)(G.O_1223 = Value(((0.42 - (0.25 * v_53643)) + (0.3 * num(f3_53640)))));
return undefined;
}
// rad 44389
Value w8535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53791 = c[0]; Value ph_53792 = c[1]; Value r_53793 = c[2]; 
Value a2_53794 = ({ const Value t117642[] = {Value((-0.3)), Value(0.3)}; call(r_53793, undefined, t117642, uint32_t(2)); }); double ca_53795 = std::cos(num(a2_53794)); double sa_53796 = std::sin(num(a2_53794)); Value k_53797 = ({ const Value t117643[] = {Value(1.6), Value(2.4)}; call(r_53793, undefined, t117643, uint32_t(2)); }); Value s0_53798 = ({ const Value t117644[] = {s2_53791, Value(7.0)}; call(G.hash_29, undefined, t117644, uint32_t(2)); }); Value s1_53799 = ({ const Value t117645[] = {s2_53791, Value(8.0)}; call(G.hash_29, undefined, t117645, uint32_t(2)); }); double feather2_53800 = ({ Value t117647 = ({ const Value t117646[] = {Value(0.6), Value(1.3)}; call(r_53793, undefined, t117646, uint32_t(2)); }); (num(t117647) * (less(call(r_53793, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w8536, "", 3, {s0_53798, s1_53799, Value(sa_53796), Value(ca_53795), k_53797, s2_53791, ph_53792, Value(feather2_53800)}, 2));
}
// floor 45791
Value w8591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54067 = c[0]; 
double G15_54068 = 1000.0; double u_54069 = (num(s2_54067) / G15_54068); double i_54070 = std::floor(u_54069); Value low9_54071 = Value(function(w8592, "low9", 1, {Value(G15_54068), self}, 2));
return ({ const Value t118526[] = {({ const Value t118527[] = {Value(i_54070)}; call(low9_54071, undefined, t118527, uint32_t(1)); }), ({ const Value t118528[] = {Value((i_54070 + 1.0))}; call(low9_54071, undefined, t118528, uint32_t(1)); }), ({ const Value t118529[] = {Value((u_54069 - i_54070)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t118529, uint32_t(3)); })}; call(G.mix_26, undefined, t118526, uint32_t(3)); });
}
// barrel 46377
Value w8636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54310 = c[0]; Value col_54311 = c[1]; Value y_54312 = c[2]; Value t119360 = c[3]; if (t119360.undef()) t119360 = Value(0.0); Value lid6_54313 = t119360; 
(void)({ const Value t119361 = col_54311; set(c2_54310, NM(49), t119361, SITE(80362)); t119361; });
(void)({ const Value t119362 = c2_54310; invoke(t119362, NM(141), SITE(80363), nullptr, uint32_t(0)); });
(void)({ const Value t119363 = c2_54310; ({ const Value t119364[] = {Value((-0.24)), add(y_54312, Value(0.06))}; invoke(t119363, NM(148), SITE(80364), t119364, uint32_t(2)); }); });
(void)({ const Value t119365 = c2_54310; ({ const Value t119366[] = {Value((-0.31)), add(y_54312, Value(1.0))}; invoke(t119365, NM(147), SITE(80365), t119366, uint32_t(2)); }); });
(void)({ const Value t119367 = c2_54310; ({ const Value t119368[] = {Value(0.31), add(y_54312, Value(1.0))}; invoke(t119367, NM(147), SITE(80366), t119368, uint32_t(2)); }); });
(void)({ const Value t119369 = c2_54310; ({ const Value t119370[] = {Value(0.24), add(y_54312, Value(0.06))}; invoke(t119369, NM(147), SITE(80367), t119370, uint32_t(2)); }); });
(void)({ const Value t119371 = c2_54310; invoke(t119371, NM(146), SITE(80368), nullptr, uint32_t(0)); });
(void)({ const Value t119372 = c2_54310; invoke(t119372, NM(143), SITE(80369), nullptr, uint32_t(0)); });
(void)({ const Value t119373 = c2_54310; invoke(t119373, NM(145), SITE(80370), nullptr, uint32_t(0)); });
(void)({ const Value t119374 = c2_54310; invoke(t119374, NM(54), SITE(80371), nullptr, uint32_t(0)); });
(void)({ const Value t119375 = c2_54310; ({ const Value t119376[] = {Value((-0.33)), add(y_54312, Value(1.0))}; invoke(t119375, NM(165), SITE(80372), t119376, uint32_t(2)); }); });
(void)({ const Value t119377 = c2_54310; ({ const Value t119378[] = {Value((num(lid6_54313) * 1.9))}; invoke(t119377, NM(531), SITE(80373), t119378, uint32_t(1)); }); });
(void)({ const Value t119379 = c2_54310; ({ const Value t119380[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t119379, NM(243), SITE(80374), t119380, uint32_t(4)); }); });
(void)({ const Value t119381 = c2_54310; invoke(t119381, NM(61), SITE(80375), nullptr, uint32_t(0)); });
(void)({ const Value t119382 = c2_54310; invoke(t119382, NM(141), SITE(80376), nullptr, uint32_t(0)); });
(void)({ const Value t119383 = c2_54310; ({ const Value t119384[] = {Value((-0.2)), add(y_54312, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU25_1310)}; invoke(t119383, NM(158), SITE(80377), t119384, uint32_t(5)); }); });
(void)({ const Value t119385 = c2_54310; invoke(t119385, NM(143), SITE(80378), nullptr, uint32_t(0)); });
(void)({ const Value t119386 = c2_54310; invoke(t119386, NM(145), SITE(80379), nullptr, uint32_t(0)); });
return undefined;
}
// snowman 46729
Value w8662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54416 = c[0]; Value P14_54417 = c[1]; Value r_54418 = c[2]; Value thumb_54419 = c[3]; 
Value w_54420 = get(c2_54416, NM(144), SITE(80711));
(void)({ const Value t119886 = ({ const Value t119885[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_54417, undefined, t119885, uint32_t(1)); }); set(c2_54416, NM(49), t119886, SITE(80712)); t119886; });
for (Walk t119887(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t119887.next();) { const Value t119888 = listOf(t119887.now()); Value y_54421 = element(t119888, 0.0); Value R3_54422 = element(t119888, 1.0);
{
(void)({ const Value t119889 = c2_54416; invoke(t119889, NM(141), SITE(80713), nullptr, uint32_t(0)); });
(void)({ const Value t119890 = c2_54416; ({ const Value t119891[] = {Value(0.0), y_54421, R3_54422, Value(0.0), Value(G.TAU25_1310)}; invoke(t119890, NM(158), SITE(80714), t119891, uint32_t(5)); }); });
(void)({ const Value t119892 = c2_54416; invoke(t119892, NM(143), SITE(80715), nullptr, uint32_t(0)); });
(void)({ const double t119893 = (num(w_54420) * 0.7); set(c2_54416, NM(144), Value(t119893), SITE(80716)); t119893; });
(void)({ const Value t119894 = c2_54416; invoke(t119894, NM(145), SITE(80717), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t119896 = ({ const Value t119895[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_54417, undefined, t119895, uint32_t(1)); }); set(c2_54416, NM(49), t119896, SITE(80718)); t119896; });
(void)({ const Value t119897 = c2_54416; invoke(t119897, NM(141), SITE(80719), nullptr, uint32_t(0)); });
(void)({ const Value t119898 = c2_54416; ({ const Value t119899[] = {Value(0.2), Value(1.74)}; invoke(t119898, NM(148), SITE(80720), t119899, uint32_t(2)); }); });
(void)({ const Value t119900 = c2_54416; ({ const Value t119901[] = {Value(0.52), Value(1.68)}; invoke(t119900, NM(147), SITE(80721), t119901, uint32_t(2)); }); });
(void)({ const Value t119902 = c2_54416; ({ const Value t119903[] = {Value(0.21), Value(1.64)}; invoke(t119902, NM(147), SITE(80722), t119903, uint32_t(2)); }); });
(void)({ const Value t119904 = c2_54416; invoke(t119904, NM(143), SITE(80723), nullptr, uint32_t(0)); });
(void)({ const Value t119906 = ({ const Value t119905[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_54417, undefined, t119905, uint32_t(1)); }); set(c2_54416, NM(49), t119906, SITE(80724)); t119906; });
(void)({ const Value t119907 = c2_54416; invoke(t119907, NM(141), SITE(80725), nullptr, uint32_t(0)); });
(void)({ const Value t119908 = c2_54416; ({ const Value t119909[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU25_1310)}; invoke(t119908, NM(158), SITE(80726), t119909, uint32_t(5)); }); });
for (Walk t119910(listed({Value(1.05), Value(1.25)})); t119910.next();) { Value y_54423 = t119910.now();
{
(void)({ const Value t119911 = c2_54416; ({ const Value t119912[] = {Value(0.34), y_54423}; invoke(t119911, NM(148), SITE(80727), t119912, uint32_t(2)); }); });
(void)({ const Value t119913 = c2_54416; ({ const Value t119914[] = {Value(0.32), y_54423, Value(0.035), Value(0.0), Value(G.TAU25_1310)}; invoke(t119913, NM(158), SITE(80728), t119914, uint32_t(5)); }); });
}
}
(void)({ const Value t119915 = c2_54416; invoke(t119915, NM(143), SITE(80729), nullptr, uint32_t(0)); });
if (less(r_54418, Value(0.6), 0)) {
{
(void)({ const Value t119916 = c2_54416; ({ const Value t119917[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t119916, NM(243), SITE(80730), t119917, uint32_t(4)); }); });
(void)({ const Value t119918 = c2_54416; ({ const Value t119919[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t119918, NM(243), SITE(80731), t119919, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t119921 = ({ const Value t119920[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_54417, undefined, t119920, uint32_t(1)); }); set(c2_54416, NM(49), t119921, SITE(80732)); t119921; });
(void)({ const Value t119922 = c2_54416; invoke(t119922, NM(141), SITE(80733), nullptr, uint32_t(0)); });
(void)({ const Value t119923 = c2_54416; ({ const Value t119924[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t119923, NM(158), SITE(80734), t119924, uint32_t(5)); }); });
(void)({ const Value t119925 = c2_54416; invoke(t119925, NM(143), SITE(80735), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t119927 = ({ const Value t119926[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_54417, undefined, t119926, uint32_t(1)); }); set(c2_54416, NM(140), t119927, SITE(80736)); t119927; });
(void)({ const double t119928 = Jmax(0.05, num(w_54420)); set(c2_54416, NM(144), Value(t119928), SITE(80737)); t119928; });
(void)({ const Value t119929 = c2_54416; invoke(t119929, NM(141), SITE(80738), nullptr, uint32_t(0)); });
(void)({ const Value t119930 = c2_54416; ({ const Value t119931[] = {Value((-0.3)), Value(1.3)}; invoke(t119930, NM(148), SITE(80739), t119931, uint32_t(2)); }); });
(void)({ const Value t119932 = c2_54416; ({ const Value t119933[] = {Value((-0.75)), Value(1.05)}; invoke(t119932, NM(147), SITE(80740), t119933, uint32_t(2)); }); });
if (truthy(thumb_54419)) {
{
(void)({ const Value t119934 = c2_54416; ({ const Value t119935[] = {Value(0.3), Value(1.28)}; invoke(t119934, NM(148), SITE(80741), t119935, uint32_t(2)); }); });
(void)({ const Value t119936 = c2_54416; ({ const Value t119937[] = {Value(0.8), Value(1.36)}; invoke(t119936, NM(147), SITE(80742), t119937, uint32_t(2)); }); });
(void)({ const Value t119938 = c2_54416; ({ const Value t119939[] = {Value(0.84), Value(1.58)}; invoke(t119938, NM(147), SITE(80743), t119939, uint32_t(2)); }); });
(void)({ const Value t119940 = c2_54416; ({ const Value t119941[] = {Value(0.8), Value(1.36)}; invoke(t119940, NM(148), SITE(80744), t119941, uint32_t(2)); }); });
(void)({ const Value t119942 = c2_54416; ({ const Value t119943[] = {Value(0.96), Value(1.36)}; invoke(t119942, NM(147), SITE(80745), t119943, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t119944 = c2_54416; ({ const Value t119945[] = {Value(0.3), Value(1.28)}; invoke(t119944, NM(148), SITE(80746), t119945, uint32_t(2)); }); });
(void)({ const Value t119946 = c2_54416; ({ const Value t119947[] = {Value(0.72), Value(1.5)}; invoke(t119946, NM(147), SITE(80747), t119947, uint32_t(2)); }); });
}
}
(void)({ const Value t119948 = c2_54416; invoke(t119948, NM(145), SITE(80748), nullptr, uint32_t(0)); });
return undefined;
}
// side7 47023
Value f8688(double d_54593, double k_54594, Value hs_54579, double m3_54566, Value K_54556, Value q2_54557, Value time_54563, Value z_54565, double slim2_54572, double H6_54568, double tip2_54571, Value G15_54567) { if (missing(k_54594)) k_54594 = 1.0; 
return ({ const Value t120437 = hs_54579; ({ const Value t120438[] = {Value(function(w8689, "", 1, {Value(d_54593), Value(k_54594), Value(m3_54566), K_54556, q2_54557, time_54563, z_54565, Value(slim2_54572), Value(H6_54568), Value(tip2_54571), G15_54567}, 2))}; invoke(t120437, NM(41), SITE(81193), t120438, uint32_t(1)); }); });
}
// front 47721
Value w8744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55136 = c[0]; Value A3_55137 = c[1]; 
(void)({ const Value t121429 = self; ({ const Value t121430[] = {K_55136}; invoke(t121429, NM(70), SITE(82060), t121430, uint32_t(1)); }); });
if (((({ Value t121431 = get(get(K_55136, NM(103), SITE(82061)), NM(9), SITE(82062)); !equal(t121431, ({ 0.0; undefined; })); }) && !truthy(get(get(K_55136, NM(102), SITE(82063)), NM(432), SITE(82064)))) && less(get(get(K_55136, NM(102), SITE(82065)), NM(83), SITE(82066)), Value(0.03), 1))) {
{
Value g_55159 = ({ const Value t121432 = self; ({ const Value t121433[] = {made(SHAPE(1472), {Value(true), get(get(K_55136, NM(103), SITE(82067)), NM(9), SITE(82068))})}; invoke(t121432, NM(236), SITE(82069), t121433, uint32_t(1)); }); });
if (truthy(({ Value t121435; t121435 = ({ const Value t121436 = g_55159; if (t121436.none()) goto L121434; get(t121436, NM(30), SITE(82070)); }); L121434: t121435; }))) {
{
const Value t121437 = K_55136; needObject(t121437); Value c3_55160 = get(t121437, NM(110), SITE(82071)); Value H6_55161 = get(get(self, NM(30), SITE(82072)), NM(344), SITE(82073));
(void)({ const Value t121438 = c3_55160; invoke(t121438, NM(54), SITE(82074), nullptr, uint32_t(0)); });
(void)({ const Value t121439 = c3_55160; ({ const Value t121440[] = {get(A3_55137, NM(1168), SITE(82075)), get(A3_55137, NM(1478), SITE(82076))}; invoke(t121439, NM(165), SITE(82077), t121440, uint32_t(2)); }); });
(void)({ const Value t121441 = c3_55160; ({ const Value t121442[] = {Value((-std::atan((({ Value t121445 = ({ const Value t121443[] = {add(get(K_55136, NM(825), SITE(82078)), Value(1.3))}; call(H6_55161, undefined, t121443, uint32_t(1)); }); (num(t121445) - num(({ const Value t121444[] = {Value((num(get(K_55136, NM(825), SITE(82079))) - 1.3))}; call(H6_55161, undefined, t121444, uint32_t(1)); }))); }) / 2.6))))}; invoke(t121441, NM(531), SITE(82080), t121442, uint32_t(1)); }); });
(void)({ const Value t121446 = get(self, NM(1022), SITE(82081)); ({ const Value t121447[] = {K_55136, get(g_55159, NM(30), SITE(82082)), get(A3_55137, NM(825), SITE(82083)), Value((0.5 + (0.5 * std::sin(({ Value t121450 = ({ const Value t121448 = get(self, NM(1022), SITE(82084)); ({ const Value t121449[] = {get(K_55136, NM(102), SITE(82085))}; invoke(t121448, NM(799), SITE(82086), t121449, uint32_t(1)); }); }); (num(t121450) * G.TAU26_1319); }))))), ({ const Value t121451[] = {get(get(K_55136, NM(102), SITE(82087)), NM(83), SITE(82088)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t121451, uint32_t(3)); })}; invoke(t121446, NM(2751), SITE(82089), t121447, uint32_t(5)); }); });
(void)({ const Value t121452 = c3_55160; invoke(t121452, NM(61), SITE(82090), nullptr, uint32_t(0)); });
}
}
}
}
const Value t121453 = K_55136; needObject(t121453); Value c2_55138 = get(t121453, NM(110), SITE(82091)); Value box10_55139 = get(t121453, NM(212), SITE(82092)); Value t121454 = get(t121453, NM(30), SITE(82093)); if (t121454.undef()) t121454 = get(box10_55139, NM(30), SITE(82094)); Value w_55140 = t121454; Value right_55141 = get(t121453, NM(272), SITE(82095)); Value css11_55142 = get(t121453, NM(198), SITE(82096)); Value mixc14_55143 = get(t121453, NM(199), SITE(82097)); Value L2_55144 = get(t121453, NM(154), SITE(82098)); Value here3_55145 = get(t121453, NM(102), SITE(82099)); Value f3_55146 = get(t121453, NM(166), SITE(82100)); Value dz_55147 = get(t121453, NM(257), SITE(82101)); Value time_55148 = get(t121453, NM(105), SITE(82102)); Value WHITE30_55149 = get(t121453, NM(1004), SITE(82103)); Value LAMP7_55150 = get(t121453, NM(1312), SITE(82104)); Value PX_55151 = get(t121453, NM(268), SITE(82105)); Value PY_55152 = get(t121453, NM(269), SITE(82106)); Value world_55153 = get(t121453, NM(101), SITE(82107)); Value bot_55154 = get(t121453, NM(266), SITE(82108)); Value yh_55155 = get(t121453, NM(587), SITE(82109)); Value h4_55156 = get(box10_55139, NM(167), SITE(82110)); Value W__55157 = get(box10_55139, NM(30), SITE(82111));
(void)({ w_55140; undefined; });
(void)({ const Value t121455 = self; ({ const Value t121456[] = {K_55136, A3_55137}; invoke(t121455, NM(2762), SITE(82112), t121456, uint32_t(2)); }); });
Value V3_55158 = get(here3_55145, NM(169), SITE(82113));
if ((less(V3_55158, Value(1500.0), 0) && !truthy(get(here3_55145, NM(432), SITE(82114))))) {
{
Value k_55162 = ({ const Value t121457[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_55158)))))}; call(G.clamp_25, undefined, t121457, uint32_t(1)); }); Value col_55163 = get(L2_55144, NM(246), SITE(82115));
Value g_55164 = ({ const Value t121458 = c2_55138; ({ const Value t121459[] = {get(box10_55139, NM(0), SITE(82116)), Value(0.0), right_55141, Value(0.0)}; invoke(t121458, NM(233), SITE(82117), t121459, uint32_t(4)); }); });
Value near13_55165 = ({ const Value t121460[] = {Value((({ Value t121461 = get(A3_55137, NM(1168), SITE(82118)); (num(t121461) - num(get(box10_55139, NM(0), SITE(82119)))); }) / num(W__55157))), Value(0.1), Value(0.9)}; call(G.clamp_25, undefined, t121460, uint32_t(3)); });
(void)({ const Value t121462 = g_55164; ({ const Value t121463[] = {Value(0.0), ({ const Value t121464[] = {col_55163, Value((0.62 * num(k_55162)))}; call(css11_55142, undefined, t121464, uint32_t(2)); })}; invoke(t121462, NM(234), SITE(82120), t121463, uint32_t(2)); }); });
(void)({ const Value t121465 = g_55164; ({ const Value t121466[] = {Value(Jmax(0.0, (num(near13_55165) - 0.22))), ({ const Value t121467[] = {col_55163, Value((0.3 * num(k_55162)))}; call(css11_55142, undefined, t121467, uint32_t(2)); })}; invoke(t121465, NM(234), SITE(82121), t121466, uint32_t(2)); }); });
(void)({ const Value t121468 = g_55164; ({ const Value t121469[] = {near13_55165, ({ const Value t121470[] = {col_55163, Value((0.16 * num(k_55162)))}; call(css11_55142, undefined, t121470, uint32_t(2)); })}; invoke(t121468, NM(234), SITE(82122), t121469, uint32_t(2)); }); });
(void)({ const Value t121471 = g_55164; ({ const Value t121472[] = {Value(Jmin(1.0, num(add(near13_55165, Value(0.28))))), ({ const Value t121473[] = {col_55163, Value((0.36 * num(k_55162)))}; call(css11_55142, undefined, t121473, uint32_t(2)); })}; invoke(t121471, NM(234), SITE(82123), t121472, uint32_t(2)); }); });
(void)({ const Value t121474 = g_55164; ({ const Value t121475[] = {Value(1.0), ({ const Value t121476[] = {col_55163, Value((0.74 * num(k_55162)))}; call(css11_55142, undefined, t121476, uint32_t(2)); })}; invoke(t121474, NM(234), SITE(82124), t121475, uint32_t(2)); }); });
(void)({ const Value t121477 = g_55164; set(c2_55138, NM(49), t121477, SITE(82125)); t121477; });
(void)({ const Value t121478 = c2_55138; ({ const Value t121479[] = {get(box10_55139, NM(0), SITE(82126)), get(box10_55139, NM(33), SITE(82127)), W__55157, h4_55156}; invoke(t121478, NM(243), SITE(82128), t121479, uint32_t(4)); }); });
if (less(get(here3_55145, NM(645), SITE(82129)), Value(0.05), 1)) {
{
Value y_55166 = ({ const Value t121480 = get(K_55136, NM(266), SITE(82130)); !t121480.none() ? t121480 : add(get(box10_55139, NM(33), SITE(82131)), h4_55156); }); Value y02_55167 = ({ const Value t121481[] = {get(here3_55145, NM(344), SITE(82132)), Value(27.5)}; call(PY_55152, undefined, t121481, uint32_t(2)); });
(void)({ const Value t121485 = ({ const Value t121482[] = {({ const Value t121483 = L2_55144; ({ const Value t121484[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t121483, NM(237), SITE(82133), t121484, uint32_t(1)); }); }), Value((0.34 * num(get(here3_55145, NM(645), SITE(82134)))))}; call(css11_55142, undefined, t121482, uint32_t(2)); }); set(c2_55138, NM(49), t121485, SITE(82135)); t121485; });
(void)({ const Value t121486 = c2_55138; ({ const Value t121487[] = {get(box10_55139, NM(0), SITE(82136)), y02_55167, W__55157, Value(Jmax(0.0, (num(add(get(box10_55139, NM(33), SITE(82137)), h4_55156)) - num(y02_55167))))}; invoke(t121486, NM(243), SITE(82138), t121487, uint32_t(4)); }); });
(void)({ y_55166; undefined; });
}
}
if ((less(get(here3_55145, NM(1128), SITE(82139)), Value(0.2), 1) || less(get(here3_55145, NM(175), SITE(82140)), Value(0.1), 1))) {
{
Value lump_55168 = (less(get(here3_55145, NM(175), SITE(82143)), Value(0.1), 1) ? get(here3_55145, NM(175), SITE(82141)) : ({ const Value t121488[] = {get(here3_55145, NM(1128), SITE(82142)), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t121488, uint32_t(3)); })); Value col2_55169 = ({ const Value t121489[] = {get(L2_55144, NM(246), SITE(82144)), (less(get(here3_55145, NM(175), SITE(82146)), Value(0.1), 1) ? get(L2_55144, NM(38), SITE(82145)) : WHITE30_55149), Value((less(get(here3_55145, NM(175), SITE(82148)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L2_55144, NM(231), SITE(82147))))))}; call(mixc14_55143, undefined, t121489, uint32_t(3)); });
{ double i_55170 = 0.0;
for (; (i_55170 < 7.0); (i_55170 = (i_55170 + 1.0))) {
{
double G15_55171 = (80.0 + (50.0 * num(({ const Value t121491[] = {Value(26.0), Value(i_55170)}; call(G.hash_29, undefined, t121491, uint32_t(2)); })))); const Value t121496 = listOf(({ const Value t121492[] = {({ const Value t121493[] = {Value(22.0), Value(i_55170)}; call(G.hash_29, undefined, t121493, uint32_t(2)); }), Value(G15_55171), Value(({ Value t121495 = ({ Value t121494 = get(self, NM(64), SITE(82149)); add(t121494, Value((num(get(self, NM(1173), SITE(82150))) * 0.6))); }); (num(t121495) - (num(time_55148) * 0.4)); }))}; call(G.pass_1316, undefined, t121492, uint32_t(3)); })); Value d_55172 = element(t121496, 0.0); Value j_55173 = element(t121496, 1.0); double X_55174 = ((num(d_55172) - (G15_55171 / 2.0)) + 12.0); double z_55175 = (15.0 + (26.0 * num(({ const Value t121497[] = {Value(21.0), Value(i_55170), j_55173}; call(G.hash_29, undefined, t121497, uint32_t(3)); })))); double m3_55176 = (num(f3_55146) / num(add(Value(z_55175), dz_55147))); Value x_55177 = add(get(A3_55137, NM(1168), SITE(82151)), Value((X_55174 * m3_55176))); Value y_55178 = ({ const Value t121498[] = {({ Value t121500 = add(get(here3_55145, NM(344), SITE(82152)), Value(1.2)); add(t121500, Value((2.6 * num(({ const Value t121499[] = {Value(23.0), Value(i_55170), j_55173}; call(G.hash_29, undefined, t121499, uint32_t(3)); }))))); }), Value(z_55175)}; call(PY_55152, undefined, t121498, uint32_t(2)); });
(void)({ double t121503 = ((12.0 + (18.0 * num(({ const Value t121501[] = {Value(24.0), Value(i_55170), j_55173}; call(G.hash_29, undefined, t121501, uint32_t(3)); })))) * m3_55176); double t121504 = ((1.4 + (2.6 * num(({ const Value t121502[] = {Value(25.0), Value(i_55170), j_55173}; call(G.hash_29, undefined, t121502, uint32_t(3)); })))) * m3_55176); f1710(c2_55138, x_55177, y_55178, Value(t121503), Value(t121504), col2_55169, Value((0.3 * num(lump_55168)))); });
}
} }
}
}
if (truthy(({ const Value t121505 = get(A3_55137, NM(226), SITE(82153)); !truthy(t121505) ? t121505 : Value(!truthy(get(K_55136, NM(1448), SITE(82154)))); }))) {
{
Value x_55179 = ({ Value t121507 = get(A3_55137, NM(1168), SITE(82155)); add(t121507, Value(({ double t121506 = (num(get(A3_55137, NM(11), SITE(82156))) * 0.48); (t121506 * num(get(A3_55137, NM(825), SITE(82157)))); }))); }); double y_55180 = ({ Value t121508 = get(A3_55137, NM(1478), SITE(82158)); (num(t121508) - (0.7 * num(get(A3_55137, NM(825), SITE(82159))))); });
(void)({ Value t121510 = add(x_55179, Value((1.2 * num(get(A3_55137, NM(825), SITE(82160)))))); double t121511 = (3.4 * num(get(A3_55137, NM(825), SITE(82161)))); double t121512 = (1.8 * num(get(A3_55137, NM(825), SITE(82162)))); f1710(c2_55138, t121510, Value(y_55180), Value(t121511), Value(t121512), LAMP7_55150, Value(({ double t121509 = (0.5 * num(k_55162)); (t121509 * (0.35 + (0.65 * num(get(L2_55144, NM(189), SITE(82163)))))); }))); });
for (Walk t121513(get(A3_55137, NM(959), SITE(82164))); t121513.next();) { Value o_55181 = t121513.now();
if ((less(get(o_55181, NM(96), SITE(82165)), Value(0.0), 0) && !truthy(get(o_55181, NM(833), SITE(82166))))) {
{
Value z_55182 = ({ const Value t121514 = A3_55137; ({ const Value t121515[] = {o_55181}; invoke(t121514, NM(1383), SITE(82167), t121515, uint32_t(1)); }); }); double m3_55183 = (num(f3_55146) / num(add(z_55182, dz_55147)));
(void)({ Value t121522 = ({ const Value t121516[] = {Value(({ Value t121517 = get(o_55181, NM(64), SITE(82168)); (num(t121517) - (num(get(o_55181, NM(11), SITE(82169))) * 0.5)); })), z_55182}; call(PX_55151, undefined, t121516, uint32_t(2)); }); Value t121523 = ({ const Value t121518[] = {add(({ const Value t121519 = world_55153; ({ const Value t121520[] = {get(o_55181, NM(64), SITE(82170))}; invoke(t121519, NM(344), SITE(82171), t121520, uint32_t(1)); }); }), Value(0.7)), z_55182}; call(PY_55152, undefined, t121518, uint32_t(2)); }); f1710(c2_55138, t121522, t121523, Value((3.2 * m3_55183)), Value((2.0 * m3_55183)), LAMP7_55150, Value(({ double t121521 = (0.55 * num(k_55162)); (t121521 * (0.35 + (0.65 * num(get(L2_55144, NM(189), SITE(82172)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_55145, NM(432), SITE(82173)))) {
{
if (less(get(here3_55145, NM(83), SITE(82174)), Value(0.015), 1)) {
(void)({ const Value t121524 = self; ({ const Value t121525[] = {K_55136, A3_55137}; invoke(t121524, NM(2078), SITE(82175), t121525, uint32_t(2)); }); });
}
if (less(get(here3_55145, NM(1236), SITE(82176)), Value(0.03), 1)) {
(void)({ const Value t121526 = self; ({ const Value t121527[] = {K_55136, A3_55137}; invoke(t121526, NM(2763), SITE(82177), t121527, uint32_t(2)); }); });
}
if (less(get(here3_55145, NM(175), SITE(82178)), Value(0.06), 1)) {
(void)({ const Value t121528 = self; ({ const Value t121529[] = {K_55136}; invoke(t121528, NM(2764), SITE(82179), t121529, uint32_t(1)); }); });
}
(void)({ const Value t121530 = self; ({ const Value t121531[] = {K_55136, A3_55137}; invoke(t121530, NM(2765), SITE(82180), t121531, uint32_t(2)); }); });
}
}
return undefined;
}
// function 48671
Value w8829(const Call& c) { (void)c;     Value p3_55780 = c[0]; 
return ({ const Value t122717 = p3_55780; ({ const Value t122718[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(6581), Value(0.0)}; invoke(t122717, NM(599), SITE(82935), t122718, uint32_t(6)); }); });
}
// spud 48883
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value p_55892 = c[0]; Value t123044 = c[1]; if (t123044.undef()) t123044 = Value(0.05); Value r_55893 = t123044; Value done2_55894 = c[2]; 
(void)({ const Value t123045 = p_55892; ({ const Value t123046[] = {Value(0.0), Value(0.0), Value((num(r_55893) * 1.25)), r_55893, (truthy(done2_55894) ? TX(6654) : G.SPUD_1405), G.INK4_1400, Value(0.004)}; invoke(t123045, NM(599), SITE(83114), t123046, uint32_t(7)); }); });
for (Walk t123047(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t123047.next();) { const Value t123048 = listOf(t123047.now()); Value a2_55895 = element(t123048, 0.0); Value b_55896 = element(t123048, 1.0);
(void)({ const Value t123049 = p_55892; ({ const Value t123050[] = {Value((num(a2_55895) * num(r_55893))), Value((num(b_55896) * num(r_55893))), Value((num(r_55893) * 0.1)), (truthy(done2_55894) ? TX(5933) : TX(6655)), Value(0.0)}; invoke(t123049, NM(94), SITE(83115), t123050, uint32_t(5)); }); });
}
return undefined;
}
// function 51388
Value w9009(const Call& c) { (void)c;      
return made(SHAPE(1485), {({ const Value t124156 = ({ const Value t124155[] = {Value(1024.0)}; construct(global(NM(1267), SITE(83842)), t124155, uint32_t(1)); }); ({ const Value t124157[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t124156, NM(143), SITE(83843), t124157, uint32_t(1)); }); }), ({ const Value t124158[] = {Value(1024.0)}; construct(global(NM(490), SITE(83844)), t124158, uint32_t(1)); }), ({ const Value t124159[] = {Value(1024.0)}; construct(global(NM(1118), SITE(83845)), t124159, uint32_t(1)); })});
}
// spread 51892
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_56807 = c[0]; Value i_56808 = c[1]; Value k_56809 = c[2]; 
Value a2_56810 = ({ Value t124844 = ({ double t124842 = (num(i_56808) * 0.6180339887); add(Value(t124842), ({ const Value t124841[] = {seed2_56807, Value(966.0), k_56809}; call(G.hash_29, undefined, t124841, uint32_t(3)); })); }); add(t124844, Value((0.07 * (num(({ const Value t124843[] = {seed2_56807, Value(967.0), i_56808}; call(G.hash_29, undefined, t124843, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_56810) - std::floor(num(a2_56810))));
}
// romanchurch 56163
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value K_56982 = c[0]; Value i_56983 = c[1]; Value T4_56984 = c[2]; 
Value P14_56985 = ({ const Value t125203[] = {K_56982, T4_56984, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t125204 = T4_56984; ({ const Value t125205[] = {Value(1.0)}; invoke(t125204, NM(108), SITE(84446), t125205, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1614, undefined, t125203, uint32_t(3)); }); Value q2_56986 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t125206 = P14_56985; ({ const Value t125207[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_56986, G.TERRA_1605, Value(0.0)}; invoke(t125206, NM(133), SITE(84447), t125207, uint32_t(8)); }); });
(void)({ const Value t125208 = P14_56985; ({ const Value t125209[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_56983, NM(86), SITE(84448)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t125208, NM(222), SITE(84449), t125209, uint32_t(10)); }); });
(void)({ const Value t125210 = P14_56985; ({ const Value t125211[] = {listed({({ const Value t125212 = global(NM(136), SITE(84450)); ({ const Value t125213[] = {made(SHAPE(10), {Value(21.0)}), Value(function(w9090, "", 2, {}, 2))}; invoke(t125212, NM(80), SITE(84451), t125213, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t125210, NM(213), SITE(84452), t125211, uint32_t(3)); }); });
(void)({ const Value t125214 = P14_56985; ({ const Value t125215[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_56986}; invoke(t125214, NM(211), SITE(84453), t125215, uint32_t(2)); }); });
(void)({ const Value t125216[] = {P14_56985, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t125217 = T4_56984; ({ const Value t125218[] = {Value(2.0)}; invoke(t125217, NM(108), SITE(84454), t125218, uint32_t(1)); }); }))))), Value(5.4), get(i_56983, NM(86), SITE(84455)), Value((less(({ const Value t125219 = T4_56984; ({ const Value t125220[] = {Value(3.0)}; invoke(t125219, NM(108), SITE(84456), t125220, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_56986}; call(G.bell3_1616, undefined, t125216, uint32_t(8)); });
(void)({ const Value t125221 = P14_56985; ({ const Value t125222[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t125221, NM(211), SITE(84457), t125222, uint32_t(2)); }); });
(void)({ const Value t125223 = P14_56985; ({ const Value t125224[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t125223, NM(220), SITE(84458), t125224, uint32_t(3)); }); });
for (Walk t125225(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t125225.next();) { Value a2_56989 = t125225.now();
if (less(get(get(K_56982, NM(102), SITE(84459)), NM(344), SITE(84460)), Value(900.0), 0)) {
(void)({ const Value t125226[] = {P14_56985, a2_56989, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t125227[] = {get(i_56983, NM(86), SITE(84461)), a2_56989}; call(G.hash_29, undefined, t125227, uint32_t(2)); }))))), Value(double(i32(num(a2_56989)) & i32(3.0)))}; call(G.cypress_1612, undefined, t125226, uint32_t(5)); });
} else {
(void)({ const Value t125228 = P14_56985; ({ const Value t125229[] = {a2_56989, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t125230[] = {get(i_56983, NM(86), SITE(84462)), a2_56989}; call(G.hash_29, undefined, t125230, uint32_t(2)); }))))), TX(92), Value(double(i32(num(a2_56989)) & i32(3.0)))}; invoke(t125228, NM(229), SITE(84463), t125229, uint32_t(5)); }); });
}
}
return undefined;
}
// has 56872
Value w9153(const Call& c) { (void)c;     Value R3_57444 = c[0]; 
return get(R3_57444, NM(1488), SITE(85292));
}
// vineyards 57234
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57627 = c[0]; Value X_57628 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t127089[] = {sd_57627, Value(1424.0), Value((num(X_57628) / 1500.0))}; call(G.noise_30, undefined, t127089, uint32_t(3)); })))));
}
// function 57344
Value w9220(const Call& c) { (void)c;     Value R3_57767 = c[0]; 
return Value((truthy(get(R3_57767, NM(2505), SITE(85770))) ? 1.0 : 0.0));
}
// paloverde 58879
Value w9377(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58392 = c[0]; 
Value m3_58393 = listed({({ const Value t128560[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1738, undefined, t128560, uint32_t(6)); }), ({ const Value t128561[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1738, undefined, t128561, uint32_t(6)); })});
{ double i_58394 = 0.0;
for (; (i_58394 < 6.0); (i_58394 = (i_58394 + 1.0))) {
{
double x_58395 = ((num(({ const Value t128563[] = {s2_58392, Value(i_58394)}; call(G.hash_29, undefined, t128563, uint32_t(2)); })) - 0.5) * 0.74); double y_58396 = ((0.5 + (0.3 * num(({ const Value t128564[] = {s2_58392, Value(i_58394), Value(2.0)}; call(G.hash_29, undefined, t128564, uint32_t(3)); })))) - (std::fabs(x_58395) * 0.3)); Value l_58397 = Value(array());
{ double e_58398 = 0.0;
for (; (e_58398 < 13.0); (e_58398 = (e_58398 + 1.0))) {
{
double a2_58399 = ({ double t128566 = (e_58398 / 13.0); (t128566 * G.TAU33_1722); }); double r_58400 = (truthy(double(i32(e_58398) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t128567 = l_58397; ({ const Value t128568[] = {listed({Value((x_58395 + ((std::cos(a2_58399) * 0.24) * r_58400))), Value((y_58396 + ((std::sin(a2_58399) * 0.15) * r_58400)))})}; invoke(t128567, NM(5), SITE(86546), t128568, uint32_t(1)); }); });
}
} }
(void)({ const Value t128569 = m3_58393; ({ const Value t128570[] = {l_58397}; invoke(t128569, NM(5), SITE(86547), t128570, uint32_t(1)); }); });
}
} }
return ({ const Value t128571[] = {m3_58393}; call(G.many_1736, undefined, t128571, uint32_t(1)); });
}
// function 59442
Value w9409(const Call& c) { (void)c;   const Value r_58521 = c.fn->held_()[0];  Value q2_58533 = c[0]; Value e_58534 = c[1]; 
return Value(less(({ const Value t128866[] = {add(Value(30.0), e_58534)}; call(r_58521, undefined, t128866, uint32_t(1)); }), Value(0.75), 0));
}
// function 61430
Value w9598(const Call& c) { Globals& G = *now_; (void)c;     Value e_59492 = c[0]; 
return ({ const Value t131435 = ({ const Value t131434[] = {e_59492}; call(G.dry_1841, undefined, t131434, uint32_t(1)); }); !truthy(t131435) ? t131435 : Value(less(get(get(e_59492, NM(102), SITE(88343)), NM(84), SITE(88344)), Value(17.0), 1)); });
}
// function 62497
Value w9663(const Call& c) { (void)c;   const double x_59734 = num(c.fn->held_()[0]); const double d_59733 = num(c.fn->held_()[1]);  const Value t131852 = listOf(c[0]); Value a2_59742 = element(t131852, 0.0); Value b_59743 = element(t131852, 1.0); 
return listed({Value((x_59734 + (num(a2_59742) * d_59733))), Value((num(b_59743) - 0.4))});
}
// function 62729
Value w9685(const Call& c) { (void)c;     Value v_59901 = c[0]; 
return Value((num(v_59901) * 0.93));
}
// skywheel 62764
Value w9689(const Call& c) { Globals& G = *now_; (void)c;     Value K_59914 = c[0]; Value i_59915 = c[1]; Value T4_59916 = c[2]; 
double R3_59917 = 70.0; double h4_59918 = 84.0; Value P14_59919 = ({ const Value t132322[] = {K_59914, T4_59916, made(SHAPE(765), {Value(Jmin(1.0, ((118.0 / num(get(T4_59916, NM(200), SITE(88817)))) / 160.0)))})}; call(G.kit3_1879, undefined, t132322, uint32_t(3)); }); Value c2_59920 = get(K_59914, NM(110), SITE(88818)); double w_59921 = (num(get(K_59914, NM(105), SITE(88819))) * 0.012); Value d_59922 = get(get(K_59914, NM(154), SITE(88820)), NM(189), SITE(88821));
(void)({ const Value t132323 = P14_59919; ({ const Value t132324[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_59918)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_59918)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_59918)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_59918)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_59919, NM(200), SITE(88822))))))}; invoke(t132323, NM(213), SITE(88823), t132324, uint32_t(3)); }); });
Value sp_59923 = Value(array());
{ double e_59924 = 0.0;
for (; (e_59924 < 28.0); (e_59924 = (e_59924 + 1.0))) {
{
double a2_59925 = (({ double t132326 = (e_59924 / 28.0); (t132326 * G.TAU6_273); }) + w_59921);
(void)({ const Value t132327 = sp_59923; ({ const Value t132328[] = {listed({listed({Value(0.0), Value(h4_59918)}), listed({Value((std::cos(a2_59925) * R3_59917)), Value((h4_59918 + (std::sin(a2_59925) * R3_59917)))})})}; invoke(t132327, NM(5), SITE(88824), t132328, uint32_t(1)); }); });
}
} }
(void)({ const Value t132329 = P14_59919; ({ const Value t132330[] = {sp_59923, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t132329, NM(213), SITE(88825), t132330, uint32_t(3)); }); });
for (Walk t132331(listed({Value(R3_59917), Value((R3_59917 - 3.0))})); t132331.next();) { Value r_59926 = t132331.now();
{
(void)({ const Value t132332 = c2_59920; invoke(t132332, NM(141), SITE(88826), nullptr, uint32_t(0)); });
(void)({ const Value t132333 = c2_59920; ({ const Value t132334[] = {({ const Value t132335 = P14_59919; ({ const Value t132336[] = {Value(0.0)}; invoke(t132335, NM(90), SITE(88827), t132336, uint32_t(1)); }); }), ({ const Value t132337 = P14_59919; ({ const Value t132338[] = {Value(h4_59918)}; invoke(t132337, NM(207), SITE(88828), t132338, uint32_t(1)); }); }), Value((num(r_59926) * num(get(P14_59919, NM(200), SITE(88829))))), Value(0.0), Value(G.TAU6_273)}; invoke(t132333, NM(158), SITE(88830), t132334, uint32_t(5)); }); });
(void)({ const Value t132341 = ({ const Value t132339 = P14_59919; ({ const Value t132340[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t132339, NM(156), SITE(88831), t132340, uint32_t(1)); }); }); set(c2_59920, NM(140), t132341, SITE(88832)); t132341; });
(void)({ const double t132342 = (equal(r_59926, Value(R3_59917)) ? 1.8 : 1.0); set(c2_59920, NM(144), Value(t132342), SITE(88833)); t132342; });
(void)({ const Value t132343 = c2_59920; invoke(t132343, NM(145), SITE(88834), nullptr, uint32_t(0)); });
}
}
if (less(d_59922, Value(0.02), 1)) {
{ double e_59927 = 0.0;
for (; (e_59927 < 28.0); (e_59927 = (e_59927 + 1.0))) {
{
(void)({ const Value t132345 = c2_59920; invoke(t132345, NM(141), SITE(88835), nullptr, uint32_t(0)); });
(void)({ const Value t132346 = c2_59920; ({ const Value t132347[] = {({ const Value t132348 = P14_59919; ({ const Value t132349[] = {Value(0.0)}; invoke(t132348, NM(90), SITE(88836), t132349, uint32_t(1)); }); }), ({ const Value t132350 = P14_59919; ({ const Value t132351[] = {Value(h4_59918)}; invoke(t132350, NM(207), SITE(88837), t132351, uint32_t(1)); }); }), Value((R3_59917 * num(get(P14_59919, NM(200), SITE(88838))))), Value(({ double t132352 = (e_59927 / 28.0); (t132352 * G.TAU6_273); })), Value(({ double t132353 = ((e_59927 + 1.05) / 28.0); (t132353 * G.TAU6_273); }))}; invoke(t132346, NM(158), SITE(88839), t132347, uint32_t(5)); }); });
Value q2_59928 = ({ const Value t132354[] = {K_59914, Value((double(i32((e_59927 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue_1814, undefined, t132354, uint32_t(3)); });
(void)({ const Value t132357 = ({ const Value t132355 = K_59914; ({ const Value t132356[] = {q2_59928, Value((0.3 * num(d_59922)))}; invoke(t132355, NM(198), SITE(88840), t132356, uint32_t(2)); }); }); set(c2_59920, NM(140), t132357, SITE(88841)); t132357; });
(void)({ const double t132358 = 6.0; set(c2_59920, NM(144), Value(t132358), SITE(88842)); t132358; });
(void)({ const Value t132359 = c2_59920; invoke(t132359, NM(145), SITE(88843), nullptr, uint32_t(0)); });
(void)({ const Value t132364 = ({ const Value t132360 = K_59914; ({ const Value t132361[] = {({ const Value t132362 = K_59914; ({ const Value t132363[] = {q2_59928, G.WHITE2_274, Value(0.25)}; invoke(t132362, NM(199), SITE(88844), t132363, uint32_t(3)); }); }), Value((0.9 * num(d_59922)))}; invoke(t132360, NM(198), SITE(88845), t132361, uint32_t(2)); }); }); set(c2_59920, NM(140), t132364, SITE(88846)); t132364; });
(void)({ const double t132365 = 2.0; set(c2_59920, NM(144), Value(t132365), SITE(88847)); t132365; });
(void)({ const Value t132366 = c2_59920; invoke(t132366, NM(145), SITE(88848), nullptr, uint32_t(0)); });
}
} }
}
{ double e_59929 = 0.0;
for (; (e_59929 < 28.0); (e_59929 = (e_59929 + 1.0))) {
{
double a2_59930 = (({ double t132368 = (e_59929 / 28.0); (t132368 * G.TAU6_273); }) + w_59921);
(void)({ const Value t132369 = P14_59919; ({ const Value t132370[] = {Value((std::cos(a2_59930) * (R3_59917 + 3.4))), Value((h4_59918 + (std::sin(a2_59930) * (R3_59917 + 3.4)))), Value(2.6), ({ const Value t132371 = K_59914; ({ const Value t132372[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM3_275, Value((0.5 * num(({ const Value t132373 = get(K_59914, NM(154), SITE(88849)); ({ const Value t132374[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132373, NM(81), SITE(88850), t132374, uint32_t(4)); }); }))))}; invoke(t132371, NM(199), SITE(88851), t132372, uint32_t(3)); }); })}; invoke(t132369, NM(215), SITE(88852), t132370, uint32_t(4)); }); });
}
} }
(void)({ const Value t132375 = P14_59919; ({ const Value t132376[] = {Value(0.0), Value(h4_59918), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t132375, NM(215), SITE(88853), t132376, uint32_t(4)); }); });
(void)({ const Value t132377 = P14_59919; ({ const Value t132378[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t132377, NM(212), SITE(88854), t132378, uint32_t(5)); }); });
(void)({ const Value t132379 = P14_59919; ({ const Value t132380[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_59915, NM(86), SITE(88855)), made(SHAPE(420), {Value(1.0), Value(0.85)})}; invoke(t132379, NM(222), SITE(88856), t132380, uint32_t(10)); }); });
return undefined;
}
// function 62984
Value w9705(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60038 = c.fn->held_()[0]; const Value T4_60040 = c.fn->held_()[1]; const Value i_60039 = c.fn->held_()[2];   
Value P14_60041 = ({ const Value t132713[] = {K_60038, T4_60040}; call(G.kit3_1879, undefined, t132713, uint32_t(2)); });
(void)({ const Value t132714 = P14_60041; ({ const Value t132715[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t132714, NM(211), SITE(89075), t132715, uint32_t(2)); }); });
(void)({ const Value t132716 = P14_60041; ({ const Value t132717[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t132718 = P14_60041; ({ const Value t132719[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t132718, NM(217), SITE(89076), t132719, uint32_t(1)); }); })}; invoke(t132716, NM(211), SITE(89077), t132717, uint32_t(2)); }); });
(void)({ const Value t132720 = P14_60041; ({ const Value t132721[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t132722 = K_60038; ({ const Value t132723[] = {({ const Value t132724 = K_60038; ({ const Value t132725[] = {({ const Value t132726 = get(K_60038, NM(154), SITE(89078)); ({ const Value t132727[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t132726, NM(237), SITE(89079), t132727, uint32_t(1)); }); }), G.WARM3_275, Value((0.6 * num(({ const Value t132728 = get(K_60038, NM(154), SITE(89080)); ({ const Value t132729[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t132728, NM(81), SITE(89081), t132729, uint32_t(4)); }); }))))}; invoke(t132724, NM(199), SITE(89082), t132725, uint32_t(3)); }); })}; invoke(t132722, NM(198), SITE(89083), t132723, uint32_t(1)); }); })}; invoke(t132720, NM(211), SITE(89084), t132721, uint32_t(2)); }); });
(void)({ const Value t132730 = P14_60041; ({ const Value t132731[] = {({ const Value t132732 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t132733[] = {Value(function(w9706, "", 1, {}, 2))}; invoke(t132732, NM(41), SITE(89085), t132733, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t132730, NM(213), SITE(89086), t132731, uint32_t(3)); }); });
(void)({ const Value t132734 = P14_60041; ({ const Value t132735[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t132734, NM(211), SITE(89087), t132735, uint32_t(2)); }); });
(void)({ const Value t132736 = P14_60041; ({ const Value t132737[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t132736, NM(213), SITE(89088), t132737, uint32_t(3)); }); });
(void)({ const Value t132738 = P14_60041; ({ const Value t132739[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_60039, NM(86), SITE(89089))}; invoke(t132738, NM(222), SITE(89090), t132739, uint32_t(9)); }); });
for (Walk t132740(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t132740.next();) { Value a2_60043 = t132740.now();
(void)({ const Value t132741[] = {P14_60041, a2_60043, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_60043)) & i32(15.0)))}; call(G.palm_1613, undefined, t132741, uint32_t(5)); });
}
return undefined;
}
// function 63496
Value w9751(const Call& c) { (void)c;   Box* e_60324 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_60335 = c[0]; 
return Value((num(v_60335) * (1.03 - (0.02 * num(e_60324->v)))));
}
// boatramp 64431
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value K_60951 = c[0]; Value q2_60952 = c[1]; Value T4_60953 = c[2]; 
if (!truthy(({ const Value t135129[] = {K_60951, q2_60952}; call(G.byWater_1900, undefined, t135129, uint32_t(2)); }))) {
return undefined;
}
Value P14_60954 = f92(K_60951, T4_60953, undefined);
(void)({ const Value t135130[] = {K_60951, q2_60952, Value((-4.6)), TX(1274), Value(5.4), ({ Value t135131 = G.PAINT2_1909; element(t135131, Jmod(std::fabs(num(get(q2_60952, NM(92), SITE(90586)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1910, undefined, t135130, uint32_t(7)); });
(void)({ const Value t135132 = P14_60954; ({ const Value t135133[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_60954, NM(205), SITE(90587)), Value(1.4)}; invoke(t135132, NM(213), SITE(90588), t135133, uint32_t(3)); }); });
(void)({ const Value t135134 = P14_60954; ({ const Value t135135[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t135134, NM(215), SITE(90589), t135135, uint32_t(4)); }); });
(void)({ const Value t135136 = P14_60954; ({ const Value t135137[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t135136, NM(215), SITE(90590), t135137, uint32_t(4)); }); });
(void)({ const Value t135138 = P14_60954; ({ const Value t135139[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t135138, NM(211), SITE(90591), t135139, uint32_t(2)); }); });
(void)({ const Value t135140 = P14_60954; ({ const Value t135141[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t135142 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t135142, double(i32(num(get(q2_60952, NM(92), SITE(90592)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_60953, NM(200), SITE(90593))))))}; invoke(t135140, NM(213), SITE(90594), t135141, uint32_t(3)); }); });
(void)({ const Value t135143 = P14_60954; ({ const Value t135144[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t135143, NM(211), SITE(90595), t135144, uint32_t(2)); }); });
(void)({ const Value t135145 = P14_60954; ({ const Value t135146[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t135145, NM(212), SITE(90596), t135146, uint32_t(5)); }); });
(void)({ const Value t135147[] = {K_60951, q2_60952, Value(7.2), made(SHAPE(1208), {Value((-1.0)), TX(949)})}; call(G.one4_1905, undefined, t135147, uint32_t(4)); });
(void)({ const Value t135148[] = {K_60951, q2_60952, Value((-8.0)), made(SHAPE(1548), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t135148, uint32_t(5)); });
return undefined;
}
// roadcyclists 64608
Value w9880(const Call& c) { Globals& G = *now_; (void)c;     Value K_61058 = c[0]; Value q2_61059 = c[1]; Value T4_61060 = c[2]; 
Value P14_61061 = f92(K_61058, T4_61060, undefined);
(void)({ const Value t135399 = P14_61061; ({ const Value t135400[] = {({ Arr* t135401 = array(2); t135401->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t135401, ({ const Value t135402 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t135403[] = {Value(function(w9881, "", 1, {}, 2))}; invoke(t135402, NM(41), SITE(90748), t135403, uint32_t(1)); }); })); Value{t135401}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_61060, NM(200), SITE(90749))))))}; invoke(t135399, NM(213), SITE(90750), t135400, uint32_t(3)); }); });
{ double e_61063 = 0.0;
for (; (e_61063 < 3.0); (e_61063 = (e_61063 + 1.0))) {
{
double a2_61064 = ((-2.4) + (e_61063 * 2.2));
(void)({ const Value t135405 = P14_61061; ({ const Value t135406[] = {Value((a2_61064 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t135405, NM(215), SITE(90751), t135406, uint32_t(4)); }); });
(void)({ const Value t135407 = P14_61061; ({ const Value t135408[] = {Value((a2_61064 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t135407, NM(215), SITE(90752), t135408, uint32_t(4)); }); });
(void)({ const Value t135409 = P14_61061; ({ const Value t135410[] = {listed({listed({listed({Value((a2_61064 - 0.5)), Value(0.34)}), listed({Value((a2_61064 - 0.15)), Value(0.85)}), listed({Value((a2_61064 + 0.38)), Value(0.85)}), listed({Value((a2_61064 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_61064 - 0.15)), Value(0.85)}), listed({Value(a2_61064), Value(0.32)}), listed({Value((a2_61064 + 0.38)), Value(0.85)})})}), ({ Value t135411 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t135411, e_61063); }), Value(1.4)}; invoke(t135409, NM(213), SITE(90753), t135410, uint32_t(3)); }); });
(void)({ const Value t135412 = P14_61061; ({ const Value t135413[] = {listed({listed({listed({Value((a2_61064 - 0.15)), Value(0.85)}), listed({Value((a2_61064 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_61064 - 0.3)), Value(0.98)}), listed({Value((a2_61064 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_61064 + 0.38)), Value(0.85)}), listed({Value((a2_61064 + 0.36)), Value(0.98)}), listed({Value((a2_61064 + 0.54)), Value(0.96)}), listed({Value((a2_61064 + 0.52)), Value(0.84)})})}), get(P14_61061, NM(205), SITE(90754)), Value(1.1)}; invoke(t135412, NM(213), SITE(90755), t135413, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t135414[] = {K_61058}; call(G.out5_1902, undefined, t135414, uint32_t(1)); }))) {
{
(void)({ const Value t135415[] = {K_61058, q2_61059, Value(4.0), made(SHAPE(1596), {Value((-1.0)), TX(613), Value(4.0), TX(7361), TX(6897)})}; call(G.one4_1905, undefined, t135415, uint32_t(4)); });
(void)({ const Value t135416[] = {K_61058, q2_61059, Value(4.9), made(SHAPE(1597), {Value((-1.0)), Value(4.0), TX(7362), TX(7363)}), Value(1.0)}; call(G.one4_1905, undefined, t135416, uint32_t(5)); });
(void)({ const Value t135417[] = {K_61058, q2_61059, Value((-4.0)), made(SHAPE(1598), {Value(1.0), TX(49), Value(4.0), TX(6156)}), Value(2.0)}; call(G.one4_1905, undefined, t135417, uint32_t(5)); });
}
}
return undefined;
}
// function 64674
Value w9889(const Call& c) { (void)c;     const Value t135486 = listOf(c[0]); Value a2_61093 = element(t135486, 0.0); Value b_61094 = element(t135486, 1.0); 
return listed({Value(({ double t135487 = (num(a2_61093) * 0.95); (t135487 - (num(b_61094) * 0.3)); })), Value(({ double t135488 = (4.8 + (num(b_61094) * 0.95)); (t135488 + (num(a2_61093) * 0.3)); }))});
}
// weatherballoon 64695
Value w9891(const Call& c) { Globals& G = *now_; (void)c;     Value K_61102 = c[0]; Value q2_61103 = c[1]; Value T4_61104 = c[2]; 
Value P14_61105 = f92(K_61102, T4_61104, undefined); double u_61106 = Jmod((num(get(K_61102, NM(105), SITE(90806))) * 0.03), 1.0); double b_61107 = (3.0 + (60.0 * Jpow(num(({ const Value t135508[] = {Value(u_61106), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t135508, uint32_t(3)); })), 1.4))); double a2_61108 = (16.0 * num(({ const Value t135509[] = {Value(u_61106), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t135509, uint32_t(3)); }))); double r_61109 = 1.1;
if ((u_61106 < 0.97)) {
{
(void)({ const Value t135510 = P14_61105; ({ const Value t135511[] = {Value(a2_61108), Value((b_61107 + r_61109)), Value(r_61109), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t135510, NM(215), SITE(90807), t135511, uint32_t(4)); }); });
(void)({ const Value t135512 = P14_61105; ({ const Value t135513[] = {listed({listed({listed({Value(a2_61108), Value(b_61107)}), listed({Value((a2_61108 - 0.2)), Value((b_61107 - 2.2))})})}), get(P14_61105, NM(205), SITE(90808)), Value(0.7)}; invoke(t135512, NM(213), SITE(90809), t135513, uint32_t(3)); }); });
(void)({ const Value t135514 = P14_61105; ({ const Value t135515[] = {Value((a2_61108 - 0.4)), Value((b_61107 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t135514, NM(212), SITE(90810), t135515, uint32_t(5)); }); });
}
}
(void)({ const Value t135516[] = {K_61102, q2_61103, Value((-5.0)), TX(1274), Value(5.4), TX(7282)}; call(G.lying2_1910, undefined, t135516, uint32_t(6)); });
(void)({ const Value t135517[] = {K_61102, q2_61103, Value((-1.4)), made(SHAPE(1208), {Value(1.0), ((u_61106 < 0.25) ? TX(949) : TX(51))})}; call(G.one4_1905, undefined, t135517, uint32_t(4)); });
(void)({ const Value t135518[] = {K_61102, q2_61103, Value(1.4), made(SHAPE(1208), {Value((-1.0)), TX(49)}), Value(1.0)}; call(G.one4_1905, undefined, t135518, uint32_t(5)); });
return undefined;
}
// orecarts 64733
Value w9897(const Call& c) { (void)c;     Value K_61132 = c[0]; Value q2_61133 = c[1]; Value T4_61134 = c[2]; 
Value P14_61135 = f92(K_61132, T4_61134, undefined);
(void)({ const Value t135571 = P14_61135; ({ const Value t135572[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t135571, NM(213), SITE(90851), t135572, uint32_t(3)); }); });
{ double e_61136 = 0.0;
for (; (e_61136 < 3.0); (e_61136 = (e_61136 + 1.0))) {
{
double a2_61137 = ((-2.8) + (e_61136 * 2.3));
(void)({ const Value t135574 = P14_61135; ({ const Value t135575[] = {listed({listed({Value((a2_61137 - 0.9)), Value(0.5)}), listed({Value((a2_61137 - 1.0)), Value(1.4)}), listed({Value((a2_61137 + 1.0)), Value(1.4)}), listed({Value((a2_61137 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t135574, NM(211), SITE(90852), t135575, uint32_t(2)); }); });
(void)({ const Value t135576 = P14_61135; ({ const Value t135577[] = {listed({listed({Value((a2_61137 - 0.9)), Value(1.4)}), listed({Value((a2_61137 - 0.3)), Value(1.8)}), listed({Value((a2_61137 + 0.5)), Value(1.7)}), listed({Value((a2_61137 + 0.9)), Value(1.4)})}), ({ Value t135578 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t135578, e_61136); })}; invoke(t135576, NM(211), SITE(90853), t135577, uint32_t(2)); }); });
for (Walk t135579(listed({Value((-0.5)), Value(0.5)})); t135579.next();) { Value b_61138 = t135579.now();
(void)({ const Value t135580 = P14_61135; ({ const Value t135581[] = {add(Value(a2_61137), b_61138), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t135580, NM(215), SITE(90854), t135581, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// roadcrew 65047
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K_61340 = c[0]; Value q2_61341 = c[1]; Value T4_61342 = c[2]; 
Value P14_61343 = f92(K_61340, T4_61342, undefined); bool stop2_61344 = (std::sin(num(({ double t136130 = (num(get(K_61340, NM(105), SITE(91207))) * 0.12); add(Value(t136130), get(q2_61341, NM(92), SITE(91208))); }))) > 0.0);
(void)({ const Value t136131[] = {K_61340, q2_61341, Value((-7.0)), TX(7402), Value(7.6), TX(7403)}; call(G.lying2_1910, undefined, t136131, uint32_t(6)); });
{ double e_61345 = 0.0;
for (; (e_61345 < 4.0); (e_61345 = (e_61345 + 1.0))) {
(void)({ const Value t136133 = P14_61343; ({ const Value t136134[] = {listed({listed({Value(((-2.0) + (e_61345 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_61345 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_61345 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t136133, NM(211), SITE(91209), t136134, uint32_t(2)); }); });
} }
(void)({ const Value t136135[] = {K_61340, q2_61341, Value(5.0), made(SHAPE(1597), {Value(1.0), Value(4.0), TX(7362), TX(7404)})}; call(G.one4_1905, undefined, t136135, uint32_t(4)); });
(void)({ const Value t136136 = P14_61343; ({ const Value t136137[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_61343, NM(205), SITE(91210)), Value(1.1)}; invoke(t136136, NM(213), SITE(91211), t136137, uint32_t(3)); }); });
(void)({ const Value t136138 = P14_61343; ({ const Value t136139[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_61344 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t136138, NM(215), SITE(91212), t136139, uint32_t(4)); }); });
(void)({ const Value t136140[] = {K_61340, q2_61341, Value(0.4), made(SHAPE(1611), {TX(615), TX(616), Value((-1.0)), Value(4.0), TX(7362), TX(7404)}), Value(1.0)}; call(G.one4_1905, undefined, t136140, uint32_t(5)); });
(void)({ const Value t136141[] = {K_61340, q2_61341, Value(2.0), made(SHAPE(1596), {Value((-1.0)), TX(613), Value(4.0), TX(7362), TX(7404)}), Value(2.0)}; call(G.one4_1905, undefined, t136141, uint32_t(5)); });
return undefined;
}
// some 66864
Value w10095(const Call& c) { (void)c;     Value T4_62172 = c[0]; Value n3_62173 = c[1]; Value a2_62174 = c[2]; Value b_62175 = c[3]; 
return Value(double(i32(num(add(a2_62174, Value(({ Value t137854 = ({ const Value t137852 = T4_62172; ({ const Value t137853[] = {n3_62173}; invoke(t137852, NM(108), SITE(92116), t137853, uint32_t(1)); }); }); (num(t137854) * ((num(b_62175) - num(a2_62174)) + 0.99)); }))))) | i32(0.0)));
}
// van 66937
Value w10106(const Call& c) { (void)c;     Value K_62229 = c[0]; Value q2_62230 = c[1]; Value o_62231 = c[2]; 
return ({ const Value t137905 = K_62229; ({ const Value t137906[] = {({ Obj* t137907 = object(6); t137907->put(NM(96), Value(1.0)); t137907->put(NM(150), Value(0.0)); t137907->put(NM(521), Value(0.0)); t137907->put(NM(833), Value(1.0)); t137907->put(NM(519), Value(true)); copyInto(t137907, o_62231); Value{t137907}; }), get(q2_62230, NM(88), SITE(92149)), get(get(K_62229, NM(101), SITE(92150)), NM(344), SITE(92151))}; invoke(t137905, NM(1454), SITE(92152), t137906, uint32_t(3)); }); });
}
// function 67125
Value w10154(const Call& c) { Globals& G = *now_; (void)c;   const Value k_62424 = c.fn->held_()[0]; const Value T4_62418 = c.fn->held_()[1];  Value P14_62425 = c[0]; 
if (less(k_62424, Value(0.3), 0)) {
{
(void)({ const Value t138254[] = {P14_62425, ({ const Value t138255 = T4_62418; ({ const Value t138256[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t138255, NM(143), SITE(92367), t138256, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2004, undefined, t138254, uint32_t(3)); });
(void)({ const Value t138257 = P14_62425; ({ const Value t138258[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t138259 = T4_62418; ({ const Value t138260[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t138259, NM(143), SITE(92368), t138260, uint32_t(1)); }); })}; invoke(t138257, NM(212), SITE(92369), t138258, uint32_t(5)); }); });
}
} else {
if (less(k_62424, Value(0.55), 0)) {
{
{ double e_62426 = 0.0;
for (; (e_62426 < 3.0); (e_62426 = (e_62426 + 1.0))) {
(void)({ const Value t138262 = P14_62425; ({ const Value t138263[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_62426 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_62426 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_62426 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_62426 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_62426 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_62426 * 0.2)))})}), ({ const Value t138264 = T4_62418; ({ const Value t138265[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t138264, NM(143), SITE(92370), t138265, uint32_t(1)); }); })}; invoke(t138262, NM(211), SITE(92371), t138263, uint32_t(2)); }); });
} }
}
} else {
if (less(k_62424, Value(0.75), 0)) {
(void)({ const Value t138266 = P14_62425; ({ const Value t138267[] = {({ const Value t138268 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t138269[] = {Value(function(w10155, "", 1, {}, 2))}; invoke(t138268, NM(41), SITE(92372), t138269, uint32_t(1)); }); }), ({ const Value t138270 = T4_62418; ({ const Value t138271[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t138270, NM(143), SITE(92373), t138271, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_62425, NM(200), SITE(92374))))))}; invoke(t138266, NM(213), SITE(92375), t138267, uint32_t(3)); }); });
}
}
}
return undefined;
}
// hens 67203
Value w10168(const Call& c) { (void)c;     Value K_62480 = c[0]; Value q2_62481 = c[1]; Value T4_62482 = c[2]; 
{ double j_62483 = 0.0;
for (; (j_62483 < 5.0); (j_62483 = (j_62483 + 1.0))) {
{
double t_62484 = ({ double t138476 = (num(get(K_62480, NM(105), SITE(92506))) * 0.35); (t138476 + (j_62483 * 1.7)); });
(void)({ const Value t138477 = K_62480; ({ const Value t138478[] = {TX(1018), add(({ Value t138479 = get(q2_62481, NM(64), SITE(92507)); add(t138479, Value((j_62483 * 0.9))); }), Value((std::sin(t_62484) * 0.7))), Value((num(({ Value t138480 = get(q2_62481, NM(88), SITE(92508)); add(t138480, Value((0.5 * Jmod(j_62483, 3.0)))); })) - 0.5)), made(SHAPE(1647), {Value(((std::cos(t_62484) > 0.0) ? 1.0 : (-1.0))), Value((t_62484 * 7.0)), Value(((std::sin(({ double t138481 = (num(get(K_62480, NM(105), SITE(92509))) * 2.0); (t138481 + (j_62483 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t138482 = listed({TX(7488), TX(7489), TX(7490)}); element(t138482, Jmod(j_62483, 3.0)); })})}; invoke(t138477, NM(926), SITE(92510), t138478, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 67720
Value w10232(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62827 = c.fn->held_()[0]; Box* e_62830 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_62833 = c[0]; 
return ({ const Value t139561[] = {({ Value t139562 = get(i_62827, NM(86), SITE(93210)); add(t139562, Value((num(e_62830->v) * 11.0))); }), n3_62833}; call(G.hash_29, undefined, t139561, uint32_t(2)); });
}
// function 68020
Value w10262(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63001 = c.fn->held_()[0]; const Value T4_63003 = c.fn->held_()[1]; const double W8_63009 = num(c.fn->held_()[2]); const Value m3_63008 = c.fn->held_()[3]; const Value PY_63006 = c.fn->held_()[4]; const Value i_63002 = c.fn->held_()[5];   
{ double j_63019 = 0.0;
for (; (j_63019 < 7.0); (j_63019 = (j_63019 + 1.0))) {
{
double a2_63020 = ((-0.6) + (j_63019 * 0.2));
Value P14_63021 = ({ const Value t140204[] = {K_63001, ({ Value t140205 = get(T4_63003, NM(90), SITE(93701)); add(t140205, Value(((a2_63020 * W8_63009) * num(m3_63008)))); }), Value(({ Value t140211 = ({ const Value t140206[] = {({ const Value t140207 = get(K_63001, NM(63), SITE(93702)); ({ const Value t140208[] = {add(get(i_63002, NM(64), SITE(93703)), Value((a2_63020 * W8_63009))), get(i_63002, NM(88), SITE(93704))}; invoke(t140207, NM(6), SITE(93705), t140208, uint32_t(2)); }); }), get(i_63002, NM(88), SITE(93706))}; call(PY_63006, undefined, t140206, uint32_t(2)); }); (num(t140211) - (((13.0 * (1.0 - (a2_63020 * a2_63020))) * (0.35 + (0.4 * num(({ const Value t140209 = T4_63003; ({ const Value t140210[] = {Value(j_63019)}; invoke(t140209, NM(108), SITE(93707), t140210, uint32_t(1)); }); }))))) * num(m3_63008))); })), Value(Jmax(num(m3_63008), 2.0)), get(T4_63003, NM(204), SITE(93708))}; call(G.pen4_1730, undefined, t140204, uint32_t(5)); });
(void)({ const Value t140212 = P14_63021; ({ const Value t140213[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t140214 = T4_63003; ({ const Value t140215[] = {({ Value t140217 = G.STRONG_1989; element(t140217, Jmod(num(({ double t140216 = (j_63019 * 2.0); add(Value(t140216), get(i_63002, NM(86), SITE(93709))); })), 9.0)); })}; invoke(t140214, NM(206), SITE(93710), t140215, uint32_t(1)); }); }), Value(false)}; invoke(t140212, NM(212), SITE(93711), t140213, uint32_t(6)); }); });
(void)({ const Value t140218 = P14_63021; ({ const Value t140219[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t140220 = T4_63003; ({ const Value t140221[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t140220, NM(206), SITE(93712), t140221, uint32_t(1)); }); })}; invoke(t140218, NM(215), SITE(93713), t140219, uint32_t(4)); }); });
(void)({ const Value t140222 = P14_63021; ({ const Value t140223[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t140224 = T4_63003; ({ const Value t140225[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t140224, NM(206), SITE(93714), t140225, uint32_t(1)); }); }), Value(false)}; invoke(t140222, NM(212), SITE(93715), t140223, uint32_t(6)); }); });
}
} }
return undefined;
}
// set6 69548
Value w10418(const Call& c) { (void)c;     Value n3_63643 = c[0]; Value f3_63644 = c[1]; 
return ({ const Value t142032 = global(NM(136), SITE(94830)); ({ const Value t142033[] = {made(SHAPE(10), {n3_63643}), Value(function(w10419, "", 2, {f3_63644}, 2))}; invoke(t142032, NM(80), SITE(94831), t142033, uint32_t(2)); }); });
}
// farmer 70370
Value w10454(const Call& c) { Globals& G = *now_; (void)c;     Value K_63819 = c[0]; Value X_63820 = c[1]; Value z_63821 = c[2]; Value seed2_63822 = c[3]; Value t142344 = c[4]; if (t142344.undef()) t142344 = Value(object()); Value o_63823 = t142344; 
(void)({ const Value t142345 = K_63819; ({ const Value t142346[] = {X_63820, z_63821, ({ Obj* t142347 = object(2); copyInto(t142347, ({ const Value t142348 = K_63819; ({ const Value t142349[] = {seed2_63822}; invoke(t142348, NM(330), SITE(94962), t142349, uint32_t(1)); }); })); copyInto(t142347, o_63823); Value{t142347}; })}; invoke(t142345, NM(107), SITE(94963), t142346, uint32_t(3)); }); });
const Value t142351 = listOf(({ const Value t142350[] = {K_63819, X_63820, z_63821}; call(G.foot4_2120, undefined, t142350, uint32_t(3)); })); Value x_63824 = element(t142351, 0.0); Value y_63825 = element(t142351, 1.0); Value m3_63826 = element(t142351, 2.0); Value k_63827 = ({ const Value t142352 = get(o_63823, NM(117), SITE(94964)); truthy(t142352) ? t142352 : Value(1.0); }); bool w_63828 = equal(get(o_63823, NM(95), SITE(94965)), TX(615)); bool s2_63829 = equal(get(o_63823, NM(95), SITE(94966)), TX(856));
(void)({ const Value t142353[] = {K_63819, add(x_63824, Value((((num(({ const Value t142354 = get(o_63823, NM(96), SITE(94967)); truthy(t142354) ? t142354 : Value(1.0); })) * (w_63828 ? 0.17 : 0.02)) * num(m3_63826)) * num(k_63827)))), y_63825, Value((num(m3_63826) * num(k_63827))), Value((s2_63829 ? 1.32 : 1.74)), Value(0.27), z_63821}; call(G.cone4_2119, undefined, t142353, uint32_t(7)); });
return undefined;
}
// longhouses 70579
Value w10470(const Call& c) { Globals& G = *now_; (void)c;     Value K_63978 = c[0]; Value i_63979 = c[1]; Value T4_63980 = c[2]; 
const Value t142734 = T4_63980; needObject(t142734); Value r_63981 = get(t142734, NM(108), SITE(95220)); Value P14_63982 = ({ const Value t142735[] = {K_63978, get(T4_63980, NM(90), SITE(95221)), add(get(T4_63980, NM(33), SITE(95222)), Value(1.0)), get(T4_63980, NM(200), SITE(95223)), get(T4_63980, NM(204), SITE(95224))}; call(G.pen5_2078, undefined, t142735, uint32_t(5)); }); double n3_63983 = (2.0 + double(i32((num(({ const Value t142736[] = {Value(1.0)}; call(r_63981, undefined, t142736, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t142737 = 0.9; set(get(K_63978, NM(110), SITE(95225)), NM(144), Value(t142737), SITE(95226)); t142737; });
{ double j_63984 = 0.0;
for (; (j_63984 < n3_63983); (j_63984 = (j_63984 + 1.0))) {
{
double a2_63985 = ({ double t142740 = ((j_63984 - (n3_63983 / 2.0)) * 17.0); (t142740 + (5.0 * num(({ const Value t142739[] = {Value((4.0 + j_63984))}; call(r_63981, undefined, t142739, uint32_t(1)); })))); }); double w_63986 = (9.0 + (4.0 * num(({ const Value t142741[] = {Value((8.0 + j_63984))}; call(r_63981, undefined, t142741, uint32_t(1)); })))); double up6_63987 = 1.7; double y_63988 = (1.5 * double(i32(j_63984) & i32(1.0))); Value wood4_63989 = ({ const Value t142742 = T4_63980; ({ const Value t142743[] = {({ Value t142745 = G.TEAK_2117; element(t142745, double(i32((num(({ const Value t142744[] = {Value((12.0 + j_63984))}; call(r_63981, undefined, t142744, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t142742, NM(206), SITE(95227), t142743, uint32_t(1)); }); }); Value l_63990 = Value(array());
{ double e_63991 = 0.0;
for (; (e_63991 <= 5.0); (e_63991 = (e_63991 + 1.0))) {
(void)({ const Value t142747 = l_63990; ({ const Value t142748[] = {listed({listed({Value((a2_63985 + ((w_63986 * e_63991) / 5.0))), Value((y_63988 - 1.0))}), listed({Value((a2_63985 + ((w_63986 * e_63991) / 5.0))), Value((y_63988 + up6_63987))})})}; invoke(t142747, NM(5), SITE(95228), t142748, uint32_t(1)); }); });
} }
(void)({ const Value t142749 = P14_63982; ({ const Value t142750[] = {l_63990, ({ const Value t142751 = T4_63980; ({ const Value t142752[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t142751, NM(206), SITE(95229), t142752, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_63980, NM(200), SITE(95230))))))}; invoke(t142749, NM(213), SITE(95231), t142750, uint32_t(3)); }); });
(void)({ const Value t142753 = P14_63982; ({ const Value t142754[] = {Value(a2_63985), Value((y_63988 + up6_63987)), Value(w_63986), Value(2.1), wood4_63989}; invoke(t142753, NM(212), SITE(95232), t142754, uint32_t(5)); }); });
(void)({ const Value t142755 = P14_63982; ({ const Value t142756[] = {Value((a2_63985 + (w_63986 * 0.4))), Value((y_63988 + up6_63987)), Value(0.9), Value(1.7), ({ const Value t142757[] = {K_63978, ({ const Value t142758[] = {Value((16.0 + j_63984))}; call(r_63981, undefined, t142758, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t142757, uint32_t(3)); })}; invoke(t142755, NM(212), SITE(95233), t142756, uint32_t(5)); }); });
(void)({ const Value t142759 = P14_63982; ({ const Value t142760[] = {listed({listed({Value((a2_63985 - 1.5)), Value(((y_63988 + up6_63987) + 1.3))}), listed({Value((a2_63985 + 1.1)), Value(((y_63988 + up6_63987) + 4.9))}), listed({Value(((a2_63985 + w_63986) - 1.1)), Value(((y_63988 + up6_63987) + 4.9))}), listed({Value(((a2_63985 + w_63986) + 1.5)), Value(((y_63988 + up6_63987) + 1.3))})}), ({ const Value t142761 = T4_63980; ({ const Value t142762[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t142761, NM(206), SITE(95234), t142762, uint32_t(1)); }); })}; invoke(t142759, NM(211), SITE(95235), t142760, uint32_t(2)); }); });
if (less(get(T4_63980, NM(200), SITE(95236)), Value(2.2), 1)) {
(void)({ const Value t142763 = P14_63982; ({ const Value t142764[] = {({ const Value t142765 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t142766[] = {Value(function(w10471, "", 1, {Value(a2_63985), Value(w_63986), Value(y_63988), Value(up6_63987)}, 2))}; invoke(t142765, NM(41), SITE(95237), t142766, uint32_t(1)); }); }), ({ const Value t142767 = K_63978; ({ const Value t142768[] = {G.BLACK11_2070, Value(0.16)}; invoke(t142767, NM(198), SITE(95238), t142768, uint32_t(2)); }); }), Value(0.6)}; invoke(t142763, NM(213), SITE(95239), t142764, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// H6 71402
Value f10532(Value X_64597, Value K_64587) { 
return ({ const Value t144725 = get(K_64587, NM(101), SITE(96527)); ({ const Value t144726[] = {X_64597}; invoke(t144725, NM(344), SITE(96528), t144726, uint32_t(1)); }); });
}
// q2 73016
Value f10616(double e_65198, Value i_65183, Box* y_65191, Box* a2_65193) { Globals& G = *now_; 
return ({ const Value t146414[] = {get(i_65183, NM(86), SITE(97599)), Value(((num(y_65191->v) * 40.0) + e_65198)), Value(Jround((num(a2_65193->v) * 3.0)))}; call(G.hash_29, undefined, t146414, uint32_t(3)); });
}
// horsemen 73458
Value w10657(const Call& c) { Globals& G = *now_; (void)c;     Value K_65524 = c[0]; Value q2_65525 = c[1]; Value T4_65526 = c[2]; 
double n3_65527 = (1.0 + double(i32((num(({ const Value t147383 = T4_65526; ({ const Value t147384[] = {Value(1.0)}; invoke(t147383, NM(108), SITE(98181), t147384, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_65528 = (less(({ const Value t147385 = T4_65526; ({ const Value t147386[] = {Value(2.0)}; invoke(t147385, NM(108), SITE(98182), t147386, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_65529 = less(({ const Value t147387 = T4_65526; ({ const Value t147388[] = {Value(3.0)}; invoke(t147387, NM(108), SITE(98183), t147388, uint32_t(1)); }); }), Value(0.45), 0); double u_65530 = (run9_65529 ? (Jmod((Jmod(({ double t147391 = (num(get(K_65524, NM(105), SITE(98184))) * 2.0); (t147391 + (num(({ const Value t147389 = T4_65526; ({ const Value t147390[] = {Value(4.0)}; invoke(t147389, NM(108), SITE(98185), t147390, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_65531 = 0.0;
for (; (j_65531 < n3_65527); (j_65531 = (j_65531 + 1.0))) {
{
Value X_65532 = ({ Value t147393 = get(q2_65525, NM(64), SITE(98186)); add(t147393, Value((dir_65528 * (u_65530 - (j_65531 * 3.4))))); }); const Value t147395 = listOf(({ const Value t147394[] = {K_65524, X_65532, get(q2_65525, NM(88), SITE(98187))}; call(G.foot4_2120, undefined, t147394, uint32_t(3)); })); Value x_65533 = element(t147395, 0.0); Value y_65534 = element(t147395, 1.0); Value m3_65535 = element(t147395, 2.0); Value P14_65536 = ({ const Value t147396[] = {K_65524, x_65533, y_65534, m3_65535, get(T4_65526, NM(205), SITE(98188)), Value(dir_65528)}; call(G.pen5_2078, undefined, t147396, uint32_t(6)); }); Value f3_65537 = get(T4_65526, NM(143), SITE(98189)); Value a2_65538 = get(get(K_65524, NM(110), SITE(98190)), NM(163), SITE(98191));
if (run9_65529) {
(void)({ Value t147399 = get(K_65524, NM(110), SITE(98192)); ({ const double t147398 = (num(a2_65538) * num(({ const Value t147397[] = {Value(std::fabs(u_65530)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t147397, uint32_t(3)); }))); set(t147399, NM(163), Value(t147398), SITE(98193)); t147398; }); });
}
(void)({ const Value t147400 = K_65524; ({ const Value t147401[] = {TX(967), X_65532, get(q2_65525, NM(88), SITE(98194)), made(SHAPE(1694), {Value(dir_65528), (run9_65529 ? Value(((u_65530 * 1.5) + j_65531)) : ({ 0.0; undefined; })), Value((run9_65529 ? 0.0 : (truthy(j_65531) ? 0.8 : 0.1))), ({ Value t147403 = listed({TX(7612), TX(6150), TX(7613), TX(7614)}); element(t147403, Jmod(double(i32(num(({ Value t147402 = get(q2_65525, NM(92), SITE(98195)); add(t147402, Value(j_65531)); }))) & i32(255.0)), 4.0)); }), ({ Value t147404 = get(K_65524, NM(105), SITE(98196)); add(t147404, Value(j_65531)); }), Value(0.84)})}; invoke(t147400, NM(926), SITE(98197), t147401, uint32_t(4)); }); });
double b_65539 = (run9_65529 ? (0.03 * std::sin((u_65530 * 3.0))) : 0.0);
(void)({ const Value t147405 = P14_65536; ({ const Value t147406[] = {listed({listed({Value((-0.34)), Value((1.3 + b_65539))}), listed({Value(0.0), Value((1.18 + b_65539)), Value(0.34), Value((1.3 + b_65539))}), listed({Value(0.3), Value((0.82 + b_65539))}), listed({Value((-0.3)), Value((0.82 + b_65539))})}), ({ const Value t147407[] = {({ Value t147408 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t147408, Jmod(j_65531, 3.0)); })}; call(f3_65537, undefined, t147407, uint32_t(1)); })}; invoke(t147405, NM(461), SITE(98198), t147406, uint32_t(2)); }); });
if ((run9_65529 || !truthy(j_65531))) {
{
(void)({ const Value t147409 = P14_65536; ({ const Value t147410[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_65539))}), listed({Value(0.26), Value((1.08 + b_65539))}), listed({Value(0.16), Value((0.7 + b_65539))})})}), ({ const Value t147411[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_65537, undefined, t147411, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_65535))))}; invoke(t147409, NM(213), SITE(98199), t147410, uint32_t(3)); }); });
(void)({ const Value t147412 = P14_65536; ({ const Value t147413[] = {listed({listed({Value((-0.2)), Value((1.3 + b_65539))}), listed({Value((-0.2)), Value((1.92 + b_65539))}), listed({Value(0.12), Value((1.94 + b_65539))}), listed({Value(0.18), Value((1.3 + b_65539))})}), ({ const Value t147414[] = {({ Value t147416 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t147416, Jmod(double(i32(num(({ Value t147415 = get(q2_65525, NM(92), SITE(98200)); add(t147415, Value(j_65531)); }))) & i32(255.0)), 3.0)); })}; call(f3_65537, undefined, t147414, uint32_t(1)); })}; invoke(t147412, NM(211), SITE(98201), t147413, uint32_t(2)); }); });
(void)({ const Value t147417 = P14_65536; ({ const Value t147418[] = {Value(0.0), Value((2.1 + b_65539)), Value(0.13), ({ const Value t147419[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65537, undefined, t147419, uint32_t(1)); })}; invoke(t147417, NM(215), SITE(98202), t147418, uint32_t(4)); }); });
(void)({ const Value t147420 = P14_65536; ({ const Value t147421[] = {listed({listed({Value((-0.15)), Value((2.08 + b_65539))}), listed({Value((-0.13)), Value((2.28 + b_65539))}), listed({Value(0.13), Value((2.28 + b_65539))}), listed({Value(0.15), Value((2.1 + b_65539))})}), ({ const Value t147422[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_65537, undefined, t147422, uint32_t(1)); })}; invoke(t147420, NM(211), SITE(98203), t147421, uint32_t(2)); }); });
(void)({ const Value t147423 = P14_65536; ({ const Value t147424[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_65539))}), listed({Value(0.5), Value((1.5 + b_65539))})})}), ({ const Value t147425[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_65537, undefined, t147425, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_65535))))}; invoke(t147423, NM(213), SITE(98204), t147424, uint32_t(3)); }); });
}
}
(void)({ const Value t147426 = a2_65538; set(get(K_65524, NM(110), SITE(98205)), NM(163), t147426, SITE(98206)); t147426; });
}
} }
return undefined;
}
// surfers 74387
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value K_65954 = c[0]; Value i_65955 = c[1]; Value T4_65956 = c[2]; 
Value m3_65957 = get(T4_65956, NM(200), SITE(98823)); Value y_65958 = ({ const Value t148444 = K_65954; ({ const Value t148445[] = {Value(0.0), get(i_65955, NM(88), SITE(98824))}; invoke(t148444, NM(269), SITE(98825), t148445, uint32_t(2)); }); });
{ double j_65959 = 0.0;
for (; (j_65959 < 5.0); (j_65959 = (j_65959 + 1.0))) {
{
double u_65960 = Jmod(({ double t148447 = (num(get(K_65954, NM(105), SITE(98826))) / 14.0); (t148447 + (j_65959 * 0.31)); }), 1.0); bool ride4_65961 = ((j_65959 < 2.0) && (u_65960 < 0.5)); Value X_65962 = ({ Value t148449 = ({ Value t148448 = get(i_65955, NM(64), SITE(98827)); add(t148448, Value(((j_65959 - 2.0) * 16.0))); }); add(t148449, Value((ride4_65961 ? ((((u_65960 * 2.0) - 0.5) * 34.0) * (truthy(j_65959) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_65963 = ({ const Value t148450[] = {K_65954, ({ const Value t148451 = K_65954; ({ const Value t148452[] = {X_65962, get(i_65955, NM(88), SITE(98828))}; invoke(t148451, NM(268), SITE(98829), t148452, uint32_t(2)); }); }), add(y_65958, Value((ride4_65961 ? 0.0 : (0.6 * std::sin(num(({ Value t148453 = get(K_65954, NM(105), SITE(98830)); add(t148453, Value(j_65959)); }))))))), m3_65957, get(T4_65956, NM(204), SITE(98831)), Value((truthy(j_65959) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t148450, uint32_t(6)); }); Value a2_65964 = get(get(K_65954, NM(110), SITE(98832)), NM(163), SITE(98833));
if (ride4_65961) {
(void)({ Value t148458 = get(K_65954, NM(110), SITE(98834)); ({ const double t148457 = ({ double t148456 = (num(a2_65964) * num(({ const Value t148454[] = {Value(u_65960), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t148454, uint32_t(3)); }))); (t148456 * num(({ const Value t148455[] = {Value(u_65960), Value(0.5), Value(0.45)}; call(G.ease_28, undefined, t148455, uint32_t(3)); }))); }); set(t148458, NM(163), Value(t148457), SITE(98835)); t148457; }); });
}
(void)({ const Value t148459 = P14_65963; ({ const Value t148460[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t148461 = T4_65956; ({ const Value t148462[] = {({ Value t148463 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t148463, Jmod(j_65959, 3.0)); })}; invoke(t148461, NM(206), SITE(98836), t148462, uint32_t(1)); }); })}; invoke(t148459, NM(461), SITE(98837), t148460, uint32_t(2)); }); });
Value q2_65965 = ({ const Value t148464 = T4_65956; ({ const Value t148465[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t148464, NM(206), SITE(98838), t148465, uint32_t(1)); }); });
if (ride4_65961) {
{
(void)({ const Value t148466 = P14_65963; ({ const Value t148467[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_65965, Value(Jmax(1.2, (0.2 * num(m3_65957))))}; invoke(t148466, NM(213), SITE(98839), t148467, uint32_t(3)); }); });
(void)({ const Value t148468 = P14_65963; ({ const Value t148469[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t148470 = T4_65956; ({ const Value t148471[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t148470, NM(206), SITE(98840), t148471, uint32_t(1)); }); }), Value(false)}; invoke(t148468, NM(215), SITE(98841), t148469, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t148472 = P14_65963; ({ const Value t148473[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_65965, Value(Jmax(1.4, (0.3 * num(m3_65957))))}; invoke(t148472, NM(213), SITE(98842), t148473, uint32_t(3)); }); });
(void)({ const Value t148474 = P14_65963; ({ const Value t148475[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t148476 = T4_65956; ({ const Value t148477[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t148476, NM(206), SITE(98843), t148477, uint32_t(1)); }); }), Value(false)}; invoke(t148474, NM(215), SITE(98844), t148475, uint32_t(5)); }); });
}
}
(void)({ const Value t148478 = a2_65964; set(get(K_65954, NM(110), SITE(98845)), NM(163), t148478, SITE(98846)); t148478; });
}
} }
return undefined;
}
// function 74609
Value w10739(const Call& c) { (void)c;   const Value K_66122 = c.fn->held_()[0]; const Value i_66123 = c.fn->held_()[1];   
{ double e_66133 = 0.0;
for (; (e_66133 < 10.0); (e_66133 = (e_66133 + 1.0))) {
(void)({ double t149006 = ({ double t149002 = ({ double t149000 = (num(get(i_66123, NM(64), SITE(99120))) - 28.0); (t149000 + (e_66133 * 6.0)); }); (t149002 + (1.6 * std::sin(({ double t149001 = (num(get(K_66122, NM(105), SITE(99121))) * 0.13); (t149001 + (e_66133 * 2.0)); })))); }); double t149007 = (num(get(i_66123, NM(88), SITE(99122))) - 1.6); Value t149008 = ({ Value t149003 = get(i_66123, NM(86), SITE(99123)); add(t149003, Value(e_66133)); }); double t149009 = ((std::cos(({ double t149004 = (num(get(K_66122, NM(105), SITE(99124))) * 0.13); (t149004 + (e_66133 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2794(K_66122, Value(t149006), Value(t149007), t149008, Value(t149009), (truthy(Jmod(e_66133, 3.0)) ? Value(({ double t149005 = (num(get(K_66122, NM(105), SITE(99125))) * 2.2); (t149005 + e_66133); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t149010 = K_66122; ({ const Value t149011[] = {TX(7486), add(get(i_66123, NM(64), SITE(99126)), Value(33.0)), Value((num(get(i_66123, NM(88), SITE(99127))) - 1.0)), made(SHAPE(1697), {Value((-1.0)), get(K_66122, NM(105), SITE(99128)), TX(7623)})}; invoke(t149010, NM(926), SITE(99129), t149011, uint32_t(4)); }); });
(void)({ const Value t149012 = K_66122; ({ const Value t149013[] = {TX(7486), add(get(i_66123, NM(64), SITE(99130)), Value(35.6)), Value((num(get(i_66123, NM(88), SITE(99131))) - 0.6)), made(SHAPE(1698), {Value(1.0), add(get(K_66122, NM(105), SITE(99132)), Value(2.0)), TX(7624), Value(0.8)})}; invoke(t149012, NM(926), SITE(99133), t149013, uint32_t(4)); }); });
return undefined;
}
// dryDay2 75232
Value w10810(const Call& c) { Globals& G = *now_; (void)c;     Value e_66594 = c[0]; 
return ({ const Value t150390 = ({ const Value t150389[] = {e_66594}; call(G.day11_2223, undefined, t150389, uint32_t(1)); }); !truthy(t150390) ? t150390 : Value(less(get(get(e_66594, NM(102), SITE(100014)), NM(83), SITE(100015)), Value(0.1), 0)); });
}
// dry 75292
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value d_66702 = c[0]; 
return Value((0.34 * (num(({ const Value t150509[] = {d_66702}; call(G.green2_2220, undefined, t150509, uint32_t(1)); })) - 0.72)));
}
// dry 76418
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value d_66741 = c[0]; 
return Value(((0.3 * num(({ const Value t150522[] = {d_66741}; call(G.green2_2220, undefined, t150522, uint32_t(1)); }))) - 0.08));
}
// each2 76773
Value w10913(const Call& c) { (void)c;     Value K_66868 = c[0]; Value z_66869 = c[1]; Value G15_66870 = c[2]; Value f3_66871 = c[3]; 
double m3_66872 = ({ Value t150946 = get(K_66868, NM(166), SITE(100295)); (num(t150946) / num(add(z_66869, get(K_66868, NM(257), SITE(100296))))); }); Value x02_66873 = ({ const Value t150947 = K_66868; ({ const Value t150948[] = {get(K_66868, NM(64), SITE(100297)), z_66869}; invoke(t150947, NM(268), SITE(100298), t150948, uint32_t(2)); }); }); double a2_66874 = (std::floor((({ Value t150949 = get(K_66868, NM(64), SITE(100299)); (num(t150949) - (((num(x02_66873) - num(get(get(K_66868, NM(212), SITE(100300)), NM(0), SITE(100301)))) + 60.0) / m3_66872)); }) / num(G15_66870))) - 1.0); double b_66875 = std::ceil((num(({ Value t150950 = get(K_66868, NM(64), SITE(100302)); add(t150950, Value((((num(get(K_66868, NM(272), SITE(100303))) - num(x02_66873)) + 60.0) / m3_66872))); })) / num(G15_66870)));
(void)({ const double t150951 = 0.9; set(get(K_66868, NM(110), SITE(100304)), NM(144), Value(t150951), SITE(100305)); t150951; });
{ double i_66876 = a2_66874;
for (; (i_66876 <= b_66875); (i_66876 = (i_66876 + 1.0))) {
(void)({ const Value t150953[] = {Value(i_66876), Value((i_66876 * num(G15_66870))), Value(m3_66872)}; call(f3_66871, undefined, t150953, uint32_t(3)); });
} }
return undefined;
}
// launch 78687
Value w11050(const Call& c) { Globals& G = *now_; (void)c;     Value K_67485 = c[0]; Value i_67486 = c[1]; Value T4_67487 = c[2]; 
const Value t152233 = K_67485; needObject(t152233); Value c2_67488 = get(t152233, NM(110), SITE(101007)); Value css11_67489 = get(t152233, NM(198), SITE(101008)); Value L2_67490 = get(t152233, NM(154), SITE(101009)); Value time_67491 = get(t152233, NM(105), SITE(101010)); Value z_67492 = get(i_67486, NM(88), SITE(101011)); double m3_67493 = (({ Value t152234 = get(K_67485, NM(166), SITE(101012)); (num(t152234) / num(add(z_67492, get(K_67485, NM(257), SITE(101013))))); }) * 1.9); Value P14_67494 = ({ const Value t152235[] = {K_67485, get(T4_67487, NM(90), SITE(101014)), ({ const Value t152236 = K_67485; ({ const Value t152237[] = {Value(3.0), z_67492}; invoke(t152236, NM(269), SITE(101015), t152237, uint32_t(2)); }); }), Value(m3_67493), get(T4_67487, NM(204), SITE(101016))}; call(G.pen5_2078, undefined, t152235, uint32_t(5)); }); double cyc2_67495 = Jmod(num(add(time_67491, Value(Jmod(num(get(i_67486, NM(86), SITE(101017))), 240.0)))), 240.0); double t_67496 = (cyc2_67495 - 96.0); Value grey_67497 = ({ const Value t152238 = T4_67487; ({ const Value t152239[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t152238, NM(206), SITE(101018), t152239, uint32_t(1)); }); });
if ((({ Value t152240 = get(T4_67487, NM(90), SITE(101019)); less(t152240, Value((num(get(get(K_67485, NM(212), SITE(101020)), NM(0), SITE(101021))) - 300.0)), 0); }) || ({ Value t152241 = get(T4_67487, NM(90), SITE(101022)); less(t152241, add(get(K_67485, NM(272), SITE(101023)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t152242 = 0.8; set(c2_67488, NM(144), Value(t152242), SITE(101024)); t152242; });
(void)({ const Value t152243 = P14_67494; ({ const Value t152244[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t152245 = T4_67487; ({ const Value t152246[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t152245, NM(206), SITE(101025), t152246, uint32_t(1)); }); })}; invoke(t152243, NM(211), SITE(101026), t152244, uint32_t(2)); }); });
(void)({ const Value t152247 = P14_67494; ({ const Value t152248[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_67497}; invoke(t152247, NM(212), SITE(101027), t152248, uint32_t(5)); }); });
(void)({ const Value t152249 = P14_67494; ({ const Value t152250[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t152251 = T4_67487; ({ const Value t152252[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t152251, NM(206), SITE(101028), t152252, uint32_t(1)); }); })}; invoke(t152249, NM(212), SITE(101029), t152250, uint32_t(5)); }); });
(void)({ const Value t152253 = P14_67494; ({ const Value t152254[] = {({ Arr* t152255 = array(4); t152255->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t152255->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t152255, ({ const Value t152256 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t152257[] = {Value(function(w11051, "", 1, {}, 2))}; invoke(t152256, NM(41), SITE(101030), t152257, uint32_t(1)); }); })); t152255->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t152255}; }), ({ const Value t152258[] = {get(K_67485, NM(204), SITE(101031)), Value(0.7)}; call(css11_67489, undefined, t152258, uint32_t(2)); })}; invoke(t152253, NM(213), SITE(101032), t152254, uint32_t(2)); }); });

if ((t_67496 < 0.0)) {
{
(void)f11052(1.0, ({ const Value t152259[] = {Value(cyc2_67495), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t152259, uint32_t(3)); }), c2_67488, P14_67494, T4_67487);
if ((t_67496 > (-40.0))) {
{ double e_67510 = 0.0;
for (; (e_67510 < 4.0); (e_67510 = (e_67510 + 1.0))) {
{
Value u_67511 = f47(time_67491, 0.16, e_67510, Value(4.0), undefined);
(void)({ const Value t152261 = P14_67494; ({ const Value t152262[] = {Value(((-3.0) - (num(u_67511) * 14.0))), Value((7.0 + (num(u_67511) * 4.0))), Value((1.5 + (4.0 * num(u_67511)))), ({ const Value t152263[] = {({ const Value t152264 = K_67485; ({ const Value t152265[] = {get(L2_67490, NM(246), SITE(101033)), G.WHITE15_2304, Value((0.4 * num(get(L2_67490, NM(231), SITE(101034)))))}; invoke(t152264, NM(199), SITE(101035), t152265, uint32_t(3)); }); }), Value(({ double t152267 = (0.3 * (1.0 - num(u_67511))); (t152267 * num(({ const Value t152266[] = {Value(t_67496), Value((-40.0)), Value((-20.0))}; call(G.ease_28, undefined, t152266, uint32_t(3)); }))); }))}; call(css11_67489, undefined, t152263, uint32_t(2)); }), Value(false)}; invoke(t152261, NM(215), SITE(101036), t152262, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t152268[] = {K_67485, P14_67494, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE15_2304}; call(G.lampRow_2128, undefined, t152268, uint32_t(4)); });
return undefined;
}
}
double h4_67499 = ((2.2 * t_67496) * t_67496); double X_67500 = (((-t_67496) * t_67496) * 0.16); double live3_67501 = (1.0 - num(({ const Value t152269[] = {Value(t_67496), Value(16.0), Value(26.0)}; call(G.ease_28, undefined, t152269, uint32_t(3)); }))); double thin2_67502 = (1.0 - num(({ const Value t152270[] = {Value(t_67496), Value(40.0), Value(120.0)}; call(G.ease_28, undefined, t152270, uint32_t(3)); }))); double glow__67503 = Jmax(num(get(L2_67490, NM(189), SITE(101037))), 0.25); Value l_67504 = Value(array()); double n3_67505 = 16.0; double end_67506 = Jmin(h4_67499, 620.0);
{ double e_67512 = 0.0;
for (; (e_67512 <= n3_67505); (e_67512 = (e_67512 + 1.0))) {
{
double u_67513 = (e_67512 / n3_67505); double y_67514 = (end_67506 * u_67513); double q2_67515 = std::sqrt((Jmax(0.0, y_67514) / 2.2)); double wide4_67516 = (3.0 + ((1.6 * std::sqrt(Jmax(0.0, (t_67496 - q2_67515)))) * (1.0 + (0.4 * num(({ const Value t152272[] = {get(i_67486, NM(86), SITE(101038)), Value(5.0), Value((e_67512 * 1.7))}; call(G.noise_30, undefined, t152272, uint32_t(3)); })))))); double drift_67517 = (((t_67496 - q2_67515) * 0.5) * (0.4 + u_67513));
(void)({ const Value t152273 = l_67504; ({ const Value t152274[] = {listed({Value((((((-q2_67515) * q2_67515) * 0.16) + (drift_67517 * 1.6)) + (3.0 * num(({ const Value t152275[] = {get(i_67486, NM(86), SITE(101039)), Value(6.0), Value(((e_67512 * 0.8) + (t_67496 * 0.02)))}; call(G.noise_30, undefined, t152275, uint32_t(3)); }))))), Value(y_67514), Value(wide4_67516)})}; invoke(t152273, NM(5), SITE(101040), t152274, uint32_t(1)); }); });
}
} }
if ((thin2_67502 > 0.01)) {
{
(void)({ const Value t152276 = c2_67488; invoke(t152276, NM(141), SITE(101041), nullptr, uint32_t(0)); });
(void)({ const Value t152277 = l_67504; ({ const Value t152278[] = {Value(function(w11053, "", 2, {c2_67488, P14_67494}, 2))}; invoke(t152277, NM(12), SITE(101042), t152278, uint32_t(1)); }); });
for (Walk t152279(({ const Value t152281 = ({ const Value t152280 = l_67504; invoke(t152280, NM(197), SITE(101043), nullptr, uint32_t(0)); }); invoke(t152281, NM(187), SITE(101044), nullptr, uint32_t(0)); })); t152279.next();) { Value p_67521 = t152279.now();
(void)({ const Value t152282 = c2_67488; ({ const Value t152283[] = {({ const Value t152284 = P14_67494; ({ const Value t152285[] = {({ Value t152286 = element(p_67521, 0.0); add(t152286, element(p_67521, 2.0)); })}; invoke(t152284, NM(90), SITE(101045), t152285, uint32_t(1)); }); }), ({ const Value t152287 = P14_67494; ({ const Value t152288[] = {element(p_67521, 1.0)}; invoke(t152287, NM(207), SITE(101046), t152288, uint32_t(1)); }); })}; invoke(t152282, NM(147), SITE(101047), t152283, uint32_t(2)); }); });
}
(void)({ const Value t152289 = c2_67488; invoke(t152289, NM(146), SITE(101048), nullptr, uint32_t(0)); });
Value g_67518 = ({ const Value t152290 = c2_67488; ({ const Value t152291[] = {Value(0.0), ({ const Value t152292 = P14_67494; ({ const Value t152293[] = {Value(end_67506)}; invoke(t152292, NM(207), SITE(101049), t152293, uint32_t(1)); }); }), Value(0.0), ({ const Value t152294 = P14_67494; ({ const Value t152295[] = {Value(0.0)}; invoke(t152294, NM(207), SITE(101050), t152295, uint32_t(1)); }); })}; invoke(t152290, NM(233), SITE(101051), t152291, uint32_t(4)); }); });
(void)({ const Value t152296 = g_67518; ({ const Value t152297[] = {Value(0.0), ({ const Value t152298[] = {({ const Value t152299 = K_67485; ({ const Value t152300[] = {({ const Value t152301 = K_67485; ({ const Value t152302[] = {get(L2_67490, NM(246), SITE(101052)), G.WHITE15_2304, Value((0.45 * num(get(L2_67490, NM(231), SITE(101053)))))}; invoke(t152301, NM(199), SITE(101054), t152302, uint32_t(3)); }); }), listed({Value(255.0), Value(196.0), Value(130.0)}), Value((0.7 * live3_67501))}; invoke(t152299, NM(199), SITE(101055), t152300, uint32_t(3)); }); }), Value((0.75 * thin2_67502))}; call(css11_67489, undefined, t152298, uint32_t(2)); })}; invoke(t152296, NM(234), SITE(101056), t152297, uint32_t(2)); }); });
(void)({ const Value t152303 = g_67518; ({ const Value t152304[] = {Value(1.0), ({ const Value t152305[] = {({ const Value t152306 = K_67485; ({ const Value t152307[] = {get(L2_67490, NM(246), SITE(101057)), G.WHITE15_2304, Value((0.3 * num(get(L2_67490, NM(231), SITE(101058)))))}; invoke(t152306, NM(199), SITE(101059), t152307, uint32_t(3)); }); }), Value((0.4 * thin2_67502))}; call(css11_67489, undefined, t152305, uint32_t(2)); })}; invoke(t152303, NM(234), SITE(101060), t152304, uint32_t(2)); }); });
(void)({ const Value t152308 = g_67518; set(c2_67488, NM(49), t152308, SITE(101061)); t152308; });
(void)({ const Value t152309 = c2_67488; invoke(t152309, NM(143), SITE(101062), nullptr, uint32_t(0)); });
{ double e_67522 = 0.0;
for (; (e_67522 < 7.0); (e_67522 = (e_67522 + 1.0))) {
(void)({ const Value t152311 = P14_67494; ({ const Value t152312[] = {Value(({ double t152314 = (e_67522 - 3.0); (t152314 * (5.0 + (6.0 * num(({ const Value t152313[] = {Value(t_67496), Value(0.0), Value(12.0)}; call(G.ease_28, undefined, t152313, uint32_t(3)); }))))); })), Value((2.0 + (3.0 * num(({ const Value t152315[] = {Value(e_67522), Value(3.0)}; call(G.hash_29, undefined, t152315, uint32_t(2)); }))))), Value(({ double t152318 = (4.0 + (9.0 * num(({ const Value t152316[] = {Value(t_67496), Value(0.0), Value(14.0)}; call(G.ease_28, undefined, t152316, uint32_t(3)); })))); (t152318 * (0.7 + (0.5 * num(({ const Value t152317[] = {Value(e_67522), Value(4.0)}; call(G.hash_29, undefined, t152317, uint32_t(2)); }))))); })), ({ const Value t152319[] = {({ const Value t152320 = K_67485; ({ const Value t152321[] = {get(L2_67490, NM(246), SITE(101063)), G.WHITE15_2304, Value((0.35 * num(get(L2_67490, NM(231), SITE(101064)))))}; invoke(t152320, NM(199), SITE(101065), t152321, uint32_t(3)); }); }), Value((0.3 * thin2_67502))}; call(css11_67489, undefined, t152319, uint32_t(2)); }), Value(false)}; invoke(t152311, NM(215), SITE(101066), t152312, uint32_t(5)); }); });
} }
}
}
if ((live3_67501 > 0.01)) {
{
(void)f11052(h4_67499, Value(live3_67501), c2_67488, P14_67494, T4_67487);
(void)({ const Value t152322 = c2_67488; invoke(t152322, NM(54), SITE(101067), nullptr, uint32_t(0)); });
(void)({ const double t152323 = live3_67501; set(c2_67488, NM(163), Value(t152323), SITE(101068)); t152323; });
(void)({ const Value t152324 = P14_67494; ({ const Value t152325[] = {listed({listed({Value((X_67500 - 2.0)), Value(h4_67499)}), listed({Value((X_67500 - 1.4)), Value(((h4_67499 - 16.0) - (6.0 * num(({ const Value t152326[] = {Value(double(i32((num(time_67491) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t152326, uint32_t(2)); })))))}), listed({Value(X_67500), Value(((h4_67499 - 26.0) - (8.0 * num(({ const Value t152327[] = {Value(double(i32((num(time_67491) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_29, undefined, t152327, uint32_t(2)); })))))}), listed({Value((X_67500 + 1.4)), Value((h4_67499 - 16.0))}), listed({Value((X_67500 + 2.0)), Value(h4_67499)})}), ({ const Value t152328[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css11_67489, undefined, t152328, uint32_t(1)); }), Value(false)}; invoke(t152324, NM(211), SITE(101069), t152325, uint32_t(3)); }); });
(void)({ const Value t152329 = c2_67488; invoke(t152329, NM(61), SITE(101070), nullptr, uint32_t(0)); });
(void)({ const Value t152330[] = {K_67485, ({ const Value t152331 = P14_67494; ({ const Value t152332[] = {Value(X_67500)}; invoke(t152331, NM(90), SITE(101071), t152332, uint32_t(1)); }); }), ({ const Value t152333 = P14_67494; ({ const Value t152334[] = {Value((h4_67499 - 6.0))}; invoke(t152333, NM(207), SITE(101072), t152334, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__67503))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_67501) * glow__67503))}; call(G.glow2_2079, undefined, t152330, uint32_t(6)); });
}
}
return undefined;
}
// iguana 79625
Value w11133(const Call& c) { Globals& G = *now_; (void)c;     Value K_68151 = c[0]; Value q2_68152 = c[1]; Value T4_68153 = c[2]; 
Value P14_68154 = ({ const Value t154448[] = {K_68151, T4_68153}; call(G.small5_2316, undefined, t154448, uint32_t(2)); });
(void)({ const Value t154449 = P14_68154; ({ const Value t154450[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t154451 = T4_68153; ({ const Value t154452[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t154451, NM(143), SITE(102353), t154452, uint32_t(1)); }); })}; invoke(t154449, NM(212), SITE(102354), t154450, uint32_t(5)); }); });
(void)({ const Value t154453 = K_68151; ({ const Value t154454[] = {TX(590), get(q2_68152, NM(64), SITE(102355)), get(q2_68152, NM(88), SITE(102356)), made(SHAPE(1723), {({ const Value t154455 = P14_68154; ({ const Value t154456[] = {Value(0.5)}; invoke(t154455, NM(207), SITE(102357), t154456, uint32_t(1)); }); }), Value((less(({ const Value t154457 = T4_68153; ({ const Value t154458[] = {Value(1.0)}; invoke(t154457, NM(108), SITE(102358), t154458, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t154459 = get(q2_68152, NM(92), SITE(102359)); truthy(t154459) ? t154459 : Value(1.0); }), (less(({ const Value t154460 = T4_68153; ({ const Value t154461[] = {Value(2.0)}; invoke(t154460, NM(108), SITE(102360), t154461, uint32_t(1)); }); }), Value(0.5), 0) ? TX(7819) : TX(7820))})}; invoke(t154453, NM(926), SITE(102361), t154454, uint32_t(4)); }); });
return undefined;
}
// P04 80301
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value K_68450 = c[0]; Value T4_68451 = c[1]; Value t155387 = c[2]; if (t155387.undef()) t155387 = Value(1.0); Value dir_68452 = t155387; 
(void)({ const double t155388 = 0.9; set(get(K_68450, NM(110), SITE(102997)), NM(144), Value(t155388), SITE(102998)); t155388; });
return ({ const Value t155389[] = {K_68450, get(T4_68451, NM(90), SITE(102999)), add(get(T4_68451, NM(33), SITE(103000)), Value(1.0)), get(T4_68451, NM(200), SITE(103001)), get(T4_68451, NM(204), SITE(103002)), dir_68452}; call(G.pen5_2078, undefined, t155389, uint32_t(6)); });
}
// function 83418
Value w11449(const Call& c) { (void)c;     Value e_69883 = c[0]; 
return Value(less(get(e_69883, NM(189), SITE(105203)), Value(0.1), 1));
}
// W8 84448
double f11545(double u_70266, Value w_70259) { 
return (num(w_70259) * ((0.34 + (0.16 * Jpow(((2.0 * u_70266) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_70266) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// campus 84740
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70484 = c[0]; Value w_70485 = c[1]; Value h4_70486 = c[2]; Value sd_70487 = c[3]; Value n3_70488 = c[4]; 
double H6_70490 = Jmin(num(h4_70486), 12.5); Value brick2_70491 = ({ Value t160487 = (truthy(double(i32(num(n3_70488)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t160487, (less(f11578(1.0, sd_70487), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_70492 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_70493 = Jmod((Jmod(num(n3_70488), 7.0) + 7.0), 7.0); Value what_70494 = element(({ Value t160488 = G.FACULTY_2554; element(t160488, Jmod((Jmod(std::floor((num(n3_70488) / 7.0)), 3.0) + 3.0), 3.0)); }), t_70493);
(void)({ const Value t160489 = B12_70484; ({ const Value t160490[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_70490), brick2_70491}; invoke(t160489, NM(212), SITE(105781), t160490, uint32_t(5)); }); });
(void)({ const Value t160491 = B12_70484; ({ const Value t160492[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_70492}; invoke(t160491, NM(212), SITE(105782), t160492, uint32_t(5)); }); });
(void)({ const Value t160493 = B12_70484; ({ const Value t160494[] = {Value((-7.2)), Value((H6_70490 - 0.5)), Value(14.4), Value(0.5), stone2_70492}; invoke(t160493, NM(212), SITE(105783), t160494, uint32_t(5)); }); });
double f3_70495 = Jmax(1.0, Jround(((H6_70490 - 1.4) / 4.4))); double hh_70496 = ((H6_70490 - 1.6) / f3_70495);
{ double i_70498 = 0.0;
for (; (i_70498 < f3_70495); (i_70498 = (i_70498 + 1.0))) {
{ double e_70499 = 0.0;
for (; (e_70499 < 5.0); (e_70499 = (e_70499 + 1.0))) {
{
if (((e_70499 == 2.0) && !truthy(i_70498))) {
continue;
}
double X_70500 = ((-6.4) + (e_70499 * 2.85)); double Y_70501 = (1.3 + (i_70498 * hh_70496));
(void)({ const Value t160497 = B12_70484; ({ const Value t160498[] = {Value((X_70500 - 0.12)), Value((Y_70501 - 0.12)), Value(1.64), Value(((hh_70496 * 0.74) + 0.24)), stone2_70492, Value(0.2)}; invoke(t160497, NM(212), SITE(105784), t160498, uint32_t(6)); }); });
(void)({ const Value t160499 = B12_70484; ({ const Value t160500[] = {Value(X_70500), Value(Y_70501), Value(1.4), Value((hh_70496 * 0.74)), ({ const Value t160501 = B12_70484; ({ const Value t160502[] = {(truthy(Jmod(e_70499, 3.0)) ? G.WARM17_2519 : G.COOL_2520), Value(0.95), Value(0.34)}; invoke(t160501, NM(81), SITE(105785), t160502, uint32_t(3)); }); }), Value(0.5)}; invoke(t160499, NM(212), SITE(105786), t160500, uint32_t(6)); }); });
(void)({ const Value t160503 = B12_70484; ({ const Value t160504[] = {listed({listed({Value((X_70500 + 0.7)), Value(Y_70501)}), listed({Value((X_70500 + 0.7)), Value((Y_70501 + (hh_70496 * 0.74)))})}), stone2_70492, Value(0.07)}; invoke(t160503, NM(204), SITE(105787), t160504, uint32_t(3)); }); });
(void)({ const Value t160505 = B12_70484; ({ const Value t160506[] = {listed({listed({Value(X_70500), Value((Y_70501 + (hh_70496 * 0.4)))}), listed({Value((X_70500 + 1.4)), Value((Y_70501 + (hh_70496 * 0.4)))})}), stone2_70492, Value(0.06)}; invoke(t160505, NM(204), SITE(105788), t160506, uint32_t(3)); }); });
if ((!truthy(t_70493) && !truthy(i_70498))) {
{ double k_70502 = 0.0;
for (; (k_70502 < 4.0); (k_70502 = (k_70502 + 1.0))) {
(void)({ const Value t160508 = B12_70484; ({ const Value t160509[] = {Value(((X_70500 + 0.08) + (k_70502 * 0.32))), Value((Y_70501 + 0.1)), Value(0.26), Value((hh_70496 * 0.28)), ({ const Value t160510[] = {B12_70484, ({ Value t160512 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t160512, double(i32(({ double t160511 = k_70502; (t160511 + e_70499); })) & i32(3.0))); })}; call(G.dim_2545, undefined, t160510, uint32_t(2)); }), Value(0.0)}; invoke(t160508, NM(212), SITE(105789), t160509, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t160513 = B12_70484; ({ const Value t160514[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_70492, Value(0.5)}; invoke(t160513, NM(211), SITE(105790), t160514, uint32_t(3)); }); });
(void)({ const Value t160515 = B12_70484; ({ const Value t160516[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_70492}; invoke(t160515, NM(212), SITE(105791), t160516, uint32_t(5)); }); });
for (Walk t160517(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t160517.next();) { Value x_70503 = t160517.now();
(void)({ const Value t160518 = B12_70484; ({ const Value t160519[] = {x_70503, Value(0.3), Value(0.24), Value(3.0), stone2_70492, Value(0.3)}; invoke(t160518, NM(212), SITE(105792), t160519, uint32_t(6)); }); });
}
(void)({ const Value t160520 = B12_70484; ({ const Value t160521[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t160520, NM(212), SITE(105793), t160521, uint32_t(6)); }); });
(void)({ const Value t160522 = B12_70484; ({ const Value t160523[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_70492}; invoke(t160522, NM(212), SITE(105794), t160523, uint32_t(5)); }); });
(void)({ const Value t160524 = B12_70484; ({ const Value t160525[] = {what_70494, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B12_70484, NM(97), SITE(105795))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t160524, NM(60), SITE(105796), t160525, uint32_t(5)); }); });
if (less(f11578(3.0, sd_70487), Value(0.5), 0)) {
{ double y_70504 = 0.0;
for (; (y_70504 < (H6_70490 * 0.8)); (void)(y_70504 = (y_70504 + 0.62))) {
(void)({ const Value t160527 = B12_70484; ({ const Value t160528[] = {Value((-7.1)), Value(y_70504), Value((1.1 + ({ double t160530 = (1.5 * num(({ const Value t160529[] = {sd_70487, Value(77.0), Value(double(i32((y_70504 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t160529, uint32_t(3)); }))); (t160530 * (1.0 - (y_70504 / H6_70490))); }))), Value(0.8), add(sd_70487, Value((y_70504 > 3.0))), Value(1.6)}; invoke(t160527, NM(25), SITE(105797), t160528, uint32_t(6)); }); });
} }
}
if ((t_70493 == 4.0)) {
{
(void)({ const Value t160531 = B12_70484; ({ const Value t160532[] = {Value((-2.6)), Value(H6_70490), Value(5.2), Value(0.8), stone2_70492}; invoke(t160531, NM(212), SITE(105798), t160532, uint32_t(5)); }); });
(void)({ const Value t160533 = B12_70484; ({ const Value t160534[] = {listed({listed({Value((-2.6)), Value((H6_70490 + 0.8))}), listed({Value((-2.6)), Value((H6_70490 + 3.6)), Value(0.0), Value((H6_70490 + 3.6))}), listed({Value(2.6), Value((H6_70490 + 3.6)), Value(2.6), Value((H6_70490 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t160533, NM(211), SITE(105799), t160534, uint32_t(2)); }); });
(void)({ const Value t160535 = B12_70484; ({ const Value t160536[] = {listed({listed({Value(0.3), Value((H6_70490 + 0.8))}), listed({Value(0.4), Value((H6_70490 + 3.1))}), listed({Value(1.1), Value((H6_70490 + 2.8))}), listed({Value(1.1), Value((H6_70490 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t160535, NM(211), SITE(105800), t160536, uint32_t(3)); }); });
(void)({ const Value t160537 = B12_70484; ({ const Value t160538[] = {listed({listed({Value(0.7), Value((H6_70490 + 1.4))}), listed({Value(1.9), Value((H6_70490 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t160537, NM(204), SITE(105801), t160538, uint32_t(3)); }); });
}
} else {
if ((t_70493 == 6.0)) {
{
(void)({ const Value t160539 = B12_70484; ({ const Value t160540[] = {listed({listed({Value((-4.0)), Value(H6_70490)}), listed({Value((-4.0)), Value((H6_70490 + 1.6))}), listed({Value(0.0), Value((H6_70490 + 2.8))}), listed({Value(4.0), Value((H6_70490 + 1.6))}), listed({Value(4.0), Value(H6_70490)})}), ({ const Value t160541 = B12_70484; ({ const Value t160542[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t160541, NM(81), SITE(105802), t160542, uint32_t(3)); }); }), Value(0.6)}; invoke(t160539, NM(211), SITE(105803), t160540, uint32_t(3)); }); });
(void)({ const Value t160543 = B12_70484; ({ const Value t160544[] = {Value((-3.6)), Value(H6_70490), Value(7.2), Value(1.4), sd_70487, Value(1.2)}; invoke(t160543, NM(25), SITE(105804), t160544, uint32_t(6)); }); });
}
} else {
(void)({ const Value t160545 = B12_70484; ({ const Value t160546[] = {Value((-7.0)), Value(H6_70490), Value(14.0), Value(0.9), sd_70487, Value(0.7)}; invoke(t160545, NM(25), SITE(105805), t160546, uint32_t(6)); }); });
}
}
return undefined;
}
// bright 88791
Value w11817(const Call& c) { (void)c;     Value L2_71443 = c[0]; Value k_71444 = c[1]; 
return (less(get(L2_71443, NM(189), SITE(107192)), k_71444, 3) ? L2_71443 : ({ const Value t162844 = global(NM(2), SITE(107190)); ({ const Value t162845[] = {L2_71443, made(SHAPE(1789), {made(SHAPE(1790), {k_71444})})}; invoke(t162844, NM(1466), SITE(107191), t162845, uint32_t(2)); }); }));
}
// mat5 89070
Value f11841(Value q2_71623, Value K_71616, Value T4_71619) { 
return ({ const Value t163462 = K_71616; ({ const Value t163463[] = {({ const Value t163464 = T4_71619; ({ const Value t163465[] = {q2_71623}; invoke(t163464, NM(614), SITE(107507), t163465, uint32_t(1)); }); })}; invoke(t163462, NM(198), SITE(107508), t163463, uint32_t(1)); }); });
}
Value w11841(const Call& c) { (void)c; const Value K_71616 = c.fn->held_()[0]; const Value T4_71619 = c.fn->held_()[1]; return Value(f11841(c[0], K_71616, T4_71619)); }
// stroll 89943
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value K_71949 = c[0]; Value q2_71950 = c[1]; Value T4_71951 = c[2]; 
const Value t164236 = q2_71950; needObject(t164236); Value r_71952 = get(t164236, NM(108), SITE(107969)); double v_71953 = 0.95; double half5_71954 = (14.0 + (12.0 * num(({ const Value t164237[] = {Value(2.0)}; call(r_71952, undefined, t164237, uint32_t(1)); })))); const Value t164241 = listOf(({ const Value t164238[] = {({ Value t164240 = get(K_71949, NM(105), SITE(107970)); add(t164240, Value((300.0 * num(({ const Value t164239[] = {Value(1.0)}; call(r_71952, undefined, t164239, uint32_t(1)); }))))); }), Value(v_71953), Value(half5_71954)}; call(G.turn2_2739, undefined, t164238, uint32_t(3)); })); Value u_71955 = element(t164241, 0.0); Value dir_71956 = element(t164241, 1.0); double id_71957 = ((num(get(q2_71950, NM(92), SITE(107971))) * 7.0) + 5.0); Value kind3_71958 = ({ Value t164244 = G.STROLL_2744; element(t164244, std::floor(({ Value t164243 = ({ const Value t164242[] = {Value(3.0)}; call(r_71952, undefined, t164242, uint32_t(1)); }); (num(t164243) * num(lengthOf(G.STROLL_2744, SITE(107972)))); }))); }); double k_71959 = (less(({ const Value t164245[] = {Value(4.0)}; call(r_71952, undefined, t164245, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_71960 = add(get(q2_71950, NM(64), SITE(107973)), u_71955); Value D9_71961 = add(X_71960, Value((num(dir_71956) * (1.15 + (0.25 * std::sin(((num(get(K_71949, NM(105), SITE(107974))) * 0.5) + id_71957))))))); double eat_71962 = (num(({ const Value t164246[] = {Value(std::sin(((num(get(K_71949, NM(105), SITE(107975))) * 0.31) + id_71957))), Value(0.55), Value(0.8)}; call(G.ease_28, undefined, t164246, uint32_t(3)); })) * 0.8); Value P14_71963 = ({ const Value t164247 = element(G.PACE_1002, kind3_71958); truthy(t164247) ? t164247 : Value((num(get(element(G.BEASTS_812, kind3_71958), NM(407), SITE(107976))) * 0.85)); }); double m3_71964 = ({ Value t164249 = get(K_71949, NM(166), SITE(107977)); (num(t164249) / num(({ Value t164248 = get(q2_71950, NM(88), SITE(107978)); add(t164248, get(K_71949, NM(257), SITE(107979))); }))); });
(void)({ const Value t164250[] = {K_71949, X_71960, get(q2_71950, NM(88), SITE(107980)), made(SHAPE(1798), {dir_71956, Value(id_71957), ({ const double t164251 = k_71959; truthy(t164251) ? Value(t164251) : ({ 0.0; undefined; }); }), Value(({ double t164253 = (((num(get(K_71949, NM(105), SITE(107981))) * v_71953) / 0.72) * M_PI); (t164253 / ({ const double t164252 = k_71959; truthy(t164252) ? t164252 : 1.0; })); }))})}; call(G.who_2746, undefined, t164250, uint32_t(4)); });
if (less(({ const Value t164254[] = {Value(5.0)}; call(r_71952, undefined, t164254, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t164255[] = {K_71949, Value((num(X_71960) - (num(dir_71956) * 1.1))), add(get(q2_71950, NM(88), SITE(107982)), Value(0.3)), made(SHAPE(1799), {dir_71956, Value((id_71957 + 1.0)), Value(((((num(get(K_71949, NM(105), SITE(107983))) * v_71953) / 0.72) * M_PI) + 1.0))})}; call(G.who_2746, undefined, t164255, uint32_t(4)); });
}
(void)({ double t164257 = (num(get(q2_71950, NM(88), SITE(107984))) - 0.1); f3234(K_71949, D9_71961, t164257, kind3_71958, id_71957, made(SHAPE(1800), {dir_71956, Value(({ double t164256 = ((num(get(K_71949, NM(105), SITE(107985))) * v_71953) / num(P14_71963)); (t164256 * G.TAU51_2724); })), Value(eat_71962)})); });
const Value t164258 = K_71949; needObject(t164258); Value c2_71966 = get(t164258, NM(110), SITE(107986)); Value a2_71967 = listed({({ Value t164261 = ({ const Value t164259 = K_71949; ({ const Value t164260[] = {X_71960, get(q2_71950, NM(88), SITE(107987))}; invoke(t164259, NM(268), SITE(107988), t164260, uint32_t(2)); }); }); add(t164261, Value(((num(dir_71956) * 0.14) * m3_71964))); }), Value(({ Value t164263 = f11902(X_71960, K_71949, q2_71950); (num(t164263) - ((0.86 * m3_71964) * ({ const double t164262 = k_71959; truthy(t164262) ? t164262 : 1.0; }))); }))}); Value b_71968 = listed({({ Value t164266 = ({ const Value t164264 = K_71949; ({ const Value t164265[] = {D9_71961, get(q2_71950, NM(88), SITE(107989))}; invoke(t164264, NM(268), SITE(107990), t164265, uint32_t(2)); }); }); add(t164266, Value(((num(dir_71956) * 0.12) * m3_71964))); }), Value(({ Value t164267 = f11902(D9_71961, K_71949, q2_71950); (num(t164267) - ((num(get(element(G.BEASTS_812, kind3_71958), NM(407), SITE(107991))) * 0.8) * m3_71964)); }))});
(void)({ const Value t164268 = c2_71966; invoke(t164268, NM(141), SITE(107992), nullptr, uint32_t(0)); });
(void)({ const Value t164269 = c2_71966; ({ Arr* t164270 = array(1); spread(t164270, a2_71967); const Value t164270r = invoke(t164269, NM(148), SITE(107993), t164270->a, uint32_t(t164270->n)); keep(t164270); t164270r; }); });
(void)({ const Value t164271 = c2_71966; ({ Arr* t164272 = array(3); t164272->push(Value((num(({ Value t164273 = element(a2_71967, 0.0); add(t164273, element(b_71968, 0.0)); })) / 2.0))); t164272->push(Value((({ Value t164274 = element(a2_71967, 1.0); Jmax(num(t164274), num(element(b_71968, 1.0))); }) + (0.08 * m3_71964)))); spread(t164272, b_71968); const Value t164272r = invoke(t164271, NM(329), SITE(107994), t164272->a, uint32_t(t164272->n)); keep(t164272); t164272r; }); });
(void)({ const Value t164281 = ({ const Value t164275 = K_71949; ({ const Value t164276[] = {({ const Value t164277 = K_71949; ({ const Value t164278[] = {({ const Value t164279 = get(K_71949, NM(154), SITE(107995)); ({ const Value t164280[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t164279, NM(237), SITE(107996), t164280, uint32_t(1)); }); }), get(get(K_71949, NM(154), SITE(107997)), NM(63), SITE(107998)), Value(0.2)}; invoke(t164277, NM(199), SITE(107999), t164278, uint32_t(3)); }); })}; invoke(t164275, NM(198), SITE(108000), t164276, uint32_t(1)); }); }); set(c2_71966, NM(140), t164281, SITE(108001)); t164281; });
(void)({ const double t164282 = Jmax(0.9, (0.02 * m3_71964)); set(c2_71966, NM(144), Value(t164282), SITE(108002)); t164282; });
(void)({ const Value t164283 = c2_71966; invoke(t164283, NM(145), SITE(108003), nullptr, uint32_t(0)); });
(void)({ T4_71951; undefined; });
return undefined;
}
// robot 90013
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value K_72010 = c[0]; Value q2_72011 = c[1]; Value T4_72012 = c[2]; 
const Value t164399 = listOf(({ const Value t164395[] = {({ Value t164398 = get(K_72010, NM(105), SITE(108090)); add(t164398, Value((200.0 * num(({ const Value t164396 = q2_72011; ({ const Value t164397[] = {Value(1.0)}; invoke(t164396, NM(108), SITE(108091), t164397, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2739, undefined, t164395, uint32_t(3)); })); Value u_72013 = element(t164399, 0.0); Value dir_72014 = element(t164399, 1.0); Value X_72015 = add(get(q2_72011, NM(64), SITE(108092)), u_72013); Value m3_72016 = get(T4_72012, NM(200), SITE(108093)); Value x_72017 = ({ const Value t164400 = K_72010; ({ const Value t164401[] = {X_72015, get(q2_72011, NM(88), SITE(108094))}; invoke(t164400, NM(268), SITE(108095), t164401, uint32_t(2)); }); }); Value y_72018 = add(({ const Value t164402 = K_72010; ({ const Value t164403[] = {(less(get(q2_72011, NM(88), SITE(108101)), Value(52.0), 0) ? ({ const Value t164404 = get(K_72010, NM(101), SITE(108096)); ({ const Value t164405[] = {X_72015}; invoke(t164404, NM(344), SITE(108097), t164405, uint32_t(1)); }); }) : ({ const Value t164406 = get(K_72010, NM(63), SITE(108098)); ({ const Value t164407[] = {X_72015, get(q2_72011, NM(88), SITE(108099))}; invoke(t164406, NM(6), SITE(108100), t164407, uint32_t(2)); }); })), get(q2_72011, NM(88), SITE(108102))}; invoke(t164402, NM(269), SITE(108103), t164403, uint32_t(2)); }); }), Value(1.0)); Value P14_72019 = ({ const Value t164408[] = {K_72010, x_72017, y_72018, m3_72016, get(T4_72012, NM(205), SITE(108104)), dir_72014}; call(G.pen5_2078, undefined, t164408, uint32_t(6)); }); Value f3_72020 = get(T4_72012, NM(143), SITE(108105)); bool hi_72021 = (std::fabs((num(X_72015) - num(get(K_72010, NM(64), SITE(108106))))) < 16.0); Value t_72022 = get(K_72010, NM(105), SITE(108107));
(void)({ const double t164409 = 0.9; set(get(K_72010, NM(110), SITE(108108)), NM(144), Value(t164409), SITE(108109)); t164409; });
(void)({ const Value t164410 = T4_72012; ({ const Value t164411[] = {x_72017, y_72018, Value(0.8)}; invoke(t164410, NM(289), SITE(108110), t164411, uint32_t(3)); }); });
for (Walk t164412(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t164412.next();) { Value e_72024 = t164412.now();
(void)({ const Value t164413 = P14_72019; ({ const Value t164414[] = {e_72024, Value(0.17), Value(0.17), ({ const Value t164415[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_72020, undefined, t164415, uint32_t(1)); }), Value(true)}; invoke(t164413, NM(215), SITE(108111), t164414, uint32_t(5)); }); });
}
(void)({ const Value t164416 = P14_72019; ({ const Value t164417[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t164418[] = {({ Value t164419 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t164419, Jmod(num(get(q2_72011, NM(92), SITE(108112))), 3.0)); })}; call(f3_72020, undefined, t164418, uint32_t(1)); })}; invoke(t164416, NM(461), SITE(108113), t164417, uint32_t(2)); }); });
(void)({ const Value t164420 = P14_72019; ({ const Value t164421[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t164420, NM(213), SITE(108114), t164421, uint32_t(3)); }); });
(void)({ const Value t164422 = P14_72019; ({ const Value t164423[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t164424[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_72020, undefined, t164424, uint32_t(1)); })}; invoke(t164422, NM(212), SITE(108115), t164423, uint32_t(5)); }); });
double w_72023 = (std::sin(num(({ double t164425 = (num(t_72022) * 0.7); add(Value(t164425), get(q2_72011, NM(92), SITE(108116))); }))) * 0.06);
(void)({ const Value t164426 = P14_72019; ({ const Value t164427[] = {Value((0.1 + w_72023)), Value(1.63), Value(0.08), ({ const Value t164428 = K_72010; ({ const Value t164429[] = {G.CYAN2_2728, Value(0.95)}; invoke(t164428, NM(198), SITE(108117), t164429, uint32_t(2)); }); }), Value(false)}; invoke(t164426, NM(215), SITE(108118), t164427, uint32_t(5)); }); });
(void)({ const Value t164430 = P14_72019; ({ const Value t164431[] = {Value((0.3 + w_72023)), Value(1.63), Value(0.08), ({ const Value t164432 = K_72010; ({ const Value t164433[] = {G.CYAN2_2728, Value(0.95)}; invoke(t164432, NM(198), SITE(108119), t164433, uint32_t(2)); }); }), Value(false)}; invoke(t164430, NM(215), SITE(108120), t164431, uint32_t(5)); }); });
(void)({ const Value t164434 = P14_72019; ({ const Value t164435[] = {listed({(hi_72021 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_72022) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t164434, NM(213), SITE(108121), t164435, uint32_t(3)); }); });
return undefined;
}
// function 90639
Value w11979(const Call& c) { (void)c;   const Value c2_72279 = c.fn->held_()[0];   
return ({ const Value t164940 = c2_72279; invoke(t164940, NM(143), SITE(108391), nullptr, uint32_t(0)); });
}
// quarter 92021
Value w12064(const Call& c) { Globals& G = *now_; (void)c;     Value K_72787 = c[0]; Value P14_72788 = c[1]; Value r_72789 = c[2]; Value i_72790 = c[3]; Value G15_72791 = c[4]; Value X_72792 = c[5]; 
Value u_72793 = ({ const Value t165740[] = {Value(1.0)}; call(r_72789, undefined, t165740, uint32_t(1)); }); double n3_72794 = ((std::fabs(num(i_72790)) * 4.0) + 3.0);
if (less(u_72793, Value(0.07), 0)) {
{
(void)({ const Value t165741[] = {K_72787, P14_72788, r_72789, i_72790, G15_72791, X_72792}; call(G.cornershrineOr_2884, undefined, t165741, uint32_t(6)); });
return undefined;
}
}
if (less(u_72793, Value(0.62), 0)) {
{
(void)({ const Value t165742[] = {K_72787, P14_72788, Value(0.0), Value((num(G15_72791) * 0.5)), Value(n3_72794), X_72792}; call(G.oldshop_2881, undefined, t165742, uint32_t(6)); });
(void)({ const Value t165743[] = {K_72787, P14_72788, Value((num(G15_72791) * 0.5)), Value((num(G15_72791) * 0.5)), Value((n3_72794 + 1.0)), X_72792}; call(G.oldshop_2881, undefined, t165743, uint32_t(6)); });
}
} else {
if (less(u_72793, Value(0.82), 0)) {
{
(void)({ const Value t165744[] = {K_72787, P14_72788, Value(0.0), Value((num(G15_72791) * 0.46)), Value(n3_72794), X_72792, made(SHAPE(1808), {Value((2.0 + double(i32((num(({ const Value t165745[] = {Value(2.0)}; call(r_72789, undefined, t165745, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t165746[] = {Value(3.0)}; call(r_72789, undefined, t165746, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_2878, undefined, t165744, uint32_t(7)); });
(void)({ const Value t165747[] = {K_72787, P14_72788, Value((num(G15_72791) * 0.46)), Value((num(G15_72791) * 0.54)), Value((n3_72794 + 1.0)), X_72792}; call(G.oldshop_2881, undefined, t165747, uint32_t(6)); });
}
} else {
(void)({ const Value t165748[] = {K_72787, P14_72788, Value(0.0), G15_72791, Value(n3_72794), X_72792, Value((4.0 + double(i32((num(({ const Value t165749[] = {Value(4.0)}; call(r_72789, undefined, t165749, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2879, undefined, t165748, uint32_t(7)); });
}
}
return undefined;
}
// bamboogrove 93914
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value K_73295 = c[0]; Value i_73296 = c[1]; Value T4_73297 = c[2]; 
Value P14_73298 = ({ const Value t166920[] = {K_73295, T4_73297}; call(G.at6_2906, undefined, t166920, uint32_t(2)); }); Value f3_73299 = ({ const Value t166921[] = {K_73295}; call(G.near6_2075, undefined, t166921, uint32_t(1)); }); Value s2_73300 = get(i_73296, NM(86), SITE(109329)); Value dim10_73301 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_73303 = 0.0;
for (; (e_73303 <= 28.0); (e_73303 = (e_73303 + 1.0))) {
{
double u_73304 = (((e_73303 / 28.0) * 2.0) - 1.0);
(void)({ const Value t166923 = dim10_73301; ({ const Value t166924[] = {listed({Value(((u_73304 * 21.4) + ((std::fabs(u_73304) > 0.9) ? (0.5 * num(({ const Value t166925[] = {s2_73300, Value(3.0), Value(e_73303)}; call(G.noise_30, undefined, t166925, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_73304), 7.0))) + (1.1 * num(({ const Value t166926[] = {s2_73300, Value(5.0), Value((e_73303 * 0.8))}; call(G.noise_30, undefined, t166926, uint32_t(3)); })))))})}; invoke(t166923, NM(5), SITE(109330), t166924, uint32_t(1)); }); });
}
} }
(void)({ const Value t166927 = dim10_73301; ({ const Value t166928[] = {listed({Value(21.6), Value(0.0)})}; invoke(t166927, NM(5), SITE(109331), t166928, uint32_t(1)); }); });
(void)({ const Value t166929 = P14_73298; ({ const Value t166930[] = {dim10_73301, ({ const Value t166931 = K_73295; ({ const Value t166932[] = {({ const Value t166933 = K_73295; ({ const Value t166934[] = {({ const Value t166935 = get(K_73295, NM(154), SITE(109332)); ({ const Value t166936[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t166935, NM(237), SITE(109333), t166936, uint32_t(1)); }); }), G.BLACK20_2784, Value(0.3)}; invoke(t166933, NM(199), SITE(109334), t166934, uint32_t(3)); }); })}; invoke(t166931, NM(198), SITE(109335), t166932, uint32_t(1)); }); }), Value(false)}; invoke(t166929, NM(211), SITE(109336), t166930, uint32_t(3)); }); });
{ double q2_73305 = 0.0;
for (; (q2_73305 < 3.0); (q2_73305 = (q2_73305 + 1.0))) {
{
Value l_73306 = Value(array()); Value n3_73307 = ({ Value t166938 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t166938, q2_73305); });
{ double e_73308 = 0.0;
for (; less(Value(e_73308), n3_73307, 0); (e_73308 = (e_73308 + 1.0))) {
{
double x_73309 = ((-21.0) + ((42.0 * ({ double t166941 = e_73308; (t166941 + (0.8 * num(({ const Value t166940[] = {s2_73300, Value(e_73308), Value(q2_73305)}; call(G.hash_29, undefined, t166940, uint32_t(3)); })))); })) / num(n3_73307))); double sw_73310 = ({ double t166946 = (({ double t166944 = (0.5 + (0.5 * q2_73305)); (t166944 * std::sin(({ double t166943 = ({ double t166942 = (num(get(K_73295, NM(105), SITE(109337))) * 0.5); (t166942 + (e_73308 * 0.7)); }); (t166943 + q2_73305); }))); }) * 0.22); (t166946 * (1.0 + (num(({ const Value t166945 = get(get(K_73295, NM(102), SITE(109338)), NM(245), SITE(109339)); truthy(t166945) ? t166945 : Value(0.0); })) * 0.1))); }); double h4_73311 = (15.0 + (4.0 * num(({ const Value t166947[] = {s2_73300, Value(e_73308), Value((q2_73305 + 5.0))}; call(G.hash_29, undefined, t166947, uint32_t(3)); }))));
(void)({ const Value t166948 = l_73306; ({ const Value t166949[] = {listed({listed({Value(x_73309), Value(0.0)}), listed({Value((x_73309 + (sw_73310 * 0.3))), Value((h4_73311 * 0.5))}), listed({Value(((x_73309 + sw_73310) + (0.6 * (num(({ const Value t166950[] = {s2_73300, Value(e_73308), Value(9.0)}; call(G.hash_29, undefined, t166950, uint32_t(3)); })) - 0.5)))), Value(h4_73311)})})}; invoke(t166948, NM(5), SITE(109340), t166949, uint32_t(1)); }); });
}
} }
(void)({ const Value t166951 = P14_73298; ({ const Value t166952[] = {l_73306, ({ const Value t166953 = K_73295; ({ const Value t166954[] = {({ const Value t166955 = K_73295; ({ const Value t166956[] = {({ const Value t166957 = get(K_73295, NM(154), SITE(109341)); ({ const Value t166958[] = {({ Value t166959 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t166959, q2_73305); })}; invoke(t166957, NM(237), SITE(109342), t166958, uint32_t(1)); }); }), get(get(K_73295, NM(154), SITE(109343)), NM(63), SITE(109344)), Value(0.14)}; invoke(t166955, NM(199), SITE(109345), t166956, uint32_t(3)); }); })}; invoke(t166953, NM(198), SITE(109346), t166954, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t166960 = (0.09 + (0.045 * q2_73305)); (t166960 * num(get(P14_73298, NM(200), SITE(109347)))); })))}; invoke(t166951, NM(213), SITE(109348), t166952, uint32_t(3)); }); });
}
} }
{ double e_73312 = 0.0;
for (; (e_73312 < 18.0); (e_73312 = (e_73312 + 1.0))) {
(void)({ const Value t166962 = P14_73298; ({ const Value t166963[] = {({ const Value t166964[] = {add(s2_73300, Value(e_73312)), Value(((-21.0) + ((42.0 * (e_73312 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t166965[] = {s2_73300, Value(e_73312), Value(3.0)}; call(G.hash_29, undefined, t166965, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2092, undefined, t166964, uint32_t(7)); }), ({ const Value t166966[] = {({ Value t166967 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t166967, Jmod(e_73312, 3.0)); })}; call(f3_73299, undefined, t166966, uint32_t(1)); }), Value(false)}; invoke(t166962, NM(211), SITE(109349), t166963, uint32_t(3)); }); });
} }
(void)({ const Value t166968 = P14_73298; ({ const Value t166969[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t166970[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_73299, undefined, t166970, uint32_t(1)); }), Value(false)}; invoke(t166968, NM(211), SITE(109350), t166969, uint32_t(3)); }); });
Value fe_73302 = Value(array());
{ double e_73313 = 0.0;
for (; (e_73313 < 42.0); (e_73313 = (e_73313 + 1.0))) {
if ((std::fabs(((-21.0) + e_73313)) > 3.0)) {
(void)({ const Value t166972 = fe_73302; ({ const Value t166973[] = {listed({listed({Value(((-21.0) + e_73313)), Value(0.0)}), listed({Value(((-20.8) + e_73313)), Value(1.5)})})}; invoke(t166972, NM(5), SITE(109351), t166973, uint32_t(1)); }); });
}
} }
(void)({ const Value t166974 = P14_73298; ({ const Value t166975[] = {fe_73302, ({ const Value t166976[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_73299, undefined, t166976, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_73298, NM(200), SITE(109352))))))}; invoke(t166974, NM(213), SITE(109353), t166975, uint32_t(3)); }); });
(void)({ const Value t166977 = P14_73298; ({ const Value t166978[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t166979[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_73299, undefined, t166979, uint32_t(1)); }), Value(1.2)}; invoke(t166977, NM(213), SITE(109354), t166978, uint32_t(3)); }); });
if (less(get(get(K_73295, NM(154), SITE(109355)), NM(231), SITE(109356)), Value(0.3), 1)) {
{
(void)({ const Value t166980[] = {K_73295, get(i_73296, NM(64), SITE(109357)), get(i_73296, NM(88), SITE(109358)), Value(1.0), s2_73300, Value(1.0)}; call(G.crowd_2908, undefined, t166980, uint32_t(6)); });
(void)({ const Value t166981[] = {K_73295, get(i_73296, NM(64), SITE(109359)), Value((num(get(i_73296, NM(88), SITE(109360))) - 0.8)), s2_73300, Value(40.0), Value(0.9), Value(object())}; call(G.goes_2910, undefined, t166981, uint32_t(7)); });
}
}
return undefined;
}
// crowBird 94733
Value w12215(const Call& c) { (void)c;     Value P14_73828 = c[0]; Value a2_73829 = c[1]; Value d_73830 = c[2]; Value q2_73831 = c[3]; Value t168416 = c[4]; if (t168416.undef()) t168416 = Value(0.0); Value y_73832 = t168416; 
(void)({ const Value t168417 = P14_73828; ({ const Value t168418[] = {listed({listed({Value((num(a2_73829) - (0.26 * num(d_73830)))), add(y_73832, Value(0.16))}), listed({Value((num(a2_73829) - (0.02 * num(d_73830)))), add(y_73832, Value(0.28))}), listed({add(a2_73829, Value((0.12 * num(d_73830)))), add(y_73832, Value(0.36))}), listed({add(a2_73829, Value((0.2 * num(d_73830)))), add(y_73832, Value(0.34))}), listed({add(a2_73829, Value((0.27 * num(d_73830)))), add(y_73832, Value(0.3))}), listed({add(a2_73829, Value((0.18 * num(d_73830)))), add(y_73832, Value(0.28))}), listed({add(a2_73829, Value((0.1 * num(d_73830)))), add(y_73832, Value(0.16))}), listed({Value((num(a2_73829) - (0.06 * num(d_73830)))), add(y_73832, Value(0.12))})}), q2_73831, Value(false)}; invoke(t168417, NM(211), SITE(110111), t168418, uint32_t(3)); }); });
(void)({ const Value t168419 = P14_73828; ({ const Value t168420[] = {listed({listed({listed({a2_73829, y_73832}), listed({a2_73829, add(y_73832, Value(0.14))})}), listed({listed({add(a2_73829, Value((0.06 * num(d_73830)))), y_73832}), listed({add(a2_73829, Value((0.05 * num(d_73830)))), add(y_73832, Value(0.14))})})}), q2_73831, Value(0.8)}; invoke(t168419, NM(213), SITE(110112), t168420, uint32_t(3)); }); });
return undefined;
}
// cats 94866
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value K_73898 = c[0]; Value q2_73899 = c[1]; Value T4_73900 = c[2]; 
double n3_73901 = (1.0 + double(i32((num(({ const Value t168667 = T4_73900; ({ const Value t168668[] = {Value(1.0)}; invoke(t168667, NM(108), SITE(110232), t168668, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C4_73902 = listed({TX(8142), TX(70), TX(2103), TX(6968), TX(8143)});
{ Box* e_73904 = box(Value(0.0));
for (bool t168669 = false;; t168669 = true) { if (t168669) { e_73904 = box(e_73904->v); (e_73904->v = Value((num(e_73904->v) + 1.0)));
 } if (!less(e_73904->v, Value(n3_73901), 0)) break;
{
bool w_73905 = less(({ const Value t168670 = T4_73900; ({ const Value t168671[] = {add(Value(3.0), e_73904->v)}; invoke(t168670, NM(108), SITE(110233), t168671, uint32_t(1)); }); }), Value(0.35), 0);
if (w_73905) {
(void)({ const Value t168672[] = {K_73898, get(q2_73899, NM(64), SITE(110234)), get(q2_73899, NM(88), SITE(110235)), ({ double t168673 = (num(get(q2_73899, NM(92), SITE(110236))) * 3.0); add(Value(t168673), e_73904->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w12230, "", 3, {K_73898, q2_73899, C4_73902, Value(reinterpret_cast<uint64_t>(e_73904), 0)}, 2))}; call(G.goes_2910, undefined, t168672, uint32_t(8)); });
} else {
(void)({ const Value t168674 = K_73898; ({ const Value t168675[] = {TX(1260), ({ Value t168676 = get(q2_73899, NM(64), SITE(110237)); add(t168676, Value(((num(e_73904->v) - (n3_73901 / 2.0)) * 0.9))); }), get(q2_73899, NM(88), SITE(110238)), made(SHAPE(1529), {Value((less(({ const Value t168677 = T4_73900; ({ const Value t168678[] = {add(Value(6.0), e_73904->v)}; invoke(t168677, NM(108), SITE(110239), t168678, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C4_73902, ({ const Value t168679[] = {({ Value t168680 = get(q2_73899, NM(92), SITE(110240)); add(t168680, e_73904->v); }), Value(5.0)}; call(G.mod2_2855, undefined, t168679, uint32_t(2)); }))})}; invoke(t168674, NM(926), SITE(110241), t168675, uint32_t(4)); }); });
}
}
} }
Value P14_73903 = ({ const Value t168681[] = {K_73898, T4_73900}; call(G.at7_2945, undefined, t168681, uint32_t(2)); });
(void)({ const Value t168682 = P14_73903; ({ const Value t168683[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t168685 = ({ const Value t168684[] = {K_73898}; call(G.near6_2075, undefined, t168684, uint32_t(1)); }); ({ const Value t168686[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t168685, undefined, t168686, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_73903, NM(200), SITE(110242))))))}; invoke(t168682, NM(213), SITE(110243), t168683, uint32_t(3)); }); });
return undefined;
}
// luckycat 95324
Value w12279(const Call& c) { Globals& G = *now_; (void)c;     Value K_74246 = c[0]; Value q2_74247 = c[1]; Value T4_74248 = c[2]; 
Value P14_74249 = ({ const Value t169756[] = {K_74246, T4_74248}; call(G.at7_2945, undefined, t169756, uint32_t(2)); }); Value f3_74250 = ({ const Value t169757[] = {K_74246}; call(G.near6_2075, undefined, t169757, uint32_t(1)); }); Value w_74251 = ({ const Value t169758[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_74250, undefined, t169758, uint32_t(1)); }); Value r_74252 = ({ const Value t169759[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_74250, undefined, t169759, uint32_t(1)); }); Value g_74253 = ({ const Value t169760[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_74250, undefined, t169760, uint32_t(1)); }); double up6_74254 = (0.14 * std::sin((num(get(K_74246, NM(105), SITE(110878))) * 2.6)));
(void)({ const Value t169761 = T4_74248; ({ const Value t169762[] = {get(T4_74248, NM(0), SITE(110879)), get(T4_74248, NM(33), SITE(110880)), Value(0.7)}; invoke(t169761, NM(289), SITE(110881), t169762, uint32_t(3)); }); });
(void)({ const Value t169763 = P14_74249; ({ const Value t169764[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t169765[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_74250, undefined, t169765, uint32_t(1)); })}; invoke(t169763, NM(212), SITE(110882), t169764, uint32_t(5)); }); });
(void)({ const Value t169766 = P14_74249; ({ const Value t169767[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_74251}; invoke(t169766, NM(461), SITE(110883), t169767, uint32_t(2)); }); });
(void)({ const Value t169768 = P14_74249; ({ const Value t169769[] = {Value(0.0), Value(1.62), Value(0.44), w_74251}; invoke(t169768, NM(215), SITE(110884), t169769, uint32_t(4)); }); });
(void)({ const Value t169770 = P14_74249; ({ const Value t169771[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_74251}; invoke(t169770, NM(211), SITE(110885), t169771, uint32_t(2)); }); });
(void)({ const Value t169772 = P14_74249; ({ const Value t169773[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_74251}; invoke(t169772, NM(211), SITE(110886), t169773, uint32_t(2)); }); });
(void)({ const Value t169774 = P14_74249; ({ const Value t169775[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_74254))})})}), w_74251, Value(Jmax(2.4, (0.2 * num(get(P14_74249, NM(200), SITE(110887))))))}; invoke(t169774, NM(213), SITE(110888), t169775, uint32_t(3)); }); });
(void)({ const Value t169776 = P14_74249; ({ const Value t169777[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_74252, Value(Jmax(1.6, (0.1 * num(get(P14_74249, NM(200), SITE(110889))))))}; invoke(t169776, NM(213), SITE(110890), t169777, uint32_t(3)); }); });
(void)({ const Value t169778 = P14_74249; ({ const Value t169779[] = {Value(0.0), Value(1.18), Value(0.1), g_74253, Value(false)}; invoke(t169778, NM(215), SITE(110891), t169779, uint32_t(5)); }); });
(void)({ const Value t169780 = P14_74249; ({ const Value t169781[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_74253}; invoke(t169780, NM(212), SITE(110892), t169781, uint32_t(5)); }); });
(void)({ const Value t169782 = P14_74249; ({ const Value t169783[] = {TX(8192), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t169784[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_74250, undefined, t169784, uint32_t(1)); })}; invoke(t169782, NM(60), SITE(110893), t169783, uint32_t(5)); }); });
(void)({ const Value t169785 = P14_74249; ({ const Value t169786[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t169787[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_74250, undefined, t169787, uint32_t(1)); }), Value(1.1)}; invoke(t169785, NM(213), SITE(110894), t169786, uint32_t(3)); }); });
return undefined;
}
// function 95344
Value w12282(const Call& c) { (void)c;   const Value K_74261 = c.fn->held_()[0]; const Value q2_74262 = c.fn->held_()[1];  Value X_74264 = c[0]; Value d_74265 = c[1]; Value u_74266 = c[2]; 
return ({ const Value t169795 = K_74261; ({ const Value t169796[] = {X_74264, get(q2_74262, NM(88), SITE(110910)), ({ Obj* t169797 = object(6); copyInto(t169797, ({ const Value t169798 = K_74261; ({ const Value t169799[] = {get(q2_74262, NM(92), SITE(110911))}; invoke(t169798, NM(330), SITE(110912), t169799, uint32_t(1)); }); })); t169797->put(NM(311), Value(1.0)); t169797->put(NM(113), TX(6887)); t169797->put(NM(112), ({ Value t169800 = listed({TX(8194), TX(8195), TX(8196)}); element(t169800, double(i32(Jmod(num(get(q2_74262, NM(92), SITE(110913))), 3.0)) | i32(0.0))); })); t169797->put(NM(96), d_74265); t169797->put(NM(93), Value(((num(u_74266) / 1.1) * M_PI))); Value{t169797}; })}; invoke(t169795, NM(107), SITE(110914), t169796, uint32_t(3)); }); });
}
// squiddry 95466
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value K_74349 = c[0]; Value q2_74350 = c[1]; Value T4_74351 = c[2]; 
Value P14_74352 = ({ const Value t170059[] = {K_74349, T4_74351}; call(G.at7_2945, undefined, t170059, uint32_t(2)); }); Value f3_74353 = ({ const Value t170060[] = {K_74349}; call(G.near6_2075, undefined, t170060, uint32_t(1)); });
for (Walk t170061(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t170061.next();) { Value a2_74354 = t170061.now();
(void)({ const Value t170062 = P14_74352; ({ const Value t170063[] = {listed({listed({listed({a2_74354, Value(0.0)}), listed({a2_74354, Value(1.9)})})}), ({ const Value t170064[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_74353, undefined, t170064, uint32_t(1)); }), Value(1.4)}; invoke(t170062, NM(213), SITE(111090), t170063, uint32_t(3)); }); });
}
(void)({ const Value t170065 = P14_74352; ({ const Value t170066[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_74351, NM(205), SITE(111091)), Value(0.8)}; invoke(t170065, NM(213), SITE(111092), t170066, uint32_t(3)); }); });
{ double e_74355 = 0.0;
for (; (e_74355 < 26.0); (e_74355 = (e_74355 + 1.0))) {
{
double a2_74356 = ((-2.9) + (Jmod(e_74355, 13.0) * 0.47)); double y_74357 = ((e_74355 < 13.0) ? 1.8 : 1.1); double sw_74358 = (0.05 * std::sin(({ double t170068 = (num(get(K_74349, NM(105), SITE(111093))) * 2.2); (t170068 + e_74355); })));
(void)({ const Value t170069 = P14_74352; ({ const Value t170070[] = {listed({listed({Value((a2_74356 - 0.1)), Value(y_74357)}), listed({Value((a2_74356 + 0.1)), Value(y_74357)}), listed({Value(((a2_74356 + 0.16) + sw_74358)), Value((y_74357 - 0.14))}), listed({Value(((a2_74356 + 0.07) + sw_74358)), Value((y_74357 - 0.42))}), listed({Value(((a2_74356 - 0.05) + sw_74358)), Value((y_74357 - 0.42))}), listed({Value(((a2_74356 - 0.14) + sw_74358)), Value((y_74357 - 0.14))})}), ({ const Value t170071[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_74353, undefined, t170071, uint32_t(1)); }), Value(false)}; invoke(t170069, NM(211), SITE(111094), t170070, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 95880
Value w12337(const Call& c) { (void)c;   const Value K_74593 = c.fn->held_()[0];  Value __74606 = c[0]; Value e_74607 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_74593, NM(105), SITE(111436)), e_74607)))))), Value((0.3 + (num(e_74607) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_74607) * 0.28)))})});
}
// room 96925
Value w12405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_74834 = c[0]; Value after_74835 = c[1]; 
for (Walk t171098(listed({TX(6253), TX(3439), TX(6226), TX(8232)})); t171098.next();) { Value k_74836 = t171098.now();
{
Value b_74837 = ({ const Value t171099[] = {add(add(lengthOf(element(self, k_74836), SITE(111600)), before2_74834), after_74835)}; construct(global(NM(403), SITE(111601)), t171099, uint32_t(1)); });
(void)({ const Value t171100 = b_74837; ({ const Value t171101[] = {element(self, k_74836), before2_74834}; invoke(t171100, NM(162), SITE(111602), t171101, uint32_t(2)); }); });
(void)({ const Value t171102 = b_74837; put(self, k_74836, t171102); t171102; });
}
}
(void)({ const Value t171103 = self; const Value t171105 = get(t171103, NM(94), SITE(111603)); const Value t171106 = add(t171105, before2_74834); set(t171103, NM(94), t171106, SITE(111604)); t171106; });
return undefined;
}
// face 98877
Value w12532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75460 = c[0]; Value c2_75461 = c[1]; Value t172055 = c[2]; if (t172055.undef()) t172055 = Value(3.0); Value k_75462 = t172055; Value t172056 = c[3]; if (t172056.undef()) t172056 = Value(0.0); Value t_75463 = t172056; 
(void)({ const Value t172057 = get(self, NM(166), SITE(112356)); ({ const Value t172058[] = {made(SHAPE(1845), {p_75460, c2_75461, k_75462, t_75463, get(self, NM(201), SITE(112357)), Value(({ Value t172059 = element(element(p_75460, 0.0), 2.0); Value t172060 = element(element(p_75460, 1.0), 2.0); Value t172061 = element(element(p_75460, 2.0), 2.0); Jmin(Jmin(Jmin(num(t172059), num(t172060)), num(t172061)), num(element(element(p_75460, 3.0), 2.0))); }))})}; invoke(t172057, NM(5), SITE(112358), t172058, uint32_t(1)); }); });
return undefined;
}
// four 99867
Value w12601(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75891 = c[0]; Value b_75892 = c[1]; Value c2_75893 = c[2]; Value d_75894 = c[3]; 
(void)({ const Value t173249 = G.dv_3147; ({ const Value t173250[] = {Value(0.0), ({ const Value t173251[] = {a2_75891}; call(G.B9_3146, undefined, t173251, uint32_t(1)); })}; invoke(t173249, NM(2935), SITE(112990), t173250, uint32_t(2)); }); });
(void)({ const Value t173252 = G.dv_3147; ({ const Value t173253[] = {Value(1.0), ({ const Value t173254[] = {b_75892}; call(G.B9_3146, undefined, t173254, uint32_t(1)); })}; invoke(t173252, NM(2935), SITE(112991), t173253, uint32_t(2)); }); });
(void)({ const Value t173255 = G.dv_3147; ({ const Value t173256[] = {Value(2.0), ({ const Value t173257[] = {c2_75893}; call(G.B9_3146, undefined, t173257, uint32_t(1)); })}; invoke(t173255, NM(2935), SITE(112992), t173256, uint32_t(2)); }); });
(void)({ const Value t173258 = G.dv_3147; ({ const Value t173259[] = {Value(3.0), Value(({ const double t173261 = double(i32(num(({ const Value t173260[] = {d_75894}; call(G.B9_3146, undefined, t173260, uint32_t(1)); }))) & i32(254.0)); truthy(t173261) ? t173261 : 1.0; }))}; invoke(t173258, NM(2935), SITE(112993), t173259, uint32_t(2)); }); });
return ({ const Value t173262 = G.dv_3147; ({ const Value t173263[] = {Value(0.0), Value(true)}; invoke(t173262, NM(2936), SITE(112994), t173263, uint32_t(2)); }); });
}
// r 100378
double f12637(double i_76032, Value p_76028) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t173515[] = {p_76028, Value(i_76032), Value(32.0)}; call(G.hash_29, undefined, t173515, uint32_t(3)); }))));
}
// lock 100919
Value w12752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76599 = c[0]; Value q2_76600 = c[1]; 
const Value t174454 = k_76599; needObject(t174454); Value sc_76601 = get(t174454, NM(1127), SITE(113779)); Value L2_76602 = get(t174454, NM(154), SITE(113780)); Value F6_76603 = get(t174454, NM(255), SITE(113781)); Value pt_76604 = get(t174454, NM(2951), SITE(113782)); Value band5_76605 = get(t174454, NM(542), SITE(113783)); Value across2_76606 = get(t174454, NM(98), SITE(113784)); Value line8_76607 = get(t174454, NM(204), SITE(113785)); Value fine_76608 = get(t174454, NM(811), SITE(113786)); Value out8_76609 = get(t174454, NM(904), SITE(113787)); Value S03_76610 = get(t174454, NM(2952), SITE(113788)); Value S110_76611 = get(t174454, NM(2953), SITE(113789)); double a2_76612 = Jmax(num(get(q2_76600, NM(75), SITE(113790))), num(S03_76610)); double b_76613 = Jmin(num(get(q2_76600, NM(76), SITE(113791))), num(S110_76611)); double H6_76614 = 6.2; Value l_76615 = ({ const Value t174455[] = {Value(a2_76612), Value(b_76613), Value((truthy(fine_76608) ? 12.0 : 36.0))}; call(line8_76607, undefined, t174455, uint32_t(3)); }); bool glass3_76616 = equal(get(q2_76600, NM(9), SITE(113792)), TX(1400)); double l0_76617 = (-8.2); Value r0_76618 = Value(function(w12753, "r0", 1, {}, 2)); Value at14_76619 = Value(function(w12754, "at14", 3, {pt_76604}, 2));
if ((b_76613 <= a2_76612)) {
return undefined;
}
(void)({ const Value t174456[] = {l_76615, Value(l0_76617), Value(H6_76614), r0_76618, Value(H6_76614), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_76605, undefined, t174456, uint32_t(7)); });
(void)({ const Value t174457[] = {l_76615, Value(function(w12755, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_76605, undefined, t174457, uint32_t(7)); });
(void)({ const Value t174458[] = {l_76615, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_76605, undefined, t174458, uint32_t(7)); });
(void)({ const Value t174459[] = {l_76615, Value((-6.3)), Value(0.22), Value(l0_76617), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_76605, undefined, t174459, uint32_t(7)); });
(void)({ const Value t174460[] = {l_76615, Value(function(w12756, "", 1, {}, 2)), Value(0.02), Value(function(w12757, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_76605, undefined, t174460, uint32_t(7)); });
(void)({ const Value t174461[] = {l_76615, Value(function(w12758, "", 1, {}, 2)), Value(0.0), Value(function(w12759, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_76605, undefined, t174461, uint32_t(7)); });
(void)({ const Value t174462[] = {l_76615, Value(function(w12760, "", 1, {}, 2)), Value(0.2), r0_76618, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_76605, undefined, t174462, uint32_t(7)); });
if (truthy(fine_76608)) {
{
Value G15_76630 = get(q2_76600, NM(1564), SITE(113793));
{ double i_76631 = 0.0;
for (; ({ double t174464 = (i_76631 + 1.0); less(Value(t174464), lengthOf(G15_76630, SITE(113794)), 0); }); (i_76631 = (i_76631 + 1.0))) {
{
double x_76632 = Jmax(a2_76612, num(add(element(G15_76630, i_76631), Value(1.1)))); double y_76633 = Jmin(b_76613, (num(element(G15_76630, (i_76631 + 1.0))) - 1.1));
if (((y_76633 - x_76632) > 0.5)) {
for (Walk t174465(listed({Value(1.02), Value(1.47)})); t174465.next();) { Value h4_76634 = t174465.now();
(void)({ const Value t174466[] = {({ const Value t174467[] = {Value(x_76632), Value(y_76633), Value(12.0)}; call(line8_76607, undefined, t174467, uint32_t(3)); }), Value((-6.4)), h4_76634, Value((-6.4)), add(h4_76634, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_76605, undefined, t174466, uint32_t(7)); });
}
}
}
} }
{ Box* s2_76635 = box(Value((std::ceil((a2_76612 / 2.4)) * 2.4)));
for (bool t174468 = false;; t174468 = true) { if (t174468) { s2_76635 = box(s2_76635->v); (void)(s2_76635->v = add(s2_76635->v, Value(2.4)));
 } if (!less(s2_76635->v, Value(b_76613), 0)) break;
if (((({ Value t174469 = s2_76635->v; less(t174469, element(G15_76630, 0.0), 1); }) && ({ Value t174472 = s2_76635->v; less(t174472, ({ const Value t174470 = G15_76630; ({ const Value t174471[] = {Value((-1.0))}; invoke(t174470, NM(6), SITE(113795), t174471, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t174473 = G15_76630; ({ const Value t174474[] = {Value(function(w12761, "", 1, {Value(reinterpret_cast<uint64_t>(s2_76635), 0)}, 2))}; invoke(t174473, NM(8), SITE(113796), t174474, uint32_t(1)); }); })))) {
(void)({ const Value t174475 = sc_76601; ({ const Value t174476[] = {L2_76602, ({ const Value t174477[] = {s2_76635->v}; call(F6_76603, undefined, t174477, uint32_t(1)); }), at14_76619, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t174475, NM(861), SITE(113797), t174476, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_76616) {
{
(void)({ const Value t174478[] = {l_76615, Value((l0_76617 - 0.06)), Value(0.0), Value((l0_76617 - 0.06)), Value(H6_76614), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_76605, undefined, t174478, uint32_t(7)); });
(void)({ const Value t174479[] = {l_76615, Value(function(w12762, "", 1, {r0_76618}, 2)), Value(0.0), Value(function(w12763, "", 1, {r0_76618}, 2)), Value(H6_76614), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_76605, undefined, t174479, uint32_t(7)); });
for (Walk t174480(listed({get(q2_76600, NM(75), SITE(113798)), get(q2_76600, NM(76), SITE(113799))})); t174480.next();) { Value s2_76639 = t174480.now();
if ((less(s2_76639, S03_76610, 3) && less(s2_76639, S110_76611, 0))) {
{
Value f3_76640 = ({ const Value t174481[] = {s2_76639}; call(F6_76603, undefined, t174481, uint32_t(1)); }); Value c2_76641 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t174482[] = {s2_76639, Value((-8.7)), add(f12753(f3_76640), Value(0.5)), Value(6.04), Value(7.2), c2_76641, Value(18.0)}; call(across2_76606, undefined, t174482, uint32_t(7)); });
(void)({ const Value t174483[] = {s2_76639, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_76641, Value(18.0)}; call(across2_76606, undefined, t174483, uint32_t(7)); });
(void)({ const Value t174484[] = {s2_76639, Value((num(f12753(f3_76640)) - 0.04)), add(f12753(f3_76640), Value(0.5)), Value((-0.1)), Value(6.1), c2_76641, Value(18.0)}; call(across2_76606, undefined, t174484, uint32_t(7)); });
}
}
}
}
} else {
{
Value W8_76642 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_76643 = (-8.55); Value ro_76644 = Value(function(w12764, "ro", 1, {}, 2)); double roof4_76645 = 7.7;
for (Walk t174485(listed({Value(lo_76643), ro_76644})); t174485.next();) { Value o_76647 = t174485.now();
{
(void)({ const Value t174486[] = {l_76615, o_76647, Value((H6_76614 - 0.1)), o_76647, Value(roof4_76645), W8_76642, Value(3.0)}; call(band5_76605, undefined, t174486, uint32_t(7)); });
(void)({ const Value t174487[] = {l_76615, o_76647, Value((-1.6)), o_76647, Value(1.75), ({ const Value t174488[] = {W8_76642, Value(0.84)}; call(G.dim6_3191, undefined, t174488, uint32_t(2)); }), Value(3.0)}; call(band5_76605, undefined, t174487, uint32_t(7)); });
for (Walk t174489(f3208(q2_76600)); t174489.next();) { Value e_76648 = t174489.now();
{
if ((less(get(e_76648, NM(90), SITE(113800)), S03_76610, 0) || less(get(e_76648, NM(90), SITE(113801)), S110_76611, 3))) {
continue;
}
double x_76649 = ({ Value t174490 = get(e_76648, NM(90), SITE(113802)); (num(t174490) - (num(get(e_76648, NM(747), SITE(113803))) / 2.0)); });
for (Walk t174491((equal(get(e_76648, NM(117), SITE(113804)), TX(154)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_76614)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_76614)})}))); t174491.next();) { const Value t174492 = listOf(t174491.now()); Value v0_76652 = element(t174492, 0.0); Value v1_76653 = element(t174492, 1.0); Value y02_76654 = element(t174492, 2.0); Value y12_76655 = element(t174492, 3.0);
(void)({ const Value t174493[] = {listed({Value(f12765(v0_76652, x_76649, e_76648)), Value(f12765(v1_76653, x_76649, e_76648))}), o_76647, y02_76654, o_76647, y12_76655, W8_76642, Value(3.0)}; call(band5_76605, undefined, t174493, uint32_t(7)); });
}
if (truthy(({ const bool t174494 = equal(get(e_76648, NM(117), SITE(113805)), TX(154)); !t174494 ? Value(t174494) : fine_76608; }))) {
for (Walk t174495(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t174495.next();) { const Value t174496 = listOf(t174495.now()); Value v_76656 = element(t174496, 0.0); Value i_76657 = element(t174496, 1.0);
{
Value f3_76658 = ({ const Value t174497[] = {Value(f12765(v_76656, x_76649, e_76648))}; call(F6_76603, undefined, t174497, uint32_t(1)); }); Value z_76659 = (equal(Value(kindOf(o_76647)), TX(98)) ? ({ const Value t174498[] = {f3_76658}; call(o_76647, undefined, t174498, uint32_t(1)); }) : o_76647); double n3_76660 = (less(z_76659, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_76657; undefined; });
(void)({ const Value t174499 = L2_76602; ({ const Value t174500[] = {({ const Value t174501[] = {f3_76658, z_76659, Value(1.75)}; call(pt_76604, undefined, t174501, uint32_t(3)); }), ({ const Value t174502[] = {f3_76658, add(z_76659, Value(n3_76660)), Value(1.75)}; call(pt_76604, undefined, t174502, uint32_t(3)); }), ({ const Value t174503[] = {f3_76658, add(z_76659, Value(n3_76660)), Value(4.75)}; call(pt_76604, undefined, t174503, uint32_t(3)); }), ({ const Value t174504[] = {f3_76658, z_76659, Value(4.75)}; call(pt_76604, undefined, t174504, uint32_t(3)); }), ({ const Value t174505[] = {W8_76642, Value(0.6)}; call(G.dim6_3191, undefined, t174505, uint32_t(2)); }), Value(3.0)}; invoke(t174499, NM(1605), SITE(113806), t174500, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t174506[] = {l_76615, Value(lo_76643), Value(roof4_76645), ro_76644, Value(roof4_76645), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_76605, undefined, t174506, uint32_t(7)); });
for (Walk t174507(listed({get(q2_76600, NM(75), SITE(113807)), get(q2_76600, NM(76), SITE(113808))})); t174507.next();) { Value s2_76661 = t174507.now();
if ((less(s2_76661, S03_76610, 3) && less(s2_76661, S110_76611, 0))) {
{
Value f3_76662 = ({ const Value t174508[] = {s2_76661}; call(F6_76603, undefined, t174508, uint32_t(1)); });
(void)({ const Value t174509[] = {s2_76661, Value(lo_76643), f12764(f3_76662), Value(H6_76614), Value(roof4_76645), W8_76642, Value(3.0)}; call(across2_76606, undefined, t174509, uint32_t(7)); });
(void)({ const Value t174510[] = {s2_76661, Value(lo_76643), Value(l0_76617), Value((-1.0)), Value(H6_76614), W8_76642, Value(3.0)}; call(across2_76606, undefined, t174510, uint32_t(7)); });
(void)({ const Value t174511[] = {s2_76661, f12753(f3_76662), f12764(f3_76662), Value((-1.0)), Value(H6_76614), W8_76642, Value(3.0)}; call(across2_76606, undefined, t174511, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t174512 = get(q2_76600, NM(1564), SITE(113809)); ({ const Value t174513[] = {Value(function(w12766, "", 2, {S03_76610, S110_76611, F6_76603, r0_76618, L2_76602, pt_76604, Value(l0_76617), Value(H6_76614), fine_76608, sc_76601, at14_76619, Value(glass3_76616), q2_76600}, 2))}; invoke(t174512, NM(12), SITE(113810), t174513, uint32_t(1)); }); });
return undefined;
}
// function 100927
Value w12759(const Call& c) { (void)c;     Value f3_76628 = c[0]; 
return add(get(f3_76628, NM(1650), SITE(113817)), Value(0.5));
}
// function 101657
Value w12919(const Call& c) { Globals& G = *now_; (void)c;   Box* i_77438 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_77439 = c[0]; 
return ({ const Value t175602[] = {i_77438->v, B12_77439}; call(G.lockHull_2674, undefined, t175602, uint32_t(2)); });
}
// pieces2 102166
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value p_77612 = c[0]; 
(void)(p_77612 = ({ const Value t175826[] = {p_77612}; call(G.ccw_3226, undefined, t175826, uint32_t(1)); }));
return (truthy(({ const Value t175827[] = {p_77612}; call(G.convex_3227, undefined, t175827, uint32_t(1)); })) ? listed({p_77612}) : f3794(p_77612));
}
// function 104035
Value w13039(const Call& c) { (void)c;   const Value sc_77874 = c.fn->held_()[0]; const Value out8_77875 = c.fn->held_()[1];  Value X_77880 = c[0]; 
return ({ const Value t176424 = sc_77874; ({ const Value t176425[] = {X_77880, out8_77875}; invoke(t176424, NM(156), SITE(115213), t176425, uint32_t(2)); }); });
}
// nevada 104164
Value w13043(const Call& c) { (void)c;     Value R3_77884 = c[0]; 
return (truthy(get(R3_77884, NM(1518), SITE(115221))) ? ({ Arr* t176426 = array(3); t176426->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t176426, (truthy(({ const bool t176427 = less(get(R3_77884, NM(1518), SITE(115217)), Value(1800.0), 2); t176427 ? Value(t176427) : get(R3_77884, NM(393), SITE(115218)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t176426, (truthy(({ const bool t176428 = less(get(R3_77884, NM(1518), SITE(115219)), Value(900.0), 2); t176428 ? Value(t176428) : get(R3_77884, NM(393), SITE(115220)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t176426}; }) : null);
}
// nevada 104166
Value w13046(const Call& c) { (void)c;     Value K_77891 = c[0]; Value n3_77892 = c[1]; Value z_77893 = c[2]; 
return f2491(K_77891, z_77893);
}
// ditch 104244
Value w13051(const Call& c) { (void)c;     Value w_77901 = c[0]; Value X_77902 = c[1]; 
return Value(((equal(get(get(w_77901, NM(63), SITE(115236)), NM(1), SITE(115237)), TX(10)) && !truthy(get(w_77901, NM(71), SITE(115238)))) && (less(({ const Value t176440 = w_77901; ({ const Value t176441[] = {X_77902, Value(function(w13052, "", 1, {}, 2))}; invoke(t176440, NM(274), SITE(115239), t176441, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t176442 = w_77901; ({ const Value t176443[] = {X_77902, Value(function(w13053, "", 1, {}, 2))}; invoke(t176442, NM(274), SITE(115240), t176443, uint32_t(2)); }); }), Value(0.6), 1))));
}
// frost 104621
Value w13097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_78107 = c[0]; Value t176880 = c[1]; if (t176880.undef()) t176880 = Value(1.0); Value k_78108 = t176880; 
return (less(get(self, NM(307), SITE(115611)), Value(0.01), 1) ? ({ const Value t176881[] = {c2_78107, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(307), SITE(115610))) * 0.88) * num(k_78108)))}; call(G.mixc8_3363, undefined, t176881, uint32_t(3)); }) : c2_78107);
}
// function 104807
Value w13143(const Call& c) { Globals& G = *now_; (void)c;   const Value bore_78292 = c.fn->held_()[0]; const Value a2_78288 = c.fn->held_()[1]; const Value b_78289 = c.fn->held_()[2]; const double ds_78290 = num(c.fn->held_()[3]);  Value v_78302 = c[0]; 
return Value((num(v_78302) * num((truthy(bore_78292) ? ({ const Value t177372[] = {Value((1.0 + ((({ Value t177373 = get(a2_78288, NM(745), SITE(116117)); (num(t177373) - num(get(b_78289, NM(745), SITE(116118)))); }) / Jmax(0.1, ds_78290)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t177372, uint32_t(3)); }) : Value(0.62)))));
}
// function 107329
Value w13391(const Call& c) { (void)c;   const double cr_79677 = num(c.fn->held_()[0]); const Value y02_79681 = c.fn->held_()[1]; const double sr_79678 = num(c.fn->held_()[2]);  Value v_79684 = c[0]; Value i_79685 = c[1]; 
return Value(({ double t180160 = (num(v_79684) * cr_79677); (t180160 + (num(element(y02_79681, i_79685)) * sr_79678)); }));
}
// nose 107820
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79828 = c[0]; 
(void)({ Value t180546 = ({ const Value t180545[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3412, undefined, t180545, uint32_t(4)); }); f4310(P14_79828, t180546, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180547 = P14_79828; ({ const Value t180548[] = {({ const Value t180549[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3414, undefined, t180549, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.7)}; invoke(t180547, NM(1753), SITE(118993), t180548, uint32_t(4)); }); });
(void)({ const Value t180550 = P14_79828; ({ const Value t180551[] = {TX(1838), ({ const Value t180552[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3412, undefined, t180552, uint32_t(4)); })}; invoke(t180550, NM(225), SITE(118994), t180551, uint32_t(2)); }); });
Value d_79829 = ({ const Value t180553[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3415, undefined, t180553, uint32_t(7)); });
(void)({ const Value t180554[] = {P14_79828, d_79829, Value(55.0), Value(67.0)}; call(G.hole2_3438, undefined, t180554, uint32_t(4)); });
{ double x_79830 = 4.0;
for (; (x_79830 < 38.0); (void)(x_79830 = (x_79830 + 5.0))) {
(void)({ const Value t180556 = P14_79828; ({ const Value t180557[] = {glue({TX(1625), Value(x_79830), TX(8336), Value((x_79830 + 1.2)), TX(8337)}), Value(0.7), TX(2466), Value(0.6)}; invoke(t180556, NM(1753), SITE(118995), t180557, uint32_t(4)); }); });
} }
(void)({ const Value t180558 = P14_79828; ({ const Value t180559[] = {d_79829, Value(1.1), TX(2466), Value(0.85)}; invoke(t180558, NM(168), SITE(118996), t180559, uint32_t(4)); }); });
(void)({ const Value t180560[] = {P14_79828, ({ const Value t180561[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3415, undefined, t180561, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3438, undefined, t180560, uint32_t(4)); });
(void)({ const Value t180562 = P14_79828; ({ const Value t180563[] = {({ const Value t180564[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3414, undefined, t180564, uint32_t(4)); }), TX(1414)}; invoke(t180562, NM(76), SITE(118997), t180563, uint32_t(2)); }); });
(void)f4322(P14_79828, 70.0, 32.0, 3.4);
return undefined;
}
// over 107996
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79864 = c[0]; 
(void)({ const Value t180722[] = {P14_79864, Value(52.0), Value(150.0), Value(159.0), G.BLU_3448}; call(G.beam_3447, undefined, t180722, uint32_t(5)); });
return undefined;
}
// nose 108080
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79873 = c[0]; 
(void)({ Value t180790 = ({ const Value t180789[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3412, undefined, t180789, uint32_t(4)); }); f4310(P14_79873, t180790, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t180791 = P14_79873; ({ const Value t180792[] = {({ const Value t180793[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3414, undefined, t180793, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.8)}; invoke(t180791, NM(1753), SITE(119069), t180792, uint32_t(4)); }); });
(void)({ const Value t180794 = P14_79873; ({ const Value t180795[] = {TX(1838), ({ const Value t180796[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3412, undefined, t180796, uint32_t(4)); })}; invoke(t180794, NM(225), SITE(119070), t180795, uint32_t(2)); }); });
Value d_79874 = ({ const Value t180797[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180797, uint32_t(7)); });
(void)({ const Value t180798[] = {P14_79873, d_79874, Value(58.0), Value(72.0)}; call(G.hole2_3438, undefined, t180798, uint32_t(4)); });
(void)({ const Value t180799[] = {P14_79873, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2466), Value(0.6)}; call(G.slats_3437, undefined, t180799, uint32_t(8)); });
(void)({ const Value t180800 = P14_79873; ({ const Value t180801[] = {d_79874, Value(1.2), TX(1413), Value(0.8)}; invoke(t180800, NM(168), SITE(119071), t180801, uint32_t(4)); }); });
(void)({ const Value t180802[] = {P14_79873, ({ const Value t180803[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3415, undefined, t180803, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3438, undefined, t180802, uint32_t(4)); });
(void)({ const Value t180804 = P14_79873; ({ const Value t180805[] = {({ const Value t180806[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3414, undefined, t180806, uint32_t(3)); }), G.RDD_3449}; invoke(t180804, NM(76), SITE(119072), t180805, uint32_t(2)); }); });
(void)({ const Value t180807 = P14_79873; ({ const Value t180808[] = {({ const Value t180809[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3414, undefined, t180809, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.9)}; invoke(t180807, NM(1753), SITE(119073), t180808, uint32_t(4)); }); });
return undefined;
}
// back 109330
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80100 = c[0]; 
(void)({ const Value t182282[] = {P14_80100, TX(8441)}; call(G.line5_3436, undefined, t182282, uint32_t(2)); });
(void)({ const Value t182283[] = {P14_80100, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8326), Value(true), Value(2.4)}; call(G.lam_6156, undefined, t182283, uint32_t(5)); });
(void)({ const Value t182284 = P14_80100; ({ const Value t182285[] = {({ const Value t182286[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3415, undefined, t182286, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t182284, NM(166), SITE(119479), t182285, uint32_t(3)); }); });
(void)({ const Value t182287[] = {P14_80100, Value(77.0)}; call(G.keip_3484, undefined, t182287, uint32_t(2)); });
(void)({ const Value t182288 = P14_80100; ({ const Value t182289[] = {({ const Value t182290[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3413, undefined, t182290, uint32_t(5)); }), TX(2434)}; invoke(t182288, NM(166), SITE(119480), t182289, uint32_t(2)); }); });
(void)({ const Value t182291 = P14_80100; ({ const Value t182292[] = {TX(1411), ({ const Value t182293[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3413, undefined, t182293, uint32_t(5)); })}; invoke(t182291, NM(225), SITE(119481), t182292, uint32_t(2)); }); });
(void)({ const Value t182294 = P14_80100; ({ const Value t182295[] = {({ const Value t182296[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3413, undefined, t182296, uint32_t(5)); }), TX(8325)}; invoke(t182294, NM(76), SITE(119482), t182295, uint32_t(2)); }); });
return undefined;
}
// nose 111449
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80500 = c[0]; 
Value c2_80501 = ({ const Value t184621[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3412, undefined, t184621, uint32_t(6)); });
(void)({ const Value t184622 = P14_80500; ({ const Value t184623[] = {({ const Value t184624[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3412, undefined, t184624, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t184622, NM(166), SITE(120231), t184623, uint32_t(2)); }); });
(void)({ const Value t184625 = P14_80500; ({ const Value t184626[] = {c2_80501, TX(1436)}; invoke(t184625, NM(166), SITE(120232), t184626, uint32_t(2)); }); });
(void)({ const Value t184627 = P14_80500; ({ const Value t184628[] = {c2_80501, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3421, Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t184627, NM(201), SITE(120233), t184628, uint32_t(4)); }); });
(void)({ const Value t184629 = P14_80500; ({ const Value t184630[] = {c2_80501, Value(0.6), TX(2429), Value(0.7)}; invoke(t184629, NM(168), SITE(120234), t184630, uint32_t(4)); }); });
(void)({ Value t184631 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4330(P14_80500, t184631, TX(32), made(SHAPE(1930), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_80502 = ({ const Value t184632[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t184632, uint32_t(7)); });
(void)({ const Value t184633 = P14_80500; ({ const Value t184634[] = {h4_80502, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(0.3), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t184633, NM(201), SITE(120235), t184634, uint32_t(4)); }); });
(void)({ const Value t184635 = P14_80500; ({ const Value t184636[] = {h4_80502, Value(0.5), TX(2429), Value(0.6)}; invoke(t184635, NM(168), SITE(120236), t184636, uint32_t(4)); }); });
(void)({ Value t184638 = ({ const Value t184637[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3412, undefined, t184637, uint32_t(4)); }); f4310(P14_80500, t184638, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t184639 = P14_80500; ({ const Value t184640[] = {TX(1838), ({ const Value t184641[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3412, undefined, t184641, uint32_t(4)); })}; invoke(t184639, NM(225), SITE(120237), t184640, uint32_t(2)); }); });
Value g_80503 = ({ const Value t184642[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3415, undefined, t184642, uint32_t(5)); });
(void)({ const Value t184643[] = {P14_80500, g_80503, Value(63.0), Value(78.0)}; call(G.hole2_3438, undefined, t184643, uint32_t(4)); });
(void)({ const Value t184644[] = {P14_80500, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1413), Value(0.9), Value(1.8)}; call(G.slats_3437, undefined, t184644, uint32_t(9)); });
(void)({ const Value t184645 = P14_80500; ({ const Value t184646[] = {g_80503, Value(1.0), TX(1413), Value(0.9)}; invoke(t184645, NM(168), SITE(120238), t184646, uint32_t(4)); }); });
(void)({ const Value t184647[] = {P14_80500, Value(40.0), Value(56.0), TX(1413), Value(87.0), Value(82.0)}; call(G.bump2_6159, undefined, t184647, uint32_t(6)); });
(void)({ const Value t184648[] = {P14_80500, Value(48.0), TX(16)}; call(G.plate4_6160, undefined, t184648, uint32_t(3)); });
(void)({ const Value t184649 = P14_80500; ({ const Value t184650[] = {({ const Value t184651[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3413, undefined, t184651, uint32_t(5)); }), TX(2479)}; invoke(t184649, NM(166), SITE(120239), t184650, uint32_t(2)); }); });
(void)({ const Value t184652 = P14_80500; ({ const Value t184653[] = {({ const Value t184654[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3413, undefined, t184654, uint32_t(5)); }), TX(1436)}; invoke(t184652, NM(166), SITE(120240), t184653, uint32_t(2)); }); });
return undefined;
}
// face 111661
Value w13716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80537 = c[0]; 
(void)({ const Value t184843 = P14_80537; ({ const Value t184844[] = {({ const Value t184845[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3413, undefined, t184845, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184843, NM(166), SITE(120306), t184844, uint32_t(3)); }); });
return undefined;
}
// function 114538
Value w13862(const Call& c) { (void)c;     Value t_81228 = c[0]; 
Value c2_81229 = ({ const Value t190002 = t_81228; ({ const Value t190003[] = {TX(1386)}; invoke(t190002, NM(1040), SITE(122054), t190003, uint32_t(1)); }); }); const Value t190010 = listOf(({ const Value t190008 = ({ const Value t190006 = ({ const Value t190004 = t_81228; ({ const Value t190005[] = {TX(1386), TX(26)}; invoke(t190004, NM(1515), SITE(122055), t190005, uint32_t(2)); }); }); ({ const Value t190007[] = {TX(25)}; invoke(t190006, NM(45), SITE(122056), t190007, uint32_t(1)); }); }); ({ const Value t190009[] = {global(NM(1024), SITE(122057))}; invoke(t190008, NM(41), SITE(122058), t190009, uint32_t(1)); }); })); Value x_81230 = element(t190010, 0.0); Value y_81231 = element(t190010, 1.0);
return listed({x_81230, y_81231, c2_81229});
}
// bonnet 115583
Value w13923(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81557 = c[0]; 
Value b_81558 = ({ const Value t192204[] = {TX(9950)}; call(G.shut_3569, undefined, t192204, uint32_t(1)); });
(void)({ const Value t192205 = P14_81557; ({ const Value t192206[] = {b_81558, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t192205, NM(201), SITE(122783), t192206, uint32_t(4)); }); });
(void)({ const Value t192207 = P14_81557; ({ const Value t192208[] = {({ const Value t192209[] = {TX(9951)}; call(G.run4_3570, undefined, t192209, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t192207, NM(168), SITE(122784), t192208, uint32_t(4)); }); });
(void)({ const Value t192210 = P14_81557; ({ const Value t192211[] = {({ const Value t192212[] = {TX(9952)}; call(G.run4_3570, undefined, t192212, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t192210, NM(168), SITE(122785), t192211, uint32_t(4)); }); });
return undefined;
}
// round11 116962
Value w13979(const Call& c) { (void)c;     Value P14_81818 = c[0]; Value d_81819 = c[1]; Value w_81820 = c[2]; Value y02_81821 = c[3]; Value y12_81822 = c[4]; Value t194893 = c[5]; if (t194893.undef()) t194893 = Value(1.0); Value k_81823 = t194893; 
(void)({ const Value t194894 = P14_81818; ({ const Value t194895[] = {d_81819, y02_81821, y12_81822, listed({listed({Value(0.0), TX(1748), Value((0.7 * num(k_81823)))}), listed({Value(0.2), TX(1748), Value((0.24 * num(k_81823)))}), listed({Value(0.46), TX(1748), Value(0.0)}), listed({Value(0.74), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value((0.4 * num(k_81823)))})})}; invoke(t194894, NM(201), SITE(123675), t194895, uint32_t(4)); }); });
for (Walk t194896(listed({Value(1.0), Value((-1.0))})); t194896.next();) { Value s2_81824 = t194896.now();
(void)({ const Value t194897 = P14_81818; ({ const Value t194898[] = {d_81819, Value(((num(s2_81824) * num(w_81820)) * 0.7)), Value((num(s2_81824) * num(w_81820))), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(0.6), TX(1748), Value((0.16 * num(k_81823)))}), listed({Value(1.0), TX(1748), Value((0.55 * num(k_81823)))})})}; invoke(t194897, NM(1752), SITE(123676), t194898, uint32_t(4)); }); });
}
return undefined;
}
// dim10 118358
Value f14036(Value d_82140, double y02_82141, double y12_82142, Value s2_82143, Value b_82144, Value P14_82129) { 
return ({ const Value t197313 = P14_82129; const Value t197314 = element(t197313, (truthy(b_82144) ? TX(10266) : TX(1346))); ({ const Value t197315[] = {d_82140, Value(y02_82141), Value(y12_82142), ({ const Value t197316 = s2_82143; ({ const Value t197317[] = {Value(function(w14037, "", 1, {}, 2))}; invoke(t197316, NM(41), SITE(124657), t197317, uint32_t(1)); }); })}; call(t197314, t197313, t197315, uint32_t(4)); }); });
}
// dash 118432
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82164 = c[0]; 
Value H6_82165 = TX(10996);
(void)({ const Value t197343 = P14_82164; ({ const Value t197344[] = {H6_82165, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t197343, NM(166), SITE(124670), t197344, uint32_t(2)); }); });
(void)({ const Value t197345 = P14_82164; ({ const Value t197346[] = {H6_82165, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t197345, NM(201), SITE(124671), t197346, uint32_t(4)); }); });
(void)({ const Value t197347 = P14_82164; ({ const Value t197348[] = {TX(10997), Value(0.4), TX(1414), Value(0.8)}; invoke(t197347, NM(168), SITE(124672), t197348, uint32_t(4)); }); });
Value F6_82166 = TX(10998);
(void)({ const Value t197349 = P14_82164; ({ const Value t197350[] = {F6_82166, TX(1414)}; invoke(t197349, NM(166), SITE(124673), t197350, uint32_t(2)); }); });
(void)({ const Value t197351 = P14_82164; ({ const Value t197352[] = {F6_82166, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t197351, NM(168), SITE(124674), t197352, uint32_t(4)); }); });
for (Walk t197353(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(22)})})); t197353.next();) { const Value t197354 = listOf(t197353.now()); Value y_82168 = element(t197354, 0.0); Value c2_82169 = element(t197354, 1.0);
{
(void)({ const Value t197355 = P14_82164; ({ const Value t197356[] = {({ const Value t197357[] = {Value((-14.0)), y_82168, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_3621, undefined, t197357, uint32_t(5)); }), TX(2434)}; invoke(t197355, NM(166), SITE(124675), t197356, uint32_t(2)); }); });
(void)({ const Value t197358 = P14_82164; ({ const Value t197359[] = {({ const Value t197360[] = {Value((-14.0)), y_82168, Value(0.8)}; call(G.ell_3620, undefined, t197360, uint32_t(3)); }), c2_82169}; invoke(t197358, NM(166), SITE(124676), t197359, uint32_t(2)); }); });
}
}
for (Walk t197361(listed({Value((-22.0)), Value((-26.0))})); t197361.next();) { Value y_82170 = t197361.now();
{
(void)({ const Value t197362 = P14_82164; ({ const Value t197363[] = {({ const Value t197364[] = {Value(14.0), y_82170, Value(1.1)}; call(G.ell_3620, undefined, t197364, uint32_t(3)); }), TX(22)}; invoke(t197362, NM(166), SITE(124677), t197363, uint32_t(2)); }); });
(void)({ const Value t197365 = P14_82164; ({ const Value t197366[] = {({ const Value t197367[] = {Value(14.0), y_82170, Value(1.1)}; call(G.ell_3620, undefined, t197367, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.7)}; invoke(t197365, NM(168), SITE(124678), t197366, uint32_t(4)); }); });
}
}
Value Q_82167 = TX(10999);
(void)({ const Value t197368 = P14_82164; ({ const Value t197369[] = {Q_82167, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t197368, NM(166), SITE(124679), t197369, uint32_t(2)); }); });
(void)({ const Value t197370 = P14_82164; ({ const Value t197371[] = {Q_82167, Value(0.6), TX(1414), Value(0.8)}; invoke(t197370, NM(168), SITE(124680), t197371, uint32_t(4)); }); });
(void)({ const Value t197372 = P14_82164; ({ const Value t197373[] = {({ const Value t197374[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_3621, undefined, t197374, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t197372, NM(166), SITE(124681), t197373, uint32_t(2)); }); });
{ double i_82171 = 0.0;
for (; (i_82171 < 5.0); (i_82171 = (i_82171 + 1.0))) {
{
(void)({ const Value t197376 = P14_82164; ({ const Value t197377[] = {({ const Value t197378[] = {Value((-56.2)), Value(((-26.4) - (i_82171 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3621, undefined, t197378, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t197376, NM(166), SITE(124682), t197377, uint32_t(2)); }); });
(void)({ const Value t197379 = P14_82164; ({ const Value t197380[] = {({ const Value t197381[] = {Value((-53.8)), Value(((-26.4) - (i_82171 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3621, undefined, t197381, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t197379, NM(166), SITE(124683), t197380, uint32_t(2)); }); });
}
} }
for (Walk t197382(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t197382.next();) { Value x_82172 = t197382.now();
for (Walk t197383(listed({Value((-26.6)), Value((-30.6))})); t197383.next();) { Value y_82173 = t197383.now();
{
(void)({ const Value t197384 = P14_82164; ({ const Value t197385[] = {({ const Value t197386[] = {x_82172, y_82173, Value(1.0)}; call(G.ell_3620, undefined, t197386, uint32_t(3)); }), TX(1414)}; invoke(t197384, NM(166), SITE(124684), t197385, uint32_t(2)); }); });
(void)({ const Value t197387 = P14_82164; ({ const Value t197388[] = {glue({TX(1625), x_82172, TX(25), y_82173, TX(11000)}), Value(0.6), TX(2466), Value(0.9)}; invoke(t197387, NM(168), SITE(124685), t197388, uint32_t(4)); }); });
}
}
}
for (Walk t197389(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t197389.next();) { const Value t197390 = listOf(t197389.now()); Value x_82174 = element(t197390, 0.0); Value y_82175 = element(t197390, 1.0);
{
(void)({ const Value t197391 = P14_82164; ({ const Value t197392[] = {({ const Value t197393[] = {x_82174, y_82175, Value(1.9)}; call(G.ell_3620, undefined, t197393, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t197391, NM(166), SITE(124686), t197392, uint32_t(2)); }); });
(void)({ const Value t197394 = P14_82164; ({ const Value t197395[] = {({ const Value t197396[] = {x_82174, y_82175, Value(1.2)}; call(G.ell_3620, undefined, t197396, uint32_t(3)); }), TX(1414)}; invoke(t197394, NM(166), SITE(124687), t197395, uint32_t(2)); }); });
}
}
(void)({ const Value t197397 = P14_82164; ({ const Value t197398[] = {({ const Value t197399[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3620, undefined, t197399, uint32_t(3)); }), TX(22)}; invoke(t197397, NM(166), SITE(124688), t197398, uint32_t(2)); }); });
(void)({ const Value t197400 = P14_82164; ({ const Value t197401[] = {({ const Value t197402[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_3621, undefined, t197402, uint32_t(5)); }), TX(22)}; invoke(t197400, NM(166), SITE(124689), t197401, uint32_t(2)); }); });
(void)({ const Value t197403 = P14_82164; ({ const Value t197404[] = {({ const Value t197405[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_3621, undefined, t197405, uint32_t(5)); }), TX(22)}; invoke(t197403, NM(166), SITE(124690), t197404, uint32_t(2)); }); });
(void)({ const Value t197406 = P14_82164; ({ const Value t197407[] = {({ const Value t197408[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3620, undefined, t197408, uint32_t(3)); }), TX(22)}; invoke(t197406, NM(166), SITE(124691), t197407, uint32_t(2)); }); });
(void)({ const Value t197409 = P14_82164; ({ const Value t197410[] = {TX(11001), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t197409, NM(166), SITE(124692), t197410, uint32_t(2)); }); });
(void)({ const Value t197411 = P14_82164; ({ const Value t197412[] = {TX(11002), Value(1.6), TX(2466), Value(0.9)}; invoke(t197411, NM(168), SITE(124693), t197412, uint32_t(4)); }); });
(void)({ const Value t197413 = P14_82164; ({ const Value t197414[] = {({ const Value t197415[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_3621, undefined, t197415, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t197413, NM(166), SITE(124694), t197414, uint32_t(2)); }); });
(void)({ const Value t197416[] = {P14_82164, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3626, undefined, t197416, uint32_t(5)); });
return undefined;
}
// knob 118563
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82270 = c[0]; Value x_82271 = c[1]; Value y_82272 = c[2]; Value r_82273 = c[3]; Value t197581 = c[4]; if (t197581.undef()) t197581 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_82274 = t197581; 
(void)({ const Value t197582 = P14_82270; ({ const Value t197583[] = {({ const Value t197584[] = {x_82271, y_82272, r_82273}; call(G.el_3653, undefined, t197584, uint32_t(3)); }), TX(1414)}; invoke(t197582, NM(166), SITE(124756), t197583, uint32_t(2)); }); });
(void)({ const Value t197585 = P14_82270; ({ const Value t197586[] = {({ const Value t197587[] = {x_82271, y_82272, Value((num(r_82273) * 0.8))}; call(G.el_3653, undefined, t197587, uint32_t(3)); }), col_82274}; invoke(t197585, NM(166), SITE(124757), t197586, uint32_t(2)); }); });
(void)({ const Value t197588 = P14_82270; ({ const Value t197589[] = {glue({TX(1625), x_82271, TX(25), add(y_82272, Value((num(r_82273) * 0.2))), TX(2426), x_82271, TX(25), add(y_82272, Value((num(r_82273) * 0.75)))}), Value((num(r_82273) * 0.18)), TX(2466), Value(0.8)}; invoke(t197588, NM(168), SITE(124758), t197589, uint32_t(4)); }); });
return undefined;
}
// strip4 121248
Value f14158(double y02_82943, double y12_82944) { 
Value d_82945 = glue({TX(1625), ({ const Value t202310 = f14157(y02_82943, 0.0); ({ const Value t202311[] = {Value(1.0)}; invoke(t202310, NM(157), SITE(126597), t202311, uint32_t(1)); }); }), TX(25), Value(y02_82943)});
{ double y_82946 = y02_82943;
for (; (y_82946 <= (y12_82944 + 0.01)); (void)(y_82946 = (y_82946 + ((y12_82944 - y02_82943) / 4.0)))) {
(void)(d_82945 = ({ Value t202317 = d_82945; add(t202317, glue({TX(2426), ({ const Value t202313 = f14157(y_82946, 1.0); ({ const Value t202314[] = {Value(1.0)}; invoke(t202313, NM(157), SITE(126598), t202314, uint32_t(1)); }); }), TX(25), ({ const Value t202315 = Value(y_82946); ({ const Value t202316[] = {Value(1.0)}; invoke(t202315, NM(157), SITE(126599), t202316, uint32_t(1)); }); })})); }));
} }
{ double y_82947 = y12_82944;
for (; (y_82947 >= (y02_82943 - 0.01)); (void)(y_82947 = (y_82947 - ((y12_82944 - y02_82943) / 4.0)))) {
(void)(d_82945 = ({ Value t202323 = d_82945; add(t202323, glue({TX(2426), ({ const Value t202319 = f14157(y_82947, 0.0); ({ const Value t202320[] = {Value(1.0)}; invoke(t202319, NM(157), SITE(126600), t202320, uint32_t(1)); }); }), TX(25), ({ const Value t202321 = Value(y_82947); ({ const Value t202322[] = {Value(1.0)}; invoke(t202321, NM(157), SITE(126601), t202322, uint32_t(1)); }); })})); }));
} }
return add(d_82945, TX(2427));
}
// lid4 123835
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83617 = c[0]; Value x02_83618 = c[1]; Value x12_83619 = c[2]; Value y02_83620 = c[3]; Value y12_83621 = c[4]; 
return ({ const Value t207181 = P14_83617; ({ const Value t207182[] = {({ const Value t207183[] = {x02_83618, y02_83620, x12_83619, y12_83621, Value(3.0)}; call(G.box8_3737, undefined, t207183, uint32_t(5)); }), Value(0.6), TX(1414), Value(0.85)}; invoke(t207181, NM(1753), SITE(128321), t207182, uint32_t(4)); }); });
}
// draw 124041
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83768 = c[0]; Value L2_83769 = c[1]; Value X_83770 = c[2]; 
const Value t207561 = listOf(({ const Value t207560[] = {P14_83768, L2_83769, X_83770, made(SHAPE(1962), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3732, undefined, t207560, uint32_t(4)); })); Value x_83771 = element(t207561, 0.0); Value y_83772 = element(t207561, 1.0);
(void)({ const Value t207562[] = {P14_83768, ({ const Value t207563[] = {Value((num(x_83771) * 0.5)), Value(0.0), Value((num(x_83771) * 0.38)), y_83772}; call(G.between4_3742, undefined, t207563, uint32_t(4)); }), Value(0.0), y_83772, Value(0.06)}; call(G.raise_3735, undefined, t207562, uint32_t(5)); });
(void)({ const Value t207564[] = {P14_83768, ({ const Value t207565[] = {Value((num(x_83771) * 0.5)), Value(0.0), Value((num(x_83771) * 0.38)), y_83772}; call(G.two5_3740, undefined, t207565, uint32_t(4)); }), Value(0.34)}; call(G.fold_3734, undefined, t207564, uint32_t(3)); });
(void)({ const Value t207566 = P14_83768; ({ const Value t207567[] = {({ const Value t207568[] = {Value(((-num(x_83771)) * 0.36)), Value((num(y_83772) - 1.5)), Value((num(x_83771) * 0.36)), add(y_83772, Value(2.0)), Value(0.8)}; call(G.box8_3737, undefined, t207568, uint32_t(5)); }), TX(1413), Value(0.85)}; invoke(t207566, NM(166), SITE(128376), t207567, uint32_t(3)); }); });
return undefined;
}
// function 124461
Value w14351(const Call& c) { (void)c;   const double a2_84071 = num(c.fn->held_()[0]);  Value v_84072 = c[0]; 
return Value((num(v_84072) * std::cos(a2_84071)));
}
// pt 125440
Value f14472(double u_84573, Value y_84574, Value v_84575, Value C4_84552, Value U2_84550, Value V3_84551) { 
return listed({({ Value t209423 = ({ Value t209422 = element(C4_84552, 0.0); add(t209422, Value((num(element(U2_84550, 0.0)) * u_84573))); }); add(t209423, Value((num(element(V3_84551, 0.0)) * num(v_84575)))); }), add(({ Value t209424 = element(C4_84552, 1.0); add(t209424, Value((num(element(U2_84550, 1.0)) * u_84573))); }), y_84574), ({ Value t209426 = ({ Value t209425 = element(C4_84552, 2.0); add(t209425, Value((num(element(U2_84550, 2.0)) * u_84573))); }); add(t209426, Value((num(element(V3_84551, 2.0)) * num(v_84575)))); })});
}
// function 125567
Value w14486(const Call& c) { (void)c;     Value v_84634 = c[0]; 
return Value((num(v_84634) / 255.0));
}
// function 126854
Value w14593(const Call& c) { (void)c;   const Value z_85381 = c.fn->held_()[0]; const Value m3_85382 = c.fn->held_()[1]; const Value L2_85378 = c.fn->held_()[2]; const double k__85379 = num(c.fn->held_()[3]);  Value e_85386 = c[0]; Value i_85387 = c[1]; 
Value q2_85388 = f14591(e_85386, L2_85378, k__85379);
{ double k_85389 = 0.0;
for (; (k_85389 < 3.0); (k_85389 = (k_85389 + 1.0))) {
(void)({ double t211511 = ({ double t211509 = (num(i_85387) * 4.0); (t211509 + k_85389); }); ({ const double t211510 = (({ Value t211508 = element(q2_85388, k_85389); (num(t211508) - num(element(z_85381, k_85389))); }) / 255.0); put(m3_85382, Value(t211511), Value(t211510)); t211510; }); });
} }
return undefined;
}
// spot 126869
Value w14595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85400 = c[0]; Value r_85401 = c[1]; Value c2_85402 = c[2]; Value a2_85403 = c[3]; Value flat9_85404 = c[4]; 
Value l_85405 = get(self, NM(3122), SITE(131444)); Value i_85406 = get(self, NM(3124), SITE(131445));
if ((({ Value t211518 = add(i_85406, Value(54.0)); less(t211518, lengthOf(l_85405, SITE(131446)), 1); }) || less(a2_85403, Value(0.01), 0))) {
return undefined;
}
Value e_85407 = get(self, NM(783), SITE(131447)); double x_85408 = ({ Value t211519 = element(p_85400, 0.0); (num(t211519) - num(element(e_85407, 0.0))); }); double y_85409 = ({ Value t211520 = element(p_85400, 1.0); (num(t211520) - num(element(e_85407, 1.0))); }); double z_85410 = ({ Value t211521 = element(p_85400, 2.0); (num(t211521) - num(element(e_85407, 2.0))); });
if ((({ double t211522 = (x_85408 * num(element(get(self, NM(2259), SITE(131448)), 0.0))); (t211522 + (z_85410 * num(element(get(self, NM(2259), SITE(131449)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_85411 = (truthy(flat9_85404) ? listed({r_85401, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1449), SITE(131450)), 0.0)) * num(r_85401))), Value(0.0), Value((num(element(get(self, NM(1449), SITE(131451)), 2.0)) * num(r_85401)))})); Value Y_85412 = (truthy(flat9_85404) ? listed({Value(0.0), Value((num(element(flat9_85404, 1.0)) * num(r_85401))), r_85401}) : listed({Value(0.0), r_85401, Value(0.0)}));
if (truthy(flat9_85404)) {
(void)({ const double t211523 = (num(element(flat9_85404, 0.0)) * num(r_85401)); put(X_85411, Value(1.0), Value(t211523)); t211523; });
}
Value j_85413 = i_85406;
for (Walk t211524(G.CORN2_3861); t211524.next();) { const Value t211525 = listOf(t211524.now()); Value u_85414 = element(t211525, 0.0); Value v_85415 = element(t211525, 1.0);
{
(void)({ double t211529 = ({ const double t211527 = num(j_85413); j_85413 = Value((t211527 + 1.0)); t211527; }); ({ const double t211528 = ({ double t211526 = (x_85408 + (num(element(X_85411, 0.0)) * num(u_85414))); (t211526 + (num(element(Y_85412, 0.0)) * num(v_85415))); }); put(l_85405, Value(t211529), Value(t211528)); t211528; }); });
(void)({ double t211533 = ({ const double t211531 = num(j_85413); j_85413 = Value((t211531 + 1.0)); t211531; }); ({ const double t211532 = ({ double t211530 = (y_85409 + (num(element(X_85411, 1.0)) * num(u_85414))); (t211530 + (num(element(Y_85412, 1.0)) * num(v_85415))); }); put(l_85405, Value(t211533), Value(t211532)); t211532; }); });
(void)({ double t211537 = ({ const double t211535 = num(j_85413); j_85413 = Value((t211535 + 1.0)); t211535; }); ({ const double t211536 = ({ double t211534 = (z_85410 + (num(element(X_85411, 2.0)) * num(u_85414))); (t211534 + (num(element(Y_85412, 2.0)) * num(v_85415))); }); put(l_85405, Value(t211537), Value(t211536)); t211536; }); });
(void)({ const Value t211539 = u_85414; put(l_85405, Value(({ const double t211538 = num(j_85413); j_85413 = Value((t211538 + 1.0)); t211538; })), t211539); t211539; });
(void)({ const Value t211541 = v_85415; put(l_85405, Value(({ const double t211540 = num(j_85413); j_85413 = Value((t211540 + 1.0)); t211540; })), t211541); t211541; });
(void)({ double t211544 = ({ const double t211542 = num(j_85413); j_85413 = Value((t211542 + 1.0)); t211542; }); ({ const Value t211543 = element(c2_85402, 0.0); put(l_85405, Value(t211544), t211543); t211543; }); });
(void)({ double t211547 = ({ const double t211545 = num(j_85413); j_85413 = Value((t211545 + 1.0)); t211545; }); ({ const Value t211546 = element(c2_85402, 1.0); put(l_85405, Value(t211547), t211546); t211546; }); });
(void)({ double t211550 = ({ const double t211548 = num(j_85413); j_85413 = Value((t211548 + 1.0)); t211548; }); ({ const Value t211549 = element(c2_85402, 2.0); put(l_85405, Value(t211550), t211549); t211549; }); });
(void)({ const Value t211552 = a2_85403; put(l_85405, Value(({ const double t211551 = num(j_85413); j_85413 = Value((t211551 + 1.0)); t211551; })), t211552); t211552; });
}
}
(void)({ const Value t211553 = j_85413; set(self, NM(3124), t211553, SITE(131452)); t211553; });
return undefined;
}
// function 127137
Value w14612(const Call& c) { (void)c;   const Value s2_85471 = c.fn->held_()[0];  Value q2_85573 = c[0]; 
return ({ const Value t212291 = ({ const Value t212289 = get(q2_85573, NM(423), SITE(132154)); !truthy(t212289) ? t212289 : get(q2_85573, NM(104), SITE(132155)); }); !truthy(t212291) ? t212291 : Value(({ Value t212290 = get(q2_85573, NM(90), SITE(132156)); less(t212290, Value((num(s2_85471) - 20.0)), 1); })); });
}
// function 128097
Value w14716(const Call& c) { (void)c;     Value c2_86060 = c[0]; 
return ({ Arr* t213285 = array(4); t213285->push(get(c2_86060, NM(0), SITE(133027))); t213285->push(get(c2_86060, NM(33), SITE(133028))); t213285->push((truthy(get(c2_86060, NM(855), SITE(133030))) ? Value(1.4) : get(c2_86060, NM(108), SITE(133029)))); spread(t213285, (truthy(get(c2_86060, NM(855), SITE(133032))) ? listed({Value(0.0), Value(360.0)}) : get(c2_86060, NM(75), SITE(133031)))); Value{t213285}; });
}
// dial 128331
Value w14747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86191 = c[0]; Value c2_86192 = c[1]; Value ink_86193 = c[2]; Value on13_86194 = c[3]; 
const Value t213595 = c2_86192; needObject(t213595); Value X_86195 = get(t213595, NM(0), SITE(133340)); Value Y_86196 = get(t213595, NM(207), SITE(133341)); Value r_86197 = get(t213595, NM(108), SITE(133342)); Value hi_86198 = get(t213595, NM(600), SITE(133343)); Value step4_86199 = get(t213595, NM(376), SITE(133344)); Value kc_86200 = get(p_86191, NM(3175), SITE(133345)); Value x_86201 = get(p_86191, NM(0), SITE(133346)); Value I2_86202 = get(c2_86192, NM(2462), SITE(133347)); Value H6_86203 = ({ const Value t213596[] = {get(c2_86192, NM(1256), SITE(133348)), ({ const Value t213597[] = {get(c2_86192, NM(1256), SITE(133349)), c2_86192}; call(G.glowOf2_3902, undefined, t213597, uint32_t(2)); })}; call(ink_86193, undefined, t213596, uint32_t(2)); }); double ro_86204 = (num(r_86197) * 0.95); Value sub2_86205 = (equal(get(c2_86192, NM(117), SITE(133353)), TX(4762)) ? ({ const Value t213598 = get(c2_86192, NM(1495), SITE(133350)); truthy(t213598) ? t213598 : get(c2_86192, NM(77), SITE(133351)); }) : ({ const Value t213599 = get(c2_86192, NM(1495), SITE(133352)); truthy(t213599) ? t213599 : Value((less(step4_86199, Value(1000.0), 3) ? (((num(r_86197) * num(kc_86200)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_86206 = (num(sub2_86205) / 2.0); Value redden_86207 = (less(get(c2_86192, NM(1079), SITE(133355)), hi_86198, 0) ? get(c2_86192, NM(1079), SITE(133354)) : Value(INFINITY));
if (truthy(get(c2_86192, NM(299), SITE(133356)))) {
(void)({ const Value t213600 = p_86191; ({ const Value t213601[] = {X_86195, Y_86196, Value((num(r_86197) * (truthy(get(c2_86192, NM(1114), SITE(133357))) ? 0.42 : 0.52))), ({ const Value t213602[] = {get(c2_86192, NM(299), SITE(133358)), ({ Value t213604; t213604 = ({ const Value t213605 = get(c2_86192, NM(3178), SITE(133359)); if (t213605.none()) goto L213603; element(t213605, 0.0); }); L213603: t213604; })}; call(ink_86193, undefined, t213602, uint32_t(2)); })}; invoke(t213600, NM(215), SITE(133360), t213601, uint32_t(4)); }); });
}
if (truthy(get(c2_86192, NM(313), SITE(133361)))) {
(void)({ const Value t213606 = p_86191; ({ const Value t213607[] = {X_86195, Y_86196, Value((num(r_86197) * num(element(get(c2_86192, NM(313), SITE(133362)), 1.0)))), Value(f14748(Value(0.03), r_86197, kc_86200)), ({ const Value t213608[] = {element(get(c2_86192, NM(313), SITE(133363)), 0.0), TX(4889)}; call(ink_86193, undefined, t213608, uint32_t(2)); })}; invoke(t213606, NM(313), SITE(133364), t213607, uint32_t(5)); }); });
}
if (truthy(get(c2_86192, NM(542), SITE(133365)))) {
(void)({ const Value t213609 = p_86191; ({ const Value t213610[] = {X_86195, Y_86196, Value((num(r_86197) * 0.9)), Value((num(r_86197) * 0.06)), ({ const Value t213611[] = {get(c2_86192, NM(542), SITE(133366)), get(c2_86192, NM(97), SITE(133367))}; call(ink_86193, undefined, t213611, uint32_t(2)); }), ({ const Value t213612 = self; ({ const Value t213613[] = {c2_86192, Value(0.0)}; invoke(t213612, NM(3184), SITE(133368), t213613, uint32_t(2)); }); }), ({ const Value t213614 = self; ({ const Value t213615[] = {c2_86192, hi_86198}; invoke(t213614, NM(3184), SITE(133369), t213615, uint32_t(2)); }); })}; invoke(t213609, NM(313), SITE(133370), t213610, uint32_t(7)); }); });
}
if (truthy(({ const Value t213617 = get(c2_86192, NM(25), SITE(133371)); !truthy(t213617) ? t213617 : Value(({ Value t213616 = element(get(c2_86192, NM(25), SITE(133372)), 1.0); less(t213616, get(c2_86192, NM(1079), SITE(133373)), 0); })); }))) {
(void)({ const Value t213618 = p_86191; ({ const Value t213619[] = {X_86195, Y_86196, Value((num(r_86197) * 0.9)), Value((num(r_86197) * 0.07)), ({ const Value t213620[] = {TX(13001), TX(13001)}; call(ink_86193, undefined, t213620, uint32_t(2)); }), ({ const Value t213621 = self; ({ const Value t213622[] = {c2_86192, element(get(c2_86192, NM(25), SITE(133374)), 0.0)}; invoke(t213621, NM(3184), SITE(133375), t213622, uint32_t(2)); }); }), ({ const Value t213623 = self; ({ const Value t213624[] = {c2_86192, element(get(c2_86192, NM(25), SITE(133376)), 1.0)}; invoke(t213623, NM(3184), SITE(133377), t213624, uint32_t(2)); }); })}; invoke(t213618, NM(313), SITE(133378), t213619, uint32_t(7)); }); });
}
Value kind3_86209 = (equal(get(c2_86192, NM(117), SITE(133380)), TX(4761)) ? ({ const Value t213625 = get(c2_86192, NM(734), SITE(133379)); truthy(t213625) ? t213625 : TX(13002); }) : Value(0.0));
if ((less(redden_86207, hi_86198, 0) && equal(kind3_86209, TX(1588)))) {
(void)({ const Value t213626 = p_86191; ({ const Value t213627[] = {X_86195, Y_86196, Value((num(r_86197) * 0.91)), Value((num(r_86197) * 0.07)), H6_86203, ({ const Value t213628 = self; ({ const Value t213629[] = {c2_86192, redden_86207}; invoke(t213628, NM(3184), SITE(133381), t213629, uint32_t(2)); }); }), ({ const Value t213630 = self; ({ const Value t213631[] = {c2_86192, hi_86198}; invoke(t213630, NM(3184), SITE(133382), t213631, uint32_t(2)); }); })}; invoke(t213626, NM(313), SITE(133383), t213627, uint32_t(7)); }); });
}
if ((less(redden_86207, hi_86198, 0) && equal(kind3_86209, TX(2239)))) {
{
double n4_86225 = Jmax(3.0, Jround(((num(hi_86198) - num(redden_86207)) / 125.0)));
{ double i_86226 = 0.0;
for (; (i_86226 < n4_86225); (i_86226 = (i_86226 + 1.0))) {
{
Value a2_86227 = ({ const Value t213633 = self; ({ const Value t213634[] = {c2_86192, ({ const Value t213635[] = {redden_86207, hi_86198, Value((i_86226 / n4_86225))}; call(G.mix10_3864, undefined, t213635, uint32_t(3)); })}; invoke(t213633, NM(3184), SITE(133384), t213634, uint32_t(2)); }); }); Value b_86228 = ({ const Value t213636 = self; ({ const Value t213637[] = {c2_86192, ({ const Value t213638[] = {redden_86207, hi_86198, Value(((i_86226 + 0.6) / n4_86225))}; call(G.mix10_3864, undefined, t213638, uint32_t(3)); })}; invoke(t213636, NM(3184), SITE(133385), t213637, uint32_t(2)); }); });
(void)({ const Value t213639 = p_86191; ({ const Value t213640[] = {X_86195, Y_86196, Value((num(r_86197) * 0.9)), Value((num(r_86197) * 0.1)), H6_86203, a2_86227, b_86228}; invoke(t213639, NM(313), SITE(133386), t213640, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t213641 = get(c2_86192, NM(549), SITE(133387)); !truthy(t213641) ? t213641 : Value(less(get(c2_86192, NM(549), SITE(133388)), redden_86207, 0)); }))) {
{
double n4_86229 = Jmax(2.0, Jround(((num(redden_86207) - num(get(c2_86192, NM(549), SITE(133389)))) / 250.0)));
{ double i_86230 = 0.0;
for (; (i_86230 < n4_86229); (i_86230 = (i_86230 + 1.0))) {
(void)({ const Value t213643 = p_86191; ({ const Value t213644[] = {X_86195, Y_86196, Value((num(r_86197) * 0.9)), Value((num(r_86197) * 0.07)), ({ const Value t213645[] = {TX(13003), TX(13003)}; call(ink_86193, undefined, t213645, uint32_t(2)); }), ({ const Value t213646 = self; ({ const Value t213647[] = {c2_86192, ({ const Value t213648[] = {get(c2_86192, NM(549), SITE(133390)), redden_86207, Value((i_86230 / n4_86229))}; call(G.mix10_3864, undefined, t213648, uint32_t(3)); })}; invoke(t213646, NM(3184), SITE(133391), t213647, uint32_t(2)); }); }), ({ const Value t213649 = self; ({ const Value t213650[] = {c2_86192, ({ const Value t213651[] = {get(c2_86192, NM(549), SITE(133392)), redden_86207, Value(((i_86230 + 0.6) / n4_86229))}; call(G.mix10_3864, undefined, t213651, uint32_t(3)); })}; invoke(t213649, NM(3184), SITE(133393), t213650, uint32_t(2)); }); })}; invoke(t213643, NM(313), SITE(133394), t213644, uint32_t(7)); }); });
} }
}
}
double st4_86210 = (num(step4_86199) / num(sub2_86205));
double gap3_86211 = ((std::fabs(({ Value t213656 = ({ const Value t213652 = self; ({ const Value t213653[] = {c2_86192, Value(st4_86210)}; invoke(t213652, NM(3184), SITE(133395), t213653, uint32_t(2)); }); }); (num(t213656) - num(({ const Value t213654 = self; ({ const Value t213655[] = {c2_86192, Value(0.0)}; invoke(t213654, NM(3184), SITE(133396), t213655, uint32_t(2)); }); }))); })) * ro_86204) * num(kc_86200));
Value skip_86212 = ((gap3_86211 < 2.6) ? (truthy(Jmod(num(sub2_86205), 2.0)) ? sub2_86205 : Value(2.0)) : Value(1.0));
(void)(st4_86210 = (st4_86210 * num(skip_86212)));
double n3_86213 = Jround((num(hi_86198) / st4_86210));
{ double i_86231 = 0.0;
for (; (i_86231 <= n3_86213); (i_86231 = (i_86231 + 1.0))) {
{
double v_86232 = ({ double t213658 = i_86231; (t213658 * st4_86210); }); double b_86233 = ((std::fabs(({ double t213660 = (v_86232 / num(step4_86199)); (t213660 - Jround((v_86232 / num(step4_86199)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_86206, 1.0) == 0.0) && (std::fabs(({ double t213659 = ((v_86232 / num(step4_86199)) * 2.0); (t213659 - Jround(((v_86232 / num(step4_86199)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_86234 = ({ const Value t213661 = self; ({ const Value t213662[] = {c2_86192, Value(v_86232)}; invoke(t213661, NM(3184), SITE(133397), t213662, uint32_t(2)); }); }); double C4_86235 = std::cos(num(a2_86234)); double s2_86236 = std::sin(num(a2_86234)); double l_86237 = (num(element(listed({Value((truthy(get(c2_86192, NM(3177), SITE(133398))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_86233)) * num(r_86197));
(void)({ const Value t213663 = p_86191; ({ const Value t213664[] = {((v_86232 >= (num(redden_86207) - 1.0)) ? H6_86203 : I2_86202), Value(f14748(element(listed({Value((truthy(get(c2_86192, NM(3177), SITE(133399))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_86233), r_86197, kc_86200)), add(X_86195, Value((C4_86235 * ro_86204))), add(Y_86196, Value((s2_86236 * ro_86204))), add(X_86195, Value((C4_86235 * (ro_86204 - l_86237)))), add(Y_86196, Value((s2_86236 * (ro_86204 - l_86237))))}; invoke(t213663, NM(204), SITE(133400), t213664, uint32_t(6)); }); });
}
} }
Box* h4_86214 = box(Value(0.0));
double full_86215 = ({ double t213666 = (num(r_86197) * num(({ const Value t213665 = get(c2_86192, NM(3185), SITE(133401)); truthy(t213665) ? t213665 : Value((truthy(get(c2_86192, NM(1114), SITE(133402))) ? 0.145 : 0.165)); }))); Jmax(t213666, (G.LEAST_3869 / num(kc_86200))); }); double least_86216 = (G.LEAST_3869 / num(kc_86200)); Value far6_86217 = ({ Value t213669 = ({ const Value t213667 = get(get(c2_86192, NM(103), SITE(133403)), NM(30), SITE(133404)); truthy(t213667) ? t213667 : Value(0.6); }); add(t213669, ({ const Value t213668 = get(get(c2_86192, NM(103), SITE(133405)), NM(275), SITE(133406)); !t213668.none() ? t213668 : Value(0.24); })); }); Value at14_86219 = Value(function(w14750, "at14", 1, {c2_86192, Value(reinterpret_cast<uint64_t>(h4_86214), 0), Value(ro_86204), r_86197, X_86195, Y_86196, far6_86217, self}, 2));
Value from3_86220 = ({ const Value t213670 = get(c2_86192, NM(80), SITE(133407)); truthy(t213670) ? t213670 : Value(0.0); });
Box* list4_86221 = box(Value(array()));
for (Walk t213671(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t213671.next();) { Value every_86247 = t213671.now();
for (Walk t213672(listed({Value(1.0), Value(0.88), Value(0.77)})); t213672.next();) { Value f3_86248 = t213672.now();
{
(void)(h4_86214->v = Value(Jmax((full_86215 * num(f3_86248)), least_86216)));
(void)(list4_86221->v = Value(array()));
{ Value v_86249 = from3_86220;
for (; ({ Value t213675 = v_86249; less(t213675, add(hi_86198, Value(1.0)), 2); }); (void)(v_86249 = ({ Value t213673 = v_86249; add(t213673, Value((num(step4_86199) * num(every_86247)))); }))) {
(void)({ const Value t213676 = list4_86221->v; ({ const Value t213677[] = {({ const Value t213678[] = {v_86249}; call(at14_86219, undefined, t213678, uint32_t(1)); })}; invoke(t213676, NM(5), SITE(133408), t213677, uint32_t(1)); }); });
} }
if (truthy(({ const Value t213679 = list4_86221->v; ({ const Value t213680[] = {Value(function(w14751, "", 2, {Value(reinterpret_cast<uint64_t>(list4_86221), 0), Value(reinterpret_cast<uint64_t>(h4_86214), 0)}, 2))}; invoke(t213679, NM(276), SITE(133409), t213680, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_86214->v, Value(least_86216), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t213681 = get(c2_86192, NM(117), SITE(133410)); set(self, NM(6), t213681, SITE(133411)); t213681; });
for (Walk t213682(list4_86221->v); t213682.next();) { const Value t213683 = listOf(t213682.now()); Value s2_86252 = element(t213683, 0.0); Value a2_86253 = element(t213683, 1.0); Value b_86254 = element(t213683, 2.0); Value v_86255 = element(t213683, 4.0);
(void)({ const Value t213684 = self; ({ const Value t213685[] = {p_86191, s2_86252, a2_86253, b_86254, h4_86214->v, ((less(v_86255, Value((num(redden_86207) - 1.0)), 3) && !equal(kind3_86209, TX(13004))) ? H6_86203 : I2_86202), get(c2_86192, NM(103), SITE(133412))}; invoke(t213684, NM(3183), SITE(133413), t213685, uint32_t(7)); }); });
}
double small9_86222 = Jmax((num(r_86197) * 0.115), least_86216); Value dim10_86223 = ({ const Value t213686[] = {get(c2_86192, NM(205), SITE(133414)), get(c2_86192, NM(97), SITE(133415)), Value(0.8)}; call(ink_86193, undefined, t213686, uint32_t(3)); });
if ((small9_86222 < (num(r_86197) * 0.2))) {
{
if (equal(get(c2_86192, NM(117), SITE(133416)), TX(4762))) {
{
Value y_86256 = ({ const Value t213688 = get(c2_86192, NM(3186), SITE(133417)); !t213688.none() ? t213688 : Value((truthy(({ const bool t213687 = less(get(c2_86192, NM(721), SITE(133419)), Value(0.0), 1); t213687 ? Value(t213687) : get(c2_86192, NM(2496), SITE(133420)); })) ? (-0.34) : (equal(get(c2_86192, NM(173), SITE(133418)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t213689 = p_86191; ({ const Value t213690[] = {get(G.U_107, NM(97), SITE(133421)), X_86195, add(Y_86196, Value((num(r_86197) * num(y_86256)))), Value(small9_86222), (truthy(({ const Value t213692 = get(c2_86192, NM(299), SITE(133422)); !truthy(t213692) ? t213692 : get(c2_86192, NM(189), SITE(133423)); })) ? ({ const Value t213691[] = {TX(13005)}; call(ink_86193, undefined, t213691, uint32_t(1)); }) : dim10_86223), TX(34), Value(500.0)}; invoke(t213689, NM(3092), SITE(133424), t213690, uint32_t(7)); }); });
}
} else {
for (Walk t213693(({ const Value t213695 = get(c2_86192, NM(570), SITE(133425)); truthy(t213695) ? t213695 : Value(array()); })); t213693.next();) { const Value t213694 = listOf(t213693.now()); Value s2_86257 = element(t213694, 0.0); Value a2_86258 = element(t213694, 1.0); Value b_86259 = element(t213694, 2.0);
if (((num(r_86197) * num(kc_86200)) > 34.0)) {
(void)({ const Value t213696 = p_86191; ({ const Value t213697[] = {s2_86257, add(X_86195, Value((num(a2_86258) * num(r_86197)))), add(Y_86196, Value((num(b_86259) * num(r_86197)))), Value(Jmin(small9_86222, (num(r_86197) * 0.125))), dim10_86223, TX(34), Value(500.0), Value(0.9)}; invoke(t213696, NM(3092), SITE(133426), t213697, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_86192, NM(173), SITE(133427)), Value(1.0))) {
{
(void)({ const Value t213698 = p_86191; ({ const Value t213699[] = {listed({Value((num(X_86195) - (num(r_86197) * 0.4))), add(Y_86196, Value((num(r_86197) * 0.5))), add(X_86195, Value((num(r_86197) * 0.4))), add(Y_86196, Value((num(r_86197) * 0.5))), add(X_86195, Value((num(r_86197) * 0.52))), add(Y_86196, Value((num(r_86197) * 0.97))), Value((num(X_86195) - (num(r_86197) * 0.52))), add(Y_86196, Value((num(r_86197) * 0.97)))}), Value(0.3), ({ const Value t213700[] = {TX(5209)}; call(ink_86193, undefined, t213700, uint32_t(1)); }), ({ const Value t213701[] = {TX(5436)}; call(ink_86193, undefined, t213701, uint32_t(1)); }), Value(0.14)}; invoke(t213698, NM(250), SITE(133428), t213699, uint32_t(5)); }); });
}
}
if (truthy(get(c2_86192, NM(2496), SITE(133429)))) {
{
double h1_86260 = Jmax((num(r_86197) * 0.15), least_86216);
(void)({ const Value t213702 = made(SHAPE(2041), {X_86195, add(Y_86196, Value((num(r_86197) * 0.52))), Value(Jmax((h1_86260 * 4.6), (num(r_86197) * 0.62))), Value((h1_86260 * 1.55)), get(c2_86192, NM(2496), SITE(133430)), (truthy(get(c2_86192, NM(3188), SITE(133431))) ? TX(13006) : TX(13007)), TX(13008), TX(13009), get(c2_86192, NM(3188), SITE(133432)), get(c2_86192, NM(103), SITE(133433))}); set(c2_86192, NM(239), t213702, SITE(133434)); t213702; });
(void)({ const Value t213703 = self; ({ const Value t213704[] = {p_86191, get(c2_86192, NM(239), SITE(133435)), ink_86193, on13_86194}; invoke(t213703, NM(2496), SITE(133436), t213704, uint32_t(4)); }); });
}
}
if (truthy(get(c2_86192, NM(721), SITE(133437)))) {
{
double h1_86261 = Jmax((num(r_86197) * 0.125), least_86216);
(void)({ const Value t213705 = made(SHAPE(2042), {add(Y_86196, Value((num(r_86197) * num(get(c2_86192, NM(721), SITE(133438)))))), Value(h1_86261)}); set(c2_86192, NM(3189), t213705, SITE(133439)); t213705; });
(void)({ Value t213711 = get(c2_86192, NM(3189), SITE(133441)); ({ const Value t213710 = listed({({ const Value t213706[] = {TX(4999)}; call(ink_86193, undefined, t213706, uint32_t(1)); }), ({ const Value t213707[] = {TX(13010), ({ const Value t213708 = get(c2_86192, NM(97), SITE(133440)); truthy(t213708) ? t213708 : TX(13011); })}; call(ink_86193, undefined, t213707, uint32_t(2)); }), ({ const Value t213709[] = {TX(13012)}; call(ink_86193, undefined, t213709, uint32_t(1)); })}); set(t213711, NM(156), t213710, SITE(133442)); t213710; }); });
}
}
return undefined;
}
// crank2 129088
Value w14834(const Call& c) { (void)c;     Value D9_86693 = c[0]; Value b_86694 = c[1]; Value h4_86695 = c[2]; Value t214836 = c[3]; if (t214836.undef()) t214836 = Value(4.0); Value x_86696 = t214836; Value t214837 = c[4]; if (t214837.undef()) t214837 = Value(8.6); Value y_86697 = t214837; 
double l_86698 = Jhypot(num(x_86696), num(y_86697)); Value e_86699 = listed({add(b_86694, Value((num(x_86696) * (1.0 + (0.6 / l_86698))))), add(h4_86695, Value((num(y_86697) * (1.0 + (0.6 / l_86698)))))});
(void)({ const Value t214838 = D9_86693; ({ const Value t214839[] = {({ const Value t214840 = D9_86693; ({ const Value t214841[] = {b_86694, h4_86695, Value(2.4)}; invoke(t214840, NM(40), SITE(134219), t214841, uint32_t(3)); }); }), TX(2434), Value(1.0), Value(1.0)}; invoke(t214838, NM(166), SITE(134220), t214839, uint32_t(4)); }); });
(void)({ const Value t214842 = D9_86693; ({ const Value t214843[] = {({ const Value t214844 = D9_86693; ({ const Value t214845[] = {b_86694, h4_86695, Value(2.4)}; invoke(t214844, NM(40), SITE(134221), t214845, uint32_t(3)); }); }), Value(0.35), TX(2466), Value(0.8), Value(1.0)}; invoke(t214842, NM(313), SITE(134222), t214843, uint32_t(5)); }); });
(void)({ const Value t214846 = D9_86693; ({ const Value t214847[] = {listed({listed({b_86694, h4_86695}), listed({add(b_86694, x_86696), add(h4_86695, y_86697)})}), Value(1.7), TX(2466), Value(0.95), Value(3.0)}; invoke(t214846, NM(168), SITE(134223), t214847, uint32_t(5)); }); });
(void)({ const Value t214848 = D9_86693; ({ const Value t214849[] = {listed({listed({Value((num(b_86694) - 0.3)), h4_86695}), listed({Value((num(add(b_86694, x_86696)) - 0.3)), add(h4_86695, y_86697)})}), Value(0.35), TX(1557), Value(0.4), Value(3.0)}; invoke(t214848, NM(168), SITE(134224), t214849, uint32_t(5)); }); });
(void)({ const Value t214850 = D9_86693; ({ const Value t214851[] = {({ const Value t214852 = D9_86693; ({ Arr* t214853 = array(2); spread(t214853, e_86699); t214853->push(Value(2.0)); const Value t214853r = invoke(t214852, NM(40), SITE(134225), t214853->a, uint32_t(t214853->n)); keep(t214853); t214853r; }); }), TX(1414), Value(1.0), Value(6.0)}; invoke(t214850, NM(166), SITE(134226), t214851, uint32_t(4)); }); });
(void)({ const Value t214854 = D9_86693; ({ const Value t214855[] = {({ const Value t214856 = D9_86693; ({ Arr* t214857 = array(2); spread(t214857, e_86699); t214857->push(Value(2.0)); const Value t214857r = invoke(t214856, NM(40), SITE(134227), t214857->a, uint32_t(t214857->n)); keep(t214857); t214857r; }); }), Value(0.3), TX(2448), Value(0.8), Value(6.0)}; invoke(t214854, NM(313), SITE(134228), t214855, uint32_t(5)); }); });
return undefined;
}
// function 129538
Value w14863(const Call& c) { (void)c;   const double w_86784 = num(c.fn->held_()[0]);  const Value t215412 = listOf(c[0]); Value u_86785 = element(t215412, 0.0); Value v_86786 = element(t215412, 1.0); 
return listed({Value((num(u_86785) - (w_86784 * 0.16))), add(v_86786, Value((w_86784 * 0.16)))});
}
// riderFlies 132242
Value w15068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_87608 = get(self, NM(2039), SITE(136345)); Value X_87609 = ({ const Value t218055 = get(self, NM(65), SITE(136346)); truthy(t218055) ? t218055 : get(self, NM(512), SITE(136347)); }); Value S37_87610 = element(get(self, NM(517), SITE(136348)), 1.0); Value l_87611 = get(get(self, NM(110), SITE(136349)), NM(620), SITE(136350)); Value x_87612 = ({ double t218056 = (num(X_87609) - num(get(get(self, NM(2975), SITE(136351)), NM(512), SITE(136352)))); add(Value(t218056), element(get(self, NM(517), SITE(136353)), 0.0)); }); Value a2_87613 = ({ const Value t218057 = self; ({ const Value t218058[] = {x_87612, Value(1.0)}; invoke(t218057, NM(1084), SITE(136354), t218058, uint32_t(2)); }); }); Value deep4_87614 = ({ const Value t218059[] = {Value(({ double t218061 = ({ Value t218060 = get(c2_87608, NM(150), SITE(136355)); (num(t218060) * num(get(c2_87608, NM(150), SITE(136356)))); }); (t218061 / ((2.0 * 11.0) * G.G12_3979)); })), Value(0.25), Value(1.9)}; call(G.clamp18_3983, undefined, t218059, uint32_t(3)); }); double T4_87615 = Jmax(0.12, ({ double t218062 = (2.0 * num(add(Value(1.2), deep4_87614))); (t218062 / Jmax(3.0, num(get(c2_87608, NM(150), SITE(136357))))); })); double land_87616 = (num(add(X_87609, deep4_87614)) - 0.25); double sit2_87617 = (num(X_87609) - 0.35); Value W8_87618 = get(get(self, NM(110), SITE(136358)), NM(184), SITE(136359));
(void)({ const bool t218063 = false; set(get(self, NM(2304), SITE(136360)), NM(1084), Value(t218063), SITE(136361)); t218063; });
(void)({ const bool t218064 = true; set(self, NM(2234), Value(t218064), SITE(136362)); t218064; });
(void)({ const Value t218065 = a2_87613; ({ const Value t218066[] = {({ Arr* t218067 = array(2); t218067->push(({ const Value t218068[] = {Value(0.0), listed({({ const Value t218069[] = {Value(0.0), x_87612, S37_87610, l_87611, Value(0.0), listed({Value(0.2), Value((num(S37_87610) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_87610) - 0.53)), Value((-10.0))}), W8_87618, W8_87618, Value(0.0)}; call(G.key3_4027, undefined, t218069, uint32_t(10)); }), ({ const Value t218070[] = {Value((T4_87615 * 0.5)), ({ const Value t218071[] = {x_87612, Value(land_87616), Value(0.5)}; call(G.mix13_3984, undefined, t218071, uint32_t(3)); }), add(S37_87610, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_87610) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_87610) - 0.28)), Value((-60.0))}), TX(459), TX(2587), Value(0.0)}; call(G.key3_4027, undefined, t218070, uint32_t(10)); }), ({ const Value t218072[] = {Value(T4_87615), Value(land_87616), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13285), TX(931), Value(0.0)}; call(G.key3_4027, undefined, t218072, uint32_t(10)); }), ({ const Value t218073[] = {Value((T4_87615 + 0.4)), ({ const Value t218074[] = {Value(land_87616), Value(sit2_87617), Value(0.35)}; call(G.mix13_3984, undefined, t218074, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2587), TX(2587), Value(40.0)}; call(G.key3_4027, undefined, t218073, uint32_t(10)); }), ({ const Value t218075[] = {Value((T4_87615 + 1.0)), Value((sit2_87617 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_3998), Value(0.0)}), TX(13287), TX(13287), Value(150.0)}; call(G.key3_4027, undefined, t218075, uint32_t(10)); }), ({ const Value t218076[] = {Value((T4_87615 + 1.3)), Value(sit2_87617), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3998), Value(34.0)}), listed({Value(0.44), Value(G.AN_3998), Value(6.0)}), TX(13287), TX(13287), Value(180.0)}; call(G.key3_4027, undefined, t218076, uint32_t(10)); })}), Value(true)}; call(G.clip_4042, undefined, t218068, uint32_t(3)); })); spread(t218067, (truthy(({ const Value t218093 = self; ({ const Value t218094[] = {get(self, NM(919), SITE(136369))}; invoke(t218093, NM(3267), SITE(136370), t218094, uint32_t(1)); }); })) ? ({ Arr* t218077 = array(3); t218077->push(({ const Value t218078[] = {TX(856), Value(0.35)}; call(G.act_4040, undefined, t218078, uint32_t(2)); })); t218077->push(({ const Value t218079[] = {Value(sit2_87617), ({ const Value t218080 = self; ({ const Value t218081[] = {Value(1.55)}; invoke(t218080, NM(3268), SITE(136363), t218081, uint32_t(1)); }); }), Value(false)}; call(G.clip_4042, undefined, t218079, uint32_t(3)); })); spread(t218077, ({ const Value t218082 = self; ({ const Value t218083[] = {TX(7970), get(self, NM(919), SITE(136364)), Value(true)}; invoke(t218082, NM(1309), SITE(136365), t218083, uint32_t(3)); }); })); Value{t218077}; }) : ({ Arr* t218084 = array(4); t218084->push(({ const Value t218085[] = {TX(856), Value((less(get(c2_87608, NM(1874), SITE(136366)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4040, undefined, t218085, uint32_t(2)); })); t218084->push(({ const Value t218086[] = {Value(sit2_87617), ({ const Value t218087 = self; ({ const Value t218088[] = {Value(1.0)}; invoke(t218087, NM(3268), SITE(136367), t218088, uint32_t(1)); }); }), Value(false)}; call(G.clip_4042, undefined, t218086, uint32_t(3)); })); t218084->push(({ const Value t218089[] = {TX(1776), ({ const Value t218090[] = {Value(1.6), Value(2.6)}; call(G.between3_3274, undefined, t218090, uint32_t(2)); })}; call(G.act_4040, undefined, t218089, uint32_t(2)); })); spread(t218084, ({ const Value t218091 = self; ({ const Value t218092[] = {TX(7970)}; invoke(t218091, NM(1309), SITE(136368), t218092, uint32_t(1)); }); })); Value{t218084}; }))); Value{t218067}; })}; invoke(t218065, NM(3269), SITE(136371), t218066, uint32_t(1)); }); });
return undefined;
}
// X 133380
Value f15139(Value q2_88231, Value ox_88216, Value k_88218) { 
return add(ox_88216, Value((num(q2_88231) * num(k_88218))));
}
// ease10 133714
Value w15158(const Call& c) { (void)c;     Value x_88361 = c[0]; 
return Value((less(x_88361, Value(0.0), 2) ? 0.0 : (less(x_88361, Value(1.0), 3) ? 1.0 : ({ double t220525 = (num(x_88361) * num(x_88361)); (t220525 * (3.0 - (2.0 * num(x_88361)))); }))));
}
// function 135526
Value w15354(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_89263 = c.fn->held_()[0]; const Value t_89269 = c.fn->held_()[1];  Value e_89301 = c[0]; 
Value u_89302 = ({ const Value t223164 = get(e_89301, NM(3357), SITE(141008)); ({ const Value t223165[] = {TX(13483)}; invoke(t223164, NM(3358), SITE(141009), t223165, uint32_t(1)); }); });
if (truthy(u_89302)) {
{
(void)({ const Value t223166 = get(self, NM(3339), SITE(141010)); ({ const Value t223167[] = {i_89263, Value(num(get(get(u_89302, NM(2256), SITE(141011)), NM(970), SITE(141012))))}; invoke(t223166, NM(237), SITE(141013), t223167, uint32_t(2)); }); });
(void)({ const Value t223170 = ({ const Value t223168 = get(self, NM(212), SITE(141014)); ({ const Value t223169[] = {TX(13483)}; invoke(t223168, NM(2267), SITE(141015), t223169, uint32_t(1)); }); }); ({ const Value t223171[] = {Value(function(w15355, "", 1, {u_89302}, 2))}; invoke(t223170, NM(12), SITE(141016), t223171, uint32_t(1)); }); });
(void)({ Value t223176 = ({ const Value t223173 = get(self, NM(212), SITE(141018)); ({ const Value t223174[] = {TX(13484)}; invoke(t223173, NM(2264), SITE(141019), t223174, uint32_t(1)); }); }); ({ const Value t223175 = get(({ const Value t223172[] = {i_89263}; call(G.worn_1126, undefined, t223172, uint32_t(1)); }), NM(97), SITE(141017)); set(t223176, NM(2205), t223175, SITE(141020)); t223175; }); });
(void)({ const Value t223177 = self; invoke(t223177, NM(91), SITE(141021), nullptr, uint32_t(0)); });
Value c3_89305 = ({ const Value t223178 = get(self, NM(73), SITE(141022)); ({ const Value t223179[] = {glue({TX(13485), i_89263, TX(13486)})}; invoke(t223178, NM(2264), SITE(141023), t223179, uint32_t(1)); }); });
if (truthy(c3_89305)) {
(void)f4481(c3_89305, i_89263, made(SHAPE(655), {Value(17.0), get(G.C_113, NM(60), SITE(141024))}));
}
return undefined;
}
}
Value k_89303 = ({ Value t223181; t223181 = ({ const Value t223182 = get(get(e_89301, NM(3357), SITE(141025)), NM(2256), SITE(141026)); if (t223182.none()) goto L223180; get(t223182, NM(104), SITE(141027)); }); L223180: t223181; });
if (!looseEqual(k_89303, null)) {
{
(void)({ const double t223183 = num(k_89303); set(t_89269, NM(727), Value(t223183), SITE(141028)); t223183; });
(void)({ const Value t223184 = self; invoke(t223184, NM(54), SITE(141029), nullptr, uint32_t(0)); });
(void)({ const Value t223187 = ({ const Value t223185 = get(self, NM(212), SITE(141030)); ({ const Value t223186[] = {TX(13487)}; invoke(t223185, NM(2267), SITE(141031), t223186, uint32_t(1)); }); }); ({ const Value t223188[] = {Value(function(w15356, "", 1, {k_89303}, 2))}; invoke(t223187, NM(12), SITE(141032), t223188, uint32_t(1)); }); });
(void)({ Value t223192 = ({ const Value t223189 = get(self, NM(212), SITE(141033)); ({ const Value t223190[] = {TX(13488)}; invoke(t223189, NM(2264), SITE(141034), t223190, uint32_t(1)); }); }); ({ const Value t223191 = element(element(G.TYRES_4115, k_89303), 1.0); set(t223192, NM(2205), t223191, SITE(141035)); t223191; }); });
return undefined;
}
}
Value x_89304 = ({ Value t223194; t223194 = get(({ const Value t223198 = ({ const Value t223195 = get(e_89301, NM(3357), SITE(141036)); const Value t223196 = get(t223195, NM(3358), SITE(141037)); if (t223196.none()) goto L223193; ({ const Value t223197[] = {TX(13489)}; call(t223196, t223195, t223197, uint32_t(1)); }); }); if (t223198.none()) goto L223193; get(t223198, NM(2256), SITE(141038)); }), NM(0), SITE(141039)); L223193: t223194; });
if (!truthy(x_89304)) {
return undefined;
}
if (equal(x_89304, TX(8268))) {
return ({ const Value t223199 = self; invoke(t223199, NM(3374), SITE(141040), nullptr, uint32_t(0)); });
}
if (((equal(x_89304, TX(2185)) || equal(x_89304, TX(2631))) || equal(x_89304, TX(15)))) {
(void)({ const Value t223200 = get(self, NM(3339), SITE(141041)); ({ const Value t223201[] = {x_89304}; invoke(t223200, NM(898), SITE(141042), t223201, uint32_t(1)); }); });
}
if (equal(x_89304, TX(13490))) {
{
(void)({ const Value t223202 = get(self, NM(3339), SITE(141043)); invoke(t223202, NM(2149), SITE(141044), nullptr, uint32_t(0)); });
(void)({ const Value t223203 = TX(13491); set(get(e_89301, NM(3357), SITE(141045)), NM(2205), t223203, SITE(141046)); t223203; });
}
}
if (equal(x_89304, TX(4445))) {
{
(void)({ const Value t223204 = get(get(self, NM(3339), SITE(141047)), NM(1497), SITE(141048)); ({ const Value t223205[] = {add(TX(13492), i_89263), null}; invoke(t223204, NM(162), SITE(141049), t223205, uint32_t(2)); }); });
(void)({ const Value t223206 = get(get(self, NM(3339), SITE(141050)), NM(1497), SITE(141051)); ({ const Value t223207[] = {add(TX(13392), i_89263), null}; invoke(t223206, NM(162), SITE(141052), t223207, uint32_t(2)); }); });
(void)({ const Value t223208 = get(self, NM(3339), SITE(141053)); invoke(t223208, NM(3361), SITE(141054), nullptr, uint32_t(0)); });
(void)({ const Value t223209 = self; ({ const Value t223210[] = {i_89263}; invoke(t223209, NM(350), SITE(141055), t223210, uint32_t(1)); }); });
}
}
if (equal(x_89304, TX(4463))) {
(void)({ const Value t223211 = get(self, NM(3339), SITE(141056)); ({ const Value t223212[] = {TX(4463)}; invoke(t223211, NM(3375), SITE(141057), t223212, uint32_t(1)); }); });
}
return undefined;
}
// again 135595
Value w15362(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t223282 = self; invoke(t223282, NM(91), SITE(141141), nullptr, uint32_t(0)); });
}
// refresh 135655
Value w15370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_89355 = ({ const Value t223345 = self; invoke(t223345, NM(910), SITE(141236), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(768), SITE(141237)))) {
(void)({ const Value t223346 = get(self, NM(461), SITE(141238)); ({ const Value t223347[] = {car3_89355, get(car3_89355, NM(1849), SITE(141239)), get(car3_89355, NM(2200), SITE(141240))}; invoke(t223346, NM(162), SITE(141241), t223347, uint32_t(3)); }); });
}
(void)({ const Value t223348 = self; invoke(t223348, NM(2466), SITE(141242), nullptr, uint32_t(0)); });
(void)({ const Value t223349 = self; invoke(t223349, NM(3372), SITE(141243), nullptr, uint32_t(0)); });
return undefined;
}
// m3 135680
double f15374(double p_89369, double q2_89370) { 
return (((p_89369 > 0.0) && (q2_89370 > 0.0)) ? Jmin(Jmin(((p_89369 + q2_89370) / 2.0), (3.0 * p_89369)), (3.0 * q2_89370)) : 0.0);
}
// function 136722
Value w15474(const Call& c) { (void)c;   Box* end_89667 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_89662 = c.fn->held_()[1]; const Value f3_89661 = c.fn->held_()[2]; const Value s2_89660 = c.fn->held_()[3];   
{ try {
(void)({ const Value t224722 = end_89667->v; invoke(t224722, NM(3371), SITE(142557), nullptr, uint32_t(0)); });
(void)({ const Value t224723 = g_89662; invoke(t224723, NM(3371), SITE(142558), nullptr, uint32_t(0)); });
(void)({ const Value t224724 = f3_89661; invoke(t224724, NM(3371), SITE(142559), nullptr, uint32_t(0)); });
(void)({ const Value t224725 = s2_89660; invoke(t224725, NM(3371), SITE(142560), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224721) { (void)t224721; 
} }
return undefined;
}
// function 136878
Value w15502(const Call& c) { (void)c;     Value e_89735 = c[0]; 
return Value(({ double t225022 = (({ Value t225021 = ({ Value t225018 = ({ const Value t225014 = e_89735; ({ const Value t225015[] = {TX(40)}; invoke(t225014, NM(6), SITE(142791), t225015, uint32_t(1)); }); }); add(t225018, ({ const Value t225016 = e_89735; ({ const Value t225017[] = {Value(350.0)}; invoke(t225016, NM(183), SITE(142792), t225017, uint32_t(1)); }); })); }); (num(t225021) * num(({ const Value t225019 = e_89735; ({ const Value t225020[] = {Value(0.0), Value(5.0)}; invoke(t225019, NM(357), SITE(142793), t225020, uint32_t(2)); }); }))); }) * 0.7); (t225022 * double(less(get(e_89735, NM(167), SITE(142794)), Value(1700.0), 0))); }));
}
// function 136954
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value e_89807 = c[0]; 
return Value((({ Value t225545 = ({ const Value t225544[] = {e_89807, TX(7508), TX(168), TX(13570)}; call(G.at11_4146, undefined, t225544, uint32_t(4)); }); (num(t225545) * num(get(e_89807, NM(300), SITE(143049)))); }) * 0.4));
}
// scare 137655
Value w15904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90266 = c[0]; Value b_90267 = c[1]; Value t228093 = c[2]; if (t228093.undef()) t228093 = Value(1.0); Value k_90268 = t228093; 
(void)({ const Value t228095 = ({ Value t228094 = get(self, NM(104), SITE(144637)); add(t228094, Value((num(a2_90266) * num(k_90268)))); }); set(self, NM(2646), t228095, SITE(144638)); t228095; });
for (Walk t228096(get(self, NM(768), SITE(144639))); t228096.next();) { Value r_90269 = t228096.now();
{
double s2_90270 = (num(({ const Value t228097 = get(element(get(r_90269, NM(2101), SITE(144640)), 7.0), NM(3497), SITE(144641)); truthy(t228097) ? t228097 : Value(0.0); })) * num(k_90268));
if (!truthy(s2_90270)) {
continue;
}
double d_90271 = ({ double t228099 = ({ Value t228098 = get(r_90269, NM(0), SITE(144642)); (num(t228098) - num(get(self, NM(1716), SITE(144643)))); }); Jhypot(t228099, num(get(r_90269, NM(88), SITE(144644)))); }); Value near13_90272 = ({ const Value t228100[] = {Value((1.25 - (d_90271 / 520.0)))}; call(G.lim4_4165, undefined, t228100, uint32_t(1)); });
if (less(near13_90272, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t228102 = get(r_90269, NM(1340), SITE(144645)); !truthy(t228102) ? t228102 : Value(({ Value t228101 = get(get(r_90269, NM(1340), SITE(144646)), NM(484), SITE(144647)); less(t228101, get(self, NM(104), SITE(144648)), 1); })); }))) {
(void)({ const Value t228103 = get(self, NM(94), SITE(144649)); ({ const Value t228104[] = {get(r_90269, NM(1340), SITE(144650)), Value((0.25 + (0.5 * num(({ const Value t228105 = self; invoke(t228105, NM(1250), SITE(144651), nullptr, uint32_t(0)); })))))}; invoke(t228103, NM(924), SITE(144652), t228104, uint32_t(2)); }); });
}
(void)({ const double t228106 = 0.0; set(r_90269, NM(97), Value(t228106), SITE(144653)); t228106; });
(void)({ const double t228112 = ({ Value t228111 = get(r_90269, NM(474), SITE(144654)); Jmax(num(t228111), num(add(({ Value t228110 = get(self, NM(104), SITE(144655)); add(t228110, Value(({ double t228109 = (num(near13_90272) * s2_90270); (t228109 * num(add(a2_90266, Value(({ double t228108 = (num(b_90267) - num(a2_90266)); (t228108 * num(({ const Value t228107 = self; invoke(t228107, NM(1250), SITE(144656), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_90269, NM(474), Value(t228112), SITE(144657)); t228112; });
}
}
return undefined;
}
// function 138066
Value w15954(const Call& c) { (void)c;     const Value t228723 = c[0]; needObject(t228723); Value title_90452 = get(t228723, NM(1865), SITE(145248)); Value by2_90453 = get(t228723, NM(1484), SITE(145249)); Value land_90454 = get(t228723, NM(63), SITE(145250)); 
return made(SHAPE(2184), {title_90452, by2_90453, land_90454});
}
// C4 138239
Value w15971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_90551 = c[0]; Value w_90552 = c[1]; Value t229149 = c[2]; if (t229149.undef()) t229149 = Value((-9.0)); Value d_90553 = t229149; Value t229150 = c[3]; if (t229150.undef()) t229150 = Value(object()); Value o_90554 = t229150; 
return ({ const Value t229151 = self; ({ const Value t229152[] = {k_90551, w_90552, d_90553, ({ Obj* t229153 = object(3); t229153->put(NM(1995), TX(197)); t229153->put(NM(718), Value((-0.15))); copyInto(t229153, o_90554); Value{t229153}; })}; invoke(t229151, NM(3430), SITE(145628), t229152, uint32_t(4)); }); });
}
// eddies 138670
Value w16019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90692 = c[0]; Value seed2_90693 = c[1]; Value t229671 = c[2]; if (t229671.undef()) t229671 = Value(0.0); Value h4_90694 = t229671; 
Value t_90695 = get(self, NM(104), SITE(146194)); double n3_90696 = ({ double t229676 = ({ double t229674 = (std::sin(({ double t229672 = (num(t_90695) * 1.27); (t229672 + (num(seed2_90693) * 5.0)); })) * 0.4); (t229674 + (std::sin(({ double t229673 = (num(t_90695) * 3.1); (t229673 + (num(seed2_90693) * 11.0)); })) * 0.3)); }); (t229676 + (std::sin(({ double t229675 = (num(t_90695) * 0.43); (t229675 + (num(seed2_90693) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t229681 = Jmin(1.0, (num(d_90692) / 800.0)); (t229681 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t229680 = ({ Value t229678; t229678 = ({ const Value t229679 = get(get(self, NM(3521), SITE(146195)), NM(599), SITE(146196)); if (t229679.none()) goto L229677; get(t229679, NM(245), SITE(146197)); }); L229677: t229678; }); !t229680.none() ? t229680 : Value(3.0); })))))); }) * ((0.9 * n3_90696) - 0.35))));
}
// function 139174
Value w16067(const Call& c) { (void)c;   const double t_90939 = num(c.fn->held_()[0]);  Value q3_90941 = c[0]; 
return Value(less(get(q3_90941, NM(6), SITE(146899)), Value(t_90939), 2));
}
// step 139178
Value w16068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_90942 = c[0]; 
if (!equal(on13_90942, Value(!!truthy(get(self, NM(81), SITE(146900)))))) {
{
(void)({ const Value t230448 = on13_90942; set(self, NM(81), t230448, SITE(146901)); t230448; });
(void)({ const Value t230449 = self; ({ const Value t230450[] = {Value((truthy(on13_90942) ? 0.5 : 0.12))}; invoke(t230449, NM(341), SITE(146902), t230450, uint32_t(1)); }); });
(void)({ const Value t230452 = ({ const Value t230451 = self; invoke(t230451, NM(2490), SITE(146903), nullptr, uint32_t(0)); }); set(self, NM(37), t230452, SITE(146904)); t230452; });
}
}
Value ok2_90943 = ({ const Value t230454 = ({ const Value t230453 = get(get(self, NM(167), SITE(146905)), NM(3433), SITE(146906)); !truthy(t230453) ? t230453 : Value(equal(get(get(get(self, NM(167), SITE(146907)), NM(3433), SITE(146908)), NM(499), SITE(146909)), TX(13545))); }); !truthy(t230454) ? t230454 : Value(less(get(self, NM(401), SITE(146910)), Value(0.0), 1)); });
if (truthy(({ const Value t230458 = get(self, NM(919), SITE(146911)); !truthy(t230458) ? t230458 : Value(((!truthy(ok2_90943) || ({ Value t230455 = get(get(self, NM(919), SITE(146912)), NM(3433), SITE(146913)); !equal(t230455, get(get(self, NM(167), SITE(146914)), NM(3433), SITE(146915))); })) || (!truthy(on13_90942) && (({ Value t230457 = ({ const Value t230456 = self; invoke(t230456, NM(2490), SITE(146916), nullptr, uint32_t(0)); }); (num(t230457) - num(get(self, NM(37), SITE(146917)))); }) > 6.0)))); }))) {
return ({ const Value t230459 = self; invoke(t230459, NM(924), SITE(146918), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_90942) || !truthy(ok2_90943)) || ({ Value t230461 = ({ const Value t230460 = self; invoke(t230460, NM(2490), SITE(146919), nullptr, uint32_t(0)); }); less(t230461, get(self, NM(1537), SITE(146920)), 0); }))) {
{
if (truthy(on13_90942)) {
return undefined;
}
(void)({ const double t230465 = ({ Value t230464 = ({ const Value t230462 = get(self, NM(37), SITE(146921)); !t230462.none() ? t230462 : Value(0.0); }); Jmin(num(t230464), num(({ const Value t230463 = self; invoke(t230463, NM(2490), SITE(146922), nullptr, uint32_t(0)); }))); }); set(self, NM(37), Value(t230465), SITE(146923)); t230465; });
return undefined;
}
}
(void)({ const Value t230467 = ({ const Value t230466 = self; invoke(t230466, NM(2490), SITE(146924), nullptr, uint32_t(0)); }); set(self, NM(37), t230467, SITE(146925)); t230467; });
if (!truthy(get(self, NM(73), SITE(146926)))) {
{
(void)({ const Value t230468 = self; invoke(t230468, NM(544), SITE(146927), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_90944 = ({ const Value t230469 = self; invoke(t230469, NM(470), SITE(146928), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(919), SITE(146935))) ? ({ Value t230470 = get(a2_90944, NM(6), SITE(146929)); less(t230470, Value((num(get(get(a2_90944, NM(529), SITE(146930)), NM(64), SITE(146931))) - 3.0)), 0); }) : ({ Value t230471 = get(a2_90944, NM(529), SITE(146932)); !equal(t230471, get(get(self, NM(919), SITE(146933)), NM(529), SITE(146934))); }))) {
(void)({ const Value t230472 = self; ({ const Value t230473[] = {get(a2_90944, NM(529), SITE(146936))}; invoke(t230472, NM(869), SITE(146937), t230473, uint32_t(1)); }); });
}
return undefined;
}
// pts3 140199
Value f16181(Value l_91423) { Globals& G = *now_; 
return ({ const Value t231860 = ({ const Value t231858 = ({ const Value t231857[] = {l_91423}; call(G.evened_131, undefined, t231857, uint32_t(1)); }); ({ const Value t231859[] = {Value(function(w16182, "", 2, {}, 2))}; invoke(t231858, NM(41), SITE(148122), t231859, uint32_t(1)); }); }); ({ const Value t231861[] = {Value(function(w16183, "", 1, {}, 2))}; invoke(t231860, NM(4), SITE(148123), t231861, uint32_t(1)); }); });
}
// function 140455
Value w16198(const Call& c) { (void)c;   const Value x_91493 = c.fn->held_()[0]; const double a2_91506 = num(c.fn->held_()[1]); const Value k_91495 = c.fn->held_()[2]; const double y_91507 = num(c.fn->held_()[3]); const double b_91508 = num(c.fn->held_()[4]); const double shake_91502 = num(c.fn->held_()[5]);   
(void)({ const Value t232147 = x_91493; invoke(t232147, NM(141), SITE(148366), nullptr, uint32_t(0)); });
(void)({ const Value t232148 = x_91493; ({ const Value t232149[] = {Value((a2_91506 - (0.17 * num(k_91495)))), Value(y_91507)}; invoke(t232148, NM(148), SITE(148367), t232149, uint32_t(2)); }); });
(void)({ const Value t232150 = x_91493; ({ const Value t232151[] = {Value((b_91508 + (0.1 * num(k_91495)))), Value(((y_91507 + (0.1 * num(k_91495))) + shake_91502)), Value(b_91508), Value((y_91507 - (0.1 * num(k_91495)))), Value(b_91508), Value((y_91507 - (0.75 * num(k_91495))))}; invoke(t232150, NM(340), SITE(148368), t232151, uint32_t(6)); }); });
(void)({ const Value t232152 = x_91493; ({ const Value t232153[] = {Value((b_91508 + (shake_91502 * 0.4))), Value((-9.0))}; invoke(t232152, NM(147), SITE(148369), t232153, uint32_t(2)); }); });
return undefined;
}
// mood 140865
Value w16221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_91668 = get(get(self, NM(3332), SITE(148796)), NM(82), SITE(148797));
return made(SHAPE(2242), {Value((less(h4_91668, Value(5.5), 1) && less(h4_91668, Value(17.5), 0))), Value(less(({ const Value t232674 = ({ Value t232672; t232672 = ({ const Value t232673 = get(self, NM(102), SITE(148798)); if (t232673.none()) goto L232671; get(t232673, NM(84), SITE(148799)); }); L232671: t232672; }); !t232674.none() ? t232674 : Value(15.0); }), Value(22.0), 1)), Value(!!truthy(get(get(self, NM(342), SITE(148800)), NM(1788), SITE(148801))))});
}
// wires 140898
Value w16233(const Call& c) { (void)c;      
return null;
}
// function 144294
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value x_93028 = c[0]; 
return made(SHAPE(2306), {get(({ Value t236296 = G.FAULTS_4360; element(t236296, get(x_93028, NM(166), SITE(152452))); }), NM(887), SITE(152453)), get(({ Value t236297 = G.FAULTS_4360; element(t236297, get(x_93028, NM(166), SITE(152454))); }), NM(110), SITE(152455))});
}
// function 144849
Value w16725(const Call& c) { (void)c;   const Value id_93161 = c.fn->held_()[0];  Value x_93167 = c[0]; 
return Value(({ Value t236589 = get(x_93167, NM(1), SITE(152687)); equal(t236589, Value(num(id_93161))); }));
}
// function 145307
Value w16775(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93325 = c.fn->held_()[0];  Value c3_93338 = c[0]; 
return ({ const Value t237476 = ({ const Value t237475[] = {s2_93325, c3_93338}; call(G.fit_4485, undefined, t237475, uint32_t(2)); }); !truthy(t237476) ? t237476 : Value((f4664(c3_93338) > 1200.0)); });
}
// function 146667
Value w16878(const Call& c) { (void)c;     Value m3_93558 = c[0]; 
return ({ const Value t238026 = get(m3_93558, NM(1998), SITE(153916)); !t238026.none() ? t238026 : Value(0.0); });
}
// function 146776
Value w16948(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93668 = c.fn->held_()[0]; const Value c2_93671 = c.fn->held_()[1]; const Value off3_93701 = c.fn->held_()[2];  Value h4_93705 = c[0]; 
Value have2_93706 = ({ const Value t238804 = ({ const Value t238803 = get(s2_93668, NM(3665), SITE(154684)); truthy(t238803) ? t238803 : Value(array()); }); ({ const Value t238805[] = {get(h4_93705, NM(97), SITE(154685))}; invoke(t238804, NM(249), SITE(154686), t238805, uint32_t(1)); }); });
return ({ const Value t238806[] = {get(h4_93705, NM(18), SITE(154687)), listed({TX(309), get(c2_93671, NM(1), SITE(154688)), get(h4_93705, NM(97), SITE(154689))}), made(SHAPE(2371), {get(h4_93705, NM(97), SITE(154690)), (truthy(have2_93706) ? Value(0.0) : get(h4_93705, NM(457), SITE(154691))), ({ const Value t238808 = glue({({ const Value t238807 = get(h4_93705, NM(456), SITE(154692)); truthy(t238807) ? t238807 : TX(26); }), (truthy(have2_93706) ? TX(14487) : TX(26))}); invoke(t238808, NM(1037), SITE(154693), nullptr, uint32_t(0)); }), off3_93701})}; call(G.ch_4550, undefined, t238806, uint32_t(3)); });
}
// market 146809
Value w16971(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93742 = c[0]; Value id_93743 = c[1]; 
Value l_93744 = ({ const Value t238900 = get(s2_93742, NM(1691), SITE(154774)); ({ const Value t238901[] = {Value(function(w16972, "", 1, {id_93743}, 2))}; invoke(t238900, NM(332), SITE(154775), t238901, uint32_t(1)); }); });
if (!truthy(l_93744)) {
return made(SHAPE(2378), {TX(3379), TX(1918), ({ Value t238903 = listed({TX(14513), TX(14514), TX(14515), TX(14516)}); element(t238903, ({ const Value t238902[] = {s2_93742}; call(G.tier_4476, undefined, t238902, uint32_t(1)); })); }), G.SCREENS_4553, ({ Arr* t238904 = array(3); spread(t238904, ({ const Value t238908 = ({ const Value t238906 = ({ Arr* t238905 = array(1); spread(t238905, get(s2_93742, NM(1691), SITE(154776))); Value{t238905}; }); ({ const Value t238907[] = {Value(function(w16973, "", 2, {}, 2))}; invoke(t238906, NM(21), SITE(154777), t238907, uint32_t(1)); }); }); ({ const Value t238909[] = {Value(function(w16974, "", 1, {s2_93742}, 2))}; invoke(t238908, NM(41), SITE(154778), t238909, uint32_t(1)); }); })); t238904->push(made(SHAPE(676), {TX(26), listed({made(SHAPE(2364), {TX(14506), listed({TX(14505)}), TX(14517)})})})); t238904->push(made(SHAPE(704), {Value(1.0), TX(14518), (truthy(({ const Value t238915 = lengthOf(get(s2_93742, NM(1931), SITE(154783)), SITE(154784)); !truthy(t238915) ? t238915 : Value(!truthy(get(s2_93742, NM(1926), SITE(154785)))); })) ? glue({TX(14440), ({ const Value t238910[] = {({ const Value t238911 = global(NM(39), SITE(154779)); ({ Arr* t238912 = array(1); spread(t238912, ({ const Value t238913 = get(s2_93742, NM(1931), SITE(154780)); ({ const Value t238914[] = {Value(function(w16975, "", 1, {}, 2))}; invoke(t238913, NM(41), SITE(154781), t238914, uint32_t(1)); }); })); const Value t238912r = invoke(t238911, NM(259), SITE(154782), t238912->a, uint32_t(t238912->n)); keep(t238912); t238912r; }); })}; call(G.money_4333, undefined, t238910, uint32_t(1)); })}) : TX(26)), (truthy(get(s2_93742, NM(1926), SITE(154788))) ? glue({TX(14519), ({ const Value t238916[] = {get(get(s2_93742, NM(1926), SITE(154786)), NM(92), SITE(154787))}; call(G.a_4357, undefined, t238916, uint32_t(1)); }), TX(14520)}) : TX(14521)), (truthy(({ const Value t238919 = get(s2_93742, NM(1926), SITE(154791)); truthy(t238919) ? t238919 : get(s2_93742, NM(1925), SITE(154792)); })) ? Value(array()) : ({ const Value t238917 = get(s2_93742, NM(1931), SITE(154789)); ({ const Value t238918[] = {Value(function(w16976, "", 2, {s2_93742}, 2))}; invoke(t238917, NM(452), SITE(154790), t238918, uint32_t(1)); }); }))})); Value{t238904}; })});
}
Value c2_93745 = get(l_93744, NM(910), SITE(154793)); Value clues_93746 = ({ const Value t238920 = get(l_93744, NM(1821), SITE(154794)); ({ const Value t238921[] = {Value(function(w16977, "", 1, {}, 2))}; invoke(t238920, NM(41), SITE(154795), t238921, uint32_t(1)); }); }); Value k_93747 = get(l_93744, NM(1986), SITE(154796));
return made(SHAPE(2379), {TX(3379), glue({({ const Value t238922[] = {get(c2_93745, NM(92), SITE(154797))}; call(G.carName_4350, undefined, t238922, uint32_t(1)); }), TX(2701), get(({ Value t238923 = G.CARS4_4344; element(t238923, get(c2_93745, NM(92), SITE(154798))); }), NM(374), SITE(154799))}), glue({get(l_93744, NM(80), SITE(154800)), TX(190), (truthy(get(l_93744, NM(1181), SITE(154802))) ? glue({TX(14522), ({ const Value t238924[] = {get(l_93744, NM(1181), SITE(154801))}; call(G.money_4333, undefined, t238924, uint32_t(1)); }), TX(2645)}) : TX(26))}), get(c2_93745, NM(92), SITE(154803)), ({ const Value t238925[] = {c2_93745}; call(G.coatOf_4413, undefined, t238925, uint32_t(1)); }), get(l_93744, NM(1), SITE(154804)), (truthy(get(l_93744, NM(3691), SITE(154805))) ? TX(26) : TX(14523)), listed({listed({TX(14524), ({ const Value t238926[] = {get(l_93744, NM(497), SITE(154806))}; call(G.money_4333, undefined, t238926, uint32_t(1)); })}), listed({TX(14525), glue({({ const Value t238927[] = {get(({ Value t238928 = G.CARS4_4344; element(t238928, get(c2_93745, NM(92), SITE(154807))); }), NM(1910), SITE(154808))}; call(G.money_4333, undefined, t238927, uint32_t(1)); }), TX(2674), ({ const Value t238929[] = {get(({ Value t238930 = G.CARS4_4344; element(t238930, get(c2_93745, NM(92), SITE(154809))); }), NM(1914), SITE(154810))}; call(G.money_4333, undefined, t238929, uint32_t(1)); })})}), listed({TX(14292), glue({get(({ Value t238931 = G.TYRES2_4358; element(t238931, get(get(c2_93745, NM(1664), SITE(154811)), NM(9), SITE(154812))); }), NM(18), SITE(154813)), TX(2701), get(get(c2_93745, NM(1664), SITE(154814)), NM(37), SITE(154815)), TX(4454)})}), listed({TX(3396), ({ const Value t238932[] = {get(s2_93742, NM(864), SITE(154816))}; call(G.money_4333, undefined, t238932, uint32_t(1)); })})}), f4782(s2_93742, c2_93745), listed({TX(3379)}), listed({made(SHAPE(679), {TX(14526), ({ const Value t238951 = ({ Arr* t238933 = array(3); spread(t238933, (truthy(({ const Value t238934 = get(l_93744, NM(3691), SITE(154820)); truthy(t238934) ? t238934 : get(l_93744, NM(1985), SITE(154821)); })) ? (truthy(lengthOf(clues_93746, SITE(154818))) ? clues_93746 : listed({(truthy(get(l_93744, NM(1985), SITE(154817))) ? TX(14428) : TX(14527))})) : (truthy(get(l_93744, NM(3372), SITE(154819))) ? Value(array()) : listed({TX(14528)})))); spread(t238933, (truthy(get(l_93744, NM(3372), SITE(154829))) ? listed({(truthy(lengthOf(get(l_93744, NM(3372), SITE(154827)), SITE(154828))) ? ({ const Value t238939 = ({ const Value t238937 = ({ const Value t238935 = get(l_93744, NM(3372), SITE(154822)); ({ const Value t238936[] = {Value(function(w16978, "", 1, {}, 2))}; invoke(t238935, NM(41), SITE(154823), t238936, uint32_t(1)); }); }); ({ const Value t238938[] = {global(NM(481), SITE(154824))}; invoke(t238937, NM(4), SITE(154825), t238938, uint32_t(1)); }); }); ({ const Value t238940[] = {TX(190)}; invoke(t238939, NM(42), SITE(154826), t238940, uint32_t(1)); }); }) : TX(14529))}) : Value(array()))); spread(t238933, (truthy(k_93747) ? listed({glue({get(({ Value t238941 = G.HANDS_4368; element(t238941, get(k_93747, NM(889), SITE(154830))); }), NM(18), SITE(154831)), TX(14530), ({ const Value t238942[] = {get(k_93747, NM(1817), SITE(154832))}; call(G.cond_4549, undefined, t238942, uint32_t(1)); }), TX(14531), ({ const Value t238943[] = {get(k_93747, NM(1837), SITE(154833))}; call(G.cond_4549, undefined, t238943, uint32_t(1)); }), TX(14532), ({ const Value t238944[] = {get(k_93747, NM(1845), SITE(154834))}; call(G.cond_4549, undefined, t238944, uint32_t(1)); }), TX(2606), (truthy(({ const Value t238950 = lengthOf(get(k_93747, NM(3692), SITE(154840)), SITE(154841)); truthy(t238950) ? t238950 : get(l_93744, NM(962), SITE(154842)); })) ? add(({ const Value t238948 = ({ const Value t238946 = ({ Arr* t238945 = array(2); spread(t238945, get(k_93747, NM(3692), SITE(154835))); spread(t238945, (truthy(get(l_93744, NM(962), SITE(154837))) ? listed({get(l_93744, NM(962), SITE(154836))}) : Value(array()))); Value{t238945}; }); ({ const Value t238947[] = {Value(function(w16979, "", 1, {}, 2))}; invoke(t238946, NM(41), SITE(154838), t238947, uint32_t(1)); }); }); ({ const Value t238949[] = {TX(2606)}; invoke(t238948, NM(42), SITE(154839), t238949, uint32_t(1)); }); }), TX(2645)) : TX(14533))})}) : Value(array()))); Value{t238933}; }); ({ const Value t238952[] = {TX(190)}; invoke(t238951, NM(42), SITE(154843), t238952, uint32_t(1)); }); }), listed({({ const Value t238953[] = {TX(14534), listed({TX(14535), get(l_93744, NM(1), SITE(154844))}), made(SHAPE(689), {TX(14523), (truthy(get(l_93744, NM(3691), SITE(154845))) ? TX(14536) : TX(26))})}; call(G.ch_4550, undefined, t238953, uint32_t(3)); }), ({ const Value t238954[] = {TX(14537), listed({TX(14538), get(l_93744, NM(1), SITE(154846))}), made(SHAPE(685), {Value(1.0), TX(14539), (truthy(get(l_93744, NM(1985), SITE(154847))) ? TX(13965) : TX(26))})}; call(G.ch_4550, undefined, t238954, uint32_t(3)); }), ({ const Value t238955[] = {TX(14540), listed({TX(13300), get(l_93744, NM(1), SITE(154848)), TX(2730)}), made(SHAPE(684), {Value(50.0), TX(14541), (truthy(k_93747) ? TX(13966) : TX(26))})}; call(G.ch_4550, undefined, t238955, uint32_t(3)); }), ({ const Value t238956[] = {TX(14542), listed({TX(13300), get(l_93744, NM(1), SITE(154849)), TX(2732)}), made(SHAPE(684), {Value(140.0), TX(14436), (truthy(k_93747) ? TX(13966) : TX(26))})}; call(G.ch_4550, undefined, t238956, uint32_t(3)); })})}), made(SHAPE(679), {TX(14543), ({ const Value t238957[] = {s2_93742, c2_93745}; call(G.toRace_4432, undefined, t238957, uint32_t(2)); }), Value(array())}), made(SHAPE(676), {TX(14544), ({ Arr* t238958 = array(3); t238958->push(({ const Value t238959[] = {TX(14545), listed({TX(4331), get(l_93744, NM(1), SITE(154850))}), made(SHAPE(689), {TX(14546), (truthy(get(l_93744, NM(1987), SITE(154851))) ? TX(13967) : TX(26))})}; call(G.ch_4550, undefined, t238959, uint32_t(3)); })); t238958->push(({ const Value t238960[] = {TX(14547), listed({TX(4333), get(l_93744, NM(1), SITE(154852))}), made(SHAPE(2380), {get(l_93744, NM(497), SITE(154853)), Value(true), (less(lengthOf(get(s2_93742, NM(1375), SITE(154854)), SITE(154855)), Value(4.0), 3) ? TX(14548) : TX(26))})}; call(G.ch_4550, undefined, t238960, uint32_t(3)); })); spread(t238958, (less(get(l_93744, NM(497), SITE(154866)), Value(12000.0), 3) ? listed({({ const Value t238961[] = {TX(14549), listed({TX(4334), get(l_93744, NM(1), SITE(154856))}), made(SHAPE(684), {({ const Value t238962[] = {Value((num(get(l_93744, NM(497), SITE(154857))) * 0.35))}; call(G.round52_4334, undefined, t238962, uint32_t(1)); }), glue({TX(14550), ({ const Value t238963[] = {Value((({ Value t238965 = get(l_93744, NM(497), SITE(154858)); (num(t238965) - num(({ const Value t238964[] = {Value((num(get(l_93744, NM(497), SITE(154859))) * 0.35))}; call(G.round52_4334, undefined, t238964, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4333, undefined, t238963, uint32_t(1)); }), TX(14551)}), (less(get(s2_93742, NM(18), SITE(154865)), Value(40.0), 0) ? TX(14552) : (truthy(get(s2_93742, NM(1887), SITE(154864))) ? TX(14553) : (({ Value t238967 = get(get(s2_93742, NM(1852), SITE(154862)), NM(3693), SITE(154863)); less(t238967, ({ const Value t238966[] = {s2_93742}; call(G.stamp2_4429, undefined, t238966, uint32_t(1)); }), 1); }) ? TX(14056) : (less(lengthOf(get(s2_93742, NM(1375), SITE(154860)), SITE(154861)), Value(4.0), 3) ? TX(14548) : TX(26)))))})}; call(G.ch_4550, undefined, t238961, uint32_t(3)); })}) : Value(array()))); Value{t238958}; })})})});
}
// function 146813
Value w16978(const Call& c) { Globals& G = *now_; (void)c;     Value k2_93756 = c[0]; 
return element(G.SAW_4488, k2_93756);
}
// function 147766
Value w17094(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94008 = c[0]; 
return ({ const Value t239724[] = {p2_94008, made(SHAPE(568), {TX(14653)})}; call(G.mug_1371, undefined, t239724, uint32_t(2)); });
}
// ALWAYS 148409
Value w17189(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_4696;
}
// idle 148427
Value w17207(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6327;
}
// cat2 148762
Value w17254(const Call& c) { (void)c;     Value p_94371 = c[0]; Value t_94372 = c[1]; Value t240648 = c[2]; if (t240648.undef()) t240648 = Value(object()); Value s2_94373 = t240648; 
Value f3_94374 = TX(14743); Value d_94375 = TX(14744); double br_94376 = (std::sin((num(t_94372) * 1.7)) * 0.006); double ear_94377 = ((Jmod(num(t_94372), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_94373, NM(746), SITE(156642)))) {
{
(void)({ const Value t240649 = p_94371; ({ const Value t240650[] = {glue({TX(14745), Value((0.06 + (0.03 * std::sin((num(t_94372) * 1.6)))))}), Value(0.0), f3_94374, Value(0.035)}; invoke(t240649, NM(766), SITE(156643), t240650, uint32_t(4)); }); });
(void)({ const Value t240651 = p_94371; ({ const Value t240652[] = {TX(14746), f3_94374}; invoke(t240651, NM(766), SITE(156644), t240652, uint32_t(2)); }); });
(void)({ const Value t240653 = p_94371; ({ const Value t240654[] = {Value((-0.03)), Value(0.34), Value(function(w17255, "", 1, {t_94372, f3_94374, d_94375, Value(ear_94377)}, 2))}; invoke(t240653, NM(410), SITE(156645), t240654, uint32_t(3)); }); });
(void)({ const Value t240655 = p_94371; ({ const Value t240656[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(14747), Value(0.0)}; invoke(t240655, NM(108), SITE(156646), t240656, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t240657 = p_94371; ({ const Value t240658[] = {glue({TX(14748), Value((0.2 + br_94376)), TX(3477), Value((0.25 + br_94376)), TX(14749)}), f3_94374}; invoke(t240657, NM(766), SITE(156647), t240658, uint32_t(2)); }); });
for (Walk t240659(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t240659.next();) { const Value t240660 = listOf(t240659.now()); Value a2_94379 = element(t240660, 0.0); Value b_94380 = element(t240660, 1.0);
(void)({ const Value t240661 = p_94371; ({ const Value t240662[] = {listed({listed({a2_94379, add(b_94380, Value(br_94376))}), listed({add(a2_94379, Value(0.015)), Value((num(b_94380) - 0.07))})}), d_94375, Value(0.014)}; invoke(t240661, NM(168), SITE(156648), t240662, uint32_t(3)); }); });
}
(void)({ const Value t240663 = p_94371; ({ const Value t240664[] = {glue({TX(14750), Value(((-0.02) + (truthy(get(s2_94373, NM(2109), SITE(156649))) ? (0.02 * std::sin((num(t_94372) * 9.0))) : 0.0))), TX(14751)}), Value(0.0), f3_94374, Value(0.045)}; invoke(t240663, NM(766), SITE(156650), t240664, uint32_t(4)); }); });
(void)({ const Value t240665 = p_94371; ({ const Value t240666[] = {TX(14752), Value(0.0), TX(14747), Value(0.045)}; invoke(t240665, NM(766), SITE(156651), t240666, uint32_t(4)); }); });
(void)({ const Value t240667 = p_94371; ({ const Value t240668[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_94373, NM(616), SITE(156652))) ? 0.07 : 0.0))), Value(function(w17256, "", 1, {t_94372, f3_94374, d_94375, s2_94373, Value(ear_94377)}, 2))}; invoke(t240667, NM(410), SITE(156653), t240668, uint32_t(3)); }); });
return undefined;
}
// pinion 150384
Value w17499(const Call& c) { (void)c;     Value p_94907 = c[0]; 
(void)({ const Value t242083 = p_94907; ({ const Value t242084[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3775)}; invoke(t242083, NM(108), SITE(157718), t242084, uint32_t(5)); }); });
(void)({ const Value t242085 = p_94907; ({ const Value t242086[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(14927)}; invoke(t242085, NM(108), SITE(157719), t242086, uint32_t(5)); }); });
(void)({ const Value t242087 = p_94907; ({ const Value t242088[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(14923)}; invoke(t242087, NM(584), SITE(157720), t242088, uint32_t(2)); }); });
for (Walk t242089(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t242089.next();) { const Value t242090 = listOf(t242089.now()); Value a2_94908 = element(t242090, 0.0); Value b_94909 = element(t242090, 1.0);
(void)({ const Value t242091 = p_94907; ({ const Value t242092[] = {(truthy(b_94909) ? listed({listed({Value(0.132), add(a2_94908, Value(0.004))}), listed({Value(0.2), add(a2_94908, Value(0.01))}), listed({Value(0.2), add(a2_94908, Value(0.02))}), listed({Value(0.132), add(a2_94908, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_94908) - 0.006))}), listed({Value(0.19), Value((num(a2_94908) - 0.008))}), listed({Value(0.16), add(a2_94908, Value(0.004))})})), (truthy(b_94909) ? TX(1643) : TX(3725)), Value(1.0), Value(0.003)}; invoke(t242091, NM(584), SITE(157721), t242092, uint32_t(4)); }); });
}
(void)({ const Value t242093 = p_94907; ({ const Value t242094[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(3975), Value(0.008)}; invoke(t242093, NM(168), SITE(157722), t242094, uint32_t(3)); }); });
(void)({ const Value t242095 = p_94907; ({ const Value t242096[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(3973), Value(1.0), Value(0.004)}; invoke(t242095, NM(108), SITE(157723), t242096, uint32_t(7)); }); });
(void)({ const Value t242097 = p_94907; ({ const Value t242098[] = {TX(14928), Value(0.272), Value(0.063), Value(0.022), TX(4056)}; invoke(t242097, NM(104), SITE(157724), t242098, uint32_t(5)); }); });
(void)({ const Value t242099 = p_94907; ({ const Value t242100[] = {TX(14929), Value(0.272), Value(0.036), Value(0.022), TX(4056)}; invoke(t242099, NM(104), SITE(157725), t242100, uint32_t(5)); }); });
return undefined;
}
// function 150841
Value w17535(const Call& c) { (void)c;   const double u_94997 = num(c.fn->held_()[0]);  Value p2_95001 = c[0]; 
(void)({ const Value t242333 = p2_95001; ({ const Value t242334[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4018)}; invoke(t242333, NM(584), SITE(157894), t242334, uint32_t(2)); }); });
(void)({ const Value t242335 = p2_95001; ({ const Value t242336[] = {TX(14960), Value(0.0), Value(0.03), Value(0.03), TX(3813)}; invoke(t242335, NM(104), SITE(157895), t242336, uint32_t(5)); }); });
if ((u_94997 < 0.15)) {
(void)({ const Value t242337 = p2_95001; ({ const Value t242338[] = {Value(0.0), Value(0.1), Value((0.02 + (u_94997 * 0.2))), Value(0.0), Value(M_PI), TX(14961), Value(0.005)}; invoke(t242337, NM(158), SITE(157896), t242338, uint32_t(7)); }); });
}
return undefined;
}
// function 151136
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95155 = c[0]; 
const Value t242817 = c2_95155; needObject(t242817); Value P14_95156 = get(t242817, NM(614), SITE(158255)); Value w_95157 = ({ const Value t242818[] = {TX(2726), get(P14_95156, NM(426), SITE(158256))}; construct(G.Way2_4614, t242818, uint32_t(2)); });
(void)({ const Value t242829 = ({ const Value t242827 = ({ const Value t242825 = ({ const Value t242823 = ({ const Value t242821 = ({ const Value t242819 = w_95157; ({ const Value t242820[] = {Value(1.0)}; invoke(t242819, NM(625), SITE(158257), t242820, uint32_t(1)); }); }); ({ const Value t242822[] = {TX(720), Value(3.0)}; invoke(t242821, NM(902), SITE(158258), t242822, uint32_t(2)); }); }); ({ const Value t242824[] = {TX(1207), Value(3.0)}; invoke(t242823, NM(902), SITE(158259), t242824, uint32_t(2)); }); }); ({ const Value t242826[] = {TX(940), Value(1.6)}; invoke(t242825, NM(902), SITE(158260), t242826, uint32_t(2)); }); }); ({ const Value t242828[] = {TX(1044), Value(2.6)}; invoke(t242827, NM(902), SITE(158261), t242828, uint32_t(2)); }); }); invoke(t242829, NM(65), SITE(158262), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95157, NM(104), SITE(158263)), Value(array()), Value(array()), Value(function(w17596, "at", 1, {w_95157}, 2))});
}
// at 151139
Value w17596(const Call& c) { (void)c;   const Value w_95157 = c.fn->held_()[0];  Value t_95158 = c[0]; 
return made(SHAPE(2420), {({ const Value t242830 = w_95157; ({ const Value t242831[] = {t_95158}; invoke(t242830, NM(6), SITE(158264), t242831, uint32_t(1)); }); })});
}
// rest 151170
Value w17614(const Call& c) { (void)c;      
return Value(0.0);
}
// offer 151693
Value w17688(const Call& c) { Globals& G = *now_; (void)c;     Value d_95413 = c[0]; 
return made(SHAPE(2447), {(truthy(({ const Value t243535[] = {d_95413}; call(G.kin2_4777, undefined, t243535, uint32_t(1)); })) ? TX(2637) : TX(2638)), listed({({ Obj* t243536 = object(6); copyInto(t243536, d_95413); t243536->put(NM(398), TX(2185)); t243536->put(NM(909), TX(3112)); t243536->put(NM(82), Value(18.4)); t243536->put(NM(468), Value(0.0)); t243536->put(NM(869), Value(function(w17689, "play", 1, {d_95413}, 0))); Value{t243536}; })})});
}
// function 151801
Value w17714(const Call& c) { (void)c;   const Value G15_95451 = c.fn->held_()[0]; const Value j_95454 = c.fn->held_()[1];  Value p2_95458 = c[0]; 
return ({ const Value t243627 = p2_95458; ({ const Value t243628[] = {Value((num(get(G15_95451, NM(512), SITE(158727))) - 0.74)), add(Value((0.5 - num(get(get(G15_95451, NM(513), SITE(158728)), NM(108), SITE(158729))))), j_95454), Value(function(w17715, "", 1, {}, 2))}; invoke(t243627, NM(410), SITE(158730), t243628, uint32_t(3)); }); });
}
// stream5 152778
Value w17754(const Call& c) { (void)c;     Value x_95587 = c[0]; Value X_95588 = c[1]; Value Y_95589 = c[2]; Value k_95590 = c[3]; Value t_95591 = c[4]; Value high4_95592 = c[5]; 
(void)({ const Value t243832 = TX(72); set(x_95587, NM(139), t243832, SITE(158855)); t243832; });
{ double i_95593 = 0.0;
for (; (i_95593 < 26.0); (i_95593 = (i_95593 + 1.0))) {
{
const Value t243834 = listOf(f48(t_95591, Value(5.0), Value(i_95593), Value(7.0))); Value u_95594 = element(t243834, 0.0); Value r_95595 = element(t243834, 1.0); double v_95596 = (1.1 + (1.5 * num(({ const Value t243835[] = {Value(1.0)}; call(r_95595, undefined, t243835, uint32_t(1)); })))); double h4_95597 = (0.1 + (0.5 * num(({ const Value t243836[] = {Value(2.0)}; call(r_95595, undefined, t243836, uint32_t(1)); })))); double a2_95598 = ((v_95596 * num(u_95594)) * 0.75); double b_95599 = ({ double t243837 = ((h4_95597 * num(u_95594)) * 0.6); (t243837 - (((1.1 * num(u_95594)) * num(u_95594)) * 0.5)); });
if ((b_95599 < (-num(high4_95592)))) {
continue;
}
(void)({ const Value t243838 = glue({TX(1471), Value(double(i32((225.0 - (95.0 * num(u_95594)))) | i32(0.0))), TX(25), Value(double(i32((150.0 - (110.0 * num(u_95594)))) | i32(0.0))), TX(25), Value((1.0 - num(u_95594))), TX(76)}); set(x_95587, NM(140), t243838, SITE(158856)); t243838; });
(void)({ const double t243839 = Jmax(1.0, (0.009 * num(k_95590))); set(x_95587, NM(144), Value(t243839), SITE(158857)); t243839; });
(void)({ const Value t243840 = x_95587; invoke(t243840, NM(141), SITE(158858), nullptr, uint32_t(0)); });
(void)({ const Value t243841 = x_95587; ({ const Value t243842[] = {add(X_95588, Value((a2_95598 * num(k_95590)))), Value((num(Y_95589) - (b_95599 * num(k_95590))))}; invoke(t243841, NM(148), SITE(158859), t243842, uint32_t(2)); }); });
(void)({ const Value t243843 = x_95587; ({ const Value t243844[] = {add(X_95588, Value(((a2_95598 + (0.09 * v_95596)) * num(k_95590)))), Value((num(Y_95589) - ((b_95599 + ((h4_95597 - (1.8 * num(u_95594))) * 0.05)) * num(k_95590))))}; invoke(t243843, NM(147), SITE(158860), t243844, uint32_t(2)); }); });
(void)({ const Value t243845 = x_95587; invoke(t243845, NM(145), SITE(158861), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// standBack 152855
Value w17755(const Call& c) { (void)c;     Value t_95600 = c[0]; Value c2_95601 = c[1]; Value far6_95602 = c[2]; Value d_95603 = c[3]; 
Value from3_95604 = add(far6_95602, Value((num(d_95603) * 0.55))); Value to_95605 = add(far6_95602, Value((num(d_95603) * 1.35)));
return ({ Value t243846 = get(c2_95601, NM(889), SITE(158862)); Value t243847 = listed({listed({Value(8.7), from3_95604, TX(3827)}), listed({Value(9.0), from3_95604, TX(652), made(SHAPE(828), {Value(1.0)})}), listed({Value(9.7), to_95605, TX(652)}), listed({Value(10.7), to_95605, TX(652)}), listed({Value(11.4), to_95605, (equal(get(c2_95601, NM(889), SITE(158863)), TX(2730)) ? TX(781) : TX(931))})}); f4980(t_95600, t243846, t243847, made(SHAPE(177), {Value((-num(d_95603)))})); });
}
// function 153338
Value w17827(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95765 = c.fn->held_()[0]; const Value a2_95761 = c.fn->held_()[1]; const Value P14_95760 = c.fn->held_()[2];  Value p_95766 = c[0]; 
Value u_95767 = ({ const Value t244177[] = {t_95765, Value(0.6), Value(4.8)}; call(G.S23_4858, undefined, t244177, uint32_t(3)); }); Value x_95768 = ({ const Value t244178[] = {add(a2_95761, Value(0.3)), Value((num(get(P14_95760, NM(168), SITE(159131))) - 1.3)), u_95767}; call(G.mix28_4855, undefined, t244178, uint32_t(3)); });
{ double n3_95769 = 0.0;
for (; (n3_95769 < 9.0); (n3_95769 = (n3_95769 + 1.0))) {
(void)({ const Value t244180 = p_95766; ({ const Value t244181[] = {Value((num(add(x_95768, Value((Jmod(n3_95769, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_95769 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_95769) & i32(1.0))) ? TX(3619) : TX(15137)), Value(0.0)}; invoke(t244180, NM(94), SITE(159132), t244181, uint32_t(5)); }); });
} }
return undefined;
}
// at 153427
Value w17850(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_95841 = c.fn->held_()[0]; const Value h4_95839 = c.fn->held_()[1]; const Value k_95838 = c.fn->held_()[2]; const double a2_95837 = num(c.fn->held_()[3]);  Value t_95842 = c[0]; 
Value f3_95843 = ({ const Value t244380[] = {Value(((num(t_95842) - num(t0_95841)) / 0.34))}; call(G.clamp41_4854, undefined, t244380, uint32_t(1)); }); double b_95844 = (less(t_95842, add(t0_95841, Value(0.34)), 1) ? ({ double t244381 = (std::fabs(std::sin((((num(t_95842) - num(t0_95841)) - 0.34) * 11.0))) * 0.16); (t244381 * std::exp(((-((num(t_95842) - num(t0_95841)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2435), {({ const Value t244382 = h4_95839; ({ const Value t244383[] = {t_95842}; invoke(t244382, NM(6), SITE(159288), t244383, uint32_t(1)); }); }), listed({({ const Value t244384 = k_95838; ({ const Value t244385[] = {t_95842}; invoke(t244384, NM(6), SITE(159289), t244385, uint32_t(1)); }); })}), (truthy(({ const Value t244386[] = {t_95842, t0_95841, add(t0_95841, Value(2.0))}; call(G.on9_4859, undefined, t244386, uint32_t(3)); })) ? listed({Value(function(w17851, "", 1, {Value(a2_95837), f3_95843, Value(b_95844)}, 2))}) : Value(array()))});
}
// lim7 153616
Value w17912(const Call& c) { (void)c;     Value v_95972 = c[0]; Value a2_95973 = c[1]; Value b_95974 = c[2]; 
return Value(Jmax(num(a2_95973), Jmin(num(b_95974), num(v_95972))));
}
// function 153792
Value w17928(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_96021 = c.fn->held_()[0]; const Value q2_96026 = c.fn->held_()[1]; const Value v_96023 = c.fn->held_()[2];   
if (equal(({ const Value t244892 = get(self, NM(81), SITE(159711)); ({ const Value t244893[] = {who4_96021}; invoke(t244892, NM(159), SITE(159712), t244893, uint32_t(1)); }); }), q2_96026)) {
(void)({ const Value t244894 = get(self, NM(81), SITE(159713)); ({ const Value t244895[] = {who4_96021}; invoke(t244894, NM(476), SITE(159714), t244895, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t244897 = v_96023; invoke(t244897, NM(3371), SITE(159715), nullptr, uint32_t(0)); });
}
 catch (Thrown& t244896) { (void)t244896; 
} }
return undefined;
}
// function 154041
Value w17953(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_96074 = c.fn->held_()[0];  Value k_96091 = c[0]; 
return ({ const Value t245090[] = {I2_96074, k_96091}; call(G.takes_4894, undefined, t245090, uint32_t(2)); });
}
// function 155016
Value w18117(const Call& c) { (void)c;   const Value c3_96571 = c.fn->held_()[0];  Value q2_96572 = c[0]; 
return Value(({ Value t246872 = get(q2_96572, NM(1), SITE(161675)); equal(t246872, get(c3_96571, NM(1), SITE(161676))); }));
}
// function 156617
Value w18355(const Call& c) { (void)c;   const Value f3_97361 = c.fn->held_()[0];  Value __97362 = c[0]; Value i_97363 = c[1]; 
return ({ const Value t248760[] = {Value((num(i_97363) / 69.0))}; call(f3_97361, undefined, t248760, uint32_t(1)); });
}
// prepare 156923
Value w18390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_97466 = c[0]; 
for (Walk t249180((truthy(all6_97466) ? listed({TX(1068), TX(653), get(get(self, NM(1106), SITE(163355)), NM(909), SITE(163356))}) : listed({TX(1068), TX(653), TX(15484), TX(2807), TX(2806), TX(2809)}))); t249180.next();) { Value k_97467 = t249180.now();
if (!truthy(element(get(self, NM(3809), SITE(163357)), k_97467))) {
{
(void)({ const Value t249181 = self; ({ const Value t249182[] = {k_97467}; invoke(t249181, NM(3818), SITE(163358), t249182, uint32_t(1)); }); });
if (!truthy(all6_97466)) {
return undefined;
}
}
}
}
return undefined;
}
// function 157357
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97754 = c[0]; 
(void)({ const Value t249916 = p2_97754; ({ const Value t249917[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t249918 = p2_97754; ({ const Value t249919[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5332)}), listed({Value(0.5), TX(15573)}), listed({Value(1.0), TX(1615)})}; invoke(t249918, NM(201), SITE(164019), t249919, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t249916, NM(584), SITE(164020), t249917, uint32_t(4)); }); });
{ double i_97755 = 0.0;
for (; (i_97755 < 5.0); (i_97755 = (i_97755 + 1.0))) {
(void)({ const Value t249921 = p2_97754; ({ const Value t249922[] = {listed({listed({Value((0.036 + (i_97755 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_97755 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_97755, 2.0))))}), listed({Value((0.041 + (i_97755 * 0.0075))), Value((-0.0048))})}), TX(6534), Value(0.0)}; invoke(t249921, NM(584), SITE(164021), t249922, uint32_t(3)); }); });
} }
(void)({ const Value t249923 = p2_97754; ({ const Value t249924[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1680), Value(0.0014)}; invoke(t249923, NM(168), SITE(164022), t249924, uint32_t(3)); }); });
(void)({ const Value t249925 = p2_97754; ({ const Value t249926[] = {TX(15574), TX(204)}; invoke(t249925, NM(766), SITE(164023), t249926, uint32_t(2)); }); });
(void)({ const Value t249927 = p2_97754; ({ const Value t249928[] = {Value(0.002), Value(0.0), Value(0.0042), TX(6534), G.INK18_5023, Value(0.001)}; invoke(t249927, NM(94), SITE(164024), t249928, uint32_t(6)); }); });
(void)({ const Value t249929 = p2_97754; ({ const Value t249930[] = {TX(15575), TX(5520), Value(0.0)}; invoke(t249929, NM(766), SITE(164025), t249930, uint32_t(3)); }); });
(void)({ const Value t249931 = p2_97754; ({ const Value t249932[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(15576), Value(0.0014)}; invoke(t249931, NM(168), SITE(164026), t249932, uint32_t(3)); }); });
return undefined;
}
// night9 158398
Value w18584(const Call& c) { (void)c;     Value p_98366 = c[0]; Value w_98367 = c[1]; Value h4_98368 = c[2]; Value a2_98369 = c[3]; Value b_98370 = c[4]; 
(void)({ const Value t251317 = p_98366; ({ const Value t251318[] = {Value((-0.1)), Value((-0.1)), add(w_98367, Value(0.2)), add(h4_98368, Value(0.2)), ({ const Value t251319 = p_98366; ({ const Value t251320[] = {Value(0.0), Value(0.0), Value(0.0), h4_98368, listed({Value(0.0), b_98370}), listed({Value(1.0), a2_98369})}; invoke(t251319, NM(201), SITE(164941), t251320, uint32_t(6)); }); }), Value(0.0)}; invoke(t251317, NM(108), SITE(164942), t251318, uint32_t(6)); }); });
return undefined;
}
// function 158526
Value w18604(const Call& c) { Globals& G = *now_; (void)c;   const double w_98460 = num(c.fn->held_()[0]); const Value k_98458 = c.fn->held_()[1];  Value p2_98470 = c[0]; 
double W8_98471 = (w_98460 / num(k_98458));
{ double i_98472 = 0.0;
for (; (i_98472 < 15.0); (i_98472 = (i_98472 + 1.0))) {
{
double a2_98473 = (0.3 + ((W8_98471 - 0.6) * num(({ const Value t251575[] = {Value(i_98472), Value(2.0)}; call(G.hash_29, undefined, t251575, uint32_t(2)); })))); double l_98474 = (0.25 + (0.7 * num(({ const Value t251576[] = {Value(i_98472), Value(3.0)}; call(G.hash_29, undefined, t251576, uint32_t(2)); }))));
(void)({ const Value t251577 = p2_98470; ({ const Value t251578[] = {listed({listed({Value(a2_98473), Value(0.05)}), listed({Value((a2_98473 + (0.16 * (num(({ const Value t251579[] = {Value(i_98472), Value(4.0)}; call(G.hash_29, undefined, t251579, uint32_t(2)); })) - 0.5)))), Value(l_98474)})}), (truthy(Jmod(i_98472, 2.0)) ? TX(15766) : TX(15767)), Value(0.025)}; invoke(t251577, NM(168), SITE(165044), t251578, uint32_t(3)); }); });
}
} }
(void)({ const Value t251580 = p2_98470; ({ const Value t251581[] = {Value(0.0), Value(0.02), Value(W8_98471), Value(0.02), TX(15768), Value(0.0)}; invoke(t251580, NM(108), SITE(165045), t251581, uint32_t(6)); }); });
return undefined;
}
// phorn 159008
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98665 = c[0]; 
return (truthy(get(q2_98665, NM(1970), SITE(165271))) ? made(SHAPE(2575), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6242), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(923), Value((-13.0)), Value(0.5)})}), Value(function(w18676, "back", 1, {}, 2)), Value(function(w18677, "live", 2, {}, 2))}) : made(SHAPE(2578), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5120, listed({listed({Value(0.4), TX(13659), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(13660), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(13661), Value((-7.0)), Value(0.6)})}), Value(function(w18679, "back", 3, {}, 2)), Value(function(w18680, "live", 2, {}, 2))}));
}
// function 159087
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98698 = c[0]; 
(void)({ const Value t252191[] = {p3_98698, made(SHAPE(568), {TX(15846)})}; call(G.drum_1374, undefined, t252191, uint32_t(2)); });
(void)({ const Value t252192 = p3_98698; ({ const Value t252193[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(15847), G.INK21_5095, Value(0.01)}; invoke(t252192, NM(108), SITE(165298), t252193, uint32_t(7)); }); });
(void)({ const Value t252194 = p3_98698; ({ const Value t252195[] = {TX(15848), TX(6491), G.INK21_5095, Value(0.008)}; invoke(t252194, NM(766), SITE(165299), t252195, uint32_t(4)); }); });
(void)({ const Value t252196 = p3_98698; ({ const Value t252197[] = {Value(0.255), Value(0.465), Value(0.011), TX(15792), Value(0.0)}; invoke(t252196, NM(94), SITE(165300), t252197, uint32_t(5)); }); });
(void)({ const Value t252198 = p3_98698; ({ const Value t252199[] = {Value(0.325), Value(0.465), Value(0.011), TX(15792), Value(0.0)}; invoke(t252198, NM(94), SITE(165301), t252199, uint32_t(5)); }); });
(void)({ const Value t252200 = p3_98698; ({ const Value t252201[] = {Value(0.29), Value(0.37), Value(0.014), TX(1692), Value(0.0)}; invoke(t252200, NM(94), SITE(165302), t252201, uint32_t(5)); }); });
return undefined;
}
// function 159694
Value w18798(const Call& c) { (void)c;   const Value E2_98972 = c.fn->held_()[0]; const Value t_98974 = c.fn->held_()[1];  Value p2_98978 = c[0]; 
return ({ const Value t253032 = E2_98972; ({ const Value t253033[] = {p2_98978, t_98974}; invoke(t253032, NM(768), SITE(165692), t253033, uint32_t(2)); }); });
}
// near12 159711
Value w18803(const Call& c) { (void)c;     Value v_98984 = c[0]; 
return ({ const Value t253043 = Value((less(v_98984, Value(1000.0), 3) ? (Jround((num(v_98984) / 1000.0)) * 1000.0) : (less(v_98984, Value(100.0), 3) ? (Jround((num(v_98984) / 10.0)) * 10.0) : Jround(num(v_98984))))); ({ const Value t253044[] = {TX(1820)}; invoke(t253043, NM(1433), SITE(165701), t253044, uint32_t(1)); }); });
}
// function 160142
Value w18872(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99084 = c.fn->held_()[0];  Value q2_99101 = c[0]; 
return ({ const Value t253666 = ({ Value t253665 = get(e_99084, NM(1865), SITE(166394)); add(t253665, get(e_99084, NM(60), SITE(166395))); }); ({ const Value t253667[] = {get(element(G.RIVALS_4387, q2_99101), NM(97), SITE(166396))}; invoke(t253666, NM(249), SITE(166397), t253667, uint32_t(1)); }); });
}
// function 160193
Value w18893(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99149 = c[0]; 
return ({ Obj* t253781 = object(2); copyInto(t253781, f18891(get(q2_99149, NM(910), SITE(166502)))); t253781->put(NM(457), ({ const Value t253782[] = {get(q2_99149, NM(497), SITE(166503))}; call(G.___5141, undefined, t253782, uint32_t(1)); })); Value{t253781}; });
}
// function 160201
Value w18901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99163 = c[0]; 
return ({ const Value t253893 = self; ({ const Value t253894[] = {c2_99163}; invoke(t253893, NM(1363), SITE(166628), t253894, uint32_t(1)); }); });
}
// live2 161168
Value w19045(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5175, NM(2217), SITE(167583)), NM(768), SITE(167584))));
}
// function 161402
Value w19100(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255068[] = {Value((-1.0))}; call(G.next2_5275, undefined, t255068, uint32_t(1)); });
}
// road 161798
Value w19206(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255655 = ({ const Value t255653 = global(NM(2), SITE(168305)); ({ const Value t255654[] = {G.TOUR_4279}; invoke(t255653, NM(421), SITE(168306), t255654, uint32_t(1)); }); }); ({ const Value t255656[] = {Value(function(w19207, "", 1, {}, 2))}; invoke(t255655, NM(276), SITE(168307), t255656, uint32_t(1)); }); });
}
// function 161877
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     const Value t255944 = listOf(c[0]); Value a2_99626 = element(t255944, 0.0); Value c2_99627 = element(t255944, 1.0); 
return listed({a2_99626, ({ const Value t255948 = ({ const Value t255946 = ({ const Value t255945[] = {c2_99627}; call(G.codes_4305, undefined, t255945, uint32_t(1)); }); ({ const Value t255947[] = {Value(function(w19234, "", 1, {}, 2))}; invoke(t255946, NM(4), SITE(168556), t255947, uint32_t(1)); }); }); invoke(t255948, NM(42), SITE(168557), nullptr, uint32_t(0)); })});
}
// function 162009
Value w19238(const Call& c) { (void)c;   const Value v_99616 = c.fn->held_()[0];  Value x_99633 = c[0]; 
return Value(!equal(x_99633, v_99616));
}
// function 162447
Value w19353(const Call& c) { (void)c;     Value q2_99700 = c[0]; 
return element(q2_99700, 0.0);
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)w83, "leafwork.js:28 function"},
{(const void*)w106, "germanykit.js:18 dimBox"},
{(const void*)w164, "germanyview.js:107 function"},
{(const void*)f274, "road.js:67 vary"},
{(const void*)w350, "road.js:43 function"},
{(const void*)f433, "roadcars.js:72 kindOf2"},
{(const void*)f486, "figure.js:141 figure"},
{(const void*)f513, "figure.js:176 head"},
{(const void*)w524, "figure.js:191 bottle"},
{(const void*)w608, "figure.js:200 balls"},
{(const void*)w612, "fauna.js:140 function"},
{(const void*)w667, "wildkin.js:18 draw"},
{(const void*)w705, "nature.js:22 function"},
{(const void*)w931, "stationlocal.js:97 function"},
{(const void*)w975, "stationlocal.js:123 function"},
{(const void*)w990, "stationlocal.js:131 function"},
{(const void*)w1061, "stationwild.js:17 function"},
{(const void*)w1074, "stationwild.js:20 when"},
{(const void*)w1088, "stationwild.js:28 function"},
{(const void*)g1171, "stationwild.js:61 function"}, {(const void*)w1171, "stationwild.js:61 function"},
{(const void*)g1218, "stationrest.js:52 function"}, {(const void*)w1218, "stationrest.js:52 function"},
{(const void*)g1253, "stationrest.js:64 function"}, {(const void*)w1253, "stationrest.js:64 function"},
{(const void*)g1349, "stationmoon.js:15 function"}, {(const void*)w1349, "stationmoon.js:15 function"},
{(const void*)w1425, "stationway.js:29 function"},
{(const void*)f1449, "roadsky.js:54 X"},
{(const void*)w1483, "carforms.js:384 function"},
{(const void*)w1604, "carart.js:1359 function"},
{(const void*)f1665, "leaf.js:8 clean"},
{(const void*)f1677, "clouds.js:189 level2"},
{(const void*)f1693, "clouds.js:257 deep4"},
{(const void*)w1723, "shopwrecks.js:30 function"},
{(const void*)w1764, "roadcut.js:43 function"},
{(const void*)w1784, "groundwork.js:25 function"},
{(const void*)f1984, "roadview.js:381 grow3"}, {(const void*)w1984, "roadview.js:381 grow3"},
{(const void*)w2104, "roadview.js:617 function"},
{(const void*)w2200, "roadview.js:259 function"},
{(const void*)f2310, "alpsland.js:68 full"},
{(const void*)f2312, "alpsland.js:68 h4"},
{(const void*)w2474, "nevadasights.js:168 function"},
{(const void*)w2537, "africalittles.js:104 function"},
{(const void*)f2616, "asiaview.js:28 crop"}, {(const void*)w2616, "asiaview.js:28 crop"},
{(const void*)f2700, "asiaplaces.js:41 dome3"},
{(const void*)w2706, "asiaplaces.js:52 function"},
{(const void*)w2752, "africaplaces.js:35 function"},
{(const void*)f2801, "floridaview.js:67 r"},
{(const void*)f2872, "floridaplaces.js:78 boards8"},
{(const void*)w3005, "mooncity.js:106 function"},
{(const void*)f3287, "japankit.js:127 rim4"},
{(const void*)f3678, "bridges.js:46 old2"},
{(const void*)w3787, "form3.js:63 function"},
{(const void*)w3818, "form3.js:135 ring5"},
{(const void*)w3913, "houses.js:28 sheet"},
{(const void*)f3963, "meet.js:39 under10"},
{(const void*)f4105, "skin.js:22 smooth3"},
{(const void*)w4246, "solid.js:84 function"},
{(const void*)f4254, "solid.js:88 plain_"},
{(const void*)f4278, "solid.js:121 m4"}, {(const void*)w4278, "solid.js:121 m4"},
{(const void*)f4298, "traffic.js:20 glass2"},
{(const void*)f4336, "traffic.js:350 freight"},
{(const void*)w4427, "fork.js:14 function"},
{(const void*)w4519, "echo.js:11 function"},
{(const void*)w4548, "builder.js:89 function"},
{(const void*)w4760, "career.js:654 function"},
{(const void*)w4804, "career.js:783 function"},
{(const void*)w4837, "career.js:843 function"},
{(const void*)w4867, "career.js:865 function"},
{(const void*)w4935, "shoprudy.js:39 function"},
{(const void*)w4960, "shopcar.js:54 function"},
{(const void*)f5001, "shopunder.js:35 pipe3"},
{(const void*)w5007, "shopunder.js:39 function"},
{(const void*)w5137, "shopdrive.js:52 function"},
{(const void*)f5139, "shophome.js:15 put5"},
{(const void*)w5196, "shophome.js:71 function"},
{(const void*)w5279, "shopshed.js:193 fx"},
{(const void*)w5314, "shopshed.js:231 at"},
{(const void*)w5548, "shopdeal.js:27 function"},
{(const void*)w5579, "shopdeal.js:113 function"},
{(const void*)w5617, "shopbig.js:54 function"},
{(const void*)w5685, "main.js:273 function"},
{(const void*)f5743, "report.js:16 keep4"},
{(const void*)w5947, "draw.js:194 function"},
{(const void*)w6048, "dials2.js:180 back"},
{(const void*)w6082, "dials2.js:273 max"},
{(const void*)w6113, "dials2.js:346 live"},
{(const void*)w6150, "dials2.js:425 back"},
{(const void*)w6175, "dials.js:49 star"},
{(const void*)w6203, "dials.js:95 ticks"},
{(const void*)w6233, "dials.js:153 function"},
{(const void*)w6276, "dials.js:271 front"},
{(const void*)w6291, "dials.js:303 back"},
{(const void*)w6316, "dials.js:343 q2"},
{(const void*)w6379, "dials.js:411 P"},
{(const void*)w6392, "dials.js:437 place"},
{(const void*)w6405, "dials.js:483 lights"},
{(const void*)w6513, "germanyview.js:5 near"},
{(const void*)f6608, "germanydom.js:20 mat5"}, {(const void*)w6608, "germanydom.js:20 mat5"},
{(const void*)f6665, "alpsview.js:33 q2"},
{(const void*)f6682, "alpsview.js:51 p"},
{(const void*)w6750, "alpsview.js:150 maypole"},
{(const void*)w6752, "alpsview.js:152 postbox"},
{(const void*)w6768, "germanysights.js:4 river2"},
{(const void*)w6806, "germanysights.js:88 tvskyline"},
{(const void*)w6892, "germanyland.js:56 function"},
{(const void*)w6940, "germanyregions.js:7 day"},
{(const void*)w6977, "germanylittles.js:34 amber"},
{(const void*)w7083, "roadcars.js:67 function"},
{(const void*)w7092, "roadcars.js:83 tree"},
{(const void*)w7107, "roadhorn.js:16 rnd"},
{(const void*)w7151, "roadfast.js:31 function"},
{(const void*)w7190, "roadclose.js:13 lane"},
{(const void*)w7219, "roadknown.js:6 constructor"},
{(const void*)w7276, "roadhand.js:20 theirs"},
{(const void*)w7294, "roadhand.js:64 waits"},
{(const void*)w7329, "traffic.js:41 fits"},
{(const void*)w7337, "traffic.js:57 step"},
{(const void*)w7368, "figure.js:16 talk"},
{(const void*)w7370, "figure.js:18 point"},
{(const void*)w7381, "figure.js:29 stretch"},
{(const void*)w7409, "figure.js:58 sitguitar"},
{(const void*)w7464, "figure.js:113 swat"},
{(const void*)w7562, "roadside.js:42 g"},
{(const void*)w7588, "roadside.js:87 function"},
{(const void*)w7635, "stationroom.js:23 function"},
{(const void*)w7671, "roadstop.js:79 front"},
{(const void*)w7728, "restplace.js:13 lookOf3"},
{(const void*)g7801, "stationplays.js:69 function"}, {(const void*)w7801, "stationplays.js:69 function"},
{(const void*)g7804, "stationplays.js:72 function"}, {(const void*)w7804, "stationplays.js:72 function"},
{(const void*)w8160, "africabeasts.js:10 bars"},
{(const void*)w8199, "carlines.js:69 at"},
{(const void*)w8233, "paint.js:83 draw"},
{(const void*)w8258, "carart.js:1163 function"},
{(const void*)w8352, "shopthings.js:1 jack"},
{(const void*)w8354, "shopthings.js:1 lamp"},
{(const void*)w8411, "roadage.js:76 function"},
{(const void*)w8518, "cloudpaint.js:155 function"},
{(const void*)w8535, "cloudpaint.js:180 rad"},
{(const void*)w8591, "weather.js:88 floor"},
{(const void*)w8636, "wild.js:67 barrel"},
{(const void*)w8662, "wild.js:98 snowman"},
{(const void*)f8688, "wild.js:146 side7"},
{(const void*)w8744, "weatherview.js:130 front"},
{(const void*)w8829, "shopthings.js:114 function"},
{(const void*)w8874, "shopwrecks.js:9 spud"},
{(const void*)w9009, "roadview.js:40 function"},
{(const void*)w9066, "roadview.js:143 spread"},
{(const void*)w9089, "alpssights.js:33 romanchurch"},
{(const void*)w9153, "alpsvillage.js:16 has"},
{(const void*)w9195, "alpsland.js:5 vineyards"},
{(const void*)w9220, "alpsland.js:29 function"},
{(const void*)w9377, "nevadaview.js:32 paloverde"},
{(const void*)w9409, "nevadaview.js:166 function"},
{(const void*)w9598, "nevadaregions.js:14 function"},
{(const void*)w9663, "nevadasights.js:29 function"},
{(const void*)w9685, "nevadasights.js:55 function"},
{(const void*)w9689, "nevadasights.js:60 skywheel"},
{(const void*)w9705, "nevadasights.js:81 function"},
{(const void*)w9751, "nevadasights.js:133 function"},
{(const void*)w9860, "nevadalittles.js:103 boatramp"},
{(const void*)w9880, "nevadalittles.js:127 roadcyclists"},
{(const void*)w9889, "nevadalittles.js:134 function"},
{(const void*)w9891, "nevadalittles.js:137 weatherballoon"},
{(const void*)w9897, "nevadalittles.js:142 orecarts"},
{(const void*)w9932, "nevadalittles.js:189 roadcrew"},
{(const void*)w10095, "africalittles.js:4 some"},
{(const void*)w10106, "africalittles.js:27 van"},
{(const void*)w10154, "africalittles.js:60 function"},
{(const void*)w10168, "africalittles.js:69 hens"},
{(const void*)w10232, "africaview.js:33 function"},
{(const void*)w10262, "africaview.js:61 function"},
{(const void*)w10418, "asiaview.js:33 set6"},
{(const void*)w10454, "asiaview.js:185 farmer"},
{(const void*)w10470, "asiaview.js:228 longhouses"},
{(const void*)f10532, "asiaview.js:336 H6"},
{(const void*)f10616, "asiaplaces.js:181 q2"},
{(const void*)w10657, "asiaplaces.js:225 horsemen"},
{(const void*)w10714, "africaplaces.js:128 surfers"},
{(const void*)w10739, "africaplaces.js:152 function"},
{(const void*)w10810, "africa.js:9 dryDay2"},
{(const void*)w10831, "africa.js:33 dry"},
{(const void*)w10867, "africa.js:169 dry"},
{(const void*)w10913, "asiabazaar.js:41 each2"},
{(const void*)w11050, "floridaview.js:157 launch"},
{(const void*)w11133, "floridaview.js:251 iguana"},
{(const void*)w11186, "floridaplaces.js:7 P04"},
{(const void*)w11449, "florida.js:89 function"},
{(const void*)f11545, "moonstamp.js:66 W8"},
{(const void*)w11577, "moontown.js:36 campus"},
{(const void*)w11817, "moonstation.js:5 bright"},
{(const void*)f11841, "moonstation.js:72 mat5"}, {(const void*)w11841, "moonstation.js:72 mat5"},
{(const void*)w11901, "dreamview.js:139 stroll"},
{(const void*)w11909, "dreamview.js:152 robot"},
{(const void*)w11979, "japankit.js:55 function"},
{(const void*)w12064, "japantokyo.js:154 quarter"},
{(const void*)w12140, "japanplaces.js:46 bamboogrove"},
{(const void*)w12215, "japanlittles.js:37 crowBird"},
{(const void*)w12229, "japanlittles.js:59 cats"},
{(const void*)w12279, "japanlittles.js:105 luckycat"},
{(const void*)w12282, "japanlittles.js:107 function"},
{(const void*)w12294, "japanlittles.js:120 squiddry"},
{(const void*)w12337, "japancars.js:37 function"},
{(const void*)w12405, "track.js:21 room"},
{(const void*)w12532, "sites.js:15 face"},
{(const void*)w12601, "mend.js:5 four"},
{(const void*)f12637, "close.js:17 r"},
{(const void*)w12752, "moon.js:98 lock"},
{(const void*)w12759, "moon.js:100 function"},
{(const void*)w12919, "moon.js:223 function"},
{(const void*)w12955, "form3.js:87 pieces2"},
{(const void*)w13039, "tokyo.js:14 function"},
{(const void*)w13043, "skyline.js:6 nevada"},
{(const void*)w13046, "skyline.js:8 nevada"},
{(const void*)w13051, "wetland.js:6 ditch"},
{(const void*)w13097, "scene.js:72 frost"},
{(const void*)w13143, "scene.js:95 function"},
{(const void*)w13391, "solid.js:136 function"},
{(const void*)w13436, "traffic.js:102 nose"},
{(const void*)w13450, "traffic.js:132 over"},
{(const void*)w13458, "traffic.js:143 nose"},
{(const void*)w13554, "traffic.js:308 back"},
{(const void*)w13701, "traffic.js:581 nose"},
{(const void*)w13716, "traffic.js:609 face"},
{(const void*)w13862, "young.js:6 function"},
{(const void*)w13923, "young.js:362 bonnet"},
{(const void*)w13979, "street.js:9 round11"},
{(const void*)f14036, "street.js:505 dim10"},
{(const void*)w14039, "street.js:532 dash"},
{(const void*)w14059, "icons.js:26 knob"},
{(const void*)f14158, "cars3.js:291 strip4"},
{(const void*)w14254, "hoods.js:18 lid4"},
{(const void*)w14283, "hoods.js:65 draw"},
{(const void*)w14351, "out.js:29 function"},
{(const void*)f14472, "moonview.js:18 pt"},
{(const void*)w14486, "moonview.js:56 function"},
{(const void*)w14593, "view.js:13 function"},
{(const void*)w14595, "view.js:18 spot"},
{(const void*)w14612, "view.js:57 function"},
{(const void*)w14716, "clocks.js:208 function"},
{(const void*)w14747, "clocks.js:259 dial"},
{(const void*)w14834, "street.js:3 crank2"},
{(const void*)w14863, "eight.js:76 function"},
{(const void*)w15068, "scene.js:345 riderFlies"},
{(const void*)f15139, "scene.js:605 X"},
{(const void*)w15158, "crash.js:9 ease10"},
{(const void*)w15354, "garage.js:66 function"},
{(const void*)w15362, "garage.js:75 again"},
{(const void*)w15370, "garage.js:88 refresh"},
{(const void*)f15374, "rival.js:6 m3"},
{(const void*)w15474, "crowd.js:285 function"},
{(const void*)w15502, "surroundlife.js:22 function"},
{(const void*)w15574, "surroundlife.js:97 function"},
{(const void*)w15904, "surround.js:245 scare"},
{(const void*)w15954, "station.js:47 function"},
{(const void*)w15971, "station.js:93 C4"},
{(const void*)w16019, "station.js:175 eddies"},
{(const void*)w16067, "radio.js:38 function"},
{(const void*)w16068, "radio.js:40 step"},
{(const void*)f16181, "stage.js:118 pts3"},
{(const void*)w16198, "stage.js:147 function"},
{(const void*)w16221, "venue.js:23 mood"},
{(const void*)w16233, "venue.js:35 wires"},
{(const void*)w16602, "career.js:302 function"},
{(const void*)w16725, "career.js:519 function"},
{(const void*)w16775, "career.js:564 function"},
{(const void*)w16878, "career.js:894 function"},
{(const void*)w16948, "career.js:945 function"},
{(const void*)w16971, "career.js:963 market"},
{(const void*)w16978, "career.js:965 function"},
{(const void*)w17094, "shoprudy.js:68 function"},
{(const void*)w17189, "shopollie.js:1 ALWAYS"},
{(const void*)w17207, "shopollie.js:1 idle"},
{(const void*)w17254, "shopollie.js:41 cat2"},
{(const void*)w17499, "shophome.js:35 pinion"},
{(const void*)w17535, "shophome.js:94 function"},
{(const void*)w17595, "shophome.js:141 function"},
{(const void*)w17596, "shophome.js:141 at"},
{(const void*)w17614, "shopshed.js:5 rest"},
{(const void*)w17688, "shopshed.js:107 offer"},
{(const void*)w17714, "shopshed.js:156 function"},
{(const void*)w17754, "shopacts.js:127 stream5"},
{(const void*)w17755, "shopacts.js:166 standBack"},
{(const void*)w17827, "shoplife.js:31 function"},
{(const void*)w17850, "shoplife.js:38 at"},
{(const void*)w17912, "shopvoice.js:6 lim7"},
{(const void*)w17928, "shopvoice.js:60 function"},
{(const void*)w17953, "shopsound.js:30 function"},
{(const void*)w18117, "shopview.js:34 function"},
{(const void*)w18355, "firstevening.js:29 function"},
{(const void*)w18390, "firstevening.js:92 prepare"},
{(const void*)w18430, "firstevening.js:167 function"},
{(const void*)w18584, "weekcard.js:32 night9"},
{(const void*)w18604, "weekcard.js:55 function"},
{(const void*)w18675, "weekcard.js:119 phorn"},
{(const void*)w18691, "weekcard.js:128 function"},
{(const void*)w18798, "weekcard.js:207 function"},
{(const void*)w18803, "careerview.js:11 near12"},
{(const void*)w18872, "careerview.js:139 function"},
{(const void*)w18893, "careerview.js:166 function"},
{(const void*)w18901, "careerview.js:173 function"},
{(const void*)w19045, "main.js:220 live2"},
{(const void*)w19100, "main.js:248 function"},
{(const void*)w19206, "main.js:353 road"},
{(const void*)w19233, "main.js:366 function"},
{(const void*)w19238, "main.js:379 function"},
{(const void*)w19353, "main.js:448 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
