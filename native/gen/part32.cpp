#include "game.hpp"
// edges 7379
Value f22(Value w_6783, Value t_6784) { Globals& G = *now_; 
if (truthy(get(t_6784, NM(62), SITE(130)))) {
return get(t_6784, NM(62), SITE(131));
}
Value id_6785 = get(get(w_6783, NM(63), SITE(132)), NM(1), SITE(133)); Value c2_6786 = ({ const Value t182 = w_6783; ({ const Value t183[] = {Value((num(({ Value t184 = get(t_6784, NM(64), SITE(134)); add(t184, get(t_6784, NM(65), SITE(135))); })) / 2.0))}; invoke(t182, NM(66), SITE(136), t183, uint32_t(1)); }); });
Value e_6787 = ({ const Value t185 = element(G.EDGE_207, id_6785); truthy(t185) ? t185 : get(G.EDGE_207, NM(67), SITE(137)); });
if ((equal(id_6785, TX(11)) && equal(get(c2_6786, NM(68), SITE(138)), TX(40)))) {
(void)(e_6787 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_6785, TX(41)) && !truthy(get(get(c2_6786, NM(69), SITE(139)), NM(70), SITE(140))))) {
(void)(e_6787 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_6785, TX(10)) && equal(get(c2_6786, NM(68), SITE(141)), TX(42)))) {
(void)(e_6787 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t188 = listed({({ Value t186 = get(t_6784, NM(64), SITE(142)); add(t186, element(e_6787, 0.0)); }), Value(({ Value t187 = get(t_6784, NM(65), SITE(143)); (num(t187) - num(element(e_6787, 1.0))); }))}); set(t_6784, NM(62), t188, SITE(144)); t188; });
}
// r 7727
Value f53(Value n4_7014, Value i_7006) { Globals& G = *now_; 
return ({ const Value t467[] = {get(i_7006, NM(86), SITE(399)), n4_7014, Value(0.0)}; call(G.hash_29, undefined, t467, uint32_t(3)); });
}
Value w53(const Call& c) { (void)c; const Value i_7006 = c.fn->held_()[0]; return Value(f53(c[0], i_7006)); }
// function 10390
Value w182(const Call& c) { Globals& G = *now_; (void)c;     Value k_8169 = c[0]; 
return Value(!truthy(({ const Value t2399 = G.RHINE_382; ({ const Value t2400[] = {k_8169}; invoke(t2399, NM(249), SITE(1591), t2400, uint32_t(1)); }); })));
}
// box10 12962
Value f227(double x_8572, double y_8573, Value u_8574, double v_8575, Value q2_8576, double up6_8577, Value P14_8543, Value a2_8544, Value b_8545, Value K_8542, Value L3_8551, double on13_8553) { 
if ((less(u_8574, Value(0.02), 1) && (v_8575 > 0.02))) {
(void)({ const Value t3425 = P14_8543; ({ const Value t3426[] = {add(a2_8544, Value(x_8572)), add(b_8545, Value(y_8573)), u_8574, Value(v_8575), f224(q2_8576, up6_8577, K_8542, L3_8551, on13_8553), Value(false)}; invoke(t3425, NM(212), SITE(2191), t3426, uint32_t(6)); }); });
}
return undefined;
}
// function 14770
Value w237(const Call& c) { (void)c;     Value R3_8671 = c[0]; 
return Value((truthy(get(R3_8671, NM(353), SITE(2293))) ? 1.0 : 0.0));
}
// function 17372
Value w377(const Call& c) { (void)c;   Box* c2_9374 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_9377 = Value(array());
Value e_9379 = f373(f338(c2_9374->v, journeys9_8861, JOURNEYS_8855, seed2_8851), land_8853, REG_8854, seed2_8851);
{ double i_9385 = 1.0;
for (; ({ double t4935 = i_9385; less(Value(t4935), lengthOf(get(c2_9374->v, NM(447), SITE(3173)), SITE(3174)), 0); }); (i_9385 = (i_9385 + 1.0))) {
(void)({ Value t4940 = ({ Value t4937 = get(c2_9374->v, NM(78), SITE(3175)); add(t4937, get(({ Value t4936 = get(c2_9374->v, NM(447), SITE(3176)); element(t4936, i_9385); }), NM(0), SITE(3177))); }); Value t4941 = get(({ Value t4938 = get(c2_9374->v, NM(447), SITE(3178)); element(t4938, (i_9385 - 1.0)); }), NM(1), SITE(3179)); f378(t4940, t4941, get(({ Value t4939 = get(c2_9374->v, NM(447), SITE(3180)); element(t4939, i_9385); }), NM(1), SITE(3181)), r_9377); });
} }
if (!equal(e_9379, get(({ const Value t4942 = get(c2_9374->v, NM(447), SITE(3182)); ({ const Value t4943[] = {Value((-1.0))}; invoke(t4942, NM(6), SITE(3183), t4943, uint32_t(1)); }); }), NM(1), SITE(3184)))) {
(void)({ Value t4946 = get(c2_9374->v, NM(65), SITE(3185)); f378(t4946, get(({ const Value t4944 = get(c2_9374->v, NM(447), SITE(3186)); ({ const Value t4945[] = {Value((-1.0))}; invoke(t4944, NM(6), SITE(3187), t4945, uint32_t(1)); }); }), NM(1), SITE(3188)), e_9379, r_9377); });
}
return r_9377;
}
// ahead2 17489
Value f401(Value s2_9453, Value kind4_9454, Value max13_9455, Value list4_8914, Box* land_8853, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { Globals& G = *now_; if (missing(max13_9455)) max13_9455 = Value((200.0 * G.KM_541)); 
{ Value a2_9456 = s2_9453;
for (; ({ Value t5030 = a2_9456; less(t5030, add(s2_9453, max13_9455), 0); }); (void)(a2_9456 = ({ Value t5028 = a2_9456; add(t5028, Value((40.0 * G.KM_541))); }))) {
{
Value l_9457 = ({ const Value t5033 = ({ Value t5032 = a2_9456; f398(t5032, ({ Value t5031 = a2_9456; add(t5031, Value((40.0 * G.KM_541))); }), kind4_9454, land_8853, find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); }); ({ const Value t5034[] = {Value(function(w402, "", 1, {s2_9453}, 2))}; invoke(t5033, NM(332), SITE(3251), t5034, uint32_t(1)); }); });
if (truthy(l_9457)) {
return l_9457;
}
}
} }
return null;
}
Value w401(const Call& c) { (void)c; const Value list4_8914 = c.fn->held_()[0]; Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f401(c[0], c[1], c[2], list4_8914, land_8853, find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// figure 22454
Value f486(Value c2_10239, Value x_10240, Value y_10241, Value m3_10242, Value o_10243) { Globals& G = *now_; if (missing(o_10243)) o_10243 = Value(object()); 
Value k_10244 = ({ const Value t6752 = get(o_10243, NM(117), SITE(4596)); truthy(t6752) ? t6752 : Value(1.0); }); double M7_10245 = (num(m3_10242) * num(k_10244)); double w_10246 = (1.0 / M7_10245); Value t_10247 = ({ const Value t6754 = ({ const Value t6753 = get(o_10243, NM(104), SITE(4597)); !t6753.none() ? t6753 : get(o_10243, NM(105), SITE(4598)); }); !t6754.none() ? t6754 : Value(0.0); }); Value tint4_10248 = ({ const Value t6755 = get(o_10243, NM(263), SITE(4599)); truthy(t6755) ? t6755 : Value(function(w487, "", 1, {}, 2)); }); Value line8_10249 = ({ const Value t6756 = get(o_10243, NM(204), SITE(4600)); truthy(t6756) ? t6756 : TX(65); }); bool going2_10250 = ({ Value t6757 = get(o_10243, NM(93), SITE(4601)); !equal(t6757, ({ 0.0; undefined; })); }); Value P14_10251 = ({ Obj* t6758 = object(3); copyInto(t6758, ({ const Value t6761 = ({ const Value t6760 = ({ Value t6759 = G.POSES_724; element(t6759, get(o_10243, NM(95), SITE(4602))); }); truthy(t6760) ? t6760 : get(G.POSES_724, NM(613), SITE(4603)); }); ({ const Value t6762[] = {t_10247, o_10243}; call(t6761, undefined, t6762, uint32_t(2)); }); })); copyInto(t6758, (truthy(get(o_10243, NM(479), SITE(4606))) ? made(SHAPE(79), {get(o_10243, NM(479), SITE(4604)), get(o_10243, NM(479), SITE(4605))}) : Value(0.0))); copyInto(t6758, get(o_10243, NM(614), SITE(4607))); Value{t6758}; }); bool big3_10252 = (M7_10245 > 9.0);
if (going2_10250) {
{
Value a2_10290 = get(o_10243, NM(93), SITE(4608)); Value s2_10291 = ({ const Value t6763[] = {a2_10290}; call(G.sin2_709, undefined, t6763, uint32_t(1)); }); double run9_10292 = (truthy(get(o_10243, NM(311), SITE(4609))) ? 1.0 : 0.0);

(void)({ const Value t6764 = listed({f488(a2_10290, run9_10292), f488(add(a2_10290, G.PI3_714), run9_10292)}); set(P14_10251, NM(166), t6764, SITE(4610)); t6764; });
(void)({ const double t6768 = (({ Value t6767 = ({ const Value t6765 = get(o_10243, NM(615), SITE(4611)); truthy(t6765) ? t6765 : Value(0.9); }); (num(t6767) - (0.02 * num(({ const Value t6766[] = {s2_10291}; call(G.abs_711, undefined, t6766, uint32_t(1)); })))); }) - (truthy(run9_10292) ? 0.04 : 0.0)); set(P14_10251, NM(167), Value(t6768), SITE(4612)); t6768; });
(void)({ const double t6771 = (truthy(run9_10292) ? (0.06 * num(({ const Value t6769[] = {({ const Value t6770[] = {a2_10290}; call(G.cos2_710, undefined, t6770, uint32_t(1)); })}; call(G.abs_711, undefined, t6769, uint32_t(1)); }))) : 0.0); set(P14_10251, NM(616), Value(t6771), SITE(4613)); t6771; });
(void)({ const double t6772 = 0.0; set(P14_10251, NM(617), Value(t6772), SITE(4614)); t6772; });
(void)({ const double t6773 = 0.0; set(P14_10251, NM(618), Value(t6773), SITE(4615)); t6773; });
(void)({ const double t6774 = 0.0; set(P14_10251, NM(513), Value(t6774), SITE(4616)); t6774; });
if (!truthy(get(o_10243, NM(619), SITE(4617)))) {
{
(void)({ const Value t6776 = (truthy(run9_10292) ? listed({Value((0.18 - (0.2 * num(s2_10291)))), Value(((-0.22) + (0.08 * num(s2_10291))))}) : listed({Value(((-0.02) - (num(s2_10291) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6775[] = {s2_10291}; call(G.abs_711, undefined, t6775, uint32_t(1)); })))))})); set(P14_10251, NM(69), t6776, SITE(4618)); t6776; });
(void)({ const Value t6778 = (truthy(run9_10292) ? listed({Value((0.14 + (0.2 * num(s2_10291)))), Value(((-0.22) - (0.08 * num(s2_10291))))}) : listed({Value((0.02 + (num(s2_10291) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6777[] = {s2_10291}; call(G.abs_711, undefined, t6777, uint32_t(1)); })))))})); set(P14_10251, NM(154), t6778, SITE(4619)); t6778; });
(void)({ const double t6779 = (truthy(run9_10292) ? 0.24 : 0.05); set(P14_10251, NM(620), Value(t6779), SITE(4620)); t6779; });
(void)({ const double t6780 = 0.0; set(P14_10251, NM(578), Value(t6780), SITE(4621)); t6780; });
}
} else {
(void)({ const double t6782 = ((num(({ const Value t6781 = get(P14_10251, NM(620), SITE(4622)); truthy(t6781) ? t6781 : Value(0.0); })) * 0.6) + 0.04); set(P14_10251, NM(620), Value(t6782), SITE(4623)); t6782; });
}
(void)({ const double t6783 = 0.0; set(P14_10251, NM(0), Value(t6783), SITE(4624)); t6783; });
if (truthy(get(o_10243, NM(621), SITE(4625)))) {
(void)({ const Value t6784 = P14_10251; const Value t6786 = get(t6784, NM(620), SITE(4626)); const Value t6787 = add(t6786, Value((0.1 * num(({ const Value t6788[] = {Value(0.0), s2_10291}; call(G.max2_712, undefined, t6788, uint32_t(2)); }))))); set(t6784, NM(620), t6787, SITE(4627)); t6787; });
}
if (truthy(get(o_10243, NM(622), SITE(4628)))) {
(void)({ const Value t6789 = P14_10251; const Value t6791 = get(t6789, NM(616), SITE(4629)); const Value t6792 = add(t6791, Value((((truthy(run9_10292) ? 0.2 : 0.11) * num(s2_10291)) * num(s2_10291)))); set(t6789, NM(616), t6792, SITE(4630)); t6792; });
}
}
}
if (truthy(({ const Value t6794 = ({ const Value t6793 = get(o_10243, NM(365), SITE(4631)); !truthy(t6793) ? t6793 : Value(!truthy(get(P14_10251, NM(618), SITE(4632)))); }); !truthy(t6794) ? t6794 : Value(!truthy(get(P14_10251, NM(617), SITE(4633)))); }))) {
{
(void)({ const Value t6797 = ({ Value t6796 = ({ const Value t6795 = get(P14_10251, NM(620), SITE(4634)); truthy(t6795) ? t6795 : Value(0.0); }); add(t6796, Value((0.15 * num(get(o_10243, NM(365), SITE(4635)))))); }); set(P14_10251, NM(620), t6797, SITE(4636)); t6797; });
(void)({ const double t6800 = ({ Value t6799 = ({ const Value t6798 = get(P14_10251, NM(578), SITE(4637)); truthy(t6798) ? t6798 : Value(0.0); }); (num(t6799) - (0.04 * num(get(o_10243, NM(365), SITE(4638))))); }); set(P14_10251, NM(578), Value(t6800), SITE(4639)); t6800; });
if (less(({ const Value t6801 = get(P14_10251, NM(167), SITE(4640)); !t6801.none() ? t6801 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t6804 = ({ Value t6803 = ({ const Value t6802 = get(P14_10251, NM(167), SITE(4641)); !t6802.none() ? t6802 : Value(0.9); }); (num(t6803) - (0.04 * num(get(o_10243, NM(365), SITE(4642))))); }); set(P14_10251, NM(167), Value(t6804), SITE(4643)); t6804; });
(void)({ const double t6807 = ({ Value t6806 = ({ const Value t6805 = get(P14_10251, NM(0), SITE(4644)); truthy(t6805) ? t6805 : Value(0.0); }); (num(t6806) - (0.05 * num(get(o_10243, NM(365), SITE(4645))))); }); set(P14_10251, NM(0), Value(t6807), SITE(4646)); t6807; });
}
}
}
}
if (truthy(({ const Value t6812 = ({ const Value t6811 = ({ const Value t6810 = ({ const Value t6808 = G.DRINK_726; ({ const Value t6809[] = {get(o_10243, NM(10), SITE(4647))}; invoke(t6808, NM(10), SITE(4648), t6809, uint32_t(1)); }); }); !truthy(t6810) ? t6810 : Value(!truthy(get(o_10243, NM(619), SITE(4649)))); }); !truthy(t6811) ? t6811 : Value(!truthy(get(o_10243, NM(614), SITE(4650)))); }); !truthy(t6812) ? t6812 : Value(less(element(get(P14_10251, NM(69), SITE(4651)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t6814 = listed({Value(0.27), Value(((-0.28) + (going2_10250 ? (0.02 * num(({ const Value t6813[] = {Value((num(get(o_10243, NM(93), SITE(4652))) * 2.0))}; call(G.sin2_709, undefined, t6813, uint32_t(1)); }))) : 0.0)))}); set(P14_10251, NM(69), t6814, SITE(4653)); t6814; });
}
if (truthy(get(o_10243, NM(623), SITE(4654)))) {
(void)({ const Value t6815 = get(o_10243, NM(623), SITE(4655)); set(P14_10251, NM(69), t6815, SITE(4656)); t6815; });
}
if (truthy(get(o_10243, NM(624), SITE(4657)))) {
(void)({ const Value t6816 = get(o_10243, NM(624), SITE(4658)); set(P14_10251, NM(154), t6816, SITE(4659)); t6816; });
}
Value h4_10253 = ({ const Value t6817 = get(P14_10251, NM(167), SITE(4660)); !t6817.none() ? t6817 : Value(0.9); }); Value hx7_10254 = ({ const Value t6818 = get(P14_10251, NM(0), SITE(4661)); truthy(t6818) ? t6818 : Value(0.0); }); Value lean5_10255 = ({ const Value t6819 = get(P14_10251, NM(620), SITE(4662)); truthy(t6819) ? t6819 : Value(0.0); }); Value ls_10256 = ({ const Value t6820[] = {lean5_10255}; call(G.sin2_709, undefined, t6820, uint32_t(1)); }); Value lc_10257 = ({ const Value t6821[] = {lean5_10255}; call(G.cos2_710, undefined, t6821, uint32_t(1)); }); Value hip_10258 = listed({hx7_10254, h4_10253}); Value S37_10259 = listed({add(hx7_10254, Value((num(ls_10256) * 0.52))), add(h4_10253, Value((num(lc_10257) * 0.52)))}); Value tr_10261 = ({ const Value t6822[] = {({ const Value t6823 = get(o_10243, NM(113), SITE(4663)); truthy(t6823) ? t6823 : TX(107); })}; call(tint4_10248, undefined, t6822, uint32_t(1)); }); Value tp_10262 = ({ const Value t6824[] = {({ const Value t6825 = get(o_10243, NM(112), SITE(4664)); truthy(t6825) ? t6825 : TX(312); })}; call(tint4_10248, undefined, t6824, uint32_t(1)); }); Value skin3_10263 = ({ const Value t6827 = ({ const Value t6826 = get(o_10243, NM(625), SITE(4665)); truthy(t6826) ? t6826 : tint4_10248; }); ({ const Value t6828[] = {({ const Value t6829 = get(o_10243, NM(115), SITE(4666)); truthy(t6829) ? t6829 : TX(297); })}; call(t6827, undefined, t6828, uint32_t(1)); }); }); Value shoe_10264 = ({ const Value t6830[] = {({ const Value t6831 = get(o_10243, NM(116), SITE(4667)); truthy(t6831) ? t6831 : TX(54); })}; call(tint4_10248, undefined, t6830, uint32_t(1)); });
(void)({ const Value t6832 = c2_10239; invoke(t6832, NM(54), SITE(4668), nullptr, uint32_t(0)); });
(void)({ const Value t6833 = c2_10239; ({ const Value t6834[] = {x_10240, y_10241}; invoke(t6833, NM(165), SITE(4669), t6834, uint32_t(2)); }); });
(void)({ const Value t6835 = c2_10239; ({ const Value t6836[] = {Value((num(({ const Value t6837 = get(o_10243, NM(96), SITE(4670)); truthy(t6837) ? t6837 : Value(1.0); })) * M7_10245)), Value((-M7_10245))}; invoke(t6835, NM(137), SITE(4671), t6836, uint32_t(2)); }); });
if (truthy(({ const Value t6839 = ({ const Value t6838 = get(P14_10251, NM(616), SITE(4672)); truthy(t6838) ? t6838 : get(P14_10251, NM(33), SITE(4673)); }); truthy(t6839) ? t6839 : get(o_10243, NM(626), SITE(4674)); }))) {
(void)({ const Value t6840 = c2_10239; ({ const Value t6841[] = {Value(0.0), ({ Value t6846 = ({ Value t6844 = ({ const Value t6842 = get(P14_10251, NM(616), SITE(4675)); truthy(t6842) ? t6842 : Value(0.0); }); add(t6844, ({ const Value t6843 = get(P14_10251, NM(33), SITE(4676)); truthy(t6843) ? t6843 : Value(0.0); })); }); add(t6846, Value((num(({ const Value t6845 = get(o_10243, NM(626), SITE(4677)); truthy(t6845) ? t6845 : Value(0.0); })) / num(k_10244)))); })}; invoke(t6840, NM(165), SITE(4678), t6841, uint32_t(2)); }); });
}
if (truthy(get(P14_10251, NM(617), SITE(4679)))) {
{
(void)({ const Value t6847 = c2_10239; ({ const Value t6848[] = {Value(0.0), h4_10253}; invoke(t6847, NM(165), SITE(4680), t6848, uint32_t(2)); }); });
(void)({ const Value t6849 = c2_10239; ({ const Value t6850[] = {Value((-num(get(P14_10251, NM(617), SITE(4681)))))}; invoke(t6849, NM(531), SITE(4682), t6850, uint32_t(1)); }); });
(void)({ const Value t6851 = c2_10239; ({ const Value t6852[] = {Value(0.0), Value((-num(h4_10253)))}; invoke(t6851, NM(165), SITE(4683), t6852, uint32_t(2)); }); });
}
}
(void)({ const Value t6854 = ({ const Value t6853 = TX(72); set(c2_10239, NM(138), t6853, SITE(4684)); t6853; }); set(c2_10239, NM(139), t6854, SITE(4685)); t6854; });
Box* few_10265 = box(Value(((M7_10245 < 14.0) && !truthy(get(o_10243, NM(622), SITE(4686))))));
Value got_10266 = Value(array());
Value bone2_10269 = Value(function(w497, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_10265), 0), got_10266, c2_10239, Value(big3_10252), line8_10249, Value(w_10246)}, 2));

Value area5_10271 = Value(function(w501, "area5", 2, {c2_10239, Value(big3_10252), line8_10249, Value(w_10246), got_10266}, 2)); Value disc_10272 = Value(function(w503, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_10265), 0), got_10266, c2_10239, Value(big3_10252), line8_10249, Value(w_10246)}, 2));
Value kit5_10273 = made(SHAPE(80), {c2_10239, Value(w_10246), t_10247, tint4_10248, line8_10249, bone2_10269, area5_10271, disc_10272, S37_10259, hip_10258, lean5_10255, o_10243, P14_10251, ({ const Value t6855 = get(o_10243, NM(105), SITE(4687)); truthy(t6855) ? t6855 : Value(0.0); })}); Value fat_10274 = ({ const Value t6856 = get(o_10243, NM(124), SITE(4688)); truthy(t6856) ? t6856 : Value(0.0); }); Value f3_10275 = ({ const Value t6857 = get(P14_10251, NM(166), SITE(4689)); truthy(t6857) ? t6857 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_10276 = get(o_10243, NM(123), SITE(4690));

Value R3_10278 = ({ Value t6858 = get(P14_10251, NM(69), SITE(4691)); f489(t6858, G.D2_722, S37_10259); }); Value L3_10279 = ({ Value t6859 = get(P14_10251, NM(154), SITE(4692)); f489(t6859, G.E_723, S37_10259); }); Value sleeve2_10280 = (truthy(get(o_10243, NM(248), SITE(4693))) ? skin3_10263 : tp_10262);
if (truthy(({ const Value t6860 = get(o_10243, NM(129), SITE(4694)); !truthy(t6860) ? t6860 : get(o_10243, NM(622), SITE(4695)); }))) {
(void)({ Value t6863 = listed({listed({Value(({ double t6861 = (num(element(hip_10258, 0.0)) - 0.14); (t6861 + (num(ls_10256) * 0.1)); })), add(h4_10253, Value(0.17))}), listed({Value((num(element(S37_10259, 0.0)) - 0.15)), Value((num(element(S37_10259, 1.0)) - 0.07))})}); f497(t6863, Value(0.085), ({ const Value t6862[] = {get(o_10243, NM(129), SITE(4696))}; call(tint4_10248, undefined, t6862, uint32_t(1)); }), few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
} else {
if (truthy(get(o_10243, NM(129), SITE(4697)))) {
(void)({ Value t6866 = listed({listed({Value(({ double t6864 = (num(element(hip_10258, 0.0)) - 0.17); (t6864 + (num(ls_10256) * 0.1)); })), add(h4_10253, Value(0.16))}), listed({Value((num(element(S37_10259, 0.0)) - 0.19)), Value((num(element(S37_10259, 1.0)) - 0.06))})}); f497(t6866, Value(0.2), ({ const Value t6865[] = {get(o_10243, NM(129), SITE(4698))}; call(tint4_10248, undefined, t6865, uint32_t(1)); }), few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
}
}
if (truthy(get(o_10243, NM(628), SITE(4699)))) {
(void)({ Value t6870 = listed({listed({add(element(S37_10259, 0.0), Value(0.04)), add(element(S37_10259, 1.0), Value(0.05))}), listed({Value((num(element(S37_10259, 0.0)) - 0.12)), add(element(S37_10259, 1.0), Value(0.02))}), listed({Value(({ double t6868 = (num(element(S37_10259, 0.0)) - 0.34); (t6868 - (0.05 * num(({ const Value t6867[] = {Value((num(t_10247) * 6.0))}; call(G.sin2_709, undefined, t6867, uint32_t(1)); })))); })), Value((num(h4_10253) - 0.3))}), listed({add(hx7_10254, Value(0.02)), Value((num(h4_10253) - 0.36))})}); f501(t6870, ({ const Value t6869[] = {get(o_10243, NM(628), SITE(4700))}; call(tint4_10248, undefined, t6869, uint32_t(1)); }), undefined, c2_10239, big3_10252, line8_10249, w_10246, got_10266); });
}
(void)f504(element(f3_10275, 1.0), Value(true), hx7_10254, h4_10253, P14_10251, going2_10250, bone2_10269, shorts_10276, o_10243, skin3_10263, tr_10261, big3_10252, tint4_10248, shoe_10264, few_10265, got_10266, c2_10239, line8_10249, w_10246);
Value Lh_10282 = f505(L3_10279, Value(true), S37_10259, P14_10251, bone2_10269, o_10243, skin3_10263, sleeve2_10280, tp_10262, big3_10252, tint4_10248, disc_10272, M7_10245, few_10265, got_10266, c2_10239, line8_10249, w_10246);
if (truthy(get(o_10243, NM(629), SITE(4701)))) {
(void)f496(Value(function(w506, "", 0, {kit5_10273, o_10243, Lh_10282}, 2)), few_10265, got_10266, c2_10239, big3_10252, w_10246, line8_10249);
}
(void)f504(element(f3_10275, 0.0), undefined, hx7_10254, h4_10253, P14_10251, going2_10250, bone2_10269, shorts_10276, o_10243, skin3_10263, tr_10261, big3_10252, tint4_10248, shoe_10264, few_10265, got_10266, c2_10239, line8_10249, w_10246);
(void)({ Value t6871 = listed({listed({hx7_10254, add(h4_10253, Value(0.02))}), listed({element(S37_10259, 0.0), Value((num(element(S37_10259, 1.0)) - 0.04))})}); f497(t6871, Value((0.21 + (num(fat_10274) * 0.16))), tp_10262, few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
if (less(fat_10274, Value(0.0), 1)) {
(void)({ Value t6872 = add(add(hx7_10254, Value((num(ls_10256) * 0.16))), Value(0.05)); Value t6873 = add(h4_10253, Value(0.16)); f503(t6872, t6873, Value((0.13 + (num(fat_10274) * 0.09))), tp_10262, Value(false), few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
}
Value ts_10283 = (truthy(get(o_10243, NM(622), SITE(4703))) ? ({ const Value t6874[] = {get(o_10243, NM(630), SITE(4702))}; call(tint4_10248, undefined, t6874, uint32_t(1)); }) : tr_10261); Value U2_10284 = get(o_10243, NM(622), SITE(4704));
if (truthy(({ const Value t6875 = U2_10284; !truthy(t6875) ? t6875 : Value(big3_10252); }))) {
{
if (truthy(get(U2_10284, NM(631), SITE(4705)))) {
(void)({ Value t6879 = listed({listed({Value(({ Value t6876 = element(S37_10259, 0.0); (num(t6876) - (num(ls_10256) * 0.08)); })), Value(({ Value t6877 = element(S37_10259, 1.0); (num(t6877) - (0.1 * num(lc_10257))); }))}), listed({element(S37_10259, 0.0), Value((num(element(S37_10259, 1.0)) - 0.03))})}); double t6880 = (0.19 + (num(fat_10274) * 0.1)); f499(t6879, t6880, ({ const Value t6878[] = {get(U2_10284, NM(631), SITE(4706))}; call(tint4_10248, undefined, t6878, uint32_t(1)); }), c2_10239, w_10246); });
}
if (truthy(get(U2_10284, NM(632), SITE(4707)))) {
for (Walk t6881(listed({Value(0.16), Value(0.27), Value(0.38)})); t6881.next();) { Value e_10352 = t6881.now();
(void)f499(listed({listed({Value((num(add(hx7_10254, Value((num(ls_10256) * num(e_10352))))) - 0.09)), add(h4_10253, Value((num(lc_10257) * num(e_10352))))}), listed({add(add(hx7_10254, Value((num(ls_10256) * num(e_10352)))), Value(0.1)), add(h4_10253, Value((num(lc_10257) * num(e_10352))))})}), (0.7 * w_10246), line8_10249, c2_10239, w_10246);
}
}
if (truthy(get(U2_10284, NM(633), SITE(4708)))) {
(void)f499(listed({listed({Value((num(hx7_10254) - 0.1)), add(h4_10253, Value(0.02))}), listed({add(hx7_10254, Value(0.12)), add(h4_10253, Value(0.02))})}), 0.03, tr_10261, c2_10239, w_10246);
}
}
}
if (truthy(get(o_10243, NM(120), SITE(4709)))) {
{
double n4_10353 = (truthy(get(P14_10251, NM(618), SITE(4710))) ? 0.0 : 1.0); Value ft_10354 = ({ const Value t6882 = f3_10275; ({ const Value t6883[] = {Value(function(w507, "", 1, {}, 2))}; invoke(t6882, NM(41), SITE(4711), t6883, uint32_t(1)); }); }); Value l_10355 = get(o_10243, NM(120), SITE(4712));
if (less(h4_10253, Value(0.7), 0)) {
(void)f501(listed({listed({Value((num(hx7_10254) - 0.12)), add(h4_10253, Value(0.1))}), listed({add(hx7_10254, Value(0.1)), add(h4_10253, Value(0.1))}), listed({Value((num(({ Arr* t6884 = array(1); spread(t6884, ft_10354); const Value t6884r = call(G.max2_712, undefined, t6884->a, uint32_t(t6884->n)); keep(t6884); t6884r; })) - 0.02)), Value((num(h4_10253) - 0.02))}), listed({Value((num(({ Arr* t6885 = array(1); spread(t6885, ft_10354); const Value t6885r = call(G.max2_712, undefined, t6885->a, uint32_t(t6885->n)); keep(t6885); t6885r; })) - 0.02)), ({ const Value t6886[] = {Value(0.06), Value((num(h4_10253) - 0.34))}; call(G.max2_712, undefined, t6886, uint32_t(2)); })}), listed({Value((num(hx7_10254) - 0.06)), Value((num(h4_10253) - 0.14))})}), ts_10283, undefined, c2_10239, big3_10252, line8_10249, w_10246, got_10266);
} else {
if (truthy(n4_10353)) {
(void)f501(listed({listed({Value((num(hx7_10254) - 0.1)), add(h4_10253, Value(0.1))}), listed({add(hx7_10254, Value(0.1)), add(h4_10253, Value(0.1))}), listed({({ const Value t6887[] = {add(hx7_10254, Value(0.12)), Value(((num(({ Arr* t6888 = array(1); spread(t6888, ft_10354); const Value t6888r = call(G.max2_712, undefined, t6888->a, uint32_t(t6888->n)); keep(t6888); t6888r; })) * num(l_10355)) + 0.1))}; call(G.max2_712, undefined, t6887, uint32_t(2)); }), Value((num(h4_10253) - (0.75 * num(l_10355))))}), listed({({ const Value t6889[] = {Value((num(hx7_10254) - 0.12)), Value(((num(({ Arr* t6890 = array(1); spread(t6890, ft_10354); const Value t6890r = call(G.min2_713, undefined, t6890->a, uint32_t(t6890->n)); keep(t6890); t6890r; })) * num(l_10355)) - 0.1))}; call(G.min2_713, undefined, t6889, uint32_t(2)); }), Value((num(h4_10253) - (0.75 * num(l_10355))))})}), ts_10283, undefined, c2_10239, big3_10252, line8_10249, w_10246, got_10266);
}
}
}
}
if (truthy(get(o_10243, NM(634), SITE(4713)))) {
{
(void)({ Value t6892 = listed({listed({add(hx7_10254, Value(0.01)), add(h4_10253, Value(0.14))}), listed({element(S37_10259, 0.0), Value((num(element(S37_10259, 1.0)) - 0.06))})}); double t6893 = (0.23 + (num(fat_10274) * 0.16)); f497(t6892, Value(t6893), ({ const Value t6891[] = {get(o_10243, NM(634), SITE(4714))}; call(tint4_10248, undefined, t6891, uint32_t(1)); }), few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
(void)f490(got_10266, c2_10239, big3_10252, w_10246, line8_10249);
(void)({ const Value t6895 = ({ const Value t6894[] = {TX(313)}; call(tint4_10248, undefined, t6894, uint32_t(1)); }); set(c2_10239, NM(140), t6895, SITE(4715)); t6895; });
(void)({ const double t6896 = 0.03; set(c2_10239, NM(144), Value(t6896), SITE(4716)); t6896; });
(void)({ const Value t6897 = c2_10239; invoke(t6897, NM(141), SITE(4717), nullptr, uint32_t(0)); });
(void)({ const Value t6898 = c2_10239; ({ const Value t6899[] = {Value((num(hx7_10254) - 0.1)), add(h4_10253, Value(0.26))}; invoke(t6898, NM(148), SITE(4718), t6899, uint32_t(2)); }); });
(void)({ const Value t6900 = c2_10239; ({ const Value t6901[] = {add(hx7_10254, Value(0.13)), add(h4_10253, Value(0.26))}; invoke(t6900, NM(147), SITE(4719), t6901, uint32_t(2)); }); });
(void)({ const Value t6902 = c2_10239; invoke(t6902, NM(145), SITE(4720), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6904 = ({ const Value t6903 = get(o_10243, NM(635), SITE(4721)); !truthy(t6903) ? t6903 : Value(less(h4_10253, Value(0.7), 0)); }); !truthy(t6904) ? t6904 : Value(!truthy(get(P14_10251, NM(618), SITE(4722)))); }))) {
(void)({ Value t6906 = listed({listed({add(hx7_10254, Value(0.02)), add(h4_10253, Value(0.36))}), listed({add(hx7_10254, Value(0.13)), add(h4_10253, Value(0.34))}), listed({add(hx7_10254, Value(0.15)), add(h4_10253, Value(0.09))}), listed({add(hx7_10254, Value(0.38)), add(h4_10253, Value(0.07))}), listed({add(hx7_10254, Value(0.4)), Value((num(h4_10253) - 0.12))}), listed({add(hx7_10254, Value(0.05)), Value((num(h4_10253) - 0.02))})}); f501(t6906, ({ const Value t6905[] = {get(o_10243, NM(635), SITE(4723))}; call(tint4_10248, undefined, t6905, uint32_t(1)); }), undefined, c2_10239, big3_10252, line8_10249, w_10246, got_10266); });
} else {
if (truthy(get(o_10243, NM(635), SITE(4724)))) {
(void)({ Value t6909 = listed({listed({add(hx7_10254, Value(0.02)), add(h4_10253, Value(0.36))}), listed({add(hx7_10254, Value(0.13)), add(h4_10253, Value(0.34))}), listed({({ Value t6907 = add(hx7_10254, Value(0.15)); add(t6907, Value((less(element(element(f3_10275, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_10253) - 0.26))}), listed({add(hx7_10254, Value(0.02)), Value((num(h4_10253) - 0.28))})}); f501(t6909, ({ const Value t6908[] = {get(o_10243, NM(635), SITE(4725))}; call(tint4_10248, undefined, t6908, uint32_t(1)); }), undefined, c2_10239, big3_10252, line8_10249, w_10246, got_10266); });
}
}
if (truthy(get(o_10243, NM(636), SITE(4726)))) {
{
(void)f490(got_10266, c2_10239, big3_10252, w_10246, line8_10249);
(void)({ const Value t6911 = ({ const Value t6910[] = {get(o_10243, NM(636), SITE(4727))}; call(tint4_10248, undefined, t6910, uint32_t(1)); }); set(c2_10239, NM(140), t6911, SITE(4728)); t6911; });
(void)({ const double t6912 = 0.045; set(c2_10239, NM(144), Value(t6912), SITE(4729)); t6912; });
(void)({ const Value t6913 = c2_10239; invoke(t6913, NM(141), SITE(4730), nullptr, uint32_t(0)); });
(void)({ const Value t6914 = c2_10239; ({ const Value t6915[] = {Value((num(hx7_10254) - 0.1)), add(h4_10253, Value(0.03))}; invoke(t6914, NM(148), SITE(4731), t6915, uint32_t(2)); }); });
(void)({ const Value t6916 = c2_10239; ({ const Value t6917[] = {add(hx7_10254, Value(0.12)), add(h4_10253, Value(0.03))}; invoke(t6916, NM(147), SITE(4732), t6917, uint32_t(2)); }); });
(void)({ const Value t6918 = c2_10239; invoke(t6918, NM(145), SITE(4733), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10243, NM(637), SITE(4734)))) {
{
(void)f490(got_10266, c2_10239, big3_10252, w_10246, line8_10249);
(void)({ const Value t6920 = ({ const Value t6919[] = {get(o_10243, NM(637), SITE(4735))}; call(tint4_10248, undefined, t6919, uint32_t(1)); }); set(c2_10239, NM(140), t6920, SITE(4736)); t6920; });
(void)({ const double t6921 = 0.035; set(c2_10239, NM(144), Value(t6921), SITE(4737)); t6921; });
(void)({ const Value t6922 = c2_10239; invoke(t6922, NM(141), SITE(4738), nullptr, uint32_t(0)); });
(void)({ const Value t6923 = c2_10239; ({ const Value t6924[] = {add(element(S37_10259, 0.0), Value(0.09)), Value((num(element(S37_10259, 1.0)) - 0.06))}; invoke(t6923, NM(148), SITE(4739), t6924, uint32_t(2)); }); });
(void)({ const Value t6925 = c2_10239; ({ const Value t6926[] = {add(hx7_10254, Value(0.12)), add(h4_10253, Value(0.16))}; invoke(t6925, NM(147), SITE(4740), t6926, uint32_t(2)); }); });
(void)({ const Value t6927 = c2_10239; invoke(t6927, NM(145), SITE(4741), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10243, NM(638), SITE(4742)))) {
(void)({ Value t6929 = add(element(S37_10259, 0.0), Value(0.07)); double t6930 = (num(element(S37_10259, 1.0)) - 0.16); f503(t6929, Value(t6930), Value(0.028), ({ const Value t6928[] = {TX(314)}; call(tint4_10248, undefined, t6928, uint32_t(1)); }), Value(false), few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
}
double n3_10285 = ({ double t6932 = (-num(({ const Value t6931 = get(P14_10251, NM(578), SITE(4743)); truthy(t6931) ? t6931 : Value(0.0); }))); (t6932 - (num(lean5_10255) * 0.55)); }); double R02_10286 = (0.115 * (less(k_10244, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_10287 = listed({Value(({ Value t6940 = ({ Value t6938 = ({ Value t6935 = add(({ Value t6933 = element(S37_10259, 0.0); add(t6933, Value((num(ls_10256) * 0.06))); }), Value(0.02)); add(t6935, Value((0.035 * num(({ const Value t6934 = get(o_10243, NM(365), SITE(4744)); truthy(t6934) ? t6934 : Value(0.0); }))))); }); add(t6938, Value((0.1 * num(({ const Value t6936[] = {Value((num(({ const Value t6937[] = {Value((-1.0)), lean5_10255}; call(G.max2_712, undefined, t6937, uint32_t(2)); })) * 0.5))}; call(G.sin2_709, undefined, t6936, uint32_t(1)); }))))); }); (num(t6940) - (0.06 * num(({ const Value t6939[] = {Value(n3_10285)}; call(G.sin2_709, undefined, t6939, uint32_t(1)); })))); })), ({ Value t6942 = element(S37_10259, 1.0); add(t6942, Value((0.2 * num(({ const Value t6941[] = {Value(0.2), lc_10257}; call(G.max2_712, undefined, t6941, uint32_t(2)); }))))); })});
(void)f490(got_10266, c2_10239, big3_10252, w_10246, line8_10249);
(void)({ const Value t6943 = c2_10239; invoke(t6943, NM(54), SITE(4745), nullptr, uint32_t(0)); });
(void)({ const Value t6944 = c2_10239; ({ const Value t6945[] = {element(H6_10287, 0.0), element(H6_10287, 1.0)}; invoke(t6944, NM(165), SITE(4746), t6945, uint32_t(2)); }); });
(void)({ const Value t6946 = c2_10239; ({ const Value t6947[] = {Value(n3_10285)}; invoke(t6946, NM(531), SITE(4747), t6947, uint32_t(1)); }); });
if (!truthy(get(o_10243, NM(519), SITE(4748)))) {
(void)f496(Value(function(w508, "", 0, {kit5_10273, o_10243, Value(R02_10286), skin3_10263, tint4_10248}, 2)), few_10265, got_10266, c2_10239, big3_10252, w_10246, line8_10249);
}
(void)({ const Value t6948 = c2_10239; invoke(t6948, NM(61), SITE(4749), nullptr, uint32_t(0)); });
if (truthy(U2_10284)) {
(void)({ const Value t6949[] = {kit5_10273, listed({add(({ Value t6950 = element(S37_10259, 0.0); add(t6950, Value((num(ls_10256) * 0.07))); }), Value(0.015)), add(({ Value t6952 = element(S37_10259, 1.0); add(t6952, Value((0.2 * num(({ const Value t6951[] = {Value(0.2), lc_10257}; call(G.max2_712, undefined, t6951, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_10286 * 1.62)), tp_10262, ({ const Value t6953 = get(o_10243, NM(288), SITE(4750)); truthy(t6953) ? t6953 : Value(0.0); }), get(U2_10284, NM(189), SITE(4751))}; call(G.bubble_5680, undefined, t6949, uint32_t(6)); });
}
if (truthy(({ const Value t6956 = get(o_10243, NM(10), SITE(4752)); !truthy(t6956) ? t6956 : ({ const Value t6954 = G.BEFORE_727; ({ const Value t6955[] = {get(o_10243, NM(10), SITE(4753))}; invoke(t6954, NM(10), SITE(4754), t6955, uint32_t(1)); }); }); }))) {
(void)f496(Value(function(w509, "", 0, {kit5_10273, o_10243, R3_10278, L3_10279}, 2)), few_10265, got_10266, c2_10239, big3_10252, w_10246, line8_10249);
}
Value Rh_10288 = f505(R3_10278, undefined, S37_10259, P14_10251, bone2_10269, o_10243, skin3_10263, sleeve2_10280, tp_10262, big3_10252, tint4_10248, disc_10272, M7_10245, few_10265, got_10266, c2_10239, line8_10249, w_10246);
if (truthy(({ const Value t6959 = get(o_10243, NM(10), SITE(4755)); !truthy(t6959) ? t6959 : Value(!truthy(({ const Value t6957 = G.BEFORE_727; ({ const Value t6958[] = {get(o_10243, NM(10), SITE(4756))}; invoke(t6957, NM(10), SITE(4757), t6958, uint32_t(1)); }); }))); }))) {
(void)f496(Value(function(w510, "", 0, {kit5_10273, o_10243, Rh_10288, L3_10279}, 2)), few_10265, got_10266, c2_10239, big3_10252, w_10246, line8_10249);
}
if (truthy(get(o_10243, NM(127), SITE(4758)))) {
(void)f496(Value(function(w511, "", 0, {kit5_10273, Rh_10288}, 2)), few_10265, got_10266, c2_10239, big3_10252, w_10246, line8_10249);
}
(void)f490(got_10266, c2_10239, big3_10252, w_10246, line8_10249);
(void)({ const Value t6960 = c2_10239; invoke(t6960, NM(61), SITE(4759), nullptr, uint32_t(0)); });
if (equal(get(o_10243, NM(10), SITE(4760)), TX(63))) {
{
Value d_10357 = ({ const Value t6961 = get(o_10243, NM(96), SITE(4761)); truthy(t6961) ? t6961 : Value(1.0); });
(void)({ const Value t6962 = c2_10239; invoke(t6962, NM(141), SITE(4762), nullptr, uint32_t(0)); });
(void)({ const Value t6963 = c2_10239; ({ const Value t6964[] = {add(x_10240, Value((((num(element(S37_10259, 0.0)) - 0.62) * M7_10245) * num(d_10357)))), Value((num(y_10241) - (num(add(element(S37_10259, 1.0), Value(0.5))) * M7_10245)))}; invoke(t6963, NM(148), SITE(4763), t6964, uint32_t(2)); }); });
(void)({ const Value t6965 = c2_10239; ({ const Value t6966[] = {add(x_10240, Value(((num(element(S37_10259, 0.0)) * M7_10245) * num(d_10357)))), Value((num(y_10241) - (num(add(element(S37_10259, 1.0), Value(1.12))) * M7_10245))), add(x_10240, Value(((num(add(element(S37_10259, 0.0), Value(0.74))) * M7_10245) * num(d_10357)))), Value((num(y_10241) - (num(add(element(S37_10259, 1.0), Value(0.5))) * M7_10245)))}; invoke(t6965, NM(329), SITE(4764), t6966, uint32_t(4)); }); });
(void)({ const Value t6967 = c2_10239; invoke(t6967, NM(146), SITE(4765), nullptr, uint32_t(0)); });
(void)({ const Value t6970 = ({ const Value t6968[] = {({ const Value t6969 = get(o_10243, NM(131), SITE(4766)); truthy(t6969) ? t6969 : TX(64); })}; call(tint4_10248, undefined, t6968, uint32_t(1)); }); set(c2_10239, NM(49), t6970, SITE(4767)); t6970; });
(void)({ const Value t6971 = c2_10239; invoke(t6971, NM(143), SITE(4768), nullptr, uint32_t(0)); });
if (big3_10252) {
{
(void)({ const Value t6972 = line8_10249; set(c2_10239, NM(140), t6972, SITE(4769)); t6972; });
(void)({ const double t6973 = 0.8; set(c2_10239, NM(144), Value(t6973), SITE(4770)); t6973; });
(void)({ const Value t6974 = c2_10239; invoke(t6974, NM(145), SITE(4771), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// harp 23178
Value w596(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
return ({ double t7705 = (num(x_10400) - 0.1); double t7706 = (num(y_10401) - 0.02); f515(Value(t7705), Value(t7706), 0.11, 0.045, ({ const Value t7704[] = {TX(385)}; call(tint4_10392, undefined, t7704, uint32_t(1)); }), undefined, area5_10395); });
}
// fill 25197
Value w666(const Call& c) { (void)c;   Box* c2_11013 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_11032 = c[0]; 
(void)({ const Value t10121 = col_11032; set(c2_11013->v, NM(49), t10121, SITE(6521)); t10121; });
(void)({ const Value t10122 = c2_11013->v; invoke(t10122, NM(143), SITE(6522), nullptr, uint32_t(0)); });
return undefined;
}
// s2 25593
Value f682(double off3_11186, double S37_11187, bool go4_11161, double f3_11177, double ph_11162) { Globals& G = *now_; 
if (!go4_11161) {
return listed({Value((truthy(f3_11177) ? 0.025 : 0.0)), Value(0.0)});
}
double p_11188 = Jmod((ph_11162 + off3_11186), 1.0);
return ((p_11188 < 0.62) ? listed({Value((S37_11187 * (1.0 - ((2.0 * p_11188) / 0.62)))), Value(0.0)}) : listed({Value((S37_11187 * ((-1.0) + ((2.0 * (p_11188 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t10736[] = {Value((((p_11188 - 0.62) / 0.38) * num(G.PI5_786)))}; call(G.sin4_781, undefined, t10736, uint32_t(1)); }))))}));
}
// put6 27151
Value f738(Value V3_11640, double k_11641, Value x_11642, double y_11643, double w_11644, double h4_11645, Value heap5_11607) { Globals& G = *now_; 
return ({ const Value t12146 = element(heap5_11607, Jmod(k_11641, 7.0)); ({ const Value t12147[] = {listed({({ const Value t12148 = V3_11640; ({ const Value t12149[] = {x_11642}; invoke(t12148, NM(90), SITE(7761), t12149, uint32_t(1)); }); }), ({ const Value t12150 = V3_11640; ({ const Value t12151[] = {Value((y_11643 + h4_11645)), x_11642}; invoke(t12150, NM(207), SITE(7762), t12151, uint32_t(2)); }); }), ({ const Value t12152[] = {Value(0.7), Value((w_11644 * num(get(V3_11640, NM(200), SITE(7763)))))}; call(G.max6_904, undefined, t12152, uint32_t(2)); }), Value((h4_11645 * num(get(V3_11640, NM(200), SITE(7764)))))})}; invoke(t12146, NM(5), SITE(7765), t12147, uint32_t(1)); }); });
}
// function 27246
Value w746(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11564 = c.fn->held_()[0]; const Value p_11569 = c.fn->held_()[1]; const Value T4_11559 = c.fn->held_()[2]; const Value css11_11566 = c.fn->held_()[3]; const Value I2_11581 = c.fn->held_()[4]; const Value n3_11571 = c.fn->held_()[5]; const Value r_11579 = c.fn->held_()[6]; const Value heap5_11607 = c.fn->held_()[7]; const Value c2_11565 = c.fn->held_()[8]; const Value G15_11578 = c.fn->held_()[9];   
Value V3_11693 = ({ const Value t12177[] = {get(G.IN_912, NM(851), SITE(7774))}; call(box10_11564, undefined, t12177, uint32_t(1)); }); const Value t12178 = listOf(get(p_11569, NM(404), SITE(7775))); Value x_11694 = element(t12178, 0.0); Value e_11695 = element(t12178, 1.0); double w_11696 = (num(e_11695) - num(x_11694));
(void)({ const Value t12179 = V3_11693; ({ const Value t12180[] = {x_11694, Value(0.0), Value(w_11696), Value(1.32), f729(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12179, NM(235), SITE(7776), t12180, uint32_t(5)); }); });
(void)f742(V3_11693, add(x_11694, Value(0.03)), 0.1, (w_11696 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_11579, heap5_11607);
(void)f739(MISSING, heap5_11607, c2_11565, G15_11578, css11_11566, I2_11581, T4_11559, n3_11571);
(void)({ const Value t12181 = V3_11693; ({ const Value t12182[] = {({ const Value t12183 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t12184[] = {Value(function(w747, "", 1, {x_11694, Value(w_11696)}, 2))}; invoke(t12183, NM(41), SITE(7777), t12184, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12181, NM(213), SITE(7778), t12182, uint32_t(3)); }); });
(void)({ const Value t12185 = V3_11693; ({ const Value t12186[] = {Value((num(x_11694) - 0.04)), Value(1.32), Value((w_11696 + 0.08)), Value(0.06), f729(get(T4_11559, NM(848), SITE(7779)), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t12185, NM(235), SITE(7780), t12186, uint32_t(6)); }); });
return undefined;
}
// function 28203
Value w814(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12032 = c.fn->held_()[0]; const Value P14_12033 = c.fn->held_()[1]; const Value warm14_12038 = c.fn->held_()[2]; const Value i_12021 = c.fn->held_()[3];  Value K2_12060 = c[0]; Value B12_12061 = c[1]; 
return ({ const Value t12867 = ({ const Value t12866 = get(look7_12032, NM(423), SITE(8278)); truthy(t12866) ? t12866 : G.house_5719; }); ({ const Value t12868[] = {K2_12060, B12_12061, look7_12032, P14_12033, warm14_12038, i_12021, G.WC_945}; call(t12867, undefined, t12868, uint32_t(7)); }); });
}
// function 28703
static Sleeper g852(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12247 = c[0]; 
Value o_12248 = ({ const Value t13519 = S37_12247; ({ const Value t13520[] = {({ const Value t13521 = S37_12247; ({ const Value t13522[] = {TX(16), TX(712), TX(662)}; invoke(t13521, NM(901), SITE(8568), t13522, uint32_t(3)); }); }), TX(35)}; invoke(t13519, NM(902), SITE(8569), t13520, uint32_t(2)); }); }); Value g_12249 = ({ const Value t13523 = S37_12247; ({ const Value t13524[] = {TX(687), o_12248, made(SHAPE(178), {Value(false)})}; invoke(t13523, NM(903), SITE(8570), t13524, uint32_t(3)); }); }); Value k_12250 = ({ const Value t13525 = listed({Value(0.0), Value(1.0)}); ({ const Value t13526[] = {Value(function(w853, "", 1, {S37_12247, o_12248}, 2))}; invoke(t13525, NM(41), SITE(8571), t13526, uint32_t(1)); }); });
(void)({ const bool t13527 = true; set(g_12249, NM(905), Value(t13527), SITE(8572)); t13527; });
(void)({ const double t13528 = (num(get(o_12248, NM(0), SITE(8573))) - 0.95); set(g_12249, NM(0), Value(t13528), SITE(8574)); t13528; });
(void)({ const Value t13529 = S37_12247; ({ const Value t13530[] = {TX(687), Value((-18.0)), g_12249}; invoke(t13529, NM(884), SITE(8575), t13530, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13531 = S37_12247; ({ Arr* t13532 = array(3); t13532->push(({ const Value t13533 = o_12248; ({ const Value t13534[] = {Value((num(get(S37_12247, NM(0), SITE(8576))) - 2.6)), add(get(S37_12247, NM(88), SITE(8577)), Value(0.25)), made(SHAPE(175), {Value(0.8)})}; invoke(t13533, NM(900), SITE(8578), t13534, uint32_t(3)); }); })); t13532->push(({ const Value t13535 = g_12249; ({ const Value t13536[] = {Value((num(get(S37_12247, NM(0), SITE(8579))) - 0.9)), get(S37_12247, NM(88), SITE(8580)), made(SHAPE(175), {Value(0.8)})}; invoke(t13535, NM(900), SITE(8581), t13536, uint32_t(3)); }); })); spread(t13532, ({ const Value t13537 = k_12250; ({ const Value t13538[] = {Value(function(w854, "", 2, {S37_12247}, 2))}; invoke(t13537, NM(41), SITE(8582), t13538, uint32_t(1)); }); })); const Value t13532r = invoke(t13531, NM(240), SITE(8583), t13532->a, uint32_t(t13532->n)); keep(t13532); t13532r; }); })});
(void)({ const double t13539 = 1.0; set(o_12248, NM(96), Value(t13539), SITE(8584)); t13539; });
(void)({ const Value t13540 = TX(753); set(o_12248, NM(438), t13540, SITE(8585)); t13540; });
(void)({ const Value t13541 = TX(753); set(o_12248, NM(95), t13541, SITE(8586)); t13541; });
(void)({ const double t13542 = 1.0; set(g_12249, NM(740), Value(t13542), SITE(8587)); t13542; });

(void)(co_await Each{({ const Value t13543 = S37_12247; ({ const Value t13544[] = {({ Value t13545 = element(k_12250, 0.0); f855(t13545, add(get(S37_12247, NM(0), SITE(8588)), Value(2.4)), S37_12247); }), ({ Value t13546 = element(k_12250, 1.0); f855(t13546, add(get(S37_12247, NM(0), SITE(8589)), Value(0.9)), S37_12247); }), ({ const Value t13547 = Value(function(w857, "", 0, {S37_12247, g_12249}, 0)); call(t13547, undefined, nullptr, uint32_t(0)); })}; invoke(t13543, NM(240), SITE(8590), t13544, uint32_t(3)); }); })});
(void)({ const double t13548 = 0.0; set(g_12249, NM(740), Value(t13548), SITE(8591)); t13548; });
(void)(co_await Each{({ const Value t13549 = o_12248; ({ const Value t13550[] = {TX(726), Value(1.4)}; invoke(t13549, NM(904), SITE(8592), t13550, uint32_t(2)); }); })});
(void)({ const double t13551 = 0.0; set(o_12248, NM(438), Value(t13551), SITE(8593)); t13551; });
(void)({ const Value t13552 = TX(51); set(o_12248, NM(95), t13552, SITE(8594)); t13552; });
(void)(co_await Each{({ const Value t13553 = S37_12247; ({ Arr* t13554 = array(2); t13554->push(({ const Value t13555 = o_12248; ({ const Value t13556[] = {Value(1.0), made(SHAPE(175), {Value(0.85)})}; invoke(t13555, NM(906), SITE(8595), t13556, uint32_t(2)); }); })); spread(t13554, ({ const Value t13558 = ({ Arr* t13557 = array(2); t13557->push(g_12249); spread(t13557, k_12250); Value{t13557}; }); ({ const Value t13559[] = {Value(function(w858, "", 2, {S37_12247}, 2))}; invoke(t13558, NM(41), SITE(8596), t13559, uint32_t(1)); }); })); const Value t13554r = invoke(t13553, NM(240), SITE(8597), t13554->a, uint32_t(t13554->n)); keep(t13554); t13554r; }); })});
co_return undefined;
}
Value w852(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g852(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28957
Value w903(const Call& c) { (void)c;   const Value S37_12346 = c.fn->held_()[0];  Value a2_12354 = c[0]; Value i_12355 = c[1]; 
return ({ const Value t14127 = a2_12354; ({ const Value t14128[] = {add(Value((num(get(S37_12346, NM(0), SITE(8965))) - 1.0)), i_12355), get(S37_12346, NM(88), SITE(8966))}; invoke(t14127, NM(900), SITE(8967), t14128, uint32_t(2)); }); });
}
// function 29548
Value w1002(const Call& c) { (void)c;     Value a2_12553 = c[0]; 
return ({ const Value t15372 = a2_12553; ({ const Value t15373[] = {TX(722), Value(2.0)}; invoke(t15372, NM(904), SITE(9840), t15373, uint32_t(2)); }); });
}
// function 29919
Value w1061(const Call& c) { (void)c;     Value a2_12680 = c[0]; 
return ({ const Value t16237 = a2_12680; ({ const Value t16238[] = {TX(964), Value(6.0)}; invoke(t16237, NM(904), SITE(10378), t16238, uint32_t(2)); }); });
}
// function 30790
static Sleeper g1156(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_12897 = c.fn->held_()[0]; const Value S37_12895 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18097 = k_12897; ({ const Value t18098[] = {add(element(get(S37_12895, NM(296), SITE(11683)), 1.0), Value(8.0)), get(k_12897, NM(88), SITE(11684)), made(SHAPE(175), {Value(1.35)})}; invoke(t18097, NM(900), SITE(11685), t18098, uint32_t(3)); }); })});
(void)({ const bool t18099 = true; set(k_12897, NM(910), Value(t18099), SITE(11686)); t18099; });
co_return undefined;
}
Value w1156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30814
static Sleeper g1161(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12905 = c.fn->held_()[0]; const Value D9_12903 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18186 = a2_12905; ({ const Value t18187[] = {add(D9_12903, Value(0.4)), Value(25.6), made(SHAPE(233), {Value(true), Value(true)})}; invoke(t18186, NM(900), SITE(11746), t18187, uint32_t(3)); }); })});
(void)({ const double t18188 = (-1.0); set(a2_12905, NM(96), Value(t18188), SITE(11747)); t18188; });
(void)({ const Value t18190 = ({ const Value t18189 = TX(917); set(a2_12905, NM(438), t18189, SITE(11748)); t18189; }); set(a2_12905, NM(95), t18190, SITE(11749)); t18190; });
co_return undefined;
}
Value w1161(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1161(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31355
Value w1221(const Call& c) { (void)c;   const Value S37_13053 = c.fn->held_()[0];  Value __13055 = c[0]; Value i_13056 = c[1]; 
return ({ const Value t19150 = S37_13053; ({ const Value t19151[] = {({ const Value t19152 = S37_13053; ({ const Value t19153[] = {TX(663), TX(877), TX(16), TX(709)}; invoke(t19152, NM(901), SITE(12367), t19153, uint32_t(4)); }); }), TX(35)}; invoke(t19150, NM(902), SITE(12368), t19151, uint32_t(2)); }); });
}
// function 31987
static Sleeper g1290(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13282 = c[0]; 
Value r_13283 = ({ const Value t20528 = S37_13282; ({ const Value t20529[] = {TX(1268), Value((num(element(get(S37_13282, NM(296), SITE(13267)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(261), {Value(1.0), TX(1269)})}; invoke(t20528, NM(909), SITE(13268), t20529, uint32_t(4)); }); });
for (Walk t20530(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20530.next();) { Value x_13284 = t20530.now();
{
if ((less(x_13284, element(get(S37_13282, NM(296), SITE(13269)), 0.0), 0) || less(x_13284, element(get(S37_13282, NM(296), SITE(13270)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20531 = S37_13282; ({ const Value t20532[] = {r_13283, Value((num(x_13284) - 0.3)), Value(0.9)}; invoke(t20531, NM(951), SITE(13271), t20532, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20533 = S37_13282; ({ const Value t20534[] = {Value(1.4)}; invoke(t20533, NM(837), SITE(13272), t20534, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20535 = S37_13282; ({ const Value t20536[] = {r_13283, add(x_13284, Value(0.3)), Value(0.4)}; invoke(t20535, NM(951), SITE(13273), t20536, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20537 = S37_13282; ({ const Value t20538[] = {Value(2.2)}; invoke(t20537, NM(837), SITE(13274), t20538, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20539 = S37_13282; ({ const Value t20540[] = {r_13283, Value((G.BIN_947 + 0.2)), Value(0.9)}; invoke(t20539, NM(951), SITE(13275), t20540, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20541 = S37_13282; ({ const Value t20542[] = {Value(2.6)}; invoke(t20541, NM(837), SITE(13276), t20542, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20543 = S37_13282; ({ const Value t20544[] = {r_13283, add(element(get(S37_13282, NM(296), SITE(13277)), 1.0), Value(2.0)), Value(1.2)}; invoke(t20543, NM(951), SITE(13278), t20544, uint32_t(3)); }); })});
(void)({ const bool t20545 = true; set(r_13283, NM(910), Value(t20545), SITE(13279)); t20545; });
co_return undefined;
}
Value w1290(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1290(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32118
Value w1311(const Call& c) { (void)c;     Value a2_13329 = c[0]; 
return ({ const Value t20881 = a2_13329; ({ const Value t20882[] = {Value((-1.0)), made(SHAPE(175), {Value(1.2)})}; invoke(t20881, NM(906), SITE(13473), t20882, uint32_t(2)); }); });
}
// bodies2 34105
Value f1428(Value L3_13700) { 
if (truthy(({ const bool t22800 = ({ Value t22799 = get(L3_13700, NM(957), SITE(14728)); equal(t22799, get(L3_13700, NM(104), SITE(14729))); }); !t22800 ? Value(t22800) : get(L3_13700, NM(958), SITE(14730)); }))) {
return get(L3_13700, NM(958), SITE(14731));
}
(void)({ const Value t22801 = get(L3_13700, NM(104), SITE(14732)); set(L3_13700, NM(957), t22801, SITE(14733)); t22801; });
Value l_13701 = Value(array());
for (Walk t22802(({ const Value t22803 = L3_13700; invoke(t22803, NM(240), SITE(14734), nullptr, uint32_t(0)); })); t22802.next();) { Value a2_13702 = t22802.now();
{
if (truthy(({ const Value t22807 = ({ const Value t22806 = ({ const Value t22805 = ({ const Value t22804 = get(a2_13702, NM(910), SITE(14735)); truthy(t22804) ? t22804 : get(a2_13702, NM(933), SITE(14736)); }); truthy(t22805) ? t22805 : get(a2_13702, NM(410), SITE(14737)); }); truthy(t22806) ? t22806 : Value(less(get(a2_13702, NM(616), SITE(14738)), Value(0.3), 1)); }); truthy(t22807) ? t22807 : get(a2_13702, NM(959), SITE(14739)); }))) {
continue;
}
Value f3_13703 = f1416(a2_13702);
if (truthy(f3_13703)) {
(void)({ const Value t22808 = l_13701; ({ const Value t22809[] = {made(SHAPE(270), {a2_13702, element(f3_13703, 0.0), element(f3_13703, 1.0)})}; invoke(t22808, NM(5), SITE(14740), t22809, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t22813 = get(L3_13700, NM(827), SITE(14741)); !truthy(t22813) ? t22813 : Value(equal(({ Value t22811; t22811 = ({ const Value t22812 = get(L3_13700, NM(911), SITE(14742)); if (t22812.none()) goto L22810; get(t22812, NM(9), SITE(14743)); }); L22810: t22811; }), TX(17))); }))) {
(void)({ const Value t22814 = l_13701; ({ const Value t22815[] = {made(SHAPE(270), {made(SHAPE(271), {Value((({ Value t22816 = get(get(L3_13700, NM(827), SITE(14744)), NM(0), SITE(14745)); (num(t22816) - (num(get(get(L3_13700, NM(827), SITE(14746)), NM(11), SITE(14747))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t22814, NM(5), SITE(14748), t22815, uint32_t(1)); }); });
}
return ({ const Value t22817 = l_13701; set(L3_13700, NM(958), t22817, SITE(14749)); t22817; });
}
// function 41875
Value w1583(const Call& c) { (void)c;     Value f3_14931 = c[0]; 
return Value((!equal(get(f3_14931, NM(9), SITE(16648)), TX(1425)) && !equal(get(f3_14931, NM(9), SITE(16649)), TX(1426))));
}
// hourAt 46109
Value f1701(Value tz_16295, Value when_16296) { if (missing(when_16296)) when_16296 = construct(global(NM(491), SITE(18675)), nullptr, uint32_t(0)); 
{ try {
Value p_16297 = ({ const Value t28557 = global(NM(2), SITE(18676)); ({ const Value t28558[] = {({ const Value t28562 = ({ const Value t28560 = ({ const Value t28559[] = {TX(1598), made(SHAPE(323), {tz_16295, TX(1599), TX(1599), TX(1600)})}; construct(get(global(NM(1246), SITE(18677)), NM(1247), SITE(18678)), t28559, uint32_t(2)); }); ({ const Value t28561[] = {when_16296}; invoke(t28560, NM(1248), SITE(18679), t28561, uint32_t(1)); }); }); ({ const Value t28563[] = {Value(function(w1702, "", 1, {}, 2))}; invoke(t28562, NM(41), SITE(18680), t28563, uint32_t(1)); }); })}; invoke(t28557, NM(1066), SITE(18681), t28558, uint32_t(1)); }); });
return Value(({ double t28564 = num(get(p_16297, NM(82), SITE(18682))); (t28564 + (num(get(p_16297, NM(1244), SITE(18683))) / 60.0)); }));
}
 catch (Thrown& t28556) { (void)t28556; 
return ({ Value t28567 = ({ const Value t28565 = when_16296; invoke(t28565, NM(1249), SITE(18684), nullptr, uint32_t(0)); }); add(t28567, Value((num(({ const Value t28566 = when_16296; invoke(t28566, NM(1250), SITE(18685), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 50324
Value w1871(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17255 = c.fn->held_()[0];  Value i_17263 = c[0]; 
return ({ const Value t30327[] = {element(get(R3_17255, NM(1136), SITE(19710)), i_17263)}; call(G.farOf_43, undefined, t30327, uint32_t(1)); });
}
// T5 53053
Value f1963(double i_18508, Box* B12_18068, Box* Y_18067, Value RIM3_18071, Value cap5_18505, Box* RG_17925, Box* ra_17963, Box* rb_17964, Value world_17913, double n3_18493, double i0_18496) { Globals& G = *now_; 
return ({ Value t33658 = ({ const Value t33646[] = {element(B12_18068->v, i_18508), element(Y_18067->v, i_18508), ({ const Value t33647[] = {element(RIM3_18071, i_18508), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t33647, uint32_t(3)); })}; call(G.mix_26, undefined, t33646, uint32_t(3)); }); add(t33658, Value(({ Value t33657 = ({ const Value t33648[] = {element(RIM3_18071, i_18508), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t33648, uint32_t(3)); }); (num(t33657) * ({ Value t33656 = add(cap5_18505, Value(({ double t33654 = ({ Value t33649 = element(B12_18068->v, i_18508); (num(t33649) - num(element(Y_18067->v, i_18508))); }); (t33654 * num(({ Value t33653 = ({ const Value t33651 = ({ const Value t33650 = get(element(RG_17925->v, ra_17963->v), NM(1394), SITE(21701)); truthy(t33650) ? t33650 : get(element(RG_17925->v, rb_17964->v), NM(1394), SITE(21702)); }); truthy(t33651) ? t33651 : Value(0.16); }); add(t33653, Value((0.12 * num(({ const Value t33652[] = {get(world_17913, NM(86), SITE(21703)), Value((742.0 + n3_18493)), Value(((i0_18496 + i_18508) / 5.0))}; call(G.noise_30, undefined, t33652, uint32_t(3)); }))))); }))); }))); Jmin(num(t33656), ({ Value t33655 = element(B12_18068->v, i_18508); (num(t33655) - num(element(Y_18067->v, i_18508))); })); })); }))); });
}
// h5 54339
Value f2043(double n3_19170, Value world_17913, Value i_19163) { Globals& G = *now_; 
return ({ const Value t35639[] = {get(world_17913, NM(86), SITE(22856)), Value((975.0 + n3_19170)), i_19163}; call(G.hash_29, undefined, t35639, uint32_t(3)); });
}
// function 54755
Value w2070(const Call& c) { (void)c;     Value q2_19339 = c[0]; 
return Value(less(element(q2_19339, 1.0), Value(1.0), 1));
}
// function 55288
Value w2118(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19642 = c[0]; Value i_19643 = c[1]; 
return (truthy(i_19643) ? ({ const Value t36966 = c2_17911->v; ({ Arr* t36967 = array(1); spread(t36967, q2_19642); const Value t36967r = invoke(t36966, NM(147), SITE(23629), t36967->a, uint32_t(t36967->n)); keep(t36967); t36967r; }); }) : ({ const Value t36968 = c2_17911->v; ({ Arr* t36969 = array(1); spread(t36969, q2_19642); const Value t36969r = invoke(t36968, NM(148), SITE(23630), t36969->a, uint32_t(t36969->n)); keep(t36969); t36969r; }); }));
}
// keep 52030
Value w2180(const Call& c) { (void)c;   Box* K_19994 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_19997 = c[0]; Value x_19998 = c[1]; Value y_19999 = c[2]; Value m3_20000 = c[3]; Value b_20001 = c[4]; Value f4_20002 = c[5]; Value mk_20003 = c[6]; 
return ({ const Value t37794[] = {K_19994->v, ({ Value t37796; t37796 = ({ const Value t37797 = mk_20003; if (t37797.none()) goto L37795; ({ const Value t37798[] = {K_19994->v}; call(t37797, undefined, t37798, uint32_t(1)); }); }); L37795: t37796; })}; call(f4_20002, undefined, t37794, uint32_t(2)); });
}
// function 52059
Value w2189(const Call& c) { (void)c;   Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17912 = c.fn->held_()[8]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17913 = c.fn->held_()[10]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17914 = c.fn->held_()[12]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_20017 = c.fn->held_()[79]; const Value mk_20018 = c.fn->held_()[80];  Value K_20021 = c[0]; 
return f2188(({ const Value t37828 = K_20021; truthy(t37828) ? t37828 : f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); }), paint4_20017, mk_20018);
}
// function 55924
Value w2278(const Call& c) { (void)c;   const Value c2_20460 = c.fn->held_()[0]; const Value x_20464 = c.fn->held_()[1]; const double a2_20469 = num(c.fn->held_()[2]); const Value b_20470 = c.fn->held_()[3]; const Value w_20466 = c.fn->held_()[4]; const double base9_20484 = num(c.fn->held_()[5]); Box* lo_20480 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span6_20483 = num(c.fn->held_()[7]); const Value h4_20467 = c.fn->held_()[8]; const Value air_20482 = c.fn->held_()[9];  Value q2_20516 = c[0]; Value i_20517 = c[1]; 
return ({ const Value t38529 = c2_20460; const Value t38530 = element(t38529, (truthy(i_20517) ? TX(89) : TX(90))); ({ const Value t38531[] = {f2274(element(q2_20516, 0.0), x_20464, a2_20469, b_20470, w_20466), Value(f2275(element(q2_20516, 1.0), base9_20484, lo_20480, span6_20483, h4_20467, air_20482))}; call(t38530, t38529, t38531, uint32_t(2)); }); });
}
// feet3 55957
Value f2279(Value v_20524, Value st4_20463) { 
return (equal(get(st4_20463, NM(845), SITE(24677)), TX(650)) ? add(Value(Jround((num(v_20524) * 3.281))), TX(1822)) : add(v_20524, TX(1742)));
}
// function 56002
Value w2288(const Call& c) { (void)c;   const Value q2_20555 = c.fn->held_()[0]; const double per_20490 = num(c.fn->held_()[1]);  Value o_20560 = c[0]; 
return ({ const Value t38557 = ({ const Value t38555 = ({ const bool t38553 = !equal(o_20560, q2_20555); !t38553 ? Value(t38553) : get(o_20560, NM(1482), SITE(24705)); }); !truthy(t38555) ? t38555 : Value((std::fabs(({ Value t38554 = get(o_20560, NM(64), SITE(24706)); (num(t38554) - num(get(q2_20555, NM(64), SITE(24707)))); })) < (13.5 * per_20490))); }); !truthy(t38557) ? t38557 : Value(({ Value t38556 = get(o_20560, NM(108), SITE(24708)); less(t38556, get(q2_20555, NM(108), SITE(24709)), 1); })); });
}
// piste 57069
Value f2290(Value K_20567, Value i_20568, Value T4_20569) { Globals& G = *now_; 
const Value t38559 = K_20567; needObject(t38559); Value c2_20570 = get(t38559, NM(110), SITE(24710)); Value css11_20571 = get(t38559, NM(198), SITE(24711)); Value L3_20572 = get(t38559, NM(154), SITE(24712)); Value R3_20573 = ({ const Value t38560[] = {i_20568}; call(G.runOf_1642, undefined, t38560, uint32_t(1)); }); Value white2_20574 = ({ const Value t38561[] = {K_20567}; call(G.snowy_1629, undefined, t38561, uint32_t(1)); }); Value zs_20575 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_20577 = f2291((-1.0), zs_20575, K_20567, R3_20573); Value r_20578 = f2291(1.0, zs_20575, K_20567, R3_20573);
if ((({ Value t38566 = ({ const Value t38562 = global(NM(39), SITE(24713)); ({ Arr* t38563 = array(1); spread(t38563, ({ const Value t38564 = l_20577; ({ const Value t38565[] = {Value(function(w2293, "", 1, {}, 2))}; invoke(t38564, NM(41), SITE(24714), t38565, uint32_t(1)); }); })); const Value t38563r = invoke(t38562, NM(259), SITE(24715), t38563->a, uint32_t(t38563->n)); keep(t38563); t38563r; }); }); less(t38566, add(get(K_20567, NM(272), SITE(24716)), Value(60.0)), 1); }) || ({ Value t38571 = ({ const Value t38567 = global(NM(39), SITE(24717)); ({ Arr* t38568 = array(1); spread(t38568, ({ const Value t38569 = r_20578; ({ const Value t38570[] = {Value(function(w2294, "", 1, {}, 2))}; invoke(t38569, NM(41), SITE(24718), t38570, uint32_t(1)); }); })); const Value t38568r = invoke(t38567, NM(260), SITE(24719), t38568->a, uint32_t(t38568->n)); keep(t38568); t38568r; }); }); less(t38571, Value((num(get(get(K_20567, NM(212), SITE(24720)), NM(0), SITE(24721))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t38572(listed({l_20577, r_20578})); t38572.next();) { Value q2_20588 = t38572.now();
{ double n3_20589 = 1.0;
for (; ({ double t38574 = n3_20589; less(Value(t38574), lengthOf(q2_20588, SITE(24722)), 0); }); (n3_20589 = (n3_20589 + 1.0))) {
(void)({ Value t38577 = element(q2_20588, n3_20589); ({ const double t38576 = ({ Value t38575 = element(element(q2_20588, n3_20589), 1.0); Jmin(num(t38575), (num(element(element(q2_20588, (n3_20589 - 1.0)), 1.0)) - 0.3)); }); put(t38577, Value(1.0), Value(t38576)); t38576; }); });
} }
}
(void)({ const Value t38578 = c2_20570; invoke(t38578, NM(141), SITE(24723), nullptr, uint32_t(0)); });
(void)({ const Value t38579 = l_20577; ({ const Value t38580[] = {Value(function(w2295, "", 2, {c2_20570}, 2))}; invoke(t38579, NM(12), SITE(24724), t38580, uint32_t(1)); }); });
(void)({ const Value t38583 = ({ const Value t38582 = ({ const Value t38581 = r_20578; invoke(t38581, NM(197), SITE(24725), nullptr, uint32_t(0)); }); invoke(t38582, NM(187), SITE(24726), nullptr, uint32_t(0)); }); ({ const Value t38584[] = {Value(function(w2296, "", 1, {c2_20570}, 2))}; invoke(t38583, NM(12), SITE(24727), t38584, uint32_t(1)); }); });
(void)({ const Value t38585 = c2_20570; invoke(t38585, NM(146), SITE(24728), nullptr, uint32_t(0)); });
Value g_20579 = ({ const Value t38586 = c2_20570; ({ const Value t38587[] = {Value(0.0), element(element(l_20577, 0.0), 1.0), Value(0.0), element(({ const Value t38588 = l_20577; ({ const Value t38589[] = {Value((-1.0))}; invoke(t38588, NM(6), SITE(24729), t38589, uint32_t(1)); }); }), 1.0)}; invoke(t38586, NM(233), SITE(24730), t38587, uint32_t(4)); }); }); Value a2_20580 = (truthy(white2_20574) ? ({ const Value t38590 = K_20567; ({ const Value t38591[] = {get(L3_20572, NM(63), SITE(24731)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_20572, NM(231), SITE(24732))))))}; invoke(t38590, NM(199), SITE(24733), t38591, uint32_t(3)); }); }) : ({ const Value t38592 = L3_20572; ({ const Value t38593[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t38592, NM(237), SITE(24734), t38593, uint32_t(1)); }); })); Value b_20581 = (truthy(white2_20574) ? ({ const Value t38594 = K_20567; ({ const Value t38595[] = {a2_20580, get(L3_20572, NM(246), SITE(24735)), Value(0.35)}; invoke(t38594, NM(199), SITE(24736), t38595, uint32_t(3)); }); }) : ({ const Value t38596 = K_20567; ({ const Value t38597[] = {({ const Value t38598 = L3_20572; ({ const Value t38599[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t38598, NM(237), SITE(24737), t38599, uint32_t(1)); }); }), get(L3_20572, NM(246), SITE(24738)), Value(0.3)}; invoke(t38596, NM(199), SITE(24739), t38597, uint32_t(3)); }); }));
(void)({ const Value t38600 = g_20579; ({ const Value t38601[] = {Value(0.0), ({ const Value t38602[] = {({ const Value t38603 = K_20567; ({ const Value t38604[] = {a2_20580, get(L3_20572, NM(63), SITE(24740)), Value((truthy(white2_20574) ? 0.0 : (0.3 * (1.0 - num(get(L3_20572, NM(231), SITE(24741)))))))}; invoke(t38603, NM(199), SITE(24742), t38604, uint32_t(3)); }); })}; call(css11_20571, undefined, t38602, uint32_t(1)); })}; invoke(t38600, NM(234), SITE(24743), t38601, uint32_t(2)); }); });
(void)({ const Value t38605 = g_20579; ({ const Value t38606[] = {Value(1.0), ({ const Value t38607[] = {({ const Value t38608 = K_20567; ({ const Value t38609[] = {b_20581, get(L3_20572, NM(63), SITE(24744)), Value((truthy(white2_20574) ? 0.0 : (0.3 * (1.0 - num(get(L3_20572, NM(231), SITE(24745)))))))}; invoke(t38608, NM(199), SITE(24746), t38609, uint32_t(3)); }); })}; call(css11_20571, undefined, t38607, uint32_t(1)); })}; invoke(t38605, NM(234), SITE(24747), t38606, uint32_t(2)); }); });
(void)({ const Value t38610 = g_20579; set(c2_20570, NM(49), t38610, SITE(24748)); t38610; });
(void)({ const Value t38611 = c2_20570; invoke(t38611, NM(143), SITE(24749), nullptr, uint32_t(0)); });
if (truthy(white2_20574)) {
{
(void)({ const Value t38612 = c2_20570; invoke(t38612, NM(141), SITE(24750), nullptr, uint32_t(0)); });
{ Box* u_20593 = box(Value((-3.0)));
for (bool t38613 = false;; t38613 = true) { if (t38613) { u_20593 = box(u_20593->v); (u_20593->v = Value((num(u_20593->v) + 1.0)));
 } if (!less(u_20593->v, Value(3.0), 2)) break;
(void)({ const Value t38616 = ({ const Value t38614 = zs_20575; ({ const Value t38615[] = {Value(0.0), Value(9.0)}; invoke(t38614, NM(197), SITE(24751), t38615, uint32_t(2)); }); }); ({ const Value t38617[] = {Value(function(w2297, "", 2, {R3_20573, Value(reinterpret_cast<uint64_t>(u_20593), 0), c2_20570, K_20567}, 2))}; invoke(t38616, NM(12), SITE(24752), t38617, uint32_t(1)); }); });
} }
(void)({ const Value t38621 = ({ const Value t38618[] = {({ const Value t38619 = K_20567; ({ const Value t38620[] = {get(L3_20572, NM(63), SITE(24753)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_20572, NM(231), SITE(24754))))))}; invoke(t38619, NM(199), SITE(24755), t38620, uint32_t(3)); }); }), Value(0.3)}; call(css11_20571, undefined, t38618, uint32_t(2)); }); set(c2_20570, NM(140), t38621, SITE(24756)); t38621; });
(void)({ const double t38622 = 0.8; set(c2_20570, NM(144), Value(t38622), SITE(24757)); t38622; });
(void)({ const Value t38623 = c2_20570; invoke(t38623, NM(145), SITE(24758), nullptr, uint32_t(0)); });
}
}
for (Walk t38624(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t38624.next();) { Value z_20597 = t38624.now();
for (Walk t38625(listed({Value((-1.0)), Value(1.0)})); t38625.next();) { Value d_20598 = t38625.now();
{
Value P14_20599 = ({ const Value t38626[] = {K_20567, ({ Value t38631 = ({ const Value t38627 = R3_20573; ({ const Value t38628[] = {z_20597}; invoke(t38627, NM(90), SITE(24759), t38628, uint32_t(1)); }); }); add(t38631, Value((num(d_20598) * ((num(({ const Value t38629 = R3_20573; ({ const Value t38630[] = {z_20597}; invoke(t38629, NM(30), SITE(24760), t38630, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_20597, get(i_20568, NM(86), SITE(24761))}; call(G.at3_1628, undefined, t38626, uint32_t(4)); });
(void)({ const Value t38632 = P14_20599; ({ const Value t38633[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_20574) ? (less(d_20598, Value(0.0), 1) ? G.RED6_1623 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_20599, NM(200), SITE(24762))))))}; invoke(t38632, NM(213), SITE(24763), t38633, uint32_t(3)); }); });
}
}
}
bool lateRun_20582 = (Jmod(Jmod(num(({ Value t38634 = get(get(K_20567, NM(101), SITE(24764)), NM(327), SITE(24765)); add(t38634, Value(double(i32((num(get(get(K_20567, NM(103), SITE(24766)), NM(104), SITE(24767))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_20583 = (((less(get(L3_20572, NM(189), SITE(24768)), Value(0.3), 1) && lateRun_20582) && less(get(K_20567, NM(82), SITE(24769)), Value(16.0), 1)) && less(get(K_20567, NM(82), SITE(24770)), Value(21.6), 0));
if (truthy(({ const Value t38635 = white2_20574; !truthy(t38635) ? t38635 : Value(night11_20583); }))) {
for (Walk t38636(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t38636.next();) { Value z_20600 = t38636.now();
{
Value P14_20601 = ({ const Value t38637[] = {K_20567, Value((({ Value t38642 = ({ const Value t38638 = R3_20573; ({ const Value t38639[] = {z_20600}; invoke(t38638, NM(90), SITE(24771), t38639, uint32_t(1)); }); }); (num(t38642) - (num(({ const Value t38640 = R3_20573; ({ const Value t38641[] = {z_20600}; invoke(t38640, NM(30), SITE(24772), t38641, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_20600, Value(3.0)}; call(G.at3_1628, undefined, t38637, uint32_t(4)); });
(void)({ const Value t38643 = P14_20601; ({ const Value t38644[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t38643, NM(213), SITE(24773), t38644, uint32_t(3)); }); });
(void)({ const Value t38645 = P14_20601; ({ const Value t38646[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t38645, NM(225), SITE(24774), t38646, uint32_t(5)); }); });
(void)({ const Value t38647 = P14_20601; ({ const Value t38648[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t38647, NM(227), SITE(24775), t38648, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t38650 = ({ const Value t38649 = white2_20574; !truthy(t38649) ? t38649 : Value(less(get(L3_20572, NM(189), SITE(24776)), Value(0.3), 1)); }); !truthy(t38650) ? t38650 : Value(!night11_20583); }))) {
{
Value a3_20602 = ({ const Value t38651[] = {K_20567, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_283, undefined, t38651, uint32_t(4)); }); double z_20603 = (150.0 + ((130.0 * num(add(get(a3_20602, NM(0), SITE(24777)), Value(1.0)))) / 2.0)); Value P14_20604 = ({ const Value t38652[] = {K_20567, add(({ const Value t38653 = R3_20573; ({ const Value t38654[] = {Value(z_20603)}; invoke(t38653, NM(90), SITE(24778), t38654, uint32_t(1)); }); }), Value(6.0)), Value(z_20603)}; call(G.at3_1628, undefined, t38652, uint32_t(3)); });
(void)({ const Value t38655 = P14_20604; ({ const Value t38656[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED6_1623}; invoke(t38655, NM(212), SITE(24779), t38656, uint32_t(5)); }); });
(void)({ const Value t38657 = P14_20604; ({ const Value t38658[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t38657, NM(212), SITE(24780), t38658, uint32_t(5)); }); });
(void)({ const Value t38659 = P14_20604; ({ const Value t38660[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t38659, NM(212), SITE(24781), t38660, uint32_t(5)); }); });
(void)({ const Value t38661 = P14_20604; ({ const Value t38662[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t38661, NM(225), SITE(24782), t38662, uint32_t(5)); }); });
(void)({ const Value t38663 = P14_20604; ({ const Value t38664[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t38663, NM(227), SITE(24783), t38664, uint32_t(5)); }); });
}
}
if (truthy(white2_20574)) {
{
if ((less(get(L3_20572, NM(328), SITE(24784)), Value(0.0), 1) || night11_20583)) {
{ Box* j_20605 = box(Value(15.0));
for (bool t38665 = false;; t38665 = true) { if (t38665) { j_20605 = box(j_20605->v); (j_20605->v = Value((num(j_20605->v) - 1.0)));
 } if (!less(j_20605->v, Value(0.0), 3)) break;
{
double u_20607 = Jmod(num(({ double t38667 = ({ Value t38666 = get(K_20567, NM(105), SITE(24785)); (num(t38666) / (40.0 + (26.0 * num(f2298(1.0, i_20568, j_20605))))); }); add(Value(t38667), f2298(2.0, i_20568, j_20605)); })), 1.0); double z_20608 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_20607)))); double f3_20609 = ({ double t38669 = ({ Value t38668 = get(K_20567, NM(105), SITE(24786)); (num(t38668) * (1.1 + (0.5 * num(f2298(3.0, i_20568, j_20605))))); }); (t38669 + (6.0 * num(f2298(4.0, i_20568, j_20605)))); }); Value w_20610 = ({ const Value t38670 = R3_20573; ({ const Value t38671[] = {Value(z_20608)}; invoke(t38670, NM(30), SITE(24787), t38671, uint32_t(1)); }); }); Value X_20611 = ({ Value t38674 = ({ const Value t38672 = R3_20573; ({ const Value t38673[] = {Value(z_20608)}; invoke(t38672, NM(90), SITE(24788), t38673, uint32_t(1)); }); }); add(t38674, Value((num(w_20610) * ((0.22 * std::sin(f3_20609)) + (0.22 * (num(f2298(5.0, i_20568, j_20605)) - 0.5)))))); }); double m3_20612 = ({ Value t38675 = get(K_20567, NM(166), SITE(24789)); (num(t38675) / num(add(Value(z_20608), get(K_20567, NM(257), SITE(24790))))); }); double s2_20613 = ((1.72 * m3_20612) * (less(f2298(6.0, i_20568, j_20605), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_20613 < 1.6)) {
continue;
}
Value x_20614 = ({ const Value t38676 = K_20567; ({ const Value t38677[] = {X_20611, Value(z_20608)}; invoke(t38676, NM(268), SITE(24791), t38677, uint32_t(2)); }); }); Value y_20615 = ({ const Value t38678 = K_20567; ({ const Value t38679[] = {({ const Value t38680 = get(K_20567, NM(63), SITE(24792)); ({ const Value t38681[] = {X_20611, Value(z_20608)}; invoke(t38680, NM(6), SITE(24793), t38681, uint32_t(2)); }); }), Value(z_20608)}; invoke(t38678, NM(269), SITE(24794), t38679, uint32_t(2)); }); }); double lean5_20616 = std::cos(f3_20609);
if (((s2_20613 > 5.0) && (std::fabs(lean5_20616) < 0.55))) {
(void)({ double t38682 = (num(x_20614) - ((Jsign(std::sin(f3_20609)) * s2_20613) * 0.3)); double t38683 = (num(y_20615) - (s2_20613 * 0.08)); Value t38684 = listed({Value(236.0), Value(240.0), Value(244.0)}); f55(c2_20570, Value(t38682), Value(t38683), (s2_20613 * 0.22), t38684, Value(0.4), j_20605->v); });
}
(void)({ const Value t38685[] = {K_20567, x_20614, y_20615, Value(s2_20613), Value(lean5_20616), ({ const Value t38686[] = {({ const Value t38687 = L3_20572; ({ const Value t38688[] = {({ const Value t38689[] = {({ Value t38691 = G.SUITS_1626; element(t38691, Jmod(num(({ Value t38690 = j_20605->v; add(t38690, get(i_20568, NM(86), SITE(24795))); })), 9.0)); })}; call(G.hex4_1644, undefined, t38689, uint32_t(1)); })}; invoke(t38687, NM(237), SITE(24796), t38688, uint32_t(1)); }); })}; call(css11_20571, undefined, t38686, uint32_t(1)); }), Value(less(f2298(7.0, i_20568, j_20605), Value(0.3), 0))}; call(G.rider3_1643, undefined, t38685, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t38692 = c2_20570; invoke(t38692, NM(141), SITE(24797), nullptr, uint32_t(0)); });
{ double n3_20618 = 0.0;
for (; (n3_20618 <= 60.0); (n3_20618 = (n3_20618 + 1.0))) {
{
double z_20619 = (95.0 * std::exp(((std::log(5.0) * n3_20618) / 60.0))); Value X_20620 = ({ Value t38699 = ({ const Value t38694 = R3_20573; ({ const Value t38695[] = {Value(z_20619)}; invoke(t38694, NM(90), SITE(24798), t38695, uint32_t(1)); }); }); add(t38699, Value(({ double t38698 = (num(({ const Value t38696 = R3_20573; ({ const Value t38697[] = {Value(z_20619)}; invoke(t38696, NM(30), SITE(24799), t38697, uint32_t(1)); }); })) * 0.36); (t38698 * std::sin((n3_20618 * 0.62))); }))); });
(void)({ const Value t38700 = c2_20570; const Value t38701 = element(t38700, (truthy(n3_20618) ? TX(89) : TX(90))); ({ const Value t38702[] = {({ const Value t38703 = K_20567; ({ const Value t38704[] = {X_20620, Value(z_20619)}; invoke(t38703, NM(268), SITE(24800), t38704, uint32_t(2)); }); }), ({ const Value t38705 = K_20567; ({ const Value t38706[] = {({ const Value t38707 = get(K_20567, NM(63), SITE(24801)); ({ const Value t38708[] = {X_20620, Value(z_20619)}; invoke(t38707, NM(6), SITE(24802), t38708, uint32_t(2)); }); }), Value(z_20619)}; invoke(t38705, NM(269), SITE(24803), t38706, uint32_t(2)); }); })}; call(t38701, t38700, t38702, uint32_t(2)); }); });
}
} }
(void)({ const Value t38711 = ({ const Value t38709 = T4_20569; ({ const Value t38710[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t38709, NM(206), SITE(24804), t38710, uint32_t(1)); }); }); set(c2_20570, NM(140), t38711, SITE(24805)); t38711; });
(void)({ const double t38712 = 2.2; set(c2_20570, NM(144), Value(t38712), SITE(24806)); t38712; });
(void)({ const Value t38713 = TX(72); set(c2_20570, NM(138), t38713, SITE(24807)); t38713; });
(void)({ const Value t38714 = c2_20570; invoke(t38714, NM(145), SITE(24808), nullptr, uint32_t(0)); });
if (truthy(({ const Value t38716 = ({ const Value t38715[] = {K_20567}; call(G.out3_1630, undefined, t38715, uint32_t(1)); }); !truthy(t38716) ? t38716 : Value(less(get(L3_20572, NM(328), SITE(24809)), Value(0.0), 1)); }))) {
{ double j_20621 = 0.0;
for (; (j_20621 < 5.0); (j_20621 = (j_20621 + 1.0))) {
{
double u_20622 = Jmod(({ double t38720 = (num(get(K_20567, NM(105), SITE(24810))) / 48.0); (t38720 + (({ double t38719 = j_20621; (t38719 + (0.8 * num(({ const Value t38718[] = {Value(j_20621), get(i_20568, NM(86), SITE(24811))}; call(G.hash_29, undefined, t38718, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_20623 = (60.0 * (1.0 - u_20622)); double z_20624 = (95.0 * std::exp(((std::log(5.0) * n3_20623) / 60.0))); Value X_20625 = ({ Value t38725 = ({ const Value t38721 = R3_20573; ({ const Value t38722[] = {Value(z_20624)}; invoke(t38721, NM(90), SITE(24812), t38722, uint32_t(1)); }); }); add(t38725, Value(((num(({ const Value t38723 = R3_20573; ({ const Value t38724[] = {Value(z_20624)}; invoke(t38723, NM(30), SITE(24813), t38724, uint32_t(1)); }); })) * 0.36) * std::sin((n3_20623 * 0.62))))); }); Value P14_20626 = ({ const Value t38726[] = {K_20567, X_20625, Value(z_20624), Value(j_20621)}; call(G.at3_1628, undefined, t38726, uint32_t(4)); }); double dir_20627 = ((std::cos((n3_20623 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_20628 = ((std::fabs(std::sin((n3_20623 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_20626, NM(200), SITE(24814)), Value(1.1), 0)) {
continue;
}
for (Walk t38727(listed({Value((-0.55)), Value(0.55)})); t38727.next();) { Value b2_20629 = t38727.now();
(void)({ const Value t38728 = P14_20626; ({ const Value t38729[] = {b2_20629, Value((0.36 + f3_20628)), Value(0.34), null}; invoke(t38728, NM(215), SITE(24815), t38729, uint32_t(4)); }); });
}
(void)({ const Value t38730 = P14_20626; ({ const Value t38731[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_20628))}), listed({Value((-0.1)), Value((0.85 + f3_20628))}), listed({Value(0.4), Value((0.9 + f3_20628))}), listed({Value(0.55), Value((0.36 + f3_20628))})})}), ({ Value t38732 = G.SUITS__1641; element(t38732, Jmod(j_20621, 6.0)); }), Value(1.2)}; invoke(t38730, NM(213), SITE(24816), t38731, uint32_t(3)); }); });
(void)({ const Value t38733 = P14_20626; ({ const Value t38734[] = {Value((-0.2)), Value((0.95 + f3_20628)), Value((0.25 * dir_20627)), Value((1.5 + f3_20628)), Value(0.36), ({ Value t38735 = G.SUITS__1641; element(t38735, Jmod((j_20621 + 2.0), 6.0)); })}; invoke(t38733, NM(214), SITE(24817), t38734, uint32_t(6)); }); });
(void)({ const Value t38736 = P14_20626; ({ const Value t38737[] = {Value((0.34 * dir_20627)), Value((1.72 + f3_20628)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t38736, NM(215), SITE(24818), t38737, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2290(const Call& c) { (void)c;  return Value(f2290(c[0], c[1], c[2])); }
// flush2 59385
Value f2361(Value top2_21017, Value c2_21007, Value low9_21018, Value css11_21008, Value K_21000, double z_21014, Value L3_21010, Value mixc14_21009, Value wet6_21016, Value sd_21013, double m3_21015) { Globals& G = *now_; 
if (less(lengthOf(top2_21017, SITE(25334)), Value(3.0), 1)) {
{

(void)f2362(MISSING, c2_21007, top2_21017, low9_21018);
(void)({ const Value t39516 = ({ const Value t39510[] = {({ const Value t39511 = K_21000; ({ const Value t39512[] = {Value(z_21014), ({ const Value t39513 = L3_21010; ({ const Value t39514[] = {({ const Value t39515[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet6_21016}; call(mixc14_21009, undefined, t39515, uint32_t(3)); })}; invoke(t39513, NM(237), SITE(25335), t39514, uint32_t(1)); }); })}; invoke(t39511, NM(256), SITE(25336), t39512, uint32_t(2)); }); })}; call(css11_21008, undefined, t39510, uint32_t(1)); }); set(c2_21007, NM(49), t39516, SITE(25337)); t39516; });
(void)({ const Value t39517 = c2_21007; invoke(t39517, NM(143), SITE(25338), nullptr, uint32_t(0)); });
(void)({ const Value t39518 = c2_21007; invoke(t39518, NM(141), SITE(25339), nullptr, uint32_t(0)); });
(void)({ const Value t39519 = top2_21017; ({ const Value t39520[] = {Value(function(w2364, "", 2, {c2_21007}, 2))}; invoke(t39519, NM(12), SITE(25340), t39520, uint32_t(1)); }); });
{ double i_21031 = (num(lengthOf(top2_21017, SITE(25341))) - 1.0);
for (; (i_21031 >= 0.0); (i_21031 = (i_21031 - 1.0))) {
(void)({ const Value t39522 = c2_21007; ({ const Value t39523[] = {element(element(top2_21017, i_21031), 0.0), ({ Value t39526 = element(element(top2_21017, i_21031), 1.0); add(t39526, Value(({ double t39525 = ((0.1 + (0.22 * num(({ const Value t39524[] = {sd_21013, Value(1812.0), Value(Jround((num(element(element(top2_21017, i_21031), 2.0)) / 3.0)))}; call(G.hash_29, undefined, t39524, uint32_t(3)); })))) * m3_21015); (t39525 * num(element(element(top2_21017, i_21031), 3.0))); }))); })}; invoke(t39522, NM(147), SITE(25342), t39523, uint32_t(2)); }); });
} }
(void)({ const Value t39527 = c2_21007; invoke(t39527, NM(146), SITE(25343), nullptr, uint32_t(0)); });
(void)({ const Value t39532 = ({ const Value t39528[] = {({ const Value t39529[] = {({ const Value t39530 = L3_21010; ({ const Value t39531[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t39530, NM(237), SITE(25344), t39531, uint32_t(1)); }); }), get(L3_21010, NM(63), SITE(25345)), Value(0.25)}; call(mixc14_21009, undefined, t39529, uint32_t(3)); })}; call(css11_21008, undefined, t39528, uint32_t(1)); }); set(c2_21007, NM(49), t39532, SITE(25346)); t39532; });
(void)({ const Value t39533 = c2_21007; invoke(t39533, NM(143), SITE(25347), nullptr, uint32_t(0)); });
(void)({ const Value t39534 = c2_21007; invoke(t39534, NM(141), SITE(25348), nullptr, uint32_t(0)); });
(void)({ const Value t39535 = top2_21017; ({ const Value t39536[] = {Value(function(w2365, "", 2, {c2_21007}, 2))}; invoke(t39535, NM(12), SITE(25349), t39536, uint32_t(1)); }); });
(void)({ const Value t39538 = ({ const Value t39537[] = {get(K_21000, NM(204), SITE(25350)), Value(0.5)}; call(css11_21008, undefined, t39537, uint32_t(2)); }); set(c2_21007, NM(140), t39538, SITE(25351)); t39538; });
(void)({ const double t39539 = 0.9; set(c2_21007, NM(144), Value(t39539), SITE(25352)); t39539; });
(void)({ const Value t39540 = c2_21007; invoke(t39540, NM(145), SITE(25353), nullptr, uint32_t(0)); });
if (less(wet6_21016, Value(0.1), 1)) {
{
(void)({ const Value t39543 = ({ const Value t39541[] = {({ const Value t39542[] = {get(L3_21010, NM(246), SITE(25354)), G.WHITE9_1724, Value(0.2)}; call(mixc14_21009, undefined, t39542, uint32_t(3)); }), Value((0.4 * num(wet6_21016)))}; call(css11_21008, undefined, t39541, uint32_t(2)); }); set(c2_21007, NM(49), t39543, SITE(25355)); t39543; });
{ double i_21034 = 1.0;
for (; ({ double t39545 = i_21034; (t39545 < (num(lengthOf(top2_21017, SITE(25356))) - 1.0)); }); (void)(i_21034 = (i_21034 + 2.0))) {
(void)({ const Value t39546 = c2_21007; ({ const Value t39547[] = {({ Value t39548 = element(element(top2_21017, i_21034), 0.0); add(t39548, Value(Jmod((num(get(K_21000, NM(105), SITE(25357))) * 14.0), 20.0))); }), ({ const Value t39549[] = {element(element(top2_21017, i_21034), 1.0), element(element(low9_21018, i_21034), 1.0), Value((0.3 + (0.5 * num(({ const Value t39550[] = {Value(i_21034), Value(9.0)}; call(G.hash_29, undefined, t39550, uint32_t(2)); })))))}; call(G.mix_26, undefined, t39549, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t39546, NM(243), SITE(25358), t39547, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t39552 = ({ const double t39551 = 0.0; set(low9_21018, NM(7), Value(t39551), SITE(25359)); t39551; }); set(top2_21017, NM(7), Value(t39552), SITE(25360)); t39552; });
return undefined;
}
// season 60751
Value f2383(Value l_21179, Value d_21180) { Globals& G = *now_; 
double k_21181 = Jround(num(d_21180));
if ((equal(get(G.season_5872, NM(117), SITE(25562)), Value(k_21181)) && equal(get(G.season_5872, NM(80), SITE(25563)), l_21179))) {
return get(G.season_5872, NM(168), SITE(25564));
}
double bare6_21182 = ({ Value t39958 = ({ const Value t39956[] = {d_21180, Value(296.0), Value(312.0)}; call(G.ease_28, undefined, t39956, uint32_t(3)); }); Jmax(num(t39958), (1.0 - num(({ const Value t39957[] = {d_21180, Value(120.0), Value(142.0)}; call(G.ease_28, undefined, t39957, uint32_t(3)); })))); });
(void)({ const double t39959 = k_21181; set(G.season_5872, NM(117), Value(t39959), SITE(25565)); t39959; });
(void)({ const Value t39960 = l_21179; set(G.season_5872, NM(80), t39960, SITE(25566)); t39960; });
return ({ const Value t39970 = ({ Obj* t39961 = object(5); copyInto(t39961, l_21179); t39961->put(NM(1500), ({ Value t39963 = ({ const Value t39962[] = {d_21180}; call(G.ASPEN_1808, undefined, t39962, uint32_t(1)); }); f2384(t39963, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_21182); })); t39961->put(NM(1501), ({ Value t39965 = ({ const Value t39964[] = {Value((less(add(d_21180, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_21180) - 14.0))))}; call(G.COTTON_1809, undefined, t39964, uint32_t(1)); }); f2384(t39965, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21182); })); t39961->put(NM(1502), ({ Value t39967 = ({ const Value t39966[] = {Value(Jmax(1.0, (num(d_21180) - 10.0)))}; call(G.POPLAR_1810, undefined, t39966, uint32_t(1)); }); f2384(t39967, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_21182); })); t39961->put(NM(40), ({ Value t39969 = ({ const Value t39968[] = {Value(Jmax(1.0, (num(d_21180) - 14.0)))}; call(G.COTTON_1809, undefined, t39968, uint32_t(1)); }); f2384(t39969, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21182); })); Value{t39961}; }); set(G.season_5872, NM(168), t39970, SITE(25567)); t39970; });
}
Value w2383(const Call& c) { (void)c;  return Value(f2383(c[0], c[1])); }
// great 61184
Value f2423(Value K_21515, Value zr_21516) { Globals& G = *now_; 
if (truthy(get(K_21515, NM(1513), SITE(25879)))) {
return undefined;
}
for (Walk t40496(get(K_21515, NM(183), SITE(25880))); t40496.next();) { Value t_21517 = t40496.now();
if ((equal(get(t_21517, NM(9), SITE(25881)), TX(40)) && !truthy(get(t_21517, NM(74), SITE(25882))))) {
for (Walk t40497(({ const Value t40498[] = {K_21515, t_21517}; call(G.greats_1822, undefined, t40498, uint32_t(2)); })); t40497.next();) { Value q2_21518 = t40497.now();
{
if ((equal(zr_21516, Value(480.0)) ? less(get(q2_21518, NM(88), SITE(25883)), Value(260.0), 0) : less(get(q2_21518, NM(88), SITE(25884)), Value(260.0), 3))) {
continue;
}
double m3_21519 = ({ Value t40500 = get(K_21515, NM(166), SITE(25885)); (num(t40500) / num(({ Value t40499 = get(q2_21518, NM(88), SITE(25886)); add(t40499, get(K_21515, NM(257), SITE(25887))); }))); }); Value X_21520 = ({ const Value t40501 = K_21515; ({ const Value t40502[] = {get(q2_21518, NM(64), SITE(25888)), get(q2_21518, NM(88), SITE(25889))}; invoke(t40501, NM(268), SITE(25890), t40502, uint32_t(2)); }); }); double wide4_21521 = (num(add(({ Value t40503 = G.HALF2_1820; element(t40503, get(q2_21518, NM(149), SITE(25891))); }), Value(20.0))) * m3_21519);
if ((less(X_21520, Value((num(get(get(K_21515, NM(212), SITE(25892)), NM(0), SITE(25893))) - wide4_21521)), 0) || less(X_21520, add(get(K_21515, NM(272), SITE(25894)), Value(wide4_21521)), 1))) {
continue;
}
(void)({ const Value t40504 = get(get(get(K_21515, NM(101), SITE(25895)), NM(63), SITE(25896)), NM(1345), SITE(25897)); const Value t40505 = element(t40504, get(q2_21518, NM(149), SITE(25898))); ({ const Value t40506[] = {K_21515, q2_21518, made(SHAPE(31), {X_21520, add(({ const Value t40507 = K_21515; ({ const Value t40508[] = {({ const Value t40509 = get(K_21515, NM(63), SITE(25899)); ({ const Value t40510[] = {get(q2_21518, NM(64), SITE(25900)), get(q2_21518, NM(88), SITE(25901))}; invoke(t40509, NM(6), SITE(25902), t40510, uint32_t(2)); }); }), get(q2_21518, NM(88), SITE(25903))}; invoke(t40507, NM(269), SITE(25904), t40508, uint32_t(2)); }); }), Value(1.0)), Value(m3_21519), ({ const Value t40511[] = {K_21515, get(q2_21518, NM(88), SITE(25905))}; call(G.near23_1664, undefined, t40511, uint32_t(2)); }), ({ const Value t40512 = K_21515; ({ const Value t40513[] = {({ const Value t40514 = K_21515; ({ const Value t40515[] = {get(K_21515, NM(204), SITE(25906)), get(get(K_21515, NM(154), SITE(25907)), NM(246), SITE(25908)), ({ const Value t40516 = K_21515; ({ const Value t40517[] = {get(q2_21518, NM(88), SITE(25909))}; invoke(t40516, NM(264), SITE(25910), t40517, uint32_t(1)); }); })}; invoke(t40514, NM(199), SITE(25911), t40515, uint32_t(3)); }); }), Value(0.7)}; invoke(t40512, NM(198), SITE(25912), t40513, uint32_t(2)); }); }), Value(function(w2424, "r", 1, {q2_21518}, 2))})}; call(t40505, t40504, t40506, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 61211
Value w2434(const Call& c) { Globals& G = *now_; (void)c;   const Value x_21555 = c.fn->held_()[0]; const Value y_21556 = c.fn->held_()[1]; const double m3_21546 = num(c.fn->held_()[2]); const Value z_21539 = c.fn->held_()[3]; const Value r_21551 = c.fn->held_()[4];  Value K2_21564 = c[0]; 
return f92(K2_21564, made(SHAPE(31), {x_21555, y_21556, Value(m3_21546), ({ const Value t40577[] = {K2_21564, z_21539}; call(G.near23_1664, undefined, t40577, uint32_t(2)); }), ({ const Value t40578 = K2_21564; ({ const Value t40579[] = {({ const Value t40580 = K2_21564; ({ const Value t40581[] = {get(K2_21564, NM(204), SITE(25956)), get(get(K2_21564, NM(154), SITE(25957)), NM(246), SITE(25958)), ({ const Value t40582 = K2_21564; ({ const Value t40583[] = {z_21539}; invoke(t40582, NM(264), SITE(25959), t40583, uint32_t(1)); }); })}; invoke(t40580, NM(199), SITE(25960), t40581, uint32_t(3)); }); }), Value(0.6)}; invoke(t40578, NM(198), SITE(25961), t40579, uint32_t(2)); }); }), r_21551}), undefined);
}
// function 61226
Value w2436(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_21567 = c.fn->held_()[0]; const Value H6_21568 = c.fn->held_()[1]; const double s2_21569 = num(c.fn->held_()[2]);  Value K2_21575 = c[0]; Value P15_21576 = c[1]; 
Value L3_21577 = get(K2_21575, NM(154), SITE(25974)); Value c2_21578 = get(K2_21575, NM(110), SITE(25975)); double a3_21579 = (num(W8_21567) * 0.1); double w2_21580 = (num(W8_21567) * 0.56); double b_21581 = 3.0; double h4_21582 = (num(H6_21568) - 1.0); Value C5_21583 = ({ const Value t40611[] = {K2_21575, Value(Jmod(s2_21569, 13.0)), Value(9.0)}; call(G.hue_1815, undefined, t40611, uint32_t(3)); }); Value D9_21584 = ({ const Value t40612[] = {K2_21575, Value(Jmod((s2_21569 + 5.0), 13.0)), Value(7.0)}; call(G.hue_1815, undefined, t40612, uint32_t(3)); }); double lum2_21585 = (0.3 + (0.7 * num(get(L3_21577, NM(189), SITE(25976)))));
(void)({ const Value t40613 = P15_21576; ({ const Value t40614[] = {Value(a3_21579), Value(b_21581), Value(w2_21580), Value(h4_21582), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t40613, NM(212), SITE(25977), t40614, uint32_t(5)); }); });
(void)({ const Value t40615 = c2_21578; invoke(t40615, NM(54), SITE(25978), nullptr, uint32_t(0)); });
(void)({ const Value t40616 = P15_21576; ({ const Value t40617[] = {listed({listed({Value((a3_21579 + 0.4)), Value((b_21581 + 0.4))}), listed({Value(((a3_21579 + w2_21580) - 0.4)), Value((b_21581 + 0.4))}), listed({Value(((a3_21579 + w2_21580) - 0.4)), Value(((b_21581 + h4_21582) - 0.4))}), listed({Value((a3_21579 + 0.4)), Value(((b_21581 + h4_21582) - 0.4))})})}; invoke(t40616, NM(210), SITE(25979), t40617, uint32_t(1)); }); });
(void)({ const Value t40618 = c2_21578; invoke(t40618, NM(262), SITE(25980), nullptr, uint32_t(0)); });
{ double e_21586 = 0.0;
for (; (e_21586 < 5.0); (e_21586 = (e_21586 + 1.0))) {
{
double u_21587 = (0.5 + (0.5 * std::sin(({ double t40621 = (({ Value t40620 = get(K2_21575, NM(105), SITE(25981)); (num(t40620) * (0.23 + (0.05 * e_21586))); }) + s2_21569); (t40621 + (e_21586 * 1.9)); })))); double v_21588 = (0.5 + (0.5 * std::sin((({ double t40622 = (num(get(K2_21575, NM(105), SITE(25982))) * 0.19); (t40622 + (e_21586 * 2.3)); }) + s2_21569)))); double R3_21589 = (h4_21582 * (0.5 + (0.16 * e_21586))); Value g_21590 = ({ const Value t40623 = c2_21578; ({ const Value t40624[] = {({ const Value t40625 = P15_21576; ({ const Value t40626[] = {Value((a3_21579 + (w2_21580 * u_21587)))}; invoke(t40625, NM(90), SITE(25983), t40626, uint32_t(1)); }); }), ({ const Value t40627 = P15_21576; ({ const Value t40628[] = {Value((b_21581 + (h4_21582 * v_21588)))}; invoke(t40627, NM(207), SITE(25984), t40628, uint32_t(1)); }); }), Value(0.0), ({ const Value t40629 = P15_21576; ({ const Value t40630[] = {Value((a3_21579 + (w2_21580 * u_21587)))}; invoke(t40629, NM(90), SITE(25985), t40630, uint32_t(1)); }); }), ({ const Value t40631 = P15_21576; ({ const Value t40632[] = {Value((b_21581 + (h4_21582 * v_21588)))}; invoke(t40631, NM(207), SITE(25986), t40632, uint32_t(1)); }); }), Value((R3_21589 * num(get(P15_21576, NM(200), SITE(25987)))))}; invoke(t40623, NM(244), SITE(25988), t40624, uint32_t(6)); }); });
(void)({ const Value t40633 = g_21590; ({ const Value t40634[] = {Value(0.0), ({ const Value t40635 = K2_21575; ({ const Value t40636[] = {(truthy(double(i32(e_21586) & i32(1.0))) ? C5_21583 : D9_21584), Value((0.8 * lum2_21585))}; invoke(t40635, NM(198), SITE(25989), t40636, uint32_t(2)); }); })}; invoke(t40633, NM(234), SITE(25990), t40634, uint32_t(2)); }); });
(void)({ const Value t40637 = g_21590; ({ const Value t40638[] = {Value(1.0), ({ const Value t40639 = K2_21575; ({ const Value t40640[] = {(truthy(double(i32(e_21586) & i32(1.0))) ? C5_21583 : D9_21584), Value(0.0)}; invoke(t40639, NM(198), SITE(25991), t40640, uint32_t(2)); }); })}; invoke(t40637, NM(234), SITE(25992), t40638, uint32_t(2)); }); });
(void)({ const Value t40641 = g_21590; set(c2_21578, NM(49), t40641, SITE(25993)); t40641; });
(void)({ const Value t40642 = c2_21578; ({ const Value t40643[] = {({ const Value t40644 = P15_21576; ({ const Value t40645[] = {Value(a3_21579)}; invoke(t40644, NM(90), SITE(25994), t40645, uint32_t(1)); }); }), ({ const Value t40646 = P15_21576; ({ const Value t40647[] = {Value((b_21581 + h4_21582))}; invoke(t40646, NM(207), SITE(25995), t40647, uint32_t(1)); }); }), Value((w2_21580 * num(get(P15_21576, NM(200), SITE(25996))))), Value((h4_21582 * num(get(P15_21576, NM(200), SITE(25997)))))}; invoke(t40642, NM(243), SITE(25998), t40643, uint32_t(4)); }); });
}
} }
(void)({ const Value t40648 = P15_21576; ({ const Value t40649[] = {element(listed({TX(1901), TX(1902), TX(1903), TX(1904), TX(1905), TX(1906)}), Jmod(s2_21569, 6.0)), Value((a3_21579 + (w2_21580 / 2.0))), Value((b_21581 + (h4_21582 * 0.34))), Value(Jmin((h4_21582 * 0.44), (w2_21580 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(34), Value(0.92)}; invoke(t40648, NM(60), SITE(25999), t40649, uint32_t(7)); }); });
(void)({ const Value t40650 = c2_21578; invoke(t40650, NM(61), SITE(26000), nullptr, uint32_t(0)); });
if (less(get(L3_21577, NM(189), SITE(26001)), Value(0.02), 1)) {
(void)({ const Value t40651[] = {K2_21575, ({ const Value t40652 = P15_21576; ({ const Value t40653[] = {Value((a3_21579 + (w2_21580 / 2.0)))}; invoke(t40652, NM(90), SITE(26002), t40653, uint32_t(1)); }); }), ({ const Value t40654 = P15_21576; ({ const Value t40655[] = {Value((b_21581 + (h4_21582 / 2.0)))}; invoke(t40654, NM(207), SITE(26003), t40655, uint32_t(1)); }); }), Value(((w2_21580 * 0.8) * num(get(P15_21576, NM(200), SITE(26004))))), C5_21583, Value((0.2 * num(get(L3_21577, NM(189), SITE(26005)))))}; call(G.glow_1732, undefined, t40651, uint32_t(6)); });
}
return undefined;
}
// bottom 62162
Value f2473(Value K_21803, Value z_21804, Value i0_21805, Value N8_21806, Value x02_21807, Value dx_21808) { Globals& G = *now_; 
if ((!equal(z_21804, Value(15000.0)) || !(equal(get(({ Value t41176 = get(K_21803, NM(351), SITE(26271)); element(t41176, get(K_21803, NM(352), SITE(26272))); }), NM(1515), SITE(26273)), TX(1926)) || equal(get(({ Value t41177 = get(K_21803, NM(351), SITE(26274)); element(t41177, get(K_21803, NM(354), SITE(26275))); }), NM(1515), SITE(26276)), TX(1926))))) {
return undefined;
}
const Value t41178 = K_21803; needObject(t41178); Value c2_21809 = get(t41178, NM(110), SITE(26277)); Value css11_21810 = get(t41178, NM(198), SITE(26278)); Value L3_21811 = get(t41178, NM(154), SITE(26279)); Value on13_21812 = ({ const Value t41179[] = {K_21803, TX(1925)}; call(G.share2_1862, undefined, t41179, uint32_t(2)); }); Value al_21813 = ({ const Value t41180[] = {get(K_21803, NM(64), SITE(26280))}; call(on13_21812, undefined, t41180, uint32_t(1)); });
if (less(al_21813, Value(0.02), 0)) {
return undefined;
}
Value y02_21814 = ({ const Value t41181 = K_21803; ({ const Value t41182[] = {Value(1700.0), z_21804}; invoke(t41181, NM(269), SITE(26281), t41182, uint32_t(2)); }); }); Value y12_21815 = ({ const Value t41183 = K_21803; ({ const Value t41184[] = {Value(G.RIVER_1853), z_21804}; invoke(t41183, NM(269), SITE(26282), t41184, uint32_t(2)); }); }); Value g_21816 = ({ const Value t41185 = c2_21809; ({ const Value t41186[] = {Value(0.0), y02_21814, Value(0.0), y12_21815}; invoke(t41185, NM(233), SITE(26283), t41186, uint32_t(4)); }); });
(void)({ const Value t41187 = g_21816; ({ const Value t41188[] = {Value(0.0), ({ const Value t41189[] = {get(L3_21811, NM(246), SITE(26284)), Value(0.0)}; call(css11_21810, undefined, t41189, uint32_t(2)); })}; invoke(t41187, NM(234), SITE(26285), t41188, uint32_t(2)); }); });
(void)({ const Value t41190 = g_21816; ({ const Value t41191[] = {Value(1.0), ({ const Value t41192[] = {({ const Value t41193 = K_21803; ({ const Value t41194[] = {get(L3_21811, NM(246), SITE(26286)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_21811, NM(231), SITE(26287)))))}; invoke(t41193, NM(199), SITE(26288), t41194, uint32_t(3)); }); }), Value((0.34 * num(al_21813)))}; call(css11_21810, undefined, t41192, uint32_t(2)); })}; invoke(t41190, NM(234), SITE(26289), t41191, uint32_t(2)); }); });
(void)({ const Value t41195 = g_21816; set(c2_21809, NM(49), t41195, SITE(26290)); t41195; });
(void)({ const Value t41196 = c2_21809; ({ const Value t41197[] = {get(get(K_21803, NM(212), SITE(26291)), NM(0), SITE(26292)), y02_21814, Value(({ Value t41198 = get(K_21803, NM(272), SITE(26293)); (num(t41198) - num(get(get(K_21803, NM(212), SITE(26294)), NM(0), SITE(26295)))); })), Value((num(get(K_21803, NM(266), SITE(26296))) - num(y02_21814)))}; invoke(t41196, NM(243), SITE(26297), t41197, uint32_t(4)); }); });
double m3_21817 = ({ Value t41199 = get(K_21803, NM(166), SITE(26298)); (num(t41199) / num(add(z_21804, get(K_21803, NM(257), SITE(26299))))); }); Value sd_21818 = get(get(K_21803, NM(101), SITE(26300)), NM(86), SITE(26301)); double G15_21819 = 900.0;
(void)({ const Value t41200 = c2_21809; invoke(t41200, NM(141), SITE(26302), nullptr, uint32_t(0)); });
{ Box* j_21820 = box(Value((std::floor(((num(i0_21805) * num(dx_21808)) / G15_21819)) - 1.0)));
for (bool t41201 = false;; t41201 = true) { if (t41201) { j_21820 = box(j_21820->v); (j_21820->v = Value((num(j_21820->v) + 1.0)));
 } if (!({ Value t41202 = j_21820->v; less(t41202, Value((((num(add(i0_21805, N8_21806)) * num(dx_21808)) / G15_21819) + 1.0)), 2); })) break;
{

if (less(f2474(0.0, sd_21818, j_21820), Value(0.42), 1)) {
continue;
}
double X_21822 = (num(({ Value t41203 = j_21820->v; add(t41203, f2474(1.0, sd_21818, j_21820)); })) * G15_21819); Value x_21823 = ({ const Value t41204 = K_21803; ({ const Value t41205[] = {Value(X_21822), z_21804}; invoke(t41204, NM(268), SITE(26303), t41205, uint32_t(2)); }); }); double w_21824 = ((200.0 + (500.0 * num(f2474(2.0, sd_21818, j_21820)))) * m3_21817); Value y_21825 = ({ const Value t41206 = K_21803; ({ const Value t41207[] = {Value(({ double t41208 = (G.RIVER_1853 - 40.0); (t41208 + (90.0 * num(f2474(3.0, sd_21818, j_21820)))); })), z_21804}; invoke(t41206, NM(269), SITE(26304), t41207, uint32_t(2)); }); });
(void)({ const Value t41209 = c2_21809; ({ const Value t41210[] = {Value((num(x_21823) - (w_21824 / 2.0))), y_21825}; invoke(t41209, NM(148), SITE(26305), t41210, uint32_t(2)); }); });
(void)({ const Value t41211 = c2_21809; ({ const Value t41212[] = {x_21823, Value((num(y_21825) - 1.3)), add(x_21823, Value((w_21824 / 2.0))), add(y_21825, Value(0.4))}; invoke(t41211, NM(329), SITE(26306), t41212, uint32_t(4)); }); });
(void)({ const Value t41213 = c2_21809; ({ const Value t41214[] = {x_21823, add(y_21825, Value(1.0)), Value((num(x_21823) - (w_21824 / 2.0))), y_21825}; invoke(t41213, NM(329), SITE(26307), t41214, uint32_t(4)); }); });
}
} }
(void)({ const Value t41218 = ({ const Value t41215[] = {({ const Value t41216 = K_21803; ({ const Value t41217[] = {get(L3_21811, NM(246), SITE(26308)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_21811, NM(231), SITE(26309)))))}; invoke(t41216, NM(199), SITE(26310), t41217, uint32_t(3)); }); }), Value((0.6 * num(al_21813)))}; call(css11_21810, undefined, t41215, uint32_t(2)); }); set(c2_21809, NM(49), t41218, SITE(26311)); t41218; });
(void)({ const Value t41219 = c2_21809; invoke(t41219, NM(143), SITE(26312), nullptr, uint32_t(0)); });
return undefined;
}
// door4 68364
Value f2553(double a2_22331, Value P14_22308, Value mat5_22310, Value col_22314) { 
return ({ const Value t42456 = P14_22308; ({ const Value t42457[] = {Value(a2_22331), Value(0.0), Value(1.0), Value(2.1), ({ const Value t42458[] = {(f2550(col_22314) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_22310, undefined, t42458, uint32_t(1)); })}; invoke(t42456, NM(212), SITE(27069), t42457, uint32_t(5)); }); });
}
// H6 70377
Value f2688(Value X_23366, Value world_23344) { 
return ({ const Value t44535 = world_23344; ({ const Value t44536[] = {X_23366}; invoke(t44535, NM(344), SITE(28385), t44536, uint32_t(1)); }); });
}
// railway 72738
Value f2748(Value K_24001, Value t_24002) { Globals& G = *now_; 
const Value t45967 = K_24001; needObject(t45967); Value c2_24003 = get(t45967, NM(110), SITE(29125)); Value L3_24004 = get(t45967, NM(154), SITE(29126)); Value css11_24005 = get(t45967, NM(198), SITE(29127)); Value world_24006 = get(t45967, NM(101), SITE(29128)); Value PX_24007 = get(t45967, NM(268), SITE(29129)); Value PY_24008 = get(t45967, NM(269), SITE(29130)); Value f3_24009 = get(t45967, NM(166), SITE(29131)); Value dz_24010 = get(t45967, NM(257), SITE(29132)); Value time_24011 = get(t45967, NM(105), SITE(29133)); double z_24012 = 57.0; double m3_24013 = (num(f3_24009) / num(add(Value(z_24012), dz_24010))); Value a2_24014 = add(get(t_24002, NM(64), SITE(29134)), Value(170.0)); double b_24015 = (num(get(t_24002, NM(65), SITE(29135))) - 190.0); double len_24016 = (b_24015 - num(a2_24014)); Value mat5_24017 = ({ const Value t45968[] = {K_24001}; call(G.near6_2076, undefined, t45968, uint32_t(1)); }); Value ink_24018 = ({ const Value t45969 = K_24001; ({ const Value t45970[] = {get(K_24001, NM(204), SITE(29136)), Value(0.7)}; invoke(t45969, NM(198), SITE(29137), t45970, uint32_t(2)); }); }); Value con_24019 = ({ const Value t45971[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_24017, undefined, t45971, uint32_t(1)); }); Value dk_24020 = ({ const Value t45972[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_24017, undefined, t45972, uint32_t(1)); }); double x02_24022 = Jmax(num(a2_24014), (num(get(K_24001, NM(99), SITE(29138))) - 40.0)); double x12_24023 = Jmin(b_24015, num(add(get(K_24001, NM(100), SITE(29139)), Value(40.0))));
if ((x12_24023 < x02_24022)) {
return undefined;
}
(void)({ const double t45973 = 0.9; set(c2_24003, NM(144), Value(t45973), SITE(29140)); t45973; });
{ double i_24031 = std::ceil(((x02_24022 - 30.0) / 30.0));
for (; (i_24031 <= ((x12_24023 + 30.0) / 30.0)); (i_24031 = (i_24031 + 1.0))) {
{
double X_24032 = (i_24031 * 30.0);
if ((less(Value(X_24032), a2_24014, 0) || (X_24032 > b_24015))) {
continue;
}
Value P14_24033 = ({ const Value t45975[] = {K_24001, ({ const Value t45976[] = {Value(X_24032), Value(z_24012)}; call(PX_24007, undefined, t45976, uint32_t(2)); }), add(({ const Value t45977[] = {({ const Value t45978 = world_24006; ({ const Value t45979[] = {Value(X_24032)}; invoke(t45978, NM(344), SITE(29141), t45979, uint32_t(1)); }); }), Value(z_24012)}; call(PY_24008, undefined, t45977, uint32_t(2)); }), Value(1.0)), Value(m3_24013), ink_24018}; call(G.pen5_2079, undefined, t45975, uint32_t(5)); });
(void)({ const Value t45980 = P14_24033; ({ const Value t45981[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2171 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2171 - 1.6))}), listed({Value(2.6), Value((G.DECK_2171 - 1.6))}), listed({Value(0.8), Value((G.DECK_2171 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_24019}; invoke(t45980, NM(211), SITE(29142), t45981, uint32_t(2)); }); });
if (less(({ const Value t45982[] = {get(world_24006, NM(86), SITE(29143)), Value(2470.0), Value(i_24031)}; call(G.hash_29, undefined, t45982, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45983 = P14_24033; ({ const Value t45984[] = {({ const Value t45985[] = {Value(double(i32(i_24031) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2093, undefined, t45985, uint32_t(7)); }), ({ const Value t45986[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_24017, undefined, t45986, uint32_t(1)); }), Value(false)}; invoke(t45983, NM(211), SITE(29144), t45984, uint32_t(3)); }); });
}
}
} }
double n3_24024 = 4.0; double car3_24025 = 21.6; double cycle_24026 = (2.0 * ((len_24016 / 14.0) + 26.0)); double way2_24027 = ((len_24016 - 90.0) / 14.0);
for (Walk t45987(listed({Value(0.0), Value(1.0)})); t45987.next();) { Value k2_24034 = t45987.now();
{
double u_24035 = Jmod((Jmod(num(add(time_24011, Value(((num(k2_24034) * cycle_24026) * 0.47)))), cycle_24026) + cycle_24026), cycle_24026); double half5_24036 = (cycle_24026 / 2.0); double v_24037 = ((u_24035 < half5_24036) ? u_24035 : (u_24035 - half5_24036)); double dir_24038 = ((u_24035 < half5_24036) ? 1.0 : (-1.0)); Value p_24039 = ({ const Value t45988[] = {Value(v_24037), Value(13.0), Value((13.0 + way2_24027))}; call(G.ease_28, undefined, t45988, uint32_t(3)); }); Value X_24040 = ({ Value t45989 = add(a2_24014, Value(45.0)); add(t45989, Value((num(((dir_24038 > 0.0) ? p_24039 : Value((1.0 - num(p_24039))))) * (len_24016 - 90.0)))); }); Value q2_24041 = (truthy(k2_24034) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_24042 = 0.0;
for (; (e_24042 < n3_24024); (e_24042 = (e_24042 + 1.0))) {
{
Value Xc_24043 = add(X_24040, Value(((dir_24038 * (1.5 - e_24042)) * (car3_24025 + 0.5)))); Value x_24044 = ({ const Value t45991[] = {Xc_24043, Value(z_24012)}; call(PX_24007, undefined, t45991, uint32_t(2)); });
if ((less(x_24044, Value((num(get(get(K_24001, NM(212), SITE(29145)), NM(0), SITE(29146))) - (car3_24025 * m3_24013))), 0) || less(x_24044, add(get(K_24001, NM(272), SITE(29147)), Value((car3_24025 * m3_24013))), 1))) {
continue;
}
Value P14_24045 = ({ const Value t45992[] = {K_24001, x_24044, Value(({ double t45993 = f2749(Xc_24043, PY_24008, world_24006, z_24012, m3_24013); (t45993 - ((0.5 + (num(k2_24034) * 0.2)) * m3_24013)); })), Value(m3_24013), ink_24018, Value(dir_24038)}; call(G.pen5_2079, undefined, t45992, uint32_t(6)); });
(void)({ const Value t45994 = P14_24045; ({ const Value t45995[] = {Value(((-car3_24025) / 2.0)), Value(0.3), Value(car3_24025), Value(3.1), ({ const Value t45996[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_24017, undefined, t45996, uint32_t(1)); })}; invoke(t45994, NM(212), SITE(29148), t45995, uint32_t(5)); }); });
(void)({ const Value t45997 = P14_24045; ({ const Value t45998[] = {Value(((-car3_24025) / 2.0)), Value(0.5), Value(car3_24025), Value(0.5), ({ const Value t45999[] = {q2_24041}; call(mat5_24017, undefined, t45999, uint32_t(1)); }), Value(false)}; invoke(t45997, NM(212), SITE(29149), t45998, uint32_t(6)); }); });
if (!truthy(e_24042)) {
(void)({ const Value t46000 = P14_24045; ({ const Value t46001[] = {listed({listed({Value(((car3_24025 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_24025 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_24025 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_24025 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t46002[] = {q2_24041}; call(mat5_24017, undefined, t46002, uint32_t(1)); })}; invoke(t46000, NM(211), SITE(29150), t46001, uint32_t(2)); }); });
}
Value w_24046 = ({ const Value t46003 = K_24001; ({ const Value t46004[] = {({ const Value t46005 = K_24001; ({ const Value t46006[] = {({ const Value t46007 = L3_24004; ({ const Value t46008[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t46007, NM(237), SITE(29151), t46008, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_24004, NM(189), SITE(29152)))))}; invoke(t46005, NM(199), SITE(29153), t46006, uint32_t(3)); }); })}; invoke(t46003, NM(198), SITE(29154), t46004, uint32_t(1)); }); });
(void)({ const Value t46009 = c2_24003; invoke(t46009, NM(141), SITE(29155), nullptr, uint32_t(0)); });
{ double j_24047 = 0.0;
for (; (j_24047 < 7.0); (j_24047 = (j_24047 + 1.0))) {
(void)({ const Value t46011 = c2_24003; ({ const Value t46012[] = {Value((num(({ const Value t46013 = P14_24045; ({ const Value t46014[] = {Value(((((-car3_24025) / 2.0) + 1.0) + (j_24047 * 2.9)))}; invoke(t46013, NM(90), SITE(29156), t46014, uint32_t(1)); }); })) - ((dir_24038 < 0.0) ? (2.1 * m3_24013) : 0.0))), ({ const Value t46015 = P14_24045; ({ const Value t46016[] = {Value(2.8)}; invoke(t46015, NM(207), SITE(29157), t46016, uint32_t(1)); }); }), Value((2.1 * m3_24013)), Value((1.35 * m3_24013))}; invoke(t46011, NM(235), SITE(29158), t46012, uint32_t(4)); }); });
} }
(void)({ const Value t46017 = w_24046; set(c2_24003, NM(49), t46017, SITE(29159)); t46017; });
(void)({ const Value t46018 = c2_24003; invoke(t46018, NM(143), SITE(29160), nullptr, uint32_t(0)); });
if ((less(get(L3_24004, NM(189), SITE(29161)), Value(0.01), 1) && !truthy(e_24042))) {
(void)({ const Value t46019[] = {K_24001, ({ const Value t46020 = P14_24045; ({ const Value t46021[] = {Value((car3_24025 / 2.0))}; invoke(t46020, NM(90), SITE(29162), t46021, uint32_t(1)); }); }), ({ const Value t46022 = P14_24045; ({ const Value t46023[] = {Value(1.0)}; invoke(t46022, NM(207), SITE(29163), t46023, uint32_t(1)); }); }), Value((3.0 * m3_24013)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_24004, NM(189), SITE(29164)))))}; call(G.glow2_2080, undefined, t46019, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t46024 = c2_24003; invoke(t46024, NM(141), SITE(29165), nullptr, uint32_t(0)); });
Value l_24028 = Value(array());
{ double X_24048 = x02_24022;
for (; (X_24048 < x12_24023); (void)(X_24048 = (X_24048 + 12.0))) {
(void)({ const Value t46026 = l_24028; ({ const Value t46027[] = {Value(X_24048)}; invoke(t46026, NM(5), SITE(29166), t46027, uint32_t(1)); }); });
} }
(void)({ const Value t46028 = l_24028; ({ const Value t46029[] = {Value(x12_24023)}; invoke(t46028, NM(5), SITE(29167), t46029, uint32_t(1)); }); });
(void)({ const Value t46030 = l_24028; ({ const Value t46031[] = {Value(function(w2750, "", 2, {c2_24003, PX_24007, Value(z_24012), Value(m3_24013), PY_24008, world_24006}, 2))}; invoke(t46030, NM(12), SITE(29168), t46031, uint32_t(1)); }); });
for (Walk t46032(({ const Value t46034 = ({ const Value t46033 = l_24028; invoke(t46033, NM(197), SITE(29169), nullptr, uint32_t(0)); }); invoke(t46034, NM(187), SITE(29170), nullptr, uint32_t(0)); })); t46032.next();) { Value X_24051 = t46032.now();
(void)({ const Value t46035 = c2_24003; ({ const Value t46036[] = {({ const Value t46037[] = {X_24051, Value(z_24012)}; call(PX_24007, undefined, t46037, uint32_t(2)); }), Value((f2749(X_24051, PY_24008, world_24006, z_24012, m3_24013) + (1.7 * m3_24013)))}; invoke(t46035, NM(147), SITE(29171), t46036, uint32_t(2)); }); });
}
(void)({ const Value t46038 = c2_24003; invoke(t46038, NM(146), SITE(29172), nullptr, uint32_t(0)); });
(void)({ const Value t46039 = con_24019; set(c2_24003, NM(49), t46039, SITE(29173)); t46039; });
(void)({ const Value t46040 = c2_24003; invoke(t46040, NM(143), SITE(29174), nullptr, uint32_t(0)); });
(void)({ const Value t46041 = ink_24018; set(c2_24003, NM(140), t46041, SITE(29175)); t46041; });
(void)({ const Value t46042 = c2_24003; invoke(t46042, NM(145), SITE(29176), nullptr, uint32_t(0)); });
(void)({ const Value t46043 = c2_24003; invoke(t46043, NM(141), SITE(29177), nullptr, uint32_t(0)); });
(void)({ const Value t46044 = l_24028; ({ const Value t46045[] = {Value(function(w2751, "", 2, {c2_24003, PX_24007, Value(z_24012), Value(m3_24013), PY_24008, world_24006}, 2))}; invoke(t46044, NM(12), SITE(29178), t46045, uint32_t(1)); }); });
(void)({ const Value t46047 = ({ const Value t46046[] = {K_24001, Value(0.3)}; call(G.shade5_2150, undefined, t46046, uint32_t(2)); }); set(c2_24003, NM(140), t46047, SITE(29179)); t46047; });
(void)({ const Value t46048 = c2_24003; invoke(t46048, NM(145), SITE(29180), nullptr, uint32_t(0)); });
double k_24029 = Jmax(2.0, (Jround((len_24016 / 1100.0)) + 1.0));
{ double i_24054 = 0.0;
for (; (i_24054 < k_24029); (i_24054 = (i_24054 + 1.0))) {
{
Value X_24055 = ({ Value t46051 = add(a2_24014, Value((G.STOPS_2172 / 2.0))); add(t46051, Value((({ double t46050 = (len_24016 - G.STOPS_2172); (t46050 * i_24054); }) / (k_24029 - 1.0)))); }); Value x_24056 = ({ const Value t46052[] = {X_24055, Value(z_24012)}; call(PX_24007, undefined, t46052, uint32_t(2)); }); double h4_24057 = (G.STOPS_2172 / 2.0);
if ((less(x_24056, Value((num(get(get(K_24001, NM(212), SITE(29181)), NM(0), SITE(29182))) - (h4_24057 * m3_24013))), 0) || less(x_24056, add(get(K_24001, NM(272), SITE(29183)), Value((h4_24057 * m3_24013))), 1))) {
continue;
}
Value P14_24058 = ({ const Value t46053[] = {K_24001, x_24056, ({ const Value t46054[] = {({ const Value t46055 = world_24006; ({ const Value t46056[] = {X_24055}; invoke(t46055, NM(344), SITE(29184), t46056, uint32_t(1)); }); }), Value(z_24012)}; call(PY_24008, undefined, t46054, uint32_t(2)); }), Value(m3_24013), ink_24018}; call(G.pen5_2079, undefined, t46053, uint32_t(5)); }); double D9_24059 = G.DECK_2171;
(void)({ const Value t46057 = P14_24058; ({ const Value t46058[] = {Value((-h4_24057)), Value((D9_24059 - 1.8)), Value(G.STOPS_2172), Value(3.0), ({ const Value t46059[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_24017, undefined, t46059, uint32_t(1)); })}; invoke(t46057, NM(212), SITE(29185), t46058, uint32_t(5)); }); });
(void)({ const Value t46060 = P14_24058; ({ const Value t46061[] = {listed({listed({Value(((-h4_24057) - 1.0)), Value((D9_24059 + 5.4))}), listed({Value(((-h4_24057) * 0.5)), Value((D9_24059 + 7.6)), Value(0.0), Value((D9_24059 + 7.6))}), listed({Value((h4_24057 * 0.5)), Value((D9_24059 + 7.6)), Value((h4_24057 + 1.0)), Value((D9_24059 + 5.4))}), listed({Value((h4_24057 * 0.5)), Value((D9_24059 + 6.7)), Value(0.0), Value((D9_24059 + 6.7))}), listed({Value(((-h4_24057) * 0.5)), Value((D9_24059 + 6.7)), Value(((-h4_24057) - 1.0)), Value((D9_24059 + 5.4))})}), ({ const Value t46062[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_24017, undefined, t46062, uint32_t(1)); })}; invoke(t46060, NM(461), SITE(29186), t46061, uint32_t(2)); }); });
(void)({ const Value t46063 = P14_24058; ({ const Value t46064[] = {({ const Value t46065 = global(NM(136), SITE(29187)); ({ const Value t46066[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w2752, "", 2, {Value(h4_24057), Value(D9_24059)}, 2))}; invoke(t46065, NM(80), SITE(29188), t46066, uint32_t(2)); }); }), ({ const Value t46067[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_24017, undefined, t46067, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_24013)))}; invoke(t46063, NM(213), SITE(29189), t46064, uint32_t(3)); }); });
(void)({ const Value t46068 = P14_24058; ({ const Value t46069[] = {Value((-6.0)), Value((D9_24059 - 0.9)), Value(12.0), Value(1.4), ({ const Value t46070[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_24017, undefined, t46070, uint32_t(1)); })}; invoke(t46068, NM(212), SITE(29190), t46069, uint32_t(5)); }); });
(void)({ const Value t46071 = P14_24058; ({ const Value t46072[] = {({ Value t46074 = listed({TX(2000), TX(2001), TX(2002), TX(2003), TX(2004)}); element(t46074, Jmod(({ double t46073 = i_24054; (t46073 + std::floor((num(get(t_24002, NM(64), SITE(29191))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_24059 - 0.62)), Value(0.85), ({ const Value t46075[] = {G.WHITE13_2145, Value(0.95)}; call(css11_24005, undefined, t46075, uint32_t(2)); })}; invoke(t46071, NM(60), SITE(29192), t46072, uint32_t(5)); }); });
for (Walk t46076(listed({Value((-1.0)), Value(1.0)})); t46076.next();) { Value d_24062 = t46076.now();
{
(void)({ const Value t46077 = P14_24058; ({ const Value t46078[] = {listed({listed({Value(((num(d_24062) * h4_24057) * 0.72)), Value((D9_24059 - 1.8))}), listed({Value((num(d_24062) * ((h4_24057 * 0.72) + 2.4))), Value((D9_24059 - 1.8))}), listed({Value((num(d_24062) * ((h4_24057 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_24062) * ((h4_24057 * 0.72) - 12.4))), Value(0.0)})}), dk_24020}; invoke(t46077, NM(211), SITE(29193), t46078, uint32_t(2)); }); });
}
}
if (less(get(L3_24004, NM(189), SITE(29194)), Value(0.01), 1)) {
(void)({ const Value t46079[] = {K_24001, P14_24058, ({ const Value t46080 = global(NM(136), SITE(29195)); ({ const Value t46081[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w2753, "", 2, {Value(h4_24057), Value(D9_24059)}, 2))}; invoke(t46080, NM(80), SITE(29196), t46081, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2129, undefined, t46079, uint32_t(6)); });
}
{ double e_24065 = 0.0;
for (; (e_24065 < 5.0); (e_24065 = (e_24065 + 1.0))) {
if (less(({ const Value t46083[] = {Value(i_24054), Value(e_24065), Value(double(i32(num(get(t_24002, NM(64), SITE(29197)))) | i32(0.0)))}; call(G.hash_29, undefined, t46083, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t46084 = P14_24058; ({ const Value t46085[] = {listed({listed({listed({Value((((-h4_24057) + 8.0) + (e_24065 * 10.0))), Value((D9_24059 + 1.2))}), listed({Value((((-h4_24057) + 8.0) + (e_24065 * 10.0))), Value((D9_24059 + 2.4))})})}), ({ const Value t46086[] = {({ Value t46087 = G.FRUIT3_2131; element(t46087, e_24065); })}; call(mat5_24017, undefined, t46086, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_24013)))}; invoke(t46084, NM(213), SITE(29198), t46085, uint32_t(3)); }); });
(void)({ const Value t46088 = P14_24058; ({ const Value t46089[] = {Value((((-h4_24057) + 8.0) + (e_24065 * 10.0))), Value((D9_24059 + 2.6)), Value(0.14), ({ const Value t46090[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_24017, undefined, t46090, uint32_t(1)); }), Value(false)}; invoke(t46088, NM(215), SITE(29199), t46089, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// groves3 78499
Value f2829(Value K_24807, Value n3_24808, Value z_24809, Value i0_24810, Value N8_24811, Value x02_24812, Value dx_24813, Value SP_24814, Value Y_24815) { Globals& G = *now_; 
const Value t47544 = K_24807; needObject(t47544); Value c2_24816 = get(t47544, NM(110), SITE(30056)); Value css11_24817 = get(t47544, NM(198), SITE(30057)); Value L3_24818 = get(t47544, NM(154), SITE(30058)); Value world_24819 = get(t47544, NM(101), SITE(30059)); Value PX_24820 = get(t47544, NM(268), SITE(30060)); Value PY_24821 = get(t47544, NM(269), SITE(30061)); Value land_24822 = get(t47544, NM(63), SITE(30062)); Value f3_24823 = get(t47544, NM(166), SITE(30063)); Value dz_24824 = get(t47544, NM(257), SITE(30064)); Value G15_24825 = element(G.ROWS_2_2346, z_24809); double m3_24826 = (num(f3_24823) / num(add(z_24809, dz_24824))); double a2_24827 = (std::floor(((num(i0_24810) * num(dx_24813)) / num(G15_24825))) - 1.0); double b_24828 = (std::ceil(((num(add(i0_24810, N8_24811)) * num(dx_24813)) / num(G15_24825))) + 1.0); Value leaf4_24829 = ({ const Value t47545 = K_24807; ({ const Value t47546[] = {z_24809, ({ const Value t47547 = L3_24818; ({ const Value t47548[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t47547, NM(237), SITE(30065), t47548, uint32_t(1)); }); })}; invoke(t47545, NM(256), SITE(30066), t47546, uint32_t(2)); }); }); double d_24830 = Jmod(num(({ Value t47549 = get(world_24819, NM(327), SITE(30067)); add(t47549, Value((num(get(get(K_24807, NM(103), SITE(30068)), NM(104), SITE(30069))) / 24.0))); })), 365.0); double ripe_24831 = (((d_24830 > 300.0) || (d_24830 < 40.0)) ? 1.0 : ((d_24830 < 150.0) ? 0.7 : 0.12)); Value dots2_24832 = Value(array());
(void)({ const Value t47550 = c2_24816; invoke(t47550, NM(141), SITE(30070), nullptr, uint32_t(0)); });
double any2_24833 = 0.0;
{ double i_24834 = a2_24827;
for (; (i_24834 <= b_24828); (i_24834 = (i_24834 + 1.0))) {
{
double X_24835 = (i_24834 * num(G15_24825));
if ((((less(({ const Value t47552[] = {get(world_24819, NM(86), SITE(30071)), Value(1743.0), Value(i_24834), n3_24808}; call(G.hash_29, undefined, t47552, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t47553[] = {K_24807, Value(X_24835), TX(2032)}; call(G.share3_2341, undefined, t47553, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t47554[] = {K_24807, Value(X_24835), z_24809}; call(G.planted2_2347, undefined, t47554, uint32_t(3)); }))) || less(({ const Value t47555 = land_24822; ({ const Value t47556[] = {Value(X_24835), z_24809}; invoke(t47555, NM(278), SITE(30072), t47556, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_24809, Value(100.0), 0) && !truthy(({ const Value t47557 = K_24807; ({ const Value t47558[] = {Value(X_24835), Value(26.0)}; invoke(t47557, NM(277), SITE(30073), t47558, uint32_t(2)); }); })))) {
continue;
}
double j_24836 = Jround((X_24835 / num(dx_24813))); Value h0_24837 = ({ Value t47561 = get(element(get(land_24822, NM(586), SITE(30074)), n3_24808), NM(167), SITE(30075)); element(t47561, ({ const Value t47559 = land_24822; ({ const Value t47560[] = {n3_24808, f3_24823, Value(j_24836)}; invoke(t47559, NM(1364), SITE(30076), t47560, uint32_t(3)); }); })); }); Value x_24838 = ({ const Value t47562[] = {Value(X_24835), z_24809}; call(PX_24820, undefined, t47562, uint32_t(2)); }); Value y_24839 = add(({ const Value t47563[] = {h0_24837, z_24809}; call(PY_24821, undefined, t47563, uint32_t(2)); }), Value(1.5)); double R3_24840 = ((1.9 + (0.5 * num(({ const Value t47564[] = {Value(i_24834), Value(4.0), n3_24808}; call(G.hash_29, undefined, t47564, uint32_t(3)); })))) * m3_24826);
if ((less(x_24838, Value((num(get(get(K_24807, NM(212), SITE(30077)), NM(0), SITE(30078))) - (R3_24840 * 2.0))), 0) || less(x_24838, add(get(K_24807, NM(272), SITE(30079)), Value((R3_24840 * 2.0))), 1))) {
continue;
}
(any2_24833 = (any2_24833 + 1.0));
Value g_24841 = ({ Value t47566 = G.BUSH_2348; element(t47566, ({ double t47565 = Jmod(num(add(Value((i_24834 * 7.0)), n3_24808)), 6.0); (t47565 + ((Jmod(num(add(Value((i_24834 * 7.0)), n3_24808)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_24809, Value(400.0), 1)) {
{
(void)({ const Value t47567 = c2_24816; ({ const Value t47568[] = {add(x_24838, Value((R3_24840 * 1.1))), y_24839}; invoke(t47567, NM(148), SITE(30080), t47568, uint32_t(2)); }); });
(void)({ const Value t47569 = c2_24816; ({ const Value t47570[] = {x_24838, Value((num(y_24839) - (R3_24840 * 0.9))), Value((R3_24840 * 1.1)), Value(R3_24840), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t47569, NM(142), SITE(30081), t47570, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t47571 = c2_24816; ({ Arr* t47572 = array(1); spread(t47572, f2830(0.0, x_24838, g_24841, R3_24840, y_24839)); const Value t47572r = invoke(t47571, NM(148), SITE(30082), t47572->a, uint32_t(t47572->n)); keep(t47572); t47572r; }); });
{ double e_24844 = 1.0;
for (; (e_24844 < 14.0); (e_24844 = (e_24844 + 1.0))) {
{
Value p_24845 = f2830(e_24844, x_24838, g_24841, R3_24840, y_24839); Value q2_24846 = f2830((e_24844 + 1.0), x_24838, g_24841, R3_24840, y_24839);
(void)({ const Value t47574 = c2_24816; ({ const Value t47575[] = {element(p_24845, 0.0), element(p_24845, 1.0), Value((num(({ Value t47576 = element(p_24845, 0.0); add(t47576, element(q2_24846, 0.0)); })) / 2.0)), Value((num(({ Value t47577 = element(p_24845, 1.0); add(t47577, element(q2_24846, 1.0)); })) / 2.0))}; invoke(t47574, NM(329), SITE(30083), t47575, uint32_t(4)); }); });
}
} }
(void)({ const Value t47578 = c2_24816; ({ Arr* t47579 = array(1); spread(t47579, f2830(14.0, x_24838, g_24841, R3_24840, y_24839)); const Value t47579r = invoke(t47578, NM(147), SITE(30084), t47579->a, uint32_t(t47579->n)); keep(t47579); t47579r; }); });
(void)({ const Value t47580 = c2_24816; ({ Arr* t47581 = array(3); t47581->push(x_24838); t47581->push(add(y_24839, Value((0.06 * R3_24840)))); spread(t47581, f2830(0.0, x_24838, g_24841, R3_24840, y_24839)); const Value t47581r = invoke(t47580, NM(329), SITE(30085), t47581->a, uint32_t(t47581->n)); keep(t47581); t47581r; }); });
}
}
if (less(z_24809, Value(300.0), 0)) {
{ double e_24847 = 0.0;
for (; ({ double t47583 = e_24847; (t47583 < ((less(z_24809, Value(100.0), 0) ? 9.0 : 4.0) * ripe_24831)); }); (e_24847 = (e_24847 + 1.0))) {
{
double q2_24848 = ({ Value t47585 = ({ const Value t47584[] = {Value(i_24834), Value(e_24847), Value(11.0)}; call(G.hash_29, undefined, t47584, uint32_t(3)); }); (num(t47585) * G.TAU41_2304); }); double p_24849 = (0.25 + (0.65 * num(({ const Value t47586[] = {Value(i_24834), Value(e_24847), Value(12.0)}; call(G.hash_29, undefined, t47586, uint32_t(3)); }))));
(void)({ const Value t47587 = dots2_24832; ({ const Value t47588[] = {listed({add(x_24838, Value(((std::cos(q2_24848) * R3_24840) * p_24849))), Value(((num(y_24839) - R3_24840) + ((std::sin(q2_24848) * R3_24840) * p_24849)))})}; invoke(t47587, NM(5), SITE(30086), t47588, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_24833)) {
return undefined;
}
(void)({ const Value t47590 = ({ const Value t47589[] = {leaf4_24829}; call(css11_24817, undefined, t47589, uint32_t(1)); }); set(c2_24816, NM(49), t47590, SITE(30087)); t47590; });
(void)({ const Value t47591 = c2_24816; invoke(t47591, NM(143), SITE(30088), nullptr, uint32_t(0)); });
(void)({ const Value t47597 = ({ const Value t47592[] = {({ const Value t47593 = K_24807; ({ const Value t47594[] = {get(K_24807, NM(204), SITE(30089)), get(L3_24818, NM(246), SITE(30090)), Value((num(({ const Value t47595 = K_24807; ({ const Value t47596[] = {z_24809}; invoke(t47595, NM(264), SITE(30091), t47596, uint32_t(1)); }); })) * 0.8))}; invoke(t47593, NM(199), SITE(30092), t47594, uint32_t(3)); }); }), Value(0.34)}; call(css11_24817, undefined, t47592, uint32_t(2)); }); set(c2_24816, NM(140), t47597, SITE(30093)); t47597; });
(void)({ const double t47598 = 0.8; set(c2_24816, NM(144), Value(t47598), SITE(30094)); t47598; });
(void)({ const Value t47599 = c2_24816; invoke(t47599, NM(145), SITE(30095), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47600 = lengthOf(dots2_24832, SITE(30096)); !truthy(t47600) ? t47600 : Value(less(get(L3_24818, NM(231), SITE(30097)), Value(0.03), 1)); }))) {
{
Value w_24850 = ({ const Value t47601[] = {Value((0.2 * m3_24826)), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t47601, uint32_t(3)); });
(void)({ const Value t47607 = ({ const Value t47602[] = {({ const Value t47603 = K_24807; ({ const Value t47604[] = {z_24809, ({ const Value t47605 = L3_24818; ({ const Value t47606[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t47605, NM(237), SITE(30098), t47606, uint32_t(1)); }); })}; invoke(t47603, NM(256), SITE(30099), t47604, uint32_t(2)); }); }), Value(0.95)}; call(css11_24817, undefined, t47602, uint32_t(2)); }); set(c2_24816, NM(49), t47607, SITE(30100)); t47607; });
for (Walk t47608(dots2_24832); t47608.next();) { const Value t47609 = listOf(t47608.now()); Value x_24851 = element(t47609, 0.0); Value y_24852 = element(t47609, 1.0);
(void)({ const Value t47610 = c2_24816; ({ const Value t47611[] = {Value((num(x_24851) - (num(w_24850) / 2.0))), Value((num(y_24852) - (num(w_24850) / 2.0))), w_24850, w_24850}; invoke(t47610, NM(243), SITE(30101), t47611, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 80136
Value w2854(const Call& c) { (void)c;     Value v_25008 = c[0]; 
return Value((num(v_25008) * 0.5));
}
// either3 80766
Value f2884(Value k_25295, Value A3_25292, Value B12_25293) { 
return ({ const Value t48479 = element(A3_25292, k_25295); truthy(t48479) ? t48479 : element(B12_25293, k_25295); });
}
// function 86075
Value w3008(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_26265 = c.fn->held_()[0]; const double z_26292 = num(c.fn->held_()[1]); const Value thing2_26267 = c.fn->held_()[2]; const bool rock3_26264 = truthy(c.fn->held_()[3]); const Value Q_26256 = c.fn->held_()[4]; const Value K_26255 = c.fn->held_()[5]; const Value busy3_26262 = c.fn->held_()[6]; const Value time_26260 = c.fn->held_()[7];  Value i_26293 = c[0]; Value r_26294 = c[1]; 
double X_26295 = (num(add(i_26293, Value(0.5))) * 15.0);
if (!f3003(Value(X_26295), Value(z_26292), Value(10.0), K_26255, Q_26256)) {
return undefined;
}
if (less(({ const Value t50995[] = {Value(0.0)}; call(r_26294, undefined, t50995, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t50996(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t50996.next();) { Value e_26299 = t50996.now();
(void)({ Value t51000 = add(Value(X_26295), e_26299); Value t51001 = add(Value((z_26292 - 1.0)), ({ const Value t50997[] = {Value(double(i32(num(add(e_26299, Value(9.0)))) | i32(0.0)))}; call(r_26294, undefined, t50997, uint32_t(1)); })); double t51002 = double(i32((5.0 + (2.0 * num(({ const Value t50998[] = {Value(2.0)}; call(r_26294, undefined, t50998, uint32_t(1)); }))))) | i32(0.0)); double t51003 = double(i32((7.0 + (3.0 * num(({ const Value t50999[] = {Value(3.0)}; call(r_26294, undefined, t50999, uint32_t(1)); }))))) | i32(0.0)); double t51004 = double(i32(double(i32(num(add(Value((num(i_26293) * 7.0)), e_26299))) | i32(0.0))) & i32(15.0)); f3006(TX(250), t51000, t51001, Value(t51002), Value(t51003), Value(t51004), get(G.TOWER2_2537, NM(229), SITE(32125)), seen2_26265, K_26255, Q_26256); });
}
return undefined;
}
}
double h4_26296 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t51005[] = {Value(1.0)}; call(r_26294, undefined, t51005, uint32_t(1)); })), 1.4) * (rock3_26264 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_26297 = std::floor((100000.0 * num(({ const Value t51006[] = {Value(4.0)}; call(r_26294, undefined, t51006, uint32_t(1)); }))));
Value own8_26298 = ({ const bool t51010 = less(({ const Value t51007[] = {Value(5.0)}; call(r_26294, undefined, t51007, uint32_t(1)); }), Value(0.74), 0); !t51010 ? Value(t51010) : ({ const Value t51008[] = {get(Q_26256, NM(1135), SITE(32126)), ({ const Value t51009[] = {Value(6.0)}; call(r_26294, undefined, t51009, uint32_t(1)); })}; call(G.frontOf_2559, undefined, t51008, uint32_t(2)); }); });
if (truthy(own8_26298)) {
{
if (({ Value t51013 = ({ const Value t51011 = Q_26256; ({ const Value t51012[] = {Value(X_26295), Value(z_26292)}; invoke(t51011, NM(1578), SITE(32127), t51012, uint32_t(2)); }); }); less(t51013, add(get(own8_26298, NM(167), SITE(32128)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t51014[] = {K_26255, glue({TX(2110), get(Q_26256, NM(1), SITE(32129)), get(Q_26256, NM(1135), SITE(32130)), TX(478), i_26293}), Value(15.6), Value((-0.3)), Value(({ Value t51017 = ({ Value t51015 = get(own8_26298, NM(167), SITE(32131)); add(t51015, get(own8_26298, NM(38), SITE(32132))); }); Jmin(num(t51017), num(({ const Value t51016[] = {K_26255, Value(z_26292)}; call(G.up2_2590, undefined, t51016, uint32_t(2)); }))); })), ({ const Value t51018 = K_26255; ({ const Value t51019[] = {Value(X_26295), Value(z_26292)}; invoke(t51018, NM(268), SITE(32133), t51019, uint32_t(2)); }); }), ({ const Value t51020 = K_26255; ({ const Value t51021[] = {add(({ const Value t51022 = Q_26256; ({ const Value t51023[] = {Value(X_26295)}; invoke(t51022, NM(342), SITE(32134), t51023, uint32_t(1)); }); }), Value(0.3)), Value(z_26292)}; invoke(t51020, NM(269), SITE(32135), t51021, uint32_t(2)); }); }), Value(({ Value t51024 = get(K_26255, NM(166), SITE(32136)); (num(t51024) / num(add(Value(z_26292), get(K_26255, NM(257), SITE(32137))))); })), Value(function(w3009, "", 1, {Q_26256, own8_26298, Value(sd_26297), i_26293}, 2))}; call(G.lay_6024, undefined, t51014, uint32_t(9)); });
}
} else {
if (less(({ const Value t51025 = Q_26256; ({ const Value t51026[] = {Value(X_26295), Value(z_26292)}; invoke(t51025, NM(1578), SITE(32138), t51026, uint32_t(2)); }); }), Value(h4_26296), 0)) {
return undefined;
} else {
(void)({ const Value t51027[] = {K_26255, glue({TX(2110), get(Q_26256, NM(1), SITE(32139)), get(Q_26256, NM(1135), SITE(32140)), TX(478), i_26293}), Value(15.6), Value((-0.3)), Value(Jmin((h4_26296 + 5.0), num(({ const Value t51028[] = {K_26255, Value(z_26292)}; call(G.up2_2590, undefined, t51028, uint32_t(2)); })))), ({ const Value t51029 = K_26255; ({ const Value t51030[] = {Value(X_26295), Value(z_26292)}; invoke(t51029, NM(268), SITE(32141), t51030, uint32_t(2)); }); }), ({ const Value t51031 = K_26255; ({ const Value t51032[] = {add(({ const Value t51033 = Q_26256; ({ const Value t51034[] = {Value(X_26295)}; invoke(t51033, NM(342), SITE(32142), t51034, uint32_t(1)); }); }), Value(0.3)), Value(z_26292)}; invoke(t51031, NM(269), SITE(32143), t51032, uint32_t(2)); }); }), Value(({ Value t51035 = get(K_26255, NM(166), SITE(32144)); (num(t51035) / num(add(Value(z_26292), get(K_26255, NM(257), SITE(32145))))); })), Value(function(w3010, "", 1, {Value(h4_26296), Value(sd_26297), Value(rock3_26264), i_26293, Q_26256}, 2))}; call(G.lay_6024, undefined, t51027, uint32_t(9)); });
}
}
if (!truthy(get(K_26255, NM(1587), SITE(32146)))) {
{
{ double e_26302 = 0.0;
for (; (e_26302 < 2.0); (e_26302 = (e_26302 + 1.0))) {
if (({ Value t51038 = ({ const Value t51037[] = {Value((10.0 + e_26302))}; call(r_26294, undefined, t51037, uint32_t(1)); }); less(t51038, Value(((0.55 * num(busy3_26262)) + 0.1)), 0); })) {
{
double T4_26303 = (14.0 + (16.0 * num(({ const Value t51039[] = {Value((12.0 + e_26302))}; call(r_26294, undefined, t51039, uint32_t(1)); })))); double u_26304 = Jmod((num(add(time_26260, Value((90.0 * num(({ const Value t51040[] = {Value((14.0 + e_26302))}; call(r_26294, undefined, t51040, uint32_t(1)); })))))) / T4_26303), 2.0); double q2_26305 = ((u_26304 < 1.0) ? u_26304 : (2.0 - u_26304)); double a2_26306 = ({ double t51043 = (num(({ const Value t51041[] = {Value(q2_26305), Value(0.1), Value(0.42)}; call(G.ease_28, undefined, t51041, uint32_t(3)); })) * 0.5); (t51043 + (num(({ const Value t51042[] = {Value(q2_26305), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t51042, uint32_t(3)); })) * 0.5)); }); double dir_26307 = ((u_26304 < 1.0) ? 1.0 : (-1.0)); bool go4_26308 = (((q2_26305 > 0.1) && (q2_26305 < 0.42)) || ((q2_26305 > 0.6) && (q2_26305 < 0.9)));
(void)({ double t51049 = (truthy(own8_26298) ? (z_26292 - 0.8) : (z_26292 + 0.4)); Value t51050 = ({ Obj* t51044 = object(5); copyInto(t51044, f2985(Value(std::floor((num(({ const Value t51045[] = {Value((16.0 + e_26302))}; call(r_26294, undefined, t51045, uint32_t(1)); })) * 1000000.0))))); t51044->put(NM(95), (go4_26308 ? ({ 0.0; undefined; }) : ({ Value t51047 = listed({TX(51), TX(48), TX(753), TX(50)}); element(t51047, double(i32((num(({ const Value t51046[] = {Value((18.0 + e_26302))}; call(r_26294, undefined, t51046, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t51044->put(NM(93), (go4_26308 ? Value((((a2_26306 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t51044->put(NM(96), Value(dir_26307)); t51044->put(NM(1), Value(({ double t51048 = (num(i_26293) * 3.0); (t51048 + e_26302); }))); Value{t51044}; }); f2988(K_26255, Value(((X_26295 - 5.0) + (7.6 * a2_26306))), Value(t51049), t51050, (truthy(own8_26298) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_26298) && (h4_26296 > 9.0)) && less(({ const Value t51051[] = {Value(20.0)}; call(r_26294, undefined, t51051, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_26309 = ({ const Value t51052[] = {Value(sd_26297), Value(14.4), Value(h4_26296)}; call(G.balconies_2599, undefined, t51052, uint32_t(3)); }); Value q2_26310 = element(l_26309, double(i32(({ Value t51054 = ({ const Value t51053[] = {Value(21.0)}; call(r_26294, undefined, t51053, uint32_t(1)); }); (num(t51054) * num(lengthOf(l_26309, SITE(32147)))); })) | i32(0.0)));
if (truthy(q2_26310)) {
{
Value x_26311 = ({ Value t51057 = add(Value(X_26295), element(q2_26310, 0.0)); add(t51057, Value(({ Value t51056 = element(q2_26310, 1.0); (num(t51056) * (0.68 + (0.24 * num(({ const Value t51055[] = {Value(22.0)}; call(r_26294, undefined, t51055, uint32_t(1)); }))))); }))); }); double m3_26312 = ({ Value t51058 = get(K_26255, NM(166), SITE(32148)); (num(t51058) / num(add(Value(z_26292), get(K_26255, NM(257), SITE(32149))))); }); Value P15_26313 = ({ const Value t51059[] = {K_26255, ({ const Value t51060 = K_26255; ({ const Value t51061[] = {x_26311, Value(z_26292)}; invoke(t51060, NM(268), SITE(32150), t51061, uint32_t(2)); }); }), ({ const Value t51062 = K_26255; ({ const Value t51063[] = {({ const Value t51064 = get(K_26255, NM(101), SITE(32151)); ({ const Value t51065[] = {x_26311}; invoke(t51064, NM(344), SITE(32152), t51065, uint32_t(1)); }); }), Value(z_26292)}; invoke(t51062, NM(269), SITE(32153), t51063, uint32_t(2)); }); }), Value(m3_26312), ({ const Value t51066 = K_26255; ({ const Value t51067[] = {get(K_26255, NM(204), SITE(32154)), Value(0.5)}; invoke(t51066, NM(198), SITE(32155), t51067, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t51059, uint32_t(5)); }); Value t_26314 = ({ const Value t51068 = K_26255; ({ const Value t51069[] = {({ const Value t51070 = K_26255; ({ const Value t51071[] = {({ const Value t51072 = get(K_26255, NM(154), SITE(32156)); ({ const Value t51073[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t51072, NM(237), SITE(32157), t51073, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_26255, NM(154), SITE(32158)), NM(189), SITE(32159))}; invoke(t51070, NM(199), SITE(32160), t51071, uint32_t(3)); }); })}; invoke(t51068, NM(198), SITE(32161), t51069, uint32_t(1)); }); });
(void)({ Value t51079 = ({ Obj* t51074 = object(4); copyInto(t51074, f2985(Value(std::floor((num(({ const Value t51075[] = {Value(23.0)}; call(r_26294, undefined, t51075, uint32_t(1)); })) * 1000000.0))))); t51074->put(NM(95), ({ Value t51077 = listed({TX(51), TX(665), TX(49), TX(48)}); element(t51077, double(i32((num(({ const Value t51076[] = {Value(24.0)}; call(r_26294, undefined, t51076, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t51074->put(NM(96), Value((less(({ const Value t51078[] = {Value(25.0)}; call(r_26294, undefined, t51078, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t51074->put(NM(1), i_26293); Value{t51074}; }); f2988(K_26255, x_26311, Value(z_26292), t51079, (num(element(q2_26310, 2.0)) - 0.13)); });
(void)({ const Value t51080 = P15_26313; ({ const Value t51081[] = {listed({listed({listed({Value((-0.5)), add(element(q2_26310, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_26310, 2.0), Value(0.65))})})}), t_26314, Value(Jmax(1.0, (0.07 * m3_26312)))}; invoke(t51080, NM(213), SITE(32162), t51081, uint32_t(3)); }); });
(void)({ const Value t51082 = P15_26313; ({ const Value t51083[] = {({ const Value t51084 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t51085[] = {Value(function(w3011, "", 1, {q2_26310}, 2))}; invoke(t51084, NM(41), SITE(32163), t51085, uint32_t(1)); }); }), t_26314, Value(Jmax(0.7, (0.03 * m3_26312)))}; invoke(t51082, NM(213), SITE(32164), t51083, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 86186
Value w3022(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26267 = c.fn->held_()[0]; const double X_26343 = num(c.fn->held_()[1]); const double z_26345 = num(c.fn->held_()[2]); const Value busy3_26262 = c.fn->held_()[3]; const Value time_26260 = c.fn->held_()[4]; const Value r_26342 = c.fn->held_()[5]; const Value K_26255 = c.fn->held_()[6]; const Value seen2_26265 = c.fn->held_()[7]; const Value Q_26256 = c.fn->held_()[8];   
(void)f3006(TX(2113), Value(X_26343), Value(z_26345), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2605, seen2_26265, K_26255, Q_26256);
if (less(busy3_26262, Value(0.4), 1)) {
{ double e_26355 = 0.0;
for (; (e_26355 < 3.0); (e_26355 = (e_26355 + 1.0))) {
{
double u_26356 = (std::sin(({ double t51130 = (num(time_26260) * (0.5 + (0.2 * num(({ const Value t51129[] = {Value((6.0 + e_26355))}; call(r_26342, undefined, t51129, uint32_t(1)); }))))); (t51130 + (e_26355 * 2.0)); })) * 2.6);
(void)f2988(K_26255, Value((X_26343 + u_26356)), Value((z_26345 - 0.3)), ({ Obj* t51131 = object(7); copyInto(t51131, f2985(Value(std::floor((num(({ const Value t51132[] = {Value((9.0 + e_26355))}; call(r_26342, undefined, t51132, uint32_t(1)); })) * 1000000.0))))); t51131->put(NM(117), Value(0.62)); t51131->put(NM(311), Value((e_26355 == 1.0))); t51131->put(NM(93), Value(Jmod(({ double t51133 = (num(time_26260) * 6.0); (t51133 + e_26355); }), 10000.0))); t51131->put(NM(96), Value(((std::cos(({ double t51135 = (num(time_26260) * (0.5 + (0.2 * num(({ const Value t51134[] = {Value((6.0 + e_26355))}; call(r_26342, undefined, t51134, uint32_t(1)); }))))); (t51135 + (e_26355 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t51131->put(NM(127), Value(0.0)); t51131->put(NM(1), Value(e_26355)); Value{t51131}; }), MISSING);
}
} }
}
return undefined;
}
// hauliers 86480
Value f3066(Value K_26554, Value Q_26555, double z_26556, double d_26557, double v_26558, double G15_26559) { Globals& G = *now_; 
double off3_26560 = ((d_26557 * v_26558) * num(get(K_26554, NM(105), SITE(32464)))); const Value t51683 = listOf(({ const Value t51682[] = {K_26554, Value(z_26556), Value(9.0)}; call(G.span3_2577, undefined, t51682, uint32_t(3)); })); Value x02_26561 = element(t51683, 0.0); Value x12_26562 = element(t51683, 1.0);
if (truthy(get(K_26554, NM(1575), SITE(32465)))) {
{
{ double i_26563 = std::floor((num(x02_26561) / G15_26559));
for (; ({ double t51685 = i_26563; (t51685 <= std::ceil((num(x12_26562) / G15_26559))); }); (i_26563 = (i_26563 + 1.0))) {
if (((less(({ const Value t51686[] = {Value(double(i32(num(add(get(Q_26555, NM(86), SITE(32466)), Value(z_26556)))) | i32(0.0))), Value(7391.0), Value(i_26563)}; call(G.hash_29, undefined, t51686, uint32_t(3)); }), Value(0.62), 0) && ({ double t51689 = (i_26563 * G15_26559); less(Value(t51689), add(({ const Value t51687 = Q_26555; ({ const Value t51688[] = {Value(z_26556)}; invoke(t51687, NM(75), SITE(32467), t51688, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t51692 = (i_26563 * G15_26559); (t51692 < (num(({ const Value t51690 = Q_26555; ({ const Value t51691[] = {Value(z_26556)}; invoke(t51690, NM(76), SITE(32468), t51691, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t51693[] = {K_26554, Q_26555, add(TX(2129), Value(d_26557)), Value(function(w3067, "", 2, {Value(z_26556), Value(d_26557)}, 2)), Value((i_26563 * G15_26559)), Value(z_26556), Value(0.0), Value(14.0), Value(7.0)}; call(G.still4_2610, undefined, t51693, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_26566 = (std::floor(((num(x02_26561) - off3_26560) / G15_26559)) - 1.0);
for (; ({ double t51695 = i_26566; (t51695 <= std::ceil(((num(x12_26562) - off3_26560) / G15_26559))); }); (i_26566 = (i_26566 + 1.0))) {
{
if (less(({ const Value t51696[] = {Value(double(i32(num(add(get(Q_26555, NM(86), SITE(32469)), Value(z_26556)))) | i32(0.0))), Value(7391.0), Value(i_26566)}; call(G.hash_29, undefined, t51696, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_26567 = ((i_26566 * G15_26559) + off3_26560);
if ((less(Value(X_26567), add(({ const Value t51697 = Q_26555; ({ const Value t51698[] = {Value(z_26556)}; invoke(t51697, NM(75), SITE(32470), t51698, uint32_t(1)); }); }), Value(20.0)), 0) || (X_26567 > (num(({ const Value t51699 = Q_26555; ({ const Value t51700[] = {Value(z_26556)}; invoke(t51699, NM(76), SITE(32471), t51700, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_26568 = ({ Value t51701 = get(K_26554, NM(166), SITE(32472)); (num(t51701) / num(add(Value(z_26556), get(K_26554, NM(257), SITE(32473))))); }); Value P14_26569 = ({ const Value t51702[] = {K_26554, ({ const Value t51703 = K_26554; ({ const Value t51704[] = {Value(X_26567), Value(z_26556)}; invoke(t51703, NM(268), SITE(32474), t51704, uint32_t(2)); }); }), ({ const Value t51705 = K_26554; ({ const Value t51706[] = {add(({ const Value t51707 = Q_26555; ({ const Value t51708[] = {Value(X_26567)}; invoke(t51707, NM(342), SITE(32475), t51708, uint32_t(1)); }); }), Value(0.3)), Value(z_26556)}; invoke(t51705, NM(269), SITE(32476), t51706, uint32_t(2)); }); }), Value(m3_26568), ({ const Value t51709 = K_26554; ({ const Value t51710[] = {get(K_26554, NM(204), SITE(32477)), Value(0.7)}; invoke(t51709, NM(198), SITE(32478), t51710, uint32_t(2)); }); }), Value(d_26557)}; call(G.pen5_2079, undefined, t51702, uint32_t(6)); }); double roll4_26571 = ((X_26567 / 1.05) * d_26557);
(void)({ Value t51714 = get(K_26554, NM(110), SITE(32480)); ({ const Value t51713 = ({ const Value t51711 = K_26554; ({ const Value t51712[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t51711, NM(198), SITE(32479), t51712, uint32_t(2)); }); }); set(t51714, NM(49), t51713, SITE(32481)); t51713; }); });
(void)({ const Value t51715 = get(K_26554, NM(110), SITE(32482)); invoke(t51715, NM(141), SITE(32483), nullptr, uint32_t(0)); });
(void)({ const Value t51716 = get(K_26554, NM(110), SITE(32484)); ({ const Value t51717[] = {({ const Value t51718 = P14_26569; ({ const Value t51719[] = {Value(0.0)}; invoke(t51718, NM(90), SITE(32485), t51719, uint32_t(1)); }); }), ({ const Value t51720 = P14_26569; ({ const Value t51721[] = {Value(0.0)}; invoke(t51720, NM(207), SITE(32486), t51721, uint32_t(1)); }); }), Value((5.0 * m3_26568)), Value((0.35 * m3_26568)), Value(0.0), Value(0.0), Value(G.TAU46_2573)}; invoke(t51716, NM(142), SITE(32487), t51717, uint32_t(7)); }); });
(void)({ const Value t51722 = get(K_26554, NM(110), SITE(32488)); invoke(t51722, NM(143), SITE(32489), nullptr, uint32_t(0)); });
(void)({ const Value t51723 = P14_26569; ({ const Value t51724[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3068(listed({Value(222.0), Value(162.0), Value(48.0)}), K_26554)}; invoke(t51723, NM(211), SITE(32490), t51724, uint32_t(2)); }); });
(void)({ const Value t51725 = P14_26569; ({ const Value t51726[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3068(listed({Value(134.0), Value(122.0), Value(114.0)}), K_26554)}; invoke(t51725, NM(461), SITE(32491), t51726, uint32_t(2)); }); });
(void)({ const Value t51727 = P14_26569; ({ const Value t51728[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3068(listed({Value(60.0), Value(64.0), Value(70.0)}), K_26554), Value(true)}; invoke(t51727, NM(212), SITE(32492), t51728, uint32_t(6)); }); });
(void)({ const Value t51729 = P14_26569; ({ const Value t51730[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3068(listed({Value(222.0), Value(162.0), Value(48.0)}), K_26554)}; invoke(t51729, NM(211), SITE(32493), t51730, uint32_t(2)); }); });
(void)({ const Value t51731 = P14_26569; ({ const Value t51732[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t51733 = K_26554; ({ const Value t51734[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t51733, NM(198), SITE(32494), t51734, uint32_t(2)); }); })}; invoke(t51731, NM(211), SITE(32495), t51732, uint32_t(2)); }); });
(void)({ const Value t51735 = P14_26569; ({ const Value t51736[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3068(listed({Value(214.0), Value(120.0), Value(50.0)}), K_26554), Value(true)}; invoke(t51735, NM(212), SITE(32496), t51736, uint32_t(6)); }); });
(void)({ const Value t51737 = P14_26569; ({ const Value t51738[] = {Value(2.56), Value(3.0), Value(0.15), f3068(listed({Value(188.0), Value(146.0), Value(112.0)}), K_26554), Value(true)}; invoke(t51737, NM(215), SITE(32497), t51738, uint32_t(5)); }); });
(void)({ const Value t51739 = P14_26569; ({ const Value t51740[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3068(listed({Value(232.0), Value(210.0), Value(70.0)}), K_26554), Value(true)}; invoke(t51739, NM(211), SITE(32498), t51740, uint32_t(3)); }); });
for (Walk t51741(listed({Value((-3.1)), Value(2.9)})); t51741.next();) { Value x_26573 = t51741.now();
{
(void)({ const Value t51742 = P14_26569; ({ const Value t51743[] = {x_26573, Value(1.05), Value(1.05), f3068(listed({Value(34.0), Value(36.0), Value(40.0)}), K_26554), Value(true)}; invoke(t51742, NM(215), SITE(32499), t51743, uint32_t(5)); }); });
(void)({ const Value t51744 = P14_26569; ({ const Value t51745[] = {x_26573, Value(1.05), Value(0.5), f3068(listed({Value(170.0), Value(150.0), Value(90.0)}), K_26554), Value(true)}; invoke(t51744, NM(215), SITE(32500), t51745, uint32_t(5)); }); });
(void)({ const Value t51746 = P14_26569; ({ const Value t51747[] = {listed({listed({listed({x_26573, Value(1.05)}), listed({add(x_26573, Value((0.45 * std::cos(roll4_26571)))), Value((1.05 - (0.45 * std::sin(roll4_26571))))})})}), f3068(listed({Value(60.0), Value(60.0), Value(60.0)}), K_26554), Value(1.4)}; invoke(t51746, NM(213), SITE(32501), t51747, uint32_t(3)); }); });
}
}
(void)({ const Value t51748[] = {K_26554, ({ const Value t51749 = P14_26569; ({ const Value t51750[] = {Value(4.6)}; invoke(t51749, NM(90), SITE(32502), t51750, uint32_t(1)); }); }), ({ const Value t51751 = P14_26569; ({ const Value t51752[] = {Value(2.0)}; invoke(t51751, NM(207), SITE(32503), t51752, uint32_t(1)); }); }), Value((2.4 * m3_26568)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow2_2080, undefined, t51748, uint32_t(6)); });
(void)({ const Value t51753 = TX(2128); set(get(K_26554, NM(110), SITE(32504)), NM(49), t51753, SITE(32505)); t51753; });
(void)({ const Value t51754 = get(K_26554, NM(110), SITE(32506)); ({ const Value t51755[] = {Value((num(({ const Value t51756 = P14_26569; ({ const Value t51757[] = {Value(4.55)}; invoke(t51756, NM(90), SITE(32507), t51757, uint32_t(1)); }); })) - 1.0)), ({ const Value t51758 = P14_26569; ({ const Value t51759[] = {Value(2.15)}; invoke(t51758, NM(207), SITE(32508), t51759, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_26568))}; invoke(t51754, NM(243), SITE(32509), t51755, uint32_t(4)); }); });
if ((Jmod((num(get(K_26554, NM(105), SITE(32510))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t51760[] = {K_26554, ({ const Value t51761 = P14_26569; ({ const Value t51762[] = {Value(2.4)}; invoke(t51761, NM(90), SITE(32511), t51762, uint32_t(1)); }); }), ({ const Value t51763 = P14_26569; ({ const Value t51764[] = {Value(3.9)}; invoke(t51763, NM(207), SITE(32512), t51764, uint32_t(1)); }); }), Value((1.8 * m3_26568)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow2_2080, undefined, t51760, uint32_t(6)); });
}
(void)({ const Value t51765[] = {K_26554, P14_26569, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_26568), Value(i_26566), Value(4.0)}; call(G.dusty_2612, undefined, t51765, uint32_t(8)); });
}
} }
return undefined;
}
// shell 87070
Value f3117(Value K_26937, Value Q_26938, Value pass2_26939) { Globals& G = *now_; 
const Value t52698 = Q_26938; needObject(t52698); Value d_26940 = get(t52698, NM(768), SITE(33101)); const Value t52699 = K_26937; needObject(t52699); Value c2_26941 = get(t52699, NM(110), SITE(33102)); Value css11_26942 = get(t52699, NM(198), SITE(33103)); Value mixc14_26943 = get(t52699, NM(199), SITE(33104)); Value L3_26944 = get(t52699, NM(154), SITE(33105)); Value f3_26945 = get(t52699, NM(166), SITE(33106)); Value dz_26946 = get(t52699, NM(257), SITE(33107)); Value G15_26947 = ({ const Value t52700 = Q_26938; ({ const Value t52701[] = {get(d_26940, NM(1040), SITE(33108))}; invoke(t52700, NM(342), SITE(33109), t52701, uint32_t(1)); }); }); double Zc_26948 = (-num(dz_26946)); Value day17_26949 = get(L3_26944, NM(231), SITE(33110)); Value lines3_26950 = listed({construct(global(NM(375), SITE(33111)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(33112)), nullptr, uint32_t(0))}); Value P14_26951 = ({ const Value t52702[] = {({ const Value t52704 = ({ Obj* t52703 = object(1); copyInto(t52703, Value(object())); Value{t52703}; }); !truthy(t52704) ? t52704 : get(K_26937, NM(101), SITE(33113)); }), add(TX(484), Value(Jround(num(get(d_26940, NM(64), SITE(33114)))))), Value(function(w3118, "", 0, {d_26940}, 2))}; call(G.remember_2583, undefined, t52702, uint32_t(3)); });
double out9_26952 = Jmax(0.0, ({ double t52707 = ({ double t52706 = ({ Value t52705 = get(K_26937, NM(64), SITE(33115)); (num(t52705) - num(get(d_26940, NM(1040), SITE(33116)))); }); Jhypot(t52706, (Zc_26948 - num(get(d_26940, NM(1602), SITE(33117))))); }); (t52707 - num(get(d_26940, NM(69), SITE(33118)))); })); double near13_26956 = (6.0 - num(dz_26946));
if ((equal(pass2_26939, TX(653)) && less(get(L3_26944, NM(189), SITE(33119)), Value(0.02), 1))) {
{
Value x_26975 = ({ const Value t52708 = K_26937; ({ const Value t52709[] = {get(d_26940, NM(1040), SITE(33120)), get(d_26940, NM(1602), SITE(33121))}; invoke(t52708, NM(268), SITE(33122), t52709, uint32_t(2)); }); }); Value y_26976 = ({ const Value t52710 = K_26937; ({ const Value t52711[] = {G15_26947, get(d_26940, NM(1602), SITE(33123))}; invoke(t52710, NM(269), SITE(33124), t52711, uint32_t(2)); }); }); double R3_26977 = ({ double t52713 = (num(get(d_26940, NM(69), SITE(33125))) * num(f3_26945)); (t52713 / num(({ Value t52712 = add(get(d_26940, NM(1602), SITE(33126)), dz_26946); add(t52712, Value((num(get(d_26940, NM(69), SITE(33127))) * 0.4))); }))); });
(void)({ const Value t52714[] = {K_26937, x_26975, y_26976, Value((R3_26977 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t52716 = (0.3 * num(get(L3_26944, NM(189), SITE(33128)))); (t52716 * num(({ const Value t52715[] = {Value(out9_26952), Value(0.0), Value(260.0)}; call(G.ease_28, undefined, t52715, uint32_t(3)); }))); }))}; call(G.glow2_2080, undefined, t52714, uint32_t(6)); });
}
}

{ double i_26979 = 0.0;
for (; ({ double t52718 = i_26979; (t52718 < G.NU_2617); }); (i_26979 = (i_26979 + 1.0))) {
{ double j_26980 = 0.0;
for (; ({ double t52720 = j_26980; (t52720 < G.NV2_2618); }); (j_26980 = (j_26980 + 1.0))) {
{
Value a2_26981 = ({ Value t52721 = element(P14_26951, i_26979); element(t52721, j_26980); }); Value b_26982 = ({ Value t52722 = element(P14_26951, (i_26979 + 1.0)); element(t52722, j_26980); }); Value e_26983 = ({ Value t52723 = element(P14_26951, (i_26979 + 1.0)); element(t52723, (j_26980 + 1.0)); }); Value g_26984 = ({ Value t52724 = element(P14_26951, i_26979); element(t52724, (j_26980 + 1.0)); }); Value mid6_26985 = listed({Value((num(({ Value t52725 = element(a2_26981, 0.0); add(t52725, element(e_26983, 0.0)); })) / 2.0)), Value((num(({ Value t52726 = element(a2_26981, 1.0); add(t52726, element(e_26983, 1.0)); })) / 2.0)), Value((num(({ Value t52727 = element(a2_26981, 2.0); add(t52727, element(e_26983, 2.0)); })) / 2.0)), Value((num(({ Value t52728 = element(a2_26981, 3.0); add(t52728, element(e_26983, 3.0)); })) / 2.0)), Value((num(({ Value t52729 = element(a2_26981, 4.0); add(t52729, element(e_26983, 4.0)); })) / 2.0)), Value((num(({ Value t52730 = element(a2_26981, 5.0); add(t52730, element(e_26983, 5.0)); })) / 2.0))});
if ((f3124(mid6_26985, pass2_26939, K_26937, Zc_26948, G15_26947) && ({ double t52734 = ({ Value t52731 = element(a2_26981, 1.0); Value t52732 = element(b_26982, 1.0); Value t52733 = element(e_26983, 1.0); Jmin(Jmin(Jmin(num(t52731), num(t52732)), num(t52733)), num(element(g_26984, 1.0))); }); (t52734 > (12.0 - num(dz_26946))); }))) {
{
Value r_26986 = ({ const Value t52735[] = {get(d_26940, NM(86), SITE(33129)), Value(i_26979), Value(j_26980)}; call(G.hash_29, undefined, t52735, uint32_t(3)); }); Value far6_26987 = ({ const Value t52736[] = {Value(({ Value t52737 = element(a2_26981, 1.0); Jmin(num(t52737), num(element(b_26982, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_28, undefined, t52736, uint32_t(3)); }); double al_26988 = (equal(pass2_26939, TX(653)) ? ({ double t52741 = ({ double t52740 = ({ double t52739 = (0.05 + (0.07 * num(r_26986))); (t52739 * Jpow((1.0 - ({ double t52738 = j_26980; (t52738 / G.NV2_2618); })), 1.2)); }); (t52740 * (0.35 + (0.65 * num(day17_26949)))); }); (t52741 + ((0.03 * num(get(L3_26944, NM(189), SITE(33130)))) * num(r_26986))); }) : ({ double t52743 = ({ double t52742 = (0.045 + (0.1 * Jpow(num(r_26986), 2.0))); (t52742 * (0.5 + (0.5 * num(day17_26949)))); }); (t52743 + ((0.05 * num(get(L3_26944, NM(189), SITE(33131)))) * num(r_26986))); }));
double x02_26989 = ({ Value t52744 = f3120(a2_26981, K_26937); Value t52745 = f3120(b_26982, K_26937); Value t52746 = f3120(e_26983, K_26937); Jmin(Jmin(Jmin(num(t52744), num(t52745)), num(t52746)), num(f3120(g_26984, K_26937))); }); double x12_26990 = ({ Value t52747 = f3120(a2_26981, K_26937); Value t52748 = f3120(b_26982, K_26937); Value t52749 = f3120(e_26983, K_26937); Jmax(Jmax(Jmax(num(t52747), num(t52748)), num(t52749)), num(f3120(g_26984, K_26937))); });
if ((less(Value(x12_26990), get(get(K_26937, NM(212), SITE(33132)), NM(0), SITE(33133)), 1) && less(Value(x02_26989), get(K_26937, NM(272), SITE(33134)), 0))) {
{
(void)({ const Value t52750 = c2_26941; invoke(t52750, NM(141), SITE(33135), nullptr, uint32_t(0)); });
(void)({ const Value t52751 = c2_26941; ({ const Value t52752[] = {f3120(a2_26981, K_26937), f3121(a2_26981, K_26937, G15_26947)}; invoke(t52751, NM(148), SITE(33136), t52752, uint32_t(2)); }); });
(void)({ const Value t52753 = c2_26941; ({ const Value t52754[] = {f3120(b_26982, K_26937), f3121(b_26982, K_26937, G15_26947)}; invoke(t52753, NM(147), SITE(33137), t52754, uint32_t(2)); }); });
(void)({ const Value t52755 = c2_26941; ({ const Value t52756[] = {f3120(e_26983, K_26937), f3121(e_26983, K_26937, G15_26947)}; invoke(t52755, NM(147), SITE(33138), t52756, uint32_t(2)); }); });
(void)({ const Value t52757 = c2_26941; ({ const Value t52758[] = {f3120(g_26984, K_26937), f3121(g_26984, K_26937, G15_26947)}; invoke(t52757, NM(147), SITE(33139), t52758, uint32_t(2)); }); });
(void)({ const Value t52759 = c2_26941; invoke(t52759, NM(146), SITE(33140), nullptr, uint32_t(0)); });
double sun_26991 = ((equal(pass2_26939, TX(655)) && less(get(L3_26944, NM(254), SITE(33145)), Value(0.1), 1)) ? ({ Value t52766 = ({ const Value t52760[] = {Value(((({ double t52765 = ({ double t52764 = ({ double t52762 = ({ Value t52761 = get(L3_26944, NM(91), SITE(33141)); (num(t52761) * num(element(mid6_26985, 3.0))); }); (t52762 * num(get(d_26940, NM(69), SITE(33142)))); }); (t52764 + ({ double t52763 = (0.3 * num(element(mid6_26985, 5.0))); (t52763 * num(get(d_26940, NM(407), SITE(33143)))); })); }); (t52765 + (0.35 * std::sin((i_26979 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp_25, undefined, t52760, uint32_t(1)); }); (num(t52766) * num(get(L3_26944, NM(254), SITE(33144)))); }) : 0.0);
(void)({ const Value t52770 = ({ const Value t52767[] = {((sun_26991 > 0.02) ? ({ const Value t52768[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE18_2574, Value(sun_26991)}; call(mixc14_26943, undefined, t52768, uint32_t(3)); }) : (equal(pass2_26939, TX(653)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t52769[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L3_26944, NM(189), SITE(33146)))))}; call(mixc14_26943, undefined, t52769, uint32_t(3)); }))), Value(((al_26988 + (0.4 * sun_26991)) * num(far6_26987)))}; call(css11_26942, undefined, t52767, uint32_t(2)); }); set(c2_26941, NM(49), t52770, SITE(33147)); t52770; });
(void)({ const Value t52771 = c2_26941; invoke(t52771, NM(143), SITE(33148), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t52772(listed({listed({a2_26981, g_26984, Value(1.0)}), listed({a2_26981, b_26982, Value(0.0)})})); t52772.next();) { const Value t52773 = listOf(t52772.now()); Value p_26992 = element(t52773, 0.0); Value q2_26993 = element(t52773, 1.0); Value up__26994 = element(t52773, 2.0);
{
Value m3_26995 = ({ const Value t52774 = p_26992; ({ const Value t52775[] = {Value(function(w3125, "", 2, {q2_26993}, 2))}; invoke(t52774, NM(41), SITE(33149), t52775, uint32_t(1)); }); });
if (!f3124(m3_26995, pass2_26939, K_26937, Zc_26948, G15_26947)) {
continue;
}
Value l_26996 = f3122(p_26992, q2_26993, near13_26956);
if (!truthy(l_26996)) {
continue;
}
Value z_26997 = add(Value(Jmax(near13_26956, (num(({ Value t52776 = element(element(l_26996, 0.0), 1.0); add(t52776, element(element(l_26996, 1.0), 1.0)); })) / 2.0))), dz_26946); Value x02_26998 = f3120(element(l_26996, 0.0), K_26937); Value x12_26999 = f3120(element(l_26996, 1.0), K_26937);
if (((Jmax(num(x02_26998), num(x12_26999)) < (num(get(get(K_26937, NM(212), SITE(33150)), NM(0), SITE(33151))) - 20.0)) || less(Value(Jmin(num(x02_26998), num(x12_26999))), add(get(K_26937, NM(272), SITE(33152)), Value(20.0)), 1))) {
continue;
}
Value w_27000 = ({ const Value t52777[] = {Value((((truthy(({ const Value t52778 = up__26994; !truthy(t52778) ? t52778 : Value(!truthy(Jmod(i_26979, 4.0))); })) ? 2.4 : ((j_26980 == 0.0) ? 3.0 : 1.1)) * num(f3_26945)) / num(z_26997))), Value(0.7), Value(9.0)}; call(G.clamp_25, undefined, t52777, uint32_t(3)); }); double k_27001 = Jround((num(w_27000) * 2.0)); Value S37_27002 = element(lines3_26950, (truthy(({ const Value t52779 = up__26994; !truthy(t52779) ? t52779 : Value(!truthy(Jmod(i_26979, 4.0))); })) ? 1.0 : 0.0));
Value t_27003 = ({ const Value t52780 = S37_27002; ({ const Value t52781[] = {Value(k_27001)}; invoke(t52780, NM(159), SITE(33153), t52781, uint32_t(1)); }); });
if (!truthy(t_27003)) {
(void)({ const Value t52782 = S37_27002; ({ const Value t52783[] = {Value(k_27001), (t_27003 = Value(array()))}; invoke(t52782, NM(162), SITE(33154), t52783, uint32_t(2)); }); });
}
(void)({ const Value t52784 = t_27003; ({ const Value t52785[] = {x02_26998, f3121(element(l_26996, 0.0), K_26937, G15_26947), x12_26999, f3121(element(l_26996, 1.0), K_26937, G15_26947)}; invoke(t52784, NM(5), SITE(33155), t52785, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t52786(({ const Value t52788 = lines3_26950; invoke(t52788, NM(3), SITE(33156), nullptr, uint32_t(0)); })); t52786.next();) { const Value t52787 = listOf(t52786.now()); Value n3_27006 = element(t52787, 0.0); Value S37_27007 = element(t52787, 1.0);
for (Walk t52789(S37_27007); t52789.next();) { const Value t52790 = listOf(t52789.now()); Value k_27008 = element(t52790, 0.0); Value l_27009 = element(t52790, 1.0);
{
(void)({ const Value t52791 = c2_26941; invoke(t52791, NM(141), SITE(33157), nullptr, uint32_t(0)); });
{ double i_27011 = 0.0;
for (; ({ double t52793 = i_27011; less(Value(t52793), lengthOf(l_27009, SITE(33158)), 0); }); (void)(i_27011 = (i_27011 + 4.0))) {
{
(void)({ const Value t52794 = c2_26941; ({ const Value t52795[] = {element(l_27009, i_27011), element(l_27009, (i_27011 + 1.0))}; invoke(t52794, NM(148), SITE(33159), t52795, uint32_t(2)); }); });
(void)({ const Value t52796 = c2_26941; ({ const Value t52797[] = {element(l_27009, (i_27011 + 2.0)), element(l_27009, (i_27011 + 3.0))}; invoke(t52796, NM(147), SITE(33160), t52797, uint32_t(2)); }); });
}
} }
Value col_27010 = ({ const Value t52798[] = {({ const Value t52799 = L3_26944; ({ const Value t52800[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t52799, NM(237), SITE(33161), t52800, uint32_t(1)); }); }), get(L3_26944, NM(63), SITE(33162)), Value((equal(pass2_26939, TX(653)) ? 0.3 : 0.12))}; call(mixc14_26943, undefined, t52798, uint32_t(3)); });
(void)({ const Value t52801 = TX(72); set(c2_26941, NM(139), t52801, SITE(33163)); t52801; });
(void)({ const Value t52804 = ({ const Value t52802[] = {col_27010, Value(({ double t52803 = (equal(pass2_26939, TX(653)) ? 0.5 : 0.85); (t52803 * (truthy(n3_27006) ? 1.0 : 0.8)); }))}; call(css11_26942, undefined, t52802, uint32_t(2)); }); set(c2_26941, NM(140), t52804, SITE(33164)); t52804; });
(void)({ const double t52805 = (num(k_27008) / 2.0); set(c2_26941, NM(144), Value(t52805), SITE(33165)); t52805; });
(void)({ const Value t52806 = c2_26941; invoke(t52806, NM(145), SITE(33166), nullptr, uint32_t(0)); });
if (truthy(({ const Value t52808 = ({ const Value t52807 = n3_27006; !truthy(t52807) ? t52807 : Value(less(get(L3_26944, NM(189), SITE(33167)), Value(0.05), 1)); }); !truthy(t52808) ? t52808 : Value(!equal(pass2_26939, TX(669))); }))) {
{
(void)({ const Value t52810 = ({ const Value t52809[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L3_26944, NM(189), SITE(33168)))))}; call(css11_26942, undefined, t52809, uint32_t(2)); }); set(c2_26941, NM(140), t52810, SITE(33169)); t52810; });
(void)({ const double t52811 = Jmax(0.7, (num(k_27008) / 6.0)); set(c2_26941, NM(144), Value(t52811), SITE(33170)); t52811; });
(void)({ const Value t52812 = c2_26941; invoke(t52812, NM(145), SITE(33171), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52813 = TX(657); set(c2_26941, NM(139), t52813, SITE(33172)); t52813; });
}
}
}
return undefined;
}
// function 87201
Value w3138(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_27048 = c.fn->held_()[1];  Value B12_27066 = c[0]; 
return ({ const Value t52942[] = {B12_27066, Value(2.6), Value(0.7), Value(f3134(8.0, i_27053, Q_27048))}; call(G.PLANTER_2602, undefined, t52942, uint32_t(4)); });
}
// picture2 87324
Value f3164(Value E2_27152, Value key7_27153, double w_27154, double h4_27155, Value draw4_27156) { Globals& G = *now_; 
Value q2_27157 = ({ const Value t53077 = G.pics2_2632; ({ const Value t53078[] = {key7_27153}; invoke(t53077, NM(159), SITE(33382), t53078, uint32_t(1)); }); });
if (!truthy(q2_27157)) {
{
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
if (less(get(G.pics2_2632, NM(160), SITE(33383)), Value(14.0), 1)) {
(void)({ const Value t53079 = G.pics2_2632; ({ const Value t53080[] = {get(({ const Value t53082 = ({ const Value t53081 = G.pics2_2632; invoke(t53081, NM(421), SITE(33384), nullptr, uint32_t(0)); }); invoke(t53082, NM(474), SITE(33385), nullptr, uint32_t(0)); }), NM(475), SITE(33386))}; invoke(t53079, NM(476), SITE(33387), t53080, uint32_t(1)); }); });
}
double D9_27158 = Jmin(3.0, Jmax(1.0, num(({ const Value t53083 = get(global(NM(1093), SITE(33388)), NM(1094), SITE(33389)); truthy(t53083) ? t53083 : Value(1.0); })))); Value el2_27159 = ({ const Value t53084 = global(NM(31), SITE(33390)); ({ const Value t53085[] = {TX(310)}; invoke(t53084, NM(604), SITE(33391), t53085, uint32_t(1)); }); });
(void)({ const double t53086 = std::ceil((w_27154 * D9_27158)); set(el2_27159, NM(51), Value(t53086), SITE(33392)); t53086; });
(void)({ const double t53087 = std::ceil((h4_27155 * D9_27158)); set(el2_27159, NM(344), Value(t53087), SITE(33393)); t53087; });
Value g_27160 = ({ const Value t53088 = el2_27159; ({ const Value t53089[] = {TX(311)}; invoke(t53088, NM(605), SITE(33394), t53089, uint32_t(1)); }); });
if (!truthy(g_27160)) {
return null;
}
(void)({ const Value t53090 = g_27160; ({ const Value t53091[] = {Value(D9_27158), Value(D9_27158)}; invoke(t53090, NM(137), SITE(33395), t53091, uint32_t(2)); }); });
(void)({ const Value t53092 = g_27160; ({ const Value t53093[] = {Value((w_27154 / 2.0)), Value((h4_27155 / 2.0))}; invoke(t53092, NM(165), SITE(33396), t53093, uint32_t(2)); }); });
(void)({ const Value t53094 = TX(72); set(g_27160, NM(138), t53094, SITE(33397)); t53094; });
(void)({ const Value t53095[] = {g_27160}; call(draw4_27156, undefined, t53095, uint32_t(1)); });
(void)({ const Value t53096 = G.pics2_2632; ({ const Value t53097[] = {key7_27153, (q2_27157 = el2_27159)}; invoke(t53096, NM(162), SITE(33398), t53097, uint32_t(2)); }); });
}
}
return q2_27157;
}
// night7 87355
Value w3167(const Call& c) { Globals& G = *now_; (void)c;     Value c2_27183 = c[0]; Value r_27184 = c[1]; const Value t53111 = listOf(c[2]); Value a2_27185 = element(t53111, 0.0); Value k_27186 = element(t53111, 1.0); Value t53112 = c[3]; if (t53112.undef()) t53112 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark4_27187 = t53112; Value t53113 = c[4]; if (t53113.undef()) t53113 = Value(0.95); Value deep4_27188 = t53113; 
(void)({ const Value t53114 = c2_27183; invoke(t53114, NM(54), SITE(33419), nullptr, uint32_t(0)); });
(void)({ const Value t53115 = c2_27183; ({ const Value t53116[] = {a2_27185}; invoke(t53115, NM(531), SITE(33420), t53116, uint32_t(1)); }); });
{ double i_27189 = 0.0;
for (; (i_27189 < 6.0); (i_27189 = (i_27189 + 1.0))) {
{
Value e_27190 = ({ const Value t53118[] = {Value(({ double t53119 = (1.0 - (2.0 * num(k_27186))); (t53119 + ((i_27189 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t53118, uint32_t(3)); });
(void)({ const Value t53120 = c2_27183; invoke(t53120, NM(141), SITE(33421), nullptr, uint32_t(0)); });
(void)({ const Value t53121 = c2_27183; ({ const Value t53122[] = {Value(0.0), Value(0.0), add(r_27184, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t53121, NM(158), SITE(33422), t53122, uint32_t(5)); }); });
(void)({ const Value t53123 = c2_27183; ({ const Value t53124[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_27190)) * num(add(r_27184, Value(0.7))))), add(r_27184, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_27190, Value(0.0), 0))}; invoke(t53123, NM(142), SITE(33423), t53124, uint32_t(8)); }); });
(void)({ const Value t53126 = ({ const Value t53125[] = {dark4_27187, Value((1.0 - Jpow((1.0 - num(deep4_27188)), (1.0 / 5.0))))}; call(G.css_1468, undefined, t53125, uint32_t(2)); }); set(c2_27183, NM(49), t53126, SITE(33424)); t53126; });
(void)({ const Value t53127 = c2_27183; invoke(t53127, NM(143), SITE(33425), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t53128 = c2_27183; invoke(t53128, NM(61), SITE(33426), nullptr, uint32_t(0)); });
return undefined;
}
// G15 87946
Value f3184(Value X_27424, Value world_27416) { 
return ({ const Value t53631 = world_27416; ({ const Value t53632[] = {X_27424}; invoke(t53631, NM(344), SITE(33724), t53632, uint32_t(1)); }); });
}
// function 89571
Value w3260(const Call& c) { (void)c;   const Value X_28018 = c.fn->held_()[0];  Value b_28034 = c[0]; 
return Value(((equal(get(b_28034, NM(9), SITE(34539)), TX(44)) && less(X_28018, Value((num(get(b_28034, NM(64), SITE(34540))) - 3.0)), 1)) && less(X_28018, add(get(b_28034, NM(65), SITE(34541)), Value(3.0)), 0)));
}
// wob 91273
double f3312(Value i_28409, Value sd_28373, Value n3_28356, Value i0_28358, Value dx_28361, Value z_28357) { Globals& G = *now_; 
return (0.35 * num(({ const Value t55782[] = {sd_28373, add(Value(3510.0), n3_28356), Value(({ double t55783 = (num(add(i0_28358, i_28409)) * num(dx_28361)); (t55783 / (30.0 + (num(z_28357) * 0.1))); }))}; call(G.noise_30, undefined, t55782, uint32_t(3)); })));
}
// oldshop_ 92065
Value f3392(Value K_29014, Value P14_29015, Value a2_29016, Value w_29017, Value s2_29018, Value X_29019) { Globals& G = *now_; 
const Value t57151 = K_29014; needObject(t57151); Value L3_29020 = get(t57151, NM(154), SITE(35744)); Value f3_29021 = ({ const Value t57152[] = {K_29014}; call(G.near6_2076, undefined, t57152, uint32_t(1)); }); bool two6_29023 = less(f3393(1.0, s2_29018), Value(0.75), 0); double y_29024 = (two6_29023 ? 5.6 : 3.1); Value wood4_29025 = ({ const Value t57153[] = {({ Value t57154 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t57154, double(i32((num(f3393(2.0, s2_29018)) * 3.0)) | i32(0.0))); })}; call(f3_29021, undefined, t57153, uint32_t(1)); }); Value tile_29026 = ({ const Value t57155[] = {({ Value t57156 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t57156, double(i32((num(f3393(3.0, s2_29018)) * 3.0)) | i32(0.0))); })}; call(f3_29021, undefined, t57155, uint32_t(1)); });
(void)({ const Value t57157 = P14_29015; ({ const Value t57158[] = {add(a2_29016, Value(0.2)), Value(0.0), Value((num(w_29017) - 0.4)), Value(y_29024), ({ const Value t57159[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_29021, undefined, t57159, uint32_t(1)); })}; invoke(t57157, NM(212), SITE(35745), t57158, uint32_t(5)); }); });
(void)({ const Value t57160 = P14_29015; ({ const Value t57161[] = {add(a2_29016, Value(0.2)), Value(0.0), Value((num(w_29017) - 0.4)), Value(0.5), wood4_29025}; invoke(t57160, NM(212), SITE(35746), t57161, uint32_t(5)); }); });
(void)({ Value t57162 = add(a2_29016, Value(0.3)); double t57163 = (num(w_29017) - 0.6); f3362(K_29014, P14_29015, t57162, t57163, 2.9, s2_29018, X_29019, made(SHAPE(143), {Value((num(f3393(4.0, s2_29018)) * 0.8))})); });
if (two6_29023) {
{
(void)({ const Value t57164 = P14_29015; ({ const Value t57165[] = {listed({listed({Value((num(a2_29016) - 0.2)), Value(2.95)}), listed({add(a2_29016, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_29016, w_29017)) - 0.3)), Value(3.6)}), listed({add(add(a2_29016, w_29017), Value(0.2)), Value(2.95)})}), tile_29026}; invoke(t57164, NM(211), SITE(35747), t57165, uint32_t(2)); }); });
(void)({ const Value t57166 = P14_29015; ({ const Value t57167[] = {add(a2_29016, Value(0.8)), Value(4.0), Value((num(w_29017) - 1.6)), Value(1.2), ({ const Value t57168 = K_29014; ({ const Value t57169[] = {({ const Value t57170 = K_29014; ({ const Value t57171[] = {({ const Value t57172 = L3_29020; ({ const Value t57173[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t57172, NM(237), SITE(35748), t57173, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t57174[] = {K_29014, f3393(5.0, s2_29018), Value(0.3)}; call(G.windows2_2803, undefined, t57174, uint32_t(3)); }))))}; invoke(t57170, NM(199), SITE(35749), t57171, uint32_t(3)); }); })}; invoke(t57168, NM(198), SITE(35750), t57169, uint32_t(1)); }); })}; invoke(t57166, NM(212), SITE(35751), t57167, uint32_t(5)); }); });
(void)({ const Value t57175 = P14_29015; ({ const Value t57176[] = {({ Arr* t57177 = array(1); spread(t57177, ({ const Value t57178 = global(NM(136), SITE(35752)); ({ const Value t57179[] = {made(SHAPE(10), {Value(Jmax(4.0, double(i32((num(w_29017) * 1.6)) | i32(0.0))))}), Value(function(w3394, "", 3, {a2_29016, w_29017}, 2))}; invoke(t57178, NM(80), SITE(35753), t57179, uint32_t(2)); }); })); Value{t57177}; }), wood4_29025, Value(1.0)}; invoke(t57175, NM(213), SITE(35754), t57176, uint32_t(3)); }); });
}
}
(void)({ const Value t57180[] = {K_29014, P14_29015, add(a2_29016, Value((num(w_29017) / 2.0))), Value((num(w_29017) - 0.4)), Value(y_29024), Value((two6_29023 ? 2.0 : 1.9)), tile_29026, made(SHAPE(533), {(less(f3393(6.0, s2_29018), Value(0.4), 0) ? TX(151) : TX(146)), Value(0.7), Value(0.5)})}; call(G.roof2_2811, undefined, t57180, uint32_t(8)); });
return undefined;
}
Value w3392(const Call& c) { (void)c;  return Value(f3392(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 92211
Value w3401(const Call& c) { (void)c;     Value v_29080 = c[0]; 
return Value((num(v_29080) * 0.94));
}
// function 92278
Value w3415(const Call& c) { (void)c;     Value e_29164 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_29164) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_29164) * 0.7))), Value(1.6)})});
}
// function 92282
Value w3417(const Call& c) { (void)c;   const Value c2_29119 = c.fn->held_()[0]; const Value PX_29124 = c.fn->held_()[1]; const Value za_29165 = c.fn->held_()[2]; const Value ha_29166 = c.fn->held_()[3]; const Value PY_29125 = c.fn->held_()[4]; const Value world_29123 = c.fn->held_()[5];  Value X_29170 = c[0]; Value i_29171 = c[1]; 
return ({ const Value t57623 = c2_29119; const Value t57624 = element(t57623, (truthy(i_29171) ? TX(89) : TX(90))); ({ const Value t57625[] = {({ const Value t57626[] = {X_29170, ({ const Value t57627[] = {X_29170}; call(za_29165, undefined, t57627, uint32_t(1)); })}; call(PX_29124, undefined, t57626, uint32_t(2)); }), ({ Value t57630 = ({ const Value t57628[] = {X_29170}; call(za_29165, undefined, t57628, uint32_t(1)); }); f3413(X_29170, t57630, ({ const Value t57629[] = {X_29170}; call(ha_29166, undefined, t57629, uint32_t(1)); }), PY_29125, world_29123); })}; call(t57624, t57623, t57625, uint32_t(2)); }); });
}
// lineTo 97207
Value w3569(const Call& c) { (void)c; Value self = c.self;  const Value own8_30323 = c.fn->held_()[0]; Box* cur_30326 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_30325 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_30324 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_30361 = c[0]; Value y_30362 = c[1]; 
(void)f3565(self, x_30361, y_30362, undefined, cur_30326, subs_30325, M7_30324);
(void)({ const Value t60832 = get(own8_30323, NM(147), SITE(37540)); ({ const Value t60833[] = {self, x_30361, y_30362}; invoke(t60832, NM(280), SITE(37541), t60833, uint32_t(3)); }); });
return undefined;
}
// fillText 97256
Value w3579(const Call& c) { (void)c; Value self = c.self;  const Value out9_30322 = c.fn->held_()[0]; const Value X_30319 = c.fn->held_()[1]; const Value Y_30320 = c.fn->held_()[2]; const Value own8_30323 = c.fn->held_()[3]; Box* M7_30324 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_30407 = c[0]; Value x_30408 = c[1]; Value y_30409 = c[2]; 
Value q2_30410 = f3564(self, x_30408, y_30409, M7_30324);
(void)({ const Value t60895 = ({ const Value t60894 = out9_30322; Value t60893 = get(t60894, NM(1643), SITE(37574)); if (!truthy(t60893)) { t60893 = Value(array()); set(t60894, NM(1643), t60893, SITE(37575)); } t60893; }); ({ const Value t60896[] = {listed({({ const Value t60897[] = {element(q2_30410, 0.0)}; call(X_30319, undefined, t60897, uint32_t(1)); }), ({ const Value t60898[] = {element(q2_30410, 1.0)}; call(Y_30320, undefined, t60898, uint32_t(1)); })})}; invoke(t60895, NM(5), SITE(37576), t60896, uint32_t(1)); }); });
(void)({ const Value t60899 = get(own8_30323, NM(53), SITE(37577)); ({ const Value t60900[] = {self, argumentsOf(c)}; invoke(t60899, NM(1642), SITE(37578), t60900, uint32_t(2)); }); });
return undefined;
}
// uv 103853
Value f3896(Value a2_32536, Value y_32537, Value b_32538, Box* B12_32300, Value s2_32288, Value U2_32278, Value sx_32531, Value c0_32272, Value c1_32273, Value card3_32267, double W8_32276, double T4_32277) { 
double t_32539 = ({ double t64393 = (num(b_32538) - num(B12_32300->v)); Jmod(t64393, (2.0 * num(get(s2_32288, NM(30), SITE(39728))))); });
if (({ double t64394 = t_32539; less(Value(t64394), get(s2_32288, NM(30), SITE(39729)), 1); })) {
(void)(t_32539 = ({ double t64395 = (2.0 * num(get(s2_32288, NM(30), SITE(39730)))); (t64395 - t_32539); }));
}
return f3844(((less(sx_32531, Value(0.0), 1) ? less(get(s2_32288, NM(304), SITE(39733)), c0_32272, 0) : less(get(s2_32288, NM(610), SITE(39734)), c1_32273, 2)) ? Value(({ Value t64396 = get(s2_32288, NM(610), SITE(39731)); (num(t64396) - t_32539); })) : ({ Value t64397 = get(s2_32288, NM(304), SITE(39732)); add(t64397, Value(t_32539)); })), y_32537, card3_32267, W8_32276, T4_32277);
}
Value w3896(const Call& c) { (void)c; Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_32288 = c.fn->held_()[1]; const Value U2_32278 = c.fn->held_()[2]; const Value sx_32531 = c.fn->held_()[3]; const Value c0_32272 = c.fn->held_()[4]; const Value c1_32273 = c.fn->held_()[5]; const Value card3_32267 = c.fn->held_()[6]; const double W8_32276 = num(c.fn->held_()[7]); const double T4_32277 = num(c.fn->held_()[8]); return Value(f3896(c[0], c[1], c[2], B12_32300, s2_32288, U2_32278, sx_32531, c0_32272, c1_32273, card3_32267, W8_32276, T4_32277)); }
// function 104203
Value w3943(const Call& c) { (void)c;   Box* phi_32810 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back4_32835 = truthy(c.fn->held_()[1]);  Value s2_32837 = c[0]; 
return Value(({ double t64860 = ({ double t64857 = ({ double t64856 = std::fabs(num(get(s2_32837, NM(304), SITE(40132)))); Jmax(t64856, std::fabs(num(get(s2_32837, NM(610), SITE(40133))))); }); (t64857 * std::sin(num(phi_32810->v))); }); (t64860 + ({ Value t64859 = (back4_32835 ? ({ Value t64858 = get(s2_32837, NM(76), SITE(40134)); add(t64858, get(s2_32837, NM(842), SITE(40135))); }) : Value((-num(get(s2_32837, NM(76), SITE(40136)))))); (num(t64859) * std::cos(num(phi_32810->v))); })); }));
}
// function 104316
Value w3969(const Call& c) { (void)c;   const double n3_32955 = num(c.fn->held_()[0]); const double more7_32967 = num(c.fn->held_()[1]); const double cx_32956 = num(c.fn->held_()[2]); const Value at14_32952 = c.fn->held_()[3]; const Value f3_32951 = c.fn->held_()[4]; const double y_32968 = num(c.fn->held_()[5]); const double cb_32957 = num(c.fn->held_()[6]);  Value __32969 = c[0]; Value e_32970 = c[1]; 
double a2_32971 = (((num(e_32970) / n3_32955) * M_PI) * 2.0); double c2_32972 = std::cos(a2_32971); double s2_32973 = std::sin(a2_32971); double w_32974 = ((more7_32967 + (2.6 * std::sin(((a2_32971 * 3.0) + cx_32956)))) + (1.5 * std::sin(((a2_32971 * 7.0) + 1.0))));
return ({ const Value t64957[] = {Value((cx_32956 + ((Jsign(c2_32972) * Jpow(std::fabs(c2_32972), 0.6)) * ((({ Value t64958 = get(f3_32951, NM(610), SITE(40229)); (num(t64958) - num(get(f3_32951, NM(304), SITE(40230)))); }) / 2.0) + w_32974)))), Value(y_32968), Value((cb_32957 + ((Jsign(s2_32973) * Jpow(std::fabs(s2_32973), 0.6)) * ((({ Value t64959 = get(f3_32951, NM(1688), SITE(40231)); (num(t64959) - num(get(f3_32951, NM(1687), SITE(40232)))); }) / 2.0) + w_32974))))}; call(at14_32952, undefined, t64957, uint32_t(3)); });
}
// function 104973
Value w3994(const Call& c) { (void)c;   const Value X_33152 = c.fn->held_()[0]; const double u_33155 = num(c.fn->held_()[1]); const Value d_33153 = c.fn->held_()[2]; const double v_33156 = num(c.fn->held_()[3]);  const Value t65366 = listOf(c[0]); Value x_33159 = element(t65366, 0.0); Value y_33160 = element(t65366, 1.0); Value e_33161 = element(t65366, 2.0); 
return listed({Value(({ Value t65367 = add(X_33152, Value(((num(x_33159) - num(X_33152)) * u_33155))); (num(t65367) - ((num(e_33161) - num(d_33153)) * v_33156)); })), y_33160, ({ Value t65368 = add(d_33153, Value(((num(x_33159) - num(X_33152)) * v_33156))); add(t65368, Value(((num(e_33161) - num(d_33153)) * u_33155))); })});
}
// col 105400
Value f4047(Value X_33433, Value cache2_33320, Value sc_33313, Value S03_33317, Value out9_33315) { 
Value p_33434 = ({ const Value t66154 = cache2_33320; ({ const Value t66155[] = {X_33433}; invoke(t66154, NM(159), SITE(40915), t66155, uint32_t(1)); }); });
if (!truthy(p_33434)) {
(void)({ const Value t66156 = cache2_33320; ({ const Value t66157[] = {X_33433, (p_33434 = ({ const Value t66158 = sc_33313; ({ const Value t66159[] = {add(S03_33317, X_33433), out9_33315}; invoke(t66158, NM(156), SITE(40916), t66159, uint32_t(2)); }); }))}; invoke(t66156, NM(162), SITE(40917), t66157, uint32_t(2)); }); });
}
return p_33434;
}
// paint 106206
Value w4134(const Call& c) { (void)c;   const Value i_34037 = c.fn->held_()[0]; Box* x_34036 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W8_34031 = c.fn->held_()[2];  Value K_34038 = c[0]; 
return f3805(K_34038, i_34037, ({ Value t67009 = x_34036->v; add(t67009, Value((num(W8_34031) / 2.0))); }));
}
// cliffs 106221
Value f4135(Value sc_34040, Value L3_34041, Value P14_34042, Value at14_34043, Value D9_34044) { Globals& G = *now_; 
Value w_34045 = get(sc_34040, NM(30), SITE(41541)); Value sd_34046 = get(w_34045, NM(86), SITE(41542)); double s0_34047 = Jmod(num(get(element(P14_34042, 0.0), NM(64), SITE(41543))), 4000.0);
for (Keys t67010(G.CLIFFS_472); t67010.next();) { Value name_34048 = t67010.now();
{
Value C5_34049 = element(G.CLIFFS_472, name_34048); Value on13_34050 = ({ const Value t67011 = P14_34042; ({ const Value t67012[] = {Value(function(w4136, "", 1, {w_34045, name_34048}, 2))}; invoke(t67011, NM(41), SITE(41544), t67012, uint32_t(1)); }); });
if (less(({ const Value t67013 = global(NM(39), SITE(41545)); ({ Arr* t67014 = array(1); spread(t67014, on13_34050); const Value t67014r = invoke(t67013, NM(260), SITE(41546), t67014->a, uint32_t(t67014->n)); keep(t67014); t67014r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t67015(listed({Value((-1.0)), Value(1.0)})); t67015.next();) { Value side7_34053 = t67015.now();
for (Keys t67016(get(C5_34049, NM(109), SITE(41547))); t67016.next();) { Value key7_34054 = t67016.now();
{
double z_34055 = num(key7_34054); Value top2_34056 = ({ const Value t67017 = D9_34044; ({ const Value t67018[] = {Value(function(w4138, "", 1, {Value(z_34055)}, 2))}; invoke(t67017, NM(480), SITE(41548), t67018, uint32_t(1)); }); }); Value far6_34057 = element(D9_34044, top2_34056); Value near13_34058 = element(D9_34044, (num(top2_34056) - 1.0));
if (less(top2_34056, Value(1.0), 0)) {
continue;
}
Value l_34059 = ({ const Value t67019 = P14_34042; ({ const Value t67020[] = {Value(function(w4139, "", 2, {on13_34050, C5_34049, sd_34046, side7_34053, Value(z_34055), far6_34057, sc_34040, near13_34058, at14_34043}, 2))}; invoke(t67019, NM(41), SITE(41549), t67020, uint32_t(1)); }); });
{ double i_34074 = 0.0;
for (; ({ double t67022 = (i_34074 + 1.0); less(Value(t67022), lengthOf(l_34059, SITE(41550)), 0); }); (i_34074 = (i_34074 + 1.0))) {
{
Value a2_34075 = element(l_34059, i_34074); Value b_34076 = element(l_34059, (i_34074 + 1.0));
if (((!truthy(a2_34075) || !truthy(b_34076)) || (({ Value t67025 = ({ double t67024 = ({ Value t67023 = get(a2_34075, NM(167), SITE(41551)); (num(t67023) - num(get(a2_34075, NM(173), SITE(41552)))); }); add(Value(t67024), get(b_34076, NM(167), SITE(41553))); }); (num(t67025) - num(get(b_34076, NM(173), SITE(41554)))); }) < 5.0))) {
continue;
}
Value k_34077 = ({ const Value t67026[] = {sd_34046, Value(1619.0), Value(Jround((num(get(a2_34075, NM(64), SITE(41555))) / 10.0))), Value(z_34055)}; call(G.hash_29, undefined, t67026, uint32_t(4)); }); Value c2_34078 = ({ const Value t67029 = ({ const Value t67027 = sc_34040; ({ const Value t67028[] = {get(C5_34049, NM(156), SITE(41556)), Value(0.3)}; invoke(t67027, NM(253), SITE(41557), t67028, uint32_t(2)); }); }); ({ const Value t67030[] = {Value(function(w4140, "", 1, {k_34077}, 2))}; invoke(t67029, NM(41), SITE(41558), t67030, uint32_t(1)); }); });
Value g_34081 = ({ const Value t67035 = ({ const Value t67031 = sc_34040; ({ const Value t67032[] = {({ const Value t67033 = sc_34040; ({ const Value t67034[] = {get(a2_34075, NM(64), SITE(41559)), Value(z_34055), side7_34053}; invoke(t67033, NM(1394), SITE(41560), t67034, uint32_t(3)); }); }), Value(0.5)}; invoke(t67031, NM(253), SITE(41561), t67032, uint32_t(2)); }); }); ({ const Value t67036[] = {Value(function(w4143, "", 1, {sd_34046, a2_34075, Value(z_34055)}, 2))}; invoke(t67035, NM(41), SITE(41562), t67036, uint32_t(1)); }); });
if (less(side7_34053, Value(0.0), 0)) {
{
(void)({ const Value t67037 = L3_34041; ({ const Value t67038[] = {get(a2_34075, NM(166), SITE(41563)), get(b_34076, NM(166), SITE(41564)), get(b_34076, NM(104), SITE(41565)), get(a2_34075, NM(104), SITE(41566)), c2_34078, Value(7.0), ({ double t67039 = i_34074; f4142(t67039, get(a2_34075, NM(173), SITE(41567)), C5_34049, z_34055, s0_34047, l_34059, P14_34042); }), ({ double t67040 = (i_34074 + 1.0); f4142(t67040, get(b_34076, NM(173), SITE(41568)), C5_34049, z_34055, s0_34047, l_34059, P14_34042); }), ({ double t67041 = (i_34074 + 1.0); f4142(t67041, get(b_34076, NM(167), SITE(41569)), C5_34049, z_34055, s0_34047, l_34059, P14_34042); }), ({ double t67042 = i_34074; f4142(t67042, get(a2_34075, NM(167), SITE(41570)), C5_34049, z_34055, s0_34047, l_34059, P14_34042); })}; invoke(t67037, NM(1606), SITE(41571), t67038, uint32_t(10)); }); });
(void)({ const Value t67043 = L3_34041; ({ const Value t67044[] = {get(a2_34075, NM(104), SITE(41572)), get(b_34076, NM(104), SITE(41573)), get(b_34076, NM(76), SITE(41574)), get(a2_34075, NM(76), SITE(41575)), g_34081, Value(4.0), f4144(i_34074, (z_34055 - 60.0), side7_34053, s0_34047, l_34059, P14_34042), f4144((i_34074 + 1.0), (z_34055 - 60.0), side7_34053, s0_34047, l_34059, P14_34042), f4144((i_34074 + 1.0), z_34055, side7_34053, s0_34047, l_34059, P14_34042), f4144(i_34074, z_34055, side7_34053, s0_34047, l_34059, P14_34042)}; invoke(t67043, NM(1606), SITE(41576), t67044, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t67045 = L3_34041; ({ const Value t67046[] = {get(b_34076, NM(166), SITE(41577)), get(a2_34075, NM(166), SITE(41578)), get(a2_34075, NM(104), SITE(41579)), get(b_34076, NM(104), SITE(41580)), c2_34078, Value(7.0), ({ double t67047 = (i_34074 + 1.0); f4142(t67047, get(b_34076, NM(173), SITE(41581)), C5_34049, z_34055, s0_34047, l_34059, P14_34042); }), ({ double t67048 = i_34074; f4142(t67048, get(a2_34075, NM(173), SITE(41582)), C5_34049, z_34055, s0_34047, l_34059, P14_34042); }), ({ double t67049 = i_34074; f4142(t67049, get(a2_34075, NM(167), SITE(41583)), C5_34049, z_34055, s0_34047, l_34059, P14_34042); }), ({ double t67050 = (i_34074 + 1.0); f4142(t67050, get(b_34076, NM(167), SITE(41584)), C5_34049, z_34055, s0_34047, l_34059, P14_34042); })}; invoke(t67045, NM(1606), SITE(41585), t67046, uint32_t(10)); }); });
(void)({ const Value t67051 = L3_34041; ({ const Value t67052[] = {get(b_34076, NM(104), SITE(41586)), get(a2_34075, NM(104), SITE(41587)), get(a2_34075, NM(76), SITE(41588)), get(b_34076, NM(76), SITE(41589)), g_34081, Value(4.0), f4144((i_34074 + 1.0), (z_34055 - 60.0), side7_34053, s0_34047, l_34059, P14_34042), f4144(i_34074, (z_34055 - 60.0), side7_34053, s0_34047, l_34059, P14_34042), f4144(i_34074, z_34055, side7_34053, s0_34047, l_34059, P14_34042), f4144((i_34074 + 1.0), z_34055, side7_34053, s0_34047, l_34059, P14_34042)}; invoke(t67051, NM(1606), SITE(41590), t67052, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
}
return undefined;
}
// function 108441
Value w4195(const Call& c) { (void)c;     Value i_34371 = c[0]; 
return Value(less(i_34371, Value(0.0), 3));
}
// function 109050
Value w4313(const Call& c) { (void)c;   const Value skin3_34858 = c.fn->held_()[0];  Value p_35005 = c[0]; 
return Value(({ Value t68684 = element(p_35005, 2.0); (num(t68684) - num(({ const Value t68682 = skin3_34858; ({ const Value t68683[] = {element(p_35005, 1.0)}; invoke(t68682, NM(530), SITE(42454), t68683, uint32_t(1)); }); }))); }));
}
// flip4 109098
Value f4326(Value p_35045) { 
return listed({Value((-num(element(p_35045, 0.0)))), element(p_35045, 1.0), element(p_35045, 2.0)});
}
Value w4326(const Call& c) { (void)c;  return Value(f4326(c[0])); }
// bump2 109470
Value w4399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_35465 = c[0]; Value y02_35466 = c[1]; Value y12_35467 = c[2]; Value kind3_35468 = c[3]; Value w_35469 = c[4]; Value t68981 = c[5]; if (t68981.undef()) t68981 = Value((num(w_35469) - 3.0)); Value w0_35470 = t68981; Value t68982 = c[6]; if (t68982.undef()) t68982 = Value(0.0); Value b_35471 = t68982; 
Value d_35472 = ({ const Value t68983[] = {y02_35466, w0_35470, y12_35467, w_35469, Value(Jmin(4.0, ((num(y12_35467) - num(y02_35466)) / 3.0))), Value(0.0), b_35471}; call(G.pan2_3453, undefined, t68983, uint32_t(7)); }); const Value t68984 = listOf(element(G.COLB_3464, kind3_35468)); Value lo_35473 = element(t68984, 0.0); Value hi_35474 = element(t68984, 1.0);
if (!equal(kind3_35468, TX(1437))) {
(void)({ const Value t68985 = P14_35465; ({ const Value t68986[] = {d_35472, lo_35473}; invoke(t68985, NM(166), SITE(42574), t68986, uint32_t(2)); }); });
}
(void)({ const Value t68987 = P14_35465; ({ const Value t68988[] = {d_35472, y02_35466, add(y12_35467, b_35471), (equal(kind3_35468, TX(1414)) ? listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.35), TX(1415), Value(0.1)}), listed({Value(0.55), hi_35474, Value(0.9)}), listed({Value(0.8), hi_35474, Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.8)})}) : listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(0.6), hi_35474, Value(0.0)}), listed({Value(1.0), hi_35474, Value((equal(kind3_35468, TX(1437)) ? 0.3 : 0.75))})}))}; invoke(t68987, NM(201), SITE(42575), t68988, uint32_t(4)); }); });
if (!equal(kind3_35468, TX(1437))) {
(void)({ const Value t68989 = P14_35465; ({ const Value t68990[] = {d_35472, Value((-num(w_35469))), w_35469, listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.1), TX(1415), Value(0.0)}), listed({Value(0.9), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t68989, NM(1774), SITE(42576), t68990, uint32_t(4)); }); });
}
(void)({ const Value t68991 = P14_35465; ({ const Value t68992[] = {d_35472, Value(0.45), TX(1415), Value(0.5)}; invoke(t68991, NM(168), SITE(42577), t68992, uint32_t(4)); }); });
return undefined;
}
// open11 145987
bool f4672(Value s2_36990, Value k_36991) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_164, k_36991), NM(1625), SITE(44705))) || ({ Value t72319 = get(s2_36990, NM(18), SITE(44706)); less(t72319, Value((12.0 * num(get(element(G.KITS_164, k_36991), NM(1897), SITE(44707))))), 3); }));
}
// put6 147532
Value f4759(Value ok2_37243, Value t_37244, Value l_37239) { 
if (truthy(ok2_37243)) {
(void)({ const Value t72950 = l_37239; ({ const Value t72951[] = {t_37244}; invoke(t72950, NM(5), SITE(45298), t72951, uint32_t(1)); }); });
}
return undefined;
}
// function 148114
Value w4821(const Call& c) { (void)c;   const Value s2_37454 = c.fn->held_()[0]; const Value now4_37456 = c.fn->held_()[1];  Value id_37461 = c[0]; 
return Value(less(get(element(get(s2_37454, NM(1900), SITE(45791)), id_37461), NM(906), SITE(45792)), now4_37456, 2));
}
// function 149584
Value w4900(const Call& c) { (void)c;     Value x_37737 = c[0]; 
return get(x_37737, NM(97), SITE(46774));
}
// function 151518
Value w5089(const Call& c) { Globals& G = *now_; (void)c;   const Value b_38346 = c.fn->held_()[0]; const Value a2_38345 = c.fn->held_()[1];  Value p2_38369 = c[0]; 
double L3_38370 = (num(b_38346) - num(a2_38345)); double D9_38371 = G.DEEP4_4656;
(void)({ const Value t76786 = p2_38369; ({ const Value t76787[] = {Value((-0.12)), Value(((-D9_38371) - 0.12)), Value((L3_38370 + 0.24)), Value((D9_38371 + 0.12)), TX(3731)}; invoke(t76786, NM(108), SITE(48745), t76787, uint32_t(5)); }); });
(void)({ const Value t76788 = p2_38369; ({ const Value t76789[] = {Value(0.0), Value((-D9_38371)), Value(L3_38370), Value(D9_38371), ({ const Value t76790 = p2_38369; ({ const Value t76791[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_38371)), listed({Value(0.0), TX(3732)}), listed({Value(0.5), TX(3733)}), listed({Value(1.0), TX(3734)})}; invoke(t76790, NM(201), SITE(48746), t76791, uint32_t(7)); }); })}; invoke(t76788, NM(108), SITE(48747), t76789, uint32_t(5)); }); });
{ double n3_38372 = 0.0;
for (; (n3_38372 < 5.0); (n3_38372 = (n3_38372 + 1.0))) {
(void)({ const Value t76793 = p2_38369; ({ const Value t76794[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_38372) - 0.15))}), listed({Value(L3_38370), Value((((-0.3) * n3_38372) - 0.15))})}), TX(3735), Value(0.01)}; invoke(t76793, NM(168), SITE(48748), t76794, uint32_t(3)); }); });
} }
(void)({ const Value t76795 = p2_38369; ({ const Value t76796[] = {Value((L3_38370 * 0.72)), Value(((-D9_38371) + 0.012)), Value(0.42), Value(0.02), TX(3736), Value(0.0)}; invoke(t76795, NM(599), SITE(48749), t76796, uint32_t(6)); }); });
(void)({ const Value t76797 = p2_38369; ({ const Value t76798[] = {listed({listed({Value((L3_38370 * 0.62)), Value(((-D9_38371) + 0.016))}), listed({Value((L3_38370 * 0.74)), Value(((-D9_38371) + 0.016))})}), TX(3737), Value(0.006)}; invoke(t76797, NM(168), SITE(48750), t76798, uint32_t(3)); }); });
{ double n3_38373 = 0.0;
for (; (n3_38373 < 5.0); (n3_38373 = (n3_38373 + 1.0))) {
(void)({ const Value t76800 = p2_38369; ({ const Value t76801[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_38373 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_38373 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_38373 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_38373 * 0.27)))})}), TX(3738), Value(0.022)}; invoke(t76800, NM(168), SITE(48751), t76801, uint32_t(3)); }); });
} }
(void)({ const Value t76802 = p2_38369; ({ const Value t76803[] = {TX(3739), Value((L3_38370 * 0.5)), Value((-0.36)), Value(0.1), TX(3740)}; invoke(t76802, NM(104), SITE(48752), t76803, uint32_t(5)); }); });
(void)({ const Value t76804 = p2_38369; ({ const Value t76805[] = {Value((L3_38370 * 0.28)), Value((-D9_38371)), Value(function(w5090, "", 1, {}, 2))}; invoke(t76804, NM(410), SITE(48753), t76805, uint32_t(3)); }); });
(void)({ const Value t76806 = p2_38369; ({ const Value t76807[] = {Value((L3_38370 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3691)}; invoke(t76806, NM(108), SITE(48754), t76807, uint32_t(5)); }); });
(void)({ const Value t76808 = p2_38369; ({ const Value t76809[] = {Value((L3_38370 - 0.42)), Value((-0.99)), Value(function(w5091, "", 1, {}, 2))}; invoke(t76808, NM(410), SITE(48755), t76809, uint32_t(3)); }); });
return undefined;
}
// at 155837
Value w5435(const Call& c) { Globals& G = *now_; (void)c;   const double dies_39517 = num(c.fn->held_()[0]); const Value X_39516 = c.fn->held_()[1]; const Value G15_39515 = c.fn->held_()[2]; const Value d_39513 = c.fn->held_()[3]; const Value pitch_39521 = c.fn->held_()[4]; const double len_39518 = num(c.fn->held_()[5]);  Value t_39524 = c[0]; 
Value run9_39525 = ({ const Value t79819[] = {t_39524, Value(0.6), Value(dies_39517)}; call(G.on6_4851, undefined, t79819, uint32_t(3)); }); Value bad_39526 = ({ const Value t79820[] = {t_39524, Value((dies_39517 - 1.6)), Value(dies_39517)}; call(G.on6_4851, undefined, t79820, uint32_t(3)); }); double hop2_39527 = Jmax(0.0, (1.0 - (std::fabs((num(t_39524) - dies_39517)) * 7.0))); double j_39528 = (truthy(run9_39525) ? ({ double t79821 = (truthy(bad_39526) ? 0.016 : 0.007); (t79821 * std::sin((num(t_39524) * (truthy(bad_39526) ? 47.0 : 83.0)))); }) : 0.0); Value y_39529 = ({ Value t79822 = listed({listed({Value(0.0), X_39516, TX(753)}), listed({Value(3.4), X_39516, TX(4265)}), listed({Value((dies_39517 + 0.4)), X_39516, TX(51)}), listed({Value(10.6), Value((num(X_39516) - 0.3)), TX(3938)}), listed({Value(12.0), Value((num(X_39516) - 0.3)), TX(666)}), listed({Value(14.4), Value((num(X_39516) - 0.3)), TX(910)})}); f5117(t_39524, TX(2781), t79822, made(SHAPE(177), {Value((-1.0))})); }); Value z_39530 = ({ Value t79823 = listed({listed({Value(0.0), add(X_39516, Value(0.85)), TX(782)}), listed({Value(3.4), add(X_39516, Value(0.85)), TX(807)}), listed({Value((dies_39517 - 0.5)), add(X_39516, Value(0.85)), TX(51)}), listed({Value((dies_39517 + 0.4)), add(X_39516, Value(0.85)), TX(917)}), listed({Value(11.4), add(X_39516, Value(0.85)), TX(979)})}); f5117(t_39524, TX(2694), t79823, made(SHAPE(177), {Value((-1.0))})); });
if (equal(get(y_39529, NM(95), SITE(50451)), TX(4265))) {
{
(void)({ const Value t79824 = TX(51); set(y_39529, NM(95), t79824, SITE(50452)); t79824; });
(void)({ const Value t79825 = made(SHAPE(887), {Value(((-0.18) + (0.05 * std::sin((num(t_39524) * 9.0)))))}); set(y_39529, NM(614), t79825, SITE(50453)); t79825; });
}
}
if (truthy(({ const Value t79826[] = {t_39524, Value(10.7), Value(12.0)}; call(G.on6_4851, undefined, t79826, uint32_t(3)); }))) {
(void)({ double t79829 = (num(get(G15_39515, NM(512), SITE(50454))) - 0.02); f5118(y_39529, Value(t79829), ({ const Value t79827[] = {Value(0.3), Value(1.1), ({ const Value t79828[] = {t_39524, Value(11.3), Value(12.0)}; call(G.S19_4850, undefined, t79828, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79827, uint32_t(3)); }), undefined); });
}
return made(SHAPE(889), {({ Obj* t79830 = object(4); copyInto(t79830, ({ const Value t79831[] = {d_39513}; call(G.low7_4872, undefined, t79831, uint32_t(1)); })); t79830->put(NM(26), run9_39525); t79830->put(NM(2161), Value(j_39528)); t79830->put(NM(152), Value((num(pitch_39521) - (0.02 * hop2_39527)))); Value{t79830}; }), listed({z_39530, y_39529}), listed({({ const Value t79832[] = {d_39513, G15_39515, Value((num(pitch_39521) - (0.02 * hop2_39527))), Value(0.0), Value(j_39528), made(SHAPE(890), {Value(f5433(t_39524, dies_39517))})}; call(G.ghost_4875, undefined, t79832, uint32_t(6)); })}), ({ const Value t79835 = ({ const Value t79833 = listed({Value(9.2), Value(9.9)}); ({ const Value t79834[] = {Value(function(w5436, "", 1, {t_39524}, 2))}; invoke(t79833, NM(4), SITE(50455), t79834, uint32_t(1)); }); }); ({ const Value t79836[] = {Value(function(w5437, "", 1, {G15_39515}, 2))}; invoke(t79835, NM(41), SITE(50456), t79836, uint32_t(1)); }); }), made(SHAPE(877), {Value(({ Value t79839 = ({ const Value t79837[] = {t_39524, Value(1.6), Value(3.0)}; call(G.S19_4850, undefined, t79837, uint32_t(3)); }); (num(t79839) * (1.0 - num(({ const Value t79838[] = {t_39524, Value(12.0), Value(13.5)}; call(G.S19_4850, undefined, t79838, uint32_t(3)); })))); }))}), Value(function(w5440, "fx", 2, {t_39524, Value(dies_39517), G15_39515, d_39513, Value(len_39518)}, 2)), listed({Value(function(w5441, "", 1, {t_39524, X_39516}, 2))})});
}
// function 155924
Value w5470(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39617 = c.fn->held_()[0]; const double push_39629 = num(c.fn->held_()[1]);  Value p_39635 = c[0]; 
return ({ const Value t80002[] = {p_39635, add(get(P14_39617, NM(317), SITE(50587)), Value(0.72)), Value(6.0), Value((push_39629 * 0.25))}; call(G.tyres_4861, undefined, t80002, uint32_t(4)); });
}
// on52 156334
Value f5559(double n4_39984, bool one8_39963) { Globals& G = *now_; 
return (one8_39963 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t80658[] = {({ Value t80660 = G.STAR2_4913; element(t80660, double(i32(num(({ const Value t80659[] = {Value(n4_39984), Value(0.0), Value(4.0)}; call(G.clamp40_4905, undefined, t80659, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_4912, undefined, t80658, uint32_t(1)); }));
}
// swap2 156649
Value f5638(Value c2_40247) { Globals& G = *now_; 
const Value t81110 = c2_40247; needObject(t81110); Value G15_40248 = get(t81110, NM(404), SITE(51267)); Value i1_40249 = ({ const Value t81111 = get(c2_40247, NM(2140), SITE(51268)); !t81111.none() ? t81111 : get(G15_40248, NM(92), SITE(51269)); }); Value i2_40250 = ({ const Value t81112 = get(c2_40247, NM(2141), SITE(51270)); !t81112.none() ? t81112 : get(G15_40248, NM(92), SITE(51271)); }); Value H1_40251 = element(({ const Value t81113[] = {i1_40249}; call(G.engineSize_1356, undefined, t81113, uint32_t(1)); }), 1.0); double y02_40252 = (equal(get(G15_40248, NM(9), SITE(51272)), TX(1276)) ? 0.7 : 0.24); Value clear2_40253 = add(get(G15_40248, NM(2123), SITE(51273)), Value(0.12)); Value d_40254 = ({ const Value t81114[] = {G15_40248}; call(G.side6_4915, undefined, t81114, uint32_t(1)); }); Value H22_40255 = element(({ const Value t81115[] = {i2_40250}; call(G.engineSize_1356, undefined, t81115, uint32_t(1)); }), 1.0); Value far6_40256 = (less(d_40254, Value(0.0), 1) ? get(G15_40248, NM(512), SITE(51274)) : get(G15_40248, NM(514), SITE(51275)));
if (truthy(({ const Value t81116 = get(G15_40248, NM(2111), SITE(51276)); !truthy(t81116) ? t81116 : Value(!equal(get(G15_40248, NM(9), SITE(51277)), TX(1276))); }))) {
return f5643(c2_40247, i1_40249, i2_40250);
}
Value near13_40257 = listed({({ Value t81117 = get(G15_40248, NM(1865), SITE(51278)); add(t81117, Value((num(d_40254) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_40258 = listed({get(G15_40248, NM(110), SITE(51279)), Value(1.2), Value(1.08)});
return made(SHAPE(850), {TX(2641), listed({Value(3.75), Value(8.7)}), Value(function(w5639, "view", 1, {near13_40257, all6_40258}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_40247, NM(891), SITE(51280)), TX(2641)}), listed({Value(8.7), get(c2_40247, NM(891), SITE(51281)), TX(2649)}), listed({Value(11.3), get(c2_40247, NM(891), SITE(51282)), TX(3940)})}), ({ Arr* t81118 = array(8); t81118->push(listed({Value(0.34), TX(4368), Value((-4.0))})); spread(t81118, ({ const Value t81119[] = {({ const Value t81120[] = {Value(0.2), Value(2.1)}; call(G.strokes_4687, undefined, t81120, uint32_t(2)); }), TX(197)}; call(G.cue_4690, undefined, t81119, uint32_t(2)); })); t81118->push(listed({Value(2.36), TX(3795), Value(0.0), Value(0.5), Value(3.74)})); t81118->push(listed({Value(3.75), TX(3795), Value(0.0), Value(0.5), Value(5.24)})); spread(t81118, ({ const Value t81121[] = {({ const Value t81122[] = {Value(5.4), Value(7.0)}; call(G.strokes_4687, undefined, t81122, uint32_t(2)); }), TX(197)}; call(G.cue_4690, undefined, t81121, uint32_t(2)); })); t81118->push(listed({Value(7.0), TX(4368), Value((-7.0))})); t81118->push(listed({Value(7.46), TX(3795), Value(0.0), Value(0.5), Value(8.7)})); t81118->push(listed({Value(11.4), TX(782)})); Value{t81118}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5641, "at", 1, {Value(y02_40252), clear2_40253, c2_40247, G15_40248, H1_40251, H22_40255, d_40254, far6_40256, i1_40249, i2_40250}, 0))});
}
Value w5638(const Call& c) { (void)c;  return Value(f5638(c[0])); }
// function 158990
Value w5681(const Call& c) { (void)c;   const Value L3_40460 = c.fn->held_()[0];  Value q2_40466 = c[0]; 
return Value((({ Value t81513 = element(q2_40466, 0.0); less(t81513, get(L3_40460, NM(304), SITE(51545)), 1); }) && ({ Value t81514 = element(q2_40466, 0.0); less(t81514, get(L3_40460, NM(610), SITE(51546)), 0); })));
}
// function 159404
Value w5757(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40752 = c.fn->held_()[0]; const double B12_40748 = num(c.fn->held_()[1]); const Value d_40741 = c.fn->held_()[2];  Value p2_40771 = c[0]; 
(void)({ const Value t81980 = p2_40771; ({ const Value t81981[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t81980, NM(289), SITE(51899), t81981, uint32_t(3)); }); });
(void)({ const Value t81982 = p2_40771; ({ const Value t81983[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4468), G.INK16_5019, Value(0.012)}; invoke(t81982, NM(108), SITE(51900), t81983, uint32_t(7)); }); });
for (Walk t81984(listed({Value(0.12), Value(0.26), Value(0.4)})); t81984.next();) { Value y_40772 = t81984.now();
(void)({ const Value t81985 = p2_40771; ({ const Value t81986[] = {listed({listed({Value((-0.24)), y_40772}), listed({Value(0.24), y_40772})}), TX(4469), Value(0.012)}; invoke(t81985, NM(168), SITE(51901), t81986, uint32_t(3)); }); });
}
(void)({ const Value t81987 = p2_40771; ({ const Value t81988[] = {TX(4470), Value(0.0), Value(0.3), Value(0.07), TX(4471)}; invoke(t81987, NM(104), SITE(51902), t81988, uint32_t(5)); }); });
(void)({ const Value t81989 = p2_40771; ({ const Value t81990[] = {Value(0.0), Value(0.5), Value(function(w5758, "", 1, {t_40752, Value(B12_40748), d_40741}, 2))}; invoke(t81989, NM(410), SITE(51903), t81990, uint32_t(3)); }); });
if (less(t_40752, Value(B12_40748), 1)) {
(void)({ const Value t81991 = p2_40771; ({ const Value t81992[] = {Value(0.02), Value(0.0), Value(function(w5759, "", 1, {t_40752}, 2))}; invoke(t81991, NM(410), SITE(51904), t81992, uint32_t(3)); }); });
}
return undefined;
}
// add10 161365
Value f5776(Value m3_40847, Value k_40848, Value P14_40824, Box* t_40840) { 
(void)({ const Value t82172 = get(P14_40824, NM(499), SITE(52064)); ({ const Value t82173[] = {listed({t_40840->v, m3_40847})}; invoke(t82172, NM(5), SITE(52065), t82173, uint32_t(1)); }); });
(void)({ const Value t82174 = get(P14_40824, NM(2065), SITE(52066)); ({ const Value t82175[] = {listed({t_40840->v, k_40848, Value((equal(k_40848, TX(942)) ? 0.0 : (equal(k_40848, TX(664)) ? (-5.0) : 4.0))), Value((equal(k_40848, TX(664)) ? 0.5 : 0.75))})}; invoke(t82174, NM(5), SITE(52067), t82175, uint32_t(1)); }); });
return undefined;
}
// setLevel 168151
Value f5851(Value n3_41130, Value all6_41131) { Globals& G = *now_; 
if (truthy(get(G.S36_5332, NM(2253), SITE(52992)))) {
return undefined;
}
Value l_41132 = element(G.LEVELS3_3822, n3_41130); Value keep4_41133 = (truthy(all6_41131) ? Value(object()) : ({ const Value t83103 = global(NM(2), SITE(52993)); ({ const Value t83104[] = {({ const Value t83105 = get(l_41132, NM(450), SITE(52994)); ({ const Value t83106[] = {Value(function(w5852, "", 1, {}, 2))}; invoke(t83105, NM(41), SITE(52995), t83106, uint32_t(1)); }); })}; invoke(t83103, NM(1066), SITE(52996), t83104, uint32_t(1)); }); }));
(void)({ const Value t83107 = n3_41130; set(G.S36_5332, NM(401), t83107, SITE(52997)); t83107; });
(void)({ Value t83110 = G.S36_5332; ({ const Value t83109 = ({ Obj* t83108 = object(2); copyInto(t83108, get(l_41132, NM(162), SITE(52998))); copyInto(t83108, keep4_41133); Value{t83108}; }); set(t83110, NM(2279), t83109, SITE(52999)); t83109; }); });
(void)({ const double t83111 = 0.0; set(G.S36_5332, NM(2321), Value(t83111), SITE(53000)); t83111; });
(void)({ const Value t83112 = G.store4_4149; ({ const Value t83113[] = {TX(4674), Value(0.0)}; invoke(t83112, NM(162), SITE(53001), t83113, uint32_t(2)); }); });
(void)f5848(undefined);
return undefined;
}
Value w5851(const Call& c) { (void)c;  return Value(f5851(c[0], c[1])); }
// constructor 366
Value w5956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t84624 = self; invoke(t84624, NM(835), SITE(54646), nullptr, uint32_t(0)); });
(void)({ const Value t84625 = TX(26); set(self, NM(2447), t84625, SITE(54647)); t84625; });
(void)({ const double t84626 = 0.0; set(self, NM(37), Value(t84626), SITE(54648)); t84626; });
return self;
}
// hash 415
Value w5967(const Call& c) { (void)c;     Value a2_41418 = c[0]; Value t84692 = c[1]; if (t84692.undef()) t84692 = Value(0.0); Value b_41419 = t84692; Value t84693 = c[2]; if (t84693.undef()) t84693 = Value(0.0); Value c2_41420 = t84693; Value t84694 = c[3]; if (t84694.undef()) t84694 = Value(0.0); Value d_41421 = t84694; 
double h4_41422 = ({ double t84697 = ({ double t84696 = ({ double t84695 = Jimul(double(i32(num(a2_41418)) | i32(0.0)), 2654435761.0); double(i32(t84695) ^ i32(Jimul((double(i32(num(b_41419)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t84696) ^ i32(Jimul((double(i32(num(c2_41420)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t84697) ^ i32(Jimul((double(i32(num(d_41421)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_41422 = Jimul(({ double t84698 = h4_41422; double(i32(t84698) ^ i32(double(u32(h4_41422) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_41422 = Jimul(({ double t84699 = h4_41422; double(i32(t84699) ^ i32(double(u32(h4_41422) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_41422 = Jimul(({ double t84700 = h4_41422; double(i32(t84700) ^ i32(double(u32(h4_41422) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t84701 = h4_41422; double(i32(t84701) ^ i32(double(u32(h4_41422) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// read 1568
Value w6062(const Call& c) { Globals& G = *now_; (void)c;     const Value t85972 = listOf(c[0]); Value k_41988 = element(t85972, 0.0); Value name_41989 = element(t85972, 1.0); Value unit3_41990 = element(t85972, 2.0); Value dec_41991 = element(t85972, 3.0); Value top2_41992 = element(t85972, 4.0); Value t85973 = element(t85972, 5.0); if (t85973.undef()) t85973 = Value(0.0); Value warn_41993 = t85973; Value t85974 = element(t85972, 6.0); if (t85974.undef()) t85974 = Value(0.0); Value alarm_41994 = t85974; Value t85975 = element(t85972, 7.0); if (t85975.undef()) t85975 = Value(0.0); Value low9_41995 = t85975; Value t85976 = element(t85972, 8.0); if (t85976.undef()) t85976 = Value(1.0); Value mul_41996 = t85976; 
if (!truthy(element(get(G.U_107, NM(529), SITE(55828)), unit3_41990))) {
return listed({k_41988, name_41989, unit3_41990, dec_41991, top2_41992, warn_41993, alarm_41994, low9_41995, mul_41996, Value(0.0)});
}

return listed({k_41988, name_41989, ({ const Value t85977 = G.U_107; ({ const Value t85978[] = {unit3_41990}; invoke(t85977, NM(18), SITE(55829), t85978, uint32_t(1)); }); }), ({ const Value t85979 = G.U_107; ({ const Value t85980[] = {unit3_41990, dec_41991}; invoke(t85979, NM(2472), SITE(55830), t85980, uint32_t(2)); }); }), f6063(top2_41992, unit3_41990), ({ const Value t85981 = warn_41993; !truthy(t85981) ? t85981 : f6063(warn_41993, unit3_41990); }), ({ const Value t85982 = alarm_41994; !truthy(t85982) ? t85982 : f6063(alarm_41994, unit3_41990); }), (truthy(({ const Value t85983 = low9_41995; truthy(t85983) ? t85983 : element(element(get(G.U_107, NM(529), SITE(55831)), unit3_41990), 2.0); })) ? f6063(low9_41995, unit3_41990) : Value(0.0)), Value((num(mul_41996) * num(element(element(get(G.U_107, NM(529), SITE(55832)), unit3_41990), 0.0)))), ({ const Value t85984 = element(element(get(G.U_107, NM(529), SITE(55833)), unit3_41990), 2.0); truthy(t85984) ? t85984 : Value(0.0); })});
}
// function 2290
Value w6171(const Call& c) { (void)c;   const Value p_42505 = c.fn->held_()[0];  Value n3_42509 = c[0]; Value i_42510 = c[1]; 
double x_42511 = ((-99.0) + (num(i_42510) * 66.0));
(void)({ const Value t87031 = p_42505; ({ const Value t87032[] = {Value((x_42511 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(238), TX(5132)}; invoke(t87031, NM(212), SITE(56640), t87032, uint32_t(7)); }); });
(void)({ const Value t87033 = p_42505; ({ const Value t87034[] = {n3_42509, Value(x_42511), Value(66.0), Value(7.0), TX(5139), made(SHAPE(1117), {Value(5.6), Value(44.0)})}; invoke(t87033, NM(570), SITE(56641), t87034, uint32_t(6)); }); });
{ double k_42512 = 0.0;
for (; (k_42512 <= 5.0); (k_42512 = (k_42512 + 1.0))) {
(void)({ const Value t87036 = p_42505; ({ const Value t87037[] = {((less(i_42510, Value(3.0), 0) && (k_42512 > 3.0)) ? TX(5134) : TX(5135)), Value(1.3), Value(((x_42511 - 20.0) + (k_42512 * 8.0))), Value(81.0), Value(((x_42511 - 20.0) + (k_42512 * 8.0))), Value((truthy(Jmod(k_42512, 5.0)) ? 77.5 : 75.0))}; invoke(t87036, NM(204), SITE(56642), t87037, uint32_t(6)); }); });
} }
return undefined;
}
// function 2899
Value w6213(const Call& c) { (void)c;   const Value p_42802 = c.fn->held_()[0];  const Value t87914 = listOf(c[0]); Value c2_42813 = element(t87914, 0.0); Value on13_42814 = element(t87914, 1.0); Value i_42815 = c[1]; 
return ({ const Value t87915 = p_42802; ({ const Value t87916[] = {Value(((-64.0) + (num(i_42815) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_42814) ? c2_42813 : TX(5344))}; invoke(t87915, NM(212), SITE(57150), t87916, uint32_t(6)); }); });
}
// live 5483
Value w6407(const Call& c) { (void)c; Value self = c.self;    Value p_44110 = c[0]; Value S37_44111 = c[1]; Value D9_44112 = c[2]; Value v_44113 = c[3]; 
{ double i_44114 = 0.0;
for (; (i_44114 < 9.0); (i_44114 = (i_44114 + 1.0))) {
{
Value c2_44115 = ((i_44114 < 3.0) ? TX(5740) : ((i_44114 < 6.0) ? TX(5741) : TX(5742))); Value on13_44116 = ({ const bool t90845 = ({ Value t90844 = get(v_44113, NM(143), SITE(58916)); less(t90844, Value(((i_44114 + 0.5) / 9.0)), 1); }); t90845 ? Value(t90845) : get(v_44113, NM(208), SITE(58917)); });
(void)({ const Value t90846 = p_44110; ({ const Value t90847[] = {Value(((-72.0) + (i_44114 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_44116) ? c2_44115 : TX(5743))}; invoke(t90846, NM(215), SITE(58918), t90847, uint32_t(4)); }); });
if (truthy(on13_44116)) {
(void)({ const Value t90848 = p_44110; ({ const Value t90849[] = {Value(((-73.4) + (i_44114 * 18.0))), Value((-83.6)), Value(2.0), TX(319)}; invoke(t90848, NM(215), SITE(58919), t90849, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t90850 = TX(5744); set(get(p_44110, NM(0), SITE(58920)), NM(49), t90850, SITE(58921)); t90850; });
{ double i_44117 = 0.0;
for (; (i_44117 < 44.0); (i_44117 = (i_44117 + 1.0))) {
if (truthy(({ const Value t90852 = v_44113; ({ const Value t90853[] = {Value(({ double t90854 = ((i_44117 + 0.5) / 44.0); (t90854 * num(get(S37_44111, NM(260), SITE(58922)))); }))}; invoke(t90852, NM(190), SITE(58923), t90853, uint32_t(1)); }); }))) {
(void)({ const Value t90855 = get(p_44110, NM(0), SITE(58924)); ({ const Value t90856[] = {({ const Value t90857 = self; ({ const Value t90858[] = {Value((i_44117 / 44.0))}; invoke(t90857, NM(90), SITE(58925), t90858, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t90855, NM(243), SITE(58926), t90856, uint32_t(4)); }); });
}
} }
(void)({ const Value t90859 = p_44110; ({ const Value t90860[] = {get(v_44113, NM(57), SITE(58927)), Value(0.0), Value(3.0), Value(46.0), ({ const Value t90861 = v_44113; ({ const Value t90862[] = {TX(5744), TX(5745)}; invoke(t90861, NM(205), SITE(58928), t90862, uint32_t(2)); }); }), TX(5746), made(SHAPE(1109), {Value(44.0)})}; invoke(t90859, NM(2529), SITE(58929), t90860, uint32_t(7)); }); });
(void)({ const Value t90863 = p_44110; ({ const Value t90864[] = {get(v_44113, NM(881), SITE(58930)), Value((-55.0)), Value(2.0), Value(22.0), TX(5744), TX(5746), made(SHAPE(1110), {Value(3.0), Value(48.0)})}; invoke(t90863, NM(2529), SITE(58931), t90864, uint32_t(7)); }); });
(void)({ const Value t90865 = p_44110; ({ const Value t90866[] = {get(v_44113, NM(2545), SITE(58932)), Value(54.0), Value(2.0), Value(17.0), TX(5744), TX(5746), made(SHAPE(1110), {Value(5.0), Value(50.0)})}; invoke(t90865, NM(2529), SITE(58933), t90866, uint32_t(7)); }); });
return undefined;
}
// low 6425
Value w6475(const Call& c) { (void)c; Value self = c.self;    Value p_44502 = c[0]; Value f3_44503 = c[1]; Value c2_44504 = c[2]; 
Value x_44505 = add(({ const Value t92238 = self; ({ const Value t92239[] = {f3_44503}; invoke(t92238, NM(90), SITE(59781), t92239, uint32_t(1)); }); }), Value(8.0)); Value y_44506 = add(({ const Value t92240 = self; ({ const Value t92241[] = {f3_44503}; invoke(t92240, NM(207), SITE(59782), t92241, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t92242 = p_44502; ({ const Value t92243[] = {listed({Value((num(x_44505) - 4.0)), add(y_44506, Value(1.6)), add(x_44505, Value(4.2)), Value((num(y_44506) - 3.0)), add(x_44505, Value(2.8)), add(y_44506, Value(3.0)), Value((num(x_44505) - 5.4)), add(y_44506, Value(7.6))})}; invoke(t92242, NM(210), SITE(59783), t92243, uint32_t(1)); }); });
(void)({ const Value t92244 = c2_44504; set(get(p_44502, NM(0), SITE(59784)), NM(49), t92244, SITE(59785)); t92244; });
(void)({ const Value t92245 = get(p_44502, NM(0), SITE(59786)); invoke(t92245, NM(143), SITE(59787), nullptr, uint32_t(0)); });
return undefined;
}
// back 6543
Value w6487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44555 = c[0]; Value S37_44556 = c[1]; Value D9_44557 = c[2]; 
(void)({ const Value t92392 = p_44555; ({ const Value t92393[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1693), TX(5393), Value(1.2)}; invoke(t92392, NM(212), SITE(59878), t92393, uint32_t(8)); }); });
for (Walk t92394(listed({Value((-1.0)), Value(1.0)})); t92394.next();) { Value m3_44561 = t92394.now();
{
(void)({ const Value t92395 = p_44555; ({ const Value t92396[] = {Value((num(m3_44561) * 78.0)), Value(0.0), Value(81.0), TX(5393)}; invoke(t92395, NM(215), SITE(59879), t92396, uint32_t(4)); }); });
(void)({ const Value t92397 = p_44555; ({ const Value t92398[] = {Value((num(m3_44561) * 78.0)), Value(0.0), Value(79.6), ({ const Value t92399 = p_44555; ({ const Value t92400[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5062), TX(5492), TX(6042)}; invoke(t92399, NM(1044), SITE(59880), t92400, uint32_t(7)); }); })}; invoke(t92397, NM(215), SITE(59881), t92398, uint32_t(4)); }); });
(void)({ const Value t92401 = p_44555; ({ const Value t92402[] = {Value((num(m3_44561) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6043)}; invoke(t92401, NM(313), SITE(59882), t92402, uint32_t(5)); }); });
(void)({ const Value t92403 = p_44555; ({ const Value t92404[] = {Value((num(m3_44561) * 78.0)), Value(0.0), Value(69.0), TX(5028)}; invoke(t92403, NM(215), SITE(59883), t92404, uint32_t(4)); }); });
(void)({ const Value t92405 = p_44555; ({ const Value t92406[] = {Value((num(m3_44561) * 78.0)), Value(0.0), Value(67.0), TX(6044), TX(5027)}; invoke(t92405, NM(663), SITE(59884), t92406, uint32_t(5)); }); });
}
}
(void)({ const Value t92407 = p_44555; ({ const Value t92408[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5028), TX(6045), Value(1.2)}; invoke(t92407, NM(212), SITE(59885), t92408, uint32_t(8)); }); });
(void)({ const Value t92409 = p_44555; ({ const Value t92410[] = {S37_44556, Value(65.0), made(SHAPE(1145), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6046), TX(6046), Value(0.0)}), TX(6040)})}; invoke(t92409, NM(2522), SITE(59886), t92410, uint32_t(3)); }); });
(void)({ const Value t92411 = p_44555; ({ const Value t92412[] = {S37_44556, get(S37_44556, NM(1080), SITE(59887)), get(S37_44556, NM(260), SITE(59888)), Value(64.0), Value(5.0), TX(6040)}; invoke(t92411, NM(883), SITE(59889), t92412, uint32_t(6)); }); });
(void)({ const Value t92413 = p_44555; ({ const Value t92414[] = {S37_44556, Value(44.0), Value(13.0), TX(6046), made(SHAPE(1106), {G.TALL_190, TX(6047)})}; invoke(t92413, NM(2523), SITE(59890), t92414, uint32_t(5)); }); });
(void)({ const Value t92415 = p_44555; ({ const Value t92416[] = {add(TX(5160), get(S37_44556, NM(2524), SITE(59891))), Value((-78.0)), Value(26.0), Value(7.6), TX(6048)}; invoke(t92415, NM(570), SITE(59892), t92416, uint32_t(5)); }); });
double top2_44558 = ({ Value t92417 = get(get(D9_44557, NM(912), SITE(59893)), NM(2260), SITE(59894)); (num(t92417) * num(get(G.U_107, NM(117), SITE(59895)))); }); Value st4_44559 = ({ const Value t92420 = ({ const Value t92418 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t92419[] = {Value(function(w6488, "", 1, {Value(top2_44558)}, 2))}; invoke(t92418, NM(332), SITE(59896), t92419, uint32_t(1)); }); }); truthy(t92420) ? t92420 : Value(200.0); }); Value V3_44560 = made(SHAPE(1174), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_44558 / num(st4_44559))) * num(st4_44559))), st4_44559, Value(1.0), Value(1000000000.0)});
(void)({ const Value t92421 = V3_44560; set(self, NM(2150), t92421, SITE(59897)); t92421; });
(void)({ const Value t92422 = p_44555; ({ const Value t92423[] = {V3_44560, Value(65.0), made(SHAPE(1159), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6046), TX(6046), Value(0.0)})})}; invoke(t92422, NM(2522), SITE(59898), t92423, uint32_t(3)); }); });
(void)({ const Value t92424 = p_44555; ({ const Value t92425[] = {V3_44560, Value(45.0), Value(12.0), TX(6046), made(SHAPE(1119), {G.TALL_190})}; invoke(t92424, NM(2523), SITE(59899), t92425, uint32_t(5)); }); });
(void)({ const Value t92426 = p_44555; ({ const Value t92427[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5028), TX(6049)}; invoke(t92426, NM(212), SITE(59900), t92427, uint32_t(7)); }); });
return undefined;
}
// ink 7206
Value w6562(const Call& c) { (void)c;   const Value t_44851 = c.fn->held_()[0];  Value a2_44889 = c[0]; Value b_44890 = c[1]; 
return (truthy(get(t_44851, NM(2341), SITE(60650))) ? b_44890 : a2_44889);
}
// lotOf 7368
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value look7_44978 = c[0]; 
return ({ const Value t93592 = element(G.CELL2_210, look7_44978); truthy(t93592) ? t93592 : Value(15.0); });
}
// to 7690
Value w6586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_45013 = c[0]; 
double d_45014 = (num(t_45013) - num(({ const Value t93648 = get(self, NM(104), SITE(60890)); !t93648.none() ? t93648 : t_45013; })));
(void)({ const Value t93649 = t_45013; set(self, NM(104), t93649, SITE(60891)); t93649; });
(void)({ const double t93650 = (((d_45014 > 0.0) && (d_45014 < 0.3)) ? d_45014 : 0.0); set(self, NM(2367), Value(t93650), SITE(60892)); t93650; });
({ const Value t93651 = self; const Value t93653 = get(t93651, NM(97), SITE(60893)); const double t93654 = (num(t93653) + 1.0); set(t93651, NM(97), Value(t93654), SITE(60894)); t93654; });
if (less(get(get(self, NM(200), SITE(60895)), NM(160), SITE(60896)), Value(400.0), 1)) {
(void)({ const Value t93655 = get(self, NM(200), SITE(60897)); invoke(t93655, NM(161), SITE(60898), nullptr, uint32_t(0)); });
}
return self;
}
// win 10154
Value w6738(const Call& c) { (void)c;     Value P14_45771 = c[0]; Value a2_45772 = c[1]; Value b_45773 = c[2]; Value n3_45774 = c[3]; Value d_45775 = c[4]; Value w_45776 = c[5]; Value h4_45777 = c[6]; Value s2_45778 = c[7]; Value t95182 = c[8]; if (t95182.undef()) t95182 = Value(0.28); Value al_45779 = t95182; 
return ({ const Value t95183 = P14_45771; ({ const Value t95184[] = {a2_45772, b_45773, n3_45774, Value(1.0), d_45775, Value(0.0), w_45776, h4_45777, s2_45778, made(SHAPE(420), {Value(1.0), al_45779})}; invoke(t95183, NM(222), SITE(61995), t95184, uint32_t(10)); }); });
}
// sag 11594
Value f6857(Value p_46472, Value q2_46473, double u2_46474, double d_46475) { Globals& G = *now_; 
return listed({({ const Value t97043[] = {element(p_46472, 0.0), element(q2_46473, 0.0), Value(u2_46474)}; call(G.mix_26, undefined, t97043, uint32_t(3)); }), Value((num(({ const Value t97044[] = {element(p_46472, 1.0), element(q2_46473, 1.0), Value(u2_46474)}; call(G.mix_26, undefined, t97044, uint32_t(3)); })) - (((d_46475 * 4.0) * u2_46474) * (1.0 - u2_46474))))});
}
// wedding 12410
Value w6908(const Call& c) { Globals& G = *now_; (void)c;     Value K_46839 = c[0]; Value q2_46840 = c[1]; Value T4_46841 = c[2]; 
const Value t98154 = K_46839; needObject(t98154); Value c2_46842 = get(t98154, NM(110), SITE(63986));
double n3_46843 = 7.0;
(void)({ const Value t98155 = K_46839; ({ const Value t98156[] = {get(q2_46840, NM(64), SITE(63987)), get(q2_46840, NM(88), SITE(63988)), made(SHAPE(1220), {TX(6290), TX(6290), TX(69), Value(1.0)})}; invoke(t98155, NM(107), SITE(63989), t98156, uint32_t(3)); }); });
const Value t98159 = listOf(({ const Value t98157 = T4_46841; ({ const Value t98158[] = {add(get(q2_46840, NM(64), SITE(63990)), Value(0.8))}; invoke(t98157, NM(6), SITE(63991), t98158, uint32_t(1)); }); })); Value x_46844 = element(t98159, 0.0); Value y_46845 = element(t98159, 1.0); Value m3_46846 = get(T4_46841, NM(200), SITE(63992));
(void)({ const Value t98162 = ({ const Value t98160 = T4_46841; ({ const Value t98161[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t98160, NM(143), SITE(63993), t98161, uint32_t(1)); }); }); set(c2_46842, NM(49), t98162, SITE(63994)); t98162; });
(void)({ const Value t98163 = get(T4_46841, NM(205), SITE(63995)); set(c2_46842, NM(140), t98163, SITE(63996)); t98163; });
(void)({ const double t98164 = 0.8; set(c2_46842, NM(144), Value(t98164), SITE(63997)); t98164; });
(void)({ const Value t98165 = c2_46842; invoke(t98165, NM(141), SITE(63998), nullptr, uint32_t(0)); });
(void)({ const Value t98166 = c2_46842; ({ const Value t98167[] = {Value((num(x_46844) - (0.14 * num(m3_46846)))), Value((num(y_46845) - (1.4 * num(m3_46846))))}; invoke(t98166, NM(148), SITE(63999), t98167, uint32_t(2)); }); });
(void)({ const Value t98168 = c2_46842; ({ const Value t98169[] = {add(x_46844, Value((0.14 * num(m3_46846)))), Value((num(y_46845) - (1.4 * num(m3_46846))))}; invoke(t98168, NM(147), SITE(64000), t98169, uint32_t(2)); }); });
(void)({ const Value t98170 = c2_46842; ({ const Value t98171[] = {add(x_46844, Value((0.55 * num(m3_46846)))), y_46845}; invoke(t98170, NM(147), SITE(64001), t98171, uint32_t(2)); }); });
(void)({ const Value t98172 = c2_46842; ({ const Value t98173[] = {Value((num(x_46844) - (0.55 * num(m3_46846)))), y_46845}; invoke(t98172, NM(147), SITE(64002), t98173, uint32_t(2)); }); });
(void)({ const Value t98174 = c2_46842; invoke(t98174, NM(146), SITE(64003), nullptr, uint32_t(0)); });
(void)({ const Value t98175 = c2_46842; invoke(t98175, NM(143), SITE(64004), nullptr, uint32_t(0)); });
(void)({ const Value t98176 = c2_46842; invoke(t98176, NM(145), SITE(64005), nullptr, uint32_t(0)); });
(void)({ const Value t98179 = ({ const Value t98177 = T4_46841; ({ const Value t98178[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t98177, NM(143), SITE(64006), t98178, uint32_t(1)); }); }); set(c2_46842, NM(49), t98179, SITE(64007)); t98179; });
(void)({ const Value t98180 = c2_46842; invoke(t98180, NM(141), SITE(64008), nullptr, uint32_t(0)); });
(void)({ const Value t98181 = c2_46842; ({ const Value t98182[] = {x_46844, Value((num(y_46845) - (1.58 * num(m3_46846)))), Value((0.13 * num(m3_46846))), Value(0.0), Value(G.TAU10_421)}; invoke(t98181, NM(158), SITE(64009), t98182, uint32_t(5)); }); });
(void)({ const Value t98183 = c2_46842; invoke(t98183, NM(143), SITE(64010), nullptr, uint32_t(0)); });
{ double j_46847 = 0.0;
for (; (j_46847 < n3_46843); (j_46847 = (j_46847 + 1.0))) {
(void)({ const Value t98185 = K_46839; ({ const Value t98186[] = {({ Value t98187 = get(q2_46840, NM(64), SITE(64011)); add(t98187, Value(((j_46847 < 3.0) ? ((-2.0) - (j_46847 * 0.9)) : (1.0 + (j_46847 * 0.8))))); }), get(q2_46840, NM(88), SITE(64012)), ({ Obj* t98188 = object(5); copyInto(t98188, ({ const Value t98189 = K_46839; ({ const Value t98190[] = {({ Value t98191 = get(q2_46840, NM(92), SITE(64013)); add(t98191, Value(j_46847)); })}; invoke(t98189, NM(330), SITE(64014), t98190, uint32_t(1)); }); })); t98188->put(NM(95), ((Jmod(j_46847, 3.0) == 1.0) ? TX(950) : TX(51))); t98188->put(NM(10), ((Jmod(j_46847, 3.0) == 2.0) ? TX(615) : ({ 0.0; undefined; }))); t98188->put(NM(96), Value(((j_46847 < 3.0) ? 1.0 : (-1.0)))); t98188->put(NM(117), Value(((j_46847 == 5.0) ? 0.65 : 1.0))); Value{t98188}; })}; invoke(t98185, NM(107), SITE(64015), t98186, uint32_t(3)); }); });
} }
(void)({ const Value t98192 = K_46839; ({ const Value t98193[] = {made(SHAPE(1221), {TX(198), Value((num(get(q2_46840, NM(64), SITE(64016))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6291), Value(0.0), Value(1.0)}), get(q2_46840, NM(88), SITE(64017)), get(T4_46841, NM(1418), SITE(64018))}; invoke(t98192, NM(1455), SITE(64019), t98193, uint32_t(3)); }); });
return undefined;
}
// function 13094
Value w6939(const Call& c) { (void)c;   const Value a2_47052 = c.fn->held_()[0];  const Value t98977 = listOf(c[0]); Value x_47066 = element(t98977, 0.0); Value b_47067 = element(t98977, 1.0); 
return listed({add(a2_47052, Value(((num(x_47066) - num(a2_47052)) * 0.35))), b_47067});
}
// skirt 13124
Value w6944(const Call& c) { Globals& G = *now_; (void)c;     Value K_47099 = c[0]; Value P14_47100 = c[1]; Value w_47101 = c[2]; Value h4_47102 = c[3]; Value seed2_47103 = c[4]; 
Value wood4_47104 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_47105 = listed({listed({Value((-num(w_47101))), Value((-8.0))})});
{ double e_47106 = 0.0;
for (; (e_47106 <= 22.0); (e_47106 = (e_47106 + 1.0))) {
{
double u_47107 = (e_47106 / 22.0); double a2_47108 = ({ double t99022 = (-num(w_47101)); (t99022 + ((2.0 * num(w_47101)) * u_47107)); }); double b_47109 = ({ double t99024 = (num(h4_47102) * Jpow(std::sin((M_PI * u_47107)), 0.6)); (t99024 * (0.8 + (0.4 * num(({ const Value t99023[] = {seed2_47103, Value(e_47106)}; call(G.hash_29, undefined, t99023, uint32_t(2)); }))))); });
(void)({ const Value t99025 = l_47105; ({ const Value t99026[] = {listed({Value(a2_47108), Value((b_47109 + (5.0 * double(i32(e_47106) & i32(1.0)))))}), listed({Value((a2_47108 + (num(w_47101) / 22.0))), Value(b_47109)})}; invoke(t99025, NM(5), SITE(64658), t99026, uint32_t(2)); }); });
}
} }
(void)({ const Value t99027 = l_47105; ({ const Value t99028[] = {listed({w_47101, Value((-8.0))})}; invoke(t99027, NM(5), SITE(64659), t99028, uint32_t(1)); }); });
(void)({ const Value t99029 = P14_47100; ({ const Value t99030[] = {l_47105, wood4_47104}; invoke(t99029, NM(211), SITE(64660), t99030, uint32_t(2)); }); });
{ double e_47110 = 0.0;
for (; (e_47110 < 9.0); (e_47110 = (e_47110 + 1.0))) {
(void)({ const Value t99032 = P14_47100; ({ const Value t99033[] = {Value(({ double t99037 = ({ double t99035 = ((-num(w_47101)) * 0.86); (t99035 + (({ double t99034 = (num(w_47101) * 1.72); (t99034 * e_47110); }) / 8.0)); }); (t99037 + (6.0 * num(({ const Value t99036[] = {seed2_47103, Value(e_47110), Value(3.0)}; call(G.hash_29, undefined, t99036, uint32_t(3)); })))); })), Value(({ double t99038 = (num(h4_47102) * 0.28); (t99038 * std::sin(((M_PI * (e_47110 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t99039[] = {seed2_47103, Value(e_47110), Value(4.0)}; call(G.hash_29, undefined, t99039, uint32_t(3)); }))))), TX(92), Value(e_47110)}; invoke(t99032, NM(229), SITE(64661), t99033, uint32_t(5)); }); });
} }
return undefined;
}
// bigbridge 13416
Value w6959(const Call& c) { Globals& G = *now_; (void)c;     Value K_47266 = c[0]; Value i_47267 = c[1]; Value T4_47268 = c[2]; 
Value P14_47269 = f92(K_47266, T4_47268, made(SHAPE(177), {Value((less(({ const Value t99520 = T4_47268; ({ const Value t99521[] = {Value(1.0)}; invoke(t99520, NM(108), SITE(64950), t99521, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_47270 = 54.0; Value col_47271 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t99522 = P14_47269; ({ const Value t99523[] = {listed({listed({Value((-520.0)), Value((D9_47270 - 12.0))}), listed({Value((-162.0)), Value(D9_47270)}), listed({Value(162.0), Value(D9_47270)}), listed({Value(520.0), Value((D9_47270 - 14.0))}), listed({Value(520.0), Value((D9_47270 - 17.0))}), listed({Value(162.0), Value((D9_47270 - 4.0))}), listed({Value((-162.0)), Value((D9_47270 - 4.0))}), listed({Value((-520.0)), Value((D9_47270 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t99522, NM(211), SITE(64951), t99523, uint32_t(2)); }); });
{ double e_47272 = 0.0;
for (; (e_47272 < 9.0); (e_47272 = (e_47272 + 1.0))) {
for (Walk t99525(listed({Value((-1.0)), Value(1.0)})); t99525.next();) { Value d_47273 = t99525.now();
if ((e_47272 > 1.0)) {
(void)({ const Value t99526 = P14_47269; ({ const Value t99527[] = {Value(((num(d_47273) * (170.0 + (e_47272 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_47270 - 5.0) - (e_47272 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t99526, NM(212), SITE(64952), t99527, uint32_t(6)); }); });
}
}
} }
for (Walk t99528(listed({Value((-162.0)), Value(162.0)})); t99528.next();) { Value a2_47274 = t99528.now();
{
(void)({ const Value t99529 = P14_47269; ({ const Value t99530[] = {listed({listed({Value((num(a2_47274) - 9.0)), Value((-8.0))}), listed({Value((num(a2_47274) - 7.0)), Value(D9_47270)}), listed({Value((num(a2_47274) - 2.0)), Value(100.0)}), listed({Value((num(a2_47274) - 1.6)), Value(135.0)}), listed({add(a2_47274, Value(1.6)), Value(135.0)}), listed({add(a2_47274, Value(2.0)), Value(100.0)}), listed({add(a2_47274, Value(7.0)), Value(D9_47270)}), listed({add(a2_47274, Value(9.0)), Value((-8.0))}), listed({add(a2_47274, Value(5.0)), Value((-8.0))}), listed({add(a2_47274, Value(3.6)), Value(D9_47270)}), listed({a2_47274, Value(96.0)}), listed({Value((num(a2_47274) - 3.6)), Value(D9_47270)}), listed({Value((num(a2_47274) - 5.0)), Value((-8.0))})}), col_47271}; invoke(t99529, NM(211), SITE(64953), t99530, uint32_t(2)); }); });
Value l_47275 = Value(array());
{ double e_47276 = 1.0;
for (; (e_47276 < 9.0); (e_47276 = (e_47276 + 1.0))) {
for (Walk t99532(listed({Value((-1.0)), Value(1.0)})); t99532.next();) { Value d_47277 = t99532.now();
(void)({ const Value t99533 = l_47275; ({ const Value t99534[] = {listed({listed({a2_47274, Value((132.0 - (e_47276 * 3.0)))}), listed({add(a2_47274, Value(((num(d_47277) * e_47276) * 18.0))), Value(D9_47270)})})}; invoke(t99533, NM(5), SITE(64954), t99534, uint32_t(1)); }); });
}
} }
(void)({ const Value t99535 = P14_47269; ({ const Value t99536[] = {l_47275, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t99535, NM(213), SITE(64955), t99536, uint32_t(3)); }); });
(void)({ const Value t99537 = P14_47269; ({ const Value t99538[] = {a2_47274, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t99537, NM(225), SITE(64956), t99538, uint32_t(4)); }); });
for (Walk t99539(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t99539.next();) { Value u_47278 = t99539.now();
(void)({ const Value t99540 = P14_47269; ({ const Value t99541[] = {a2_47274, u_47278, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t99540, NM(225), SITE(64957), t99541, uint32_t(5)); }); });
}
}
}
{ double e_47279 = (-8.0);
for (; (e_47279 < 9.0); (e_47279 = (e_47279 + 1.0))) {
{
Value x_47280 = ({ const Value t99543[] = {K_47266, Value(1040.0), Value((17.0 + Jmod(e_47279, 3.0))), ({ const Value t99544[] = {get(i_47267, NM(86), SITE(64958)), Value((e_47279 + 20.0))}; call(G.hash_29, undefined, t99544, uint32_t(2)); }), Value((truthy(double(i32(e_47279) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_282, undefined, t99543, uint32_t(5)); });
(void)({ const Value t99545 = P14_47269; ({ const Value t99546[] = {x_47280, Value((D9_47270 - (Jmax(0.0, (std::fabs(num(x_47280)) - 162.0)) * 0.036))), Value((less(({ const Value t99547[] = {get(i_47267, NM(86), SITE(64959)), Value((e_47279 + 40.0))}; call(G.hash_29, undefined, t99547, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t99548[] = {get(i_47267, NM(86), SITE(64960)), Value((e_47279 + 40.0))}; call(G.hash_29, undefined, t99548, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t99549 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t99549, Jmod((e_47279 + 9.0), 3.0)); }), Value(false)}; invoke(t99545, NM(212), SITE(64961), t99546, uint32_t(6)); }); });
(void)({ const Value t99550 = P14_47269; ({ const Value t99551[] = {x_47280, Value(((D9_47270 + 2.0) - (Jmax(0.0, (std::fabs(num(x_47280)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_275, Value(0.8), Value(0.6)}; invoke(t99550, NM(225), SITE(64962), t99551, uint32_t(6)); }); });
}
} }
return undefined;
}
// oldskyline 13618
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value K_47374 = c[0]; Value i_47375 = c[1]; Value T4_47376 = c[2]; 
Value g_47377 = ({ const Value t99857 = K_47374; ({ const Value t99858[] = {Value(0.5), get(T4_47376, NM(200), SITE(65158))}; invoke(t99857, NM(356), SITE(65159), t99858, uint32_t(2)); }); }); Value P14_47378 = f92(K_47374, T4_47376, made(SHAPE(788), {g_47377})); Value sand3_47379 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_47380 = (less(get(K_47374, NM(307), SITE(65160)), Value(0.4), 1) ? null : G.TILE_280);
for (Walk t99859(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t99859.next();) { const Value t99860 = listOf(t99859.now()); Value h0_47381 = element(t99860, 0.0); Value k_47382 = element(t99860, 1.0);
{ double e_47383 = 0.0;
for (; (e_47383 < 26.0); (e_47383 = (e_47383 + 1.0))) {
{
double a2_47384 = ({ double t99864 = ((e_47383 - 13.0) * 13.0); (t99864 + (6.0 * num(({ const Value t99862 = T4_47376; ({ const Value t99863[] = {add(Value(1.0), k_47382), Value(e_47383)}; invoke(t99862, NM(108), SITE(65161), t99863, uint32_t(2)); }); })))); }); double w_47385 = (9.0 + (5.0 * num(({ const Value t99865 = T4_47376; ({ const Value t99866[] = {add(Value(2.0), k_47382), Value(e_47383)}; invoke(t99865, NM(108), SITE(65162), t99866, uint32_t(2)); }); })))); double h4_47386 = (8.0 + (5.0 * num(({ const Value t99867 = T4_47376; ({ const Value t99868[] = {add(Value(3.0), k_47382), Value(e_47383)}; invoke(t99867, NM(108), SITE(65163), t99868, uint32_t(2)); }); }))));
(void)({ const Value t99869 = P14_47378; ({ const Value t99870[] = {Value(a2_47384), Value((-2.0)), Value(w_47385), add(Value(h4_47386), h0_47381), ({ Value t99873 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t99873, double(i32((num(({ const Value t99871 = T4_47376; ({ const Value t99872[] = {add(Value(4.0), k_47382), Value(e_47383)}; invoke(t99871, NM(108), SITE(65164), t99872, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t99869, NM(212), SITE(65165), t99870, uint32_t(5)); }); });
(void)({ const Value t99874 = P14_47378; ({ const Value t99875[] = {listed({listed({Value((a2_47384 - 0.5)), Value((num(add(Value(h4_47386), h0_47381)) - 2.0))}), listed({Value((a2_47384 + (w_47385 / 2.0))), add(add(Value(h4_47386), h0_47381), Value(6.0))}), listed({Value(((a2_47384 + w_47385) + 0.5)), Value((num(add(Value(h4_47386), h0_47381)) - 2.0))})}), ({ const Value t99876 = P14_47378; ({ const Value t99877[] = {({ const Value t99878 = q2_47380; truthy(t99878) ? t99878 : G.TILE_280; })}; invoke(t99876, NM(217), SITE(65166), t99877, uint32_t(1)); }); })}; invoke(t99874, NM(211), SITE(65167), t99875, uint32_t(2)); }); });
if (((num(get(T4_47376, NM(200), SITE(65168))) * num(g_47377)) > 0.4)) {
(void)({ const Value t99879 = P14_47378; ({ const Value t99880[] = {Value((a2_47384 + 1.6)), add(h0_47381, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t99881 = get(i_47375, NM(86), SITE(65169)); add(t99881, Value(e_47383)); }), k_47382), made(SHAPE(1196), {Value(0.8)})}; invoke(t99879, NM(222), SITE(65170), t99880, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t99882 = P14_47378; ({ const Value t99883[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_47374, NM(307), SITE(65172)), Value(0.4), 1) ? get(T4_47376, NM(1270), SITE(65171)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t99882, NM(211), SITE(65173), t99883, uint32_t(2)); }); });
(void)({ const Value t99884 = P14_47378; ({ const Value t99885[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_47379}; invoke(t99884, NM(212), SITE(65174), t99885, uint32_t(5)); }); });
(void)({ const Value t99886 = P14_47378; ({ const Value t99887[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t99888 = P14_47378; ({ const Value t99889[] = {G.TILE_280}; invoke(t99888, NM(217), SITE(65175), t99889, uint32_t(1)); }); })}; invoke(t99886, NM(211), SITE(65176), t99887, uint32_t(2)); }); });
(void)({ const Value t99890 = P14_47378; ({ const Value t99891[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_47379}; invoke(t99890, NM(223), SITE(65177), t99891, uint32_t(5)); }); });
(void)({ const Value t99892 = P14_47378; ({ const Value t99893[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t99894 = P14_47378; ({ const Value t99895[] = {G.TILE_280}; invoke(t99894, NM(217), SITE(65178), t99895, uint32_t(1)); }); })}; invoke(t99892, NM(211), SITE(65179), t99893, uint32_t(2)); }); });
(void)({ const Value t99896 = P14_47378; ({ const Value t99897[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_47375, NM(86), SITE(65180)), Value(7.0))}; invoke(t99896, NM(222), SITE(65181), t99897, uint32_t(9)); }); });
for (Walk t99898(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t99898.next();) { const Value t99899 = listOf(t99898.now()); Value a2_47387 = element(t99899, 0.0); Value h4_47388 = element(t99899, 1.0);
{
(void)({ const Value t99900 = P14_47378; ({ const Value t99901[] = {add(a2_47387, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_47379}; invoke(t99900, NM(212), SITE(65182), t99901, uint32_t(5)); }); });
(void)({ const Value t99902 = P14_47378; ({ const Value t99903[] = {listed({listed({add(a2_47387, Value(12.0)), Value(23.0)}), listed({add(a2_47387, Value(15.0)), Value(40.0)}), listed({add(a2_47387, Value(46.0)), Value(40.0)}), listed({add(a2_47387, Value(47.0)), Value(23.0)})}), ({ const Value t99904 = P14_47378; ({ const Value t99905[] = {G.TILE_280}; invoke(t99904, NM(217), SITE(65183), t99905, uint32_t(1)); }); })}; invoke(t99902, NM(211), SITE(65184), t99903, uint32_t(2)); }); });
for (Walk t99906((less(a2_47387, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t99906.next();) { Value d_47389 = t99906.now();
{
(void)({ const Value t99907 = P14_47378; ({ const Value t99908[] = {add(a2_47387, d_47389), Value(0.0), Value(8.4), Value((num(h4_47388) * 0.62)), sand3_47379}; invoke(t99907, NM(212), SITE(65185), t99908, uint32_t(5)); }); });
(void)({ const Value t99909 = P14_47378; ({ const Value t99910[] = {listed({listed({Value((num(add(a2_47387, d_47389)) - 0.4)), Value((num(h4_47388) * 0.62))}), listed({add(add(a2_47387, d_47389), Value(4.2)), h4_47388}), listed({add(add(a2_47387, d_47389), Value(8.8)), Value((num(h4_47388) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t99909, NM(211), SITE(65186), t99910, uint32_t(2)); }); });
}
}
(void)({ const Value t99911 = P14_47378; ({ const Value t99912[] = {listed({listed({a2_47387, Value(0.0)}), listed({a2_47387, Value((num(h4_47388) * 0.62))}), listed({add(a2_47387, Value((less(a2_47387, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_47388) * 0.62))}), listed({add(a2_47387, Value((less(a2_47387, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t99911, NM(220), SITE(65187), t99912, uint32_t(3)); }); });
}
}
(void)({ const Value t99913 = P14_47378; ({ const Value t99914[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t99913, NM(220), SITE(65188), t99914, uint32_t(3)); }); });
(void)({ const Value t99915 = P14_47378; ({ const Value t99916[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t99915, NM(212), SITE(65189), t99916, uint32_t(5)); }); });
{ double e_47390 = 0.0;
for (; (e_47390 < 5.0); (e_47390 = (e_47390 + 1.0))) {
{
double a2_47391 = ((-160.0) + (e_47390 * 78.0));
(void)({ const Value t99918 = P14_47378; ({ const Value t99919[] = {Value(a2_47391), Value((-4.0)), Value(11.0), Value(22.0), sand3_47379}; invoke(t99918, NM(223), SITE(65190), t99919, uint32_t(5)); }); });
(void)({ const Value t99920 = P14_47378; ({ const Value t99921[] = {listed({listed({Value((a2_47391 - 1.0)), Value(18.0)}), listed({Value((a2_47391 + 5.5)), Value(28.0)}), listed({Value((a2_47391 + 12.0)), Value(18.0)})}), ({ const Value t99922 = P14_47378; ({ const Value t99923[] = {G.TILE_280}; invoke(t99922, NM(217), SITE(65191), t99923, uint32_t(1)); }); })}; invoke(t99920, NM(211), SITE(65192), t99921, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 14095
Value w7002(const Call& c) { (void)c;   const double W8_47659 = num(c.fn->held_()[0]);  Value __47662 = c[0]; Value e_47663 = c[1]; 
return listed({listed({Value(((-W8_47659) + (num(e_47663) * 8.7))), Value(0.0)}), listed({Value(((-W8_47659) + (num(e_47663) * 8.7))), Value(10.4)})});
}
// hall 14657
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48051 = c[0]; Value r_48052 = c[1]; Value s2_48053 = c[2]; 
(void)({ const Value t101783 = P14_48051; ({ const Value t101784[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t101786 = G.BRICKS_478; element(t101786, double(i32((num(({ const Value t101785[] = {Value(2.0)}; call(r_48052, undefined, t101785, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t101783, NM(212), SITE(66267), t101784, uint32_t(5)); }); });
(void)({ const Value t101787 = P14_48051; ({ const Value t101788[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_48053, made(SHAPE(420), {Value(1.0), Value(0.4)})}; invoke(t101787, NM(222), SITE(66268), t101788, uint32_t(10)); }); });
(void)({ const Value t101789 = P14_48051; ({ const Value t101790[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t101789, NM(212), SITE(66269), t101790, uint32_t(5)); }); });
if (less(({ const Value t101791[] = {Value(3.0)}; call(r_48052, undefined, t101791, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t101792 = P14_48051; ({ const Value t101793[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_48051, NM(200), SITE(66270))))))}; invoke(t101792, NM(213), SITE(66271), t101793, uint32_t(3)); }); });
(void)({ const Value t101794 = P14_48051; ({ const Value t101795[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t101794, NM(215), SITE(66272), t101795, uint32_t(4)); }); });
(void)({ const Value t101796 = P14_48051; ({ const Value t101797[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t101796, NM(213), SITE(66273), t101797, uint32_t(3)); }); });
}
} else {
(void)({ const Value t101798 = P14_48051; ({ const Value t101799[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t101798, NM(223), SITE(66274), t101799, uint32_t(6)); }); });
}
return undefined;
}
// r 15121
Value w7089(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_48202 = c.fn->held_()[0];  Value n3_48205 = c[0]; 
return ({ const Value t102101[] = {Value(double(i32((num(h4_48202) * 999.0)) | i32(0.0))), n3_48205}; call(G.hash_29, undefined, t102101, uint32_t(2)); });
}
// area2 16845
Value w7217(const Call& c) { (void)c;     Value t_48819 = c[0]; 
return Value(({ double t103614 = ((num(t_48819) * num(t_48819)) * num(t_48819)); (t103614 * (1.0 - (num(t_48819) / 2.0))); }));
}
// drive 19050
Value w7299(const Call& c) { (void)c;     Value o_49060 = c[0]; 
return Value(({ double t104173 = ({ Value t104171 = get(o_49060, NM(568), SITE(67907)); (num(t104171) / Jmax(5.0, num(get(o_49060, NM(150), SITE(67908))))); }); (t104173 * (1.0 - Jpow(({ Value t104172 = get(o_49060, NM(150), SITE(67909)); (num(t104172) / num(get(o_49060, NM(38), SITE(67910)))); }), 3.0))); }));
}
// ours 20032
Value w7399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49532 = c[0]; 
Value T4_49533 = get(self, NM(811), SITE(69305)); Value H6_49534 = get(T4_49533, NM(527), SITE(69306));
if (truthy(get(H6_49534, NM(81), SITE(69307)))) {
{
Value a2_49535 = get(H6_49534, NM(1416), SITE(69308));
return Value(({ double t105459 = (-G.LANE2_667); (t105459 * num(element(a2_49535, ({ double t105458 = (num(lengthOf(a2_49535, SITE(69309))) - 1.0); Jmin(t105458, Jmax(0.0, Jround((num(t_49532) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t105460[] = {get(T4_49533, NM(447), SITE(69310)), ({ Value t105462 = get(T4_49533, NM(906), SITE(69311)); add(t105462, ({ const Value t105461[] = {Value((num(get(T4_49533, NM(1441), SITE(69312))) * num(t_49532))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t105461, uint32_t(3)); })); })}; call(G.oursAt_41, undefined, t105460, uint32_t(2)); }))));
}
// edge 20279
Value w7422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49701 = c[0]; Value side7_49702 = c[1]; 
Value T4_49703 = get(self, NM(811), SITE(69620)); Value h4_49704 = ({ const Value t105773[] = {o_49701}; call(G.halfOf_675, undefined, t105773, uint32_t(1)); });
double free4_49705 = 9.0;
{ double k_49707 = 0.0;
for (; (k_49707 < 5.0); (k_49707 = (k_49707 + 1.0))) {
(void)(free4_49705 = ({ double t105780 = free4_49705; Jmin(t105780, num((truthy(get(T4_49703, NM(261), SITE(69626))) ? ({ const Value t105775 = get(T4_49703, NM(261), SITE(69621)); ({ const Value t105776[] = {({ Value t105779 = get(o_49701, NM(64), SITE(69622)); add(t105779, Value((({ double t105778 = ({ double t105777 = k_49707; (t105777 * num(get(o_49701, NM(150), SITE(69623)))); }); (t105778 * num(get(o_49701, NM(96), SITE(69624)))); }) * 0.7))); }), side7_49702}; invoke(t105775, NM(1273), SITE(69625), t105776, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_49706 = ({ const Value t105781 = get(T4_49703, NM(30), SITE(69627)); ({ const Value t105782[] = {get(o_49701, NM(64), SITE(69628))}; invoke(t105781, NM(98), SITE(69629), t105782, uint32_t(1)); }); });
return (less(side7_49702, Value(0.0), 1) ? add(Value(({ Value t105784 = ({ const Value t105783[] = {q2_49706}; call(G.nearOf_42, undefined, t105783, uint32_t(1)); }); (num(t105784) - free4_49705); })), h4_49704) : Value((num(({ Value t105786 = ({ const Value t105785[] = {q2_49706}; call(G.farOf_43, undefined, t105785, uint32_t(1)); }); add(t105786, Value(free4_49705)); })) - num(h4_49704))));
}
// tree 22385
Value w7622(const Call& c) { Globals& G = *now_; (void)c;     Value t_50574 = c[0]; 
return made(SHAPE(1349), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t108394[] = {Value((num(t_50574) * 1.7))}; call(G.sin2_709, undefined, t108394, uint32_t(1)); }))))});
}
// hare 25915
Value w7702(const Call& c) { (void)c;     Value run9_50841 = c[0]; 
return Value((truthy(run9_50841) ? 1.5 : 0.93));
}
// much 26354
Value w7723(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50908 = c[0]; 
return Value(({ Value t108945 = element(q2_50908, 1.0); (num(t108945) * (truthy(({ const Value t108943 = G.LAW_851; ({ const Value t108944[] = {element(q2_50908, 0.0)}; invoke(t108943, NM(10), SITE(72675), t108944, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// function 27002
Value w7824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2701), SITE(73401))));
}
// function 27587
Value w7838(const Call& c) { (void)c;   const Value w_51304 = c.fn->held_()[0]; const Value th_51303 = c.fn->held_()[1];  Value K_51305 = c[0]; Value i_51306 = c[1]; Value B12_51307 = c[2]; Value T4_51308 = c[3]; Value box10_51309 = c[4]; 
const Value t109987 = K_51305; needObject(t109987); Value css11_51310 = get(t109987, NM(198), SITE(73509)); Value L3_51311 = get(t109987, NM(154), SITE(73510)); Value c2_51312 = get(t109987, NM(110), SITE(73511)); Value F6_51313 = ({ const Value t109988[] = {Value(22.0)}; call(box10_51309, undefined, t109988, uint32_t(1)); }); double y_51314 = 4.75;
(void)({ const Value t109989 = c2_51312; invoke(t109989, NM(141), SITE(73512), nullptr, uint32_t(0)); });
(void)({ const Value t109990 = c2_51312; ({ const Value t109991[] = {({ const Value t109992 = B12_51307; ({ const Value t109993[] = {Value((-num(w_51304)))}; invoke(t109992, NM(90), SITE(73513), t109993, uint32_t(1)); }); }), ({ const Value t109994 = B12_51307; ({ const Value t109995[] = {Value(y_51314)}; invoke(t109994, NM(207), SITE(73514), t109995, uint32_t(1)); }); })}; invoke(t109990, NM(148), SITE(73515), t109991, uint32_t(2)); }); });
(void)({ const Value t109996 = c2_51312; ({ const Value t109997[] = {({ const Value t109998 = B12_51307; ({ const Value t109999[] = {w_51304}; invoke(t109998, NM(90), SITE(73516), t109999, uint32_t(1)); }); }), ({ const Value t110000 = B12_51307; ({ const Value t110001[] = {Value(y_51314)}; invoke(t110000, NM(207), SITE(73517), t110001, uint32_t(1)); }); })}; invoke(t109996, NM(147), SITE(73518), t109997, uint32_t(2)); }); });
(void)({ const Value t110002 = c2_51312; ({ const Value t110003[] = {({ const Value t110004 = F6_51313; ({ const Value t110005[] = {w_51304}; invoke(t110004, NM(90), SITE(73519), t110005, uint32_t(1)); }); }), ({ const Value t110006 = F6_51313; ({ const Value t110007[] = {Value(y_51314)}; invoke(t110006, NM(207), SITE(73520), t110007, uint32_t(1)); }); })}; invoke(t110002, NM(147), SITE(73521), t110003, uint32_t(2)); }); });
(void)({ const Value t110008 = c2_51312; ({ const Value t110009[] = {({ const Value t110010 = F6_51313; ({ const Value t110011[] = {Value((-num(w_51304)))}; invoke(t110010, NM(90), SITE(73522), t110011, uint32_t(1)); }); }), ({ const Value t110012 = F6_51313; ({ const Value t110013[] = {Value(y_51314)}; invoke(t110012, NM(207), SITE(73523), t110013, uint32_t(1)); }); })}; invoke(t110008, NM(147), SITE(73524), t110009, uint32_t(2)); }); });
(void)({ const Value t110014 = c2_51312; invoke(t110014, NM(146), SITE(73525), nullptr, uint32_t(0)); });
(void)({ const Value t110020 = ({ const Value t110015[] = {({ const Value t110016 = K_51305; ({ const Value t110017[] = {({ const Value t110018 = T4_51308; ({ const Value t110019[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t110018, NM(614), SITE(73526), t110019, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_51311, NM(189), SITE(73527)))))}; invoke(t110016, NM(199), SITE(73528), t110017, uint32_t(3)); }); })}; call(css11_51310, undefined, t110015, uint32_t(1)); }); set(c2_51312, NM(49), t110020, SITE(73529)); t110020; });
(void)({ const Value t110021 = c2_51312; invoke(t110021, NM(143), SITE(73530), nullptr, uint32_t(0)); });
(void)({ const Value t110022 = B12_51307; ({ const Value t110023[] = {Value((-num(w_51304))), Value(y_51314), Value((2.0 * num(w_51304))), th_51303, ({ const Value t110024 = T4_51308; ({ const Value t110025[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t110024, NM(614), SITE(73531), t110025, uint32_t(1)); }); })}; invoke(t110022, NM(235), SITE(73532), t110023, uint32_t(5)); }); });
(void)({ const Value t110026 = B12_51307; ({ const Value t110027[] = {Value((-num(w_51304))), Value((y_51314 + (num(th_51303) * 0.32))), Value((2.0 * num(w_51304))), Value((num(th_51303) * 0.36)), ({ const Value t110028[] = {({ const Value t110029 = T4_51308; ({ const Value t110030[] = {get(T4_51308, NM(848), SITE(73533))}; invoke(t110029, NM(614), SITE(73534), t110030, uint32_t(1)); }); })}; call(css11_51310, undefined, t110028, uint32_t(1)); }), Value(false)}; invoke(t110026, NM(235), SITE(73535), t110027, uint32_t(6)); }); });
if (less(get(L3_51311, NM(189), SITE(73536)), Value(0.01), 1)) {
{
(void)({ const Value t110034 = ({ const Value t110031[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t110032 = L3_51311; ({ const Value t110033[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t110032, NM(81), SITE(73537), t110033, uint32_t(4)); }); }))))}; call(css11_51310, undefined, t110031, uint32_t(2)); }); set(c2_51312, NM(49), t110034, SITE(73538)); t110034; });
(void)({ const Value t110035 = c2_51312; ({ const Value t110036[] = {({ const Value t110037 = B12_51307; ({ const Value t110038[] = {Value((-num(w_51304)))}; invoke(t110037, NM(90), SITE(73539), t110038, uint32_t(1)); }); }), Value((num(({ const Value t110039 = B12_51307; ({ const Value t110040[] = {Value(y_51314)}; invoke(t110039, NM(207), SITE(73540), t110040, uint32_t(1)); }); })) - 1.0)), Value(({ double t110041 = (2.0 * num(w_51304)); (t110041 * num(get(B12_51307, NM(200), SITE(73541)))); })), Value(1.4)}; invoke(t110035, NM(243), SITE(73542), t110036, uint32_t(4)); }); });
}
}
return undefined;
}
// until 34671
static Sleeper g8111(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_52239 = c[0]; Value t114439 = c[1]; if (t114439.undef()) t114439 = Value(60.0); Value most_52240 = t114439; 
Value t_52241 = Value(0.0);
while ((!truthy(call(f3_52239, undefined, nullptr, uint32_t(0))) && less(t_52241, most_52240, 0))) {
(void)(t_52241 = ({ Value t114440 = t_52241; add(t114440, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8111(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8111(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table 34948
Value w8151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_52344 = c[0]; Value t114849 = c[1]; if (t114849.undef()) t114849 = Value(0.0); Value x_52345 = t114849; 
Value F6_52346 = ({ const Value t114851 = ({ const Value t114850 = get(self, NM(1526), SITE(77406)); truthy(t114850) ? t114850 : Value(array()); }); ({ const Value t114852[] = {Value(function(w8152, "", 1, {}, 2))}; invoke(t114851, NM(4), SITE(77407), t114852, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_52346, SITE(77408))) || ((!truthy(get(get(S37_52344, NM(871), SITE(77409)), NM(74), SITE(77410))) && less(lengthOf(F6_52346, SITE(77411)), Value(2.0), 0)) && !truthy(get(self, NM(1704), SITE(77412)))))) {
return null;
}
Value t_52347 = element(({ const Value t114853 = F6_52346; ({ const Value t114854[] = {Value(function(w8153, "", 2, {x_52345}, 2))}; invoke(t114853, NM(21), SITE(77413), t114854, uint32_t(1)); }); }), 0.0);
(void)({ const Value t114855 = S37_52344; set(t_52347, NM(1485), t114855, SITE(77414)); t114855; });
return t_52347;
}
// function 35097
Value w8190(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_52452 = c[0]; 
return Value(((!truthy(get(t_52452, NM(1485), SITE(77712))) && ({ Value t115157 = get(t_52452, NM(0), SITE(77713)); less(t115157, Value((num(element(get(self, NM(296), SITE(77714)), 0.0)) - 1.0)), 1); })) && ({ Value t115158 = get(t_52452, NM(0), SITE(77715)); less(t115158, add(element(get(self, NM(296), SITE(77716)), 1.0), Value(1.0)), 0); })));
}
// pieces 35249
Value w8222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52574 = c[0]; 
Value out9_52575 = Value(array()); Value P14_52576 = get(self, NM(911), SITE(77930));
if (!truthy(P14_52576)) {
return out9_52575;
}
Value at14_52577 = Value(function(w8223, "at14", 1, {P14_52576, K_52574, out9_52575, self}, 2));
for (Walk t115412(get(self, NM(37), SITE(77931))); t115412.next();) { Value a2_52583 = t115412.now();
(void)({ const Value t115413[] = {a2_52583}; call(at14_52577, undefined, t115413, uint32_t(1)); });
}
for (Walk t115414(({ const Value t115415 = self; invoke(t115415, NM(240), SITE(77932), nullptr, uint32_t(0)); })); t115414.next();) { Value a2_52584 = t115414.now();
(void)({ const Value t115416[] = {a2_52584}; call(at14_52577, undefined, t115416, uint32_t(1)); });
}
for (Walk t115417(({ const Value t115418 = self; invoke(t115418, NM(240), SITE(77933), nullptr, uint32_t(0)); })); t115417.next();) { Value a2_52585 = t115417.now();
if (truthy(({ const Value t115423 = ({ const Value t115422 = ({ const Value t115421 = ({ const Value t115420 = ({ const Value t115419 = get(a2_52585, NM(908), SITE(77934)); !truthy(t115419) ? t115419 : get(a2_52585, NM(938), SITE(77935)); }); !truthy(t115420) ? t115420 : Value(!truthy(get(a2_52585, NM(933), SITE(77936)))); }); !truthy(t115421) ? t115421 : Value(!truthy(get(a2_52585, NM(910), SITE(77937)))); }); !truthy(t115422) ? t115422 : Value(!truthy(get(a2_52585, NM(450), SITE(77938)))); }); !truthy(t115423) ? t115423 : Value(!truthy(get(a2_52585, NM(410), SITE(77939)))); }))) {
(void)({ const Value t115424 = out9_52575; ({ const Value t115425[] = {listed({add(get(a2_52585, NM(88), SITE(77940)), Value(0.01)), Value(function(w8225, "", 0, {K_52574, P14_52576, a2_52585}, 2))})}; invoke(t115424, NM(5), SITE(77941), t115425, uint32_t(1)); }); });
}
}
return out9_52575;
}
// P8 36208
Value w8325(const Call& c) { Globals& G = *now_; (void)c;     Value t_53256 = c[0]; 
return (truthy(({ const Value t116835 = t_53256; !truthy(t116835) ? t116835 : Value(G.DOM6_1057); })) ? ({ const Value t116834[] = {t_53256}; construct(global(NM(348), SITE(78849)), t116834, uint32_t(1)); }) : t_53256);
}
// function 36546
Value w8331(const Call& c) { Globals& G = *now_; (void)c;     const Value t116902 = listOf(c[0]); Value w_53294 = element(t116902, 0.0); Value h4_53295 = element(t116902, 1.0); Value p_53296 = element(t116902, 2.0); Value col_53297 = element(t116902, 3.0); Value T4_53298 = element(t116902, 4.0); 
return listed({w_53294, h4_53295, ({ const Value t116903[] = {p_53296}; call(G.P8_1058, undefined, t116903, uint32_t(1)); }), col_53297, T4_53298});
}
// function 37256
Value w8364(const Call& c) { (void)c;   const Value i_53456 = c.fn->held_()[0];  Value t_53457 = c[0]; 
Value m3_53458 = ({ const Value t117233 = t_53457; ({ const Value t117234[] = {regex(TX(6580), "")}; invoke(t117233, NM(1027), SITE(79241), t117234, uint32_t(1)); }); });
if (!truthy(m3_53458)) {
throw Thrown{({ const Value t117235[] = {add(add(add(TX(6581), i_53456), TX(2664)), t_53457)}; call(global(NM(1470), SITE(79242)), undefined, t117235, uint32_t(1)); })};
}
return listed({element(m3_53458, 2.0), made(SHAPE(1443), {(truthy(element(m3_53458, 1.0)) ? TX(196) : (equal(element(m3_53458, 3.0), TX(1380)) ? TX(6582) : (equal(element(m3_53458, 3.0), TX(512)) ? TX(6583) : TX(1432)))), Value(({ double t117236 = (truthy(element(m3_53458, 4.0)) ? num(element(m3_53458, 4.0)) : 1.0); (t117236 * (equal(element(m3_53458, 3.0), TX(1363)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_53458, 3.0), TX(1386)))})});
}
// lineTo 41722
Value w8434(const Call& c) { (void)c;   Box* ox_53771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_53772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_53767 = c.fn->held_()[2]; const Value B12_53769 = c.fn->held_()[3]; const Value P14_53770 = c.fn->held_()[4];  Value x_53790 = c[0]; Value y_53791 = c[1]; 
(void)({ Value t117847 = add(x_53790, ox_53771->v); f8432(t117847, add(y_53791, oy_53772->v), B12_53769, P14_53770); });
(void)({ const Value t117848 = p_53767; ({ const Value t117849[] = {add(x_53790, ox_53771->v), add(y_53791, oy_53772->v)}; invoke(t117848, NM(147), SITE(79526), t117849, uint32_t(2)); }); });
return undefined;
}
// function 41922
Value w8454(const Call& c) { (void)c;     Value a2_53842 = c[0]; 
return element(a2_53842, 0.0);
}
// jacket 43280
Value w8521(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1380;
}
// soft_ 43359
Value w8551(const Call& c) { Globals& G = *now_; (void)c;     Value x_53899 = c[0]; Value a2_53900 = c[1]; Value b_53901 = c[2]; 
(void)(x_53899 = ({ const Value t118092[] = {Value(({ double t118093 = (num(x_53899) - num(a2_53900)); (t118093 / (num(b_53901) - num(a2_53900))); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t118092, uint32_t(3)); }));
return Value(({ double t118095 = ({ Value t118094 = x_53899; (num(t118094) * num(x_53899)); }); (t118095 * (3.0 - (2.0 * num(x_53899)))); }));
}
// h4 43453
Value w8576(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_53980 = c.fn->held_()[0];  Value e_53986 = c[0]; 
return ({ const Value t118294 = self; ({ const Value t118295[] = {add(Value(40.0), e_53986), get(k_53980, NM(92), SITE(79821))}; invoke(t118294, NM(167), SITE(79822), t118295, uint32_t(2)); }); });
}
// ageOf 43774
Value w8644(const Call& c) { Globals& G = *now_; (void)c;     Value w_54334 = c[0]; 
Value a2_54335 = ({ const Value t118931 = G.own4_1206; ({ const Value t118932[] = {w_54334}; invoke(t118931, NM(159), SITE(80028), t118932, uint32_t(1)); }); });
if (!truthy(a2_54335)) {
(void)({ const Value t118933 = G.own4_1206; ({ const Value t118934[] = {w_54334, (a2_54335 = ({ const Value t118935[] = {w_54334}; construct(G.Age_1205, t118935, uint32_t(1)); }))}; invoke(t118933, NM(162), SITE(80029), t118934, uint32_t(2)); }); });
}
return a2_54335;
}
// when 46157
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55301 = c[0]; 
return ({ const Value t120994[] = {get(q2_55301, NM(103), SITE(81372)), Value(0.28), Value(0.8)}; call(G.ease_28, undefined, t120994, uint32_t(3)); });
}
// things 46548
Value w8813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55469 = c[0]; 
Value out9_55470 = Value(array()); double G15_55471 = 620.0;
if (truthy(get(get(K_55469, NM(102), SITE(81828)), NM(432), SITE(81829)))) {
return out9_55470;
}
for (Walk t121584(get(self, NM(168), SITE(81830))); t121584.next();) { Value e_55472 = t121584.now();
if (less(get(e_55472, NM(88), SITE(81831)), Value(45.0), 3)) {
(void)({ const Value t121585 = out9_55470; ({ const Value t121586[] = {made(SHAPE(354), {get(e_55472, NM(88), SITE(81832)), Value(function(w8814, "draw", 0, {K_55469, e_55472, self}, 2))})}; invoke(t121585, NM(5), SITE(81833), t121586, uint32_t(1)); }); });
}
}
{ double i_55473 = std::floor(((num(get(K_55469, NM(99), SITE(81834))) - 90.0) / G15_55471));
for (; ({ double t121588 = i_55473; (t121588 <= std::ceil((num(add(get(K_55469, NM(100), SITE(81835)), Value(90.0))) / G15_55471))); }); (i_55473 = (i_55473 + 1.0))) {
{
Value y_55474 = ({ const Value t121589 = self; ({ const Value t121590[] = {K_55469, Value(i_55473)}; invoke(t121589, NM(1398), SITE(81836), t121590, uint32_t(2)); }); });
if (!truthy(y_55474)) {
continue;
}
Value x_55475 = ({ const Value t121591 = K_55469; ({ const Value t121592[] = {get(y_55474, NM(90), SITE(81837)), get(y_55474, NM(88), SITE(81838))}; invoke(t121591, NM(268), SITE(81839), t121592, uint32_t(2)); }); }); double m3_55476 = ({ Value t121594 = get(K_55469, NM(166), SITE(81840)); (num(t121594) / num(({ Value t121593 = get(y_55474, NM(88), SITE(81841)); add(t121593, get(K_55469, NM(257), SITE(81842))); }))); });
if ((((less(x_55475, Value((num(get(get(K_55469, NM(212), SITE(81843)), NM(0), SITE(81844))) - (14.0 * m3_55476))), 0) || less(x_55475, add(get(K_55469, NM(272), SITE(81845)), Value((14.0 * m3_55476))), 1)) || less(({ const Value t121595 = get(K_55469, NM(63), SITE(81846)); ({ const Value t121596[] = {get(y_55474, NM(90), SITE(81847)), get(y_55474, NM(88), SITE(81848))}; invoke(t121595, NM(278), SITE(81849), t121596, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_55474, NM(88), SITE(81850)), Value(52.0), 1) && (std::fabs(({ Value t121601 = ({ const Value t121597 = get(K_55469, NM(63), SITE(81851)); ({ const Value t121598[] = {Value((num(get(y_55474, NM(90), SITE(81852))) - 8.0)), get(y_55474, NM(88), SITE(81853))}; invoke(t121597, NM(6), SITE(81854), t121598, uint32_t(2)); }); }); (num(t121601) - num(({ const Value t121599 = get(K_55469, NM(63), SITE(81855)); ({ const Value t121600[] = {add(get(y_55474, NM(90), SITE(81856)), Value(8.0)), get(y_55474, NM(88), SITE(81857))}; invoke(t121599, NM(6), SITE(81858), t121600, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t121602 = out9_55470; ({ const Value t121603[] = {made(SHAPE(354), {get(y_55474, NM(88), SITE(81859)), Value(function(w8815, "draw", 0, {K_55469, y_55474, x_55475, Value(m3_55476), self}, 2))})}; invoke(t121602, NM(5), SITE(81860), t121603, uint32_t(1)); }); });
}
} }
return out9_55470;
}
// g 48183
Value w8946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56687 = c[0]; Value b_56688 = c[1]; Value c2_56689 = c[2]; Value d_56690 = c[3]; Value s2_56691 = restArgs(c, 4); 
Value q2_56692 = ({ const Value t124085 = get(self, NM(0), SITE(83899)); ({ const Value t124086[] = {a2_56687, b_56688, c2_56689, d_56690}; invoke(t124085, NM(233), SITE(83900), t124086, uint32_t(4)); }); });
(void)({ const Value t124087 = s2_56691; ({ const Value t124088[] = {Value(function(w8947, "", 1, {q2_56692}, 2))}; invoke(t124087, NM(12), SITE(83901), t124088, uint32_t(1)); }); });
return q2_56692;
}
// function 48879
Value w9032(const Call& c) { (void)c;   Box* s2_56987 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_56987->v = Value(Jmod((num(s2_56987->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 49115
Value w9069(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_57086 = c.fn->held_()[0]; const Value t_57087 = c.fn->held_()[1]; const bool late_57078 = truthy(c.fn->held_()[2]);  Value p3_57088 = c[0]; 
(void)({ const Value t125201 = p3_57088; ({ const Value t125202[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f9067(c2_57086, TX(6918), late_57078), G.INK4_1401, Value(0.008)}; invoke(t125201, NM(584), SITE(84529), t125202, uint32_t(4)); }); });
(void)({ const Value t125203 = p3_57088; ({ const Value t125204[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f9067(TX(6919), TX(6920), late_57078), G.INK4_1401, Value(0.008)}; invoke(t125203, NM(584), SITE(84530), t125204, uint32_t(4)); }); });
if (truthy(t_57087)) {
(void)({ const Value t125205 = p3_57088; ({ const Value t125206[] = {t_57087, Value(0.0), Value(0.1), Value(0.15), TX(6921)}; invoke(t125205, NM(104), SITE(84531), t125206, uint32_t(5)); }); });
}
return undefined;
}
// function 49216
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value p3_57130 = c[0]; 
for (Walk t125301(listed({Value((-0.8)), Value(0.8)})); t125301.next();) { Value a2_57131 = t125301.now();
(void)({ const Value t125302 = p3_57130; ({ const Value t125303[] = {listed({listed({a2_57131, Value(0.0)}), listed({a2_57131, Value(0.9)})}), TX(1619), Value(0.04)}; invoke(t125302, NM(168), SITE(84584), t125303, uint32_t(3)); }); });
}
(void)({ const Value t125304 = p3_57130; ({ const Value t125305[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1693), G.INK4_1401, Value(0.02)}; invoke(t125304, NM(108), SITE(84585), t125305, uint32_t(7)); }); });
(void)({ const Value t125306 = p3_57130; ({ const Value t125307[] = {TX(6944), Value(0.0), Value(0.7), Value(0.36), TX(6945)}; invoke(t125306, NM(104), SITE(84586), t125307, uint32_t(5)); }); });
return undefined;
}
// lampAt 50907
Value w9150(const Call& c) { Globals& G = *now_; (void)c;     Value e_57485 = c[0]; Value r_57486 = c[1]; Value from3_57487 = c[2]; Value to_57488 = c[3]; Value t125923 = c[4]; if (t125923.undef()) t125923 = Value(0.16); Value soft9_57489 = t125923; 
Value u_57490 = ({ const Value t125924[] = {Value(((num(({ const Value t125925[] = {from3_57487, to_57488, r_57486}; call(G.mix_26, undefined, t125925, uint32_t(3)); })) - num(e_57485)) / num(soft9_57489)))}; call(G.clamp_25, undefined, t125924, uint32_t(1)); });
return (less(u_57490, Value(0.0), 2) ? Value(0.0) : (less(u_57490, Value(1.0), 3) ? Value(1.0) : ({ const Value t125926[] = {u_57490}; call(G.S5_1505, undefined, t125926, uint32_t(1)); })));
}
// swing 51071
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_57532 = c[0]; Value view10_57533 = c[1]; 
return ({ Obj* t126041 = object(4); copyInto(t126041, sky2_57532); t126041->put(NM(230), ({ Obj* t126042 = object(3); copyInto(t126042, get(sky2_57532, NM(230), SITE(85018))); t126042->put(NM(1603), get(get(sky2_57532, NM(230), SITE(85019)), NM(301), SITE(85020))); t126042->put(NM(301), add(view10_57533, ({ const Value t126043[] = {Value((num(get(get(sky2_57532, NM(230), SITE(85021)), NM(301), SITE(85022))) - num(view10_57533)))}; call(G.squeeze_1518, undefined, t126043, uint32_t(1)); }))); Value{t126042}; })); t126041->put(NM(299), ({ Obj* t126044 = object(2); copyInto(t126044, get(sky2_57532, NM(299), SITE(85023))); t126044->put(NM(301), add(view10_57533, ({ const Value t126045[] = {Value((num(get(get(sky2_57532, NM(299), SITE(85024)), NM(301), SITE(85025))) - num(view10_57533)))}; call(G.squeeze_1518, undefined, t126045, uint32_t(1)); }))); Value{t126044}; })); t126041->put(NM(493), ({ Value t126047; t126047 = ({ const Value t126048 = get(sky2_57532, NM(493), SITE(85026)); if (t126048.none()) goto L126046; ({ const Value t126049[] = {Value(function(w9165, "", 1, {view10_57533}, 2))}; invoke(t126048, NM(41), SITE(85027), t126049, uint32_t(1)); }); }); L126046: t126047; })); Value{t126041}; });
}
// valley 51449
Value w9185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57603 = c[0]; Value z_57604 = c[1]; Value t126222 = c[2]; if (t126222.undef()) t126222 = Value(0.0); Value side7_57605 = t126222; 
Value d_57606 = (truthy(get(get(get(self, NM(30), SITE(85197)), NM(63), SITE(85198)), NM(109), SITE(85199))) ? ({ const Value t126223 = self; ({ const Value t126224[] = {X_57603, z_57604}; invoke(t126223, NM(2838), SITE(85196), t126224, uint32_t(2)); }); }) : Value(0.0));
Value w_57607 = get(self, NM(30), SITE(85200));
if ((({ Value t126225 = get(self, NM(2458), SITE(85201)); equal(t126225, ({ 0.0; undefined; })); }) || (std::fabs((num(X_57603) - num(get(self, NM(2458), SITE(85202))))) > 2000.0))) {
{
(void)({ const Value t126226 = X_57603; set(self, NM(2458), t126226, SITE(85203)); t126226; });
(void)({ const Value t126229 = ({ const Value t126227 = w_57607; ({ const Value t126228[] = {Value((num(X_57603) - 5200.0)), add(X_57603, Value(5200.0)), TX(44)}; invoke(t126227, NM(73), SITE(85204), t126228, uint32_t(3)); }); }); set(self, NM(1395), t126229, SITE(85205)); t126229; });
}
}
for (Walk t126230(get(self, NM(1395), SITE(85206))); t126230.next();) { Value b_57608 = t126230.now();
{
if (truthy(get(b_57608, NM(350), SITE(85207)))) {
{
if (less(z_57604, Value(2600.0), 1)) {
continue;
}
double e_57612 = ({ double t126231 = (num(X_57603) - num(get(b_57608, NM(64), SITE(85208)))); Jmin(t126231, (num(get(b_57608, NM(65), SITE(85209))) - num(X_57603))); });
if ((e_57612 > 0.0)) {
(void)(d_57606 = Value(({ Value t126237 = d_57606; Jmax(num(t126237), ({ double t126236 = ({ Value t126234 = get(b_57608, NM(430), SITE(85210)); Jmax(num(t126234), num(add(({ const Value t126232 = w_57607; ({ const Value t126233[] = {X_57603}; invoke(t126232, NM(344), SITE(85211), t126233, uint32_t(1)); }); }), Value(2.5)))); }); (t126236 * num(({ const Value t126235[] = {Value(e_57612), Value(0.0), Value(34.0)}; call(G.ease_28, undefined, t126235, uint32_t(3)); }))); })); })));
}
continue;
}
}
Value c2_57609 = ({ double t126241 = (num(({ Value t126238 = get(b_57608, NM(64), SITE(85212)); add(t126238, get(b_57608, NM(65), SITE(85213))); })) / 2.0); add(Value(t126241), ({ const Value t126239 = self; ({ const Value t126240[] = {b_57608, z_57604, side7_57605}; invoke(t126239, NM(620), SITE(85214), t126240, uint32_t(3)); }); })); }); double half5_57610 = ({ double t126242 = (num(get(b_57608, NM(11), SITE(85215))) / 2.0); (t126242 + ((num(z_57604) - 60.0) * 0.06)); }); double u_57611 = (std::fabs((num(X_57603) - num(c2_57609))) / half5_57610);
if (((u_57611 < 1.0) && less(z_57604, Value(2600.0), 0))) {
(void)(d_57606 = Value(({ Value t126247 = d_57606; Jmax(num(t126247), ({ double t126246 = ({ Value t126244 = get(b_57608, NM(430), SITE(85216)); (num(t126244) * (1.0 - num(({ const Value t126243[] = {Value(u_57611), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t126243, uint32_t(3)); })))); }); (t126246 * (1.0 - num(({ const Value t126245[] = {z_57604, Value(500.0), Value(2600.0)}; call(G.ease_28, undefined, t126245, uint32_t(3)); })))); })); })));
}
}
}
return d_57606;
}
// cuts 51638
Value w9203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57740 = c[0]; Value b_57741 = c[1]; 
Value w_57742 = get(self, NM(30), SITE(85425)); double G15_57743 = 420.0; Value out9_57744 = Value(array());
{ double i_57745 = (std::floor((num(a2_57740) / G15_57743)) - 1.0);
for (; ({ double t126526 = i_57745; (t126526 <= (std::floor((num(b_57741) / G15_57743)) + 1.0)); }); (i_57745 = (i_57745 + 1.0))) {
{
Value q2_57746 = ({ const Value t126528 = self; Value t126527 = get(t126528, NM(77), SITE(85426)); if (!truthy(t126527)) { t126527 = construct(global(NM(375), SITE(85428)), nullptr, uint32_t(0)); set(t126528, NM(77), t126527, SITE(85427)); } t126527; });
Value c2_57747 = ({ const Value t126529 = q2_57746; ({ const Value t126530[] = {Value(i_57745)}; invoke(t126529, NM(159), SITE(85429), t126530, uint32_t(1)); }); });
if (({ Value t126531 = c2_57747; equal(t126531, ({ 0.0; undefined; })); })) {
{
double X_57748 = ((i_57745 + 0.5) * G15_57743); Value r_57749 = ({ const Value t126532 = w_57742; ({ const Value t126533[] = {Value(X_57748), Value(12.0)}; invoke(t126532, NM(6), SITE(85430), t126533, uint32_t(2)); }); }); Value R3_57750 = ({ Value t126534 = get(self, NM(351), SITE(85431)); element(t126534, get(r_57749, NM(355), SITE(85432))); }); Value p_57751 = ({ const Value t126535 = get(R3_57750, NM(1340), SITE(85433)); truthy(t126535) ? t126535 : Value(0.0); }); double half5_57752 = (60.0 + (135.0 * num(({ const Value t126536[] = {get(w_57742, NM(86), SITE(85434)), Value(981.0), Value(i_57745)}; call(G.hash_29, undefined, t126536, uint32_t(3)); }))));
(void)(c2_57747 = null);
if (less(({ const Value t126537[] = {get(w_57742, NM(86), SITE(85435)), Value(980.0), Value(i_57745)}; call(G.hash_29, undefined, t126537, uint32_t(3)); }), p_57751, 0)) {
{
(void)(c2_57747 = made(SHAPE(1527), {Value((X_57748 - half5_57752)), Value((X_57748 + half5_57752)), Value(({ double t126539 = (truthy(get(R3_57750, NM(2840), SITE(85436))) ? 4.5 : 3.5); (t126539 + (5.5 * Jpow(num(({ const Value t126538[] = {get(w_57742, NM(86), SITE(85437)), Value(982.0), Value(i_57745)}; call(G.hash_29, undefined, t126538, uint32_t(3)); })), 2.0))); })), get(r_57749, NM(355), SITE(85438)), Value(((num(({ const Value t126540[] = {get(w_57742, NM(86), SITE(85439)), Value(983.0), Value(i_57745)}; call(G.hash_29, undefined, t126540, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t126541[] = {get(w_57742, NM(86), SITE(85440)), Value(984.0), Value(i_57745)}; call(G.hash_29, undefined, t126541, uint32_t(3)); }), Value(0.5), 0)), Value(i_57745)}));
for (Walk t126542(({ const Value t126543 = w_57742; ({ const Value t126544[] = {Value((num(get(c2_57747, NM(75), SITE(85441))) - 90.0)), add(get(c2_57747, NM(76), SITE(85442)), Value(90.0))}; invoke(t126543, NM(73), SITE(85443), t126544, uint32_t(2)); }); })); t126542.next();) { Value o_57753 = t126542.now();
if (truthy(({ const bool t126549 = ((((equal(get(o_57753, NM(9), SITE(85444)), TX(44)) || equal(get(o_57753, NM(9), SITE(85445)), TX(46))) || equal(get(o_57753, NM(9), SITE(85446)), TX(45))) || equal(get(o_57753, NM(9), SITE(85447)), TX(17))) || equal(get(o_57753, NM(9), SITE(85448)), TX(40))); t126549 ? Value(t126549) : ({ const Value t126548 = ({ const bool t126547 = equal(get(o_57753, NM(9), SITE(85449)), TX(165)); !t126547 ? Value(t126547) : ({ const Value t126546 = ({ const Value t126545 = get(R3_57750, NM(439), SITE(85450)); truthy(t126545) ? t126545 : get(R3_57750, NM(636), SITE(85451)); }); truthy(t126546) ? t126546 : Value(less(get(o_57753, NM(88), SITE(85452)), Value(260.0), 0)); }); }); !truthy(t126548) ? t126548 : Value((std::fabs((num(get(o_57753, NM(64), SITE(85453))) - X_57748)) < (half5_57752 + 60.0))); }); }))) {
(void)(c2_57747 = null);
}
}
}
}
if (truthy(({ const Value t126554 = c2_57747; !truthy(t126554) ? t126554 : ({ const Value t126552 = ({ const Value t126550 = get(self, NM(309), SITE(85454)); ({ const Value t126551[] = {Value((num(get(c2_57747, NM(75), SITE(85455))) - 200.0)), add(get(c2_57747, NM(76), SITE(85456)), Value(200.0))}; invoke(t126550, NM(73), SITE(85457), t126551, uint32_t(2)); }); }); ({ const Value t126553[] = {Value(function(w9204, "", 1, {Value(X_57748), Value(half5_57752)}, 2))}; invoke(t126552, NM(8), SITE(85458), t126553, uint32_t(1)); }); }); }))) {
(void)(c2_57747 = null);
}
if (less(get(q2_57746, NM(160), SITE(85459)), Value(60.0), 1)) {
(void)({ const Value t126555 = q2_57746; invoke(t126555, NM(161), SITE(85460), nullptr, uint32_t(0)); });
}
(void)({ const Value t126556 = q2_57746; ({ const Value t126557[] = {Value(i_57745), c2_57747}; invoke(t126556, NM(162), SITE(85461), t126557, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t126559 = ({ const Value t126558 = c2_57747; !truthy(t126558) ? t126558 : Value(less(get(c2_57747, NM(76), SITE(85462)), a2_57740, 1)); }); !truthy(t126559) ? t126559 : Value(less(get(c2_57747, NM(75), SITE(85463)), b_57741, 0)); }))) {
(void)({ const Value t126560 = out9_57744; ({ const Value t126561[] = {c2_57747}; invoke(t126560, NM(5), SITE(85464), t126561, uint32_t(1)); }); });
}
}
} }
return out9_57744;
}
// function 57459
Value w9399(const Call& c) { (void)c;     Value R3_58931 = c[0]; 
return ({ const Value t129412 = get(R3_58931, NM(880), SITE(87129)); truthy(t129412) ? t129412 : Value(0.0); });
}
// snowy3 57940
Value w9443(const Call& c) { (void)c;     Value K_59037 = c[0]; 
return Value(less(get(K_59037, NM(307), SITE(87277)), Value(0.4), 1));
}
// chestnuts 58050
Value w9458(const Call& c) { Globals& G = *now_; (void)c;     Value K_59121 = c[0]; Value q2_59122 = c[1]; Value T4_59123 = c[2]; 
Value P14_59124 = f92(K_59121, T4_59123, undefined); double glow3_59125 = (0.4 + (0.4 * num(get(get(K_59121, NM(154), SITE(87353)), NM(189), SITE(87354)))));
(void)({ const Value t129712 = P14_59124; ({ const Value t129713[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t129712, NM(223), SITE(87355), t129713, uint32_t(5)); }); });
(void)({ const Value t129714 = P14_59124; ({ const Value t129715[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t129714, NM(216), SITE(87356), t129715, uint32_t(5)); }); });
(void)({ const Value t129716 = P14_59124; ({ const Value t129717[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t129718 = K_59121; ({ const Value t129719[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_59125)}; invoke(t129718, NM(198), SITE(87357), t129719, uint32_t(2)); }); })}; invoke(t129716, NM(212), SITE(87358), t129717, uint32_t(5)); }); });
(void)({ const Value t129720 = P14_59124; ({ const Value t129721[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t129720, NM(228), SITE(87359), t129721, uint32_t(7)); }); });
(void)({ const Value t129722[] = {P14_59124, TX(7083), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1704, undefined, t129722, uint32_t(7)); });
if (less(get(get(K_59121, NM(102), SITE(87360)), NM(83), SITE(87361)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t129723[] = {K_59121, q2_59122, Value((-1.6)), made(SHAPE(1543), {Value(1.0), Value(3.0), TX(7084), TX(616)})}; call(G.one3_1698, undefined, t129723, uint32_t(4)); });
{ double e_59126 = 0.0;
for (; (e_59126 < 3.0); (e_59126 = (e_59126 + 1.0))) {
(void)({ const Value t129725[] = {K_59121, q2_59122, Value((3.4 + e_59126)), made(SHAPE(1542), {Value((-1.0)), Value(3.0), TX(6336), ((e_59126 == 1.0) ? TX(614) : ({ 0.0; undefined; }))}), Value((e_59126 + 1.0))}; call(G.one3_1698, undefined, t129725, uint32_t(5)); });
} }
return undefined;
}
// function 58603
Value w9509(const Call& c) { Globals& G = *now_; (void)c;     Value e_59363 = c[0]; 
return ({ const Value t130258 = ({ const Value t130257[] = {e_59363}; call(G.day3_1708, undefined, t130257, uint32_t(1)); }); !truthy(t130258) ? t130258 : Value(less(get(get(e_59363, NM(102), SITE(87678)), NM(344), SITE(87679)), Value(1700.0), 1)); });
}
// function 58940
Value w9545(const Call& c) { (void)c;   const Value f3_59503 = c.fn->held_()[0];  Value __59504 = c[0]; Value i_59505 = c[1]; 
return ({ const Value t130596[] = {add(i_59505, Value(1.0))}; call(f3_59503, undefined, t130596, uint32_t(1)); });
}
// stick 58946
Value w9548(const Call& c) { (void)c;     Value x02_59509 = c[0]; Value y02_59510 = c[1]; Value x12_59511 = c[2]; Value y12_59512 = c[3]; Value w0_59513 = c[4]; Value t130600 = c[5]; if (t130600.undef()) t130600 = w0_59513; Value w1_59514 = t130600; 
double d_59515 = ({ const double t130602 = ({ double t130601 = (num(x12_59511) - num(x02_59509)); Jhypot(t130601, (num(y12_59512) - num(y02_59510))); }); truthy(t130602) ? t130602 : 1.0; }); double a2_59516 = ((-(num(y12_59512) - num(y02_59510))) / d_59515); double b_59517 = ((num(x12_59511) - num(x02_59509)) / d_59515);
return listed({listed({add(x02_59509, Value((a2_59516 * num(w0_59513)))), add(y02_59510, Value((b_59517 * num(w0_59513))))}), listed({add(x12_59511, Value((a2_59516 * num(w1_59514)))), add(y12_59512, Value((b_59517 * num(w1_59514))))}), listed({Value((num(x12_59511) - (a2_59516 * num(w1_59514)))), Value((num(y12_59512) - (b_59517 * num(w1_59514))))}), listed({Value((num(x02_59509) - (a2_59516 * num(w0_59513)))), Value((num(y02_59510) - (b_59517 * num(w0_59513))))})});
}
// wood4 59573
Value f9588(Value q2_59708, Value T4_59701) { 
return ({ const Value t131074 = T4_59701; ({ const Value t131075[] = {({ Value t131076 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t131076, double(i32((num(q2_59708) * 4.0)) | i32(0.0))); })}; invoke(t131074, NM(206), SITE(88124), t131075, uint32_t(1)); }); });
}
// solar 59710
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value K_59782 = c[0]; Value i_59783 = c[1]; Value T4_59784 = c[2]; 
const Value t131293 = K_59782; needObject(t131293); Value c2_59785 = get(t131293, NM(110), SITE(88254)); Value css11_59786 = get(t131293, NM(198), SITE(88255)); Value L3_59787 = get(t131293, NM(154), SITE(88256)); Value sun_59788 = get(L3_59787, NM(230), SITE(88257));
(void)({ const double t131294 = 0.8; set(get(K_59782, NM(110), SITE(88258)), NM(144), Value(t131294), SITE(88259)); t131294; });
{ double j_59789 = 0.0;
for (; (j_59789 < 3.0); (j_59789 = (j_59789 + 1.0))) {
{
Value x_59790 = ({ const Value t131296 = K_59782; ({ const Value t131297[] = {({ Value t131301 = ({ Value t131298 = get(i_59783, NM(64), SITE(88260)); add(t131298, Value(((j_59789 - 1.0) * 900.0))); }); add(t131301, Value((200.0 * num(({ const Value t131299 = T4_59784; ({ const Value t131300[] = {Value(j_59789)}; invoke(t131299, NM(108), SITE(88261), t131300, uint32_t(1)); }); }))))); }), get(i_59783, NM(88), SITE(88262))}; invoke(t131296, NM(268), SITE(88263), t131297, uint32_t(2)); }); }); Value P14_59791 = ({ const Value t131302[] = {K_59782, x_59790, get(T4_59784, NM(33), SITE(88264)), Value((num(get(T4_59784, NM(200), SITE(88265))) * 1.5)), get(T4_59784, NM(204), SITE(88266))}; call(G.pen4_1731, undefined, t131302, uint32_t(5)); });
(void)({ const Value t131306 = ({ const Value t131303[] = {({ const Value t131304 = K_59782; ({ const Value t131305[] = {get(L3_59787, NM(246), SITE(88267)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_59787, NM(231), SITE(88268)))))}; invoke(t131304, NM(199), SITE(88269), t131305, uint32_t(3)); }); }), Value(0.7)}; call(css11_59786, undefined, t131303, uint32_t(2)); }); set(c2_59785, NM(49), t131306, SITE(88270)); t131306; });
{ double e_59792 = 0.0;
for (; (e_59792 < 26.0); (e_59792 = (e_59792 + 1.0))) {
{
double a2_59793 = ((e_59792 - 12.5) * 22.0);
(void)({ const Value t131308 = c2_59785; ({ const Value t131309[] = {({ const Value t131310 = P14_59791; ({ const Value t131311[] = {Value(a2_59793)}; invoke(t131310, NM(90), SITE(88271), t131311, uint32_t(1)); }); }), ({ const Value t131312 = P14_59791; ({ const Value t131313[] = {Value(((-1.0) - (6.0 * num(({ const Value t131314[] = {Value(e_59792), Value(3.0)}; call(G.hash_29, undefined, t131314, uint32_t(2)); })))))}; invoke(t131312, NM(207), SITE(88272), t131313, uint32_t(1)); }); }), Value((15.0 * num(get(P14_59791, NM(200), SITE(88273))))), Value(1.1)}; invoke(t131308, NM(243), SITE(88274), t131309, uint32_t(4)); }); });
}
} }
(void)({ const Value t131315 = P14_59791; ({ const Value t131316[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t131317 = T4_59784; ({ const Value t131318[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t131317, NM(206), SITE(88275), t131318, uint32_t(1)); }); })}; invoke(t131315, NM(211), SITE(88276), t131316, uint32_t(2)); }); });
(void)({ const Value t131319 = P14_59791; ({ const Value t131320[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_59788, Value(0.2), 1) ? ({ const Value t131321[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_59788))))}; call(css11_59786, undefined, t131321, uint32_t(2)); }) : ({ const Value t131322 = T4_59784; ({ const Value t131323[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t131322, NM(206), SITE(88277), t131323, uint32_t(1)); }); }))}; invoke(t131319, NM(212), SITE(88278), t131320, uint32_t(5)); }); });
if (less(sun_59788, Value(0.2), 1)) {
(void)({ const Value t131324[] = {K_59782, x_59790, ({ const Value t131325 = P14_59791; ({ const Value t131326[] = {Value(131.0)}; invoke(t131325, NM(207), SITE(88279), t131326, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_59788)))}; call(G.glow_1732, undefined, t131324, uint32_t(6)); });
}
(void)({ const Value t131327 = T4_59784; ({ const Value t131328[] = {Value(({ double t131331 = ((j_59789 - 1.0) * 900.0); (t131331 + (200.0 * num(({ const Value t131329 = T4_59784; ({ const Value t131330[] = {Value(j_59789)}; invoke(t131329, NM(108), SITE(88280), t131330, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t131327, NM(1080), SITE(88281), t131328, uint32_t(2)); }); });
}
} }
return undefined;
}
// trailers 59778
Value w9598(const Call& c) { Globals& G = *now_; (void)c;     Value K_59825 = c[0]; Value i_59826 = c[1]; Value T4_59827 = c[2]; 
const Value t131476 = T4_59827; needObject(t131476); Value r_59828 = get(t131476, NM(108), SITE(88367)); Value P14_59829 = ({ const Value t131477[] = {K_59825, get(T4_59827, NM(90), SITE(88368)), add(get(T4_59827, NM(33), SITE(88369)), Value(1.0)), get(T4_59827, NM(200), SITE(88370)), get(T4_59827, NM(204), SITE(88371))}; call(G.pen4_1731, undefined, t131477, uint32_t(5)); }); Value mat5_59830 = ({ const Value t131478[] = {K_59825}; call(G.near5_1729, undefined, t131478, uint32_t(1)); }); const Value t131479 = K_59825; needObject(t131479); Value c2_59831 = get(t131479, NM(110), SITE(88372)); Value L3_59832 = get(t131479, NM(154), SITE(88373)); Value silver_59833 = listed({({ const Value t131480[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_59830, undefined, t131480, uint32_t(1)); }), ({ const Value t131481[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_59830, undefined, t131481, uint32_t(1)); }), ({ const Value t131482[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_59830, undefined, t131482, uint32_t(1)); })});
(void)({ const double t131483 = 1.0; set(c2_59831, NM(144), Value(t131483), SITE(88374)); t131483; });
{ double j_59838 = 0.0;
for (; (j_59838 < 3.0); (j_59838 = (j_59838 + 1.0))) {
{
double a2_59839 = ((-17.0) + (j_59838 * 13.0)); double w_59840 = (6.6 + (1.4 * num(({ const Value t131485[] = {Value(j_59838)}; call(r_59828, undefined, t131485, uint32_t(1)); }))));
(void)({ const Value t131486 = P14_59829; ({ const Value t131487[] = {Value((a2_59839 + (w_59840 * 0.5))), Value(0.36), Value(0.36), ({ const Value t131488[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_59830, undefined, t131488, uint32_t(1)); }), Value(true)}; invoke(t131486, NM(215), SITE(88375), t131487, uint32_t(5)); }); });
(void)({ const Value t131489 = c2_59831; invoke(t131489, NM(141), SITE(88376), nullptr, uint32_t(0)); });
Value X_59841 = get(P14_59829, NM(90), SITE(88377)); Value Y_59842 = get(P14_59829, NM(207), SITE(88378));
(void)({ const Value t131490 = c2_59831; ({ const Value t131491[] = {({ const Value t131492[] = {Value(a2_59839)}; call(X_59841, undefined, t131492, uint32_t(1)); }), ({ const Value t131493[] = {Value(0.6)}; call(Y_59842, undefined, t131493, uint32_t(1)); })}; invoke(t131490, NM(148), SITE(88379), t131491, uint32_t(2)); }); });
(void)({ const Value t131494 = c2_59831; ({ const Value t131495[] = {({ const Value t131496[] = {Value((a2_59839 - 0.5))}; call(X_59841, undefined, t131496, uint32_t(1)); }), ({ const Value t131497[] = {Value(2.7)}; call(Y_59842, undefined, t131497, uint32_t(1)); }), ({ const Value t131498[] = {Value((a2_59839 + 1.5))}; call(X_59841, undefined, t131498, uint32_t(1)); }), ({ const Value t131499[] = {Value(2.85)}; call(Y_59842, undefined, t131499, uint32_t(1)); })}; invoke(t131494, NM(329), SITE(88380), t131495, uint32_t(4)); }); });
(void)({ const Value t131500 = c2_59831; ({ const Value t131501[] = {({ const Value t131502[] = {Value(((a2_59839 + w_59840) - 1.5))}; call(X_59841, undefined, t131502, uint32_t(1)); }), ({ const Value t131503[] = {Value(2.85)}; call(Y_59842, undefined, t131503, uint32_t(1)); })}; invoke(t131500, NM(147), SITE(88381), t131501, uint32_t(2)); }); });
(void)({ const Value t131504 = c2_59831; ({ const Value t131505[] = {({ const Value t131506[] = {Value(((a2_59839 + w_59840) + 0.5))}; call(X_59841, undefined, t131506, uint32_t(1)); }), ({ const Value t131507[] = {Value(2.7)}; call(Y_59842, undefined, t131507, uint32_t(1)); }), ({ const Value t131508[] = {Value((a2_59839 + w_59840))}; call(X_59841, undefined, t131508, uint32_t(1)); }), ({ const Value t131509[] = {Value(0.6)}; call(Y_59842, undefined, t131509, uint32_t(1)); })}; invoke(t131504, NM(329), SITE(88382), t131505, uint32_t(4)); }); });
(void)({ const Value t131510 = c2_59831; invoke(t131510, NM(146), SITE(88383), nullptr, uint32_t(0)); });
(void)({ const Value t131511 = element(silver_59833, j_59838); set(c2_59831, NM(49), t131511, SITE(88384)); t131511; });
(void)({ const Value t131512 = c2_59831; invoke(t131512, NM(143), SITE(88385), nullptr, uint32_t(0)); });
(void)({ const Value t131513 = get(T4_59827, NM(204), SITE(88386)); set(c2_59831, NM(140), t131513, SITE(88387)); t131513; });
(void)({ const Value t131514 = c2_59831; invoke(t131514, NM(145), SITE(88388), nullptr, uint32_t(0)); });
(void)({ const Value t131515 = P14_59829; ({ const Value t131516[] = {listed({listed({listed({Value((a2_59839 - 0.1)), Value(1.1)}), listed({Value(((a2_59839 + w_59840) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_59839 + (w_59840 * 0.3))), Value(0.6)}), listed({Value((a2_59839 + (w_59840 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_59839 + (w_59840 * 0.72))), Value(0.6)}), listed({Value((a2_59839 + (w_59840 * 0.72))), Value(2.8)})})}), ({ const Value t131517 = K_59825; ({ const Value t131518[] = {G.BLACK8_1726, Value(0.2)}; invoke(t131517, NM(198), SITE(88389), t131518, uint32_t(2)); }); }), Value(0.7)}; invoke(t131515, NM(213), SITE(88390), t131516, uint32_t(3)); }); });
(void)({ const Value t131519 = P14_59829; ({ const Value t131520[] = {Value((a2_59839 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t131521[] = {K_59825, ({ const Value t131522[] = {Value((10.0 + j_59838))}; call(r_59828, undefined, t131522, uint32_t(1)); })}; call(G.pane2_1730, undefined, t131521, uint32_t(2)); })}; invoke(t131519, NM(212), SITE(88391), t131520, uint32_t(5)); }); });
(void)({ const Value t131523 = P14_59829; ({ const Value t131524[] = {Value((a2_59839 + (w_59840 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t131525[] = {({ Value t131526 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t131526, j_59838); })}; call(mat5_59830, undefined, t131525, uint32_t(1)); })}; invoke(t131523, NM(212), SITE(88392), t131524, uint32_t(5)); }); });
(void)({ const Value t131527 = P14_59829; ({ const Value t131528[] = {Value((a2_59839 + (w_59840 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t131529[] = {K_59825, ({ const Value t131530[] = {Value((14.0 + j_59838))}; call(r_59828, undefined, t131530, uint32_t(1)); })}; call(G.pane2_1730, undefined, t131529, uint32_t(2)); })}; invoke(t131527, NM(212), SITE(88393), t131528, uint32_t(5)); }); });
(void)({ const Value t131531 = P14_59829; ({ const Value t131532[] = {Value(((a2_59839 + w_59840) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t131533[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_59830, undefined, t131533, uint32_t(1)); }), Value(false)}; invoke(t131531, NM(212), SITE(88394), t131532, uint32_t(6)); }); });
if ((j_59838 < 2.0)) {
{
(void)({ const Value t131534 = P14_59829; ({ const Value t131535[] = {listed({listed({Value((a2_59839 + (w_59840 * 0.36))), Value(2.55)}), listed({Value(((a2_59839 + (w_59840 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_59839 + w_59840) + 0.6)), Value(2.5)}), listed({Value(((a2_59839 + w_59840) + 1.0)), Value(2.15)})}), ({ const Value t131536[] = {({ Value t131537 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t131537, j_59838); })}; call(mat5_59830, undefined, t131536, uint32_t(1)); })}; invoke(t131534, NM(211), SITE(88395), t131535, uint32_t(2)); }); });
(void)({ const Value t131538 = P14_59829; ({ const Value t131539[] = {listed({listed({listed({Value(((a2_59839 + w_59840) + 0.9)), Value(2.2)}), listed({Value(((a2_59839 + w_59840) + 0.9)), Value(0.0)})})})}; invoke(t131538, NM(213), SITE(88396), t131539, uint32_t(1)); }); });
}
}
}
} }
Value l_59834 = Value(array()); Value bulbs2_59835 = Value(array());
{ double j_59843 = 0.0;
for (; (j_59843 < 3.0); (j_59843 = (j_59843 + 1.0))) {
{
double a2_59844 = ((-17.0) + (j_59843 * 13.0)); double b_59845 = (a2_59844 + 13.0);
{ double e_59846 = 0.0;
for (; (e_59846 <= 8.0); (e_59846 = (e_59846 + 1.0))) {
{
double u_59847 = (e_59846 / 8.0); double y_59848 = (4.3 - (1.1 * std::sin((u_59847 * M_PI))));
(void)({ const Value t131542 = l_59834; ({ const Value t131543[] = {listed({({ const Value t131544[] = {Value(a2_59844), Value(b_59845), Value(u_59847)}; call(G.mix_26, undefined, t131544, uint32_t(3)); }), Value(y_59848)})}; invoke(t131542, NM(5), SITE(88397), t131543, uint32_t(1)); }); });
(void)({ const Value t131545 = bulbs2_59835; ({ const Value t131546[] = {listed({({ const Value t131547[] = {Value(a2_59844), Value(b_59845), Value(u_59847)}; call(G.mix_26, undefined, t131547, uint32_t(3)); }), Value((y_59848 - 0.14)), Value(({ double t131548 = e_59846; (t131548 + (j_59843 * 9.0)); }))})}; invoke(t131545, NM(5), SITE(88398), t131546, uint32_t(1)); }); });
}
} }
(void)({ const Value t131549 = P14_59829; ({ const Value t131550[] = {listed({listed({listed({Value(a2_59844), Value(0.0)}), listed({Value(a2_59844), Value(4.3)})})})}; invoke(t131549, NM(213), SITE(88399), t131550, uint32_t(1)); }); });
}
} }
(void)({ const Value t131551 = P14_59829; ({ const Value t131552[] = {listed({l_59834}), ({ const Value t131553 = K_59825; ({ const Value t131554[] = {G.BLACK8_1726, Value(0.4)}; invoke(t131553, NM(198), SITE(88400), t131554, uint32_t(2)); }); }), Value(0.7)}; invoke(t131551, NM(213), SITE(88401), t131552, uint32_t(3)); }); });
if (less(get(L3_59832, NM(189), SITE(88402)), Value(0.01), 1)) {
for (Walk t131555(bulbs2_59835); t131555.next();) { const Value t131556 = listOf(t131555.now()); Value a2_59849 = element(t131556, 0.0); Value b_59850 = element(t131556, 1.0); Value e_59851 = element(t131556, 2.0);
{
(void)({ const Value t131560 = ({ const Value t131557 = K_59825; ({ const Value t131558[] = {({ Value t131559 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t131559, Jmod(num(e_59851), 3.0)); }), get(L3_59832, NM(189), SITE(88403))}; invoke(t131557, NM(198), SITE(88404), t131558, uint32_t(2)); }); }); set(c2_59831, NM(49), t131560, SITE(88405)); t131560; });
(void)({ const Value t131561 = c2_59831; ({ const Value t131562[] = {Value((num(({ const Value t131563 = P14_59829; ({ const Value t131564[] = {a2_59849}; invoke(t131563, NM(90), SITE(88406), t131564, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t131565 = P14_59829; ({ const Value t131566[] = {b_59850}; invoke(t131565, NM(207), SITE(88407), t131566, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t131561, NM(243), SITE(88408), t131562, uint32_t(4)); }); });
}
}
}
Value pink_59836 = ({ const Value t131567[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_59830, undefined, t131567, uint32_t(1)); });
for (Walk t131568(listed({Value(21.6), Value(23.0)})); t131568.next();) { Value a2_59852 = t131568.now();
{
(void)({ const Value t131569 = P14_59829; ({ const Value t131570[] = {listed({listed({listed({a2_59852, Value(0.0)}), listed({a2_59852, Value(0.6)})})})}; invoke(t131569, NM(213), SITE(88409), t131570, uint32_t(1)); }); });
(void)({ const Value t131571 = P14_59829; ({ const Value t131572[] = {listed({listed({Value((num(a2_59852) - 0.32)), Value(0.62)}), listed({add(a2_59852, Value(0.1)), Value(0.9)}), listed({add(a2_59852, Value(0.26)), Value(0.74)}), listed({add(a2_59852, Value(0.06)), Value(0.56)})}), pink_59836, Value(false)}; invoke(t131571, NM(211), SITE(88410), t131572, uint32_t(3)); }); });
(void)({ const Value t131573 = P14_59829; ({ const Value t131574[] = {listed({listed({listed({add(a2_59852, Value(0.2)), Value(0.74)}), listed({add(a2_59852, Value(0.34)), Value(1.02)}), listed({add(a2_59852, Value(0.22)), Value(1.18)}), listed({add(a2_59852, Value(0.4)), Value(1.12)})})}), pink_59836, Value(1.3)}; invoke(t131573, NM(213), SITE(88411), t131574, uint32_t(3)); }); });
}
}
double camp2_59837 = ({ Value t131578 = ({ const Value t131575[] = {K_59825, ({ const Value t131576[] = {Value(66.0)}; call(r_59828, undefined, t131576, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1763, undefined, t131575, uint32_t(4)); }); (num(t131578) * (1.0 - num(({ const Value t131577[] = {get(get(K_59825, NM(102), SITE(88412)), NM(83), SITE(88413)), Value(0.04), Value(0.16)}; call(G.ease_28, undefined, t131577, uint32_t(3)); })))); });
(void)({ const Value t131579[] = {K_59825, Value(camp2_59837), Value(function(w9599, "", 0, {i_59826, K_59825, P14_59829, T4_59827, L3_59832}, 2))}; call(G.shown_1764, undefined, t131579, uint32_t(3)); });
(void)({ const Value t131580[] = {K_59825, Value(((1.0 - num(({ const Value t131581[] = {K_59825, ({ const Value t131582[] = {Value(66.0)}; call(r_59828, undefined, t131582, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1763, undefined, t131581, uint32_t(4)); }))) * (1.0 - camp2_59837))), Value(function(w9600, "", 0, {K_59825, i_59826}, 2))}; call(G.shown_1764, undefined, t131580, uint32_t(3)); });
return undefined;
}
// bighorns 60124
Value w9637(const Call& c) { (void)c;     Value K_60053 = c[0]; Value q2_60054 = c[1]; Value T4_60055 = c[2]; 
(void)({ const Value t132303 = K_60053; ({ const Value t132304[] = {q2_60054, TX(7193), made(SHAPE(1192), {Value(double(i32((2.0 + (num(({ const Value t132305 = T4_60055; ({ const Value t132306[] = {Value(1.0)}; invoke(t132305, NM(108), SITE(88936), t132306, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7194), TX(7195)}), listed({TX(7196), TX(7170)})})})}; invoke(t132303, NM(1430), SITE(88937), t132304, uint32_t(3)); }); });
return undefined;
}
// Y 60591
Value w9684(const Call& c) { (void)c;   const Value P14_60298 = c.fn->held_()[0];  Value b_60308 = c[0]; 
return ({ const Value t133001 = P14_60298; ({ const Value t133002[] = {add(b_60308, Value(0.2))}; invoke(t133001, NM(207), SITE(89418), t133002, uint32_t(1)); }); });
}
// mat5 60601
Value f9686(Value q2_60321, Value K_60309, Value T4_60312) { 
return ({ const Value t133073 = K_60309; ({ const Value t133074[] = {({ const Value t133075 = T4_60312; ({ const Value t133076[] = {q2_60321}; invoke(t133075, NM(614), SITE(89463), t133076, uint32_t(1)); }); })}; invoke(t133073, NM(198), SITE(89464), t133074, uint32_t(1)); }); });
}
// signName 61288
Value w9755(const Call& c) { Globals& G = *now_; (void)c;     Value n3_60607 = c[0]; 
(void)(n3_60607 = Value(Jmod((Jmod(num(n3_60607), 144.0) + 144.0), 144.0)));
return ({ Value t133437 = add(({ Value t133434 = G.FIRST2_1829; element(t133434, Jmod(num(n3_60607), 12.0)); }), TX(190)); add(t133437, ({ Value t133436 = G.SECOND_1830; element(t133436, Jmod(({ double t133435 = (num(n3_60607) * 5.0); (t133435 + double(i32((num(n3_60607) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// function 62542
Value w9833(const Call& c) { (void)c;   const Value R3_60849 = c.fn->held_()[0];  Value p_60856 = c[0]; 
return ({ Arr* t133815 = array(1); spread(t133815, p_60856); const Value t133815r = call(R3_60849, undefined, t133815->a, uint32_t(t133815->n)); keep(t133815); t133815r; });
}
// function 66074
Value w10180(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_62955 = c.fn->held_()[0]; const Value rough_62954 = c.fn->held_()[1]; const Value fan3_62952 = c.fn->held_()[2]; const Value crag2_62956 = c.fn->held_()[3]; const Value near13_62950 = c.fn->held_()[4]; const Value far6_62951 = c.fn->held_()[5]; const Value w_62953 = c.fn->held_()[6];  Value X_62957 = c[0]; Value z_62958 = c[1]; Value base9_62959 = c[2]; Value k_62960 = c[3]; Value sd_62961 = c[4]; 
double off3_62962 = Jmax(0.0, (num(z_62958) - 40.0)); double n3_62963 = ({ double t139446 = ({ double t139444 = (num(({ const Value t139442[] = {sd_62961, k_62960, Value((num(X_62957) / ((num(z_62958) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t139442, uint32_t(3)); })) * 0.6); (t139444 + (num(({ const Value t139443[] = {sd_62961, add(k_62960, Value(40.0)), Value((num(X_62957) / ((num(z_62958) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t139443, uint32_t(3)); })) * 0.28)); }); (t139446 + (num(({ const Value t139445[] = {sd_62961, add(k_62960, Value(80.0)), Value((num(X_62957) / ((num(z_62958) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t139445, uint32_t(3)); })) * 0.12)); });
if (less(z_62958, Value(60.0), 0)) {
return base9_62959;
}
double s2_62964 = (truthy(side7_62955) ? (num(({ const Value t139447[] = {Value((num(({ const Value t139448[] = {sd_62961, Value(610.0), Value((num(X_62957) / 2300.0))}; call(G.noise_30, undefined, t139448, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t139447, uint32_t(3)); })) * num(side7_62955)) : 0.0); Value low9_62965 = ({ Value t139451 = ({ Value t139450 = add(base9_62959, Value((Jmin(off3_62962, 460.0) * s2_62964))); add(t139450, Value(((num(({ const Value t139449[] = {Value(off3_62962), Value(20.0), Value(160.0)}; call(G.ease_28, undefined, t139449, uint32_t(3)); })) * num(rough_62954)) * ((1.6 * n3_62963) - 0.5)))); }); add(t139451, Value(((Jmax(0.0, (Jmin(num(z_62958), 5200.0) - 260.0)) * num(fan3_62952)) * ((0.55 + (0.75 * n3_62963)) + 0.3)))); });
if ((less(z_62958, Value(3000.0), 0) && !truthy(crag2_62956))) {
return low9_62965;
}
if (less(z_62958, Value(5000.0), 0)) {
{
double e_62972 = ((num(z_62958) * 0.2) + 60.0); double a2_62973 = (1.0 - std::fabs(num(({ const Value t139452[] = {sd_62961, add(k_62960, Value(180.0)), Value((num(X_62957) / (e_62972 * 2.6)))}; call(G.noise_30, undefined, t139452, uint32_t(3)); })))); double b_62974 = (1.0 - std::fabs(num(({ const Value t139453[] = {sd_62961, add(k_62960, Value(190.0)), Value((num(X_62957) / e_62972))}; call(G.noise_30, undefined, t139453, uint32_t(3)); })))); double d_62975 = (1.0 - std::fabs(num(({ const Value t139454[] = {sd_62961, add(k_62960, Value(195.0)), Value((num(X_62957) / (e_62972 * 0.34)))}; call(G.noise_30, undefined, t139454, uint32_t(3)); }))));
return add(low9_62965, Value(((truthy(crag2_62956) ? ({ double t139456 = (num(z_62958) * num(crag2_62956)); (t139456 * num(({ const Value t139455[] = {z_62958, Value(230.0), Value(800.0)}; call(G.ease_28, undefined, t139455, uint32_t(3)); }))); }) : ({ double t139459 = (num(near13_62950) * 0.24); (t139459 * num(({ const Value t139457[] = {({ const Value t139458[] = {sd_62961, add(k_62960, Value(185.0)), Value((num(X_62957) / 3400.0))}; call(G.noise_30, undefined, t139458, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_28, undefined, t139457, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_62973, 3.0))) + (((0.26 * b_62974) * b_62974) * a2_62973)) + ((0.1 * d_62975) * b_62974)))));
}
}
Value top2_62966 = (less(z_62958, Value(9000.0), 0) ? near13_62950 : (less(z_62958, Value(20000.0), 0) ? far6_62951 : Value((num(far6_62951) * 1.6)))); double u_62967 = ({ double t139460 = (num(w_62953) * 0.34); (t139460 + (num(z_62958) * 0.06)); }); double ridge7_62968 = (1.0 - std::fabs(num(({ const Value t139461[] = {sd_62961, add(k_62960, Value(100.0)), Value((num(X_62957) / u_62967))}; call(G.noise_30, undefined, t139461, uint32_t(3)); })))); double r22_62969 = (1.0 - std::fabs(num(({ const Value t139462[] = {sd_62961, add(k_62960, Value(120.0)), Value((num(X_62957) / (u_62967 * 0.36)))}; call(G.noise_30, undefined, t139462, uint32_t(3)); })))); double r32_62970 = (1.0 - std::fabs(num(({ const Value t139463[] = {sd_62961, add(k_62960, Value(140.0)), Value((num(X_62957) / (u_62967 * 0.13)))}; call(G.noise_30, undefined, t139463, uint32_t(3)); })))); Value on13_62971 = ({ const Value t139464[] = {({ const Value t139465[] = {sd_62961, add(k_62960, Value(160.0)), Value((num(X_62957) / (num(w_62953) * 1.4)))}; call(G.noise_30, undefined, t139465, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t139464, uint32_t(3)); });
return add(low9_62965, Value(((num(top2_62966) * num(on13_62971)) * (((0.16 + (0.58 * Jpow(ridge7_62968, 3.0))) + (((0.3 * r22_62969) * r22_62969) * ridge7_62968)) + ((0.13 * r32_62970) * r22_62969)))));
}
// function 66238
Value w10185(const Call& c) { (void)c;     Value q2_62980 = c[0]; 
return Value(!truthy(({ const Value t139466 = listed({TX(7327), TX(7436), TX(1795)}); ({ const Value t139467[] = {element(q2_62980, 0.0)}; invoke(t139466, NM(249), SITE(93340), t139467, uint32_t(1)); }); })));
}
// reed 66636
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63177 = c[0]; 
Value L3_63178 = Value(array());
{ double i_63179 = 0.0;
for (; (i_63179 < 13.0); (i_63179 = (i_63179 + 1.0))) {
{
double x_63180 = ({ double t139693 = ((i_63179 - 6.0) * 0.1); (t139693 + (0.05 * num(({ const Value t139692[] = {s2_63177, Value(i_63179)}; call(G.hash_29, undefined, t139692, uint32_t(2)); })))); }); double t_63181 = (0.7 + (0.3 * num(({ const Value t139694[] = {s2_63177, Value(i_63179), Value(2.0)}; call(G.hash_29, undefined, t139694, uint32_t(3)); })))); double d_63182 = (0.16 * (num(({ const Value t139695[] = {s2_63177, Value(i_63179), Value(3.0)}; call(G.hash_29, undefined, t139695, uint32_t(3)); })) - 0.4));
(void)({ const Value t139696 = L3_63178; ({ const Value t139697[] = {({ const Value t139698[] = {Value(x_63180), Value(0.0), Value((x_63180 + d_63182)), Value(t_63181), Value(0.013), Value(0.005)}; call(G.stick2_1957, undefined, t139698, uint32_t(6)); })}; invoke(t139696, NM(5), SITE(93388), t139697, uint32_t(1)); }); });
if ((Jmod(i_63179, 3.0) == 0.0)) {
(void)({ const Value t139699 = L3_63178; ({ const Value t139700[] = {listed({listed({Value(((x_63180 + d_63182) - 0.02)), Value((t_63181 - 0.14))}), listed({Value(((x_63180 + d_63182) - 0.035)), Value(t_63181)}), listed({Value((x_63180 + d_63182)), Value((t_63181 + 0.06))}), listed({Value(((x_63180 + d_63182) + 0.035)), Value(t_63181)}), listed({Value(((x_63180 + d_63182) + 0.02)), Value((t_63181 - 0.14))})})}; invoke(t139699, NM(5), SITE(93389), t139700, uint32_t(1)); }); });
}
}
} }
return ({ const Value t139701[] = {({ const Value t139702[] = {L3_63178}; call(G.many2_1956, undefined, t139702, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_1960, undefined, t139701, uint32_t(2)); });
}
// aloe 66654
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63189 = c[0]; 
double T4_63191 = (0.24 + (0.3 * num(f10223(1.0, s2_63189)))); Value L3_63192 = Value(array()); Value W8_63193 = Value(array()); double n3_63194 = 11.0;
{ double i_63196 = 0.0;
for (; (i_63196 < n3_63194); (i_63196 = (i_63196 + 1.0))) {
{
double a2_63197 = ((-1.7) + ((3.4 * i_63196) / (n3_63194 - 1.0))); double r_63198 = (0.36 + (0.06 * num(f10223((3.0 + i_63196), s2_63189)))); double x_63199 = (std::sin(a2_63197) * r_63198); double y_63200 = (T4_63191 + ((std::cos(a2_63197) * r_63198) * 0.8));
(void)({ const Value t139717 = L3_63192; ({ const Value t139718[] = {listed({listed({Value((-0.03)), Value((T4_63191 - 0.02))}), listed({Value((x_63199 * 0.55)), Value(((T4_63191 + ((y_63200 - T4_63191) * 0.55)) + 0.05))}), listed({Value(x_63199), Value((y_63200 + 0.03))}), listed({Value((x_63199 * 0.6)), Value(((T4_63191 + ((y_63200 - T4_63191) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_63191 - 0.02))})})}; invoke(t139717, NM(5), SITE(93392), t139718, uint32_t(1)); }); });
}
} }
(void)({ const Value t139719 = L3_63192; ({ const Value t139720[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_63191 * 0.8))}), listed({Value((-0.05)), Value(T4_63191)}), listed({Value(0.05), Value(T4_63191)}), listed({Value(0.09), Value((T4_63191 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t139719, NM(5), SITE(93393), t139720, uint32_t(1)); }); });
{ double i_63201 = 0.0;
for (; (i_63201 < 3.0); (i_63201 = (i_63201 + 1.0))) {
{
double x_63202 = ((i_63201 - 1.0) * 0.13);
(void)({ const Value t139722 = W8_63193; ({ const Value t139723[] = {({ const Value t139724[] = {Value((x_63202 * 0.3)), Value((T4_63191 + 0.1)), Value(x_63202), Value((0.74 + (0.06 * num(f10223((30.0 + i_63201), s2_63189))))), Value(0.008)}; call(G.stick2_1957, undefined, t139724, uint32_t(5)); }), listed({listed({Value((x_63202 - 0.035)), Value((0.72 + (0.06 * num(f10223((30.0 + i_63201), s2_63189)))))}), listed({Value((x_63202 - 0.02)), Value((0.96 + (0.04 * num(f10223((40.0 + i_63201), s2_63189)))))}), listed({Value((x_63202 + 0.02)), Value((0.96 + (0.04 * num(f10223((40.0 + i_63201), s2_63189)))))}), listed({Value((x_63202 + 0.035)), Value((0.72 + (0.06 * num(f10223((30.0 + i_63201), s2_63189)))))})})}; invoke(t139722, NM(5), SITE(93394), t139723, uint32_t(2)); }); });
}
} }
return ({ const Value t139725[] = {L3_63192, W8_63193}; call(G.many2_1956, undefined, t139725, uint32_t(2)); });
}
// h4 66668
Value f10225(Value n3_63208, Value s2_63203) { Globals& G = *now_; 
return ({ const Value t139729[] = {s2_63203, n3_63208}; call(G.hash_29, undefined, t139729, uint32_t(2)); });
}
// brassband 67392
Value w10354(const Call& c) { Globals& G = *now_; (void)c;     Value K_63695 = c[0]; Value q2_63696 = c[1]; Value T4_63697 = c[2]; 
{ double j_63700 = 0.0;
for (; (j_63700 < 5.0); (j_63700 = (j_63700 + 1.0))) {
(void)({ const Value t140776 = K_63695; ({ const Value t140777[] = {({ Value t140778 = get(q2_63696, NM(64), SITE(94000)); add(t140778, Value((j_63700 * 1.3))); }), get(q2_63696, NM(88), SITE(94001)), ({ Obj* t140779 = object(8); copyInto(t140779, ({ const Value t140780 = K_63695; ({ const Value t140781[] = {({ Value t140782 = get(q2_63696, NM(92), SITE(94002)); add(t140782, Value(j_63700)); })}; invoke(t140780, NM(330), SITE(94003), t140781, uint32_t(1)); }); })); t140779->put(NM(112), TX(7705)); t140779->put(NM(113), TX(7567)); t140779->put(NM(125), Value(1.0)); t140779->put(NM(126), TX(7705)); t140779->put(NM(10), TX(309)); t140779->put(NM(93), Value(({ double t140783 = (num(get(K_63695, NM(105), SITE(94004))) * 3.0); (t140783 + j_63700); }))); t140779->put(NM(96), Value(1.0)); Value{t140779}; })}; invoke(t140776, NM(107), SITE(94005), t140777, uint32_t(3)); }); });
} }
Value P14_63698 = ({ const Value t140784[] = {K_63695, add(get(q2_63696, NM(64), SITE(94006)), Value(6.6)), get(q2_63696, NM(88), SITE(94007)), get(T4_63697, NM(205), SITE(94008))}; call(G.spot_1993, undefined, t140784, uint32_t(4)); }); Value g_63699 = ({ const Value t140785 = K_63695; ({ const Value t140786[] = {({ const Value t140787 = K_63695; ({ const Value t140788[] = {({ const Value t140789 = get(K_63695, NM(154), SITE(94009)); ({ const Value t140790[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t140789, NM(237), SITE(94010), t140790, uint32_t(1)); }); }), get(get(K_63695, NM(154), SITE(94011)), NM(63), SITE(94012)), Value(0.1)}; invoke(t140787, NM(199), SITE(94013), t140788, uint32_t(3)); }); })}; invoke(t140785, NM(198), SITE(94014), t140786, uint32_t(1)); }); });
{ double j_63701 = 0.0;
for (; (j_63701 < 4.0); (j_63701 = (j_63701 + 1.0))) {
{
Value Q_63702 = ({ const Value t140792[] = {K_63695, ({ Value t140793 = get(q2_63696, NM(64), SITE(94015)); add(t140793, Value((j_63701 * 1.3))); }), get(q2_63696, NM(88), SITE(94016)), get(T4_63697, NM(205), SITE(94017))}; call(G.spot_1993, undefined, t140792, uint32_t(4)); });
(void)({ const Value t140794 = Q_63702; ({ const Value t140795[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_63699, Value(Jmax(1.6, (0.06 * num(get(Q_63702, NM(200), SITE(94018))))))}; invoke(t140794, NM(213), SITE(94019), t140795, uint32_t(3)); }); });
(void)({ const Value t140796 = Q_63702; ({ const Value t140797[] = {Value(0.62), Value(1.43), Value(0.12), g_63699, Value(true)}; invoke(t140796, NM(215), SITE(94020), t140797, uint32_t(5)); }); });
}
} }
(void)({ const Value t140798 = P14_63698; ({ const Value t140799[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t140800 = T4_63697; ({ const Value t140801[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t140800, NM(143), SITE(94021), t140801, uint32_t(1)); }); }), Value(true)}; invoke(t140798, NM(215), SITE(94022), t140799, uint32_t(5)); }); });
(void)({ const Value t140802 = K_63695; ({ const Value t140803[] = {add(get(q2_63696, NM(64), SITE(94023)), Value(6.1)), add(get(q2_63696, NM(88), SITE(94024)), Value(0.1)), ({ Obj* t140804 = object(4); copyInto(t140804, ({ const Value t140805 = K_63695; ({ const Value t140806[] = {add(get(q2_63696, NM(92), SITE(94025)), Value(9.0))}; invoke(t140805, NM(330), SITE(94026), t140806, uint32_t(1)); }); })); t140804->put(NM(112), TX(7705)); t140804->put(NM(113), TX(7567)); t140804->put(NM(93), Value((num(get(K_63695, NM(105), SITE(94027))) * 3.0))); Value{t140804}; })}; invoke(t140802, NM(107), SITE(94028), t140803, uint32_t(3)); }); });
return undefined;
}
// picnic 67532
Value w10370(const Call& c) { Globals& G = *now_; (void)c;     Value K_63800 = c[0]; Value q2_63801 = c[1]; Value T4_63802 = c[2]; 
Value P14_63803 = ({ const Value t141115[] = {K_63800, q2_63801, T4_63802}; call(G.straight2_1999, undefined, t141115, uint32_t(3)); }); Value stone2_63804 = ({ const Value t141116 = T4_63802; ({ const Value t141117[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t141116, NM(143), SITE(94215), t141117, uint32_t(1)); }); });
(void)({ double t141118 = (num(get(q2_63801, NM(64), SITE(94216))) - 1.4); Value t141119 = add(get(q2_63801, NM(88), SITE(94217)), Value(1.0)); Value t141120 = get(q2_63801, NM(92), SITE(94218)); f2531(K_63800, TX(2022), Value(t141118), t141119, Value(4.6), t141120, Value(function(w10371, "", 1, {T4_63802}, 2)), undefined, undefined); });
(void)({ const Value t141121 = P14_63803; ({ const Value t141122[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_63804}; invoke(t141121, NM(212), SITE(94219), t141122, uint32_t(5)); }); });
(void)({ const Value t141123 = P14_63803; ({ const Value t141124[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_63804}; invoke(t141123, NM(212), SITE(94220), t141124, uint32_t(5)); }); });
for (Walk t141125(listed({Value((-1.5)), Value(1.1)})); t141125.next();) { Value a2_63806 = t141125.now();
(void)({ const Value t141126 = P14_63803; ({ const Value t141127[] = {a2_63806, Value(0.0), Value(0.5), Value(0.42), stone2_63804}; invoke(t141126, NM(212), SITE(94221), t141127, uint32_t(5)); }); });
}
if (less(({ const Value t141128 = T4_63802; ({ const Value t141129[] = {Value(2.0)}; invoke(t141128, NM(108), SITE(94222), t141129, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t141130[] = {K_63800, ({ const Value t141131[] = {K_63800, get(q2_63801, NM(92), SITE(94223)), Value((-0.6))}; call(G.day10_1982, undefined, t141131, uint32_t(3)); }), Value(function(w10372, "", 0, {K_63800, q2_63801, T4_63802}, 2))}; call(G.show_1984, undefined, t141130, uint32_t(3)); });
}
(void)({ const Value t141132 = P14_63803; ({ const Value t141133[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t141134 = T4_63802; ({ const Value t141135[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t141134, NM(143), SITE(94224), t141135, uint32_t(1)); }); })}; invoke(t141132, NM(212), SITE(94225), t141133, uint32_t(5)); }); });
return undefined;
}
// function 68003
Value w10428(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64097 = c.fn->held_()[0]; const Value K_64096 = c.fn->held_()[1]; const Value y_64099 = c.fn->held_()[2]; const Value T4_64098 = c.fn->held_()[3]; const Value P14_64100 = c.fn->held_()[4];   
{ double j_64103 = 0.0;
for (; (j_64103 < 4.0); (j_64103 = (j_64103 + 1.0))) {
{
Value X_64104 = ({ Value t142052 = get(i_64097, NM(64), SITE(94875)); add(t142052, ({ Value t142051 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t142051, j_64103); })); }); Value k_64105 = ((j_64103 == 1.0) ? TX(1142) : TX(1032));
(void)({ const Value t142053 = K_64096; ({ const Value t142054[] = {k_64105, X_64104, get(i_64097, NM(88), SITE(94876)), made(SHAPE(1700), {Value((truthy(double(i32(j_64103) & i32(1.0))) ? (-1.0) : 1.0)), add(y_64099, Value(({ double t142055 = (equal(k_64105, TX(1032)) ? 0.7 : 0.3); (t142055 * num(get(T4_64098, NM(200), SITE(94877)))); }))), ({ Value t142056 = get(K_64096, NM(105), SITE(94878)); add(t142056, Value(j_64103)); }), Value(((j_64103 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t142053, NM(928), SITE(94879), t142054, uint32_t(4)); }); });
(void)({ const Value t142057[] = {K_64096, ({ const Value t142058 = K_64096; ({ const Value t142059[] = {X_64104, get(i_64097, NM(88), SITE(94880))}; invoke(t142058, NM(268), SITE(94881), t142059, uint32_t(2)); }); }), add(y_64099, Value(2.0)), Value((3.0 * num(get(T4_64098, NM(200), SITE(94882))))), Value(2.0)}; call(G.ripple_2026, undefined, t142057, uint32_t(5)); });
}
} }
double s2_64102 = Jmod((num(get(K_64096, NM(105), SITE(94883))) * 0.3), 3.0);
if ((s2_64102 < 1.0)) {
{
(void)({ Value t142063 = get(K_64096, NM(110), SITE(94885)); ({ const Value t142062 = ({ const Value t142060 = K_64096; ({ const Value t142061[] = {G.WHITE10_1987, Value((0.5 * (1.0 - s2_64102)))}; invoke(t142060, NM(198), SITE(94884), t142061, uint32_t(2)); }); }); set(t142063, NM(49), t142062, SITE(94886)); t142062; }); });
{ double e_64106 = 0.0;
for (; (e_64106 < 12.0); (e_64106 = (e_64106 + 1.0))) {
{
(void)({ const Value t142065 = get(K_64096, NM(110), SITE(94887)); invoke(t142065, NM(141), SITE(94888), nullptr, uint32_t(0)); });
(void)({ const Value t142066 = get(K_64096, NM(110), SITE(94889)); ({ const Value t142067[] = {({ const Value t142068 = P14_64100; ({ const Value t142069[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t142070[] = {get(i_64097, NM(86), SITE(94890)), Value((40.0 + e_64106))}; call(G.hash_29, undefined, t142070, uint32_t(2)); })))) * s2_64102)))}; invoke(t142068, NM(90), SITE(94891), t142069, uint32_t(1)); }); }), ({ const Value t142071 = P14_64100; ({ const Value t142072[] = {Value((((0.9 + (5.0 * s2_64102)) - ((4.6 * s2_64102) * s2_64102)) + (0.9 * num(({ const Value t142073[] = {get(i_64097, NM(86), SITE(94892)), Value((60.0 + e_64106))}; call(G.hash_29, undefined, t142073, uint32_t(2)); })))))}; invoke(t142071, NM(207), SITE(94893), t142072, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_64098, NM(200), SITE(94894)))) + 0.4)), Value(0.0), Value(G.TAU36_1986)}; invoke(t142066, NM(158), SITE(94895), t142067, uint32_t(5)); }); });
(void)({ const Value t142074 = get(K_64096, NM(110), SITE(94896)); invoke(t142074, NM(143), SITE(94897), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t142084 = get(K_64096, NM(110), SITE(94907)); ({ const Value t142083 = ({ const Value t142075 = K_64096; ({ const Value t142076[] = {({ const Value t142077 = K_64096; ({ const Value t142078[] = {({ const Value t142079 = K_64096; ({ const Value t142080[] = {get(get(K_64096, NM(154), SITE(94898)), NM(38), SITE(94899)), get(get(K_64096, NM(154), SITE(94900)), NM(246), SITE(94901)), Value(0.6)}; invoke(t142079, NM(199), SITE(94902), t142080, uint32_t(3)); }); }), ({ const Value t142081 = get(K_64096, NM(154), SITE(94903)); ({ const Value t142082[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t142081, NM(237), SITE(94904), t142082, uint32_t(1)); }); }), Value(0.5)}; invoke(t142077, NM(199), SITE(94905), t142078, uint32_t(3)); }); })}; invoke(t142075, NM(198), SITE(94906), t142076, uint32_t(1)); }); }); set(t142084, NM(49), t142083, SITE(94908)); t142083; }); });
(void)({ const Value t142085 = get(K_64096, NM(110), SITE(94909)); invoke(t142085, NM(141), SITE(94910), nullptr, uint32_t(0)); });
(void)({ const Value t142086 = get(K_64096, NM(110), SITE(94911)); ({ const Value t142087[] = {({ const Value t142088 = P14_64100; ({ const Value t142089[] = {Value(0.0)}; invoke(t142088, NM(90), SITE(94912), t142089, uint32_t(1)); }); }), add(y_64099, Value((0.5 * num(get(T4_64098, NM(200), SITE(94913)))))), Value((17.0 * num(get(T4_64098, NM(200), SITE(94914))))), Value((0.75 * num(get(T4_64098, NM(200), SITE(94915))))), Value(0.0), Value(0.0), Value(G.TAU36_1986)}; invoke(t142086, NM(142), SITE(94916), t142087, uint32_t(7)); }); });
(void)({ const Value t142090 = get(K_64096, NM(110), SITE(94917)); invoke(t142090, NM(143), SITE(94918), nullptr, uint32_t(0)); });
return undefined;
}
// deadpan 68244
Value w10446(const Call& c) { Globals& G = *now_; (void)c;     Value K_64238 = c[0]; Value i_64239 = c[1]; Value T4_64240 = c[2]; 
if (!truthy(({ const Value t142520[] = {K_64238, i_64239, Value((-46.0)), Value(46.0)}; call(G.wide2_2020, undefined, t142520, uint32_t(4)); }))) {
return undefined;
}
const Value t142521 = K_64238; needObject(t142521); Value c2_64241 = get(t142521, NM(110), SITE(95208));
(void)({ const Value t142522 = c2_64241; invoke(t142522, NM(141), SITE(95209), nullptr, uint32_t(0)); });
(void)({ const Value t142523 = c2_64241; ({ const Value t142524[] = {get(T4_64240, NM(90), SITE(95210)), add(get(T4_64240, NM(33), SITE(95211)), Value(1.0)), Value((46.0 * num(get(T4_64240, NM(200), SITE(95212))))), Value(Jmax(3.0, (1.3 * num(get(T4_64240, NM(200), SITE(95213)))))), Value(0.0), Value(0.0), Value(G.TAU36_1986)}; invoke(t142523, NM(142), SITE(95214), t142524, uint32_t(7)); }); });
(void)({ const Value t142527 = ({ const Value t142525 = T4_64240; ({ const Value t142526[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t142525, NM(206), SITE(95215), t142526, uint32_t(1)); }); }); set(c2_64241, NM(49), t142527, SITE(95216)); t142527; });
(void)({ const Value t142528 = c2_64241; invoke(t142528, NM(143), SITE(95217), nullptr, uint32_t(0)); });
{ Box* e_64242 = box(Value(0.0));
for (bool t142529 = false;; t142529 = true) { if (t142529) { e_64242 = box(e_64242->v); (e_64242->v = Value((num(e_64242->v) + 1.0)));
 } if (!less(e_64242->v, Value(7.0), 0)) break;
{
Value P14_64243 = ({ const Value t142530[] = {K_64238, i_64239, T4_64240, Value(({ double t142533 = ((-38.0) + (num(e_64242->v) * 12.0)); (t142533 + (8.0 * num(({ const Value t142531 = T4_64240; ({ const Value t142532[] = {e_64242->v}; invoke(t142531, NM(108), SITE(95218), t142532, uint32_t(1)); }); })))); }))}; call(G.at5_2019, undefined, t142530, uint32_t(4)); }); double h4_64245 = ({ double t142535 = (3.0 + ({ double t142534 = (4.4 * num(f10447(1.0, i_64239, e_64242))); (t142534 * num(f10447(1.0, i_64239, e_64242))); })); (t142535 + (1.2 * num(f10447(2.0, i_64239, e_64242)))); }); double d_64246 = (less(f10447(3.0, i_64239, e_64242), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_64247 = ({ const Value t142536 = T4_64240; ({ const Value t142537[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t142536, NM(206), SITE(95219), t142537, uint32_t(1)); }); }); double lean5_64248 = ((num(f10447(4.0, i_64239, e_64242)) - 0.5) * 1.5); Value l_64249 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_64248 * 0.3) + (0.2 * d_64246))), Value((h4_64245 * 0.4))}), listed({Value(((lean5_64248 * 0.8) - (0.2 * d_64246))), Value((h4_64245 * 0.74))}), listed({Value(lean5_64248), Value(h4_64245)})})});
{ double b_64251 = 0.0; double nb_64252 = (2.0 + double(i32((num(f10447(5.0, i_64239, e_64242)) * 4.0)) | i32(0.0)));
for (; (b_64251 < nb_64252); (b_64251 = (b_64251 + 1.0))) {
{
double o_64253 = (truthy(double(i32(b_64251) & i32(1.0))) ? (-d_64246) : d_64246); double y02_64254 = (h4_64245 * ({ double t142539 = (0.34 + (0.13 * b_64251)); (t142539 + (0.08 * num(f10447((10.0 + b_64251), i_64239, e_64242)))); })); double x02_64255 = (lean5_64248 * Jpow((y02_64254 / h4_64245), 1.3)); double r12_64256 = ({ double t142540 = (0.9 + (1.5 * num(f10447((20.0 + b_64251), i_64239, e_64242)))); (t142540 * (1.0 - (0.1 * b_64251))); }); double up6_64257 = (h4_64245 * (0.1 + (0.24 * num(f10447((30.0 + b_64251), i_64239, e_64242)))));
(void)({ const Value t142541 = l_64249; ({ const Value t142542[] = {listed({listed({Value(x02_64255), Value(y02_64254)}), listed({Value((x02_64255 + ((o_64253 * r12_64256) * 0.55))), Value((y02_64254 + (up6_64257 * 0.35)))}), listed({Value((x02_64255 + (o_64253 * r12_64256))), Value((y02_64254 + up6_64257))})})}; invoke(t142541, NM(5), SITE(95220), t142542, uint32_t(1)); }); });
if (less(f10447((40.0 + b_64251), i_64239, e_64242), Value(0.6), 0)) {
(void)({ const Value t142543 = l_64249; ({ const Value t142544[] = {listed({listed({Value((x02_64255 + ((o_64253 * r12_64256) * 0.55))), Value((y02_64254 + (up6_64257 * 0.35)))}), listed({Value((x02_64255 + ((o_64253 * r12_64256) * 1.35))), Value((y02_64254 + (up6_64257 * 0.45)))})})}; invoke(t142543, NM(5), SITE(95221), t142544, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t142545 = P14_64243; ({ const Value t142546[] = {listed({element(l_64249, 0.0)}), w_64247, Value(Jmax(1.6, ({ double t142547 = (0.2 + (0.16 * num(f10447(6.0, i_64239, e_64242)))); (t142547 * num(get(P14_64243, NM(200), SITE(95222)))); })))}; invoke(t142545, NM(213), SITE(95223), t142546, uint32_t(3)); }); });
(void)({ const Value t142548 = P14_64243; ({ const Value t142549[] = {({ const Value t142550 = l_64249; ({ const Value t142551[] = {Value(1.0)}; invoke(t142550, NM(197), SITE(95224), t142551, uint32_t(1)); }); }), w_64247, Value(Jmax(1.1, (0.15 * num(get(P14_64243, NM(200), SITE(95225))))))}; invoke(t142548, NM(213), SITE(95226), t142549, uint32_t(3)); }); });
if (less(f10447(7.0, i_64239, e_64242), Value(0.3), 0)) {
(void)({ const Value t142552 = P14_64243; ({ const Value t142553[] = {listed({listed({listed({Value((2.2 * d_64246)), Value(0.15)}), listed({Value((4.6 * d_64246)), Value(0.3)}), listed({Value((5.4 * d_64246)), Value(0.9)})})}), w_64247, Value(Jmax(1.2, (0.2 * num(get(P14_64243, NM(200), SITE(95227))))))}; invoke(t142552, NM(213), SITE(95228), t142553, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t142554 = T4_64240; ({ const Value t142555[] = {Value(3.0)}; invoke(t142554, NM(108), SITE(95229), t142555, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t142556[] = {K_64238, ({ const Value t142557[] = {K_64238, get(i_64239, NM(86), SITE(95230)), Value(0.0)}; call(G.day10_1982, undefined, t142557, uint32_t(3)); }), Value(function(w10448, "", 0, {K_64238, i_64239}, 2))}; call(G.show_1984, undefined, t142556, uint32_t(3)); });
}
return undefined;
}
// tomatoes 69034
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64498 = c[0]; 
const Value t143229 = S37_64498; needObject(t143229); Value P14_64499 = get(t143229, NM(614), SITE(95658)); Value mat5_64500 = get(t143229, NM(206), SITE(95659));
if (less(({ const Value t143230 = S37_64498; ({ const Value t143231[] = {Value(1.0)}; invoke(t143230, NM(108), SITE(95660), t143231, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t143232[] = {S37_64498, Value(0.0), Value(3.8), Value(2.05), ({ const Value t143233 = S37_64498; ({ const Value t143234[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143233, NM(901), SITE(95661), t143234, uint32_t(2)); }); })}; call(G.tarp_5926, undefined, t143232, uint32_t(5)); });
} else {
(void)({ const Value t143235[] = {S37_64498, Value(0.1), ({ const Value t143236 = S37_64498; ({ const Value t143237[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143236, NM(901), SITE(95662), t143237, uint32_t(2)); }); }), made(SHAPE(1707), {G.WHITE11_2039})}; call(G.sunshade_5927, undefined, t143235, uint32_t(4)); });
}
(void)({ const Value t143238[] = {S37_64498, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2047, undefined, t143238, uint32_t(4)); });
(void)({ const Value t143239 = S37_64498; ({ const Value t143240[] = {Value(function(w10509, "", 0, {S37_64498}, 2))}; invoke(t143239, NM(1016), SITE(95663), t143240, uint32_t(1)); }); });
(void)({ const Value t143241[] = {S37_64498, Value(0.3)}; call(G.seller_2056, undefined, t143241, uint32_t(2)); });
(void)({ const Value t143242[] = {S37_64498, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2057, undefined, t143242, uint32_t(2)); });
(void)({ const Value t143243 = S37_64498; ({ const Value t143244[] = {Value(0.0), Value(1.9)}; invoke(t143243, NM(1527), SITE(95664), t143244, uint32_t(2)); }); });
return undefined;
}
// grill 69204
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64581 = c[0]; 
const Value t143508 = S37_64581; needObject(t143508); Value P14_64582 = get(t143508, NM(614), SITE(95826)); Value mat5_64583 = get(t143508, NM(206), SITE(95827)); Value K_64584 = get(t143508, NM(970), SITE(95828));
(void)({ const Value t143509[] = {S37_64581, Value(0.3), ({ const Value t143510 = S37_64581; ({ const Value t143511[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143510, NM(901), SITE(95829), t143511, uint32_t(2)); }); })}; call(G.sunshade_5927, undefined, t143509, uint32_t(3)); });
(void)({ const Value t143512 = P14_64582; ({ const Value t143513[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t143514[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_64583, undefined, t143514, uint32_t(1)); })}; invoke(t143512, NM(212), SITE(95830), t143513, uint32_t(5)); }); });
(void)({ const Value t143515 = P14_64582; ({ const Value t143516[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_64581, NM(205), SITE(95831)), Value(1.3)}; invoke(t143515, NM(213), SITE(95832), t143516, uint32_t(3)); }); });
(void)({ const Value t143517 = S37_64581; ({ const Value t143518[] = {Value(function(w10536, "", 0, {P14_64582, K_64584, S37_64581, mat5_64583}, 2))}; invoke(t143517, NM(1016), SITE(95833), t143518, uint32_t(1)); }); });
(void)f2602(S37_64581, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_64581, NM(190), SITE(95834)), Value(0.03), 1)) {
(void)({ const Value t143519[] = {K_64584, ({ const Value t143520 = P14_64582; ({ const Value t143521[] = {Value(0.0)}; invoke(t143520, NM(90), SITE(95835), t143521, uint32_t(1)); }); }), ({ const Value t143522 = P14_64582; ({ const Value t143523[] = {Value(0.9)}; invoke(t143522, NM(207), SITE(95836), t143523, uint32_t(1)); }); }), Value((3.6 * num(get(S37_64581, NM(200), SITE(95837))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_64581, NM(190), SITE(95838)))))}; call(G.glow_1732, undefined, t143519, uint32_t(6)); });
}
(void)({ const Value t143524 = S37_64581; ({ const Value t143525[] = {Value((-1.5)), made(SHAPE(1709), {Value(0.2), TX(616), Value(1.0), Value(1.0)})}; invoke(t143524, NM(107), SITE(95839), t143525, uint32_t(2)); }); });
(void)({ const Value t143526[] = {S37_64581, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2057, undefined, t143526, uint32_t(2)); });
(void)({ const Value t143527 = S37_64581; ({ const Value t143528[] = {Value(0.3), Value(1.9)}; invoke(t143527, NM(1527), SITE(95840), t143528, uint32_t(2)); }); });
return undefined;
}
// function 69342
Value w10553(const Call& c) { (void)c;   const Value P14_64637 = c.fn->held_()[0]; const Value mat5_64638 = c.fn->held_()[1]; const Value S37_64636 = c.fn->held_()[2];   
{ double e_64644 = 0.0;
for (; (e_64644 < 8.0); (e_64644 = (e_64644 + 1.0))) {
(void)({ const Value t143727 = P14_64637; ({ const Value t143728[] = {listed({listed({Value(((-1.7) + (e_64644 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_64644 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_64644 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_64644 * 0.45))), Value(0.5)})}), ({ const Value t143729[] = {({ Value t143731 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t143731, Jmod(num(({ double t143730 = e_64644; add(Value(t143730), get(S37_64636, NM(92), SITE(95947))); })), 4.0)); })}; call(mat5_64638, undefined, t143729, uint32_t(1)); })}; invoke(t143727, NM(211), SITE(95948), t143728, uint32_t(2)); }); });
} }
return undefined;
}
// bay 70945
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65308 = c[0]; Value i_65309 = c[1]; Value T4_65310 = c[2]; 
const Value t145439 = K_65308; needObject(t145439); Value c2_65311 = get(t145439, NM(110), SITE(96988)); Value css11_65312 = get(t145439, NM(198), SITE(96989)); Value mixc14_65313 = get(t145439, NM(199), SITE(96990)); Value L3_65314 = get(t145439, NM(154), SITE(96991)); const Value t145440 = T4_65310; needObject(t145440); Value r_65315 = get(t145440, NM(108), SITE(96992)); double m3_65316 = Jmax(num(get(T4_65310, NM(200), SITE(96993))), 0.1); double y_65317 = ({ Value t145443 = add(get(K_65308, NM(587), SITE(96994)), Value(1.2)); Jmax(num(t145443), num(({ const Value t145441 = K_65308; ({ const Value t145442[] = {Value(4.0), get(i_65309, NM(88), SITE(96995))}; invoke(t145441, NM(269), SITE(96996), t145442, uint32_t(2)); }); }))); }); Value P14_65318 = ({ const Value t145444[] = {K_65308, get(T4_65310, NM(90), SITE(96997)), Value(y_65317), Value(m3_65316), get(T4_65310, NM(204), SITE(96998))}; call(G.pen5_2079, undefined, t145444, uint32_t(5)); }); Value n3_65319 = get(L3_65314, NM(189), SITE(96999)); Value body3_65320 = ({ const Value t145445[] = {({ const Value t145446[] = {({ const Value t145447[] = {({ const Value t145448 = K_65308; ({ const Value t145449[] = {get(i_65309, NM(88), SITE(97000))}; invoke(t145448, NM(256), SITE(97001), t145449, uint32_t(1)); }); }), get(L3_65314, NM(246), SITE(97002)), Value(0.35)}; call(mixc14_65313, undefined, t145447, uint32_t(3)); }), (less(get(L3_65314, NM(231), SITE(97004)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_65314, NM(63), SITE(97003))), Value(0.4)}; call(mixc14_65313, undefined, t145446, uint32_t(3)); })}; call(css11_65312, undefined, t145445, uint32_t(1)); });
(void)({ const double t145450 = 0.7; set(c2_65311, NM(144), Value(t145450), SITE(97005)); t145450; });
if (less(n3_65319, Value(0.05), 1)) {
{
(void)({ const Value t145451 = c2_65311; invoke(t145451, NM(54), SITE(97006), nullptr, uint32_t(0)); });
(void)({ const Value t145452 = c2_65311; ({ const Value t145453[] = {get(T4_65310, NM(90), SITE(97007)), Value(y_65317)}; invoke(t145452, NM(165), SITE(97008), t145453, uint32_t(2)); }); });
(void)({ const Value t145454 = c2_65311; ({ const Value t145455[] = {Value(1.0), Value(0.25)}; invoke(t145454, NM(137), SITE(97009), t145455, uint32_t(2)); }); });
(void)({ const Value t145456[] = {K_65308, Value(0.0), Value(0.0), Value((1500.0 * m3_65316)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_65319)))}; call(G.glow2_2080, undefined, t145456, uint32_t(6)); });
(void)({ const Value t145457 = c2_65311; invoke(t145457, NM(61), SITE(97010), nullptr, uint32_t(0)); });
}
}
Value win3_65321 = Value(array());
{ double j_65322 = 0.0;
for (; (j_65322 < 34.0); (j_65322 = (j_65322 + 1.0))) {
{
double a2_65323 = ({ double t145460 = ((j_65322 - 17.0) * 42.0); (t145460 + (24.0 * num(({ const Value t145459[] = {Value(1.0), Value(j_65322)}; call(r_65315, undefined, t145459, uint32_t(2)); })))); }); double mid6_65324 = Jmax(0.0, (1.0 - (std::fabs((j_65322 - 20.0)) / 12.0))); double h4_65325 = ({ double t145463 = (14.0 + (24.0 * num(({ const Value t145461[] = {Value(2.0), Value(j_65322)}; call(r_65315, undefined, t145461, uint32_t(2)); })))); (t145463 + ((90.0 * mid6_65324) * Jpow(num(({ const Value t145462[] = {Value(3.0), Value(j_65322)}; call(r_65315, undefined, t145462, uint32_t(2)); })), 2.0))); }); double w_65326 = (20.0 + (22.0 * num(({ const Value t145464[] = {Value(4.0), Value(j_65322)}; call(r_65315, undefined, t145464, uint32_t(2)); }))));
(void)({ const Value t145465 = P14_65318; ({ const Value t145466[] = {Value(a2_65323), Value((-8.0)), Value(w_65326), Value((h4_65325 + 8.0)), body3_65320, Value((m3_65316 > 0.14))}; invoke(t145465, NM(212), SITE(97011), t145466, uint32_t(6)); }); });
{ double e_65327 = 0.0;
for (; (e_65327 < 3.0); (e_65327 = (e_65327 + 1.0))) {
(void)({ const Value t145468 = win3_65321; ({ const Value t145469[] = {listed({Value((a2_65323 + (w_65326 * num(({ const Value t145470[] = {Value((20.0 + e_65327)), Value(j_65322)}; call(r_65315, undefined, t145470, uint32_t(2)); }))))), Value((h4_65325 * num(({ const Value t145471[] = {Value((30.0 + e_65327)), Value(j_65322)}; call(r_65315, undefined, t145471, uint32_t(2)); })))), ({ const Value t145472[] = {Value((40.0 + e_65327)), Value(j_65322)}; call(r_65315, undefined, t145472, uint32_t(2)); })})}; invoke(t145468, NM(5), SITE(97012), t145469, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t145473 = c2_65311; invoke(t145473, NM(141), SITE(97013), nullptr, uint32_t(0)); });
(void)({ const Value t145474 = c2_65311; ({ const Value t145475[] = {({ const Value t145476 = P14_65318; ({ const Value t145477[] = {Value((-560.0))}; invoke(t145476, NM(90), SITE(97014), t145477, uint32_t(1)); }); }), ({ const Value t145478 = P14_65318; ({ const Value t145479[] = {Value(58.0)}; invoke(t145478, NM(207), SITE(97015), t145479, uint32_t(1)); }); }), Value((56.0 * m3_65316)), Value(0.0), Value(G.TAU38_2068)}; invoke(t145474, NM(158), SITE(97016), t145475, uint32_t(5)); }); });
(void)({ const Value t145483 = (less(n3_65319, Value(0.2), 1) ? ({ const Value t145480[] = {({ Value t145482 = G.NEON3_2074; element(t145482, ({ Value t145481 = G.COLS3_2075; element(t145481, Jmod(std::floor((num(get(K_65308, NM(105), SITE(97017))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_65319)))}; call(css11_65312, undefined, t145480, uint32_t(2)); }) : get(T4_65310, NM(204), SITE(97018))); set(c2_65311, NM(140), t145483, SITE(97019)); t145483; });
(void)({ const Value t145484 = c2_65311; invoke(t145484, NM(145), SITE(97020), nullptr, uint32_t(0)); });
if (less(n3_65319, Value(0.1), 1)) {
{
for (Walk t145485(win3_65321); t145485.next();) { const Value t145486 = listOf(t145485.now()); Value a2_65328 = element(t145486, 0.0); Value b_65329 = element(t145486, 1.0); Value q2_65330 = element(t145486, 2.0);
{
(void)({ const Value t145491 = ({ const Value t145487[] = {(less(q2_65330, Value(0.16), 0) ? ({ const Value t145490 = ({ Value t145489 = G.NEON3_2074; element(t145489, ({ Value t145488 = G.COLS3_2075; element(t145488, double(i32((num(q2_65330) * 40.0)) | i32(0.0))); })); }); truthy(t145490) ? t145490 : G.WARM11_2070; }) : G.WARM11_2070), Value((0.85 * num(n3_65319)))}; call(css11_65312, undefined, t145487, uint32_t(2)); }); set(c2_65311, NM(49), t145491, SITE(97021)); t145491; });
(void)({ const Value t145492 = c2_65311; ({ const Value t145493[] = {({ const Value t145494 = P14_65318; ({ const Value t145495[] = {a2_65328}; invoke(t145494, NM(90), SITE(97022), t145495, uint32_t(1)); }); }), ({ const Value t145496 = P14_65318; ({ const Value t145497[] = {b_65329}; invoke(t145496, NM(207), SITE(97023), t145497, uint32_t(1)); }); }), Value((less(q2_65330, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t145492, NM(243), SITE(97024), t145493, uint32_t(4)); }); });
}
}
{ double j_65331 = 0.0;
for (; (j_65331 < 26.0); (j_65331 = (j_65331 + 1.0))) {
{
Value x_65332 = ({ const Value t145499 = P14_65318; ({ const Value t145500[] = {Value(({ double t145502 = ((j_65331 - 13.0) * 56.0); (t145502 + (20.0 * num(({ const Value t145501[] = {Value(50.0), Value(j_65331)}; call(r_65315, undefined, t145501, uint32_t(2)); })))); }))}; invoke(t145499, NM(90), SITE(97025), t145500, uint32_t(1)); }); }); double l_65333 = (5.0 + (12.0 * num(({ const Value t145503[] = {Value(51.0), Value(j_65331)}; call(r_65315, undefined, t145503, uint32_t(2)); }))));
(void)({ const Value t145509 = ({ const Value t145504[] = {(less(({ const Value t145508[] = {Value(52.0), Value(j_65331)}; call(r_65315, undefined, t145508, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t145507 = G.NEON3_2074; element(t145507, ({ Value t145506 = G.COLS3_2075; element(t145506, double(i32((num(({ const Value t145505[] = {Value(53.0), Value(j_65331)}; call(r_65315, undefined, t145505, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM11_2070), Value((0.28 * num(n3_65319)))}; call(css11_65312, undefined, t145504, uint32_t(2)); }); set(c2_65311, NM(49), t145509, SITE(97026)); t145509; });
(void)({ const Value t145510 = c2_65311; ({ const Value t145511[] = {add(x_65332, Value((std::sin(({ double t145512 = (num(get(K_65308, NM(105), SITE(97027))) * 1.3); (t145512 + j_65331); })) * 0.6))), Value((y_65317 + 1.0)), Value(1.2), Value(l_65333)}; invoke(t145510, NM(243), SITE(97028), t145511, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// monks 71422
Value w10699(const Call& c) { Globals& G = *now_; (void)c;     Value K_65665 = c[0]; Value q2_65666 = c[1]; Value T4_65667 = c[2]; 
double n3_65668 = (4.0 + double(i32((num(({ const Value t146530 = T4_65667; ({ const Value t146531[] = {Value(1.0)}; invoke(t146530, NM(108), SITE(97697), t146531, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_65669 = (less(({ const Value t146532 = T4_65667; ({ const Value t146533[] = {Value(2.0)}; invoke(t146532, NM(108), SITE(97698), t146533, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65670 = (Jmod(({ double t146536 = (num(get(K_65665, NM(105), SITE(97699))) * 0.8); (t146536 + (num(({ const Value t146534 = T4_65667; ({ const Value t146535[] = {Value(3.0)}; invoke(t146534, NM(108), SITE(97700), t146535, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t146537 = K_65665; ({ const Value t146538[] = {get(q2_65666, NM(64), SITE(97701)), add(get(q2_65666, NM(88), SITE(97702)), Value(0.8)), ({ Obj* t146539 = object(3); copyInto(t146539, ({ const Value t146540 = K_65665; ({ const Value t146541[] = {get(q2_65666, NM(92), SITE(97703))}; invoke(t146540, NM(330), SITE(97704), t146541, uint32_t(1)); }); })); t146539->put(NM(95), TX(648)); t146539->put(NM(96), Value((-dir_65669))); Value{t146539}; })}; invoke(t146537, NM(107), SITE(97705), t146538, uint32_t(3)); }); });
{ double j_65671 = 0.0;
for (; (j_65671 < n3_65668); (j_65671 = (j_65671 + 1.0))) {
{
Value X_65672 = ({ Value t146543 = get(q2_65666, NM(64), SITE(97706)); add(t146543, Value((dir_65669 * (u_65670 - (j_65671 * 1.5))))); }); double k_65673 = ((j_65671 > (n3_65668 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t146544 = K_65665; ({ const Value t146545[] = {X_65672, get(q2_65666, NM(88), SITE(97707)), made(SHAPE(1719), {TX(7780), TX(7781), TX(7782), Value(((u_65670 * 4.0) + j_65671)), Value(dir_65669), Value(k_65673)})}; invoke(t146544, NM(107), SITE(97708), t146545, uint32_t(3)); }); });
const Value t146547 = listOf(({ const Value t146546[] = {K_65665, X_65672, get(q2_65666, NM(88), SITE(97709))}; call(G.foot4_2121, undefined, t146546, uint32_t(3)); })); Value x_65674 = element(t146547, 0.0); Value y_65675 = element(t146547, 1.0); Value m3_65676 = element(t146547, 2.0); Value P14_65677 = ({ const Value t146548[] = {K_65665, x_65674, y_65675, Value((num(m3_65676) * k_65673)), get(T4_65667, NM(205), SITE(97710)), Value(dir_65669)}; call(G.pen5_2079, undefined, t146548, uint32_t(6)); });
if (less(m3_65676, Value(3.0), 0)) {
continue;
}
(void)({ const Value t146549 = P14_65677; ({ const Value t146550[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_65670 * 4.0) + j_65671)))))})}), ({ const Value t146551 = T4_65667; ({ const Value t146552[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t146551, NM(143), SITE(97711), t146552, uint32_t(1)); }); })}; invoke(t146549, NM(211), SITE(97712), t146550, uint32_t(2)); }); });
(void)({ const Value t146553 = P14_65677; ({ const Value t146554[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t146555 = K_65665; ({ const Value t146556[] = {G.BLACK11_2071, Value(0.25)}; invoke(t146555, NM(198), SITE(97713), t146556, uint32_t(2)); }); }), Value(0.8)}; invoke(t146553, NM(213), SITE(97714), t146554, uint32_t(3)); }); });
(void)({ const Value t146557 = P14_65677; ({ const Value t146558[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t146559 = T4_65667; ({ const Value t146560[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t146559, NM(143), SITE(97715), t146560, uint32_t(1)); }); }), Value(true)}; invoke(t146557, NM(215), SITE(97716), t146558, uint32_t(5)); }); });
}
} }
return undefined;
}
// rainbow 73121
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value K_66332 = c[0]; Value i_66333 = c[1]; Value T4_66334 = c[2]; 
const Value t148436 = T4_66334; needObject(t148436); Value r_66335 = get(t148436, NM(108), SITE(98933)); Value P14_66336 = ({ const Value t148437[] = {K_66332, T4_66334, Value((less(({ const Value t148438[] = {Value(1.0)}; call(r_66335, undefined, t148438, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2149, undefined, t148437, uint32_t(4)); }); const Value t148439 = K_66332; needObject(t148439); Value L3_66337 = get(t148439, NM(154), SITE(98934)); double rows3_66338 = 6.0; Value PAL_66339 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_66340 = Value(array());
(void)({ const Value t148440 = P14_66336; ({ const Value t148441[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t148442 = T4_66334; ({ const Value t148443[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t148442, NM(206), SITE(98935), t148443, uint32_t(1)); }); })}; invoke(t148440, NM(461), SITE(98936), t148441, uint32_t(2)); }); });
{ Box* y_66341 = box(Value((rows3_66338 - 1.0)));
for (bool t148444 = false;; t148444 = true) { if (t148444) { y_66341 = box(y_66341->v); (y_66341->v = Value((num(y_66341->v) - 1.0)));
 } if (!less(y_66341->v, Value(0.0), 3)) break;
{
double w_66342 = (38.0 - (num(y_66341->v) * 4.6));
{ Box* a2_66343 = box(Value(((-w_66342) + (2.0 * num(({ const Value t148448[] = {add(y_66341->v, Value(2.0))}; call(r_66335, undefined, t148448, uint32_t(1)); }))))));
for (bool t148447 = false;; t148447 = true) { if (t148447) { a2_66343 = box(a2_66343->v); (void)(a2_66343->v = ({ Value t148446 = a2_66343->v; add(t148446, Value((5.4 + (1.8 * num(({ const Value t148445[] = {get(i_66333, NM(86), SITE(98937)), y_66341->v, Value(double(i32(num(a2_66343->v)) | i32(0.0)))}; call(G.hash_29, undefined, t148445, uint32_t(3)); })))))); }));
 } if (!less(a2_66343->v, Value((w_66342 - 4.0)), 0)) break;
{
double b_66345 = (({ double t148449 = (num(y_66341->v) * 4.1); (t148449 + (0.8 * num(f10791(1.0, i_66333, y_66341, a2_66343)))); }) - 1.0); double ww_66346 = (4.4 + (1.4 * num(f10791(2.0, i_66333, y_66341, a2_66343)))); double h4_66347 = (less(f10791(3.0, i_66333, y_66341, a2_66343), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t148450 = P14_66336; ({ const Value t148451[] = {a2_66343->v, Value(b_66345), Value(ww_66346), Value(h4_66347), ({ const Value t148452 = T4_66334; ({ const Value t148453[] = {element(PAL_66339, double(i32((num(f10791(4.0, i_66333, y_66341, a2_66343)) * 9.0)) | i32(0.0)))}; invoke(t148452, NM(206), SITE(98938), t148453, uint32_t(1)); }); })}; invoke(t148450, NM(212), SITE(98939), t148451, uint32_t(5)); }); });
if (less(f10791(5.0, i_66333, y_66341, a2_66343), Value(0.6), 0)) {
(void)({ const Value t148454 = P14_66336; ({ const Value t148455[] = {listed({listed({Value((num(a2_66343->v) - 0.4)), Value(((b_66345 + h4_66347) - 0.1))}), listed({add(a2_66343->v, Value(0.5)), Value(((b_66345 + h4_66347) + 1.3))}), listed({Value((num(add(a2_66343->v, Value(ww_66346))) - 0.5)), Value(((b_66345 + h4_66347) + 1.3))}), listed({add(add(a2_66343->v, Value(ww_66346)), Value(0.4)), Value(((b_66345 + h4_66347) - 0.1))})}), ({ const Value t148456 = T4_66334; ({ const Value t148457[] = {({ Value t148458 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t148458, double(i32((num(f10791(6.0, i_66333, y_66341, a2_66343)) * 3.0)) | i32(0.0))); })}; invoke(t148456, NM(206), SITE(98940), t148457, uint32_t(1)); }); })}; invoke(t148454, NM(211), SITE(98941), t148455, uint32_t(2)); }); });
} else {
(void)({ const Value t148459 = P14_66336; ({ const Value t148460[] = {Value((num(a2_66343->v) - 0.1)), Value((b_66345 + h4_66347)), Value((ww_66346 + 0.2)), Value(0.4), ({ const Value t148461 = T4_66334; ({ const Value t148462[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t148461, NM(206), SITE(98942), t148462, uint32_t(1)); }); })}; invoke(t148459, NM(212), SITE(98943), t148460, uint32_t(5)); }); });
}
(void)({ const Value t148463 = P14_66336; ({ const Value t148464[] = {add(a2_66343->v, Value(0.6)), Value(((b_66345 + 0.5) + ((h4_66347 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t148465[] = {K_66332, f10791(7.0, i_66333, y_66341, a2_66343), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t148465, uint32_t(3)); })}; invoke(t148463, NM(212), SITE(98944), t148464, uint32_t(5)); }); });
(void)({ const Value t148466 = P14_66336; ({ const Value t148467[] = {Value((num(add(a2_66343->v, Value(ww_66346))) - 1.8)), Value((b_66345 + 0.5)), Value(1.0), Value(((h4_66347 > 4.0) ? 1.2 : 1.9)), ({ const Value t148468[] = {K_66332, f10791(8.0, i_66333, y_66341, a2_66343), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t148468, uint32_t(3)); })}; invoke(t148466, NM(212), SITE(98945), t148467, uint32_t(5)); }); });
if (less(f10791(9.0, i_66333, y_66341, a2_66343), Value(0.16), 0)) {
(void)({ const Value t148469 = P14_66336; ({ const Value t148470[] = {({ const Value t148471[] = {Value(double(i32((num(a2_66343->v) * 3.0)) | i32(0.0))), add(add(a2_66343->v, Value(ww_66346)), Value(0.6)), Value((b_66345 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2093, undefined, t148471, uint32_t(7)); }), ({ const Value t148472 = T4_66334; ({ const Value t148473[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t148472, NM(206), SITE(98946), t148473, uint32_t(1)); }); })}; invoke(t148469, NM(211), SITE(98947), t148470, uint32_t(2)); }); });
}
if (less(f10791(10.0, i_66333, y_66341, a2_66343), Value(0.3), 0)) {
(void)({ const Value t148474 = l_66340; ({ const Value t148475[] = {listed({add(a2_66343->v, Value((ww_66346 * 0.5))), Value(((b_66345 + h4_66347) - 0.4))})}; invoke(t148474, NM(5), SITE(98948), t148475, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t148476 = P14_66336; ({ const Value t148477[] = {listed({listed({listed({Value(((-3.0) + (num(y_66341->v) * 0.8))), Value(((num(y_66341->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_66341->v) * 0.8))), Value(((num(y_66341->v) * 4.1) + 2.1))})})}), ({ const Value t148478 = T4_66334; ({ const Value t148479[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t148478, NM(206), SITE(98949), t148479, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_66334, NM(200), SITE(98950))))))}; invoke(t148476, NM(213), SITE(98951), t148477, uint32_t(3)); }); });
}
} }
if (less(get(L3_66337, NM(189), SITE(98952)), Value(0.01), 1)) {
(void)({ const Value t148480[] = {K_66332, P14_66336, l_66340, G.WARM12_2146, Value(0.9), Value(2.4)}; call(G.lampRow_2129, undefined, t148480, uint32_t(6)); });
}
return undefined;
}
// tukrank 73813
Value w10849(const Call& c) { Globals& G = *now_; (void)c;     Value K_66844 = c[0]; Value q2_66845 = c[1]; Value T4_66846 = c[2]; 
double n3_66847 = (3.0 + double(i32((num(({ const Value t149965 = T4_66846; ({ const Value t149966[] = {Value(1.0)}; invoke(t149965, NM(108), SITE(99875), t149966, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_66848 = 0.0;
for (; (e_66848 < n3_66847); (e_66848 = (e_66848 + 1.0))) {
(void)({ const Value t149968 = K_66844; ({ const Value t149969[] = {made(SHAPE(472), {TX(1981), ({ Value t149970 = get(q2_66845, NM(92), SITE(99876)); add(t149970, Value(e_66848)); }), ({ Value t149971 = get(q2_66845, NM(64), SITE(99877)); add(t149971, Value(((e_66848 - (n3_66847 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t149973 = listed({TX(7765), TX(7777), TX(7778), TX(7776), TX(7825)}); element(t149973, Jmod(double(i32(num(({ Value t149972 = get(q2_66845, NM(92), SITE(99878)); add(t149972, Value(e_66848)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66845, NM(88), SITE(99879)), ({ const Value t149974[] = {K_66844, q2_66845}; call(G.verge3_2175, undefined, t149974, uint32_t(2)); })}; invoke(t149968, NM(1455), SITE(99880), t149969, uint32_t(3)); }); });
} }
(void)({ const Value t149975 = K_66844; ({ const Value t149976[] = {Value(((num(get(q2_66845, NM(64), SITE(99881))) - (n3_66847 * 2.4)) - 1.0)), get(q2_66845, NM(88), SITE(99882)), ({ Obj* t149977 = object(4); copyInto(t149977, ({ const Value t149978 = K_66844; ({ const Value t149979[] = {get(q2_66845, NM(92), SITE(99883))}; invoke(t149978, NM(330), SITE(99884), t149979, uint32_t(1)); }); })); t149977->put(NM(95), TX(857)); t149977->put(NM(517), TX(1035)); t149977->put(NM(96), Value(1.0)); Value{t149977}; })}; invoke(t149975, NM(107), SITE(99885), t149976, uint32_t(3)); }); });
(void)({ const Value t149980 = K_66844; ({ const Value t149981[] = {Value(((num(get(q2_66845, NM(64), SITE(99886))) - (n3_66847 * 2.4)) - 2.6)), get(q2_66845, NM(88), SITE(99887)), ({ Obj* t149982 = object(3); copyInto(t149982, ({ const Value t149983 = K_66844; ({ const Value t149984[] = {add(get(q2_66845, NM(92), SITE(99888)), Value(1.0))}; invoke(t149983, NM(330), SITE(99889), t149984, uint32_t(1)); }); })); t149982->put(NM(95), TX(49)); t149982->put(NM(96), Value(1.0)); Value{t149982}; })}; invoke(t149980, NM(107), SITE(99890), t149981, uint32_t(3)); }); });
return undefined;
}
// function 74257
Value w10879(const Call& c) { (void)c;   const Value raw_67019 = c.fn->held_()[0]; const Value j_67025 = c.fn->held_()[1];  Value q2_67026 = c[0]; 
return Value(less(({ const Value t150256[] = {j_67025}; call(raw_67019, undefined, t150256, uint32_t(1)); }), q2_67026, 0));
}
// snowline 76229
Value w11032(const Call& c) { Globals& G = *now_; (void)c;     Value d_67880 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t152585[] = {Value(std::fabs((Jmod(num(add(d_67880, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t152585, uint32_t(3)); })))));
}
// function 77079
Value w11110(const Call& c) { (void)c;     Value __68123 = c[0]; Value e_68124 = c[1]; 
return listed({Value(((-16.0) + (num(e_68124) * 4.0))), Value(2.4)});
}
// ground 77391
Value w11143(const Call& c) { Globals& G = *now_; (void)c;     Value d_68246 = c[0]; 
return ({ const Value t153473[] = {d_68246, Value(26.0), Value(1.0)}; call(G.rice_2086, undefined, t153473, uint32_t(3)); });
}
// palmetto 78149
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68394 = c[0]; 
Value m3_68395 = Value(array());
{ double i_68396 = 0.0;
for (; (i_68396 < 6.0); (i_68396 = (i_68396 + 1.0))) {
{
Value a2_68397 = ({ Value t153700 = ({ const Value t153698[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_68396 / 5.0))}; call(G.mix_26, undefined, t153698, uint32_t(3)); }); add(t153700, Value((0.2 * (num(({ const Value t153699[] = {s2_68394, Value(i_68396)}; call(G.hash_29, undefined, t153699, uint32_t(2)); })) - 0.5)))); }); double L3_68398 = (0.5 + (0.24 * num(({ const Value t153701[] = {s2_68394, Value(i_68396), Value(2.0)}; call(G.hash_29, undefined, t153701, uint32_t(3)); })))); double x_68399 = ((std::cos(num(a2_68397)) * L3_68398) * 0.9); double y_68400 = (std::sin(num(a2_68397)) * L3_68398); Value fan3_68401 = listed({listed({Value((x_68399 * 0.9)), Value((y_68400 * 0.9))})});
(void)({ const Value t153702 = m3_68395; ({ const Value t153703[] = {({ const Value t153704[] = {Value(0.0), Value(0.0), Value(x_68399), Value(y_68400), Value(0.012), Value(0.008)}; call(G.stick3_2090, undefined, t153704, uint32_t(6)); })}; invoke(t153702, NM(5), SITE(102015), t153703, uint32_t(1)); }); });
{ double e_68402 = 0.0;
for (; (e_68402 <= 8.0); (e_68402 = (e_68402 + 1.0))) {
{
Value b_68403 = add(a2_68397, Value(((e_68402 - 4.0) * 0.32))); double r_68404 = (truthy(double(i32(e_68402) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t153706 = fan3_68401; ({ const Value t153707[] = {listed({Value((x_68399 + (std::cos(num(b_68403)) * r_68404))), Value(Jmax(0.01, (y_68400 + ((std::sin(num(b_68403)) * r_68404) * 0.9))))})}; invoke(t153706, NM(5), SITE(102016), t153707, uint32_t(1)); }); });
}
} }
(void)({ const Value t153708 = m3_68395; ({ const Value t153709[] = {fan3_68401}; invoke(t153708, NM(5), SITE(102017), t153709, uint32_t(1)); }); });
}
} }
return ({ const Value t153710[] = {m3_68395}; call(G.many3_2089, undefined, t153710, uint32_t(1)); });
}
// function 79845
Value w11322(const Call& c) { (void)c;   const Value T4_69381 = c.fn->held_()[0];  Value q22_69389 = c[0]; 
return ({ const Value t156792 = T4_69381; ({ const Value t156793[] = {q22_69389}; invoke(t156792, NM(143), SITE(103891), t156793, uint32_t(1)); }); });
}
// gatorpond 80037
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_69553 = c[0]; Value q2_69554 = c[1]; Value T4_69555 = c[2]; 
const Value t157274 = K_69553; needObject(t157274); Value c2_69556 = get(t157274, NM(110), SITE(104228)); Value css11_69557 = get(t157274, NM(198), SITE(104229)); Value L3_69558 = get(t157274, NM(154), SITE(104230));
(void)({ const Value t157275 = c2_69556; invoke(t157275, NM(141), SITE(104231), nullptr, uint32_t(0)); });
(void)({ const Value t157276 = c2_69556; ({ const Value t157277[] = {get(T4_69555, NM(0), SITE(104232)), get(T4_69555, NM(33), SITE(104233)), Value((11.0 * num(get(T4_69555, NM(200), SITE(104234))))), Value((1.3 * num(get(T4_69555, NM(200), SITE(104235))))), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t157276, NM(142), SITE(104236), t157277, uint32_t(7)); }); });
(void)({ const Value t157281 = ({ const Value t157278[] = {({ const Value t157279 = K_69553; ({ const Value t157280[] = {get(L3_69558, NM(246), SITE(104237)), get(L3_69558, NM(38), SITE(104238)), Value(0.3)}; invoke(t157279, NM(199), SITE(104239), t157280, uint32_t(3)); }); })}; call(css11_69557, undefined, t157278, uint32_t(1)); }); set(c2_69556, NM(49), t157281, SITE(104240)); t157281; });
(void)({ const Value t157282 = c2_69556; invoke(t157282, NM(143), SITE(104241), nullptr, uint32_t(0)); });
(void)({ const Value t157284 = ({ const Value t157283[] = {get(K_69553, NM(204), SITE(104242)), Value(0.4)}; call(css11_69557, undefined, t157283, uint32_t(2)); }); set(c2_69556, NM(140), t157284, SITE(104243)); t157284; });
(void)({ const Value t157285 = c2_69556; invoke(t157285, NM(145), SITE(104244), nullptr, uint32_t(0)); });
(void)({ const Value t157286 = K_69553; ({ const Value t157287[] = {TX(987), Value((num(get(q2_69554, NM(64), SITE(104245))) - 5.0)), Value((num(get(q2_69554, NM(88), SITE(104246))) - 1.6)), made(SHAPE(1763), {Value(1.0), TX(8034), Value(0.9)})}; invoke(t157286, NM(928), SITE(104247), t157287, uint32_t(4)); }); });
Value P14_69559 = ({ const Value t157288[] = {K_69553, T4_69555}; call(G.small5_2317, undefined, t157288, uint32_t(2)); });
(void)({ const Value t157289 = P14_69559; ({ const Value t157290[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t157291 = T4_69555; ({ const Value t157292[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t157291, NM(143), SITE(104248), t157292, uint32_t(1)); }); }), Value(1.4)}; invoke(t157289, NM(213), SITE(104249), t157290, uint32_t(3)); }); });
(void)({ const Value t157293 = P14_69559; ({ const Value t157294[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t157295 = T4_69555; ({ const Value t157296[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t157295, NM(143), SITE(104250), t157296, uint32_t(1)); }); })}; invoke(t157293, NM(212), SITE(104251), t157294, uint32_t(5)); }); });
(void)({ const Value t157297 = P14_69559; ({ const Value t157298[] = {TX(8058), Value(9.0), Value(1.24), Value(0.23), ({ const Value t157299[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_69557, undefined, t157299, uint32_t(1)); })}; invoke(t157297, NM(60), SITE(104252), t157298, uint32_t(5)); }); });
(void)({ const Value t157300 = P14_69559; ({ const Value t157301[] = {TX(8059), Value(9.0), Value(0.92), Value(0.25), ({ const Value t157302[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_69557, undefined, t157302, uint32_t(1)); })}; invoke(t157300, NM(60), SITE(104253), t157301, uint32_t(5)); }); });
return undefined;
}
// flat5 80530
Value w11386(const Call& c) { Globals& G = *now_; (void)c;     Value X_69732 = c[0]; Value z_69733 = c[1]; Value base9_69734 = c[2]; Value k_69735 = c[3]; Value sd_69736 = c[4]; 
Value n3_69737 = ({ const Value t157653[] = {sd_69736, k_69735, X_69732, z_69733}; call(G.roll3_2391, undefined, t157653, uint32_t(4)); });
return Value(({ double t157656 = ({ double t157654 = (num(base9_69734) - 0.8); (t157654 + ((Jmin(num(z_69733), 1400.0) * 0.0008) * num(n3_69737))); }); (t157656 + (less(z_69733, Value(1500.0), 1) ? (3.0 + ({ double t157655 = (0.0009 * num(z_69733)); (t157655 * num(add(Value(1.0), n3_69737))); })) : 0.0)); }));
}
// function 81757
Value w11458(const Call& c) { (void)c;     Value x_70255 = c[0]; 
return listed({listed({x_70255, Value(0.0)}), listed({x_70255, Value(f11455(x_70255))})});
}
// launchcrowd 82473
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_70771 = c[0]; Value q2_70772 = c[1]; Value T4_70773 = c[2]; 
Value P14_70774 = ({ const Value t160989[] = {K_70771, T4_70773}; call(G.S0_2422, undefined, t160989, uint32_t(2)); }); Value f3_70775 = get(T4_70773, NM(143), SITE(106237));
{ double e_70777 = 0.0;
for (; (e_70777 < 5.0); (e_70777 = (e_70777 + 1.0))) {
{
double a2_70778 = ((-4.5) + (e_70777 * 2.1));
(void)({ const Value t160991 = P14_70774; ({ const Value t160992[] = {listed({listed({listed({Value((a2_70778 - 0.3)), Value(0.0)}), listed({Value((a2_70778 + 0.2)), Value(0.5)}), listed({Value((a2_70778 - 0.3)), Value(0.5)}), listed({Value((a2_70778 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_70778 - 0.3)), Value(0.5)}), listed({Value((a2_70778 - 0.42)), Value(1.05)})})}), ({ const Value t160993[] = {({ Value t160995 = G.SHADE_2312; element(t160995, Jmod(double(i32(num(({ double t160994 = e_70777; add(Value(t160994), get(q2_70772, NM(92), SITE(106238))); }))) & i32(1023.0)), 6.0)); })}; call(f3_70775, undefined, t160993, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_70773, NM(200), SITE(106239))))))}; invoke(t160991, NM(213), SITE(106240), t160992, uint32_t(3)); }); });
(void)({ const Value t160996 = K_70771; ({ const Value t160997[] = {add(get(q2_70772, NM(64), SITE(106241)), Value(a2_70778)), get(q2_70772, NM(88), SITE(106242)), ({ Obj* t160998 = object(6); copyInto(t160998, ({ const Value t160999 = K_70771; ({ const Value t161000[] = {({ Value t161001 = get(q2_70772, NM(92), SITE(106243)); add(t161001, Value(e_70777)); })}; invoke(t160999, NM(330), SITE(106244), t161000, uint32_t(1)); }); })); t160998->put(NM(95), ((e_70777 == 2.0) ? TX(51) : TX(857))); t160998->put(NM(517), TX(1035)); t160998->put(NM(96), Value(1.0)); t160998->put(NM(10), ((e_70777 == 2.0) ? TX(615) : ((e_70777 == 3.0) ? TX(614) : ({ 0.0; undefined; })))); t160998->put(NM(117), Value(((e_70777 == 4.0) ? 0.7 : 1.0))); Value{t160998}; })}; invoke(t160996, NM(107), SITE(106245), t160997, uint32_t(3)); }); });
}
} }
(void)({ const Value t161002 = P14_70774; ({ const Value t161003[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t161004[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_70775, undefined, t161004, uint32_t(1)); })}; invoke(t161002, NM(212), SITE(106246), t161003, uint32_t(5)); }); });
(void)({ const Value t161005 = P14_70774; ({ const Value t161006[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t161007[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_70775, undefined, t161007, uint32_t(1)); }), Value(1.2)}; invoke(t161005, NM(213), SITE(106247), t161006, uint32_t(3)); }); });
(void)({ const Value t161008 = P14_70774; ({ const Value t161009[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t161010[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_70775, undefined, t161010, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_70773, NM(200), SITE(106248))))))}; invoke(t161008, NM(213), SITE(106249), t161009, uint32_t(3)); }); });
(void)({ const Value t161011 = P14_70774; ({ const Value t161012[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t161013[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_70775, undefined, t161013, uint32_t(1)); }), Value(1.3)}; invoke(t161011, NM(213), SITE(106250), t161012, uint32_t(3)); }); });
double s2_70776 = (0.1 * std::sin((num(get(K_70771, NM(105), SITE(106251))) * 2.6)));
(void)({ const Value t161014 = P14_70774; ({ const Value t161015[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_70776))}), listed({Value((-5.0)), Value((2.0 + s2_70776))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t161016[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_70775, undefined, t161016, uint32_t(1)); })}; invoke(t161014, NM(211), SITE(106252), t161015, uint32_t(2)); }); });
return undefined;
}
// a 86315
Value w11883(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// species 90380
Value w12110(const Call& c) { (void)c;      
return listed({TX(8266), Value(0.7), Value(3.4)});
}
// lit4 90682
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value K_73370 = c[0]; Value q2_73371 = c[1]; Value t166862 = c[2]; if (t166862.undef()) t166862 = Value(1.0); Value on13_73372 = t166862; Value t166863 = c[3]; if (t166863.undef()) t166863 = Value(1.0); Value a2_73373 = t166863; 
const Value t166864 = K_73370; needObject(t166864); Value L3_73374 = get(t166864, NM(154), SITE(109666)); Value n3_73375 = ({ const Value t166865[] = {Value((num(({ const Value t166866[] = {K_73370}; call(G.eve3_2802, undefined, t166866, uint32_t(1)); })) * num(on13_73372)))}; call(G.clamp_25, undefined, t166865, uint32_t(1)); });
return ({ const Value t166867 = K_73370; ({ const Value t166868[] = {({ const Value t166869 = K_73370; ({ const Value t166870[] = {({ const Value t166871 = K_73370; ({ const Value t166872[] = {({ const Value t166873 = L3_73374; ({ const Value t166874[] = {q2_73371}; invoke(t166873, NM(237), SITE(109667), t166874, uint32_t(1)); }); }), get(L3_73374, NM(63), SITE(109668)), Value(0.1)}; invoke(t166871, NM(199), SITE(109669), t166872, uint32_t(3)); }); }), ({ const Value t166875 = K_73370; ({ const Value t166876[] = {q2_73371, G.WHITE23_2782, Value(0.16)}; invoke(t166875, NM(199), SITE(109670), t166876, uint32_t(3)); }); }), n3_73375}; invoke(t166869, NM(199), SITE(109671), t166870, uint32_t(3)); }); }), a2_73373}; invoke(t166867, NM(198), SITE(109672), t166868, uint32_t(2)); }); });
}
// H6 93784
Value f12290(Value X_74252, Value K_74238, Value z_74243) { 
return ({ const Value t168472 = K_74238; ({ const Value t168473[] = {add(({ const Value t168474 = get(K_74238, NM(63), SITE(110442)); ({ const Value t168475[] = {X_74252, z_74243}; invoke(t168474, NM(6), SITE(110443), t168475, uint32_t(2)); }); }), Value(1.3)), z_74243}; invoke(t168472, NM(269), SITE(110444), t168473, uint32_t(2)); }); });
}
// bamboogrove 94055
Value w12316(const Call& c) { Globals& G = *now_; (void)c;     Value K_74447 = c[0]; Value i_74448 = c[1]; Value T4_74449 = c[2]; 
Value P14_74450 = ({ const Value t168988[] = {K_74447, T4_74449}; call(G.at6_2908, undefined, t168988, uint32_t(2)); }); Value f3_74451 = ({ const Value t168989[] = {K_74447}; call(G.near6_2076, undefined, t168989, uint32_t(1)); }); Value s2_74452 = get(i_74448, NM(86), SITE(110689)); Value dim11_74453 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_74455 = 0.0;
for (; (e_74455 <= 28.0); (e_74455 = (e_74455 + 1.0))) {
{
double u_74456 = (((e_74455 / 28.0) * 2.0) - 1.0);
(void)({ const Value t168991 = dim11_74453; ({ const Value t168992[] = {listed({Value(((u_74456 * 21.4) + ((std::fabs(u_74456) > 0.9) ? (0.5 * num(({ const Value t168993[] = {s2_74452, Value(3.0), Value(e_74455)}; call(G.noise_30, undefined, t168993, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_74456), 7.0))) + (1.1 * num(({ const Value t168994[] = {s2_74452, Value(5.0), Value((e_74455 * 0.8))}; call(G.noise_30, undefined, t168994, uint32_t(3)); })))))})}; invoke(t168991, NM(5), SITE(110690), t168992, uint32_t(1)); }); });
}
} }
(void)({ const Value t168995 = dim11_74453; ({ const Value t168996[] = {listed({Value(21.6), Value(0.0)})}; invoke(t168995, NM(5), SITE(110691), t168996, uint32_t(1)); }); });
(void)({ const Value t168997 = P14_74450; ({ const Value t168998[] = {dim11_74453, ({ const Value t168999 = K_74447; ({ const Value t169000[] = {({ const Value t169001 = K_74447; ({ const Value t169002[] = {({ const Value t169003 = get(K_74447, NM(154), SITE(110692)); ({ const Value t169004[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t169003, NM(237), SITE(110693), t169004, uint32_t(1)); }); }), G.BLACK20_2785, Value(0.3)}; invoke(t169001, NM(199), SITE(110694), t169002, uint32_t(3)); }); })}; invoke(t168999, NM(198), SITE(110695), t169000, uint32_t(1)); }); }), Value(false)}; invoke(t168997, NM(211), SITE(110696), t168998, uint32_t(3)); }); });
{ double q2_74457 = 0.0;
for (; (q2_74457 < 3.0); (q2_74457 = (q2_74457 + 1.0))) {
{
Value l_74458 = Value(array()); Value n3_74459 = ({ Value t169006 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t169006, q2_74457); });
{ double e_74460 = 0.0;
for (; less(Value(e_74460), n3_74459, 0); (e_74460 = (e_74460 + 1.0))) {
{
double x_74461 = ((-21.0) + ((42.0 * ({ double t169009 = e_74460; (t169009 + (0.8 * num(({ const Value t169008[] = {s2_74452, Value(e_74460), Value(q2_74457)}; call(G.hash_29, undefined, t169008, uint32_t(3)); })))); })) / num(n3_74459))); double sw_74462 = ({ double t169014 = (({ double t169012 = (0.5 + (0.5 * q2_74457)); (t169012 * std::sin(({ double t169011 = ({ double t169010 = (num(get(K_74447, NM(105), SITE(110697))) * 0.5); (t169010 + (e_74460 * 0.7)); }); (t169011 + q2_74457); }))); }) * 0.22); (t169014 * (1.0 + (num(({ const Value t169013 = get(get(K_74447, NM(102), SITE(110698)), NM(245), SITE(110699)); truthy(t169013) ? t169013 : Value(0.0); })) * 0.1))); }); double h4_74463 = (15.0 + (4.0 * num(({ const Value t169015[] = {s2_74452, Value(e_74460), Value((q2_74457 + 5.0))}; call(G.hash_29, undefined, t169015, uint32_t(3)); }))));
(void)({ const Value t169016 = l_74458; ({ const Value t169017[] = {listed({listed({Value(x_74461), Value(0.0)}), listed({Value((x_74461 + (sw_74462 * 0.3))), Value((h4_74463 * 0.5))}), listed({Value(((x_74461 + sw_74462) + (0.6 * (num(({ const Value t169018[] = {s2_74452, Value(e_74460), Value(9.0)}; call(G.hash_29, undefined, t169018, uint32_t(3)); })) - 0.5)))), Value(h4_74463)})})}; invoke(t169016, NM(5), SITE(110700), t169017, uint32_t(1)); }); });
}
} }
(void)({ const Value t169019 = P14_74450; ({ const Value t169020[] = {l_74458, ({ const Value t169021 = K_74447; ({ const Value t169022[] = {({ const Value t169023 = K_74447; ({ const Value t169024[] = {({ const Value t169025 = get(K_74447, NM(154), SITE(110701)); ({ const Value t169026[] = {({ Value t169027 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t169027, q2_74457); })}; invoke(t169025, NM(237), SITE(110702), t169026, uint32_t(1)); }); }), get(get(K_74447, NM(154), SITE(110703)), NM(63), SITE(110704)), Value(0.14)}; invoke(t169023, NM(199), SITE(110705), t169024, uint32_t(3)); }); })}; invoke(t169021, NM(198), SITE(110706), t169022, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t169028 = (0.09 + (0.045 * q2_74457)); (t169028 * num(get(P14_74450, NM(200), SITE(110707)))); })))}; invoke(t169019, NM(213), SITE(110708), t169020, uint32_t(3)); }); });
}
} }
{ double e_74464 = 0.0;
for (; (e_74464 < 18.0); (e_74464 = (e_74464 + 1.0))) {
(void)({ const Value t169030 = P14_74450; ({ const Value t169031[] = {({ const Value t169032[] = {add(s2_74452, Value(e_74464)), Value(((-21.0) + ((42.0 * (e_74464 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t169033[] = {s2_74452, Value(e_74464), Value(3.0)}; call(G.hash_29, undefined, t169033, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2093, undefined, t169032, uint32_t(7)); }), ({ const Value t169034[] = {({ Value t169035 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t169035, Jmod(e_74464, 3.0)); })}; call(f3_74451, undefined, t169034, uint32_t(1)); }), Value(false)}; invoke(t169030, NM(211), SITE(110709), t169031, uint32_t(3)); }); });
} }
(void)({ const Value t169036 = P14_74450; ({ const Value t169037[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t169038[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_74451, undefined, t169038, uint32_t(1)); }), Value(false)}; invoke(t169036, NM(211), SITE(110710), t169037, uint32_t(3)); }); });
Value fe_74454 = Value(array());
{ double e_74465 = 0.0;
for (; (e_74465 < 42.0); (e_74465 = (e_74465 + 1.0))) {
if ((std::fabs(((-21.0) + e_74465)) > 3.0)) {
(void)({ const Value t169040 = fe_74454; ({ const Value t169041[] = {listed({listed({Value(((-21.0) + e_74465)), Value(0.0)}), listed({Value(((-20.8) + e_74465)), Value(1.5)})})}; invoke(t169040, NM(5), SITE(110711), t169041, uint32_t(1)); }); });
}
} }
(void)({ const Value t169042 = P14_74450; ({ const Value t169043[] = {fe_74454, ({ const Value t169044[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_74451, undefined, t169044, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_74450, NM(200), SITE(110712))))))}; invoke(t169042, NM(213), SITE(110713), t169043, uint32_t(3)); }); });
(void)({ const Value t169045 = P14_74450; ({ const Value t169046[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t169047[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_74451, undefined, t169047, uint32_t(1)); }), Value(1.2)}; invoke(t169045, NM(213), SITE(110714), t169046, uint32_t(3)); }); });
if (less(get(get(K_74447, NM(154), SITE(110715)), NM(231), SITE(110716)), Value(0.3), 1)) {
{
(void)({ const Value t169048[] = {K_74447, get(i_74448, NM(64), SITE(110717)), get(i_74448, NM(88), SITE(110718)), Value(1.0), s2_74452, Value(1.0)}; call(G.crowd_2910, undefined, t169048, uint32_t(6)); });
(void)({ const Value t169049[] = {K_74447, get(i_74448, NM(64), SITE(110719)), Value((num(get(i_74448, NM(88), SITE(110720))) - 0.8)), s2_74452, Value(40.0), Value(0.9), Value(object())}; call(G.goes_2912, undefined, t169049, uint32_t(7)); });
}
}
return undefined;
}
// dango 95435
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value K_75381 = c[0]; Value q2_75382 = c[1]; Value T4_75383 = c[2]; 
Value P14_75384 = ({ const Value t171758[] = {K_75381, T4_75383}; call(G.at7_2947, undefined, t171758, uint32_t(2)); }); Value f3_75385 = ({ const Value t171759[] = {K_75381}; call(G.near6_2076, undefined, t171759, uint32_t(1)); });
(void)({ const Value t171760 = T4_75383; ({ const Value t171761[] = {get(T4_75383, NM(0), SITE(112192)), get(T4_75383, NM(33), SITE(112193)), Value(1.8)}; invoke(t171760, NM(289), SITE(112194), t171761, uint32_t(3)); }); });
(void)({ const Value t171762[] = {K_75381, P14_75384, Value(2.8), ({ Value t171764 = listed({TX(8340), TX(8395), TX(8396), TX(2263)}); element(t171764, ({ const Value t171763[] = {get(q2_75382, NM(92), SITE(112195)), Value(4.0)}; call(G.mod2_2856, undefined, t171763, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_75382, NM(92), SITE(112196))}; call(G.stand4_2954, undefined, t171762, uint32_t(7)); });
(void)({ const Value t171765 = P14_75384; ({ const Value t171766[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t171767[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_75385, undefined, t171767, uint32_t(1)); })}; invoke(t171765, NM(212), SITE(112197), t171766, uint32_t(5)); }); });
(void)({ double t171768 = (num(get(q2_75382, NM(64), SITE(112198))) - 0.5); Value t171769 = add(get(q2_75382, NM(88), SITE(112199)), Value(0.3)); Value t171770 = get(q2_75382, NM(92), SITE(112200)); f3552(K_75381, Value(t171768), t171769, t171770, made(SHAPE(1866), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t171771 = K_75381; ({ const Value t171772[] = {add(get(q2_75382, NM(64), SITE(112201)), Value(2.3)), Value((num(get(q2_75382, NM(88), SITE(112202))) - 0.1)), ({ Obj* t171773 = object(3); copyInto(t171773, ({ const Value t171774 = K_75381; ({ const Value t171775[] = {add(get(q2_75382, NM(92), SITE(112203)), Value(2.0))}; invoke(t171774, NM(330), SITE(112204), t171775, uint32_t(1)); }); })); t171773->put(NM(95), TX(857)); t171773->put(NM(96), Value(1.0)); Value{t171773}; })}; invoke(t171771, NM(107), SITE(112205), t171772, uint32_t(3)); }); });
Value c2_75386 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t171776 = P14_75384; ({ const Value t171777[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t171778[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_75385, undefined, t171778, uint32_t(1)); }), Value(1.3)}; invoke(t171776, NM(213), SITE(112206), t171777, uint32_t(3)); }); });
(void)({ const Value t171779 = P14_75384; ({ const Value t171780[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t171781[] = {element(c2_75386, 0.0)}; call(f3_75385, undefined, t171781, uint32_t(1)); })}; invoke(t171779, NM(211), SITE(112207), t171780, uint32_t(2)); }); });
return undefined;
}
// function 95589
Value w12468(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75487 = c.fn->held_()[0]; const Value q2_75488 = c.fn->held_()[1]; const Value T4_75489 = c.fn->held_()[2];  Value X_75490 = c[0]; Value d_75491 = c[1]; Value u_75492 = c[2]; 
(void)({ const Value t172080 = K_75487; ({ const Value t172081[] = {X_75490, get(q2_75488, NM(88), SITE(112421)), ({ Obj* t172082 = object(5); copyInto(t172082, ({ const Value t172083 = K_75487; ({ const Value t172084[] = {get(q2_75488, NM(92), SITE(112422))}; invoke(t172083, NM(330), SITE(112423), t172084, uint32_t(1)); }); })); t172082->put(NM(112), TX(8406)); t172082->put(NM(113), TX(8406)); t172082->put(NM(96), d_75491); t172082->put(NM(93), ({ const Value t172085[] = {u_75492}; call(G.step3_2952, undefined, t172085, uint32_t(1)); })); Value{t172082}; })}; invoke(t172080, NM(107), SITE(112424), t172081, uint32_t(3)); }); });
Value P14_75493 = ({ const Value t172086[] = {K_75487, ({ const Value t172087 = K_75487; ({ const Value t172088[] = {X_75490, get(q2_75488, NM(88), SITE(112425))}; invoke(t172087, NM(268), SITE(112426), t172088, uint32_t(2)); }); }), ({ const Value t172089 = K_75487; ({ const Value t172090[] = {({ const Value t172091 = get(K_75487, NM(101), SITE(112427)); ({ const Value t172092[] = {X_75490}; invoke(t172091, NM(344), SITE(112428), t172092, uint32_t(1)); }); }), get(q2_75488, NM(88), SITE(112429))}; invoke(t172089, NM(269), SITE(112430), t172090, uint32_t(2)); }); }), get(T4_75489, NM(200), SITE(112431)), get(T4_75489, NM(205), SITE(112432)), d_75491}; call(G.pen6_2793, undefined, t172086, uint32_t(6)); });
(void)({ const Value t172093 = P14_75493; ({ const Value t172094[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t172096 = ({ const Value t172095[] = {K_75487}; call(G.near6_2076, undefined, t172095, uint32_t(1)); }); ({ const Value t172097[] = {({ Value t172099 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t172099, ({ const Value t172098[] = {get(q2_75488, NM(92), SITE(112433)), Value(3.0)}; call(G.mod2_2856, undefined, t172098, uint32_t(2)); })); })}; call(t172096, undefined, t172097, uint32_t(1)); }); })}; invoke(t172093, NM(461), SITE(112434), t172094, uint32_t(2)); }); });
(void)({ const Value t172100 = P14_75493; ({ const Value t172101[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_75489, NM(205), SITE(112435))}; invoke(t172100, NM(461), SITE(112436), t172101, uint32_t(3)); }); });
(void)({ const Value t172102 = P14_75493; ({ const Value t172103[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t172105 = ({ const Value t172104[] = {K_75487}; call(G.near6_2076, undefined, t172104, uint32_t(1)); }); ({ const Value t172106[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t172105, undefined, t172106, uint32_t(1)); }); })}; invoke(t172102, NM(211), SITE(112437), t172103, uint32_t(2)); }); });
return undefined;
}
// bloom2 95870
Value w12504(const Call& c) { Globals& G = *now_; (void)c;     Value K_75705 = c[0]; Value q2_75706 = c[1]; Value T4_75707 = c[2]; Value col_75708 = c[3]; Value a2_75709 = c[4]; Value h4_75710 = c[5]; 
Value P14_75711 = ({ const Value t172675[] = {K_75705, T4_75707}; call(G.at7_2947, undefined, t172675, uint32_t(2)); }); Value f3_75712 = ({ const Value t172676[] = {K_75705}; call(G.near6_2076, undefined, t172676, uint32_t(1)); }); double n3_75713 = 60.0; Value l_75714 = Value(array());
{ double e_75715 = 0.0;
for (; (e_75715 < n3_75713); (e_75715 = (e_75715 + 1.0))) {
{
double x_75716 = ((-10.0) + ((20.0 * num(({ double t172679 = e_75715; add(Value(t172679), ({ const Value t172678[] = {get(q2_75706, NM(92), SITE(112716)), Value(e_75715)}; call(G.hash_29, undefined, t172678, uint32_t(2)); })); }))) / n3_75713));
(void)({ const Value t172680 = l_75714; ({ const Value t172681[] = {listed({listed({Value(x_75716), Value(0.0)}), listed({Value((x_75716 + (0.05 * std::sin(({ double t172682 = (num(get(K_75705, NM(105), SITE(112717))) * 1.4); (t172682 + e_75715); }))))), Value((num(h4_75710) * (0.6 + (0.4 * num(({ const Value t172683[] = {get(q2_75706, NM(92), SITE(112718)), Value(e_75715), Value(2.0)}; call(G.hash_29, undefined, t172683, uint32_t(3)); }))))))})})}; invoke(t172680, NM(5), SITE(112719), t172681, uint32_t(1)); }); });
}
} }
(void)({ const Value t172684 = P14_75711; ({ const Value t172685[] = {l_75714, ({ const Value t172686[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_75712, undefined, t172686, uint32_t(1)); }), Value(1.0)}; invoke(t172684, NM(213), SITE(112720), t172685, uint32_t(3)); }); });
if (less(a2_75709, Value(0.05), 1)) {
{
const Value t172687 = K_75705; needObject(t172687); Value c2_75717 = get(t172687, NM(110), SITE(112721));
(void)({ const Value t172694 = ({ const Value t172688 = K_75705; ({ const Value t172689[] = {({ const Value t172690 = K_75705; ({ const Value t172691[] = {({ const Value t172692 = get(K_75705, NM(154), SITE(112722)); ({ const Value t172693[] = {col_75708}; invoke(t172692, NM(237), SITE(112723), t172693, uint32_t(1)); }); }), get(get(K_75705, NM(154), SITE(112724)), NM(63), SITE(112725)), Value(0.12)}; invoke(t172690, NM(199), SITE(112726), t172691, uint32_t(3)); }); }), a2_75709}; invoke(t172688, NM(198), SITE(112727), t172689, uint32_t(2)); }); }); set(c2_75717, NM(49), t172694, SITE(112728)); t172694; });
(void)({ const Value t172695 = c2_75717; invoke(t172695, NM(141), SITE(112729), nullptr, uint32_t(0)); });
for (Walk t172696(l_75714); t172696.next();) { const Value t172697 = listOf(t172696.now()); const Value t172698 = listOf(element(t172697, 1.0)); Value x_75718 = element(t172698, 0.0); Value y_75719 = element(t172698, 1.0);
{
double d_75720 = Jmax(0.8, (0.055 * num(get(P14_75711, NM(200), SITE(112730))))); Value v_75721 = ({ const Value t172699[] = {Value(double(i32((num(x_75718) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_2856, undefined, t172699, uint32_t(2)); });
{ double e_75722 = 0.0;
for (; (e_75722 < 4.0); (e_75722 = (e_75722 + 1.0))) {
{
Value X_75723 = ({ const Value t172701 = P14_75711; ({ const Value t172702[] = {add(x_75718, Value((0.1 * ((num(({ const Value t172703[] = {add(Value((e_75722 * 3.0)), v_75721), Value(5.0)}; call(G.mod2_2856, undefined, t172703, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t172701, NM(90), SITE(112731), t172702, uint32_t(1)); }); }); Value Y_75724 = ({ const Value t172704 = P14_75711; ({ const Value t172705[] = {Value((num(y_75719) - (e_75722 * 0.07)))}; invoke(t172704, NM(207), SITE(112732), t172705, uint32_t(1)); }); });
(void)({ const Value t172706 = c2_75717; ({ const Value t172707[] = {add(X_75723, Value(d_75720)), Y_75724}; invoke(t172706, NM(148), SITE(112733), t172707, uint32_t(2)); }); });
(void)({ const Value t172708 = c2_75717; ({ const Value t172709[] = {X_75723, Y_75724, Value(d_75720), Value(0.0), Value(7.0)}; invoke(t172708, NM(158), SITE(112734), t172709, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t172710 = c2_75717; invoke(t172710, NM(143), SITE(112735), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 96001
Value w12509(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_75736 = c.fn->held_()[0]; const double low9_75740 = num(c.fn->held_()[1]); const Value P14_75737 = c.fn->held_()[2]; const double y_75738 = num(c.fn->held_()[3]); const double sw_75739 = num(c.fn->held_()[4]); const Value K_75730 = c.fn->held_()[5]; const Value T4_75733 = c.fn->held_()[6];  Value q2_75741 = c[0]; Value e_75742 = c[1]; 
double a2_75743 = ((-0.4) + (num(e_75742) * 0.4)); double d_75744 = (truthy(({ const bool t172734 = equal(e_75742, Value(1.0)); !t172734 ? Value(t172734) : at14_75736; })) ? low9_75740 : (2.0 + (0.12 * num(e_75742))));
(void)({ const Value t172735 = P14_75737; ({ const Value t172736[] = {listed({listed({Value(a2_75743), Value((y_75738 - 0.42))}), listed({Value((a2_75743 + (sw_75739 * 2.0))), ({ const Value t172737[] = {Value(y_75738), Value(d_75744), Value(0.5)}; call(G.mix_26, undefined, t172737, uint32_t(3)); }), Value((a2_75743 + sw_75739)), Value((d_75744 + 0.3))})}), null, ({ const Value t172738 = K_75730; ({ const Value t172739[] = {({ const Value t172740 = T4_75733; ({ const Value t172741[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t172740, NM(614), SITE(112746), t172741, uint32_t(1)); }); })}; invoke(t172738, NM(198), SITE(112747), t172739, uint32_t(1)); }); })}; invoke(t172735, NM(461), SITE(112748), t172736, uint32_t(3)); }); });
(void)({ const Value t172742 = P14_75737; ({ const Value t172743[] = {Value(((a2_75743 - 0.06) + sw_75739)), Value(d_75744), Value(0.12), Value(0.32), ({ const Value t172744 = K_75730; ({ const Value t172745[] = {({ const Value t172746 = T4_75733; ({ const Value t172747[] = {q2_75741}; invoke(t172746, NM(614), SITE(112749), t172747, uint32_t(1)); }); })}; invoke(t172744, NM(198), SITE(112750), t172745, uint32_t(1)); }); })}; invoke(t172742, NM(212), SITE(112751), t172743, uint32_t(5)); }); });
(void)({ const Value t172748 = P14_75737; ({ const Value t172749[] = {listed({listed({listed({Value((a2_75743 + sw_75739)), Value(d_75744)}), listed({Value(((a2_75743 + 0.13) + sw_75739)), Value((d_75744 - 0.16))})})}), ({ const Value t172750 = K_75730; ({ const Value t172751[] = {({ const Value t172752 = T4_75733; ({ const Value t172753[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t172752, NM(614), SITE(112752), t172753, uint32_t(1)); }); })}; invoke(t172750, NM(198), SITE(112753), t172751, uint32_t(1)); }); }), Value(1.4)}; invoke(t172748, NM(213), SITE(112754), t172749, uint32_t(3)); }); });
return undefined;
}
// SHORE2 96333
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75899 = c[0]; Value X_75900 = c[1]; 
return Value(({ double t173005 = (92.0 + (14.0 * num(({ const Value t173003[] = {sd_75899, Value(620.0), Value((num(X_75900) / 420.0))}; call(G.noise_30, undefined, t173003, uint32_t(3)); })))); (t173005 + (5.0 * num(({ const Value t173004[] = {sd_75899, Value(621.0), Value((num(X_75900) / 120.0))}; call(G.noise_30, undefined, t173004, uint32_t(3)); })))); }));
}
// species 96888
Value w12569(const Call& c) { (void)c;     Value r_75949 = c[0]; 
return (less(r_75949, Value(0.56), 0) ? listed({TX(2315), Value(13.0), Value(26.0)}) : (less(r_75949, Value(0.8), 0) ? listed({TX(8270), Value(7.0), Value(13.0)}) : (less(r_75949, Value(0.9), 0) ? listed({TX(2278), Value(5.0), Value(9.0)}) : listed({TX(2341), Value(3.0), Value(5.0)}))));
}
// true 97038
Value w12578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75965 = c[0]; 
if (({ Value t173092 = get(get(self, NM(30), SITE(112907)), NM(416), SITE(112908)); !equal(t173092, ({ 0.0; undefined; })); })) {
return get(get(self, NM(30), SITE(112909)), NM(416), SITE(112910));
}
Value c2_75966 = ({ const Value t173093 = get(self, NM(30), SITE(112911)); ({ const Value t173094[] = {s2_75965}; invoke(t173093, NM(66), SITE(112912), t173094, uint32_t(1)); }); });
return element(({ const Value t173095 = c2_75966; ({ const Value t173096[] = {Value((num(s2_75965) - num(get(c2_75966, NM(78), SITE(112913)))))}; invoke(t173095, NM(417), SITE(112914), t173096, uint32_t(1)); }); }), 1.0);
}
// mixc4 97684
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76201 = c[0]; Value b_76202 = c[1]; Value t_76203 = c[2]; 
return listed({({ const Value t173586[] = {element(a2_76201, 0.0), element(b_76202, 0.0), t_76203}; call(G.mix_26, undefined, t173586, uint32_t(3)); }), ({ const Value t173587[] = {element(a2_76201, 1.0), element(b_76202, 1.0), t_76203}; call(G.mix_26, undefined, t173587, uint32_t(3)); }), ({ const Value t173588[] = {element(a2_76201, 2.0), element(b_76202, 2.0), t_76203}; call(G.mix_26, undefined, t173588, uint32_t(3)); })});
}
// ladder 99728
Value w12773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77092 = c[0]; Value d_77093 = c[1]; Value h4_77094 = c[2]; Value t175047 = c[3]; if (t175047.undef()) t175047 = add(d_77093, Value(0.7)); Value D9_77095 = t175047; 
for (Walk t175048(listed({Value(0.0), Value(0.42)})); t175048.next();) { Value e_77096 = t175048.now();
(void)({ const Value t175049 = self; ({ const Value t175050[] = {add(X_77092, e_77096), Value(0.0), d_77093, add(add(X_77092, e_77096), Value(0.12)), h4_77094, D9_77095, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t175049, NM(550), SITE(114152), t175050, uint32_t(8)); }); });
}
{ double i_77097 = 1.0;
for (; ({ double t175052 = i_77097; (t175052 < (num(h4_77094) / 0.32)); }); (i_77097 = (i_77097 + 1.0))) {
{
double u_77098 = ((i_77097 * 0.32) / num(h4_77094));
(void)({ const Value t175053 = self; ({ const Value t175054[] = {add(X_77092, Value((u_77098 * 0.12))), Value((i_77097 * 0.32)), Value((num(add(d_77093, Value(((num(D9_77095) - num(d_77093)) * u_77098)))) - 0.02)), add(add(X_77092, Value(0.42)), Value((u_77098 * 0.12))), Value((i_77097 * 0.32)), Value((num(add(d_77093, Value(((num(D9_77095) - num(d_77093)) * u_77098)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t175053, NM(550), SITE(114153), t175054, uint32_t(8)); }); });
}
} }
return undefined;
}
// up 100188
Value w12829(const Call& c) { (void)c;     Value X_77457 = c[0]; 
return (less(X_77457, Value(100.0), 0) ? TX(8475) : TX(2387));
}
// puffs3 101055
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value e_77699 = c[0]; Value time_77700 = c[1]; Value t176855 = c[2]; if (t176855.undef()) t176855 = Value(0.0); Value wind_77701 = t176855; 
Value l_77702 = Value(array());
{ double i_77703 = 0.0;
for (; (i_77703 < 7.0); (i_77703 = (i_77703 + 1.0))) {
{
double u_77704 = Jmod(({ double t176858 = ({ double t176857 = (num(time_77700) * (0.32 + (0.04 * num(get(e_77699, NM(616), SITE(115048)))))); (t176857 + (i_77703 / 7.0)); }); (t176858 + (num(get(e_77699, NM(90), SITE(115049))) * 0.13)); }), 1.0);
(void)({ const Value t176859 = l_77702; ({ const Value t176860[] = {listed({Value(({ double t176866 = ({ double t176864 = (((({ double t176863 = (0.1 * std::sin(num(({ double t176861 = (i_77703 * 2.4); add(Value(t176861), get(e_77699, NM(90), SITE(115050))); })))); (t176863 + (num(({ const Value t176862[] = {wind_77701, Value((-5.0)), Value(5.0)}; call(G.clamp_25, undefined, t176862, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_77704) * u_77704); (t176864 * num(get(e_77699, NM(616), SITE(115051)))); }); (t176866 + (0.04 * std::sin(({ double t176865 = (num(time_77700) * 1.7); (t176865 + i_77703); })))); })), ({ Value t176867 = get(e_77699, NM(33), SITE(115052)); add(t176867, Value((u_77704 * num(get(e_77699, NM(616), SITE(115053)))))); }), Value((num(get(e_77699, NM(108), SITE(115054))) * (0.6 + (3.2 * u_77704)))), Value(((num(get(e_77699, NM(75), SITE(115055))) * Jpow((1.0 - u_77704), 1.4)) * Jmin(1.0, (u_77704 * 9.0))))})}; invoke(t176859, NM(5), SITE(115056), t176860, uint32_t(1)); }); });
}
} }
return l_77702;
}
// function 102254
Value w12995(const Call& c) { (void)c;     Value f3_78228 = c[0]; 
return get(f3_78228, NM(1651), SITE(115751));
}
// function 102528
Value w13066(const Call& c) { Globals& G = *now_; (void)c;   const Value p_78614 = c.fn->held_()[0]; const Value q2_78615 = c.fn->held_()[1];  Value o_78629 = c[0]; 
return ({ const Value t178378[] = {Value(({ double t178380 = (num(o_78629) - num(element(p_78614, 4.0))); (t178380 / ({ Value t178379 = element(q2_78615, 4.0); (num(t178379) - num(element(p_78614, 4.0))); })); }))}; call(G.clamp_25, undefined, t178378, uint32_t(1)); });
}
// function 102560
Value w13076(const Call& c) { (void)c;   const Value side7_78669 = c.fn->held_()[0]; const Value stopNear_78664 = c.fn->held_()[1]; const Value q2_78681 = c.fn->held_()[2];  Value a2_78682 = c[0]; Value b_78683 = c[1]; 
return (truthy(({ const Value t178418 = ({ const bool t178417 = less(side7_78669, Value(0.0), 1); !t178417 ? Value(t178417) : ({ const Value t178416 = ({ const Value t178414[] = {get(a2_78682, NM(64), SITE(116020))}; call(stopNear_78664, undefined, t178414, uint32_t(1)); }); truthy(t178416) ? t178416 : ({ const Value t178415[] = {get(b_78683, NM(64), SITE(116021))}; call(stopNear_78664, undefined, t178415, uint32_t(1)); }); }); }); !truthy(t178418) ? t178418 : Value(false); })) ? null : q2_78681);
}
// at14 102584
Value f13078(Value p_78709, Value o_78710, Value h4_78711, Value pt_78697) { 
return ({ const Value t178471[] = {p_78709, o_78710, Value((num(h4_78711) - num(get(p_78709, NM(186), SITE(116054)))))}; call(pt_78697, undefined, t178471, uint32_t(3)); });
}
Value w13078(const Call& c) { (void)c; const Value pt_78697 = c.fn->held_()[0]; return Value(f13078(c[0], c[1], c[2], pt_78697)); }
// function 102608
Value w13083(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_78728 = c.fn->held_()[0]; const Value flat10_78729 = c.fn->held_()[1]; const Value X2_78727 = c.fn->held_()[2];  Value K_78730 = c[0]; 
(void)({ const Value t178495 = get(get(K_78730, NM(154), SITE(116096)), NM(189), SITE(116097)); set(self, NM(189), t178495, SITE(116098)); t178495; });
(void)f3151(({ Obj* t178496 = object(2); copyInto(t178496, K_78730); t178496->put(NM(101), ({ Obj* t178497 = object(2); copyInto(t178497, get(K_78730, NM(101), SITE(116099))); t178497->put(NM(344), Value(function(w13084, "height", 0, {g_78728}, 2))); Value{t178497}; })); Value{t178496}; }), flat10_78729, X2_78727, 50.0);
return undefined;
}
// tube 102620
Value w13085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78731 = c[0]; Value h4_78732 = c[1]; Value Q_78733 = c[2]; Value l_78734 = c[3]; const Value t178498 = c[4]; needObject(t178498); Value z_78735 = get(t178498, NM(88), SITE(116100)); Value H6_78736 = get(t178498, NM(186), SITE(116101)); Value a2_78737 = c[5]; Value b_78738 = c[6]; 
const Value t178499 = k_78731; needObject(t178499); Value L3_78739 = get(t178499, NM(154), SITE(116102)); Value F6_78740 = get(t178499, NM(255), SITE(116103)); Value pt_78741 = get(t178499, NM(3014), SITE(116104)); Value band5_78742 = get(t178499, NM(542), SITE(116105)); Value sc_78743 = get(t178499, NM(1128), SITE(116106)); Value fine_78744 = get(t178499, NM(813), SITE(116107)); Value o_78745 = Value(function(w13086, "o", 1, {Q_78733, z_78735, self}, 2)); Value m3_78746 = ({ const Value t178500 = l_78734; ({ const Value t178501[] = {Value(function(w13087, "", 1, {h4_78732}, 2))}; invoke(t178500, NM(4), SITE(116108), t178501, uint32_t(1)); }); }); Value st4_78747 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at14_78748 = Value(function(w13088, "at14", 3, {pt_78741}, 2));
if (less(lengthOf(m3_78746, SITE(116109)), Value(2.0), 0)) {
return undefined;
}
for (Walk t178502(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_78747}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_78747}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t178502.next();) { const Value t178503 = listOf(t178502.now()); Value e_78754 = element(t178503, 0.0); Value y02_78755 = element(t178503, 1.0); Value y12_78756 = element(t178503, 2.0); Value q2_78757 = element(t178503, 3.0);
(void)({ const Value t178504[] = {m3_78746, Value(function(w13089, "", 1, {o_78745, e_78754}, 2)), add(H6_78736, y02_78755), Value(function(w13090, "", 1, {o_78745, e_78754}, 2)), add(H6_78736, y12_78756), q2_78757, get(self, NM(3021), SITE(116110))}; call(band5_78742, undefined, t178504, uint32_t(7)); });
}
(void)({ const Value t178505[] = {m3_78746, Value(function(w13091, "", 1, {o_78745}, 2)), Value((num(H6_78736) - 0.5)), Value(function(w13092, "", 1, {o_78745}, 2)), Value((num(H6_78736) - 0.5)), ({ const Value t178506[] = {st4_78747, Value(0.5)}; call(G.dim6_3212, undefined, t178506, uint32_t(2)); }), get(self, NM(3021), SITE(116111))}; call(band5_78742, undefined, t178505, uint32_t(7)); });
if (truthy(get(self, NM(59), SITE(116112)))) {
{ double i_78762 = 0.0;
for (; ({ double t178508 = (i_78762 + 1.0); less(Value(t178508), lengthOf(m3_78746, SITE(116113)), 0); }); (i_78762 = (i_78762 + 1.0))) {
{
Value f3_78763 = ({ const Value t178509[] = {element(m3_78746, i_78762)}; call(F6_78740, undefined, t178509, uint32_t(1)); }); Value g_78764 = ({ const Value t178510[] = {element(m3_78746, (i_78762 + 1.0))}; call(F6_78740, undefined, t178510, uint32_t(1)); });
for (Walk t178511(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t178511.next();) { const Value t178512 = listOf(t178511.now()); Value x02_78765 = element(t178512, 0.0); Value y02_78766 = element(t178512, 1.0); Value x12_78767 = element(t178512, 2.0); Value y12_78768 = element(t178512, 3.0);
(void)({ const Value t178513 = self; ({ const Value t178514[] = {({ const Value t178515[] = {f3_78763, add(({ const Value t178516[] = {f3_78763}; call(o_78745, undefined, t178516, uint32_t(1)); }), x02_78765), add(H6_78736, y02_78766)}; call(pt_78741, undefined, t178515, uint32_t(3)); }), ({ const Value t178517[] = {g_78764, add(({ const Value t178518[] = {g_78764}; call(o_78745, undefined, t178518, uint32_t(1)); }), x02_78765), add(H6_78736, y02_78766)}; call(pt_78741, undefined, t178517, uint32_t(3)); }), ({ const Value t178519[] = {g_78764, add(({ const Value t178520[] = {g_78764}; call(o_78745, undefined, t178520, uint32_t(1)); }), x12_78767), add(H6_78736, y12_78768)}; call(pt_78741, undefined, t178519, uint32_t(3)); }), ({ const Value t178521[] = {f3_78763, add(({ const Value t178522[] = {f3_78763}; call(o_78745, undefined, t178522, uint32_t(1)); }), x12_78767), add(H6_78736, y12_78768)}; call(pt_78741, undefined, t178521, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t178513, NM(817), SITE(116114), t178514, uint32_t(6)); }); });
}
}
} }
}
{ double s2_78769 = (std::ceil((num(a2_78737) / 46.0)) * 46.0);
for (; less(Value(s2_78769), b_78738, 0); (void)(s2_78769 = (s2_78769 + 46.0))) {
if ((({ double t178524 = s2_78769; less(Value(t178524), add(get(h4_78732, NM(75), SITE(116115)), Value(14.0)), 1); }) && ({ double t178525 = s2_78769; (t178525 < (num(get(h4_78732, NM(76), SITE(116116))) - 14.0)); }))) {
{
Value p_78770 = ({ const Value t178526[] = {Value(s2_78769)}; call(F6_78740, undefined, t178526, uint32_t(1)); });
(void)({ const Value t178527 = sc_78743; ({ const Value t178528[] = {L3_78739, p_78770, at14_78748, ({ const Value t178529[] = {p_78770}; call(o_78745, undefined, t178529, uint32_t(1)); }), Value((truthy(fine_78744) ? 0.9 : 1.6)), Value(((num(H6_78736) - 0.5) + 0.4)), Value(0.9), st4_78747, Value((-0.4)), get(self, NM(3021), SITE(116117))}; invoke(t178527, NM(863), SITE(116118), t178528, uint32_t(10)); }); });
for (Walk t178530(listed({Value((-1.0)), Value(1.0)})); t178530.next();) { Value e_78771 = t178530.now();
(void)({ const Value t178531 = L3_78739; ({ const Value t178532[] = {({ const Value t178533[] = {p_78770, ({ const Value t178534[] = {p_78770}; call(o_78745, undefined, t178534, uint32_t(1)); }), Value((num(H6_78736) - 4.4))}; call(pt_78741, undefined, t178533, uint32_t(3)); }), ({ const Value t178535[] = {p_78770, ({ Value t178537 = ({ const Value t178536[] = {p_78770}; call(o_78745, undefined, t178536, uint32_t(1)); }); add(t178537, Value((num(e_78771) * 0.5))); }), Value((num(H6_78736) - 4.4))}; call(pt_78741, undefined, t178535, uint32_t(3)); }), ({ const Value t178538[] = {p_78770, ({ Value t178540 = ({ const Value t178539[] = {p_78770}; call(o_78745, undefined, t178539, uint32_t(1)); }); add(t178540, Value((num(e_78771) * 3.4))); }), Value((num(H6_78736) - 0.5))}; call(pt_78741, undefined, t178538, uint32_t(3)); }), ({ const Value t178541[] = {p_78770, ({ Value t178543 = ({ const Value t178542[] = {p_78770}; call(o_78745, undefined, t178542, uint32_t(1)); }); add(t178543, Value((num(e_78771) * 2.4))); }), Value((num(H6_78736) - 0.5))}; call(pt_78741, undefined, t178541, uint32_t(3)); }), ({ const Value t178544[] = {st4_78747, Value(0.8)}; call(G.dim6_3212, undefined, t178544, uint32_t(2)); }), get(self, NM(3021), SITE(116119))}; invoke(t178531, NM(1606), SITE(116120), t178532, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 102655
Value w13106(const Call& c) { (void)c;   const Value o_78820 = c.fn->held_()[0]; const Value e_78824 = c.fn->held_()[1];  Value f3_78825 = c[0]; 
return add(({ const Value t178620[] = {f3_78825}; call(o_78820, undefined, t178620, uint32_t(1)); }), e_78824);
}
// P14 102741
Value f13144(double e_78978, double r_78979, Value pt_78974, Value f3_78975, Value o_78976, Value wd_78968) { 
Value p_78980 = ({ const Value t178769[] = {f3_78975, add(o_78976, Value(((std::sin(e_78978) * r_78979) * 34.0))), Value((-0.18))}; call(pt_78974, undefined, t178769, uint32_t(3)); }); double d_78981 = (((std::cos(e_78978) * r_78979) * num(wd_78968)) * 0.8);
return listed({({ Value t178770 = element(p_78980, 0.0); add(t178770, Value((num(get(f3_78975, NM(97), SITE(116275))) * d_78981))); }), element(p_78980, 1.0), Value(({ Value t178771 = element(p_78980, 2.0); (num(t178771) - (num(get(f3_78975, NM(110), SITE(116276))) * d_78981)); }))});
}
// function 102881
Value w13168(const Call& c) { (void)c;     Value d_79086 = c[0]; 
return Value(!equal(get(d_79086, NM(230), SITE(116457)), Value(false)));
}
// lum 103212
Value w13217(const Call& c) { (void)c;     Value c2_79370 = c[0]; 
return Value((truthy(c2_79370) ? ({ double t179356 = ({ double t179355 = (num(element(c2_79370, 0.0)) * 0.3); (t179355 + (num(element(c2_79370, 1.0)) * 0.59)); }); (t179356 + (num(element(c2_79370, 2.0)) * 0.11)); }) : 128.0));
}
// function 103681
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79453 = c[0]; Value b_79454 = c[1]; 
return Value(({ Value t179539 = ({ const Value t179537[] = {a2_79453}; call(G.lum_3237, undefined, t179537, uint32_t(1)); }); (num(t179539) - num(({ const Value t179538[] = {b_79454}; call(G.lum_3237, undefined, t179538, uint32_t(1)); }))); }));
}
// helper 104386
Value w13267(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_6309;
}
// function 106036
Value w13330(const Call& c) { (void)c;   const Value k_79734 = c.fn->held_()[0];  Value v_79735 = c[0]; 
return Value((num(v_79735) * num(k_79734)));
}
// constructor 106375
Value w13353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t180305 = c[0]; if (t180305.undef()) t180305 = Value(3000.0); Value n3_79783 = t180305; 
(void)({ const Value t180307 = ({ const Value t180306[] = {Value((num(n3_79783) * 24.0))}; construct(global(NM(1719), SITE(117513)), t180306, uint32_t(1)); }); set(self, NM(76), t180307, SITE(117514)); t180307; });
(void)({ const Value t180309 = ({ const Value t180308[] = {get(self, NM(76), SITE(117515))}; construct(global(NM(490), SITE(117516)), t180308, uint32_t(1)); }); set(self, NM(166), t180309, SITE(117517)); t180309; });
(void)({ const Value t180311 = ({ const Value t180310[] = {get(self, NM(76), SITE(117518))}; construct(global(NM(1119), SITE(117519)), t180310, uint32_t(1)); }); set(self, NM(834), t180311, SITE(117520)); t180311; });
(void)({ const double t180312 = 0.0; set(self, NM(97), Value(t180312), SITE(117521)); t180312; });
return self;
}
// grove 106912
Value w13461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_80223 = c[0]; 
Value w_80224 = get(self, NM(30), SITE(118470)); double S03_80225 = (num(k_80223) * G.WOOD6_3394); Value o_80226 = ({ const Value t181287 = get(self, NM(104), SITE(118471)); ({ const Value t181288[] = {Value(S03_80225), Value(object())}; invoke(t181287, NM(6), SITE(118472), t181288, uint32_t(2)); }); }); Value out9_80227 = made(SHAPE(1951), {Value(S03_80225), Value(G.WOOD6_3394), get(o_80226, NM(0), SITE(118473)), get(o_80226, NM(33), SITE(118474)), get(o_80226, NM(88), SITE(118475)), Value(array()), get(self, NM(307), SITE(118476)), ({ const Value t181289 = w_80224; ({ const Value t181290[] = {Value((S03_80225 - 700.0)), Value(((S03_80225 + G.WOOD6_3394) + 700.0))}; invoke(t181289, NM(73), SITE(118477), t181290, uint32_t(2)); }); })}); Value list4_80228 = get(out9_80227, NM(73), SITE(118478));
{ double q2_80231 = S03_80225;
for (; ({ double t181292 = q2_80231; (t181292 < (S03_80225 + G.WOOD6_3394)); }); (void)(q2_80231 = (q2_80231 + 100.0))) {
(void)({ const Value t181293 = self; ({ const Value t181294[] = {out9_80227, Value(q2_80231), made(SHAPE(1949), {({ const Value t181295 = list4_80228; ({ const Value t181296[] = {Value(function(w13462, "", 1, {}, 2))}; invoke(t181295, NM(4), SITE(118479), t181296, uint32_t(1)); }); }), ({ const Value t181297 = list4_80228; ({ const Value t181298[] = {Value(function(w13463, "", 1, {}, 2))}; invoke(t181297, NM(4), SITE(118480), t181298, uint32_t(1)); }); }), ({ const Value t181299 = list4_80228; ({ const Value t181300[] = {Value(function(w13464, "", 1, {}, 2))}; invoke(t181299, NM(4), SITE(118481), t181300, uint32_t(1)); }); }), ({ const Value t181301 = list4_80228; ({ const Value t181302[] = {Value(function(w13465, "", 1, {}, 2))}; invoke(t181301, NM(4), SITE(118482), t181302, uint32_t(1)); }); })})}; invoke(t181293, NM(3006), SITE(118483), t181294, uint32_t(3)); }); });
} }
Value all6_80229 = ({ const Value t181303 = get(out9_80227, NM(240), SITE(118484)); truthy(t181303) ? t181303 : Value(array()); });
(void)({ const Value t181304 = all6_80229; ({ const Value t181305[] = {Value(function(w13466, "", 2, {}, 2))}; invoke(t181304, NM(21), SITE(118485), t181305, uint32_t(1)); }); });
Value V3_80230 = Value(array());
for (Walk t181306(all6_80229); t181306.next();) { Value q2_80238 = t181306.now();
(void)({ const Value t181307 = V3_80230; ({ Arr* t181308 = array(1); spread(t181308, element(q2_80238, 1.0)); const Value t181308r = invoke(t181307, NM(5), SITE(118486), t181308->a, uint32_t(t181308->n)); keep(t181308); t181308r; }); });
}
(void)({ const Value t181309 = null; set(out9_80227, NM(240), t181309, SITE(118487)); t181309; });
if (truthy(lengthOf(V3_80230, SITE(118488)))) {
(void)({ const Value t181313 = ({ const Value t181310 = get(self, NM(286), SITE(118489)); ({ const Value t181311[] = {TX(2406), ({ const Value t181312[] = {V3_80230}; construct(global(NM(490), SITE(118490)), t181312, uint32_t(1)); })}; invoke(t181310, NM(1702), SITE(118491), t181311, uint32_t(2)); }); }); set(out9_80227, NM(873), t181313, SITE(118492)); t181313; });
}
if (truthy(get(out9_80227, NM(3051), SITE(118493)))) {
{
(void)({ const Value t181317 = ({ const Value t181314 = get(self, NM(286), SITE(118494)); ({ const Value t181315[] = {TX(1345), ({ const Value t181316[] = {get(out9_80227, NM(3051), SITE(118495))}; construct(global(NM(490), SITE(118496)), t181316, uint32_t(1)); })}; invoke(t181314, NM(1702), SITE(118497), t181315, uint32_t(2)); }); }); set(out9_80227, NM(3051), t181317, SITE(118498)); t181317; });
}
}
return out9_80227;
}
// q4 106992
Value f13482(Value A3_80354, Value B12_80355, Value C5_80356, Value D9_80357, Value c3_80358, Value d_80346, Value L3_80289) { 
return (less(d_80346, Value(0.0), 1) ? ({ const Value t181621 = L3_80289; ({ const Value t181622[] = {A3_80354, B12_80355, C5_80356, D9_80357, c3_80358, Value(3.0)}; invoke(t181621, NM(1606), SITE(118677), t181622, uint32_t(6)); }); }) : ({ const Value t181623 = L3_80289; ({ const Value t181624[] = {B12_80355, A3_80354, D9_80357, C5_80356, c3_80358, Value(3.0)}; invoke(t181623, NM(1606), SITE(118678), t181624, uint32_t(6)); }); }));
}
// function 107030
Value w13486(const Call& c) { (void)c;   Box* X_80375 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_80378 = c[0]; 
return Value((({ Value t181631 = X_80375->v; less(t181631, Value((num(get(q2_80378, NM(75), SITE(118685))) - 5.0)), 1); }) && ({ Value t181632 = X_80375->v; less(t181632, add(get(q2_80378, NM(76), SITE(118686)), Value(5.0)), 0); })));
}
// function 107088
Value w13499(const Call& c) { (void)c;     Value i_80428 = c[0]; 
return Value(equal(get(i_80428, NM(9), SITE(118817)), TX(44)));
}
// up 107091
Value w13504(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80431 = c.fn->held_()[0];  Value X_80437 = c[0]; 
return ({ const Value t181793[] = {Value((16.0 - std::fabs((num(X_80437) - num(s2_80431))))), Value(0.0), Value(7.0)}; call(G.ease_28, undefined, t181793, uint32_t(3)); });
}
// function 107246
Value w13533(const Call& c) { (void)c;   const Value X_80691 = c.fn->held_()[0]; const Value r_80692 = c.fn->held_()[1];  Value q2_80693 = c[0]; 
return Value((less(X_80691, Value((num(get(q2_80693, NM(64), SITE(119226))) - num(r_80692))), 1) && less(X_80691, add(get(q2_80693, NM(65), SITE(119227)), r_80692), 0)));
}
// function 107259
Value w13536(const Call& c) { (void)c;   const double X_80700 = num(c.fn->held_()[0]);  Value q2_80701 = c[0]; 
return Value((less(Value(X_80700), get(q2_80701, NM(64), SITE(119233)), 1) && less(Value(X_80700), get(q2_80701, NM(65), SITE(119234)), 0)));
}
// function 107423
Value w13560(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_80774 = c.fn->held_()[0]; const Value H7_80830 = c.fn->held_()[1];  Value x_80836 = c[0]; 
return Value((num(({ const Value t182572 = get(self, NM(2970), SITE(119743)); ({ const Value t182573[] = {add(get(i_80774, NM(1752), SITE(119744)), x_80836), get(i_80774, NM(88), SITE(119745))}; invoke(t182572, NM(6), SITE(119746), t182573, uint32_t(2)); }); })) - num(H7_80830)));
}
// run9 107571
double f13575(double d_80963) { 
return (1.0 + (d_80963 * 1.5));
}
// land 107572
Value w13576(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out9_80945 = c.fn->held_()[0]; const Value sg_80948 = c.fn->held_()[1];  Value X_80964 = c[0]; Value o_80965 = c[1]; 
Value p_80966 = ({ const Value t182729 = self; ({ const Value t182730[] = {X_80964, out9_80945}; invoke(t182729, NM(156), SITE(119947), t182730, uint32_t(2)); }); });
return (({ double t182736 = (num(o_80965) * num(sg_80948)); less(Value(t182736), add((less(sg_80948, Value(0.0), 0) ? get(p_80966, NM(1647), SITE(119951)) : get(p_80966, NM(1648), SITE(119952))), Value(1.0)), 0); }) ? get(p_80966, NM(186), SITE(119948)) : ({ const Value t182731 = self; ({ const Value t182732[] = {({ Obj* t182733 = object(2); copyInto(t182733, p_80966); t182733->put(NM(64), X_80964); Value{t182733}; }), sg_80948, Value(std::fabs(num(o_80965))), ({ const Value t182734 = self; ({ const Value t182735[] = {p_80966, o_80965}; invoke(t182734, NM(2973), SITE(119949), t182735, uint32_t(2)); }); })}; invoke(t182731, NM(739), SITE(119950), t182732, uint32_t(4)); }); }));
}
// spare 110194
Value w13759(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81771 = c[0]; Value x_81772 = c[1]; Value y_81773 = c[2]; Value r_81774 = c[3]; Value t184700 = c[4]; if (t184700.undef()) t184700 = TX(2521); Value hub2_81775 = t184700; 
(void)({ const Value t184701 = P14_81771; ({ const Value t184702[] = {({ const Value t184703[] = {x_81772, y_81773, r_81774}; call(G.ov_3452, undefined, t184703, uint32_t(3)); }), TX(2523)}; invoke(t184701, NM(166), SITE(121350), t184702, uint32_t(2)); }); });
(void)({ const Value t184704 = P14_81771; ({ const Value t184705[] = {({ const Value t184706[] = {x_81772, y_81773, Value((num(r_81774) * 0.97))}; call(G.ov_3452, undefined, t184706, uint32_t(3)); }), Value(0.8), TX(1415), Value(0.8)}; invoke(t184704, NM(168), SITE(121351), t184705, uint32_t(4)); }); });
(void)({ const Value t184707 = P14_81771; ({ const Value t184708[] = {({ const Value t184709[] = {x_81772, y_81773, Value((num(r_81774) * 0.8))}; call(G.ov_3452, undefined, t184709, uint32_t(3)); }), Value(0.7), TX(1415), Value(0.7)}; invoke(t184707, NM(168), SITE(121352), t184708, uint32_t(4)); }); });
(void)({ const Value t184710 = P14_81771; ({ const Value t184711[] = {({ const Value t184712[] = {x_81772, y_81773, Value((num(r_81774) * 0.6))}; call(G.ov_3452, undefined, t184712, uint32_t(3)); }), hub2_81775}; invoke(t184710, NM(166), SITE(121353), t184711, uint32_t(2)); }); });
(void)({ const Value t184713 = P14_81771; ({ const Value t184714[] = {({ const Value t184715[] = {x_81772, y_81773, Value((num(r_81774) * 0.6))}; call(G.ov_3452, undefined, t184715, uint32_t(3)); }), Value((num(y_81773) - (num(r_81774) * 0.6))), add(y_81773, Value((num(r_81774) * 0.6))), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t184713, NM(201), SITE(121354), t184714, uint32_t(4)); }); });
(void)({ const Value t184716 = P14_81771; ({ const Value t184717[] = {({ const Value t184718[] = {x_81772, y_81773, Value((num(r_81774) * 0.2))}; call(G.ov_3452, undefined, t184718, uint32_t(3)); }), TX(2489)}; invoke(t184716, NM(166), SITE(121355), t184717, uint32_t(2)); }); });
{ double i_81776 = 0.0;
for (; (i_81776 < 5.0); (i_81776 = (i_81776 + 1.0))) {
{
double a2_81777 = ((i_81776 * 1.2566) + 0.3);
(void)({ const Value t184720 = P14_81771; ({ const Value t184721[] = {({ const Value t184722[] = {add(x_81772, Value(((std::cos(a2_81777) * num(r_81774)) * 0.34))), add(y_81773, Value(((std::sin(a2_81777) * num(r_81774)) * 0.34))), Value((num(r_81774) * 0.055))}; call(G.ov_3452, undefined, t184722, uint32_t(3)); }), TX(1415), Value(0.8)}; invoke(t184720, NM(166), SITE(121356), t184721, uint32_t(3)); }); });
}
} }
return undefined;
}
// vents 110494
Value w13779(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81825 = c[0]; Value x02_81826 = c[1]; Value x12_81827 = c[2]; Value y02_81828 = c[3]; Value y12_81829 = c[4]; Value n3_81830 = c[5]; Value t185050 = c[6]; if (t185050.undef()) t185050 = TX(1415); Value col_81831 = t185050; 
Value d_81832 = ({ const Value t185051[] = {x02_81826, y02_81828, x12_81827, y12_81829, Value(1.5)}; call(G.bx_3451, undefined, t185051, uint32_t(5)); });
(void)({ const Value t185052 = P14_81825; ({ const Value t185053[] = {d_81832, TX(2489), Value(0.55)}; invoke(t185052, NM(166), SITE(121439), t185053, uint32_t(3)); }); });
{ double i_81833 = 0.0;
for (; less(Value(i_81833), n3_81830, 0); (i_81833 = (i_81833 + 1.0))) {
{
Value y_81834 = ({ const Value t185055[] = {({ const Value t185056[] = {y02_81828, y12_81829, Value(((i_81833 + 0.5) / num(n3_81830)))}; call(G.I_3449, undefined, t185056, uint32_t(3)); })}; call(G.N4_3448, undefined, t185055, uint32_t(1)); });
(void)({ const Value t185057 = P14_81825; ({ const Value t185058[] = {glue({TX(1626), add(x02_81826, Value(1.5)), TX(25), y_81834, TX(2481), Value((num(x12_81827) - 1.5)), TX(25), y_81834}), Value(1.3), col_81831, Value(0.9)}; invoke(t185057, NM(168), SITE(121440), t185058, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 110815
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81873 = c[0]; 
(void)({ const Value t185462[] = {P14_81873, ({ const Value t185463[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3453, undefined, t185463, uint32_t(7)); }), Value(function(w13801, "", 0, {P14_81873}, 2))}; call(G.inside9_3458, undefined, t185462, uint32_t(3)); });
(void)({ const Value t185464[] = {P14_81873, TX(8646)}; call(G.line5_3474, undefined, t185464, uint32_t(2)); });
(void)({ const Value t185465[] = {P14_81873, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8647), Value(true), Value(1.6)}; call(G.lam_6332, undefined, t185465, uint32_t(5)); });
(void)({ const Value t185466 = P14_81873; ({ const Value t185467[] = {({ const Value t185468[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3451, undefined, t185468, uint32_t(5)); }), TX(2489)}; invoke(t185466, NM(166), SITE(121553), t185467, uint32_t(2)); }); });
(void)({ const Value t185469 = P14_81873; ({ const Value t185470[] = {TX(1412), ({ const Value t185471[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3451, undefined, t185471, uint32_t(5)); })}; invoke(t185469, NM(225), SITE(121554), t185470, uint32_t(2)); }); });
return undefined;
}
// back 111183
Value w13830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81940 = c[0]; 
(void)({ const Value t185911 = P14_81940; ({ const Value t185912[] = {({ const Value t185913[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3451, undefined, t185913, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t185911, NM(166), SITE(121681), t185912, uint32_t(2)); }); });
(void)({ const Value t185914 = P14_81940; ({ const Value t185915[] = {({ const Value t185916[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3451, undefined, t185916, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t185914, NM(166), SITE(121682), t185915, uint32_t(3)); }); });
(void)({ const Value t185917[] = {P14_81940, ({ const Value t185918[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3451, undefined, t185918, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_3494, undefined, t185917, uint32_t(5)); });
(void)({ const Value t185919[] = {P14_81940, ({ const Value t185920[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3451, undefined, t185920, uint32_t(5)); }), Value(function(w13831, "", 0, {P14_81940}, 2))}; call(G.inside9_3458, undefined, t185919, uint32_t(3)); });
(void)({ const Value t185921 = P14_81940; ({ const Value t185922[] = {({ const Value t185923[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3451, undefined, t185923, uint32_t(5)); }), Value(0.8), TX(2484), Value(0.6)}; invoke(t185921, NM(168), SITE(121683), t185922, uint32_t(4)); }); });
(void)({ const Value t185924[] = {P14_81940, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_3514, undefined, t185924, uint32_t(6)); });
(void)({ const Value t185925 = P14_81940; ({ const Value t185926[] = {({ const Value t185927[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3451, undefined, t185927, uint32_t(5)); }), TX(2489)}; invoke(t185925, NM(166), SITE(121684), t185926, uint32_t(2)); }); });
(void)({ const Value t185928[] = {P14_81940, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8674), Value(false), Value(1.0), TX(2489)}; call(G.lam_6332, undefined, t185928, uint32_t(6)); });
(void)({ const Value t185929 = P14_81940; ({ const Value t185930[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t185929, NM(547), SITE(121685), t185930, uint32_t(4)); }); });
(void)({ const Value t185931 = P14_81940; ({ const Value t185932[] = {({ const Value t185933[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3451, undefined, t185933, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t185931, NM(166), SITE(121686), t185932, uint32_t(2)); }); });
(void)({ const Value t185934[] = {P14_81940, Value(38.0), Value(58.0), TX(2489), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_6335, undefined, t185934, uint32_t(7)); });
(void)({ const Value t185935 = P14_81940; ({ const Value t185936[] = {({ const Value t185937[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3451, undefined, t185937, uint32_t(5)); }), TX(22)}; invoke(t185935, NM(76), SITE(121687), t185936, uint32_t(2)); }); });
(void)({ const Value t185938 = P14_81940; ({ const Value t185939[] = {TX(1412), ({ const Value t185940[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3451, undefined, t185940, uint32_t(5)); })}; invoke(t185938, NM(225), SITE(121688), t185939, uint32_t(2)); }); });
(void)({ const Value t185941[] = {P14_81940, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3466, undefined, t185941, uint32_t(4)); });
return undefined;
}
// lamps 111972
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value P15_82059 = c[0]; 
(void)({ const Value t186608 = ({ const Value t186607[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3536, undefined, t186607, uint32_t(5)); }); ({ const Value t186609[] = {P15_82059}; call(t186608, undefined, t186609, uint32_t(1)); }); });
(void)({ const Value t186610[] = {P15_82059, ({ const Value t186611[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3453, undefined, t186611, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3476, undefined, t186610, uint32_t(4)); });
(void)({ const Value t186612[] = {P15_82059, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2503), Value(0.5), Value(1.4)}; call(G.slats_3475, undefined, t186612, uint32_t(9)); });
(void)({ const Value t186613 = P15_82059; ({ const Value t186614[] = {({ const Value t186615[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3452, undefined, t186615, uint32_t(3)); }), TX(1415)}; invoke(t186613, NM(76), SITE(121872), t186614, uint32_t(2)); }); });
(void)f4410(P15_82059, 84.0, 50.0, 4.6);
return undefined;
}
// lid 112244
Value w13911(const Call& c) { (void)c;     Value P14_82112 = c[0]; 
for (Walk t186884(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t186884.next();) { const Value t186885 = listOf(t186884.now()); Value a2_82113 = element(t186885, 0.0); Value b_82114 = element(t186885, 1.0);
{
(void)({ const Value t186886 = P14_82112; ({ const Value t186887[] = {glue({TX(8727), add(a2_82113, Value(9.0)), TX(8728), Value((num(a2_82113) - 6.0)), TX(8729), add(a2_82113, Value(20.0)), TX(8730), add(b_82114, Value(3.0))}), Value(6.0), TX(2534), Value(0.85)}; invoke(t186886, NM(168), SITE(121960), t186887, uint32_t(4)); }); });
(void)({ const Value t186888 = P14_82112; ({ const Value t186889[] = {glue({TX(8727), add(a2_82113, Value(6.0)), TX(8728), Value((num(a2_82113) - 9.0)), TX(8729), add(a2_82113, Value(17.0)), TX(8730), b_82114}), Value(1.0), TX(1415), Value(0.3)}; invoke(t186888, NM(168), SITE(121961), t186889, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 113668
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82402 = c[0]; 
(void)({ const Value t188682 = P14_82402; ({ const Value t188683[] = {({ const Value t188684[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3451, undefined, t188684, uint32_t(5)); }), TX(2534), Value(0.8)}; invoke(t188682, NM(166), SITE(122565), t188683, uint32_t(3)); }); });
(void)f4397(P14_82402, TX(173), Value(54.0), 74.0, 11.0, TX(2521), undefined);
(void)f4397(P14_82402, TX(1839), Value(54.0), 54.0, 4.6, TX(2489), undefined);
(void)({ const Value t188685 = P14_82402; ({ const Value t188686[] = {({ const Value t188687[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3453, undefined, t188687, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.7)}; invoke(t188685, NM(168), SITE(122566), t188686, uint32_t(4)); }); });
(void)({ const Value t188688 = P14_82402; ({ const Value t188689[] = {({ const Value t188690[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3451, undefined, t188690, uint32_t(5)); }), TX(2489)}; invoke(t188688, NM(166), SITE(122567), t188689, uint32_t(2)); }); });
(void)({ const Value t188691[] = {P14_82402, Value(29.0), Value(42.0), TX(2503), Value(73.0), Value(66.0)}; call(G.bump2_6335, undefined, t188691, uint32_t(6)); });
return undefined;
}
// first 114090
Value w14049(const Call& c) { (void)c;     Value P14_82482 = c[0]; 
(void)({ const Value t189094 = P14_82482; ({ const Value t189095[] = {TX(8867), Value(1.2), TX(2521), Value(1.0)}; invoke(t189094, NM(168), SITE(122678), t189095, uint32_t(4)); }); });
(void)({ const Value t189096 = P14_82482; ({ const Value t189097[] = {TX(8868), TX(2534)}; invoke(t189096, NM(166), SITE(122679), t189097, uint32_t(2)); }); });
(void)({ const Value t189098 = P14_82482; ({ const Value t189099[] = {TX(8868), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t189098, NM(201), SITE(122680), t189099, uint32_t(4)); }); });
return undefined;
}
// dash 114885
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82655 = c[0]; 
(void)({ const Value t190417 = P14_82655; ({ const Value t190418[] = {({ const Value t190419[] = {TX(9127)}; call(G.s_3580, undefined, t190419, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t190417, NM(166), SITE(123120), t190418, uint32_t(2)); }); });
(void)({ const Value t190420 = P14_82655; ({ const Value t190421[] = {({ const Value t190422[] = {TX(9128)}; call(G.s_3580, undefined, t190422, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t190420, NM(201), SITE(123121), t190421, uint32_t(4)); }); });
(void)({ const Value t190423 = P14_82655; ({ const Value t190424[] = {({ const Value t190425[] = {TX(9129)}; call(G.s_3580, undefined, t190425, uint32_t(1)); }), TX(1415)}; invoke(t190423, NM(166), SITE(123122), t190424, uint32_t(2)); }); });
(void)({ const Value t190426 = P14_82655; ({ const Value t190427[] = {({ const Value t190428[] = {TX(9129)}; call(G.s_3580, undefined, t190428, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t190426, NM(168), SITE(123123), t190427, uint32_t(4)); }); });
(void)({ const Value t190429 = P14_82655; ({ const Value t190430[] = {TX(9130), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t190429, NM(168), SITE(123124), t190430, uint32_t(4)); }); });
{ double y_82657 = (-29.4);
for (; (y_82657 > (-37.6)); (void)(y_82657 = (y_82657 - 1.9))) {
(void)({ const Value t190432 = P14_82655; ({ const Value t190433[] = {glue({TX(9131), Value(y_82657), TX(9132), Value((y_82657 - 0.1)), TX(9133)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t190432, NM(168), SITE(123125), t190433, uint32_t(4)); }); });
} }
(void)({ const Value t190434 = P14_82655; ({ const Value t190435[] = {({ const Value t190436[] = {TX(9134)}; call(G.s_3580, undefined, t190436, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t190434, NM(166), SITE(123126), t190435, uint32_t(2)); }); });
(void)({ const Value t190437 = P14_82655; ({ const Value t190438[] = {({ const Value t190439[] = {TX(9135)}; call(G.s_3580, undefined, t190439, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t190437, NM(166), SITE(123127), t190438, uint32_t(2)); }); });
(void)({ const Value t190440 = P14_82655; ({ const Value t190441[] = {({ const Value t190442[] = {TX(9136)}; call(G.s_3580, undefined, t190442, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t190440, NM(166), SITE(123128), t190441, uint32_t(3)); }); });
(void)({ const Value t190443 = P14_82655; ({ const Value t190444[] = {({ const Value t190445[] = {TX(9137)}; call(G.s_3580, undefined, t190445, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t190443, NM(166), SITE(123129), t190444, uint32_t(2)); }); });
(void)({ const Value t190446 = P14_82655; ({ const Value t190447[] = {({ const Value t190448[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_3584, undefined, t190448, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t190446, NM(166), SITE(123130), t190447, uint32_t(2)); }); });
(void)({ const Value t190449 = P14_82655; ({ const Value t190450[] = {({ const Value t190451[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_3584, undefined, t190451, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t190449, NM(166), SITE(123131), t190450, uint32_t(2)); }); });
(void)({ const Value t190452 = P14_82655; ({ const Value t190453[] = {({ const Value t190454[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_3584, undefined, t190454, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t190452, NM(166), SITE(123132), t190453, uint32_t(2)); }); });
(void)({ const Value t190455 = P14_82655; ({ const Value t190456[] = {({ const Value t190457[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3583, undefined, t190457, uint32_t(3)); }), TX(1415)}; invoke(t190455, NM(166), SITE(123133), t190456, uint32_t(2)); }); });
(void)({ const Value t190458 = P14_82655; ({ const Value t190459[] = {({ const Value t190460[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3583, undefined, t190460, uint32_t(3)); }), TX(1415)}; invoke(t190458, NM(166), SITE(123134), t190459, uint32_t(2)); }); });
for (Walk t190461(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t190461.next();) { Value x_82658 = t190461.now();
{
(void)({ const Value t190462 = P14_82655; ({ const Value t190463[] = {({ const Value t190464[] = {x_82658, Value((-40.4)), Value(1.3)}; call(G.ring3_3583, undefined, t190464, uint32_t(3)); }), TX(1415)}; invoke(t190462, NM(166), SITE(123135), t190463, uint32_t(2)); }); });
(void)({ const Value t190465 = P14_82655; ({ const Value t190466[] = {({ const Value t190467[] = {x_82658, Value((-40.4)), Value(1.3)}; call(G.ring3_3583, undefined, t190467, uint32_t(3)); }), Value(0.25), TX(2503), Value(0.7)}; invoke(t190465, NM(168), SITE(123136), t190466, uint32_t(4)); }); });
}
}
(void)({ const Value t190468 = P14_82655; ({ const Value t190469[] = {({ const Value t190470[] = {TX(9138)}; call(G.s_3580, undefined, t190470, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t190468, NM(168), SITE(123137), t190469, uint32_t(4)); }); });
Value H6_82656 = ({ const Value t190471[] = {TX(9139)}; call(G.s_3580, undefined, t190471, uint32_t(1)); });
(void)({ const Value t190472 = P14_82655; ({ const Value t190473[] = {H6_82656, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t190472, NM(166), SITE(123138), t190473, uint32_t(2)); }); });
(void)({ const Value t190474 = P14_82655; ({ const Value t190475[] = {H6_82656, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t190474, NM(201), SITE(123139), t190475, uint32_t(4)); }); });
(void)({ const Value t190476 = P14_82655; ({ const Value t190477[] = {({ const Value t190478[] = {TX(9140)}; call(G.s_3580, undefined, t190478, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t190476, NM(166), SITE(123140), t190477, uint32_t(2)); }); });
(void)({ const Value t190479 = P14_82655; ({ const Value t190480[] = {({ const Value t190481[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3583, undefined, t190481, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t190479, NM(166), SITE(123141), t190480, uint32_t(2)); }); });
(void)({ const Value t190482 = P14_82655; ({ const Value t190483[] = {({ const Value t190484[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3583, undefined, t190484, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t190482, NM(168), SITE(123142), t190483, uint32_t(4)); }); });
(void)({ const Value t190485 = P14_82655; ({ const Value t190486[] = {({ const Value t190487[] = {TX(9141)}; call(G.s_3580, undefined, t190487, uint32_t(1)); }), TX(1415)}; invoke(t190485, NM(166), SITE(123143), t190486, uint32_t(2)); }); });
(void)({ const Value t190488 = P14_82655; ({ const Value t190489[] = {({ const Value t190490[] = {TX(9142)}; call(G.s_3580, undefined, t190490, uint32_t(1)); }), TX(1415)}; invoke(t190488, NM(166), SITE(123144), t190489, uint32_t(2)); }); });
(void)({ const Value t190491 = P14_82655; ({ const Value t190492[] = {({ const Value t190493[] = {TX(9143)}; call(G.s_3580, undefined, t190493, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t190491, NM(166), SITE(123145), t190492, uint32_t(2)); }); });
return undefined;
}
// bonnet 115734
Value w14130(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82866 = c[0]; 
(void)({ const Value t192213 = P14_82866; ({ const Value t192214[] = {({ const Value t192215[] = {TX(9496)}; call(G.s_3580, undefined, t192215, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t192213, NM(166), SITE(123740), t192214, uint32_t(2)); }); });
(void)({ const Value t192216 = P14_82866; ({ const Value t192217[] = {({ const Value t192218[] = {TX(9496)}; call(G.s_3580, undefined, t192218, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t192216, NM(201), SITE(123741), t192217, uint32_t(4)); }); });
{ double x_82869 = 6.0;
for (; (x_82869 < 31.0); (void)(x_82869 = (x_82869 + 3.2))) {
(void)({ const Value t192220 = P14_82866; ({ const Value t192221[] = {glue({TX(1626), Value(x_82869), TX(9497)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t192220, NM(168), SITE(123742), t192221, uint32_t(4)); }); });
} }
Value Z6_82867 = ({ const Value t192222[] = {TX(9498)}; call(G.s_3580, undefined, t192222, uint32_t(1)); });
(void)({ const Value t192223 = P14_82866; ({ const Value t192224[] = {Z6_82867}; invoke(t192223, NM(166), SITE(123743), t192224, uint32_t(1)); }); });
(void)({ const Value t192225 = P14_82866; ({ const Value t192226[] = {Z6_82867, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1407), Value(0.45)}), listed({Value(0.5), TX(1407), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t192225, NM(201), SITE(123744), t192226, uint32_t(4)); }); });
(void)({ const Value t192227 = P14_82866; ({ const Value t192228[] = {Z6_82867, Value(0.35), TX(2484), Value(0.7)}; invoke(t192227, NM(168), SITE(123745), t192228, uint32_t(4)); }); });
(void)({ const Value t192229 = P14_82866; ({ const Value t192230[] = {TX(9499), Value(0.8), TX(2521), Value(0.9)}; invoke(t192229, NM(168), SITE(123746), t192230, uint32_t(4)); }); });
Value d_82868 = ({ const Value t192231[] = {TX(9500)}; call(G.s_3580, undefined, t192231, uint32_t(1)); });
(void)({ const Value t192232 = P14_82866; ({ const Value t192233[] = {d_82868}; invoke(t192232, NM(166), SITE(123747), t192233, uint32_t(1)); }); });
(void)({ const Value t192234 = P14_82866; ({ const Value t192235[] = {d_82868, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t192234, NM(201), SITE(123748), t192235, uint32_t(4)); }); });
(void)({ const Value t192236 = P14_82866; ({ const Value t192237[] = {({ const Value t192238[] = {TX(9501)}; call(G.s_3580, undefined, t192238, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t192236, NM(168), SITE(123749), t192237, uint32_t(4)); }); });
return undefined;
}
// tube6 116731
Value w14193(const Call& c) { (void)c;     Value P14_83273 = c[0]; Value d_83274 = c[1]; Value w_83275 = c[2]; Value col_83276 = c[3]; Value t194150 = c[4]; if (t194150.undef()) t194150 = Value(0.35); Value a2_83277 = t194150; 
(void)({ const Value t194151 = P14_83273; ({ const Value t194152[] = {d_83274, add(w_83275, Value(0.5)), TX(1415), Value(0.6)}; invoke(t194151, NM(1775), SITE(124411), t194152, uint32_t(4)); }); });
(void)({ const Value t194153 = P14_83273; ({ const Value t194154[] = {d_83274, w_83275, col_83276, Value(1.0)}; invoke(t194153, NM(1775), SITE(124412), t194154, uint32_t(4)); }); });
(void)({ const Value t194155 = P14_83273; ({ const Value t194156[] = {d_83274, Value((num(w_83275) * 0.3)), TX(1558), a2_83277}; invoke(t194155, NM(1775), SITE(124413), t194156, uint32_t(4)); }); });
return undefined;
}
// bonnet 116906
Value w14198(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83302 = c[0]; 
Value b_83303 = ({ const Value t194497[] = {TX(9876)}; call(G.shut_3607, undefined, t194497, uint32_t(1)); });
(void)({ const Value t194498 = P14_83302; ({ const Value t194499[] = {b_83303, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t194498, NM(201), SITE(124532), t194499, uint32_t(4)); }); });
(void)({ const Value t194500 = P14_83302; ({ const Value t194501[] = {({ const Value t194502[] = {TX(9877)}; call(G.run4_3608, undefined, t194502, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t194500, NM(168), SITE(124533), t194501, uint32_t(4)); }); });
for (Walk t194503(listed({Value(22.0), Value(45.0)})); t194503.next();) { Value x_83304 = t194503.now();
(void)({ const Value t194504 = P14_83302; ({ const Value t194505[] = {({ const Value t194506[] = {glue({x_83304, TX(9878), add(x_83304, Value((less(x_83304, Value(33.0), 0) ? (-1.6) : 1.6))), TX(9879)})}; call(G.run4_3608, undefined, t194506, uint32_t(1)); }), Value(1.4), TX(1346), Value(0.5)}; invoke(t194504, NM(168), SITE(124534), t194505, uint32_t(4)); }); });
}
return undefined;
}
// front 117278
Value w14207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83381 = c[0]; 
(void)({ const Value t195314 = P14_83381; ({ const Value t195315[] = {({ const Value t195316[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_3610, undefined, t195316, uint32_t(4)); }), TX(1415)}; invoke(t195314, NM(166), SITE(124801), t195315, uint32_t(2)); }); });
(void)({ const Value t195317 = P14_83381; ({ const Value t195318[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t195317, NM(518), SITE(124802), t195318, uint32_t(3)); }); });
(void)({ const Value t195319 = P14_83381; ({ const Value t195320[] = {({ const Value t195321[] = {G.E56f_3639}; call(G.half2_3605, undefined, t195321, uint32_t(1)); }), TX(1437)}; invoke(t195319, NM(166), SITE(124803), t195320, uint32_t(2)); }); });
(void)({ const Value t195322[] = {P14_83381, ({ const Value t195323[] = {TX(10019)}; call(G.half2_3605, undefined, t195323, uint32_t(1)); }), ({ const Value t195324[] = {TX(10020)}; call(G.half2_3605, undefined, t195324, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3614, undefined, t195322, uint32_t(5)); });
(void)({ const Value t195325 = P14_83381; ({ const Value t195326[] = {({ const Value t195327[] = {TX(10021)}; call(G.shut_3607, undefined, t195327, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t195325, NM(76), SITE(124804), t195326, uint32_t(3)); }); });
(void)({ const Value t195328 = P14_83381; ({ const Value t195329[] = {({ const Value t195330[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3610, undefined, t195330, uint32_t(5)); }), TX(1415), Value(0.85)}; invoke(t195328, NM(166), SITE(124805), t195329, uint32_t(3)); }); });
Value b_83382 = ({ const Value t195331[] = {TX(10022)}; call(G.half2_3605, undefined, t195331, uint32_t(1)); });
(void)({ const Value t195332 = P14_83381; ({ const Value t195333[] = {b_83382}; invoke(t195332, NM(166), SITE(124806), t195333, uint32_t(1)); }); });
(void)({ const Value t195334 = P14_83381; ({ const Value t195335[] = {b_83382, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1749), Value(0.85)}), listed({Value(0.18), TX(1749), Value(0.42)}), listed({Value(0.4), TX(1749), Value(0.04)}), listed({Value(0.62), TX(1346), Value(0.05)}), listed({Value(0.66), TX(1346), Value(0.4)}), listed({Value(0.86), TX(1346), Value(0.22)}), listed({Value(1.0), TX(1346), Value(0.02)})})}; invoke(t195334, NM(201), SITE(124807), t195335, uint32_t(4)); }); });
(void)({ const Value t195336 = P14_83381; ({ const Value t195337[] = {b_83382, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.09), TX(1749), Value(0.2)}), listed({Value(0.2), TX(1749), Value(0.0)}), listed({Value(0.8), TX(1749), Value(0.0)}), listed({Value(0.91), TX(1749), Value(0.2)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; invoke(t195336, NM(1774), SITE(124808), t195337, uint32_t(4)); }); });
(void)({ const Value t195338 = P14_83381; ({ const Value t195339[] = {({ const Value t195340[] = {TX(10023)}; call(G.half2_3605, undefined, t195340, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t195338, NM(166), SITE(124809), t195339, uint32_t(3)); }); });
(void)({ const Value t195341 = P14_83381; ({ const Value t195342[] = {({ const Value t195343[] = {TX(10024)}; call(G.run4_3608, undefined, t195343, uint32_t(1)); }), Value(0.9), TX(1415), Value(0.9)}; invoke(t195341, NM(1775), SITE(124810), t195342, uint32_t(4)); }); });
(void)({ const Value t195344 = P14_83381; ({ const Value t195345[] = {({ const Value t195346[] = {TX(10025)}; call(G.arch2_3606, undefined, t195346, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t195344, NM(168), SITE(124811), t195345, uint32_t(4)); }); });
(void)({ const Value t195347 = P14_83381; ({ const Value t195348[] = {({ const Value t195349[] = {TX(10026)}; call(G.run4_3608, undefined, t195349, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.75)}; invoke(t195347, NM(1775), SITE(124812), t195348, uint32_t(4)); }); });
(void)({ const Value t195350 = P14_83381; ({ const Value t195351[] = {({ const Value t195352[] = {TX(10027)}; call(G.run4_3608, undefined, t195352, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.28)}; invoke(t195350, NM(1775), SITE(124813), t195351, uint32_t(4)); }); });
(void)({ const Value t195353 = P14_83381; ({ const Value t195354[] = {({ const Value t195355[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3609, undefined, t195355, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.5), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t195353, NM(201), SITE(124814), t195354, uint32_t(4)); }); });
Value lid6_83383 = ({ const Value t195356[] = {TX(10028)}; call(G.shut_3607, undefined, t195356, uint32_t(1)); });
(void)({ const Value t195357 = P14_83381; ({ const Value t195358[] = {lid6_83383, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1346), Value(0.02)})})}; invoke(t195357, NM(1776), SITE(124815), t195358, uint32_t(4)); }); });
(void)({ const Value t195359 = P14_83381; ({ const Value t195360[] = {lid6_83383, Value(0.5), TX(2484), Value(0.75)}; invoke(t195359, NM(1775), SITE(124816), t195360, uint32_t(4)); }); });
if (truthy(({ const Value t195361[] = {P14_83381}; call(G.LIT4_3620, undefined, t195361, uint32_t(1)); }))) {
{
(void)({ const Value t195362 = P14_83381; ({ const Value t195363[] = {({ const Value t195364[] = {TX(10029)}; call(G.shut_3607, undefined, t195364, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.7), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t195362, NM(1776), SITE(124817), t195363, uint32_t(4)); }); });
(void)({ const Value t195365 = P14_83381; ({ const Value t195366[] = {({ const Value t195367[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3609, undefined, t195367, uint32_t(3)); }), TX(1415)}; invoke(t195365, NM(76), SITE(124818), t195366, uint32_t(2)); }); });
(void)({ const Value t195368 = P14_83381; ({ const Value t195369[] = {TX(173), ({ const Value t195370[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3609, undefined, t195370, uint32_t(3)); })}; invoke(t195368, NM(225), SITE(124819), t195369, uint32_t(2)); }); });
}
} else {
(void)({ Value t195372; t195372 = ({ const Value t195373 = get(get(P14_83381, NM(94), SITE(124820)), NM(456), SITE(124821)); if (t195373.none()) goto L195371; ({ const Value t195374[] = {made(SHAPE(1991), {TX(173), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t195373, NM(5), SITE(124822), t195374, uint32_t(1)); }); }); L195371: t195372; });
}
(void)({ const Value t195375 = P14_83381; ({ const Value t195376[] = {({ const Value t195377[] = {TX(10030)}; call(G.arch2_3606, undefined, t195377, uint32_t(1)); }), Value(0.6), TX(2484), Value(0.8)}; invoke(t195375, NM(168), SITE(124823), t195376, uint32_t(4)); }); });
(void)({ const Value t195378 = P14_83381; ({ const Value t195379[] = {({ const Value t195380[] = {TX(10031)}; call(G.half2_3605, undefined, t195380, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1407), Value(0.12)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t195378, NM(201), SITE(124824), t195379, uint32_t(4)); }); });
Value lamp8_83384 = TX(10032);
(void)({ const Value t195381 = P14_83381; ({ const Value t195382[] = {({ const Value t195383[] = {TX(10033)}; call(G.shut_3607, undefined, t195383, uint32_t(1)); }), TX(1415), Value(0.8)}; invoke(t195381, NM(76), SITE(124825), t195382, uint32_t(3)); }); });
(void)({ const Value t195384 = P14_83381; ({ const Value t195385[] = {TX(1839), ({ const Value t195386[] = {lamp8_83384}; call(G.shut_3607, undefined, t195386, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t195384, NM(225), SITE(124826), t195385, uint32_t(3)); }); });
(void)({ const Value t195387 = P14_83381; ({ const Value t195388[] = {TX(8540), ({ const Value t195389[] = {TX(10034)}; call(G.shut_3607, undefined, t195389, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t195387, NM(225), SITE(124827), t195388, uint32_t(3)); }); });
for (Walk t195390(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t195390.next();) { Value x_83385 = t195390.now();
(void)({ const Value t195391 = P14_83381; ({ const Value t195392[] = {glue({TX(1626), x_83385, TX(10035)}), Value(0.3), TX(2503), Value(0.5)}; invoke(t195391, NM(1775), SITE(124828), t195392, uint32_t(4)); }); });
}
(void)({ const Value t195393 = P14_83381; ({ const Value t195394[] = {({ const Value t195395[] = {TX(10036)}; call(G.half2_3605, undefined, t195395, uint32_t(1)); }), TX(1415)}; invoke(t195393, NM(166), SITE(124829), t195394, uint32_t(2)); }); });
(void)({ const Value t195396 = P14_83381; ({ const Value t195397[] = {({ const Value t195398[] = {TX(10037)}; call(G.half2_3605, undefined, t195398, uint32_t(1)); }), TX(2489)}; invoke(t195396, NM(166), SITE(124830), t195397, uint32_t(2)); }); });
(void)({ const Value t195399 = P14_83381; ({ const Value t195400[] = {({ const Value t195401[] = {TX(10038)}; call(G.arch2_3606, undefined, t195401, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t195399, NM(168), SITE(124831), t195400, uint32_t(4)); }); });
(void)({ const Value t195402 = P14_83381; ({ const Value t195403[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t195402, NM(547), SITE(124832), t195403, uint32_t(4)); }); });
(void)({ const Value t195404 = P14_83381; ({ const Value t195405[] = {({ const Value t195406[] = {TX(10039)}; call(G.shut_3607, undefined, t195406, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t195404, NM(76), SITE(124833), t195405, uint32_t(2)); }); });
(void)({ const Value t195407 = P14_83381; ({ const Value t195408[] = {({ const Value t195409[] = {TX(10040)}; call(G.run4_3608, undefined, t195409, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.75)}; invoke(t195407, NM(1775), SITE(124834), t195408, uint32_t(4)); }); });
return undefined;
}
// draw 120149
Value w14321(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83946 = c[0]; 
(void)({ const Value t200670 = P14_83946; ({ const Value t200671[] = {({ const Value t200672[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3658, undefined, t200672, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t200670, NM(168), SITE(126706), t200671, uint32_t(4)); }); });
(void)({ const Value t200673 = P14_83946; ({ const Value t200674[] = {({ const Value t200675[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3658, undefined, t200675, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t200673, NM(168), SITE(126707), t200674, uint32_t(4)); }); });
for (Walk t200676(listed({Value(1.0), Value((-1.0))})); t200676.next();) { Value s2_83947 = t200676.now();
{
Value S37_83948 = glue({TX(1626), Value((num(s2_83947) * 3.0)), TX(11097), Value((num(s2_83947) * 7.0)), TX(11098), Value((num(s2_83947) * 12.0)), TX(11099), Value((num(s2_83947) * 18.4)), TX(11100), Value((num(s2_83947) * 18.8)), TX(11101), Value((num(s2_83947) * 12.0)), TX(11102), Value((num(s2_83947) * 7.0)), TX(11103), Value((num(s2_83947) * 3.0)), TX(11104)});
(void)({ const Value t200677 = P14_83946; ({ const Value t200678[] = {S37_83948, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t200677, NM(166), SITE(126708), t200678, uint32_t(2)); }); });
(void)({ const Value t200679 = P14_83946; ({ const Value t200680[] = {glue({TX(1626), Value((num(s2_83947) * 4.0)), TX(11105), Value((num(s2_83947) * 8.0)), TX(11106), Value((num(s2_83947) * 12.0)), TX(11107), Value((num(s2_83947) * 17.6)), TX(11108)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t200679, NM(168), SITE(126709), t200680, uint32_t(4)); }); });
(void)({ const Value t200681 = P14_83946; ({ const Value t200682[] = {S37_83948, Value(0.3), TX(1415), Value(0.7)}; invoke(t200681, NM(168), SITE(126710), t200682, uint32_t(4)); }); });
}
}
(void)({ const Value t200683 = P14_83946; ({ const Value t200684[] = {({ const Value t200685[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3658, undefined, t200685, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t200683, NM(166), SITE(126711), t200684, uint32_t(2)); }); });
(void)({ const Value t200686 = P14_83946; ({ const Value t200687[] = {({ const Value t200688[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3658, undefined, t200688, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t200686, NM(168), SITE(126712), t200687, uint32_t(4)); }); });
(void)({ const Value t200689 = P14_83946; ({ const Value t200690[] = {({ const Value t200691[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3658, undefined, t200691, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.7)}; invoke(t200689, NM(168), SITE(126713), t200690, uint32_t(4)); }); });
(void)({ const Value t200692 = P14_83946; ({ const Value t200693[] = {({ const Value t200694[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3658, undefined, t200694, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t200692, NM(201), SITE(126714), t200693, uint32_t(4)); }); });
return undefined;
}
// bonnet 121499
Value w14389(const Call& c) { (void)c;     Value P14_84320 = c[0]; 
Value m3_84321 = TX(11574); Value a2_84322 = TX(11575); Value b_84323 = TX(11576);
(void)({ const Value t203066 = P14_84320; ({ const Value t203067[] = {m3_84321, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.8), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t203066, NM(201), SITE(127640), t203067, uint32_t(4)); }); });
{ double i_84324 = 0.0;
for (; (i_84324 < 4.0); (i_84324 = (i_84324 + 1.0))) {
(void)({ const Value t203069 = P14_84320; ({ const Value t203070[] = {glue({TX(1626), Value((2.0 - (i_84324 * 2.0))), TX(25), Value(((-22.4) - (i_84324 * 1.1))), TX(2481), Value((54.0 + (i_84324 * 2.0))), TX(25), Value(((-22.4) - (i_84324 * 1.1)))}), Value(0.35), TX(1749), Value(0.7)}; invoke(t203069, NM(168), SITE(127641), t203070, uint32_t(4)); }); });
} }
for (Walk t203071(listed({a2_84322, b_84323})); t203071.next();) { Value d_84325 = t203071.now();
{
(void)({ const Value t203072 = P14_84320; ({ const Value t203073[] = {d_84325, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1749)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t203072, NM(201), SITE(127642), t203073, uint32_t(4)); }); });
(void)({ const Value t203074 = P14_84320; ({ const Value t203075[] = {d_84325, Value(0.4), TX(2484), Value(0.5)}; invoke(t203074, NM(168), SITE(127643), t203075, uint32_t(4)); }); });
}
}
(void)({ const Value t203076 = P14_84320; ({ const Value t203077[] = {TX(11577), Value(0.9), TX(1415), Value(0.95)}; invoke(t203076, NM(168), SITE(127644), t203077, uint32_t(4)); }); });
return undefined;
}
// X 121677
double f14396(double x_84366, Value s2_84363) { 
return (33.0 + (num(s2_84363) * x_84366));
}
// F6 122375
Value f14424(double d_84569) { Globals& G = *now_; 
return ({ const Value t204561[] = {glue({TX(2498), Value((67.4 - d_84569)), TX(11853), Value((67.4 - d_84569)), TX(11854), Value((67.2 - d_84569)), TX(11855), Value((65.4 - d_84569)), TX(11856), Value((65.2 - d_84569)), TX(11857), Value((65.4 - d_84569)), TX(2497), Value((86.0 + d_84569)), TX(25), Value((65.6 - d_84569)), TX(190), Value((88.6 + d_84569)), TX(11858), Value((89.0 + d_84569)), TX(8608), Value((89.2 + d_84569)), TX(11859), Value((89.0 + d_84569)), TX(25), Value((82.6 + d_84569)), TX(190), Value((87.4 + d_84569)), TX(25), Value((83.6 + d_84569)), TX(11860), Value((83.7 + d_84569)), TX(10909), Value((84.3 + d_84569)), TX(8729), Value((84.4 + d_84569)), TX(2529), Value((84.4 + d_84569))})}; call(G.sym_3656, undefined, t204561, uint32_t(1)); });
}
// rear 125027
Value w14511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85213 = c[0]; 
(void)({ const Value t209453 = P14_85213; ({ const Value t209454[] = {({ const Value t209455[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_3610, undefined, t209455, uint32_t(4)); }), TX(1415)}; invoke(t209453, NM(166), SITE(130022), t209454, uint32_t(2)); }); });
(void)({ const Value t209456 = P14_85213; ({ const Value t209457[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t209456, NM(518), SITE(130023), t209457, uint32_t(3)); }); });
(void)({ const Value t209458[] = {P14_85213, ({ const Value t209459[] = {G.E54r_3747}; call(G.half2_3605, undefined, t209459, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3612, undefined, t209458, uint32_t(6)); });
Value T4_85214 = ({ const Value t209460[] = {TX(12812)}; call(G.half2_3605, undefined, t209460, uint32_t(1)); });
(void)({ const Value t209461 = P14_85213; ({ const Value t209462[] = {T4_85214, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209461, NM(166), SITE(130024), t209462, uint32_t(2)); }); });
(void)({ const Value t209463 = P14_85213; ({ const Value t209464[] = {T4_85214, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t209463, NM(201), SITE(130025), t209464, uint32_t(4)); }); });
(void)({ const Value t209465[] = {P14_85213, ({ const Value t209466[] = {TX(12813)}; call(G.half2_3605, undefined, t209466, uint32_t(1)); }), ({ const Value t209467[] = {TX(12814)}; call(G.half2_3605, undefined, t209467, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3614, undefined, t209465, uint32_t(5)); });
for (Walk t209468(listed({Value((-30.0)), Value(30.0)})); t209468.next();) { Value x_85218 = t209468.now();
(void)({ const Value t209469 = P14_85213; ({ const Value t209470[] = {({ const Value t209471[] = {glue({Value((num(x_85218) - 9.0)), TX(12815), Value((num(x_85218) - 8.0)), TX(12816), Value((num(x_85218) - 5.0)), TX(12817), add(x_85218, Value(5.0)), TX(12817), add(x_85218, Value(8.0)), TX(12816), add(x_85218, Value(9.0)), TX(12818)})}; call(G.shut_3607, undefined, t209471, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t209469, NM(76), SITE(130026), t209470, uint32_t(3)); }); });
}
for (Walk t209472(listed({Value(96.0), Value(101.0), Value(106.0)})); t209472.next();) { Value y_85219 = t209472.now();
(void)({ const Value t209473 = P14_85213; ({ const Value t209474[] = {({ const Value t209475[] = {glue({TX(9152), add(y_85219, Value(0.3)), TX(190), Value((66.0 - ((num(y_85219) - 80.0) * 0.74))), TX(25), y_85219})}; call(G.arch2_3606, undefined, t209475, uint32_t(1)); }), Value(0.2), TX(2503), Value(0.3)}; invoke(t209473, NM(168), SITE(130027), t209474, uint32_t(4)); }); });
}
Value H6_85215 = ({ const Value t209476[] = {TX(12819)}; call(G.half2_3605, undefined, t209476, uint32_t(1)); });
(void)({ const Value t209477 = P14_85213; ({ const Value t209478[] = {H6_85215, TX(1749)}; invoke(t209477, NM(166), SITE(130028), t209478, uint32_t(2)); }); });
(void)({ const Value t209479 = P14_85213; ({ const Value t209480[] = {({ const Value t209481[] = {TX(12820)}; call(G.half2_3605, undefined, t209481, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1437), Value(0.9)})})}; invoke(t209479, NM(201), SITE(130029), t209480, uint32_t(4)); }); });
(void)({ const Value t209482 = P14_85213; ({ const Value t209483[] = {H6_85215, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.55)})})}; invoke(t209482, NM(201), SITE(130030), t209483, uint32_t(4)); }); });
Value W8_85216 = ({ const Value t209484[] = {TX(12821)}; call(G.half2_3605, undefined, t209484, uint32_t(1)); });
(void)({ const Value t209485 = P14_85213; ({ const Value t209486[] = {W8_85216}; invoke(t209485, NM(166), SITE(130031), t209486, uint32_t(1)); }); });
(void)({ const Value t209487 = P14_85213; ({ const Value t209488[] = {W8_85216, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.55), TX(1407), Value(0.1)}), listed({Value(0.8), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(1.0)})})}; invoke(t209487, NM(201), SITE(130032), t209488, uint32_t(4)); }); });
(void)({ const Value t209489 = P14_85213; ({ const Value t209490[] = {({ const Value t209491[] = {TX(12822)}; call(G.half2_3605, undefined, t209491, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.85)}; invoke(t209489, NM(168), SITE(130033), t209490, uint32_t(4)); }); });
(void)({ const Value t209492 = P14_85213; ({ const Value t209493[] = {({ const Value t209494[] = {TX(12823)}; call(G.arch2_3606, undefined, t209494, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t209492, NM(168), SITE(130034), t209493, uint32_t(4)); }); });
Value B12_85217 = ({ const Value t209495[] = {TX(12824)}; call(G.half2_3605, undefined, t209495, uint32_t(1)); });
(void)({ const Value t209496 = P14_85213; ({ const Value t209497[] = {B12_85217, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t209496, NM(166), SITE(130035), t209497, uint32_t(2)); }); });
(void)({ const Value t209498 = P14_85213; ({ const Value t209499[] = {TX(148), ({ const Value t209500[] = {TX(12825)}; call(G.shut_3607, undefined, t209500, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t209498, NM(225), SITE(130036), t209499, uint32_t(3)); }); });
(void)({ const Value t209501 = P14_85213; ({ const Value t209502[] = {TX(148), ({ const Value t209503[] = {TX(12826)}; call(G.shut_3607, undefined, t209503, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t209501, NM(225), SITE(130037), t209502, uint32_t(3)); }); });
(void)({ const Value t209504 = P14_85213; ({ const Value t209505[] = {TX(23), ({ const Value t209506[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_3610, undefined, t209506, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t209504, NM(225), SITE(130038), t209505, uint32_t(3)); }); });
(void)({ const Value t209507 = P14_85213; ({ const Value t209508[] = {TX(1839), ({ const Value t209509[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_3610, undefined, t209509, uint32_t(5)); }), listed({Value(152.0), Value(48.0), Value(32.0)})}; invoke(t209507, NM(225), SITE(130039), t209508, uint32_t(3)); }); });
(void)({ const Value t209510 = P14_85213; ({ const Value t209511[] = {TX(2514), ({ const Value t209512[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_3610, undefined, t209512, uint32_t(5)); }), listed({Value(190.0), Value(128.0), Value(124.0)})}; invoke(t209510, NM(225), SITE(130040), t209511, uint32_t(3)); }); });
(void)({ const Value t209513 = P14_85213; ({ const Value t209514[] = {({ const Value t209515[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3610, undefined, t209515, uint32_t(5)); }), listed({Value(70.0), Value(14.0), Value(18.0)})}; invoke(t209513, NM(166), SITE(130041), t209514, uint32_t(2)); }); });
(void)({ const Value t209516 = P14_85213; ({ const Value t209517[] = {({ const Value t209518[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3610, undefined, t209518, uint32_t(5)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t209516, NM(168), SITE(130042), t209517, uint32_t(4)); }); });
for (Walk t209519(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t209519.next();) { Value x_85220 = t209519.now();
(void)({ const Value t209520 = P14_85213; ({ const Value t209521[] = {glue({TX(1626), x_85220, TX(12827)}), Value(0.6), TX(1415), Value(0.85)}; invoke(t209520, NM(1775), SITE(130043), t209521, uint32_t(4)); }); });
}
for (Walk t209522(listed({Value(71.0), Value(73.8), Value(76.6)})); t209522.next();) { Value y_85221 = t209522.now();
(void)({ const Value t209523 = P14_85213; ({ const Value t209524[] = {glue({TX(12828), y_85221, TX(12694)}), Value(0.22), TX(1415), Value(0.45)}; invoke(t209523, NM(1775), SITE(130044), t209524, uint32_t(4)); }); });
}
(void)({ const Value t209525 = P14_85213; ({ const Value t209526[] = {B12_85217, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1415), Value(0.28)}), listed({Value(0.4), TX(1558), Value(0.0)}), listed({Value(0.62), TX(1558), Value(0.22)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t209525, NM(201), SITE(130045), t209526, uint32_t(4)); }); });
(void)({ const Value t209527 = P14_85213; ({ const Value t209528[] = {({ const Value t209529[] = {TX(12829)}; call(G.half2_3605, undefined, t209529, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t209527, NM(168), SITE(130046), t209528, uint32_t(4)); }); });
(void)({ const Value t209530 = P14_85213; ({ const Value t209531[] = {({ const Value t209532[] = {TX(12830)}; call(G.half2_3605, undefined, t209532, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.6), TX(1346), Value(0.28)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t209530, NM(201), SITE(130047), t209531, uint32_t(4)); }); });
(void)({ const Value t209533 = P14_85213; ({ const Value t209534[] = {({ const Value t209535[] = {TX(12831)}; call(G.arch2_3606, undefined, t209535, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.8)}; invoke(t209533, NM(168), SITE(130048), t209534, uint32_t(4)); }); });
(void)({ const Value t209536 = P14_85213; ({ const Value t209537[] = {({ const Value t209538[] = {TX(12832)}; call(G.half2_3605, undefined, t209538, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.7), TX(1346), Value(0.42)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t209536, NM(201), SITE(130049), t209537, uint32_t(4)); }); });
(void)({ const Value t209539 = P14_85213; ({ const Value t209540[] = {({ const Value t209541[] = {TX(12833)}; call(G.half2_3605, undefined, t209541, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1749), Value(0.55)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t209539, NM(201), SITE(130050), t209540, uint32_t(4)); }); });
(void)({ const Value t209542 = P14_85213; ({ const Value t209543[] = {({ const Value t209544[] = {TX(12834)}; call(G.half2_3605, undefined, t209544, uint32_t(1)); }), TX(1415)}; invoke(t209542, NM(166), SITE(130051), t209543, uint32_t(2)); }); });
(void)({ const Value t209545 = P14_85213; ({ const Value t209546[] = {({ const Value t209547[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_3610, undefined, t209547, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t209545, NM(201), SITE(130052), t209546, uint32_t(4)); }); });
(void)({ const Value t209548 = P14_85213; ({ const Value t209549[] = {({ const Value t209550[] = {TX(12835)}; call(G.arch2_3606, undefined, t209550, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t209548, NM(168), SITE(130053), t209549, uint32_t(4)); }); });
(void)({ const Value t209551 = P14_85213; ({ const Value t209552[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t209551, NM(722), SITE(130054), t209552, uint32_t(4)); }); });
(void)({ const Value t209553 = P14_85213; ({ const Value t209554[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t209553, NM(547), SITE(130055), t209554, uint32_t(4)); }); });
(void)({ const Value t209555 = P14_85213; ({ const Value t209556[] = {({ const Value t209557[] = {TX(12836)}; call(G.run4_3608, undefined, t209557, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.6)}; invoke(t209555, NM(1775), SITE(130056), t209556, uint32_t(4)); }); });
return undefined;
}
// draw 125806
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85413 = c[0]; 
Value c2_85414 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t210879(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t210879.next();) { Value q2_85415 = t210879.now();
{
(void)({ const Value t210880[] = {P14_85413, q2_85415, Value(5.0), Value(4.0), c2_85414}; call(G.spoke2_3617, undefined, t210880, uint32_t(5)); });
const Value t210881 = listOf(q2_85415); const Value t210882 = listOf(element(t210881, 0.0)); Value a2_85416 = element(t210882, 0.0); Value b_85417 = element(t210882, 1.0); const Value t210883 = listOf(element(t210881, 1.0)); Value d_85418 = element(t210883, 0.0); Value e_85419 = element(t210883, 1.0);
(void)({ const Value t210884 = P14_85413; ({ const Value t210885[] = {glue({TX(1626), Value((num(a2_85416) * 1.8)), TX(25), Value(({ double t210886 = (num(b_85417) * 1.8); (t210886 + (truthy(a2_85416) ? 0.4 : 0.0)); })), TX(2481), Value((num(d_85418) * 0.86)), TX(25), Value(({ double t210887 = (num(e_85419) * 0.86); (t210887 + (truthy(a2_85416) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t210884, NM(168), SITE(130536), t210885, uint32_t(4)); }); });
}
}
(void)({ const Value t210888[] = {P14_85413, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3616, undefined, t210888, uint32_t(4)); });
(void)({ const Value t210889 = P14_85413; ({ const Value t210890[] = {({ const Value t210891[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3609, undefined, t210891, uint32_t(3)); }), c2_85414}; invoke(t210889, NM(166), SITE(130537), t210890, uint32_t(2)); }); });
(void)({ const Value t210892 = P14_85413; ({ const Value t210893[] = {({ const Value t210894[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3609, undefined, t210894, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210892, NM(201), SITE(130538), t210893, uint32_t(4)); }); });
(void)({ const Value t210895 = P14_85413; ({ const Value t210896[] = {({ const Value t210897[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3609, undefined, t210897, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t210895, NM(168), SITE(130539), t210896, uint32_t(4)); }); });
{ double i_85420 = 0.0;
for (; (i_85420 < 6.0); (i_85420 = (i_85420 + 1.0))) {
{
double t_85421 = ((i_85420 * M_PI) / 3.0);
(void)({ const Value t210899 = P14_85413; ({ const Value t210900[] = {({ const Value t210901[] = {Value((std::cos(t_85421) * 3.8)), Value((std::sin(t_85421) * 3.8)), Value(0.4)}; call(G.ov2_3609, undefined, t210901, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t210899, NM(166), SITE(130540), t210900, uint32_t(2)); }); });
}
} }
(void)({ const Value t210902 = P14_85413; ({ const Value t210903[] = {({ const Value t210904[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3609, undefined, t210904, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t210902, NM(166), SITE(130541), t210903, uint32_t(2)); }); });
(void)({ const Value t210905 = P14_85413; ({ const Value t210906[] = {({ const Value t210907[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3609, undefined, t210907, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t210905, NM(166), SITE(130542), t210906, uint32_t(2)); }); });
return undefined;
}
// function 128364
Value w14828(const Call& c) { (void)c;   const Value from3_86896 = c.fn->held_()[0]; const Value to_86897 = c.fn->held_()[1];  Value q2_86912 = c[0]; 
return Value((less(add(get(q2_86912, NM(64), SITE(132900)), Value(100.0)), from3_86896, 1) && less(get(q2_86912, NM(64), SITE(132901)), to_86897, 0)));
}
// all6 129392
Value f14946(Value edge5_87504, Value gl_87498, Value O2_87495, Value lit6_87494) { 
for (Walk t216377(edge5_87504); t216377.next();) { Value q2_87516 = t216377.now();
{
(void)({ const Value t216378 = gl_87498; ({ const Value t216379[] = {TX(2477), ({ const Value t216380[] = {q2_87516}; call(O2_87495, undefined, t216380, uint32_t(1)); })}; invoke(t216378, NM(162), SITE(134596), t216379, uint32_t(2)); }); });
for (Walk t216381(get(q2_87516, NM(419), SITE(134597))); t216381.next();) { Value i_87517 = t216381.now();
if (truthy(({ Value t216383; t216383 = ({ const Value t216384 = i_87517; if (t216384.none()) goto L216382; get(t216384, NM(423), SITE(134598)); }); L216382: t216383; }))) {
(void)f14942(i_87517, gl_87498, lit6_87494);
}
}
}
}
return undefined;
}
// function 129602
Value w14959(const Call& c) { (void)c;   const Value po_87667 = c.fn->held_()[0];  const Value t216774 = listOf(c[0]); Value l_87675 = element(t216774, 1.0); Value i_87676 = c[1]; 
return ({ const Value t216775 = po_87667; ({ const Value t216776[] = {({ const Value t216777 = l_87675; ({ const Value t216778[] = {Value(0.0), Value(4.0)}; invoke(t216777, NM(197), SITE(134964), t216778, uint32_t(2)); }); }), Value((num(i_87676) * 4.0))}; invoke(t216775, NM(162), SITE(134965), t216776, uint32_t(2)); }); });
}
// function 130239
Value w15037(const Call& c) { (void)c;     Value c3_88016 = c[0]; 
return ({ const bool t217346 = equal(get(c3_88016, NM(117), SITE(135462)), TX(13227)); !t217346 ? Value(t217346) : get(c3_88016, NM(1912), SITE(135463)); });
}
// door 131479
Value w15163(const Call& c) { (void)c;     Value D9_88676 = c[0]; 
Value I2_88677 = TX(13350);
(void)({ const Value t219174 = D9_88676; ({ const Value t219175[] = {I2_88677, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t219174, NM(166), SITE(136748), t219175, uint32_t(2)); }); });
(void)({ const Value t219176 = D9_88676; ({ const Value t219177[] = {I2_88677, listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t219176, NM(201), SITE(136749), t219177, uint32_t(2)); }); });
(void)({ const Value t219178 = D9_88676; ({ const Value t219179[] = {I2_88677, Value(0.45), TX(1415), Value(0.8)}; invoke(t219178, NM(313), SITE(136750), t219179, uint32_t(4)); }); });
(void)({ const Value t219180 = D9_88676; ({ const Value t219181[] = {TX(13351), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t219180, NM(166), SITE(136751), t219181, uint32_t(2)); }); });
for (Walk t219182(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t219182.next();) { const Value t219183 = listOf(t219182.now()); Value b_88678 = element(t219183, 0.0); Value h4_88679 = element(t219183, 1.0);
{
(void)({ const Value t219184 = D9_88676; ({ const Value t219185[] = {({ const Value t219186 = D9_88676; ({ const Value t219187[] = {b_88678, h4_88679, add(b_88678, Value(2.6)), add(h4_88679, Value(3.0)), Value(0.5)}; invoke(t219186, NM(212), SITE(136752), t219187, uint32_t(5)); }); }), TX(1415)}; invoke(t219184, NM(166), SITE(136753), t219185, uint32_t(2)); }); });
(void)({ const Value t219188 = D9_88676; ({ const Value t219189[] = {({ const Value t219190 = D9_88676; ({ const Value t219191[] = {b_88678, h4_88679, add(b_88678, Value(2.6)), add(h4_88679, Value(3.0)), Value(0.5)}; invoke(t219190, NM(212), SITE(136754), t219191, uint32_t(5)); }); }), Value(0.25), TX(2503), Value(0.6)}; invoke(t219188, NM(313), SITE(136755), t219189, uint32_t(4)); }); });
}
}
(void)({ const Value t219192 = D9_88676; ({ const Value t219193[] = {({ const Value t219194 = D9_88676; ({ const Value t219195[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t219194, NM(212), SITE(136756), t219195, uint32_t(5)); }); }), TX(2521)}; invoke(t219192, NM(166), SITE(136757), t219193, uint32_t(2)); }); });
(void)({ const Value t219196 = D9_88676; ({ const Value t219197[] = {({ const Value t219198 = D9_88676; ({ const Value t219199[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t219198, NM(212), SITE(136758), t219199, uint32_t(5)); }); }), TX(1415)}; invoke(t219196, NM(166), SITE(136759), t219197, uint32_t(2)); }); });
(void)({ const Value t219200 = D9_88676; ({ const Value t219201[] = {({ const Value t219202 = D9_88676; ({ const Value t219203[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t219202, NM(212), SITE(136760), t219203, uint32_t(5)); }); }), TX(1414), Value(0.85), Value(1.0)}; invoke(t219200, NM(166), SITE(136761), t219201, uint32_t(4)); }); });
(void)({ const Value t219204 = D9_88676; ({ const Value t219205[] = {TX(13352), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t219204, NM(168), SITE(136762), t219205, uint32_t(5)); }); });
(void)({ const Value t219206 = D9_88676; ({ const Value t219207[] = {TX(13353), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t219206, NM(166), SITE(136763), t219207, uint32_t(4)); }); });
return undefined;
}
// m3 133303
Value f15296(Value s2_89227) { 
return (truthy(s2_89227) ? ({ const Value t221155 = ({ const Value t221153 = s2_89227; ({ const Value t221154[] = {TX(190)}; invoke(t221153, NM(45), SITE(138057), t221154, uint32_t(1)); }); }); ({ const Value t221156[] = {Value(function(w15297, "", 1, {}, 2))}; invoke(t221155, NM(41), SITE(138058), t221156, uint32_t(1)); }); }) : null);
}
// function 134488
Value w15396(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_89637 = c[0]; 
return ({ const Value t222479 = self; ({ const Value t222480[] = {s2_89637}; invoke(t222479, NM(3340), SITE(138907), t222480, uint32_t(1)); }); });
}
// function 134496
Value w15397(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_89640 = truthy(c.fn->held_()[0]);   
if (lid6_89640) {
(void)({ const double t222481 = 1.0; set(self, NM(3302), Value(t222481), SITE(138908)); t222481; });
}
(void)({ const double t222482 = Jmax(num(get(self, NM(893), SITE(138909))), 1.0); set(self, NM(893), Value(t222482), SITE(138910)); t222482; });
return undefined;
}
// extras 135250
Value w15433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89999 = c[0]; Value v_90000 = c[1]; Value ox_90001 = c[2]; Value y_90002 = c[3]; Value k_90003 = c[4]; 
Value g_90004 = get(self, NM(3037), SITE(140054)); Value p_90005 = get(self, NM(2362), SITE(140055)); Value c2_90006 = get(self, NM(1932), SITE(140056)); Value d_90007 = get(self, NM(841), SITE(140057)); Value t_90008 = get(self, NM(921), SITE(140058)); Value kind3_90009 = get(self, NM(9), SITE(140059));
(void)({ const Value t223705 = ({ const Value t223704 = TX(72); set(x_89999, NM(139), t223704, SITE(140060)); t223704; }); set(x_89999, NM(138), t223705, SITE(140061)); t223705; });
if (truthy(({ const bool t223706 = less(get(self, NM(3304), SITE(140062)), Value(0.02), 1); !t223706 ? Value(t223706) : get(self, NM(832), SITE(140063)); }))) {
(void)({ const Value t223707 = self; ({ const Value t223708[] = {x_89999, ox_90001, y_90002, k_90003}; invoke(t223707, NM(3361), SITE(140064), t223708, uint32_t(4)); }); });
}
if (truthy(({ const bool t223709 = less(get(self, NM(1261), SITE(140065)), Value(0.02), 1); !t223709 ? Value(t223709) : get(self, NM(832), SITE(140066)); }))) {
(void)({ const Value t223710 = self; ({ const Value t223711[] = {x_89999, ox_90001, y_90002, k_90003}; invoke(t223710, NM(1712), SITE(140067), t223711, uint32_t(4)); }); });
}
if (truthy(({ const Value t223715 = ({ const Value t223714 = ({ const Value t223713 = ({ const Value t223712 = c2_90006; !truthy(t223712) ? t223712 : Value(less(get(c2_90006, NM(1798), SITE(140068)), Value(45.0), 1)); }); !truthy(t223713) ? t223713 : get(c2_90006, NM(2828), SITE(140069)); }); !truthy(t223714) ? t223714 : d_90007; }); !truthy(t223715) ? t223715 : Value(!equal(kind3_90009, TX(8520))); }))) {
{
Value s2_90012 = get(c2_90006, NM(86), SITE(140070)); Value X_90013 = add(ox_90001, Value(((num(element(d_90007, 1.0)) - 0.02) * num(k_90003)))); double Y_90014 = (num(y_90002) - ((num(get(g_90004, NM(407), SITE(140071))) * 0.8) * num(k_90003))); double r_90015 = (0.3 * num(k_90003));
(void)({ const Value t223716 = get(G.C_114, NM(59), SITE(140072)); set(x_89999, NM(140), t223716, SITE(140073)); t223716; });
(void)({ const double t223717 = 0.7; set(x_89999, NM(163), Value(t223717), SITE(140074)); t223717; });
(void)({ const double t223718 = 0.7; set(x_89999, NM(144), Value(t223718), SITE(140075)); t223718; });
(void)({ const Value t223719 = x_89999; invoke(t223719, NM(141), SITE(140076), nullptr, uint32_t(0)); });
{ double i_90016 = 0.0;
for (; (i_90016 < 6.0); (i_90016 = (i_90016 + 1.0))) {
{
double a2_90017 = ({ double t223721 = (i_90016 * 1.05); (t223721 + (num(element(s2_90012, i_90016)) * 0.4)); }); double q2_90018 = (r_90015 * (0.55 + (0.45 * std::fabs(num(element(s2_90012, Jmod((i_90016 + 2.0), 6.0)))))));
(void)({ const Value t223722 = x_89999; ({ const Value t223723[] = {X_90013, Value(Y_90014)}; invoke(t223722, NM(148), SITE(140077), t223723, uint32_t(2)); }); });
(void)({ const Value t223724 = x_89999; ({ const Value t223725[] = {add(X_90013, Value(((std::cos(a2_90017) * q2_90018) * 0.5))), Value((Y_90014 + ((std::sin(a2_90017) * q2_90018) * 0.32)))}; invoke(t223724, NM(147), SITE(140078), t223725, uint32_t(2)); }); });
(void)({ const Value t223726 = x_89999; ({ const Value t223727[] = {add(X_90013, Value((std::cos((a2_90017 + 0.25)) * q2_90018))), Value((Y_90014 + ((std::sin((a2_90017 + 0.25)) * q2_90018) * 0.55)))}; invoke(t223726, NM(147), SITE(140079), t223727, uint32_t(2)); }); });
}
} }
(void)({ const Value t223728 = x_89999; invoke(t223728, NM(145), SITE(140080), nullptr, uint32_t(0)); });
(void)({ const double t223729 = 1.0; set(x_89999, NM(163), Value(t223729), SITE(140081)); t223729; });
}
}
if (truthy(({ const Value t223731 = ({ const Value t223730 = get(self, NM(212), SITE(140082)); !truthy(t223730) ? t223730 : Value(equal(get(get(self, NM(212), SITE(140083)), NM(1001), SITE(140084)), Value(2.0))); }); !truthy(t223731) ? t223731 : Value(!truthy(get(get(self, NM(212), SITE(140085)), NM(3325), SITE(140086)))); }))) {
{
Value b_90019 = get(self, NM(212), SITE(140087)); Value drop3_90020 = ({ const Value t223732[] = {Value((num(get(b_90019, NM(104), SITE(140088))) / 0.15))}; call(G.clamp18_4026, undefined, t223732, uint32_t(1)); }); double a0_90021 = ({ Value t223733 = get(self, NM(1100), SITE(140089)); (num(t223733) * (equal(get(self, NM(2044), SITE(140090)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_90022 = add(ox_90001, Value(((num(get(self, NM(1100), SITE(140091))) * 0.12) * num(k_90003)))); double y12_90023 = (num(y_90002) - (0.28 * num(k_90003))); Value x2_90024 = add(ox_90001, Value(((a0_90021 - 0.15) * num(k_90003)))); double y2_90025 = (num(y_90002) - (num(({ const Value t223734[] = {Value(0.3), get(b_90019, NM(33), SITE(140092)), drop3_90020}; call(G.mix13_4027, undefined, t223734, uint32_t(3)); })) * num(k_90003)));
(void)({ const Value t223735 = TX(657); set(x_89999, NM(139), t223735, SITE(140093)); t223735; });
for (Walk t223736(listed({listed({TX(13549), Value(0.1)}), listed({TX(13550), Value(0.07)})})); t223736.next();) { const Value t223737 = listOf(t223736.now()); Value col_90026 = element(t223737, 0.0); Value w_90027 = element(t223737, 1.0);
{
(void)({ const Value t223738 = col_90026; set(x_89999, NM(140), t223738, SITE(140094)); t223738; });
(void)({ const double t223740 = ({ double t223739 = (less(w_90027, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t223739, (num(w_90027) * num(k_90003))); }); set(x_89999, NM(144), Value(t223740), SITE(140095)); t223740; });
(void)({ const Value t223741 = x_89999; invoke(t223741, NM(141), SITE(140096), nullptr, uint32_t(0)); });
(void)({ const Value t223742 = x_89999; ({ const Value t223743[] = {x12_90022, Value(y12_90023)}; invoke(t223742, NM(148), SITE(140097), t223743, uint32_t(2)); }); });
(void)({ const Value t223744 = x_89999; ({ const Value t223745[] = {x2_90024, Value(y2_90025)}; invoke(t223744, NM(147), SITE(140098), t223745, uint32_t(2)); }); });
(void)({ const Value t223746 = x_89999; invoke(t223746, NM(145), SITE(140099), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t223747 = TX(13551); set(x_89999, NM(140), t223747, SITE(140100)); t223747; });
(void)({ const double t223748 = Jmax(1.0, (0.02 * num(k_90003))); set(x_89999, NM(144), Value(t223748), SITE(140101)); t223748; });
(void)({ const Value t223749 = x_89999; invoke(t223749, NM(141), SITE(140102), nullptr, uint32_t(0)); });
(void)({ const Value t223750 = x_89999; ({ const Value t223751[] = {x12_90022, Value((y12_90023 - (0.015 * num(k_90003))))}; invoke(t223750, NM(148), SITE(140103), t223751, uint32_t(2)); }); });
(void)({ const Value t223752 = x_89999; ({ const Value t223753[] = {x2_90024, Value((y2_90025 - (0.015 * num(k_90003))))}; invoke(t223752, NM(147), SITE(140104), t223753, uint32_t(2)); }); });
(void)({ const Value t223754 = x_89999; invoke(t223754, NM(145), SITE(140105), nullptr, uint32_t(0)); });
(void)({ const Value t223755 = TX(6484); set(x_89999, NM(49), t223755, SITE(140106)); t223755; });
(void)({ const Value t223756 = x_89999; invoke(t223756, NM(141), SITE(140107), nullptr, uint32_t(0)); });
(void)({ const Value t223757 = x_89999; ({ const Value t223758[] = {x2_90024, Value(y2_90025), Value(Jmax(1.6, (0.06 * num(k_90003)))), Value(0.0), Value(G.TAU62_4020)}; invoke(t223757, NM(158), SITE(140108), t223758, uint32_t(5)); }); });
(void)({ const Value t223759 = x_89999; invoke(t223759, NM(143), SITE(140109), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t223765 = ({ const Value t223762 = ({ const bool t223760 = ((less(get(self, NM(401), SITE(140110)), Value(1.0), 1) && !truthy(c2_90006)) && !equal(kind3_90009, TX(8520))); !t223760 ? Value(t223760) : get(self, NM(65), SITE(140111)); }); !truthy(t223762) ? t223762 : Value(less(({ const Value t223761 = get(t_90008, NM(1731), SITE(140112)); truthy(t223761) ? t223761 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t223765) ? t223765 : Value(less(({ Value t223764 = get(self, NM(150), SITE(140113)); add(t223764, Value(std::fabs(num(({ const Value t223763 = get(t_90008, NM(201), SITE(140114)); truthy(t223763) ? t223763 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_90028 = ({ const Value t223766[] = {Value(({ double t223771 = ({ Value t223770 = ({ const Value t223767 = get(t_90008, NM(201), SITE(140115)); truthy(t223767) ? t223767 : Value(0.0); }); (num(t223770) * num(({ const Value t223769 = ({ const Value t223768 = get(get(self, NM(110), SITE(140116)), NM(3349), SITE(140117)); truthy(t223768) ? t223768 : element(G.CG_4098, kind3_90009); }); truthy(t223769) ? t223769 : Value(0.52); }))); }); (t223771 / num(get(self, NM(1100), SITE(140118)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_4026, undefined, t223766, uint32_t(3)); }); double st4_90029 = (truthy(get(get(self, NM(110), SITE(140125)), NM(76), SITE(140126))) ? (1.0 - ({ Value t223772 = get(get(self, NM(110), SITE(140119)), NM(76), SITE(140120)); (num(t223772) / num(get(self, NM(1100), SITE(140121)))); })) : (equal(kind3_90009, TX(8521)) ? 0.64 : (equal(get(self, NM(2044), SITE(140124)), Value(1.0)) ? 0.39 : (truthy(({ const Value t223773 = G.REAR_4036; ({ const Value t223774[] = {get(self, NM(92), SITE(140122))}; invoke(t223773, NM(10), SITE(140123), t223774, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_90030 = ({ const Value t223775[] = {add(Value(st4_90029), move3_90028)}; call(G.clamp18_4026, undefined, t223775, uint32_t(1)); });
(void)({ const double t223776 = 2.0; set(x_89999, NM(144), Value(t223776), SITE(140127)); t223776; });
(void)({ const Value t223777 = TX(657); set(x_89999, NM(139), t223777, SITE(140128)); t223777; });
{ double i_90031 = 0.0;
for (; (i_90031 < 2.0); (i_90031 = (i_90031 + 1.0))) {
{
Value q2_90032 = (truthy(i_90031) ? Value((1.0 - num(R3_90030))) : R3_90030); Value s2_90033 = ({ Value t223779 = get(self, NM(573), SITE(140129)); element(t223779, i_90031); }); Value m3_90034 = add(ox_90001, Value((num((truthy(i_90031) ? get(g_90004, NM(336), SITE(140130)) : get(g_90004, NM(530), SITE(140131)))) * num(k_90003)))); double L3_90035 = ((num(q2_90032) * 0.8) * Jmax(num(k_90003), 11.0));
if (less(q2_90032, Value(0.02), 0)) {
continue;
}
(void)({ const Value t223780 = (equal(s2_90033, Value(2.0)) ? get(G.C_114, NM(1080), SITE(140132)) : (equal(s2_90033, Value(1.0)) ? get(G.C_114, NM(58), SITE(140133)) : TX(13552))); set(x_89999, NM(140), t223780, SITE(140134)); t223780; });
(void)({ const Value t223781 = x_89999; invoke(t223781, NM(141), SITE(140135), nullptr, uint32_t(0)); });
(void)({ const Value t223782 = x_89999; ({ const Value t223783[] = {Value((num(m3_90034) - (L3_90035 * 0.5))), add(y_90002, Value(1.0))}; invoke(t223782, NM(148), SITE(140136), t223783, uint32_t(2)); }); });
(void)({ const Value t223784 = x_89999; ({ const Value t223785[] = {add(m3_90034, Value((L3_90035 * 0.5))), add(y_90002, Value(1.0))}; invoke(t223784, NM(147), SITE(140137), t223785, uint32_t(2)); }); });
(void)({ const Value t223786 = x_89999; invoke(t223786, NM(145), SITE(140138), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223787 = TX(72); set(x_89999, NM(139), t223787, SITE(140139)); t223787; });
}
}
double f3_90010 = ({ Value t223788 = get(self, NM(188), SITE(140140)); Jmax(num(t223788), num(get(self, NM(3307), SITE(140141)))); }); Value n3_90011 = (less(get(t_90008, NM(2001), SITE(140143)), Value(0.05), 1) ? get(t_90008, NM(2001), SITE(140142)) : Value(0.0));
if (truthy(({ const bool t223789 = (f3_90010 > 0.05); t223789 ? Value(t223789) : n3_90011; }))) {
{ double j_90036 = 0.0;
for (; ({ double t223791 = j_90036; less(Value(t223791), lengthOf(get(g_90004, NM(1694), SITE(140144)), SITE(140145)), 0); }); (j_90036 = (j_90036 + 1.0))) {
{
if ((less(lengthOf(get(g_90004, NM(1694), SITE(140146)), SITE(140147)), Value(4.0), 1) && less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_90037 = ({ Value t223792 = get(g_90004, NM(1694), SITE(140148)); element(t223792, j_90036); }); double L3_90038 = ({ double t223794 = (({ double t223793 = ((f3_90010 * 0.55) + (num(n3_90011) * 0.7)); (t223793 * (0.7 + (0.5 * num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_90003), 12.0)); (t223794 * (less(lengthOf(get(g_90004, NM(1694), SITE(140149)), SITE(140150)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W8_90039 = Jmax(1.2, (0.05 * num(k_90003)));
(void)({ const Value t223795 = x_89999; invoke(t223795, NM(54), SITE(140151), nullptr, uint32_t(0)); });
(void)({ const Value t223796 = self; ({ const Value t223797[] = {get(q2_90037, NM(0), SITE(140152)), get(q2_90037, NM(33), SITE(140153))}; invoke(t223796, NM(911), SITE(140154), t223797, uint32_t(2)); }); });
(void)({ const Value t223798 = x_89999; ({ const Value t223799[] = {add(ox_90001, Value((num(get(self, NM(1789), SITE(140155))) * num(k_90003)))), Value((num(y_90002) - (num(get(self, NM(3280), SITE(140156))) * num(k_90003))))}; invoke(t223798, NM(165), SITE(140157), t223799, uint32_t(2)); }); });
if (equal(kind3_90009, TX(1276))) {
(void)({ const Value t223800 = x_89999; ({ const Value t223801[] = {Value((M_PI / 2.0))}; invoke(t223800, NM(531), SITE(140158), t223801, uint32_t(1)); }); });
}
{ double i_90040 = 0.0;
for (; (i_90040 < 2.0); (i_90040 = (i_90040 + 1.0))) {
{
double l_90041 = (L3_90038 * (truthy(i_90040) ? 0.55 : 1.0));
(void)({ const Value t223803 = (truthy(n3_90011) ? (truthy(i_90040) ? TX(13553) : get(G.C_114, NM(881), SITE(140159))) : (truthy(i_90040) ? TX(1452) : ((f3_90010 > 0.6) ? get(G.C_114, NM(1488), SITE(140160)) : get(G.C_114, NM(58), SITE(140161))))); set(x_89999, NM(140), t223803, SITE(140162)); t223803; });
(void)({ const double t223804 = (truthy(i_90040) ? 1.0 : 1.3); set(x_89999, NM(144), Value(t223804), SITE(140163)); t223804; });
(void)({ const Value t223805 = x_89999; invoke(t223805, NM(141), SITE(140164), nullptr, uint32_t(0)); });
(void)({ const Value t223806 = x_89999; ({ const Value t223807[] = {Value((-1.0)), Value((-W8_90039))}; invoke(t223806, NM(148), SITE(140165), t223807, uint32_t(2)); }); });
(void)({ const Value t223808 = x_89999; ({ const Value t223809[] = {Value(((-l_90041) * 0.55)), Value(((-W8_90039) * 1.8)), Value((-l_90041)), Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * W8_90039))}; invoke(t223808, NM(329), SITE(140166), t223809, uint32_t(4)); }); });
(void)({ const Value t223810 = x_89999; ({ const Value t223811[] = {Value(((-l_90041) * 0.55)), Value((W8_90039 * 1.8)), Value((-1.0)), Value(W8_90039)}; invoke(t223810, NM(329), SITE(140167), t223811, uint32_t(4)); }); });
(void)({ const Value t223812 = x_89999; invoke(t223812, NM(145), SITE(140168), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223813 = x_89999; invoke(t223813, NM(61), SITE(140169), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(401), SITE(140170)), Value(1.0), 1) && !truthy(c2_90006)) && !truthy(get(self, NM(853), SITE(140171))))) {
(void)({ const Value t223814 = self; ({ const Value t223815[] = {x_89999, ox_90001, y_90002, k_90003}; invoke(t223814, NM(488), SITE(140172), t223815, uint32_t(4)); }); });
}
if (truthy(get(self, NM(3297), SITE(140173)))) {
(void)({ const Value t223816 = self; ({ const Value t223817[] = {x_89999, ox_90001, y_90002, k_90003}; invoke(t223816, NM(981), SITE(140174), t223817, uint32_t(4)); }); });
}
return undefined;
}
// function 138143
Value w15713(const Call& c) { (void)c;     Value p2_91368 = c[0]; 
return get(get(p2_91368, NM(110), SITE(143913)), NM(891), SITE(143914));
}
// function 138793
Value w15774(const Call& c) { (void)c;     Value r_91560 = c[0]; 
return ({ const Value t228581 = r_91560; invoke(t228581, NM(1198), SITE(144748), nullptr, uint32_t(0)); });
}
// function 139086
Value w15814(const Call& c) { (void)c;     Value e_91682 = c[0]; 
return Value(({ double t229022 = ({ double t229021 = ({ Value t229018 = ({ const Value t229014 = e_91682; ({ const Value t229015[] = {TX(1836), TX(1782), TX(13787)}; invoke(t229014, NM(6), SITE(145173), t229015, uint32_t(3)); }); }); (num(t229018) * ({ double t229017 = ({ double t229016 = (num(get(e_91682, NM(3534), SITE(145174))) * 1.6); (t229016 + (num(get(e_91682, NM(3535), SITE(145175))) * 1.8)); }); (t229017 + (0.12 * num(get(e_91682, NM(231), SITE(145176))))); })); }); (t229021 * num(({ const Value t229019 = e_91682; ({ const Value t229020[] = {Value(50.0), Value(195.0)}; invoke(t229019, NM(374), SITE(145177), t229020, uint32_t(2)); }); }))); }); (t229022 * double(less(get(e_91682, NM(167), SITE(145178)), Value(1800.0), 0))); }));
}
// function 139109
Value w15837(const Call& c) { (void)c;     Value e_91705 = c[0]; 
return Value((({ double t229232 = ({ double t229229 = ({ Value t229226 = ({ const Value t229222 = e_91705; ({ const Value t229223[] = {TX(1782), TX(198), TX(13787)}; invoke(t229222, NM(6), SITE(145277), t229223, uint32_t(3)); }); }); (num(t229226) * (truthy(({ const Value t229224 = e_91705; ({ const Value t229225[] = {TX(143)}; invoke(t229224, NM(6), SITE(145278), t229225, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t229229 * num(({ const Value t229227 = e_91705; ({ const Value t229228[] = {Value(6.0), Value(14.0)}; invoke(t229227, NM(357), SITE(145279), t229228, uint32_t(2)); }); }))); }); (t229232 * num(({ const Value t229230 = e_91705; ({ const Value t229231[] = {Value(55.0), Value(230.0)}; invoke(t229230, NM(374), SITE(145280), t229231, uint32_t(2)); }); }))); }) * 0.5));
}
// function 139140
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value e_91733 = c[0]; 
return Value((({ Value t229445 = ({ const Value t229442[] = {e_91733, TX(7437), TX(13802), TX(6453), TX(13805), TX(8153)}; call(G.at12_4200, undefined, t229442, uint32_t(6)); }); (num(t229445) * num(({ Value t229444 = ({ Value t229443 = get(e_91733, NM(3534), SITE(145389)); add(t229443, Value((0.6 * num(get(e_91733, NM(231), SITE(145390)))))); }); add(t229444, Value((0.7 * num(get(e_91733, NM(3535), SITE(145391)))))); }))); }) * 0.8));
}
// function 139148
Value w15873(const Call& c) { Globals& G = *now_; (void)c;     Value e_91741 = c[0]; 
return Value((({ double t229496 = ({ Value t229493 = ({ const Value t229489[] = {e_91741, TX(13808), TX(13806)}; call(G.at12_4200, undefined, t229489, uint32_t(3)); }); (num(t229493) * num(({ Value t229492 = ({ Value t229491 = ({ Value t229490 = get(e_91741, NM(3534), SITE(145408)); add(t229490, get(e_91741, NM(3535), SITE(145409))); }); add(t229491, Value((0.15 * num(get(e_91741, NM(231), SITE(145410)))))); }); add(t229492, Value((0.1 * num(get(e_91741, NM(300), SITE(145411)))))); }))); }); (t229496 * num(({ const Value t229494 = e_91741; ({ const Value t229495[] = {Value(40.0), Value(215.0)}; invoke(t229494, NM(374), SITE(145412), t229495, uint32_t(2)); }); }))); }) * 0.6));
}
// function 139212
Value w15932(const Call& c) { (void)c;     Value e_91800 = c[0]; 
return Value(({ double t229877 = ({ Value t229874 = ({ const Value t229872 = e_91800; ({ const Value t229873[] = {TX(192)}; invoke(t229872, NM(6), SITE(145593), t229873, uint32_t(1)); }); }); (num(t229874) * (equal(get(e_91800, NM(355), SITE(145594)), TX(2070)) ? 0.4 : 1.0)); }); (t229877 * num(({ const Value t229875 = e_91800; ({ const Value t229876[] = {Value((-4.0)), Value(1.0)}; invoke(t229875, NM(357), SITE(145595), t229876, uint32_t(2)); }); }))); }));
}
// function 139468
Value w16121(const Call& c) { (void)c;     Value e_91997 = c[0]; 
return Value((({ Value t231059 = ({ const Value t231056 = e_91997; ({ const Value t231057[] = {TX(40), TX(175)}; invoke(t231056, NM(6), SITE(146182), t231057, uint32_t(2)); }); }); (num(t231059) * num(({ Value t231058 = get(e_91997, NM(231), SITE(146183)); add(t231058, get(e_91997, NM(3535), SITE(146184))); }))); }) * 0.4));
}
// function 139508
Value w16172(const Call& c) { (void)c;     Value e_92048 = c[0]; 
return ({ const Value t231443 = e_92048; ({ const Value t231444[] = {TX(192)}; invoke(t231443, NM(6), SITE(146391), t231444, uint32_t(1)); }); });
}
// decode 140759
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92609 = c[0]; 
Value c2_92610 = get(self, NM(1942), SITE(148412));
return ({ const Value t233598 = ({ const Value t233596 = ({ const Value t233594 = self; ({ const Value t233595[] = {id_92609}; invoke(t233594, NM(1190), SITE(148413), t233595, uint32_t(1)); }); }); ({ const Value t233597[] = {Value(function(w16328, "", 1, {c2_92610}, 2))}; invoke(t233596, NM(1201), SITE(148414), t233597, uint32_t(1)); }); }); ({ const Value t233599[] = {Value(function(w16330, "", 0, {}, 2))}; invoke(t233598, NM(2404), SITE(148415), t233599, uint32_t(1)); }); });
}
// rnd5 141168
double f16362(Box* r_92791) { 
return (num((r_92791->v = Value(double(i32((Jimul(num(r_92791->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// level2 141231
Value w16370(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_92841 = num(c.fn->held_()[0]);  Value spl_92849 = c[0]; 
return Value(({ Value t234425 = ({ const Value t234424[] = {Value(((((-18.0) + (0.7 * (num(spl_92849) - 45.0))) + 8.0) + ear_92841))}; call(G.db2_4233, undefined, t234424, uint32_t(1)); }); (num(t234425) * num(get(self, NM(828), SITE(149229)))); }));
}
// now 141577
Value w16403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t234721; t234721 = ({ const Value t234722 = get(self, NM(614), SITE(149529)); if (t234722.none()) goto L234720; get(t234722, NM(74), SITE(149530)); }); L234720: t234721; })) ? ({ Obj* t234719 = object(1); { const Name k_ = nameOf(get(get(self, NM(614), SITE(149524)), NM(1), SITE(149525))); t234719->put(k_, get(get(self, NM(614), SITE(149526)), NM(2150), SITE(149527))); } Value{t234719}; }) : get(self, NM(150), SITE(149528)));
}
// load 141603
static Sleeper g16410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t234772 = true; set(self, NM(2291), Value(t234772), SITE(149571)); t234772; });
(void)({ const bool t234773 = false; set(self, NM(1826), Value(t234773), SITE(149572)); t234773; });
Value turn5_92977 = ({ const Value t234775 = add(({ const Value t234774 = get(self, NM(341), SITE(149573)); truthy(t234774) ? t234774 : Value(0.0); }), Value(1.0)); set(self, NM(341), t234775, SITE(149574)); t234775; }); Value on13_92978 = Value(function(w16411, "on13", 0, {turn5_92977, self}, 2));
Box* first3_92980 = box(Value(true));
Value more7_92981 = Value(array());
Value take3_92982 = Value(function(w16413, "take3", 4, {on13_92978, Value(reinterpret_cast<uint64_t>(first3_92980), 0), self}, 2));
Value open11_92983 = Value(function(w16415, "open11", 2, {take3_92982, on13_92978, more7_92981}, 2));
(void)({ const Value t234776 = Value(function(w16420, "", 0, {on13_92978, take3_92982, self}, 2)); set(self, NM(129), t234776, SITE(149575)); t234776; });
if (truthy(({ Value t234778; t234778 = ({ const Value t234779 = get(self, NM(614), SITE(149576)); if (t234779.none()) goto L234777; get(t234779, NM(74), SITE(149577)); }); L234777: t234778; }))) {
{
(void)({ const Value t234780 = Value(object()); set(self, NM(150), t234780, SITE(149578)); t234780; });
(void)({ const bool t234781 = true; set(self, NM(1826), Value(t234781), SITE(149579)); t234781; });
{
Value L3_93028 = get(self, NM(1625), SITE(149580));
(void)({ const Value t234782 = null; set(self, NM(1625), t234782, SITE(149581)); t234782; });
if (truthy(({ const Value t234785 = L3_93028; !truthy(t234785) ? t234785 : Value((({ Value t234784 = ({ const Value t234783 = global(NM(1010), SITE(149582)); invoke(t234783, NM(921), SITE(149583), nullptr, uint32_t(0)); }); (num(t234784) - num(element(L3_93028, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t234786[] = {Value(function(w16424, "", 0, {L3_93028, self}, 2)), Value(600.0)}; call(global(NM(1012), SITE(149584)), undefined, t234786, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t234788 = ({ const Value t234787 = self; invoke(t234787, NM(129), SITE(149585), nullptr, uint32_t(0)); }); ({ const Value t234789[] = {Value(function(w16425, "", 1, {}, 2))}; invoke(t234788, NM(2404), SITE(149586), t234789, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t234792 = false; Value t234791; try {
for (Walk t234793(({ const Value t234794 = self; invoke(t234794, NM(367), SITE(149587), nullptr, uint32_t(0)); })); t234793.next();) { Value n3_93030 = t234793.now();
if (truthy(call(on13_92978, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t234796 = ({ const Value t234795[] = {n3_93030, n3_93030}; call(open11_92983, undefined, t234795, uint32_t(2)); }); ({ const Value t234797[] = {Value(function(w16426, "", 1, {n3_93030}, 2))}; invoke(t234796, NM(2404), SITE(149588), t234797, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t234798 = first3_92980->v; !truthy(t234798) ? t234798 : call(on13_92978, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t234799[] = {element(({ const Value t234800 = self; invoke(t234800, NM(367), SITE(149589), nullptr, uint32_t(0)); }), 0.0), TX(13910)}; call(open11_92983, undefined, t234799, uint32_t(2)); })});
}
if (truthy(({ const bool t234801 = !truthy(call(on13_92978, undefined, nullptr, uint32_t(0))); t234801 ? Value(t234801) : first3_92980->v; }))) {
co_return undefined;
}
(void)({ const bool t234802 = true; set(self, NM(1826), Value(t234802), SITE(149590)); t234802; });
(void)(co_await Wait{({ const Value t234804 = ({ const Value t234803 = self; invoke(t234803, NM(129), SITE(149591), nullptr, uint32_t(0)); }); ({ const Value t234805[] = {Value(function(w16427, "", 1, {}, 2))}; invoke(t234804, NM(2404), SITE(149592), t234805, uint32_t(1)); }); })});
for (Walk t234806(({ const Value t234807 = self; invoke(t234807, NM(367), SITE(149593), nullptr, uint32_t(0)); })); t234806.next();) { Value w_93033 = t234806.now();
{
Value l_93034 = ({ const Value t234808 = more7_92981; ({ const Value t234809[] = {Value(function(w16428, "", 1, {w_93033}, 2))}; invoke(t234808, NM(4), SITE(149594), t234809, uint32_t(1)); }); });
double left_93035 = ({ double t234811 = G.HOLD2_4269; (t234811 / num(lengthOf(({ const Value t234810 = self; invoke(t234810, NM(367), SITE(149595), nullptr, uint32_t(0)); }), SITE(149596)))); });
while (truthy(({ const Value t234812 = lengthOf(l_93034, SITE(149597)); !truthy(t234812) ? t234812 : call(on13_92978, undefined, nullptr, uint32_t(0)); }))) {
{
const Value t234817 = listOf(({ const Value t234813 = l_93034; ({ const Value t234814[] = {Value(std::floor(({ Value t234816 = ({ const Value t234815 = self; invoke(t234815, NM(1251), SITE(149598), nullptr, uint32_t(0)); }); (num(t234816) * num(lengthOf(l_93034, SITE(149599)))); }))), Value(1.0)}; invoke(t234813, NM(292), SITE(149600), t234814, uint32_t(2)); }); })); Value q2_93037 = element(t234817, 0.0); Value sec7_93038 = ({ const Value t234818 = element(q2_93037, 2.0); ({ const Value t234819[] = {Value(function(w16429, "", 2, {}, 2)), Value(0.0)}; invoke(t234818, NM(478), SITE(149601), t234819, uint32_t(2)); }); });
if (((left_93035 = (left_93035 - num(sec7_93038))) < 0.0)) {
break;
}
(void)(co_await Wait{({ Arr* t234820 = array(1); spread(t234820, q2_93037); const Value t234820r = call(take3_92982, undefined, t234820->a, uint32_t(t234820->n)); keep(t234820); t234820r; })});
}
}
}
}
}
 catch (Thrown& t234790) { t234792 = true; t234791 = t234790.v; } if (t234792) { Value e_93041 = t234791;
(void)({ const Value t234821 = global(NM(2228), SITE(149602)); ({ const Value t234822[] = {TX(13911), e_93041}; invoke(t234821, NM(58), SITE(149603), t234822, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 141812
Value w16471(const Call& c) { (void)c;     Value c2_93141 = c[0]; 
return listed({TX(1749), c2_93141});
}
// lay 143249
Value w16586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_93725 = c[0]; 
Value G15_93726 = get(self, NM(342), SITE(151537)); Value S37_93727 = ({ const Value t237171 = self; Value t237170 = get(t237171, NM(1989), SITE(151538)); if (!truthy(t237170)) { t237170 = Value(object()); set(t237171, NM(1989), t237170, SITE(151539)); } t237170; });
for (Walk t237172(listed({listed({Value(110.0), get(G15_93726, NM(1272), SITE(151540))}), listed({Value(111.0), get(G15_93726, NM(265), SITE(151541))}), listed({Value(118.0), get(G15_93726, NM(623), SITE(151542))}), listed({Value(119.0), get(G15_93726, NM(1806), SITE(151543))}), listed({Value(120.0), get(G15_93726, NM(1805), SITE(151544))}), listed({Value(121.0), get(G15_93726, NM(3446), SITE(151545))}), listed({Value(123.0), ({ const Value t237177 = ({ Value t237175; t237175 = ({ const Value t237176 = get(G15_93726, NM(1676), SITE(151546)); if (t237176.none()) goto L237174; element(t237176, 0.0); }); L237174: t237175; }); truthy(t237177) ? t237177 : Value(0.0); })}), listed({Value(124.0), ({ const Value t237181 = ({ Value t237179; t237179 = ({ const Value t237180 = get(G15_93726, NM(1676), SITE(151547)); if (t237180.none()) goto L237178; element(t237180, 1.0); }); L237178: t237179; }); truthy(t237181) ? t237181 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t237183; t237183 = ({ const Value t237184 = get(self, NM(1017), SITE(151548)); if (t237184.none()) goto L237182; get(t237184, NM(905), SITE(151549)); }); L237182: t237183; })) ? 1.0 : 0.0))})})); t237172.next();) { const Value t237173 = listOf(t237172.now()); Value k_93728 = element(t237173, 0.0); Value v_93729 = element(t237173, 1.0);
if (!equal(element(S37_93727, k_93728), v_93729)) {
{
(void)({ const Value t237185 = v_93729; put(S37_93727, k_93728, t237185); t237185; });
(void)({ const Value t237186[] = {k_93728, v_93729}; call(send2_93725, undefined, t237186, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t237188 = get(G15_93726, NM(265), SITE(151550)); !truthy(t237188) ? t237188 : Value((std::fabs(num(({ const Value t237187 = get(self, NM(881), SITE(151551)); truthy(t237187) ? t237187 : Value(0.0); }))) > 2.0)); }))) {
{
double x_93730 = (num(({ const Value t237189 = get(self, NM(6), SITE(151552)); truthy(t237189) ? t237189 : Value(0.0); })) - 0.9);
(void)({ const Value t237190[] = {Value(112.0), Value(({ Value t237193 = get(G15_93726, NM(265), SITE(151553)); (num(t237193) - ({ Value t237192 = ({ double t237191 = Jmod(x_93730, num(get(G15_93726, NM(265), SITE(151554)))); add(Value(t237191), get(G15_93726, NM(265), SITE(151555))); }); Jmod(num(t237192), num(get(G15_93726, NM(265), SITE(151556)))); })); }))}; call(send2_93725, undefined, t237190, uint32_t(2)); });
}
}
return undefined;
}
// function 143285
Value w16592(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_93739 = c[0]; 
return ({ const Value t237218 = self; ({ const Value t237219[] = {v_93739}; invoke(t237218, NM(14), SITE(151587), t237219, uint32_t(1)); }); });
}
// function 143574
Value w16635(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_93966 = c.fn->held_()[0]; const double warm14_93981 = num(c.fn->held_()[1]); const double li_93996 = num(c.fn->held_()[2]); const Value hz_93978 = c.fn->held_()[3]; const Value here3_93967 = c.fn->held_()[4];  Value q2_94029 = c[0]; 
return ({ const Value t237905[] = {({ const Value t237906[] = {({ const Value t237907 = L3_93966; ({ const Value t237908[] = {q2_94029}; invoke(t237907, NM(237), SITE(152172), t237908, uint32_t(1)); }); }), q2_94029, Value(((warm14_93981 + 0.05) * li_93996))}; call(G.mixc_1469, undefined, t237906, uint32_t(3)); }), get(L3_93966, NM(246), SITE(152173)), Value((Jround((num(f16624(Value(3.0), here3_93967)) * 20.0)) / 20.0))}; call(G.mixc_1469, undefined, t237905, uint32_t(3)); });
}
// constructor 143981
Value w16680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_94333 = c[0]; 
(void)({ const Value t238418 = world_94333; set(self, NM(30), t238418, SITE(152633)); t238418; });
(void)({ const double t238419 = 0.0; set(self, NM(835), Value(t238419), SITE(152634)); t238419; });
(void)({ const double t238420 = 0.0; set(self, NM(67), Value(t238420), SITE(152635)); t238420; });
(void)({ const double t238421 = 0.0; set(self, NM(834), Value(t238421), SITE(152636)); t238421; });
(void)({ const double t238422 = 0.0; set(self, NM(580), Value(t238422), SITE(152637)); t238422; });
(void)({ const double t238423 = 0.0; set(self, NM(1270), Value(t238423), SITE(152638)); t238423; });
(void)({ const Value t238424 = construct(G.Aside_889, nullptr, uint32_t(0)); set(self, NM(2179), t238424, SITE(152639)); t238424; });
(void)({ const bool t238425 = false; set(self, NM(410), Value(t238425), SITE(152640)); t238425; });
(void)({ const bool t238426 = false; set(self, NM(1168), Value(t238426), SITE(152641)); t238426; });
(void)({ const bool t238427 = false; set(self, NM(341), Value(t238427), SITE(152642)); t238427; });
(void)({ const bool t238428 = false; set(self, NM(1182), Value(t238428), SITE(152643)); t238428; });
(void)({ const double t238429 = 0.0; set(self, NM(104), Value(t238429), SITE(152644)); t238429; });
(void)({ const Value t238430 = null; set(self, NM(1253), t238430, SITE(152645)); t238430; });
(void)({ const Value t238431 = made(SHAPE(2326), {TX(196), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(420), t238431, SITE(152646)); t238431; });
return self;
}
// eye4 144097
double f16690(double x_94387, double dir_94383, double way2_94382, Value goes2_94381) { Globals& G = *now_; 
double e_94388 = ((x_94387 * dir_94383) + (way2_94382 * G.EYE5_4302));
return f16689(Value(((((x_94387 * dir_94383) < 22.0) ? Jmin(e_94388, num(get(G.STOP_554, NM(484), SITE(152851)))) : e_94388) * dir_94383)), goes2_94381);
}
// log 146615
Value w16918(const Call& c) { (void)c;     Value x_95096 = c[0]; Value k_95097 = c[1]; 
return glue({TX(14298), (equal(k_95097, TX(14288)) ? TX(14299) : TX(14300))});
}
// then 146659
Value w16932(const Call& c) { (void)c;     Value x_95107 = c[0]; Value k_95108 = c[1]; 
return (equal(k_95108, TX(13174)) ? listed({listed({TX(14326), TX(14344), TX(14345)}), listed({TX(14326), TX(14346), TX(14329)})}) : listed({listed({TX(1383), TX(611)}), listed({TX(14330), TX(14347), TX(14348)}), listed({TX(1383), TX(14336)}), listed({TX(14326), TX(14349), TX(14350)}), listed({TX(26), TX(14351)})}));
}
// ask 146931
Value w17019(const Call& c) { Globals& G = *now_; (void)c;     Value x_95184 = c[0]; 
return listed({TX(26), listed({(truthy(({ const Value t240959[] = {x_95184}; call(G.know_4381, undefined, t240959, uint32_t(1)); })) ? listed({TX(3536), TX(14671), TX(14672)}) : listed({TX(14673), TX(14674), TX(14675)})), listed({TX(8508), TX(14676), TX(14677)})})});
}
// lines 147127
Value w17064(const Call& c) { (void)c;      
return listed({listed({TX(2436), TX(14877), TX(14878)}), listed({TX(26), TX(14879)}), listed({TX(2436), TX(14880), TX(1346)})});
}
// a 147688
Value w17169(const Call& c) { Globals& G = *now_; (void)c;     Value i_95372 = c[0]; 
return ({ Value t241135 = (truthy(({ const Value t241131 = regex(TX(15089), ""); ({ const Value t241132[] = {({ const Value t241133[] = {i_95372}; call(G.carName_4418, undefined, t241133, uint32_t(1)); })}; invoke(t241131, NM(196), SITE(155696), t241132, uint32_t(1)); }); })) ? TX(15085) : TX(15086)); add(t241135, ({ const Value t241134[] = {i_95372}; call(G.carName_4418, undefined, t241134, uint32_t(1)); })); });
}
// low6 147776
Value w17183(const Call& c) { (void)c;     Value t_95391 = c[0]; 
return (truthy(t_95391) ? ({ Value t241175 = ({ const Value t241172 = element(t_95391, 0.0); invoke(t241172, NM(1930), SITE(155726), nullptr, uint32_t(0)); }); add(t241175, ({ const Value t241173 = t_95391; ({ const Value t241174[] = {Value(1.0)}; invoke(t241173, NM(197), SITE(155727), t241174, uint32_t(1)); }); })); }) : t_95391);
}
// sprayPrice 147873
Value w17202(const Call& c) { Globals& G = *now_; (void)c;     Value i_95431 = c[0]; Value v_95432 = c[1]; 
Value c2_95433 = element(G.CARS4_4412, i_95431); double base9_95434 = ({ Value t241232 = ({ const Value t241229[] = {Value((500.0 + (num(get(c2_95433, NM(1965), SITE(155769))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp29_4397, undefined, t241229, uint32_t(3)); }); (num(t241232) * num(({ const Value t241231 = ({ Value t241230 = made(SHAPE(2373), {Value(0.4), Value(0.12), Value(2.2)}); element(t241230, get(c2_95433, NM(9), SITE(155770))); }); truthy(t241231) ? t241231 : Value(1.0); }))); });
return ({ const Value t241233[] = {Value((base9_95434 * num((equal(Value(kindOf(v_95432)), TX(1737)) ? Value(1.15) : (truthy(({ const Value t241237 = v_95432; ({ const Value t241238[] = {TX(4318)}; invoke(t241237, NM(331), SITE(155773), t241238, uint32_t(1)); }); })) ? get(({ Value t241236 = G.WILD3_1120; element(t241236, ({ const Value t241234 = v_95432; ({ const Value t241235[] = {Value(2.0)}; invoke(t241234, NM(197), SITE(155771), t241235, uint32_t(1)); }); })); }), NM(117), SITE(155772)) : Value(1.0))))))}; call(G.round52_4402, undefined, t241233, uint32_t(1)); });
}
// text 148445
Value w17315(const Call& c) { (void)c;      
return TX(15141);
}
// title 148451
Value w17335(const Call& c) { (void)c;      
return TX(15153);
}
// function 148639
Value w17387(const Call& c) { (void)c;   const Value l_95680 = c.fn->held_()[0];  Value x_95690 = c[0]; 
return Value(!equal(x_95690, l_95680));
}
// feel 150834
Value w17702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_96400 = c[0]; Value t_96401 = c[1]; 
Value n3_96402 = get(r_96400, NM(3776), SITE(158855)); double q2_96403 = 0.25; bool on13_96404 = less(get(t_96401, NM(2273), SITE(158856)), Value(0.0), 1); Value hit2_96407 = Value(function(w17705, "hit2", 1, {r_96400, self}, 2));
if (!on13_96404) {
(void)({ const bool t244556 = less(get(t_96401, NM(2274), SITE(158857)), Value(50.0), 0); set(n3_96402, NM(429), Value(t244556), SITE(158858)); t244556; });
} else {
if (truthy(get(n3_96402, NM(429), SITE(158859)))) {
{
(void)({ const double t244557 = 0.0; set(n3_96402, NM(429), Value(t244557), SITE(158860)); t244557; });
(void)({ const double t244558 = 1.0; set(n3_96402, NM(888), Value(t244558), SITE(158861)); t244558; });
}
}
}
if (truthy(({ const Value t244560 = ({ const Value t244559 = get(n3_96402, NM(888), SITE(158862)); !truthy(t244559) ? t244559 : Value(on13_96404); }); !truthy(t244560) ? t244560 : Value(f17704(TX(15820), true, 4.0, n3_96402, q2_96403)); }))) {
(void)({ const Value t244561[] = {TX(4829)}; call(hit2_96407, undefined, t244561, uint32_t(1)); });
}
if (f17704(TX(15821), (on13_96404 && less(get(t_96401, NM(1798), SITE(158863)), Value(1.0), 0)), 12.0, n3_96402, q2_96403)) {
(void)({ const Value t244562[] = {TX(2807)}; call(hit2_96407, undefined, t244562, uint32_t(1)); });
}
if (((less(get(t_96401, NM(57), SITE(158864)), Value(0.0), 1) && ({ Value t244563 = get(t_96401, NM(57), SITE(158865)); !equal(t244563, get(n3_96402, NM(57), SITE(158866))); })) && less(get(t_96401, NM(1798), SITE(158867)), Value(8.0), 1))) {
{
(void)({ const Value t244564 = get(t_96401, NM(57), SITE(158868)); set(n3_96402, NM(57), t244564, SITE(158869)); t244564; });
(void)({ const Value t244566 = add(({ const Value t244565 = get(n3_96402, NM(1974), SITE(158870)); truthy(t244565) ? t244565 : Value(0.0); }), Value(1.0)); set(n3_96402, NM(1974), t244566, SITE(158871)); t244566; });
if (less(get(n3_96402, NM(1974), SITE(158872)), Value(10.0), 3)) {
(void)({ const Value t244567[] = {TX(13125)}; call(hit2_96407, undefined, t244567, uint32_t(1)); });
}
}
}
if (f17703(TX(15822), (((on13_96404 && less(get(t_96401, NM(522), SITE(158873)), Value(0.8), 1)) && ({ Value t244568 = get(t_96401, NM(28), SITE(158874)); less(t244568, Value((num(get(t_96401, NM(1811), SITE(158875))) * 0.6)), 1); })) && less(get(t_96401, NM(1798), SITE(158876)), Value(20.0), 1)), 2.0, n3_96402, q2_96403)) {
{
(void)({ const double t244569 = (-4.0); set(n3_96402, NM(3780), Value(t244569), SITE(158877)); t244569; });
(void)({ const Value t244571 = add(({ const Value t244570 = get(n3_96402, NM(3781), SITE(158878)); truthy(t244570) ? t244570 : Value(0.0); }), Value(1.0)); set(n3_96402, NM(3781), t244571, SITE(158879)); t244571; });
if (less(get(n3_96402, NM(3781), SITE(158880)), Value(2.0), 3)) {
(void)({ const Value t244572[] = {TX(3000)}; call(hit2_96407, undefined, t244572, uint32_t(1)); });
}
}
}
Value up6_96408 = ({ const Value t244577 = ({ Value t244574; t244574 = ({ const Value t244576 = get(({ const Value t244575 = get(self, NM(3402), SITE(158881)); invoke(t244575, NM(3394), SITE(158882), nullptr, uint32_t(0)); }), NM(102), SITE(158883)); if (t244576.none()) goto L244573; element(t244576, 0.0); }); L244573: t244574; }); !t244577.none() ? t244577 : Value(0.0); });
if (f17704(TX(781), (((on13_96404 && less(up6_96408, Value(0.03), 1)) && less(get(t_96401, NM(522), SITE(158884)), Value(0.15), 1)) && less(get(t_96401, NM(1798), SITE(158885)), Value(20.0), 1)), 20.0, n3_96402, q2_96403)) {
(void)({ const Value t244578[] = {TX(622)}; call(hit2_96407, undefined, t244578, uint32_t(1)); });
}
if (f17703(TX(191), ((on13_96404 && less(get(t_96401, NM(1798), SITE(158886)), Value(50.0), 1)) && (std::fabs(({ Value t244580 = get(t_96401, NM(1798), SITE(158887)); (num(t244580) - num(({ const Value t244579 = get(n3_96402, NM(150), SITE(158888)); !t244579.none() ? t244579 : get(t_96401, NM(1798), SITE(158889)); }))); })) < 8.0)), 30.0, n3_96402, q2_96403)) {
(void)({ const Value t244581[] = {TX(4740)}; call(hit2_96407, undefined, t244581, uint32_t(1)); });
}
if (!truthy(get(n3_96402, NM(15), SITE(158890)))) {
(void)({ const Value t244582 = get(t_96401, NM(1798), SITE(158891)); set(n3_96402, NM(150), t244582, SITE(158892)); t244582; });
}
if (({ Value t244584 = get(r_96400, NM(2019), SITE(158893)); less(t244584, add(({ const Value t244583 = get(n3_96402, NM(1883), SITE(158894)); truthy(t244583) ? t244583 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t244585 = get(r_96400, NM(2019), SITE(158895)); set(n3_96402, NM(1883), t244585, SITE(158896)); t244585; });
(void)({ const Value t244586 = get(self, NM(3402), SITE(158897)); ({ const Value t244587[] = {glue({({ const Value t244588 = G.U_107; ({ const Value t244589[] = {TX(4935), get(r_96400, NM(2019), SITE(158898)), Value(1.0)}; invoke(t244588, NM(64), SITE(158899), t244589, uint32_t(3)); }); }), TX(15823), ({ const Value t244592 = Value(({ Value t244591 = get(r_96400, NM(2019), SITE(158900)); (num(t244591) * num(({ const Value t244590[] = {get(get(r_96400, NM(1595), SITE(158901)), NM(64), SITE(158902)), get(self, NM(63), SITE(158903))}; call(G.fuelPrice_4536, undefined, t244590, uint32_t(2)); }))); })); ({ const Value t244593[] = {Value(2.0)}; invoke(t244592, NM(157), SITE(158904), t244593, uint32_t(1)); }); })}), TX(2685), Value(900.0)}; invoke(t244586, NM(949), SITE(158905), t244587, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t244598 = ({ const Value t244594 = get(get(r_96400, NM(1595), SITE(158906)), NM(1480), SITE(158907)); !truthy(t244594) ? t244594 : Value(!truthy(get(r_96400, NM(2026), SITE(158908)))); }); !truthy(t244598) ? t244598 : Value(({ Value t244597 = ({ const Value t244595 = self; ({ const Value t244596[] = {r_96400}; invoke(t244595, NM(312), SITE(158909), t244596, uint32_t(1)); }); }); less(t244597, get(get(r_96400, NM(1595), SITE(158910)), NM(1480), SITE(158911)), 3); })); }))) {
{
(void)({ const bool t244599 = true; set(r_96400, NM(2026), Value(t244599), SITE(158912)); t244599; });
(void)({ const Value t244600 = get(self, NM(3402), SITE(158913)); ({ const Value t244601[] = {(truthy(get(get(r_96400, NM(1595), SITE(158914)), NM(912), SITE(158915))) ? TX(15824) : TX(15825)), TX(2685), Value(8000.0)}; invoke(t244600, NM(949), SITE(158916), t244601, uint32_t(3)); }); });
}
}
return undefined;
}
// at 153361
Value w18030(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_97204 = c.fn->held_()[0]; const Value w_97203 = c.fn->held_()[1]; const Value P14_97201 = c.fn->held_()[2];  Value t_97205 = c[0]; 
double u_97206 = ({ Value t246561 = ({ const Value t246559[] = {t_97205, add(t0_97204, Value(0.2)), add(t0_97204, Value(0.9))}; call(G.S17_4713, undefined, t246559, uint32_t(3)); }); (num(t246561) * (1.0 - num(({ const Value t246560[] = {t_97205, add(t0_97204, Value(2.4)), add(t0_97204, Value(3.0))}; call(G.S17_4713, undefined, t246560, uint32_t(3)); })))); });
return made(SHAPE(2491), {({ const Value t246562 = w_97203; ({ const Value t246563[] = {t_97205}; invoke(t246562, NM(6), SITE(160689), t246563, uint32_t(1)); }); }), ((u_97206 > 0.02) ? listed({Value(function(w18031, "", 1, {P14_97201, Value(u_97206)}, 2))}) : Value(array()))});
}
// plan 153479
Value w18085(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6517;
}
// nutAt 156317
Value w18426(const Call& c) { Globals& G = *now_; (void)c;     Value n3_98116 = c[0]; Value t249051 = c[1]; if (t249051.undef()) t249051 = Value(0.054); Value r_98117 = t249051; 
return listed({Value((std::cos((((num(n3_98116) * num(G.TAU76_4907)) / 5.0) + 0.3)) * num(r_98117))), Value((std::sin((((num(n3_98116) * num(G.TAU76_4907)) / 5.0) + 0.3)) * num(r_98117)))});
}
// S23 157006
Value w18453(const Call& c) { Globals& G = *now_; (void)c;     Value t_98181 = c[0]; Value a2_98182 = c[1]; Value b_98183 = c[2]; 
return ({ const Value t249119[] = {Value(({ double t249120 = (num(t_98181) - num(a2_98182)); (t249120 / (num(b_98183) - num(a2_98182))); }))}; call(G.ease19_4933, undefined, t249119, uint32_t(1)); });
}
// at 157178
Value w18507(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98318 = c.fn->held_()[0]; const Value t0_98319 = c.fn->held_()[1]; const double x_98317 = num(c.fn->held_()[2]);  Value t_98321 = c[0]; 
return made(SHAPE(2535), {({ const Value t249431 = w_98318; ({ const Value t249432[] = {t_98321}; invoke(t249431, NM(6), SITE(162681), t249432, uint32_t(1)); }); }), made(SHAPE(2544), {(less(t_98321, add(t0_98319, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_98321, add(t0_98319, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t249433[] = {t_98321, t0_98319, add(t0_98319, Value(1.8))}; call(G.on9_4936, undefined, t249433, uint32_t(3)); })) ? listed({Value(function(w18508, "", 1, {t_98321, t0_98319, Value(x_98317)}, 2))}) : Value(array()))});
}
// function 157178
Value w18508(const Call& c) { (void)c;   const Value t_98321 = c.fn->held_()[0]; const Value t0_98319 = c.fn->held_()[1]; const double x_98317 = num(c.fn->held_()[2]);  Value p_98322 = c[0]; 
double u_98323 = std::fabs(std::sin(((num(t_98321) - num(t0_98319)) * 3.4)));
(void)({ const Value t249434 = p_98322; ({ const Value t249435[] = {listed({listed({Value((x_98317 + 0.14)), Value(1.9)}), listed({Value((x_98317 + 0.22)), Value((2.55 + (0.12 * u_98323)))})}), TX(2597), Value(0.028)}; invoke(t249434, NM(223), SITE(162682), t249435, uint32_t(3)); }); });
(void)({ const Value t249436 = p_98322; ({ const Value t249437[] = {listed({listed({Value((x_98317 + 0.14)), Value((2.55 + (0.12 * u_98323)))}), listed({Value((x_98317 + 0.32)), Value((2.55 + (0.12 * u_98323)))}), listed({Value((x_98317 + 0.3)), Value((2.72 + (0.12 * u_98323)))}), listed({Value((x_98317 + 0.16)), Value((2.72 + (0.12 * u_98323)))})}), TX(16346)}; invoke(t249436, NM(584), SITE(162683), t249437, uint32_t(2)); }); });
return undefined;
}
// function 157235
Value w18518(const Call& c) { (void)c;   const Value m3_98364 = c.fn->held_()[0]; const Value r_98354 = c.fn->held_()[1]; const Value G15_98353 = c.fn->held_()[2]; const Value c2_98351 = c.fn->held_()[3];  Value p_98366 = c[0]; 
Value x_98367 = ({ Value t249564 = get(m3_98364, NM(0), SITE(162782)); add(t249564, Value(({ Value t249563 = ({ const Value t249562 = get(m3_98364, NM(96), SITE(162783)); truthy(t249562) ? t249562 : Value(1.0); }); (num(t249563) * num(add(r_98354, Value(0.24)))); }))); });
(void)({ const Value t249565 = p_98366; ({ const Value t249566[] = {x_98367, Value(0.0), Value(function(w18519, "", 1, {}, 2))}; invoke(t249565, NM(410), SITE(162784), t249566, uint32_t(3)); }); });
(void)({ const Value t249567 = p_98366; ({ const Value t249568[] = {x_98367, r_98354, Value(function(w18520, "", 1, {G15_98353, x_98367, r_98354, c2_98351}, 2))}; invoke(t249567, NM(410), SITE(162785), t249568, uint32_t(3)); }); });
return undefined;
}
// function 157259
Value w18530(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98392 = c[0]; 
return ({ const Value t249625[] = {p3_98392, Value(0.17), TX(3614)}; call(G.spanner_1370, undefined, t249625, uint32_t(3)); });
}
// function 157912
Value w18640(const Call& c) { (void)c;   Box* top2_98655 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_98663 = c[0]; 
return Value(less(s2_98663, Value((num(top2_98655->v) * 0.0251)), 1));
}
// trophy 159279
Value w18871(const Call& c) { Globals& G = *now_; (void)c;     Value p_99310 = c[0]; Value h4_99311 = c[1]; Value t252469 = c[2]; if (t252469.undef()) t252469 = Value(object()); Value o_99312 = t252469; 
(void)({ const Value t252470 = p_99310; ({ const Value t252471[] = {Value(((-0.2) * num(h4_99311))), Value(0.0), Value((0.4 * num(h4_99311))), Value((0.16 * num(h4_99311))), TX(4118), G.INK16_5019, Value(0.006)}; invoke(t252470, NM(108), SITE(165534), t252471, uint32_t(7)); }); });
(void)({ const Value t252472 = p_99310; ({ const Value t252473[] = {Value(((-0.13) * num(h4_99311))), Value((0.05 * num(h4_99311))), Value((0.26 * num(h4_99311))), Value((0.07 * num(h4_99311))), TX(3708), Value(0.0)}; invoke(t252472, NM(108), SITE(165535), t252473, uint32_t(6)); }); });
(void)({ const Value t252474 = p_99310; ({ const Value t252475[] = {Value(((-0.045) * num(h4_99311))), Value((0.16 * num(h4_99311))), Value((0.09 * num(h4_99311))), Value((0.16 * num(h4_99311))), TX(16125), G.INK16_5019, Value(0.005)}; invoke(t252474, NM(108), SITE(165536), t252475, uint32_t(7)); }); });
for (Walk t252476(listed({Value((-1.0)), Value(1.0)})); t252476.next();) { Value d_99313 = t252476.now();
(void)({ const Value t252477 = p_99310; ({ const Value t252478[] = {Value(((num(d_99313) * 0.25) * num(h4_99311))), Value((0.62 * num(h4_99311))), Value((0.11 * num(h4_99311))), Value(0.0), G.TAU80_5015, TX(3708), Value((0.035 * num(h4_99311)))}; invoke(t252477, NM(158), SITE(165537), t252478, uint32_t(7)); }); });
}
(void)({ const Value t252479 = p_99310; ({ const Value t252480[] = {glue({TX(1626), Value(((-0.27) * num(h4_99311))), TX(190), Value((0.86 * num(h4_99311))), TX(1508), Value(((-0.26) * num(h4_99311))), TX(190), Value((0.34 * num(h4_99311))), TX(16204), Value((0.31 * num(h4_99311))), TX(1508), Value((0.26 * num(h4_99311))), TX(190), Value((0.34 * num(h4_99311))), TX(190), Value((0.27 * num(h4_99311))), TX(190), Value((0.86 * num(h4_99311))), TX(3552)}), ({ const Value t252481 = p_99310; ({ const Value t252482[] = {Value(((-0.27) * num(h4_99311))), Value(0.0), Value((0.27 * num(h4_99311))), Value(0.0), listed({Value(0.0), TX(16123)}), listed({Value(0.35), TX(16475)}), listed({Value(0.6), TX(16474)}), listed({Value(1.0), TX(16123)})}; invoke(t252481, NM(201), SITE(165538), t252482, uint32_t(8)); }); })}; invoke(t252479, NM(768), SITE(165539), t252480, uint32_t(2)); }); });
(void)({ const Value t252483 = p_99310; ({ const Value t252484[] = {({ const Value t252485 = get(o_99312, NM(60), SITE(165540)); truthy(t252485) ? t252485 : TX(4456); }), Value(0.0), Value((0.52 * num(h4_99311))), Value((0.17 * num(h4_99311))), TX(16126), TX(34), Value(600.0)}; invoke(t252483, NM(104), SITE(165541), t252484, uint32_t(7)); }); });
if (!truthy(get(o_99312, NM(350), SITE(165542)))) {
(void)({ const Value t252486 = p_99310; ({ const Value t252487[] = {Value(0.0), Value((0.86 * num(h4_99311))), Value(function(w18872, "", 1, {h4_99311}, 2))}; invoke(t252486, NM(410), SITE(165543), t252487, uint32_t(3)); }); });
}
return undefined;
}
// way 160335
Value w19011(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99839 = c[0]; 
Value t_99840 = get(c2_99839, NM(104), SITE(166356)); Value A3_99841 = ({ Value t253861 = G.ART_1168; element(t253861, get(get(get(c2_99839, NM(768), SITE(166357)), NM(1910), SITE(166358)), NM(92), SITE(166359))); }); double wb_99842 = ({ Value t253862 = get(element(get(A3_99841, NM(557), SITE(166360)), 1.0), NM(0), SITE(166361)); (num(t253862) - num(get(element(get(A3_99841, NM(557), SITE(166362)), 0.0), NM(0), SITE(166363)))); }); double X12_99843 = ({ Value t253865 = ({ Value t253863 = add(get(G.TRUCK2_5092, NM(981), SITE(166364)), Value(wb_99842)); add(t253863, get(element(get(A3_99841, NM(557), SITE(166365)), 0.0), NM(0), SITE(166366))); }); (num(t253865) - (num(({ Value t253864 = get(A3_99841, NM(514), SITE(166367)); add(t253864, get(A3_99841, NM(512), SITE(166368))); })) / 2.0)); }); double X02_99844 = ((X12_99843 - (num(get(c2_99839, NM(150), SITE(166369))) / 2.0)) - 9.0); Value u_99845 = ({ const Value t253866[] = {Value(({ double t253868 = (num(t_99840) - G.COME_5087); (t253868 / ({ double t253867 = G.STOP2_5088; (t253867 - G.COME_5087); })); }))}; call(G.clamp46_5045, undefined, t253866, uint32_t(1)); }); Value v_99846 = ({ const Value t253869[] = {Value(({ double t253871 = (num(t_99840) - G.GO4_5090); (t253871 / ({ double t253870 = G.OFF2_5091; (t253870 - G.GO4_5090); })); }))}; call(G.clamp46_5045, undefined, t253869, uint32_t(1)); }); Value X_99847 = (less(t_99840, Value(G.GO4_5090), 0) ? ({ const Value t253872[] = {Value(X02_99844), Value(X12_99843), Value((1.0 - Jpow((1.0 - num(u_99845)), 2.3)))}; call(G.mix34_5046, undefined, t253872, uint32_t(3)); }) : Value((X12_99843 + ({ double t253873 = ((num(get(c2_99839, NM(150), SITE(166370))) / 2.0) + 6.0); (t253873 * Jpow(num(v_99846), 2.1)); })))); double lift6_99848 = ((0.34 * (1.0 - num(({ const Value t253874[] = {t_99840, Value((G.STOP2_5088 + 0.35)), Value(G.DOWN2_5089)}; call(G.st_5048, undefined, t253874, uint32_t(3)); })))) + 0.09); double arm3_99849 = ({ double t253876 = (lift6_99848 * (less(t_99840, Value(G.DOWN2_5089), 0) ? 1.0 : 1.0)); (t253876 + (0.12 * num(({ const Value t253875[] = {t_99840, Value((G.GO4_5090 - 0.5)), Value((G.GO4_5090 + 0.3))}; call(G.st_5048, undefined, t253875, uint32_t(3)); })))); });
return made(SHAPE(2612), {A3_99841, Value(wb_99842), X_99847, Value(X12_99843), Value(X02_99844), Value(arm3_99849), Value(Jmax(0.0, (lift6_99848 - 0.09))), Value(less(t_99840, Value(G.DOWN2_5089), 1)), Value((less(t_99840, Value(G.COME_5087), 1) && less(t_99840, Value((G.OFF2_5091 + 0.2)), 0)))});
}
// sleep 160562
Value w19048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(166603)))) {
return Value(false);
}
(void)({ const Value t254149 = self; invoke(t254149, NM(2052), SITE(166604), nullptr, uint32_t(0)); });
(void)({ const Value t254150 = null; set(self, NM(81), t254150, SITE(166605)); t254150; });
(void)({ const Value t254151 = self; ({ const Value t254152[] = {TX(16690)}; invoke(t254151, NM(1016), SITE(166606), t254152, uint32_t(1)); }); });
(void)({ const bool t254153 = true; set(self, NM(1255), Value(t254153), SITE(166607)); t254153; });
(void)({ const Value t254154 = self; invoke(t254154, NM(1903), SITE(166608), nullptr, uint32_t(0)); });
return Value(true);
}
// draw 160896
Value w19075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t254644 = self; needObject(t254644); Value x_100086 = get(t254644, NM(0), SITE(167102)); Value w_100087 = get(t254644, NM(30), SITE(167103)); Value h4_100088 = get(t254644, NM(167), SITE(167104)); Value L3_100089 = get(t254644, NM(154), SITE(167105)); Value pd_100090 = get(t254644, NM(3881), SITE(167106)); Value C5_100091 = get(self, NM(1327), SITE(167107)); Value P14_100092 = get(L3_100089, NM(2579), SITE(167108)); Value V3_100093 = made(SHAPE(1872), {({ double t254646 = ({ Value t254645 = get(P14_100092, NM(0), SITE(167109)); (num(t254645) * num(get(C5_100091, NM(64), SITE(167110)))); }); add(Value(t254646), get(C5_100091, NM(0), SITE(167111))); }), ({ double t254648 = ({ Value t254647 = get(P14_100092, NM(33), SITE(167112)); (num(t254647) * num(get(C5_100091, NM(64), SITE(167113)))); }); add(Value(t254648), get(C5_100091, NM(33), SITE(167114))); }), Value(({ Value t254649 = get(P14_100092, NM(30), SITE(167115)); (num(t254649) * num(get(C5_100091, NM(64), SITE(167116)))); })), Value(({ Value t254650 = get(P14_100092, NM(167), SITE(167117)); (num(t254650) * num(get(C5_100091, NM(64), SITE(167118)))); }))});
(void)({ const Value t254651 = x_100086; ({ const Value t254652[] = {pd_100090, Value(0.0), Value(0.0), pd_100090, Value(0.0), Value(0.0)}; invoke(t254651, NM(1021), SITE(167119), t254652, uint32_t(6)); }); });
(void)({ const double t254653 = 1.0; set(x_100086, NM(163), Value(t254653), SITE(167120)); t254653; });
(void)({ const Value t254654 = TX(99); set(x_100086, NM(281), t254654, SITE(167121)); t254654; });
(void)({ const Value t254655 = TX(16732); set(x_100086, NM(49), t254655, SITE(167122)); t254655; });
(void)({ const Value t254656 = x_100086; ({ const Value t254657[] = {Value(0.0), Value(0.0), w_100087, h4_100088}; invoke(t254656, NM(243), SITE(167123), t254657, uint32_t(4)); }); });
(void)({ const Value t254658 = V3_100093; set(self, NM(2150), t254658, SITE(167124)); t254658; });
(void)({ const Value t254659 = x_100086; invoke(t254659, NM(54), SITE(167125), nullptr, uint32_t(0)); });
(void)({ const Value t254660 = x_100086; invoke(t254660, NM(141), SITE(167126), nullptr, uint32_t(0)); });
(void)({ const Value t254661 = x_100086; ({ const Value t254662[] = {Value(0.0), Value(0.0), w_100087, get(L3_100089, NM(811), SITE(167127))}; invoke(t254661, NM(235), SITE(167128), t254662, uint32_t(4)); }); });
(void)({ const Value t254663 = x_100086; invoke(t254663, NM(262), SITE(167129), nullptr, uint32_t(0)); });
(void)({ const Value t254664 = x_100086; invoke(t254664, NM(141), SITE(167130), nullptr, uint32_t(0)); });
(void)({ const Value t254665 = x_100086; ({ const Value t254666[] = {get(V3_100093, NM(0), SITE(167131)), get(V3_100093, NM(33), SITE(167132)), get(V3_100093, NM(30), SITE(167133)), get(V3_100093, NM(167), SITE(167134))}; invoke(t254665, NM(235), SITE(167135), t254666, uint32_t(4)); }); });
(void)({ const Value t254667 = x_100086; invoke(t254667, NM(262), SITE(167136), nullptr, uint32_t(0)); });
Value s2_100094 = get(self, NM(1107), SITE(167137));
if (truthy(({ const bool t254668 = less(get(s2_100094, NM(562), SITE(167138)), Value(0.5), 0); !t254668 ? Value(t254668) : get(s2_100094, NM(365), SITE(167139)); }))) {
(void)({ const Value t254669 = self; ({ const Value t254670[] = {get(s2_100094, NM(365), SITE(167140)), V3_100093, ({ const Value t254671 = get(s2_100094, NM(3877), SITE(167141)); !t254671.none() ? t254671 : Value(0.0); })}; invoke(t254669, NM(1260), SITE(167142), t254670, uint32_t(3)); }); });
} else {
(void)({ const Value t254672 = self; ({ const Value t254673[] = {get(s2_100094, NM(911), SITE(167143)), V3_100093, (({ Value t254674 = get(s2_100094, NM(911), SITE(167145)); equal(t254674, get(self, NM(81), SITE(167146))); }) ? get(self, NM(104), SITE(167144)) : Value(0.0))}; invoke(t254672, NM(1260), SITE(167147), t254673, uint32_t(3)); }); });
}
if (less(get(s2_100094, NM(562), SITE(167148)), Value(1.0), 0)) {
(void)({ const Value t254675 = self; ({ const Value t254676[] = {get(s2_100094, NM(562), SITE(167149)), V3_100093}; invoke(t254675, NM(817), SITE(167150), t254676, uint32_t(2)); }); });
}
(void)({ const Value t254677 = self; ({ const Value t254678[] = {V3_100093}; invoke(t254677, NM(236), SITE(167151), t254678, uint32_t(1)); }); });
(void)({ const Value t254679 = x_100086; invoke(t254679, NM(61), SITE(167152), nullptr, uint32_t(0)); });
(void)({ const Value t254680 = x_100086; invoke(t254680, NM(54), SITE(167153), nullptr, uint32_t(0)); });
(void)({ const Value t254681 = x_100086; invoke(t254681, NM(141), SITE(167154), nullptr, uint32_t(0)); });
(void)({ const Value t254682 = x_100086; ({ const Value t254683[] = {Value(0.0), Value(0.0), w_100087, get(L3_100089, NM(811), SITE(167155))}; invoke(t254682, NM(235), SITE(167156), t254683, uint32_t(4)); }); });
(void)({ const Value t254684 = x_100086; invoke(t254684, NM(262), SITE(167157), nullptr, uint32_t(0)); });
(void)({ const Value t254685 = x_100086; ({ const Value t254686[] = {get(C5_100091, NM(0), SITE(167158)), get(C5_100091, NM(33), SITE(167159))}; invoke(t254685, NM(165), SITE(167160), t254686, uint32_t(2)); }); });
(void)({ const Value t254687 = x_100086; ({ const Value t254688[] = {get(C5_100091, NM(64), SITE(167161)), get(C5_100091, NM(64), SITE(167162))}; invoke(t254687, NM(137), SITE(167163), t254688, uint32_t(2)); }); });
(void)({ const Value t254689 = x_100086; ({ const Value t254690[] = {get(({ const Value t254691 = self; ({ const Value t254692[] = {TX(1069)}; invoke(t254691, NM(3884), SITE(167164), t254692, uint32_t(1)); }); }), NM(110), SITE(167165)), Value(0.0), Value(0.0), w_100087, get(L3_100089, NM(811), SITE(167166))}; invoke(t254689, NM(164), SITE(167167), t254690, uint32_t(5)); }); });
(void)({ const Value t254693 = self; invoke(t254693, NM(3006), SITE(167168), nullptr, uint32_t(0)); });
(void)({ const Value t254694 = self; invoke(t254694, NM(1949), SITE(167169), nullptr, uint32_t(0)); });
(void)({ const Value t254695 = self; invoke(t254695, NM(3885), SITE(167170), nullptr, uint32_t(0)); });
(void)({ const Value t254696 = x_100086; invoke(t254696, NM(61), SITE(167171), nullptr, uint32_t(0)); });
(void)({ const Value t254697 = x_100086; ({ const Value t254698[] = {get(({ const Value t254699 = self; ({ const Value t254700[] = {TX(654)}; invoke(t254699, NM(3884), SITE(167172), t254700, uint32_t(1)); }); }), NM(110), SITE(167173)), Value(0.0), Value((num(get(L3_100089, NM(811), SITE(167174))) - 2.0)), w_100087, Value(((num(h4_100088) - num(get(L3_100089, NM(811), SITE(167175)))) + 2.0))}; invoke(t254697, NM(164), SITE(167176), t254698, uint32_t(5)); }); });
(void)({ const Value t254701 = self; invoke(t254701, NM(2113), SITE(167177), nullptr, uint32_t(0)); });
(void)({ const Value t254702 = self; invoke(t254702, NM(1345), SITE(167178), nullptr, uint32_t(0)); });
(void)({ const Value t254703 = self; invoke(t254703, NM(225), SITE(167179), nullptr, uint32_t(0)); });
return undefined;
}
// M7 161294
Value f19136(Value a3_100417, Value b2_100418, double up6_100390) { 
return ({ const Value t255359 = a3_100417; ({ const Value t255360[] = {Value(function(w19137, "", 2, {b2_100418, Value(up6_100390)}, 2))}; invoke(t255359, NM(41), SITE(167643), t255360, uint32_t(1)); }); });
}
// draw 161676
Value w19184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(67), SITE(167971)))) {
(void)({ const Value t255759 = self; invoke(t255759, NM(3884), SITE(167972), nullptr, uint32_t(0)); });
}
const Value t255760 = self; needObject(t255760); Value x_100547 = get(t255760, NM(0), SITE(167973)); Value k_100548 = get(t255760, NM(117), SITE(167974)); Value P14_100549 = get(t255760, NM(614), SITE(167975)); Value t_100550 = get(t255760, NM(104), SITE(167976)); Value p_100551 = ({ const Value t255761[] = {x_100547, k_100548}; construct(G.Pen6_5123, t255761, uint32_t(2)); });
(void)({ const bool t255762 = true; set(p_100551, NM(813), Value(t255762), SITE(167977)); t255762; });
(void)({ const Value t255763 = x_100547; ({ const Value t255764[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t255763, NM(1021), SITE(167978), t255764, uint32_t(6)); }); });
(void)({ const Value t255765 = TX(99); set(x_100547, NM(281), t255765, SITE(167979)); t255765; });
(void)({ const Value t255766 = x_100547; ({ const Value t255767[] = {get(self, NM(67), SITE(167980)), Value(0.0), Value(0.0)}; invoke(t255766, NM(164), SITE(167981), t255767, uint32_t(3)); }); });
(void)({ const Value t255768 = p_100551; ({ const Value t255769[] = {Value(0.0), get(self, NM(611), SITE(167982)), Value(function(w19185, "", 1, {P14_100549, t_100550, self}, 2))}; invoke(t255768, NM(6), SITE(167983), t255769, uint32_t(3)); }); });
(void)({ const Value t255770 = TX(1850); set(x_100547, NM(281), t255770, SITE(167984)); t255770; });
(void)({ const Value t255771 = x_100547; ({ const Value t255772[] = {get(self, NM(241), SITE(167985)), Value(0.0), Value(0.0)}; invoke(t255771, NM(164), SITE(167986), t255772, uint32_t(3)); }); });
(void)({ const Value t255773 = TX(99); set(x_100547, NM(281), t255773, SITE(167987)); t255773; });
return undefined;
}
// function 162045
Value w19236(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_100750 = c.fn->held_()[0];  Value p2_100778 = c[0]; 
for (Walk t256357(fire4_100750); t256357.next();) { const Value t256358 = listOf(t256357.now()); Value u_100779 = element(t256358, 0.0); Value q2_100780 = element(t256358, 1.0);
(void)({ const Value t256359 = self; ({ const Value t256360[] = {p2_100778, u_100779, q2_100780}; invoke(t256359, NM(2022), SITE(168353), t256360, uint32_t(3)); }); });
}
return undefined;
}
// oil 162903
Value w19365(const Call& c) { (void)c;     Value q2_101236 = c[0]; 
return made(SHAPE(2639), {Value(10.2), Value(8.6), listed({TX(3221), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4233), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(975), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4377), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4255), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w19366, "live", 2, {q2_101236}, 2))});
}
// torch 162958
Value w19375(const Call& c) { Globals& G = *now_; (void)c;     Value t_101255 = c[0]; 
Value w_101256 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_101257 = 0.0;
while ((({ double t257456 = i_101257; (t257456 < (num(lengthOf(w_101256, SITE(168846))) - 2.0)); }) && less(element(element(w_101256, (i_101257 + 1.0)), 0.0), t_101255, 2))) {
(i_101257 = (i_101257 + 1.0));
}
Value u_101258 = ({ const Value t257457[] = {t_101255, element(element(w_101256, i_101257), 0.0), element(element(w_101256, (i_101257 + 1.0)), 0.0)}; call(G.st3_5129, undefined, t257457, uint32_t(3)); }); Value x_101259 = ({ const Value t257458[] = {element(element(w_101256, i_101257), 1.0), element(element(w_101256, (i_101257 + 1.0)), 1.0), u_101258}; call(G.mix38_5174, undefined, t257458, uint32_t(3)); }); Value y_101260 = ({ const Value t257459[] = {element(element(w_101256, i_101257), 2.0), element(element(w_101256, (i_101257 + 1.0)), 2.0), u_101258}; call(G.mix38_5174, undefined, t257459, uint32_t(3)); }); double k_101261 = (less(t_101255, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t257460[] = {t_101255, Value(7.4), Value(8.3)}; call(G.st3_5129, undefined, t257460, uint32_t(3)); })))) : 1.0);
return listed({listed({x_101259, y_101260, Value((0.95 * k_101261)), Value((0.62 * k_101261)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_101259, y_101260, Value((0.5 * k_101261)), Value((0.34 * k_101261)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// chainlink 163867
Value w19495(const Call& c) { (void)c;     Value p_101629 = c[0]; Value a2_101630 = c[1]; Value b_101631 = c[2]; Value y_101632 = c[3]; Value t258422 = c[4]; if (t258422.undef()) t258422 = Value(1.7); Value h4_101633 = t258422; 
{ Value x_101634 = a2_101630;
for (; ({ Value t258424 = x_101634; less(t258424, add(b_101631, Value(0.01)), 2); }); (void)(x_101634 = add(x_101634, Value(1.6)))) {
(void)({ const Value t258425 = p_101629; ({ const Value t258426[] = {listed({listed({x_101634, y_101632}), listed({x_101634, add(y_101632, h4_101633)})}), TX(4019), Value(0.05)}; invoke(t258425, NM(223), SITE(169290), t258426, uint32_t(3)); }); });
} }
(void)({ const Value t258427 = p_101629; ({ const Value t258428[] = {a2_101630, y_101632, Value((num(b_101631) - num(a2_101630))), h4_101633, Value(function(w19496, "", 1, {a2_101630, h4_101633, b_101631, y_101632}, 2))}; invoke(t258427, NM(262), SITE(169291), t258428, uint32_t(5)); }); });
(void)({ const Value t258429 = p_101629; ({ const Value t258430[] = {listed({listed({a2_101630, add(y_101632, h4_101633)}), listed({b_101631, add(y_101632, h4_101633)})}), TX(3900), Value(0.035)}; invoke(t258429, NM(223), SITE(169292), t258430, uint32_t(3)); }); });
return undefined;
}
// thistle 163936
Value w19510(const Call& c) { (void)c;     Value p_101696 = c[0]; Value a2_101697 = c[1]; Value b_101698 = c[2]; Value t258533 = c[3]; if (t258533.undef()) t258533 = Value(1.0); Value s2_101699 = t258533; 
return ({ const Value t258534 = p_101696; ({ const Value t258535[] = {a2_101697, b_101698, Value(function(w19511, "", 1, {}, 2)), Value(0.0), s2_101699}; invoke(t258534, NM(410), SITE(169342), t258535, uint32_t(5)); }); });
}
// stopped 164224
Value w19558(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t258942[] = {made(SHAPE(2686), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5254, undefined, t258942, uint32_t(1)); });
}
// live 164252
Value w19564(const Call& c) { Globals& G = *now_; (void)c;     Value p_101857 = c[0]; Value t_101858 = c[1]; Value q2_101859 = c[2]; 
if (equal(get(q2_101859, NM(901), SITE(169580)), TX(654))) {
(void)({ const Value t258985[] = {p_101857, Value(0.56), Value(0.03), TX(3929), Value(0.9)}; call(G.MUG_5283, undefined, t258985, uint32_t(5)); });
}
if (equal(get(q2_101859, NM(901), SITE(169581)), TX(653))) {
{
(void)({ const Value t258986 = p_101857; ({ const Value t258987[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17251), G.INK22_5224, Value(0.003), Value(0.001)}; invoke(t258986, NM(108), SITE(169582), t258987, uint32_t(8)); }); });
(void)({ const Value t258988 = p_101857; ({ const Value t258989[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4336), Value(0.0)}; invoke(t258988, NM(108), SITE(169583), t258989, uint32_t(6)); }); });
}
}
return undefined;
}
// function 164494
Value w19609(const Call& c) { (void)c;     Value p2_101949 = c[0]; 
(void)({ const Value t259351 = p2_101949; ({ const Value t259352[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17251)}; invoke(t259351, NM(599), SITE(169728), t259352, uint32_t(5)); }); });
(void)({ const Value t259353 = p2_101949; ({ const Value t259354[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17251), Value(0.022)}; invoke(t259353, NM(223), SITE(169729), t259354, uint32_t(3)); }); });
(void)({ const Value t259355 = p2_101949; ({ const Value t259356[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17251), Value(0.018)}; invoke(t259355, NM(158), SITE(169730), t259356, uint32_t(7)); }); });
return undefined;
}
// over 164560
Value w19618(const Call& c) { Globals& G = *now_; (void)c;     Value p_101972 = c[0]; Value t_101973 = c[1]; Value q3_101974 = c[2]; 
for (Walk t259441(listed({Value(0.8), Value(3.6), Value(6.4)})); t259441.next();) { Value a2_101976 = t259441.now();
{
double f3_101977 = ((equal(a2_101976, Value(6.4)) && (({ Value t259444 = ({ const Value t259442[] = {Value((num(t_101973) * 11.0))}; call(G.sin11_5227, undefined, t259442, uint32_t(1)); }); (num(t259444) * num(({ const Value t259443[] = {Value((num(t_101973) * 1.7))}; call(G.sin11_5227, undefined, t259443, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t259445 = p_101972; ({ const Value t259446[] = {add(a2_101976, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_101977)), Value(0.4)}; invoke(t259445, NM(288), SITE(169768), t259446, uint32_t(6)); }); });
}
}
Value g_101975 = ({ Value t259448; t259448 = ({ const Value t259449 = get(q3_101974, NM(436), SITE(169769)); if (t259449.none()) goto L259447; get(t259449, NM(3894), SITE(169770)); }); L259447: t259448; });
if (!equal(g_101975, ({ 0.0; undefined; }))) {
(void)({ const Value t259450 = p_101972; ({ const Value t259451[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t259452[] = {Value((num(t_101973) * 7.0))}; call(G.sin11_5227, undefined, t259452, uint32_t(1)); }))))))}; invoke(t259450, NM(288), SITE(169771), t259451, uint32_t(5)); }); });
}
return undefined;
}
// outside 164596
Value w19629(const Call& c) { (void)c;     Value q2_101993 = c[0]; 
return made(SHAPE(2698), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4450), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1118), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17403), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w19630, "back", 3, {}, 2)), Value(function(w19631, "live", 3, {}, 2))});
}
// launch 164747
Value w19654(const Call& c) { (void)c;      
return f5800(1.0);
}
// clockhand 165046
Value w19697(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102185 = c[0]; 
return ({ const Value t260027[] = {Value(0.86), Value(0.0), Value(function(w19698, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_102185, NM(901), SITE(170020)), TX(32)) ? listed({listed({Value(1.0), TX(4260), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4264), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4264), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4264), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4264), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4264), Value((-8.0)), Value(0.5)})})), Value(function(w19699, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260027, uint32_t(4)); });
}
// finger 165175
Value w19728(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102281 = c[0]; 
return ({ const Value t260243[] = {Value(0.78), Value(0.0), Value(function(w19729, "", 3, {}, 2)), made(SHAPE(2729), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(3793), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4272), Value((-16.0)), Value(0.5)})}), Value(function(w19730, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260243, uint32_t(4)); });
}
// nilsnear 165315
Value w19755(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102370 = c[0]; 
return ({ const Value t260516[] = {Value(1.7), Value(0.0), Value(function(w19756, "", 3, {}, 2)), made(SHAPE(2739), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(6681), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1743), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w19757, "live", 3, {}, 2)), Value(function(w19759, "over", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260516, uint32_t(4)); });
}
// what 165376
Value w19773(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102431 = c[0]; Value h4_102432 = c[1]; 
(void)({ const Value t260615 = p2_102431; ({ const Value t260616[] = {TX(17590), TX(17251), G.INK22_5224, Value(0.003)}; invoke(t260615, NM(768), SITE(170291), t260616, uint32_t(4)); }); });
{ double i_102433 = 0.0;
for (; (i_102433 < 4.0); (i_102433 = (i_102433 + 1.0))) {
(void)({ const Value t260618 = p2_102431; ({ const Value t260619[] = {listed({listed({Value((0.12 + (i_102433 * 0.01))), Value(((-0.58) + (i_102433 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_102433 * 0.06)))})}), TX(17591), Value(0.004)}; invoke(t260618, NM(168), SITE(170292), t260619, uint32_t(3)); }); });
} }
(void)({ const Value t260620 = p2_102431; ({ const Value t260621[] = {listed({listed({add(element(h4_102432, 0.0), Value(0.02)), Value((num(element(h4_102432, 1.0)) - 0.06))}), listed({add(element(h4_102432, 0.0), Value(0.24)), add(element(h4_102432, 1.0), Value(0.1))})}), TX(1644), Value(0.008)}; invoke(t260620, NM(223), SITE(170293), t260621, uint32_t(3)); }); });
(void)({ const Value t260622 = p2_102431; ({ const Value t260623[] = {listed({listed({add(element(h4_102432, 0.0), Value(0.06)), add(element(h4_102432, 1.0), Value(0.08))}), listed({add(element(h4_102432, 0.0), Value(0.28)), Value((num(element(h4_102432, 1.0)) - 0.04))})}), TX(1644), Value(0.008)}; invoke(t260622, NM(223), SITE(170294), t260623, uint32_t(3)); }); });
return undefined;
}
// twohold 165651
Value w19828(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102597 = c[0]; 
return ({ const Value t261031[] = {Value(2.1), Value(0.0), Value(function(w19829, "", 3, {}, 2)), made(SHAPE(2729), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(17431), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w19831, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t261031, uint32_t(4)); });
}
// function 166302
Value w19948(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102872 = c.fn->held_()[0]; const Value app_102857 = c.fn->held_()[1];  Value e_102873 = c[0]; 
Value b_102874 = ({ Value t261882; t261882 = ({ const Value t261883 = get(e_102873, NM(3419), SITE(171245)); const Value t261884 = get(t261883, NM(3420), SITE(171246)); if (t261884.none()) goto L261881; ({ const Value t261885[] = {TX(17744)}; call(t261884, t261883, t261885, uint32_t(1)); }); }); L261881: t261882; });
if (truthy(({ const Value t261886 = b_102874; truthy(t261886) ? t261886 : Value(!equal(n3_102872, TX(4660))); }))) {
(void)({ Value t261888; t261888 = ({ const Value t261889 = app_102857; const Value t261890 = get(t261889, NM(3905), SITE(171247)); if (t261890.none()) goto L261887; ({ const Value t261891[] = {Value(equal(n3_102872, TX(4660)))}; call(t261890, t261889, t261891, uint32_t(1)); }); }); L261887: t261888; });
}
Value o_102875 = ({ Value t261893; t261893 = ({ const Value t261894 = get(e_102873, NM(3419), SITE(171248)); const Value t261895 = get(t261894, NM(3420), SITE(171249)); if (t261895.none()) goto L261892; ({ const Value t261896[] = {TX(17745)}; call(t261895, t261894, t261896, uint32_t(1)); }); }); L261892: t261893; });
if (truthy(({ const Value t261897 = o_102875; truthy(t261897) ? t261897 : Value(!equal(n3_102872, TX(4660))); }))) {
(void)({ Value t261899; t261899 = ({ const Value t261900 = get(G.Runs_4643, NM(921), SITE(171250)); if (t261900.none()) goto L261898; ({ const Value t261901[] = {Value((equal(n3_102872, TX(4660)) ? num(get(get(o_102875, NM(2316), SITE(171251)), NM(766), SITE(171252))) : 0.0))}; invoke(t261900, NM(2583), SITE(171253), t261901, uint32_t(1)); }); }); L261898: t261899; });
}
return undefined;
}
// function 166705
Value w20016(const Call& c) { (void)c;     Value q2_103011 = c[0]; 
return Value(equal(get(get(q2_103011, NM(912), SITE(171989)), NM(92), SITE(171990)), Value(9.0)));
}
// function 168233
Value w20287(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_103390 = c.fn->held_()[0]; const Value m3_103389 = c.fn->held_()[1];  Value k_103394 = c[0]; 
const Value t264148 = listOf(({ const Value t264146 = G.RULES_3819; ({ const Value t264147[] = {Value(function(w20288, "", 1, {k_103394}, 2))}; invoke(t264146, NM(332), SITE(173565), t264147, uint32_t(1)); }); })); Value name_103395 = element(t264148, 1.0); Value o_103396 = element(t264148, 2.0); Value note2_103397 = element(t264148, 4.0);
return ({ const Value t264149[] = {add(TX(18084), k_103394), name_103395, ((equal(k_103394, TX(242)) && equal(get(G.S36_5332, NM(1001), SITE(173568)), TX(15))) ? ({ const Value t264152 = ({ const Value t264150 = o_103396; ({ const Value t264151[] = {Value(function(w20289, "", 2, {}, 2))}; invoke(t264150, NM(41), SITE(173566), t264151, uint32_t(1)); }); }); ({ const Value t264153[] = {Value(1.0)}; invoke(t264152, NM(197), SITE(173567), t264153, uint32_t(1)); }); }) : o_103396), (equal(k_103394, TX(242)) ? call(G.boxNow_5385, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5332, NM(2279), SITE(173569)), k_103394)), add(note2_103397, (truthy(({ const Value t264154 = fr_103390; ({ const Value t264155[] = {k_103394}; invoke(t264154, NM(249), SITE(173570), t264155, uint32_t(1)); }); })) ? TX(18164) : TX(26))), (truthy(({ const Value t264156 = m3_103389; ({ const Value t264157[] = {k_103394}; invoke(t264156, NM(249), SITE(173571), t264157, uint32_t(1)); }); })) ? TX(4715) : TX(26))}; call(G.ask_5475, undefined, t264149, uint32_t(6)); });
}
// function 168243
Value w20291(const Call& c) { Globals& G = *now_; (void)c;     Value k_103404 = c[0]; 
return listed({k_103404, ({ const Value t264203 = ({ Value t264201; t264201 = ({ const Value t264202 = element(G.SAY2_3142, k_103404); if (t264202.none()) goto L264200; element(t264202, 0.0); }); L264200: t264201; }); truthy(t264203) ? t264203 : get(element(G.SITES_3152, k_103404), NM(18), SITE(173623)); })});
}
// function 168290
Value w20326(const Call& c) { (void)c;     const Value t264431 = listOf(c[0]); Value a2_103458 = element(t264431, 0.0); Value b_103459 = element(t264431, 1.0); 
return glue({TX(4644), b_103459, TX(4647), a2_103458, TX(4650)});
}
// function 168366
Value w20354(const Call& c) { Globals& G = *now_; (void)c;     Value k_103484 = c[0]; 
return Value(({ Value t264552 = element(get(G.S36_5332, NM(562), SITE(173920)), k_103484); equal(t264552, element(G.MIX3_5328, k_103484)); }));
}
// inMenu 168891
Value w20434(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264977 = ({ const Value t264976 = ({ const bool t264975 = !truthy(get(G.S36_5332, NM(2291), SITE(174300))); t264975 ? Value(t264975) : call(G.away2_5509, undefined, nullptr, uint32_t(0)); }); truthy(t264976) ? t264976 : Value(!!truthy(G.sheet8_5466)); }); truthy(t264977) ? t264977 : call(G.open9_5519, undefined, nullptr, uint32_t(0)); });
}
// function 168910
Value w20441(const Call& c) { (void)c;     Value e_103560 = c[0]; 
return ({ const Value t265008 = e_103560; ({ const Value t265009[] = {TX(18506)}; invoke(t265008, NM(2315), SITE(174317), t265009, uint32_t(1)); }); });
}
// still10 168921
Value w20445(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5313, NM(921), SITE(174331)), NM(1798), SITE(174332)), Value(3.0), 0) && !((equal(get(G.S36_5332, NM(1001), SITE(174333)), TX(15)) && less(call(G.phase_5434, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5434, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 168954
Value w20461(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5417, undefined, nullptr, uint32_t(0));
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f22, "built.js:16 edges"},
{(const void*)f53, "trains.js:11 r"}, {(const void*)w53, "trains.js:11 r"},
{(const void*)w182, "germanchurches.js:49 function"},
{(const void*)f227, "window.js:9 box10"},
{(const void*)w237, "germanyland.js:82 function"},
{(const void*)w377, "road.js:181 function"},
{(const void*)f401, "road.js:209 ahead2"}, {(const void*)w401, "road.js:209 ahead2"},
{(const void*)f486, "figure.js:143 figure"},
{(const void*)w596, "figure.js:203 harp"},
{(const void*)w666, "wildkin.js:18 fill"},
{(const void*)f682, "wildkin.js:96 s2"},
{(const void*)f738, "stationroom.js:83 put6"},
{(const void*)w746, "stationroom.js:97 function"},
{(const void*)w814, "restplace.js:39 function"},
{(const void*)g852, "stationlocal.js:52 function"}, {(const void*)w852, "stationlocal.js:52 function"},
{(const void*)w903, "stationlocal.js:80 function"},
{(const void*)w1002, "stationlocal.js:137 function"},
{(const void*)w1061, "stationwild.js:17 function"},
{(const void*)g1156, "stationwild.js:56 function"}, {(const void*)w1156, "stationwild.js:56 function"},
{(const void*)g1161, "stationwild.js:57 function"}, {(const void*)w1161, "stationwild.js:57 function"},
{(const void*)w1221, "stationrest.js:54 function"},
{(const void*)g1290, "stationmoonrest.js:27 function"}, {(const void*)w1290, "stationmoonrest.js:27 function"},
{(const void*)w1311, "stationmoonrest.js:38 function"},
{(const void*)f1428, "stationway.js:33 bodies2"},
{(const void*)w1583, "carart.js:1300 function"},
{(const void*)f1701, "weather.js:176 hourAt"},
{(const void*)w1871, "roadpaint.js:90 function"},
{(const void*)f1963, "roadview.js:352 T5"},
{(const void*)f2043, "roadview.js:501 h5"},
{(const void*)w2070, "roadview.js:575 function"},
{(const void*)w2118, "roadview.js:651 function"},
{(const void*)w2180, "roadview.js:181 keep"},
{(const void*)w2189, "roadview.js:183 function"},
{(const void*)w2278, "roadview.js:768 function"},
{(const void*)f2279, "roadview.js:772 feet3"},
{(const void*)w2288, "roadview.js:786 function"},
{(const void*)f2290, "alpsvillage.js:33 piste"}, {(const void*)w2290, "alpsvillage.js:33 piste"},
{(const void*)f2361, "nevadaview.js:130 flush2"},
{(const void*)f2383, "nevadaland.js:35 season"}, {(const void*)w2383, "nevadaland.js:35 season"},
{(const void*)f2423, "nevadaland.js:122 great"},
{(const void*)w2434, "nevadaland.js:127 function"},
{(const void*)w2436, "nevadaland.js:133 function"},
{(const void*)f2473, "nevadacanyon.js:49 bottom"},
{(const void*)f2553, "africaview.js:87 door4"},
{(const void*)f2688, "asiaview.js:167 H6"},
{(const void*)f2748, "asiaplaces.js:128 railway"},
{(const void*)f2829, "floridaview.js:115 groves3"},
{(const void*)w2854, "floridaview.js:323 function"},
{(const void*)f2884, "floridaplaces.js:83 either3"},
{(const void*)w3008, "mooncity.js:97 function"},
{(const void*)w3022, "mooncity.js:108 function"},
{(const void*)f3066, "mooncity.js:143 hauliers"},
{(const void*)f3117, "mooncity.js:211 shell"},
{(const void*)w3138, "mooncity.js:231 function"},
{(const void*)f3164, "moonsky.js:30 picture2"},
{(const void*)w3167, "moonsky.js:37 night7"},
{(const void*)f3184, "moonlockview.js:38 G15"},
{(const void*)w3260, "dreamview.js:55 function"},
{(const void*)f3312, "japankit.js:158 wob"},
{(const void*)f3392, "japantokyo.js:142 oldshop_"}, {(const void*)w3392, "japantokyo.js:142 oldshop_"},
{(const void*)w3401, "japantokyo.js:161 function"},
{(const void*)w3415, "japantokyo.js:175 function"},
{(const void*)w3417, "japantokyo.js:176 function"},
{(const void*)w3569, "mould.js:14 lineTo"},
{(const void*)w3579, "mould.js:20 fillText"},
{(const void*)f3896, "form3.js:115 uv"}, {(const void*)w3896, "form3.js:115 uv"},
{(const void*)w3943, "houses.js:16 function"},
{(const void*)w3969, "houses.js:38 function"},
{(const void*)w3994, "storypeople.js:13 function"},
{(const void*)f4047, "meet.js:17 col"},
{(const void*)w4134, "skyline.js:14 paint"},
{(const void*)f4135, "cliffs.js:5 cliffs"},
{(const void*)w4195, "skin.js:22 function"},
{(const void*)w4313, "solid.js:71 function"},
{(const void*)f4326, "solid.js:76 flip4"}, {(const void*)w4326, "solid.js:76 flip4"},
{(const void*)w4399, "traffic.js:35 bump2"},
{(const void*)f4672, "builder.js:14 open11"},
{(const void*)f4759, "story.js:577 put6"},
{(const void*)w4821, "career.js:343 function"},
{(const void*)w4900, "career.js:682 function"},
{(const void*)w5089, "shoprudy.js:53 function"},
{(const void*)w5435, "shopshed.js:216 at"},
{(const void*)w5470, "shopshed.js:254 function"},
{(const void*)f5559, "shopacts.js:20 on52"},
{(const void*)f5638, "shopacts.js:145 swap2"}, {(const void*)w5638, "shopacts.js:145 swap2"},
{(const void*)w5681, "shopdeal.js:26 function"},
{(const void*)w5757, "shopbig.js:54 function"},
{(const void*)f5776, "tin.js:23 add10"},
{(const void*)f5851, "main.js:284 setLevel"}, {(const void*)w5851, "main.js:284 setLevel"},
{(const void*)w5956, "ready.js:13 constructor"},
{(const void*)w5967, "noise.js:3 hash"},
{(const void*)w6062, "draw.js:105 read"},
{(const void*)w6171, "dials2.js:56 function"},
{(const void*)w6213, "dials2.js:176 function"},
{(const void*)w6407, "dials.js:172 live"},
{(const void*)w6475, "dials.js:334 low"},
{(const void*)w6487, "dials.js:351 back"},
{(const void*)w6562, "dials.js:458 ink"},
{(const void*)w6574, "built.js:10 lotOf"},
{(const void*)w6586, "flow.js:21 to"},
{(const void*)w6738, "germanchurches.js:6 win"},
{(const void*)f6857, "alpsview.js:63 sag"},
{(const void*)w6908, "alpsview.js:142 wedding"},
{(const void*)w6939, "germanysights.js:6 function"},
{(const void*)w6944, "germanysights.js:14 skirt"},
{(const void*)w6959, "germanysights.js:64 bigbridge"},
{(const void*)w6972, "germanysights.js:86 oldskyline"},
{(const void*)w7002, "germanysights.js:133 function"},
{(const void*)w7055, "germanyland.js:50 hall"},
{(const void*)w7089, "germanyland.js:155 r"},
{(const void*)w7217, "road.js:5 area2"},
{(const void*)w7299, "roaddrivers.js:77 drive"},
{(const void*)w7399, "roadsolid.js:39 ours"},
{(const void*)w7422, "roadroom.js:44 edge"},
{(const void*)w7622, "figure.js:105 tree"},
{(const void*)w7702, "wildkin.js:139 hare"},
{(const void*)w7723, "roadside.js:25 much"},
{(const void*)w7824, "stationroom.js:52 function"},
{(const void*)w7838, "roadstop.js:73 function"},
{(const void*)g8111, "stationlife.js:99 until"}, {(const void*)w8111, "stationlife.js:99 until"},
{(const void*)w8151, "stationlife.js:142 table"},
{(const void*)w8190, "stationlife.js:182 function"},
{(const void*)w8222, "stationlife.js:216 pieces"},
{(const void*)w8325, "africabeasts.js:5 P8"},
{(const void*)w8331, "africabeasts.js:78 function"},
{(const void*)w8364, "carlines.js:66 function"},
{(const void*)w8434, "carart.js:1267 lineTo"},
{(const void*)w8454, "carart.js:1319 function"},
{(const void*)w8521, "shopthings.js:1 jacket"},
{(const void*)w8551, "roadage.js:47 soft_"},
{(const void*)w8576, "roadage.js:74 h4"},
{(const void*)w8644, "roadage.js:158 ageOf"},
{(const void*)w8776, "wild.js:12 when"},
{(const void*)w8813, "wild.js:78 things"},
{(const void*)w8946, "shopthings.js:33 g"},
{(const void*)w9032, "shopwrecks.js:4 function"},
{(const void*)w9069, "shopwrecks.js:87 function"},
{(const void*)w9081, "shopwrecks.js:110 function"},
{(const void*)w9150, "light.js:141 lampAt"},
{(const void*)w9164, "light.js:188 swing"},
{(const void*)w9185, "roadview.js:44 valley"},
{(const void*)w9203, "roadview.js:94 cuts"},
{(const void*)w9399, "alpsland.js:34 function"},
{(const void*)w9443, "alpslittles.js:4 snowy3"},
{(const void*)w9458, "alpslittles.js:27 chestnuts"},
{(const void*)w9509, "alps.js:45 function"},
{(const void*)w9545, "nevadaview.js:24 function"},
{(const void*)w9548, "nevadaview.js:27 stick"},
{(const void*)f9588, "nevadaview.js:176 wood4"},
{(const void*)w9592, "nevadaview.js:198 solar"},
{(const void*)w9598, "nevadaview.js:209 trailers"},
{(const void*)w9637, "nevadaview.js:267 bighorns"},
{(const void*)w9684, "nevadaview.js:342 Y"},
{(const void*)f9686, "nevadaview.js:343 mat5"},
{(const void*)w9755, "nevadaland.js:147 signName"},
{(const void*)w9833, "nevadasights.js:22 function"},
{(const void*)w10180, "nevada.js:7 function"},
{(const void*)w10185, "nevada.js:38 function"},
{(const void*)w10220, "africaplants.js:25 reed"},
{(const void*)w10222, "africaplants.js:28 aloe"},
{(const void*)f10225, "africaplants.js:29 h4"},
{(const void*)w10354, "africalittles.js:80 brassband"},
{(const void*)w10370, "africalittles.js:98 picnic"},
{(const void*)w10428, "africaview.js:54 function"},
{(const void*)w10446, "africaview.js:70 deadpan"},
{(const void*)w10508, "africamarket.js:10 tomatoes"},
{(const void*)w10535, "africamarket.js:30 grill"},
{(const void*)w10553, "africamarket.js:43 function"},
{(const void*)w10661, "asiaview.js:265 bay"},
{(const void*)w10699, "asiaview.js:323 monks"},
{(const void*)w10790, "asiaplaces.js:181 rainbow"},
{(const void*)w10849, "asiaplaces.js:248 tukrank"},
{(const void*)w10879, "africaplaces.js:90 function"},
{(const void*)w11032, "africa.js:134 snowline"},
{(const void*)w11110, "asiabazaar.js:72 function"},
{(const void*)w11143, "asia.js:50 ground"},
{(const void*)w11184, "floridaview.js:27 palmetto"},
{(const void*)w11322, "floridaview.js:265 function"},
{(const void*)w11348, "floridaview.js:295 gatorpond"},
{(const void*)w11386, "floridaplaces.js:41 flat5"},
{(const void*)w11458, "floridaplaces.js:209 function"},
{(const void*)w11534, "floridaplaces.js:288 launchcrowd"},
{(const void*)w11883, "mooncity.js:127 a"},
{(const void*)w12110, "dream.js:21 species"},
{(const void*)w12146, "japankit.js:45 lit4"},
{(const void*)f12290, "japanplaces.js:25 H6"},
{(const void*)w12316, "japanplaces.js:47 bamboogrove"},
{(const void*)w12452, "japanlittles.js:102 dango"},
{(const void*)w12468, "japanlittles.js:117 function"},
{(const void*)w12504, "japanlittles.js:154 bloom2"},
{(const void*)w12509, "japancars.js:34 function"},
{(const void*)w12549, "japan.js:25 SHORE2"},
{(const void*)w12569, "japan.js:90 species"},
{(const void*)w12578, "track.js:9 true"},
{(const void*)w12633, "coarse.js:6 mixc4"},
{(const void*)w12773, "sites.js:104 ladder"},
{(const void*)w12829, "sites.js:178 up"},
{(const void*)w12874, "sites.js:308 puffs3"},
{(const void*)w12995, "moon.js:67 function"},
{(const void*)w13066, "moon.js:121 function"},
{(const void*)w13076, "moon.js:127 function"},
{(const void*)f13078, "moon.js:133 at14"}, {(const void*)w13078, "moon.js:133 at14"},
{(const void*)w13083, "moon.js:138 function"},
{(const void*)w13085, "moon.js:140 tube"},
{(const void*)w13106, "moon.js:145 function"},
{(const void*)f13144, "moon.js:154 P14"},
{(const void*)w13168, "moon.js:178 function"},
{(const void*)w13217, "form3.js:11 lum"},
{(const void*)w13238, "form3.js:94 function"},
{(const void*)w13267, "meet.js:1 helper"},
{(const void*)w13330, "tokyo.js:4 function"},
{(const void*)w13353, "scene.js:18 constructor"},
{(const void*)w13461, "scene.js:112 grove"},
{(const void*)f13482, "scene.js:130 q4"},
{(const void*)w13486, "scene.js:136 function"},
{(const void*)w13499, "scene.js:149 function"},
{(const void*)w13504, "scene.js:149 up"},
{(const void*)w13533, "scene.js:189 function"},
{(const void*)w13536, "scene.js:191 function"},
{(const void*)w13560, "scene.js:215 function"},
{(const void*)f13575, "scene.js:243 run9"},
{(const void*)w13576, "scene.js:244 land"},
{(const void*)w13759, "traffic.js:161 spare"},
{(const void*)w13779, "traffic.js:210 vents"},
{(const void*)w13800, "traffic.js:249 back"},
{(const void*)w13830, "traffic.js:284 back"},
{(const void*)w13892, "traffic.js:402 lamps"},
{(const void*)w13911, "traffic.js:430 lid"},
{(const void*)w14009, "traffic.js:606 nose"},
{(const void*)w14049, "traffic.js:657 first"},
{(const void*)w14105, "eight.js:202 dash"},
{(const void*)w14130, "eight.js:489 bonnet"},
{(const void*)w14193, "young.js:46 tube6"},
{(const void*)w14198, "young.js:115 bonnet"},
{(const void*)w14207, "young.js:237 front"},
{(const void*)w14321, "street.js:422 draw"},
{(const void*)w14389, "icons.js:427 bonnet"},
{(const void*)f14396, "icons.js:496 X"},
{(const void*)f14424, "cars3.js:53 F6"},
{(const void*)w14511, "cars2.js:396 rear"},
{(const void*)w14538, "groupc.js:201 draw"},
{(const void*)w14828, "sunmap.js:22 function"},
{(const void*)f14946, "view.js:85 all6"},
{(const void*)w14959, "view.js:123 function"},
{(const void*)w15037, "clocks.js:216 function"},
{(const void*)w15163, "eight.js:9 door"},
{(const void*)f15296, "scene.js:87 m3"},
{(const void*)w15396, "scene.js:391 function"},
{(const void*)w15397, "scene.js:394 function"},
{(const void*)w15433, "scene.js:571 extras"},
{(const void*)w15713, "crowd.js:67 function"},
{(const void*)w15774, "crowd.js:256 function"},
{(const void*)w15814, "surroundlife.js:14 function"},
{(const void*)w15837, "surroundlife.js:37 function"},
{(const void*)w15865, "surroundlife.js:67 function"},
{(const void*)w15873, "surroundlife.js:75 function"},
{(const void*)w15932, "surroundlife.js:137 function"},
{(const void*)w16121, "surround.js:125 function"},
{(const void*)w16172, "surround.js:166 function"},
{(const void*)w16327, "station.js:155 decode"},
{(const void*)f16362, "station.js:225 rnd5"},
{(const void*)w16370, "station.js:233 level2"},
{(const void*)w16403, "announcer.js:35 now"},
{(const void*)g16410, "announcer.js:45 load"}, {(const void*)w16410, "announcer.js:45 load"},
{(const void*)w16471, "announcer.js:100 function"},
{(const void*)w16586, "venue.js:59 lay"},
{(const void*)w16592, "venue.js:69 function"},
{(const void*)w16635, "venue.js:121 function"},
{(const void*)w16680, "roaddock.js:19 constructor"},
{(const void*)f16690, "roaddock.js:45 eye4"},
{(const void*)w16918, "story.js:108 log"},
{(const void*)w16932, "story.js:132 then"},
{(const void*)w17019, "story.js:289 ask"},
{(const void*)w17064, "story.js:366 lines"},
{(const void*)w17169, "career.js:79 a"},
{(const void*)w17183, "career.js:161 low6"},
{(const void*)w17202, "career.js:203 sprayPrice"},
{(const void*)w17315, "career.js:462 text"},
{(const void*)w17335, "career.js:468 title"},
{(const void*)w17387, "career.js:526 function"},
{(const void*)w17702, "careerrun.js:57 feel"},
{(const void*)w18030, "shopollie.js:181 at"},
{(const void*)w18085, "shophome.js:1 plan"},
{(const void*)w18426, "shopacts.js:9 nutAt"},
{(const void*)w18453, "shoplife.js:4 S23"},
{(const void*)w18507, "shoplife.js:32 at"},
{(const void*)w18508, "shoplife.js:32 function"},
{(const void*)w18518, "shoplife.js:36 function"},
{(const void*)w18530, "shoplife.js:38 function"},
{(const void*)w18640, "shopsound.js:36 function"},
{(const void*)w18871, "shopbig.js:8 trophy"},
{(const void*)w19011, "firstplaces.js:154 way"},
{(const void*)w19048, "firstevening.js:52 sleep"},
{(const void*)w19075, "firstevening.js:117 draw"},
{(const void*)f19136, "firstevening.js:187 M7"},
{(const void*)w19184, "tin.js:89 draw"},
{(const void*)w19236, "lastweek.js:71 function"},
{(const void*)w19365, "weekcard.js:127 oil"},
{(const void*)w19375, "weekcard.js:134 torch"},
{(const void*)w19495, "storyart.js:28 chainlink"},
{(const void*)w19510, "storyart.js:38 thistle"},
{(const void*)w19558, "storyart.js:85 stopped"},
{(const void*)w19564, "storyart.js:86 live"},
{(const void*)w19609, "storyart.js:107 function"},
{(const void*)w19618, "storyart.js:111 over"},
{(const void*)w19629, "storyart.js:115 outside"},
{(const void*)w19654, "storyart.js:126 launch"},
{(const void*)w19697, "storyart.js:155 clockhand"},
{(const void*)w19728, "storyart.js:169 finger"},
{(const void*)w19755, "storyart.js:178 nilsnear"},
{(const void*)w19773, "storyart.js:182 what"},
{(const void*)w19828, "storyart.js:202 twohold"},
{(const void*)w19948, "careerview.js:71 function"},
{(const void*)w20016, "careerview.js:167 function"},
{(const void*)w20287, "main.js:314 function"},
{(const void*)w20291, "main.js:315 function"},
{(const void*)w20326, "main.js:343 function"},
{(const void*)w20354, "main.js:359 function"},
{(const void*)w20434, "main.js:437 inMenu"},
{(const void*)w20441, "main.js:441 function"},
{(const void*)w20445, "main.js:444 still10"},
{(const void*)w20461, "main.js:448 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
